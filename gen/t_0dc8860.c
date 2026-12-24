#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_bed290(u32,u32);
u32 f_c958c0(u32,u32);
u32 f_dc5430(u32,u32);
u32 f_dcc990(u32,u32);
u32 f_dccab0(u32,u32);
u32 f_dccb30(u32,u32);
u32 f_dccf80(u32,u32);
u32 f_dcd440(u32,u32);
u32 f_dcd640(u32,u32);
u32 f_dcd880(u32,u32);
u32 f_dcdcd0(u32,u32);
u32 f_dce190(u32,u32);
u32 f_dce390(u32,u32);
u32 f_dce5e0(u32,u32);
u32 f_dcea30(u32,u32);
u32 f_dceef0(u32,u32);
u32 f_dcf0f0(u32,u32);
u32 f_dcf320(u32,u32);
u32 f_dcf780(u32,u32);
u32 f_dcfc50(u32,u32);
u32 f_dcfe50(u32,u32);
u32 f_dd0080(u32,u32);
u32 f_dd04d0(u32,u32);
u32 f_dd09a0(u32,u32);
u32 f_dd0bb0(u32,u32);
u32 f_dd0df0(u32,u32);
u32 f_dd1240(u32,u32);
u32 f_dd1710(u32,u32);
u32 f_dd1910(u32,u32);
u32 f_dd1b50(u32,u32);
u32 f_dd1fa0(u32,u32);
u32 f_dd2470(u32,u32);
u32 f_dd2670(u32,u32);
u32 f_dd28b0(u32,u32);
u32 f_dd2d10(u32,u32);
u32 f_dd31e0(u32,u32);
u32 f_dd33e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_dc8860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc8860:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa8u;
x0=v_d(M32(ebx,20));
x4=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
eax=M32(ebx,16);
edx=M32(ebx,8);
x3=v_d(M32(ebx,28));
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x10u,0)=ecx;
x5=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
x2=MV(0x37d63c0u,0);
x7=MV(0x397eeb0u,0);
x1=S_shufps(x1,x1,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0x50u,0)=x1;
x1=v_d(M32(eax,0));
eax=M32(ebx,24);
MV(ebp-0x40u,0)=x0;
x3=S_shufps(x3,x3,0);
x1=S_shufps(x1,x1,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0x70u,0)=x0;
x0=v_d(M32(eax,8));
eax=M32(edx,4);
x5=S_shufps(x5,x5,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0x20u,0)=x3;
MV(ebp-0x30u,0)=x1;
MV(ebp-0xa0u,0)=x5;
MV(ebp-0x80u,0)=x0;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8aae;}
Ldc8926:;
esi=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+esi;
M32(ebp-0xcu,0)=esi;
Ldc8932:;
ecx=M32(edx,8);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x6=S_cvtdq2ps(x6,x0);
M32(ebp-0x4u,0)=ecx;
x6=S_subps(x6,x7);
x6=S_subps(x6,x5);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8a9b;}
Ldc8953:;
eax=M32(edi,0);
x6=S_mulps(x6,x6);
MV(ebp-0x90u,0)=x6;

Ldc8960:;
edx=M32(edx,0);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
x5=S_subps(x5,x7);
x5=S_subps(x5,MV(ebp-0x40u,0));
x5=S_mulps(x5,x5);
x5=S_addps(x5,x6);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8a81;}
Ldc8983:;
x6=MV(ebp-0x50u,0);
eax=(esi+ecx);
ecx=M32(ebp-0x10u,0);
x7=(V){0,0,0,0};
eax=eax*0x26u;
esi=(ecx+0x4da24u);
eax=eax+edx;
esi=esi+eax;
eax=eax+0xdbb1u;
eax=(ecx+eax*4);

Ldc89b0:;
x0=v_d(edx);
edx=edx+0x4u;
x0=S_pshufd(x0,x0,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_addps(x0,MV(0x399a220u,0));
x0=S_subps(x0,x1);
x1=x2;
x0=S_mulps(x0,x0);
x0=S_addps(x0,x5);
x0=S_mulps(x0,x6);
x1=S_subps(x1,x0);
x0=x4;
x4=x2;
x2=MV(eax-0x16b60u,0);
x1=S_mulps(x1,x3);
x3=MV(eax,0);
x0=S_maxps(x0,x1);
x4=S_minps(x4,x0);
x0=MV(esi,0);
esi=esi+0x4u;
x0=S_punpcklbw(x0,x7);
x0=S_punpcklbw(x0,x7);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,MV(0x3997bd0u,0));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x1=x4;
x1=S_mulps(x1,MV(ebp-0x60u,0));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(ebp-0x70u,0));
x4=S_mulps(x4,MV(ebp-0x80u,0));
MV(eax-0x2d6c0u,0)=x1;
x1=MV(ebp-0x30u,0);
x0=S_addps(x0,x2);
x2=MV(0x37d63c0u,0);
x4=S_addps(x4,x3);
x3=MV(ebp-0x20u,0);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
eax=eax+0x10u;
x4=(V){0,0,0,0};
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc89b0;}
Ldc8a5c:;
x6=MV(ebp-0x90u,0);
x2=MV(0x37d63c0u,0);
x3=MV(ebp-0x20u,0);
x1=MV(ebp-0x30u,0);
x7=MV(0x397eeb0u,0);
ecx=M32(ebp-0x4u,0);
eax=M32(edi,0);
esi=M32(ebp-0xcu,0);
Ldc8a81:;
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8960;}
Ldc8a91:;
x5=MV(ebp-0xa0u,0);
eax=M32(ebp-0x8u,0);
Ldc8a9b:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x22u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8932;}
Ldc8aae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_dc8ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc8ac0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa8u;
x0=v_d(M32(ebx,20));
x4=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
eax=M32(ebx,16);
edx=M32(ebx,8);
x2=v_d(M32(ebx,28));
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x10u,0)=ecx;
x3=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x7=MV(0x397eeb0u,0);
x1=S_shufps(x1,x1,0);
MV(ebp-0x40u,0)=x1;
x1=v_d(M32(eax,8));
eax=M32(ebx,24);
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
x5=S_shufps(x5,x5,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x50u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
x0=v_d(M32(eax,8));
eax=M32(edx,4);
x1=S_shufps(x1,x1,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0x20u,0)=x2;
MV(ebp-0x30u,0)=x3;
MV(ebp-0xa0u,0)=x5;
MV(ebp-0x90u,0)=x1;
MV(ebp-0x70u,0)=x0;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8cf3;}
Ldc8b82:;
esi=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+esi;
M32(ebp-0xcu,0)=esi;

Ldc8b90:;
ecx=M32(edx,8);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x6=S_cvtdq2ps(x6,x0);
M32(ebp-0x4u,0)=ecx;
x6=S_subps(x6,x7);
x6=S_subps(x6,x5);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8ce0;}
Ldc8bb1:;
eax=M32(edi,0);
x6=S_mulps(x6,x6);
MV(ebp-0x80u,0)=x6;

Ldc8bc0:;
edx=M32(edx,0);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
x5=S_subps(x5,x7);
x5=S_subps(x5,x1);
x5=S_mulps(x5,x5);
x5=S_addps(x5,x6);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8cc6;}
Ldc8be2:;
x6=MV(ebp-0x40u,0);
eax=(esi+ecx);
ecx=M32(ebp-0x10u,0);
x7=(V){0,0,0,0};
eax=eax*0x26u;
esi=(ecx+0x4da24u);
eax=eax+edx;
esi=esi+eax;
eax=eax+0xdbb1u;
eax=(ecx+eax*4);
Ldc8c04:;
x0=v_d(edx);
edx=edx+0x4u;
x0=S_pshufd(x0,x0,0);
x1=S_cvtdq2ps(x1,x0);
x0=MV(0x37d63c0u,0);
x1=S_addps(x1,MV(0x399a220u,0));
x1=S_subps(x1,x3);
x3=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x5);
x1=S_mulps(x1,x6);
x0=S_subps(x0,x1);
x0=S_mulps(x0,x2);
x2=MV(eax-0x16b60u,0);
x4=S_maxps(x4,x0);
x0=MV(esi,0);
esi=esi+0x4u;
x0=S_punpcklbw(x0,x7);
x0=S_punpcklbw(x0,x7);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,MV(0x3997bd0u,0));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x1=x4;
x1=S_mulps(x1,MV(ebp-0x50u,0));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(ebp-0x60u,0));
x4=S_mulps(x4,MV(ebp-0x70u,0));
MV(eax-0x2d6c0u,0)=x1;
x0=S_addps(x0,x2);
x2=MV(ebp-0x20u,0);
x4=S_addps(x4,x3);
x3=MV(ebp-0x30u,0);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
eax=eax+0x10u;
x4=(V){0,0,0,0};
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8c04;}
Ldc8ca4:;
x6=MV(ebp-0x80u,0);
x2=MV(ebp-0x20u,0);
x3=MV(ebp-0x30u,0);
x7=MV(0x397eeb0u,0);
x1=MV(ebp-0x90u,0);
ecx=M32(ebp-0x4u,0);
eax=M32(edi,0);
esi=M32(ebp-0xcu,0);
Ldc8cc6:;
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8bc0;}
Ldc8cd6:;
x5=MV(ebp-0xa0u,0);
eax=M32(ebp-0x8u,0);
Ldc8ce0:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x22u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=esi;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8b90;}
Ldc8cf3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_dc8d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc8d00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa8u;
x0=v_d(M32(ebx,20));
x3=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
eax=M32(ebx,16);
edx=M32(ebx,8);
x2=v_d(M32(ebx,28));
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
x5=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
x7=MV(0x37d63c0u,0);
x4=MV(0x397eeb0u,0);
x1=S_shufps(x1,x1,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0x50u,0)=x1;
x1=v_d(M32(eax,0));
eax=M32(ebx,24);
MV(ebp-0x40u,0)=x0;
x2=S_shufps(x2,x2,0);
x1=S_shufps(x1,x1,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0x70u,0)=x0;
x0=v_d(M32(eax,8));
x5=S_shufps(x5,x5,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0x20u,0)=x2;
MV(ebp-0x30u,0)=x1;
MV(ebp-0xa0u,0)=x5;
MV(ebp-0x80u,0)=x0;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8f0c;}
Ldc8dc6:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax+eax;
M32(ebp-0x8u,0)=eax;
Ldc8dd2:;
edx=M32(edx,8);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x6=S_cvtdq2ps(x6,x0);
x6=S_subps(x6,x4);
x6=S_subps(x6,x5);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8ef6;}
Ldc8df0:;
edi=M32(esi,0);
x6=S_mulps(x6,x6);
MV(ebp-0x90u,0)=x6;

Ldc8e00:;
ecx=M32(ebx,8);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
ecx=M32(ecx,0);
x5=S_subps(x5,x4);
x5=S_subps(x5,MV(ebp-0x40u,0));
x5=S_mulps(x5,x5);
x5=S_addps(x5,x6);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc8ee2;}
Ldc8e26:;
edi=M32(ebp-0xcu,0);
eax=eax+edx;
x6=MV(ebp-0x50u,0);
eax=eax*0x26u;
eax=eax+ecx;
edi=edi+0x36ec4u;
eax=(edi+eax*4);

Ldc8e40:;
x0=v_d(ecx);
x4=x7;
x0=S_pshufd(x0,x0,0);
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_addps(x0,MV(0x399a220u,0));
x0=S_subps(x0,x1);
x1=x7;
x0=S_mulps(x0,x0);
x0=S_addps(x0,x5);
x0=S_mulps(x0,x6);
x1=S_subps(x1,x0);
x0=MV(eax-0x2d6c0u,0);
x1=S_mulps(x1,x2);
x2=MV(eax-0x16b60u,0);
x3=S_maxps(x3,x1);
x4=S_minps(x4,x3);
x3=MV(eax,0);
x1=x4;
x1=S_mulps(x1,MV(ebp-0x60u,0));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(ebp-0x70u,0));
x4=S_mulps(x4,MV(ebp-0x80u,0));
MV(eax-0x2d6c0u,0)=x1;
x1=MV(ebp-0x30u,0);
x0=S_addps(x0,x2);
x2=MV(ebp-0x20u,0);
x4=S_addps(x4,x3);
x3=(V){0,0,0,0};
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
edi=M32(esi,0);
eax=eax+0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8e40;}
Ldc8ec9:;
x6=MV(ebp-0x90u,0);
x2=MV(ebp-0x20u,0);
x1=MV(ebp-0x30u,0);
x4=MV(0x397eeb0u,0);
eax=M32(ebp-0x8u,0);
Ldc8ee2:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8e00;}
Ldc8eec:;
x5=MV(ebp-0xa0u,0);
ecx=M32(ebp-0x4u,0);
Ldc8ef6:;
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x22u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8dd2;}
Ldc8f0c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_dc8f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldc8f20:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x98u;
x0=v_d(M32(ebx,20));
x3=(V){0,0,0,0};
x7=v_d(M32(0x398fe6cu,0));
eax=M32(ebx,16);
x0=S_mulss(x0,x0);
edx=M32(ebx,8);
x1=MV(0x397eeb0u,0);
x2=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x4=v_d(M32(eax,8));
eax=M32(ebx,24);
x7=S_divss(x7,x0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
M32(ebp-0xcu,0)=ecx;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(ebx,28));
x0=S_shufps(x0,x0,0);
MV(ebp-0x30u,0)=x0;
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x40u,0)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(ebp-0x50u,0)=x0;
x0=v_d(M32(eax,8));
x2=S_shufps(x2,x2,0);
x5=S_shufps(x5,x5,0);
x4=S_shufps(x4,x4,0);
x0=S_shufps(x0,x0,0);
x7=S_shufps(x7,x7,0);
MV(ebp-0x20u,0)=x2;
MV(ebp-0x90u,0)=x5;
MV(ebp-0x80u,0)=x4;
MV(ebp-0x60u,0)=x0;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9126;}
Ldc8fdb:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax+eax;
M32(ebp-0x8u,0)=eax;

Ldc8ff0:;
edx=M32(edx,8);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x6=S_cvtdq2ps(x6,x0);
x6=S_subps(x6,x1);
x6=S_subps(x6,x5);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9110;}
Ldc900e:;
edi=M32(esi,0);
x6=S_mulps(x6,x6);
MV(ebp-0x70u,0)=x6;

Ldc9020:;
ecx=M32(ebx,8);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
ecx=M32(ecx,0);
x5=S_subps(x5,x1);
x5=S_subps(x5,x4);
x5=S_mulps(x5,x5);
x5=S_addps(x5,x6);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc90fc;}
Ldc9045:;
edi=M32(ebp-0xcu,0);
eax=eax+edx;
x6=MV(ebp-0x30u,0);
eax=eax*0x26u;
eax=eax+ecx;
edi=edi+0x36ec4u;
eax=(edi+eax*4);

Ldc9060:;
x0=v_d(ecx);
x4=x3;
x0=S_pshufd(x0,x0,0);
ecx=ecx+0x4u;
x1=S_cvtdq2ps(x1,x0);
x0=MV(0x37d63c0u,0);
x1=S_addps(x1,MV(0x399a220u,0));
x3=MV(eax,0);
x1=S_subps(x1,x2);
x2=MV(eax-0x16b60u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x5);
x1=S_mulps(x1,x7);
x0=S_subps(x0,x1);
x0=S_mulps(x0,x6);
x4=S_maxps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x1=x4;
x1=S_mulps(x1,MV(ebp-0x40u,0));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(ebp-0x50u,0));
x4=S_mulps(x4,MV(ebp-0x60u,0));
MV(eax-0x2d6c0u,0)=x1;
x0=S_addps(x0,x2);
x2=MV(ebp-0x20u,0);
x4=S_addps(x4,x3);
x3=(V){0,0,0,0};
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
edi=M32(esi,0);
eax=eax+0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9060;}
Ldc90e6:;
x6=MV(ebp-0x70u,0);
x2=MV(ebp-0x20u,0);
x1=MV(0x397eeb0u,0);
x4=MV(ebp-0x80u,0);
eax=M32(ebp-0x8u,0);
Ldc90fc:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9020;}
Ldc9106:;
x5=MV(ebp-0x90u,0);
ecx=M32(ebp-0x4u,0);
Ldc9110:;
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x22u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc8ff0;}
Ldc9126:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_dc9140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldc9140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdc9177)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(ebp,20));
x3=x2;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=S_mulss(x0,x0);
x3=S_divss(x3,x0);
x0=x1;
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(esp,48)=x3;
MV(esp,128)=x0;
if((!(da>db))){goto Ldc91c0;}
Ldc91b3:;
x0=x2;
x0=S_subss(x0,x1);
x2=S_divss(x2,x0);
goto Ldc91c3;
Ldc91c0:;
x2=(V){0,0,0,0};
Ldc91c3:;
eax=M32(ebp,16);
x0=v_d(M32(ebp,36));
x0=S_shufps(x0,x0,0);
MV(esp,144)=x0;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x6=v_d(M32(eax,8));
eax=M32(ebp,24);
edx=M32(ebp,8);
x0=S_shufps(x0,x0,0);
edi=M32(ebp,12);
x5=v_d(M32(eax,4));
MV(esp,96)=x0;
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,112)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,32);
x0=S_shufps(x0,x0,0);
MV(esp,80)=x0;
x2=S_shufps(x2,x2,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(eax,8));
eax=M32(edx,4);
x1=S_shufps(x1,x1,0);
x6=S_shufps(x6,x6,0);
x5=S_shufps(x5,x5,0);
x0=S_shufps(x0,x0,0);
MV(esp,32)=x2;
MV(esp,240)=x1;
MV(esp,64)=x6;
MV(esp,256)=x5;
MV(esp,192)=x0;
M32(esp,20)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9487;}
Ldc9286:;
x4=MV(0x397eeb0u,0);
esi=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+esi;
M32(esp,24)=esi;

Ldc92a0:;
ecx=M32(edx,8);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x7=S_cvtdq2ps(x7,x0);
M32(esp,16)=ecx;
x7=S_subps(x7,x4);
x7=S_subps(x7,x1);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9472;}
Ldc92c2:;
eax=M32(edi,0);
x1=x7;
x1=S_mulps(x1,x7);
x7=S_mulps(x7,x5);
MV(esp,224)=x1;
MV(esp,208)=x7;

Ldc92e0:;
edx=M32(edx,0);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
x5=S_subps(x5,x4);
x5=S_subps(x5,x6);
x6=x5;
x6=S_mulps(x6,x5);
x5=S_mulps(x5,MV(esp,80));
x6=S_addps(x6,x1);
x5=S_addps(x5,x7);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9443;}
Ldc930d:;
eax=(ecx+esi);
x7=(V){0,0,0,0};
ecx=M32(esp,28);
eax=eax*0x26u;
esi=(ecx+0x4da24u);
eax=eax+edx;
esi=esi+eax;
eax=eax+0xdbb1u;
eax=(ecx+eax*4);

Ldc9330:;
x0=v_d(edx);
edx=edx+0x4u;
x0=S_pshufd(x0,x0,0);
x4=S_cvtdq2ps(x4,x0);
x4=S_addps(x4,MV(0x399a220u,0));
x4=S_subps(x4,MV(esp,96));
x1=x4;
x1=S_mulps(x1,x4);
x4=S_mulps(x4,MV(esp,112));
x1=S_addps(x1,x6);
x4=S_addps(x4,x5);
x0=x1;
x1=S_mulps(x1,x3);
x0=S_maxps(x0,MV(0x3997ba0u,0));
x3=MV(eax,0);
x0=S_rsqrtps(x0,x0);
x4=S_mulps(x4,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x4=S_subps(x4,MV(esp,128));
x4=S_mulps(x4,x2);
x2=(V){0,0,0,0};
x4=S_maxps(x4,x2);
x4=S_mulps(x4,MV(esp,144));
x4=S_mulps(x4,x0);
x0=MV(esi,0);
esi=esi+0x4u;
x0=S_punpcklbw(x0,x7);
x4=S_maxps(x4,x2);
x0=S_punpcklbw(x0,x7);
x4=S_minps(x4,MV(0x37d63c0u,0));
x2=MV(eax-0x16b60u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,MV(0x3997bd0u,0));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x1=x4;
x1=S_mulps(x1,MV(esp,160));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,176));
x4=S_mulps(x4,MV(esp,192));
MV(eax-0x2d6c0u,0)=x1;
x0=S_addps(x0,x2);
x2=MV(esp,32);
x4=S_addps(x4,x3);
x3=MV(esp,48);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
eax=eax+0x10u;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9330;}
Ldc9418:;
x7=MV(esp,208);
x2=MV(esp,32);
x1=MV(esp,224);
ecx=M32(esp,16);
x3=MV(esp,48);
x4=MV(0x397eeb0u,0);
eax=M32(edi,0);
esi=M32(esp,24);
Ldc9443:;
x6=MV(esp,64);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp,8);
M32(esp,16)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc92e0;}
Ldc9459:;
x6=MV(esp,64);
x1=MV(esp,240);
x5=MV(esp,256);
eax=M32(esp,20);
Ldc9472:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x22u;
M32(esp,20)=eax;
M32(esp,24)=esi;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc92a0;}
Ldc9487:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dc9490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldc9490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
x0=v_d(M32(ebp,20));
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x1=S_divss(x1,x0);
M32(esp,48)=ecx;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,64)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdc94e0)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
M32(esp,60)=x1[0];
if((!(da>db))){goto Ldc9510;}
Ldc94fa:;
x0=x5;
x0=S_subss(x0,x1);
x1=x5;
x1=S_divss(x1,x0);
M32(esp,16)=x1[0];
goto Ldc9519;
Ldc9510:;
x0=(V){0,0,0,0};
M32(esp,16)=x0[0];
Ldc9519:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(esi,4);
M32(esp,40)=edx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc978e;}
Ldc952f:;
ebx=edx;
eax=(edx-0x1u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
M32(esp,12)=eax;
ebx=ebx+ebx;
M32(esp,44)=ebx;
Ldc9543:;
edi=M32(esi,8);
M32(esp,32)=edi;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9774;}
Ldc9553:;
edx=M32(ecx,0);
eax=(edi-0x1u);
M32(esp,36)=eax;

Ldc9560:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9756;}
Ldc956a:;
x3=v_d(M32(esp,12));
ecx=(esi-0x1u);
x1=v_d(M32(0x398fc00u,0));
x4=v_d(eax);
eax=(ebx+edi);
ebx=M32(esp,48);
edi=M32(ebp,12);
eax=eax*0x26u;
x3=S_cvtdq2ps(x3,x3);
edx=(ebx+0x4da24u);
M32(esp,20)=ecx;
eax=eax+esi;
x4=S_cvtdq2ps(x4,x4);
edx=edx+eax;
M32(esp,24)=edx;
ebx=(ebx+eax*4);
ebx=ebx+0x20364u;
x3=S_addss(x3,x1);
x4=S_addss(x4,x1);
M32(esp,28)=x3[0];
M32(esp,56)=x4[0];
Ldc95c1:;
eax=M32(ebp,16);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x2=v_d(M32(eax,0));
x0=S_addss(x0,x1);
x1=v_d(M32(eax,4));
x1=S_subss(x1,x3);
x2=S_subss(x2,x0);
M32(esp,52)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x4);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f80cu,0));
x0=S_maxss(x0,x2);
M32(esp,68)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldc9627;}
Ldc9621:;
x0=S_sqrtsd(x0,x0);
goto Ldc962c;
Ldc9627:;
g_x0=x0;CP(0xdc962c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldc962c:;
x5=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,24);
edx=M32(esp,24);
x3=v_d(M32(esp,28));
x1=x5;
x1=S_divss(x1,x0);
x3=S_subss(x3,v_d(M32(ecx,4)));
x0=v_d(M32(esp,52));
x0=S_subss(x0,v_d(M32(ecx,0)));
x4=v_d(M32(esp,56));
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,v_d(M32(ecx,8)));
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,64));
x1=S_mulss(x1,v_d(M32(esp,68)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,24)=edx;
x3=S_addss(x3,x0);
x0=x5;
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(esp,60)));
x3=S_mulss(x3,v_d(M32(esp,16)));
x2=S_maxss(x2,x3);
x3=v_d(M32(esp,28));
x2=S_mulss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,32);
x2=S_mulss(x2,v_d(M32(ebp,36)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x1=S_maxss(x1,x2);
x1=S_minss(x1,x5);
x1=S_mulss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebx-0x16b60u,0)));
M32(ebx-0x16b60u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(ebx+0x16b60u,0)));
M32(ebx+0x16b60u,0)=x1[0];
ebx=ebx+0x4u;
edx=M32(edi,0);
x1=v_d(M32(0x398fc00u,0));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc95c1;}
Ldc9747:;
edi=M32(esp,32);
eax=M32(esp,36);
ecx=M32(ebp,12);
ebx=M32(esp,44);
Ldc9756:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=edi;
M32(esp,36)=eax;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9560;}
Ldc976c:;
eax=M32(esp,12);
edx=M32(esp,40);
Ldc9774:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x22u;
M32(esp,40)=edx;
M32(esp,12)=eax;
M32(esp,44)=ebx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9543;}
Ldc978e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dc97a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldc97a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdc97d7)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(ebp,20));
x3=x2;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=S_mulss(x0,x0);
x3=S_divss(x3,x0);
x0=x1;
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(esp,48)=x3;
MV(esp,128)=x0;
if((!(da>db))){goto Ldc9820;}
Ldc9813:;
x0=x2;
x0=S_subss(x0,x1);
x2=S_divss(x2,x0);
goto Ldc9823;
Ldc9820:;
x2=(V){0,0,0,0};
Ldc9823:;
eax=M32(ebp,16);
x0=v_d(M32(ebp,36));
x0=S_shufps(x0,x0,0);
MV(esp,144)=x0;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x6=v_d(M32(eax,8));
eax=M32(ebp,24);
edx=M32(ebp,8);
x0=S_shufps(x0,x0,0);
edi=M32(ebp,12);
x5=v_d(M32(eax,4));
MV(esp,96)=x0;
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,112)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,32);
x0=S_shufps(x0,x0,0);
MV(esp,80)=x0;
x2=S_shufps(x2,x2,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(eax,8));
eax=M32(edx,4);
x1=S_shufps(x1,x1,0);
x6=S_shufps(x6,x6,0);
x5=S_shufps(x5,x5,0);
x0=S_shufps(x0,x0,0);
MV(esp,32)=x2;
MV(esp,240)=x1;
MV(esp,64)=x6;
MV(esp,256)=x5;
MV(esp,192)=x0;
M32(esp,20)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9ae0;}
Ldc98e6:;
x4=MV(0x397eeb0u,0);
esi=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+esi;
M32(esp,24)=esi;

Ldc9900:;
ecx=M32(edx,8);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x7=S_cvtdq2ps(x7,x0);
M32(esp,16)=ecx;
x7=S_subps(x7,x4);
x7=S_subps(x7,x1);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9acb;}
Ldc9922:;
eax=M32(edi,0);
x1=x7;
x1=S_mulps(x1,x7);
x7=S_mulps(x7,x5);
MV(esp,224)=x1;
MV(esp,208)=x7;

Ldc9940:;
edx=M32(edx,0);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
x5=S_subps(x5,x4);
x5=S_subps(x5,x6);
x6=x5;
x6=S_mulps(x6,x5);
x5=S_mulps(x5,MV(esp,80));
x6=S_addps(x6,x1);
x5=S_addps(x5,x7);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9a9c;}
Ldc996d:;
eax=(ecx+esi);
x7=(V){0,0,0,0};
ecx=M32(esp,28);
eax=eax*0x26u;
esi=(ecx+0x4da24u);
eax=eax+edx;
esi=esi+eax;
eax=eax+0xdbb1u;
eax=(ecx+eax*4);

Ldc9990:;
x0=v_d(edx);
edx=edx+0x4u;
x0=S_pshufd(x0,x0,0);
x4=S_cvtdq2ps(x4,x0);
x4=S_addps(x4,MV(0x399a220u,0));
x4=S_subps(x4,MV(esp,96));
x1=x4;
x1=S_mulps(x1,x4);
x4=S_mulps(x4,MV(esp,112));
x1=S_addps(x1,x6);
x4=S_addps(x4,x5);
x0=x1;
x1=S_mulps(x1,x3);
x0=S_maxps(x0,MV(0x3997ba0u,0));
x3=MV(eax,0);
x0=S_rsqrtps(x0,x0);
x4=S_mulps(x4,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x4=S_subps(x4,MV(esp,128));
x4=S_mulps(x4,x2);
x2=(V){0,0,0,0};
x4=S_maxps(x4,x2);
x4=S_mulps(x4,MV(esp,144));
x4=S_mulps(x4,x0);
x0=MV(esi,0);
esi=esi+0x4u;
x0=S_punpcklbw(x0,x7);
x0=S_punpcklbw(x0,x7);
x0=S_cvtdq2ps(x0,x0);
x4=S_maxps(x4,x2);
x0=S_mulps(x0,MV(0x3997bd0u,0));
x2=MV(eax-0x16b60u,0);
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x1=x4;
x1=S_mulps(x1,MV(esp,160));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,176));
x4=S_mulps(x4,MV(esp,192));
MV(eax-0x2d6c0u,0)=x1;
x0=S_addps(x0,x2);
x2=MV(esp,32);
x4=S_addps(x4,x3);
x3=MV(esp,48);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
eax=eax+0x10u;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9990;}
Ldc9a71:;
x7=MV(esp,208);
x2=MV(esp,32);
x1=MV(esp,224);
ecx=M32(esp,16);
x3=MV(esp,48);
x4=MV(0x397eeb0u,0);
eax=M32(edi,0);
esi=M32(esp,24);
Ldc9a9c:;
x6=MV(esp,64);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp,8);
M32(esp,16)=ecx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9940;}
Ldc9ab2:;
x6=MV(esp,64);
x1=MV(esp,240);
x5=MV(esp,256);
eax=M32(esp,20);
Ldc9acb:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x22u;
M32(esp,20)=eax;
M32(esp,24)=esi;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9900;}
Ldc9ae0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dc9af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldc9af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
x0=v_d(M32(ebp,20));
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x1=S_divss(x1,x0);
M32(esp,48)=ecx;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,64)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdc9b40)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
M32(esp,60)=x1[0];
if((!(da>db))){goto Ldc9b70;}
Ldc9b5a:;
x0=x5;
x0=S_subss(x0,x1);
x1=x5;
x1=S_divss(x1,x0);
M32(esp,16)=x1[0];
goto Ldc9b79;
Ldc9b70:;
x0=(V){0,0,0,0};
M32(esp,16)=x0[0];
Ldc9b79:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(esi,4);
M32(esp,40)=edx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9dec;}
Ldc9b8f:;
ebx=edx;
eax=(edx-0x1u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
M32(esp,12)=eax;
ebx=ebx+ebx;
M32(esp,44)=ebx;
Ldc9ba3:;
edi=M32(esi,8);
M32(esp,32)=edi;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9dd2;}
Ldc9bb3:;
edx=M32(ecx,0);
eax=(edi-0x1u);
M32(esp,36)=eax;

Ldc9bc0:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldc9db4;}
Ldc9bca:;
x3=v_d(M32(esp,12));
ecx=(esi-0x1u);
x1=v_d(M32(0x398fc00u,0));
x4=v_d(eax);
eax=(ebx+edi);
ebx=M32(esp,48);
edi=M32(ebp,12);
eax=eax*0x26u;
x3=S_cvtdq2ps(x3,x3);
edx=(ebx+0x4da24u);
M32(esp,20)=ecx;
eax=eax+esi;
x4=S_cvtdq2ps(x4,x4);
edx=edx+eax;
M32(esp,24)=edx;
ebx=(ebx+eax*4);
ebx=ebx+0x20364u;
x3=S_addss(x3,x1);
x4=S_addss(x4,x1);
M32(esp,28)=x3[0];
M32(esp,56)=x4[0];
Ldc9c21:;
eax=M32(ebp,16);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x2=v_d(M32(eax,0));
x0=S_addss(x0,x1);
x1=v_d(M32(eax,4));
x1=S_subss(x1,x3);
x2=S_subss(x2,x0);
M32(esp,52)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x4);
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f80cu,0));
x0=S_maxss(x0,x2);
M32(esp,68)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldc9c87;}
Ldc9c81:;
x0=S_sqrtsd(x0,x0);
goto Ldc9c8c;
Ldc9c87:;
g_x0=x0;CP(0xdc9c8c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldc9c8c:;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,24);
edx=M32(esp,24);
x3=v_d(M32(esp,28));
x1=S_divss(x1,x0);
x3=S_subss(x3,v_d(M32(ecx,4)));
x0=v_d(M32(esp,52));
x0=S_subss(x0,v_d(M32(ecx,0)));
x4=v_d(M32(esp,56));
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,v_d(M32(ecx,8)));
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,64));
x1=S_mulss(x1,v_d(M32(esp,68)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M8(edx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,24)=edx;
x3=S_addss(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(esp,60)));
x3=S_mulss(x3,v_d(M32(esp,16)));
x2=S_maxss(x2,x3);
x3=v_d(M32(esp,28));
x2=S_mulss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp,32);
x2=S_mulss(x2,v_d(M32(ebp,36)));
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
x1=S_maxss(x1,x2);
x1=S_mulss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebx-0x16b60u,0)));
M32(ebx-0x16b60u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(ebx+0x16b60u,0)));
M32(ebx+0x16b60u,0)=x1[0];
ebx=ebx+0x4u;
edx=M32(edi,0);
x1=v_d(M32(0x398fc00u,0));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9c21;}
Ldc9da5:;
edi=M32(esp,32);
eax=M32(esp,36);
ecx=M32(ebp,12);
ebx=M32(esp,44);
Ldc9db4:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=edi;
M32(esp,36)=eax;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9bc0;}
Ldc9dca:;
eax=M32(esp,12);
edx=M32(esp,40);
Ldc9dd2:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x22u;
M32(esp,40)=edx;
M32(esp,12)=eax;
M32(esp,44)=ebx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9ba3;}
Ldc9dec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dc9e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldc9e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdc9e37)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(ebp,20));
x3=x1;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x0);
x3=S_divss(x3,x0);
x0=x2;
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(esp,32)=x3;
MV(esp,128)=x0;
if((!(da>db))){goto Ldc9e80;}
Ldc9e73:;
x0=x1;
x0=S_subss(x0,x2);
x1=S_divss(x1,x0);
goto Ldc9e83;
Ldc9e80:;
x1=(V){0,0,0,0};
Ldc9e83:;
eax=M32(ebp,16);
x0=v_d(M32(ebp,36));
edx=M32(ebp,8);
x0=S_shufps(x0,x0,0);
x2=v_d(M32(eax,0));
x6=v_d(M32(eax,8));
esi=M32(ebp,12);
x1=S_shufps(x1,x1,0);
MV(esp,144)=x0;
ecx=M32(edx,4);
MV(esp,96)=x1;
x1=v_d(M32(eax,4));
eax=M32(ebp,24);
x2=S_shufps(x2,x2,0);
x1=S_shufps(x1,x1,0);
x6=S_shufps(x6,x6,0);
x0=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,112)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,32);
x0=S_shufps(x0,x0,0);
MV(esp,80)=x0;
x5=S_shufps(x5,x5,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
MV(esp,48)=x2;
MV(esp,240)=x1;
MV(esp,64)=x6;
MV(esp,256)=x5;
MV(esp,192)=x0;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca122;}
Ldc9f46:;
x4=MV(0x397eeb0u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax+eax;
M32(esp,24)=eax;

Ldc9f60:;
edx=M32(edx,8);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x7=S_cvtdq2ps(x7,x0);
x7=S_subps(x7,x4);
x7=S_subps(x7,x1);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca10a;}
Ldc9f7e:;
edi=M32(esi,0);
x1=x7;
x1=S_mulps(x1,x7);
x7=S_mulps(x7,x5);
MV(esp,224)=x1;
MV(esp,208)=x7;

Ldc9fa0:;
ecx=M32(ebp,8);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
ecx=M32(ecx,0);
x5=S_subps(x5,x4);
x5=S_subps(x5,x6);
x6=x5;
x6=S_mulps(x6,x5);
x5=S_mulps(x5,MV(esp,80));
x6=S_addps(x6,x1);
x5=S_addps(x5,x7);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca0e2;}
Ldc9fd0:;
edi=M32(esp,28);
eax=eax+edx;
x7=MV(esp,96);
eax=eax*0x26u;
eax=eax+ecx;
edi=edi+0x36ec4u;
eax=(edi+eax*4);

Ldc9ff0:;
x0=v_d(ecx);
ecx=ecx+0x4u;
x0=S_pshufd(x0,x0,0);
x4=S_cvtdq2ps(x4,x0);
x4=S_addps(x4,MV(0x399a220u,0));
x4=S_subps(x4,x2);
x2=(V){0,0,0,0};
x1=x4;
x1=S_mulps(x1,x4);
x4=S_mulps(x4,MV(esp,112));
x1=S_addps(x1,x6);
x4=S_addps(x4,x5);
x0=x1;
x1=S_mulps(x1,x3);
x0=S_maxps(x0,MV(0x3997ba0u,0));
x3=MV(eax,0);
x0=S_rsqrtps(x0,x0);
x4=S_mulps(x4,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x4=S_subps(x4,MV(esp,128));
x4=S_mulps(x4,x7);
x4=S_maxps(x4,x2);
x4=S_mulps(x4,MV(esp,144));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x4=S_maxps(x4,x2);
x2=MV(eax-0x16b60u,0);
x4=S_minps(x4,MV(0x37d63c0u,0));
x1=x4;
x1=S_mulps(x1,MV(esp,160));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,176));
x4=S_mulps(x4,MV(esp,192));
MV(eax-0x2d6c0u,0)=x1;
x0=S_addps(x0,x2);
x2=MV(esp,48);
x4=S_addps(x4,x3);
x3=MV(esp,32);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
edi=M32(esi,0);
eax=eax+0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9ff0;}
Ldca0bd:;
x7=MV(esp,208);
x3=MV(esp,32);
x1=MV(esp,224);
eax=M32(esp,24);
x2=MV(esp,48);
x4=MV(0x397eeb0u,0);
Ldca0e2:;
x6=MV(esp,64);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9fa0;}
Ldca0f1:;
x6=MV(esp,64);
x1=MV(esp,240);
x5=MV(esp,256);
ecx=M32(esp,20);
Ldca10a:;
edx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x22u;
M32(esp,20)=ecx;
M32(esp,24)=eax;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldc9f60;}
Ldca122:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dca130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldca130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
x0=v_d(M32(ebp,20));
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x1=S_divss(x1,x0);
M32(esp,48)=ecx;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,64)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdca180)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
M32(esp,60)=x1[0];
if((!(da>db))){goto Ldca1b0;}
Ldca19a:;
x0=x5;
x0=S_subss(x0,x1);
x1=x5;
x1=S_divss(x1,x0);
M32(esp,20)=x1[0];
goto Ldca1b9;
Ldca1b0:;
x0=(V){0,0,0,0};
M32(esp,20)=x0[0];
Ldca1b9:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(esi,4);
M32(esp,40)=edx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca403;}
Ldca1cf:;
ebx=edx;
eax=(edx-0x1u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
M32(esp,16)=eax;
ebx=ebx+ebx;
M32(esp,44)=ebx;
Ldca1e3:;
edi=M32(esi,8);
M32(esp,32)=edi;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca3e9;}
Ldca1f3:;
edx=M32(ecx,0);
eax=(edi-0x1u);
M32(esp,36)=eax;

Ldca200:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca3cb;}
Ldca20a:;
x3=v_d(M32(esp,16));
ecx=(esi-0x1u);
x1=v_d(M32(0x398fc00u,0));
edx=M32(esp,48);
x4=v_d(eax);
eax=(ebx+edi);
edi=M32(ebp,12);
x3=S_cvtdq2ps(x3,x3);
M32(esp,24)=ecx;
x4=S_cvtdq2ps(x4,x4);
ebx=eax*0x26u;
x3=S_addss(x3,x1);
x4=S_addss(x4,x1);
ebx=ebx+esi;
M32(esp,28)=x3[0];
edx=edx+0x20364u;
M32(esp,56)=x4[0];
ebx=(edx+ebx*4);
Ldca255:;
eax=M32(ebp,16);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x2=v_d(M32(eax,4));
x0=S_addss(x0,x1);
x1=v_d(M32(eax,0));
x2=S_subss(x2,x3);
x1=S_subss(x1,x0);
M32(esp,52)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x4);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f80cu,0));
x0=S_maxss(x0,x2);
M32(esp,68)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldca2bb;}
Ldca2b5:;
x0=S_sqrtsd(x0,x0);
goto Ldca2c0;
Ldca2bb:;
g_x0=x0;CP(0xdca2c0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldca2c0:;
x5=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,24);
x3=v_d(M32(esp,28));
x1=x5;
x1=S_divss(x1,x0);
x3=S_subss(x3,v_d(M32(ecx,4)));
x0=v_d(M32(esp,52));
x0=S_subss(x0,v_d(M32(ecx,0)));
x4=v_d(M32(esp,56));
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,v_d(M32(ecx,8)));
ecx=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,64));
x1=S_mulss(x1,v_d(M32(esp,68)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebp,32);
x3=S_addss(x3,x0);
x0=x5;
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(esp,60)));
x3=S_mulss(x3,v_d(M32(esp,20)));
x2=S_maxss(x2,x3);
x3=v_d(M32(esp,28));
x2=S_mulss(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp,36)));
x1=S_maxss(x1,x2);
x1=S_minss(x1,x5);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebx-0x16b60u,0)));
M32(ebx-0x16b60u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(ebx+0x16b60u,0)));
M32(ebx+0x16b60u,0)=x1[0];
ebx=ebx+0x4u;
edx=M32(edi,0);
x1=v_d(M32(0x398fc00u,0));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca255;}
Ldca3bc:;
edi=M32(esp,32);
eax=M32(esp,36);
ecx=M32(ebp,12);
ebx=M32(esp,44);
Ldca3cb:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=edi;
M32(esp,36)=eax;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca200;}
Ldca3e1:;
eax=M32(esp,16);
edx=M32(esp,40);
Ldca3e9:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x22u;
M32(esp,40)=edx;
M32(esp,16)=eax;
M32(esp,44)=ebx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca1e3;}
Ldca403:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dca410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldca410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdca447)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(ebp,20));
x3=x1;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x0);
x3=S_divss(x3,x0);
x0=x2;
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(esp,32)=x3;
MV(esp,128)=x0;
if((!(da>db))){goto Ldca490;}
Ldca483:;
x0=x1;
x0=S_subss(x0,x2);
x1=S_divss(x1,x0);
goto Ldca493;
Ldca490:;
x1=(V){0,0,0,0};
Ldca493:;
eax=M32(ebp,16);
x0=v_d(M32(ebp,36));
edx=M32(ebp,8);
x0=S_shufps(x0,x0,0);
x2=v_d(M32(eax,0));
x6=v_d(M32(eax,8));
esi=M32(ebp,12);
x1=S_shufps(x1,x1,0);
MV(esp,144)=x0;
ecx=M32(edx,4);
MV(esp,96)=x1;
x1=v_d(M32(eax,4));
eax=M32(ebp,24);
x2=S_shufps(x2,x2,0);
x1=S_shufps(x1,x1,0);
x6=S_shufps(x6,x6,0);
x0=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,112)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,32);
x0=S_shufps(x0,x0,0);
MV(esp,80)=x0;
x5=S_shufps(x5,x5,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
MV(esp,48)=x2;
MV(esp,240)=x1;
MV(esp,64)=x6;
MV(esp,256)=x5;
MV(esp,192)=x0;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca72b;}
Ldca556:;
x4=MV(0x397eeb0u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax+eax;
M32(esp,24)=eax;

Ldca570:;
edx=M32(edx,8);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x7=S_cvtdq2ps(x7,x0);
x7=S_subps(x7,x4);
x7=S_subps(x7,x1);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca713;}
Ldca58e:;
edi=M32(esi,0);
x1=x7;
x1=S_mulps(x1,x7);
x7=S_mulps(x7,x5);
MV(esp,224)=x1;
MV(esp,208)=x7;

Ldca5b0:;
ecx=M32(ebp,8);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
ecx=M32(ecx,0);
x5=S_subps(x5,x4);
x5=S_subps(x5,x6);
x6=x5;
x6=S_mulps(x6,x5);
x5=S_mulps(x5,MV(esp,80));
x6=S_addps(x6,x1);
x5=S_addps(x5,x7);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca6eb;}
Ldca5e0:;
edi=M32(esp,28);
eax=eax+edx;
x7=MV(esp,96);
eax=eax*0x26u;
eax=eax+ecx;
edi=edi+0x36ec4u;
eax=(edi+eax*4);

Ldca600:;
x0=v_d(ecx);
ecx=ecx+0x4u;
x0=S_pshufd(x0,x0,0);
x4=S_cvtdq2ps(x4,x0);
x4=S_addps(x4,MV(0x399a220u,0));
x4=S_subps(x4,x2);
x2=(V){0,0,0,0};
x1=x4;
x1=S_mulps(x1,x4);
x4=S_mulps(x4,MV(esp,112));
x1=S_addps(x1,x6);
x4=S_addps(x4,x5);
x0=x1;
x1=S_mulps(x1,x3);
x0=S_maxps(x0,MV(0x3997ba0u,0));
x3=MV(eax,0);
x0=S_rsqrtps(x0,x0);
x4=S_mulps(x4,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x4=S_subps(x4,MV(esp,128));
x4=S_mulps(x4,x7);
x4=S_maxps(x4,x2);
x4=S_mulps(x4,MV(esp,144));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x4=S_maxps(x4,x2);
x2=MV(eax-0x16b60u,0);
x1=x4;
x1=S_mulps(x1,MV(esp,160));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,176));
x4=S_mulps(x4,MV(esp,192));
MV(eax-0x2d6c0u,0)=x1;
x0=S_addps(x0,x2);
x2=MV(esp,48);
x4=S_addps(x4,x3);
x3=MV(esp,32);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
edi=M32(esi,0);
eax=eax+0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca600;}
Ldca6c6:;
x7=MV(esp,208);
x3=MV(esp,32);
x1=MV(esp,224);
eax=M32(esp,24);
x2=MV(esp,48);
x4=MV(0x397eeb0u,0);
Ldca6eb:;
x6=MV(esp,64);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca5b0;}
Ldca6fa:;
x6=MV(esp,64);
x1=MV(esp,240);
x5=MV(esp,256);
ecx=M32(esp,20);
Ldca713:;
edx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x22u;
M32(esp,20)=ecx;
M32(esp,24)=eax;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca570;}
Ldca72b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dca740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldca740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
x0=v_d(M32(ebp,20));
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x1=S_divss(x1,x0);
M32(esp,48)=ecx;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,64)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdca790)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
M32(esp,60)=x1[0];
if((!(da>db))){goto Ldca7c0;}
Ldca7aa:;
x0=x5;
x0=S_subss(x0,x1);
x1=x5;
x1=S_divss(x1,x0);
M32(esp,20)=x1[0];
goto Ldca7c9;
Ldca7c0:;
x0=(V){0,0,0,0};
M32(esp,20)=x0[0];
Ldca7c9:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(esi,4);
M32(esp,40)=edx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcaa11;}
Ldca7df:;
ebx=edx;
eax=(edx-0x1u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
M32(esp,16)=eax;
ebx=ebx+ebx;
M32(esp,44)=ebx;
Ldca7f3:;
edi=M32(esi,8);
M32(esp,32)=edi;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca9f7;}
Ldca803:;
edx=M32(ecx,0);
eax=(edi-0x1u);
M32(esp,36)=eax;

Ldca810:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldca9d9;}
Ldca81a:;
x3=v_d(M32(esp,16));
ecx=(esi-0x1u);
x1=v_d(M32(0x398fc00u,0));
edx=M32(esp,48);
x4=v_d(eax);
eax=(ebx+edi);
edi=M32(ebp,12);
x3=S_cvtdq2ps(x3,x3);
M32(esp,24)=ecx;
x4=S_cvtdq2ps(x4,x4);
ebx=eax*0x26u;
x3=S_addss(x3,x1);
x4=S_addss(x4,x1);
ebx=ebx+esi;
M32(esp,28)=x3[0];
edx=edx+0x20364u;
M32(esp,56)=x4[0];
ebx=(edx+ebx*4);
Ldca865:;
eax=M32(ebp,16);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)ecx);
x2=v_d(M32(eax,4));
x0=S_addss(x0,x1);
x1=v_d(M32(eax,0));
x2=S_subss(x2,x3);
x1=S_subss(x1,x0);
M32(esp,52)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x4);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f80cu,0));
x0=S_maxss(x0,x2);
M32(esp,68)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldca8cb;}
Ldca8c5:;
x0=S_sqrtsd(x0,x0);
goto Ldca8d0;
Ldca8cb:;
g_x0=x0;CP(0xdca8d0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldca8d0:;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,24);
x3=v_d(M32(esp,28));
x1=S_divss(x1,x0);
x3=S_subss(x3,v_d(M32(ecx,4)));
x0=v_d(M32(esp,52));
x0=S_subss(x0,v_d(M32(ecx,0)));
x4=v_d(M32(esp,56));
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,v_d(M32(ecx,8)));
ecx=M32(esp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,64));
x1=S_mulss(x1,v_d(M32(esp,68)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebp,32);
x3=S_addss(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(esp,60)));
x3=S_mulss(x3,v_d(M32(esp,20)));
x2=S_maxss(x2,x3);
x3=v_d(M32(esp,28));
x2=S_mulss(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp,36)));
x1=S_maxss(x1,x2);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebx-0x16b60u,0)));
M32(ebx-0x16b60u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(ebx+0x16b60u,0)));
M32(ebx+0x16b60u,0)=x1[0];
ebx=ebx+0x4u;
edx=M32(edi,0);
x1=v_d(M32(0x398fc00u,0));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca865;}
Ldca9ca:;
edi=M32(esp,32);
eax=M32(esp,36);
ecx=M32(ebp,12);
ebx=M32(esp,44);
Ldca9d9:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=edi;
M32(esp,36)=eax;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca810;}
Ldca9ef:;
eax=M32(esp,16);
edx=M32(esp,40);
Ldca9f7:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x22u;
M32(esp,40)=edx;
M32(esp,16)=eax;
M32(esp,44)=ebx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldca7f3;}
Ldcaa11:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(edx);return eax;
}
u32 f_dcaa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldcaa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1c8u;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdcaa57)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(ebp,20));
x3=x1;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x0);
x3=S_divss(x3,x0);
x0=x2;
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(esp,352)=x3;
MV(esp,304)=x0;
if((!(da>db))){goto Ldcaaa3;}
Ldcaa96:;
x0=x1;
x0=S_subss(x0,x2);
x1=S_divss(x1,x0);
goto Ldcaaa6;
Ldcaaa3:;
x1=(V){0,0,0,0};
Ldcaaa6:;
eax=M32(ebp,16);
x0=v_d(M32(ebp,44));
x0=S_shufps(x0,x0,0);
MV(esp,336)=x0;
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,144)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,24);
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
edx=M32(ebp,8);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,288)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,272)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,32);
x0=S_shufps(x0,x0,0);
MV(esp,256)=x0;
esi=M32(ebp,12);
x0=v_d(M32(eax,0));
x2=v_d(M32(eax,12));
x5=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,64)=x0;
x0=x2;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=S_shufps(x1,x1,0);
ecx=M32(edx,4);
MV(esp,320)=x1;
x1=v_d(M32(eax,8));
eax=M32(ebp,36);
x2=S_shufps(x2,x2,0);
MV(esp,192)=x2;
x0=S_shufps(x0,x0,0);
x2=v_d(M32(eax,0));
x6=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x2=S_shufps(x2,x2,0);
MV(esp,48)=x2;
x2=v_d(M32(eax,12));
x4=x2;
eax=M32(ebp,40);
x2=S_xorps(x2,MV(0x399a9d0u,0));
MV(esp,208)=x0;
x5=S_shufps(x5,x5,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,368)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,384)=x0;
x0=v_d(M32(eax,8));
x1=S_shufps(x1,x1,0);
x6=S_shufps(x6,x6,0);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x2=S_shufps(x2,x2,0);
x0=S_shufps(x0,x0,0);
MV(esp,112)=x5;
MV(esp,32)=x1;
MV(esp,128)=x6;
MV(esp,96)=x3;
MV(esp,240)=x4;
MV(esp,224)=x2;
MV(esp,400)=x0;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcaecb;}
Ldcac21:;
x7=MV(0x397eeb0u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax+eax;
M32(esp,24)=eax;

Ldcac40:;
x0=v_d(ecx);
ecx=M32(edx,8);
x0=S_pshufd(x0,x0,0);
x2=S_cvtdq2ps(x2,x0);
x2=S_subps(x2,x7);
x2=S_subps(x2,MV(esp,144));
MV(esp,80)=x2;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcaeb2;}
Ldcac68:;
edi=M32(esi,0);
x4=x2;
x4=S_mulps(x4,x5);
x5=x2;
x5=S_mulps(x5,x6);
MV(esp,432)=x4;
MV(esp,448)=x5;

Ldcac90:;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x6=S_cvtdq2ps(x6,x0);
edx=M32(edx,0);
x6=S_subps(x6,x7);
x6=S_subps(x6,MV(esp,160));
x7=x6;
x7=S_mulps(x7,x1);
x1=x6;
x1=S_mulps(x1,x3);
x7=S_addps(x7,x4);
x1=S_addps(x1,x5);
MV(esp,416)=x1;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcae80;}
Ldcaccb:;
edi=M32(esp,28);
eax=eax+ecx;
eax=eax*0x26u;
eax=eax+edx;
edi=edi+0x36ec4u;
eax=(edi+eax*4);

Ldcace0:;
x0=v_d(edx);
edx=edx+0x4u;
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
x4=MV(esp,192);
x5=S_addps(x5,MV(0x399a220u,0));
x3=MV(esp,224);
x5=S_subps(x5,MV(esp,176));
x0=x5;
x0=S_mulps(x0,MV(esp,64));
x0=S_addps(x0,x7);
x4=S_maxps(x4,x0);
x0=x5;
x0=S_mulps(x0,MV(esp,48));
x4=S_minps(x4,MV(esp,208));
x0=S_addps(x0,x1);
x3=S_maxps(x3,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,64));
x3=S_minps(x3,MV(esp,240));
x1=x3;
x1=S_mulps(x1,MV(esp,48));
x1=S_addps(x1,x0);
x0=x4;
x4=S_mulps(x4,MV(esp,32));
x0=S_mulps(x0,MV(esp,112));
x5=S_subps(x5,x1);
x1=x3;
x1=S_mulps(x1,MV(esp,128));
x3=S_mulps(x3,MV(esp,96));
x1=S_addps(x1,x0);
x3=S_addps(x3,x4);
x4=x6;
x2=S_subps(x2,x1);
x4=S_subps(x4,x3);
x3=MV(eax,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_mulps(x2,MV(esp,272));
x1=x4;
x1=S_mulps(x1,x4);
x4=S_mulps(x4,MV(esp,256));
x1=S_addps(x1,x0);
x0=x5;
x0=S_mulps(x0,x5);
x5=S_mulps(x5,MV(esp,288));
x4=S_addps(x4,x2);
x2=(V){0,0,0,0};
x1=S_addps(x1,x0);
x4=S_addps(x4,x5);
x0=x1;
x1=S_mulps(x1,MV(esp,352));
x0=S_maxps(x0,MV(0x3997ba0u,0));
x0=S_rsqrtps(x0,x0);
x4=S_mulps(x4,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x4=S_subps(x4,MV(esp,304));
x4=S_mulps(x4,MV(esp,320));
x4=S_maxps(x4,x2);
x4=S_mulps(x4,MV(esp,336));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x4=S_maxps(x4,x2);
x2=MV(eax-0x16b60u,0);
x4=S_minps(x4,MV(0x37d63c0u,0));
x1=x4;
x1=S_mulps(x1,MV(esp,368));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,384));
x4=S_mulps(x4,MV(esp,400));
MV(eax-0x2d6c0u,0)=x1;
x1=MV(esp,416);
x0=S_addps(x0,x2);
x4=S_addps(x4,x3);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
edi=M32(esi,0);
eax=eax+0x10u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=MV(esp,80);
if(((i32)fa<=(i32)fb)){goto Ldcace0;}
Ldcae62:;
x2=MV(esp,80);
x3=MV(esp,96);
x4=MV(esp,432);
eax=M32(esp,24);
x5=MV(esp,448);
Ldcae80:;
x1=MV(esp,32);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x7=MV(0x397eeb0u,0);
edx=M32(ebp,8);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcac90;}
Ldcae99:;
x1=MV(esp,32);
x5=MV(esp,112);
x6=MV(esp,128);
x7=MV(0x397eeb0u,0);
Ldcaeb2:;
ecx=M32(esp,20);
eax=eax+0x22u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=eax;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcac40;}
Ldcaecb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_dcaee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldcaee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
x0=v_d(M32(ebp,20));
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=ecx;
x1=S_divss(x1,x0);
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,72)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdcaf2f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
M32(esp,68)=x1[0];
if((!(da>db))){goto Ldcaf5f;}
Ldcaf49:;
x0=x4;
x0=S_subss(x0,x1);
x1=x4;
x1=S_divss(x1,x0);
M32(esp,36)=x1[0];
goto Ldcaf68;
Ldcaf5f:;
x0=(V){0,0,0,0};
M32(esp,36)=x0[0];
Ldcaf68:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(esi,4);
M32(esp,48)=edx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcb2b5;}
Ldcaf7e:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
eax=eax+eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,24)=eax;
M32(esp,20)=edx;
Ldcaf90:;
edi=M32(esi,8);
M32(esp,40)=edi;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcb297;}
Ldcafa0:;
edx=M32(ecx,0);
eax=(edi-0x1u);
M32(esp,44)=eax;

Ldcafb0:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcb279;}
Ldcafba:;
x2=v_d(M32(esp,20));
x0=v_d(M32(0x398fc00u,0));
ecx=M32(esp,52);
x6=v_d(eax);
eax=(esi-0x1u);
M32(esp,12)=eax;
eax=M32(esp,24);
eax=eax+edi;
eax=eax*0x26u;
x2=S_cvtdq2ps(x2,x2);
eax=eax+esi;
ecx=ecx+0x20364u;
x6=S_cvtdq2ps(x6,x6);
edi=(ecx+eax*4);
eax=M32(esp,12);
x2=S_addss(x2,x0);
x6=S_addss(x6,x0);
M32(esp,16)=x2[0];
M32(esp,32)=x6[0];

Ldcb010:;
edx=M32(ebp,16);
x1=(V){0,0,0,0};
ecx=M32(ebp,32);
x4=x2;
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp,36);
x4=S_subss(x4,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x7=v_d(M32(ecx,0));
x6=S_subss(x6,v_d(M32(edx,8)));
x5=v_d(M32(ecx,12));
x2=x5;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=x1;
M32(esp,28)=x1[0];
x3=S_subss(x3,v_d(M32(edx,0)));
x1=v_d(M32(ecx,4));
x1=S_mulss(x1,x4);
x7=S_mulss(x7,x3);
M32(esp,56)=x3[0];
x3=v_d(M32(eax,0));
x1=S_addss(x1,x7);
x0=x3;
x7=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(esp,56)));
x7=S_mulss(x7,x6);
x1=S_addss(x1,x7);
x7=v_d(M32(eax,12));
x2=S_maxss(x2,x1);
x5=S_minss(x5,x2);
x2=x7;
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,60)=x5[0];
x5=v_d(M32(eax,4));
x1=x5;
x1=S_mulss(x1,x4);
x4=v_d(M32(eax,8));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,60));
x2=S_maxss(x2,x1);
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(edx,0)));
x7=S_minss(x7,x2);
x2=v_d(M32(ecx,4));
x2=S_mulss(x2,x0);
x2=S_addss(x2,v_d(M32(edx,4)));
x3=S_mulss(x3,x7);
x5=S_mulss(x5,x7);
x1=S_addss(x1,x3);
x4=S_mulss(x4,x7);
x3=v_d(M32(ecx,8));
x2=S_addss(x2,x5);
x3=S_mulss(x3,x0);
M32(esp,56)=x1[0];
x1=S_subss(x1,v_d(M32(esp,28)));
x3=S_addss(x3,v_d(M32(edx,8)));
M32(esp,60)=x2[0];
x2=S_subss(x2,v_d(M32(esp,16)));
x1=S_mulss(x1,x1);
x3=S_addss(x3,x4);
x2=S_mulss(x2,x2);
x0=x3;
M32(esp,64)=x3[0];
x0=S_subss(x0,v_d(M32(esp,32)));
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f80cu,0));
x0=S_maxss(x0,x2);
M32(esp,76)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldcb16c;}
Ldcb166:;
x0=S_sqrtsd(x0,x0);
goto Ldcb171;
Ldcb16c:;
g_x0=x0;CP(0xdcb171)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldcb171:;
x4=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp,24);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,12);
x3=v_d(M32(esp,16));
x1=x4;
x1=S_divss(x1,x0);
x3=S_subss(x3,v_d(M32(esp,60)));
x0=v_d(M32(esp,28));
x0=S_subss(x0,v_d(M32(esp,56)));
x6=v_d(M32(esp,32));
x3=S_mulss(x3,x1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x3=S_addss(x3,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(esp,64)));
x0=S_mulss(x0,x1);
x1=v_d(M32(esp,72));
x1=S_mulss(x1,v_d(M32(esp,76)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebp,40);
x3=S_addss(x3,x0);
x0=x4;
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x3=S_subss(x3,v_d(M32(esp,68)));
x3=S_mulss(x3,v_d(M32(esp,36)));
x2=S_maxss(x2,x3);
x2=S_mulss(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp,44)));
x1=S_maxss(x1,x2);
x2=v_d(M32(esp,16));
x1=S_minss(x1,x4);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(edi-0x16b60u,0)));
M32(edi-0x16b60u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(edi,0)));
M32(edi,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax,8)));
eax=M32(esp,12);
x0=v_d(M32(0x398fc00u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
x1=S_addss(x1,v_d(M32(edi+0x16b60u,0)));
M32(edi+0x16b60u,0)=x1[0];
edi=edi+0x4u;
edx=M32(ecx,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb010;}
Ldcb271:;
edi=M32(esp,40);
eax=M32(esp,44);
Ldcb279:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=edi;
M32(esp,44)=eax;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcafb0;}
Ldcb28f:;
eax=M32(esp,24);
edx=M32(esp,20);
Ldcb297:;
edi=M32(esp,48);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=edx;
eax=eax+0x22u;
M32(esp,48)=edi;
M32(esp,24)=eax;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcaf90;}
Ldcb2b5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_dcb2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldcb2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1c8u;
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,28)=ecx;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdcb2f7)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x0=v_d(M32(ebp,20));
x3=x1;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x0=S_mulss(x0,x0);
x3=S_divss(x3,x0);
x0=x2;
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(esp,352)=x3;
MV(esp,304)=x0;
if((!(da>db))){goto Ldcb343;}
Ldcb336:;
x0=x1;
x0=S_subss(x0,x2);
x1=S_divss(x1,x0);
goto Ldcb346;
Ldcb343:;
x1=(V){0,0,0,0};
Ldcb346:;
eax=M32(ebp,16);
x0=v_d(M32(ebp,44));
x0=S_shufps(x0,x0,0);
MV(esp,336)=x0;
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,176)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,144)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,24);
x0=S_shufps(x0,x0,0);
MV(esp,160)=x0;
edx=M32(ebp,8);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,288)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,272)=x0;
x0=v_d(M32(eax,8));
eax=M32(ebp,32);
x0=S_shufps(x0,x0,0);
MV(esp,256)=x0;
esi=M32(ebp,12);
x0=v_d(M32(eax,0));
x2=v_d(M32(eax,12));
x5=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,64)=x0;
x0=x2;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x1=S_shufps(x1,x1,0);
ecx=M32(edx,4);
MV(esp,320)=x1;
x1=v_d(M32(eax,8));
eax=M32(ebp,36);
x2=S_shufps(x2,x2,0);
MV(esp,192)=x2;
x0=S_shufps(x0,x0,0);
x2=v_d(M32(eax,0));
x6=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x2=S_shufps(x2,x2,0);
MV(esp,48)=x2;
x2=v_d(M32(eax,12));
x4=x2;
eax=M32(ebp,40);
x2=S_xorps(x2,MV(0x399a9d0u,0));
MV(esp,208)=x0;
x5=S_shufps(x5,x5,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(esp,368)=x0;
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
MV(esp,384)=x0;
x0=v_d(M32(eax,8));
x1=S_shufps(x1,x1,0);
x6=S_shufps(x6,x6,0);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x2=S_shufps(x2,x2,0);
x0=S_shufps(x0,x0,0);
MV(esp,112)=x5;
MV(esp,32)=x1;
MV(esp,128)=x6;
MV(esp,96)=x3;
MV(esp,240)=x4;
MV(esp,224)=x2;
MV(esp,400)=x0;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcb764;}
Ldcb4c1:;
x7=MV(0x397eeb0u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax+eax;
M32(esp,24)=eax;

Ldcb4e0:;
x0=v_d(ecx);
ecx=M32(edx,8);
x0=S_pshufd(x0,x0,0);
x2=S_cvtdq2ps(x2,x0);
x2=S_subps(x2,x7);
x2=S_subps(x2,MV(esp,144));
MV(esp,80)=x2;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcb74b;}
Ldcb508:;
edi=M32(esi,0);
x4=x2;
x4=S_mulps(x4,x5);
x5=x2;
x5=S_mulps(x5,x6);
MV(esp,432)=x4;
MV(esp,448)=x5;

Ldcb530:;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
x6=S_cvtdq2ps(x6,x0);
edx=M32(edx,0);
x6=S_subps(x6,x7);
x6=S_subps(x6,MV(esp,160));
x7=x6;
x7=S_mulps(x7,x1);
x1=x6;
x1=S_mulps(x1,x3);
x7=S_addps(x7,x4);
x1=S_addps(x1,x5);
MV(esp,416)=x1;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcb719;}
Ldcb56b:;
edi=M32(esp,28);
eax=eax+ecx;
eax=eax*0x26u;
eax=eax+edx;
edi=edi+0x36ec4u;
eax=(edi+eax*4);

Ldcb580:;
x0=v_d(edx);
edx=edx+0x4u;
x0=S_pshufd(x0,x0,0);
x5=S_cvtdq2ps(x5,x0);
x4=MV(esp,192);
x5=S_addps(x5,MV(0x399a220u,0));
x3=MV(esp,224);
x5=S_subps(x5,MV(esp,176));
x0=x5;
x0=S_mulps(x0,MV(esp,64));
x0=S_addps(x0,x7);
x4=S_maxps(x4,x0);
x0=x5;
x0=S_mulps(x0,MV(esp,48));
x4=S_minps(x4,MV(esp,208));
x0=S_addps(x0,x1);
x3=S_maxps(x3,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,64));
x3=S_minps(x3,MV(esp,240));
x1=x3;
x1=S_mulps(x1,MV(esp,48));
x1=S_addps(x1,x0);
x0=x4;
x4=S_mulps(x4,MV(esp,32));
x0=S_mulps(x0,MV(esp,112));
x5=S_subps(x5,x1);
x1=x3;
x1=S_mulps(x1,MV(esp,128));
x3=S_mulps(x3,MV(esp,96));
x1=S_addps(x1,x0);
x3=S_addps(x3,x4);
x4=x6;
x2=S_subps(x2,x1);
x4=S_subps(x4,x3);
x3=MV(eax,0);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_mulps(x2,MV(esp,272));
x1=x4;
x1=S_mulps(x1,x4);
x4=S_mulps(x4,MV(esp,256));
x1=S_addps(x1,x0);
x0=x5;
x0=S_mulps(x0,x5);
x5=S_mulps(x5,MV(esp,288));
x4=S_addps(x4,x2);
x2=(V){0,0,0,0};
x1=S_addps(x1,x0);
x4=S_addps(x4,x5);
x0=x1;
x1=S_mulps(x1,MV(esp,352));
x0=S_maxps(x0,MV(0x3997ba0u,0));
x0=S_rsqrtps(x0,x0);
x4=S_mulps(x4,x0);
x0=MV(0x37d63c0u,0);
x0=S_subps(x0,x1);
x4=S_subps(x4,MV(esp,304));
x4=S_mulps(x4,MV(esp,320));
x4=S_maxps(x4,x2);
x4=S_mulps(x4,MV(esp,336));
x4=S_mulps(x4,x0);
x0=MV(eax-0x2d6c0u,0);
x4=S_maxps(x4,x2);
x2=MV(eax-0x16b60u,0);
x1=x4;
x1=S_mulps(x1,MV(esp,368));
x1=S_addps(x1,x0);
x0=x4;
x0=S_mulps(x0,MV(esp,384));
x4=S_mulps(x4,MV(esp,400));
MV(eax-0x2d6c0u,0)=x1;
x1=MV(esp,416);
x0=S_addps(x0,x2);
x2=MV(esp,80);
x4=S_addps(x4,x3);
MV(eax-0x16b60u,0)=x0;
MV(eax,0)=x4;
edi=M32(esi,0);
eax=eax+0x10u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb580;}
Ldcb6fb:;
x2=MV(esp,80);
x3=MV(esp,96);
x4=MV(esp,432);
eax=M32(esp,24);
x5=MV(esp,448);
Ldcb719:;
x1=MV(esp,32);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x7=MV(0x397eeb0u,0);
edx=M32(ebp,8);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb530;}
Ldcb732:;
x1=MV(esp,32);
x5=MV(esp,112);
x6=MV(esp,128);
x7=MV(0x397eeb0u,0);
Ldcb74b:;
ecx=M32(esp,20);
eax=eax+0x22u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=eax;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb4e0;}
Ldcb764:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_dcb770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
Ldcb770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x48u;
x0=v_d(M32(ebp,20));
x1=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=ecx;
x1=S_divss(x1,x0);
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,76)=x1[0];
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xdcb7bf)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(esp,68)=x1[0];
if((!(da>db))){goto Ldcb7ef;}
Ldcb7d9:;
x0=x3;
x0=S_subss(x0,x1);
x1=x3;
x1=S_divss(x1,x0);
M32(esp,36)=x1[0];
goto Ldcb7f8;
Ldcb7ef:;
x0=(V){0,0,0,0};
M32(esp,36)=x0[0];
Ldcb7f8:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(esi,4);
M32(esp,48)=edx;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbb40;}
Ldcb80e:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
eax=eax+eax;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,24)=eax;
M32(esp,20)=edx;
Ldcb820:;
edi=M32(esi,8);
M32(esp,40)=edi;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbb22;}
Ldcb830:;
edx=M32(ecx,0);
eax=(edi-0x1u);
M32(esp,44)=eax;

Ldcb840:;
esi=M32(esi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbb04;}
Ldcb84a:;
x2=v_d(M32(esp,20));
x0=v_d(M32(0x398fc00u,0));
ecx=M32(esp,52);
x6=v_d(eax);
eax=(esi-0x1u);
M32(esp,12)=eax;
eax=M32(esp,24);
eax=eax+edi;
eax=eax*0x26u;
x2=S_cvtdq2ps(x2,x2);
eax=eax+esi;
ecx=ecx+0x20364u;
x6=S_cvtdq2ps(x6,x6);
edi=(ecx+eax*4);
eax=M32(esp,12);
x2=S_addss(x2,x0);
x6=S_addss(x6,x0);
M32(esp,16)=x2[0];
M32(esp,32)=x6[0];

Ldcb8a0:;
edx=M32(ebp,16);
x1=(V){0,0,0,0};
ecx=M32(ebp,32);
x5=x2;
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp,36);
x5=S_subss(x5,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x4=v_d(M32(ecx,0));
x6=S_subss(x6,v_d(M32(edx,8)));
x3=v_d(M32(ecx,12));
x2=x3;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x7=x1;
M32(esp,28)=x1[0];
x7=S_subss(x7,v_d(M32(edx,0)));
x1=v_d(M32(ecx,4));
x1=S_mulss(x1,x5);
x4=S_mulss(x4,x7);
x1=S_addss(x1,x4);
x4=v_d(M32(ecx,8));
x4=S_mulss(x4,x6);
x1=S_addss(x1,x4);
x4=v_d(M32(eax,4));
x0=x4;
x0=S_mulss(x0,x5);
x5=v_d(M32(eax,8));
x2=S_maxss(x2,x1);
x3=S_minss(x3,x2);
x2=v_d(M32(eax,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,56)=x3[0];
x3=v_d(M32(eax,0));
x1=x3;
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x6);
x6=v_d(M32(ecx,0));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
x2=S_maxss(x2,x1);
x1=v_d(M32(esp,56));
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(edx,0)));
x0=S_minss(x0,x2);
x2=v_d(M32(ecx,4));
x2=S_mulss(x2,x1);
x2=S_addss(x2,v_d(M32(edx,4)));
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x6=S_addss(x6,x3);
x5=S_mulss(x5,x0);
x3=v_d(M32(ecx,8));
x2=S_addss(x2,x4);
x3=S_mulss(x3,x1);
x1=x6;
M32(esp,60)=x6[0];
x1=S_subss(x1,v_d(M32(esp,28)));
x3=S_addss(x3,v_d(M32(edx,8)));
M32(esp,56)=x2[0];
x2=S_subss(x2,v_d(M32(esp,16)));
x1=S_mulss(x1,x1);
x3=S_addss(x3,x5);
x2=S_mulss(x2,x2);
x0=x3;
M32(esp,64)=x3[0];
x0=S_subss(x0,v_d(M32(esp,32)));
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
x0=v_d(M32(0x398f80cu,0));
x0=S_maxss(x0,x2);
M32(esp,72)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ldcb9f9;}
Ldcb9f3:;
x0=S_sqrtsd(x0,x0);
goto Ldcb9fe;
Ldcb9f9:;
g_x0=x0;CP(0xdcb9fe)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ldcb9fe:;
x1=v_d(M32(0x398fe6cu,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp,24);
ecx=M32(ebp,12);
x2=v_d(M32(esp,16));
x1=S_divss(x1,x0);
x2=S_subss(x2,v_d(M32(esp,56)));
x0=v_d(M32(esp,28));
x0=S_subss(x0,v_d(M32(esp,60)));
x6=v_d(M32(esp,32));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=x6;
x0=S_subss(x0,v_d(M32(esp,64)));
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebp,40);
x2=S_addss(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x2=S_subss(x2,v_d(M32(esp,68)));
x2=S_mulss(x2,v_d(M32(esp,36)));
x1=S_maxss(x1,x2);
x2=v_d(M32(esp,72));
x2=S_mulss(x2,v_d(M32(esp,76)));
x0=S_subss(x0,x2);
x2=(V){0,0,0,0};
x1=S_mulss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp,44)));
x2=S_maxss(x2,x1);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(edi-0x16b60u,0)));
M32(edi-0x16b60u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(edi,0)));
M32(edi,0)=x0[0];
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=M32(esp,12);
x0=v_d(M32(0x398fc00u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
x2=S_addss(x2,v_d(M32(edi+0x16b60u,0)));
M32(edi+0x16b60u,0)=x2[0];
edi=edi+0x4u;
edx=M32(ecx,0);
x2=v_d(M32(esp,16));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb8a0;}
Ldcbafc:;
edi=M32(esp,40);
eax=M32(esp,44);
Ldcbb04:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=edi;
M32(esp,44)=eax;
{u32 a=edi,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb840;}
Ldcbb1a:;
eax=M32(esp,24);
edx=M32(esp,20);
Ldcbb22:;
edi=M32(esp,48);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=edx;
eax=eax+0x22u;
M32(esp,48)=edi;
M32(esp,24)=eax;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcb820;}
Ldcbb40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
}
u32 f_dcbb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldcbb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcbd92;}
Ldcbb65:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcbd91;}
Ldcbb72:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcbd90;}
Ldcbb7f:;
eax=M32(ebp,12);
edx=M32(ebp,20);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcbb93;}
Ldcbb8a:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x1u;
if(((i32)fa>=(i32)fb)){goto Ldcbb97;}
Ldcbb93:;
M8(ebp-0x1u,0)=0x0u;
Ldcbb97:;
ecx=M32(0x3d00044u,0);
esi=M32(ebp,16);
eax=(ecx-0x1u);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
if((fa!=fb)){goto Ldcbbb2;}
Ldcbbaa:;
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcbbb2;}
Ldcbbae:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Ldcbbb4;
Ldcbbb2:;
eax=(eax&0xffffff00u)|(u8)(0);
Ldcbbb4:;
edx=0;
M8(ebp-0x2u,0)=(u8)eax;
M32(ebp-0x8u,0)=edx;

Ldcbbc0:;
ecx=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=M8(ebp-0x1u,0);
if(((i32)fr==0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldcbd7b;}
Ldcbbd4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(((i32)fr==0)){eax=esi;}
M32(ebp-0x30u,0)=eax;
if(!((i32)fr==0)){goto Ldcbbe9;}
Ldcbbe0:;
M32(ebp-0xcu,0)=0x0u;
goto Ldcbbf2;
Ldcbbe9:;
eax=M32(0x3d00044u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=eax;
Ldcbbf2:;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=M32(ebp,20);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(eax,4);
ebx=ecx;
edx=M32(eax,8);
ebx=ebx-esi;
eax=M32(ebp,12);
edi=edx;
edi=edi-esi;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x10u,0)=edi;
eax=M32(eax,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,16);
M32(ebp-0x1cu,0)=edi;
edi=(ecx+esi);
ecx=(edx+esi);
esi=ebx;
eax=M32(eax,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,16);
eax=M32(eax,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,12);
edx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=edx;
eax=M32(eax,4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbd72;}
Ldcbc5c:;
edi=edi-M32(ebp-0x28u,0);
eax=ebx;
ecx=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
ecx=ecx-esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx*M32(ebp,24);
ebx=M32(ebp-0x2cu,0);
ebx=ebx+0x4df57u;
eax=(esi+eax*2);
eax=eax*0x26u;
M32(ebp-0x20u,0)=ecx;
eax=eax+M32(ebp-0xcu,0);
ebx=ebx+eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=edi;

Ldcbc90:;
eax=M32(ebp-0x30u,0);
eax=M32(eax,0);
eax=eax+ecx;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbcee;}
Ldcbc9c:;
eax=eax-M32(ebp-0x10u,0);
ecx=ebx;
edi=M32(ebp-0x14u,0);
eax=eax+esi;
edi=edi-esi;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}

Ldcbcb0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(eax+1);
esi=M8(eax-0x1u,0);
ecx=(u8)ebx;
esi=esi-ecx;
M8(eax-0x1u,0)=(u8)ebx;
edx=esi;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
ecx=ecx^esi;
ecx=ecx-edx;
edx=M32(ebp-0x18u,0);
edx=edx|ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0x26u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcbcb0;}
Ldcbce2:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x28u,0);
Ldcbcee:;
ecx=ecx+M32(ebp,24);
ebx=ebx+0x50cu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto Ldcbc90;}
Ldcbd05:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcbd72;}
Ldcbd0a:;
eax=M32(ebp,8);
ebx=M32(ebp-0x2cu,0);
x0=v_q(M64(eax,8));
esi=M32(eax,16);
eax=0;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,60);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M64(ebp-0x3cu,0)=v_lo64(x0);
edx=M32(ebp-0x3cu,0);
esi=esi-M32(ebx,80);
eax=(eax*2-0x1u);
edx=edx+eax;
eax=M32(ebp-0x38u,0);
edx=edx-M32(ebx,72);
eax=eax-M32(ebx,76);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcbd72;}
Ldcbd44:;
{u32 a=eax,b=M32(ebx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcbd72;}
Ldcbd49:;
ecx=M32(ebx,68);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcbd72;}
Ldcbd50:;
ecx=ecx*eax;
eax=M32(ebx,48);
ebx=M32(ebp,24);
ecx=ecx+esi;
esi=M32(ebp,28);
ecx=ecx*edi;
edi=M32(ebp,32);
ecx=ecx+edx;
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcbd7b;}
Ldcbd6d:;
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldcbd7b;
Ldcbd72:;
ebx=M32(ebp,24);
esi=M32(ebp,28);
edi=M32(ebp,32);
Ldcbd7b:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
if(((i32)fa<(i32)fb)){goto Ldcbbc0;}
Ldcbd90:;
edi=M32(esp,0);esp+=4;
Ldcbd91:;
esi=M32(esp,0);esp+=4;
Ldcbd92:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_dcbda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldcbda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x28u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcbfb9;}
Ldcbdb5:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcbfb8;}
Ldcbdc2:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcbfb7;}
Ldcbdcf:;
eax=M32(ebp,12);
edx=M32(ebp,20);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcbde5;}
Ldcbddb:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x1u;
if(((i32)fa>=(i32)fb)){goto Ldcbde9;}
Ldcbde5:;
M8(ebp-0x1u,0)=0x0u;
Ldcbde9:;
ecx=M32(0x3d00048u,0);
esi=M32(ebp,16);
eax=(ecx-0x1u);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
if((fa!=fb)){goto Ldcbe06;}
Ldcbdfd:;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcbe06;}
Ldcbe02:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Ldcbe08;
Ldcbe06:;
eax=(eax&0xffffff00u)|(u8)(0);
Ldcbe08:;
edx=0;
M8(ebp-0x2u,0)=(u8)eax;
M32(ebp-0x8u,0)=edx;
Ldcbe10:;
ecx=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=M8(ebp-0x1u,0);
if(((i32)fr==0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldcbfa2;}
Ldcbe24:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(((i32)fr==0)){eax=esi;}
M32(ebp-0x2cu,0)=eax;
if(!((i32)fr==0)){goto Ldcbe34;}
Ldcbe30:;
eax=0;
goto Ldcbe3a;
Ldcbe34:;
eax=M32(0x3d00048u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
Ldcbe3a:;
M32(ebp-0x14u,0)=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=M32(ebp,20);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=M32(eax,0);
edi=edx;
ecx=M32(eax,8);
edi=edi-esi;
eax=M32(ebp,12);
ebx=ecx;
ebx=ebx-esi;
M32(ebp-0x10u,0)=edi;
M32(ebp-0xcu,0)=ebx;
eax=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,16);
ecx=ecx+esi;
M32(ebp-0x1cu,0)=edi;
eax=M32(eax,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,16);
esi=esi+edx;
M32(ebp-0x34u,0)=ecx;
eax=M32(eax,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(ebp,12);
edx=0;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x18u,0)=edx;
eax=M32(eax,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbf99;}
Ldcbea3:;
ecx=ebx;
ecx=ecx-M32(ebp-0xcu,0);
ecx=ecx*M32(ebp,24);
M32(ebp-0x24u,0)=ecx;

Ldcbeb0:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
eax=eax+ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcbf1d;}
Ldcbebb:;
ecx=M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x10u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+edi;
ecx=ecx+M32(ebp-0x14u,0);
ecx=(ebx+ecx*2);
ecx=ecx*0x26u;
ecx=ecx+edi;
edi=M32(ebp-0x28u,0);
edi=edi+0x4df57u;
edi=edi+ecx;
ecx=esi;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
Ldcbee5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+1);
esi=M8(eax,0);
eax=(eax+1);
ecx=(u8)ebx;
esi=esi-ecx;
M8(eax-0x1u,0)=(u8)ebx;
edx=esi;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
ecx=ecx^esi;
ecx=ecx-edx;
edx=M32(ebp-0x18u,0);
edx=edx|ecx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto Ldcbee5;}
Ldcbf11:;
ecx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x30u,0);
Ldcbf1d:;
ecx=ecx+M32(ebp,24);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x24u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcbeb0;}
Ldcbf2c:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcbf99;}
Ldcbf31:;
eax=M32(ebp,8);
ebx=M32(ebp-0x28u,0);
x0=v_q(M64(eax,8));
esi=M32(eax,16);
eax=0;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,60);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M64(ebp-0x40u,0)=v_lo64(x0);
edx=M32(ebp-0x3cu,0);
esi=esi-M32(ebx,80);
eax=(eax*2-0x1u);
edx=edx+eax;
eax=M32(ebp-0x40u,0);
eax=eax-M32(ebx,72);
edx=edx-M32(ebx,76);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcbf99;}
Ldcbf6b:;
{u32 a=edx,b=M32(ebx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcbf99;}
Ldcbf70:;
ecx=M32(ebx,68);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcbf99;}
Ldcbf77:;
ecx=ecx*edx;
ecx=ecx+esi;
esi=M32(ebp,28);
ecx=ecx*edi;
edi=M32(ebp,32);
ecx=ecx+eax;
eax=M32(ebx,48);
ebx=M32(ebp,24);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcbfa2;}
Ldcbf94:;
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldcbfa2;
Ldcbf99:;
ebx=M32(ebp,24);
esi=M32(ebp,28);
edi=M32(ebp,32);
Ldcbfa2:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
if(((i32)fa<(i32)fb)){goto Ldcbe10;}
Ldcbfb7:;
edi=M32(esp,0);esp+=4;
Ldcbfb8:;
esi=M32(esp,0);esp+=4;
Ldcbfb9:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_dcbfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldcbfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcc1fb;}
Ldcbfd5:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc1fa;}
Ldcbfe2:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc1f9;}
Ldcbfef:;
eax=M32(ebp,12);
edx=M32(ebp,20);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc005;}
Ldcbffb:;
{u32 a=M32(edx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x1u,0)=0x1u;
if(((i32)fa>=(i32)fb)){goto Ldcc009;}
Ldcc005:;
M8(ebp-0x1u,0)=0x0u;
Ldcc009:;
ecx=M32(0x3d0004cu,0);
esi=M32(ebp,16);
eax=(ecx-0x1u);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
if((fa!=fb)){goto Ldcc026;}
Ldcc01d:;
{u32 a=M32(edx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc026;}
Ldcc022:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Ldcc028;
Ldcc026:;
eax=(eax&0xffffff00u)|(u8)(0);
Ldcc028:;
edx=0;
M8(ebp-0x2u,0)=(u8)eax;
M32(ebp-0x8u,0)=edx;
Ldcc030:;
ecx=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=M8(ebp-0x1u,0);
if(((i32)fr==0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ldcc1e4;}
Ldcc044:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(((i32)fr==0)){eax=esi;}
M32(ebp-0x30u,0)=eax;
if(!((i32)fr==0)){goto Ldcc059;}
Ldcc050:;
M32(ebp-0xcu,0)=0x0u;
goto Ldcc062;
Ldcc059:;
eax=M32(0x3d0004cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=eax;
Ldcc062:;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=M32(ebp,20);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=M32(eax,4);
ebx=ecx;
edx=M32(eax,0);
ebx=ebx-esi;
eax=M32(ebp,12);
edi=edx;
edi=edi-esi;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x10u,0)=edi;
eax=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,16);
M32(ebp-0x1cu,0)=edi;
edi=(ecx+esi);
ecx=(edx+esi);
esi=ebx;
eax=M32(eax,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,16);
eax=M32(eax,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,12);
edx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=edx;
eax=M32(eax,4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcc1db;}
Ldcc0c9:;
edi=edi-M32(ebp-0x28u,0);
eax=ebx;
ecx=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
ecx=ecx-esi;
esi=M32(ebp-0xcu,0);
ecx=ecx*M32(ebp,24);
ebx=M32(ebp-0x2cu,0);
ebx=ebx+0x4df57u;
eax=(esi+eax*2);
esi=M32(ebp-0x1cu,0);
eax=eax*0x26u;
M32(ebp-0x20u,0)=ecx;
eax=eax+esi;
ebx=ebx+eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=edi;

Ldcc100:;
eax=M32(ebp-0x30u,0);
eax=M32(eax,0);
eax=eax+ecx;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ldcc15c;}
Ldcc10c:;
eax=eax-M32(ebp-0x10u,0);
ecx=ebx;
edi=M32(ebp-0x14u,0);
eax=eax+esi;
edi=edi-esi;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}

Ldcc120:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(eax+1);
esi=M8(eax-0x1u,0);
ecx=(u8)ebx;
esi=esi-ecx;
M8(eax-0x1u,0)=(u8)ebx;
edx=esi;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
ecx=ecx^esi;
ecx=ecx-edx;
edx=M32(ebp-0x18u,0);
edx=edx|ecx;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc120;}
Ldcc150:;
ecx=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x28u,0);
Ldcc15c:;
ecx=ecx+M32(ebp,24);
ebx=ebx+0x50cu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto Ldcc100;}
Ldcc173:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcc1db;}
Ldcc178:;
eax=M32(ebp,8);
ebx=M32(ebp-0x2cu,0);
x0=v_q(M64(eax,8));
edx=M32(eax,16);
eax=0;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,60);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M64(ebp-0x3cu,0)=v_lo64(x0);
esi=M32(ebp-0x3cu,0);
esi=esi-M32(ebx,72);
edx=(edx+eax*2);
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebx,76);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx-M32(ebx,80);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcc1db;}
Ldcc1ad:;
{u32 a=eax,b=M32(ebx,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcc1db;}
Ldcc1b2:;
ecx=M32(ebx,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcc1db;}
Ldcc1b9:;
ecx=ecx*eax;
eax=M32(ebx,48);
ebx=M32(ebp,24);
ecx=ecx+edx;
ecx=ecx*edi;
edi=M32(ebp,32);
ecx=ecx+esi;
esi=M32(ebp,28);
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcc1e4;}
Ldcc1d6:;
{u32 t=(eax),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Ldcc1e4;
Ldcc1db:;
ebx=M32(ebp,24);
esi=M32(ebp,28);
edi=M32(ebp,32);
Ldcc1e4:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
if(((i32)fa<(i32)fb)){goto Ldcc030;}
Ldcc1f9:;
edi=M32(esp,0);esp+=4;
Ldcc1fa:;
esi=M32(esp,0);esp+=4;
Ldcc1fb:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
u32 f_dcc210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldcc210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
ecx=M32(ebp,24);
eax=M32(edi,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcc340;}
Ldcc233:;
eax=M32(ebp,16);
ebx=M32(eax,0);
M32(ebp,20)=ebx;
M32(ebp-0x1cu,0)=ebx;
ebx=M32(eax,4);
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,8);
if(((i32)fa<(i32)fb)){ebx=M32(edi,4);}
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x18u,0)=ebx;
ebx=(edi+8);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcc2d1;}
Ldcc26a:;
eax=M32(ebp,20);
ebx=M32(ebp-0x8u,0);
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x14u);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x10u,0);}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
ecx=esi;
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc2b7;}
Ldcc29e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc2b0;}
Ldcc2a9:;
CP(0xdcc2ae)g_esp=esp;eax=f_dccb30(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc2ce;
Ldcc2b0:;
CP(0xdcc2b5)g_esp=esp;eax=f_dccf80(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc2ce;
Ldcc2b7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc2c9;}
Ldcc2c2:;
CP(0xdcc2c7)g_esp=esp;eax=f_dcd440(ecx,0);esp+=24;
goto Ldcc2ce;
Ldcc2c9:;
CP(0xdcc2ce)g_esp=esp;eax=f_dcd640(ecx,0);esp+=24;
Ldcc2ce:;
edx=M32(ebp,12);
Ldcc2d1:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc340;}
Ldcc2d9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc322;}
Ldcc2ff:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc31b;}
Ldcc314:;
CP(0xdcc319)g_esp=esp;eax=f_dcd880(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc340;
Ldcc31b:;
CP(0xdcc320)g_esp=esp;eax=f_dcdcd0(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc340;
Ldcc322:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc33b;}
Ldcc334:;
CP(0xdcc339)g_esp=esp;eax=f_dce190(ecx,0);esp+=24;
goto Ldcc340;
Ldcc33b:;
CP(0xdcc340)g_esp=esp;eax=f_dce390(ecx,0);esp+=24;
Ldcc340:;
edx=M32(ebp,16);
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc46b;}
Ldcc34f:;
eax=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(edi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcc3ed;}
Ldcc379:;
eax=M32(edx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc3cc;}
Ldcc39e:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc3bf;}
Ldcc3b2:;
CP(0xdcc3b7)g_esp=esp;eax=f_dce5e0(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebp,12)=eax;
goto Ldcc3ea;
Ldcc3bf:;
CP(0xdcc3c4)g_esp=esp;eax=f_dcea30(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebp,12)=eax;
goto Ldcc3ea;
Ldcc3cc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc3e5;}
Ldcc3de:;
CP(0xdcc3e3)g_esp=esp;eax=f_dceef0(ecx,0);esp+=24;
goto Ldcc3ea;
Ldcc3e5:;
CP(0xdcc3ea)g_esp=esp;eax=f_dcf0f0(ecx,0);esp+=24;
Ldcc3ea:;
edx=M32(ebp,16);
Ldcc3ed:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc46b;}
Ldcc3f5:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc449;}
Ldcc41c:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc43b;}
Ldcc42d:;
CP(0xdcc432)g_esp=esp;eax=f_dcf320(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
Ldcc43b:;
CP(0xdcc440)g_esp=esp;eax=f_dcf780(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
Ldcc449:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc466;}
Ldcc458:;
CP(0xdcc45d)g_esp=esp;eax=f_dcfc50(ecx,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
Ldcc466:;
CP(0xdcc46b)g_esp=esp;eax=f_dcfe50(ecx,0);esp+=24;
Ldcc46b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcc480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ldcc480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
ecx=M32(ebp,24);
eax=M32(edi,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcc5b0;}
Ldcc4a3:;
eax=M32(ebp,16);
ebx=M32(eax,0);
M32(ebp,20)=ebx;
M32(ebp-0x1cu,0)=ebx;
ebx=M32(eax,4);
{u32 a=M32(edi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,8);
if(((i32)fa<(i32)fb)){ebx=M32(edi,4);}
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x18u,0)=ebx;
ebx=(edi+8);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcc541;}
Ldcc4da:;
eax=M32(ebp,20);
ebx=M32(ebp-0x8u,0);
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x14u);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x10u,0);}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
ecx=esi;
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc527;}
Ldcc50e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc520;}
Ldcc519:;
CP(0xdcc51e)g_esp=esp;eax=f_dd0080(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc53e;
Ldcc520:;
CP(0xdcc525)g_esp=esp;eax=f_dd04d0(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc53e;
Ldcc527:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc539;}
Ldcc532:;
CP(0xdcc537)g_esp=esp;eax=f_dd09a0(ecx,0);esp+=24;
goto Ldcc53e;
Ldcc539:;
CP(0xdcc53e)g_esp=esp;eax=f_dd0bb0(ecx,0);esp+=24;
Ldcc53e:;
edx=M32(ebp,12);
Ldcc541:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc5b0;}
Ldcc549:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc592;}
Ldcc56f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc58b;}
Ldcc584:;
CP(0xdcc589)g_esp=esp;eax=f_dd0df0(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc5b0;
Ldcc58b:;
CP(0xdcc590)g_esp=esp;eax=f_dd1240(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
goto Ldcc5b0;
Ldcc592:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc5ab;}
Ldcc5a4:;
CP(0xdcc5a9)g_esp=esp;eax=f_dd1710(ecx,0);esp+=24;
goto Ldcc5b0;
Ldcc5ab:;
CP(0xdcc5b0)g_esp=esp;eax=f_dd1910(ecx,0);esp+=24;
Ldcc5b0:;
edx=M32(ebp,16);
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc6db;}
Ldcc5bf:;
eax=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(edi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcc65d;}
Ldcc5e9:;
eax=M32(edx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc63c;}
Ldcc60e:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc62f;}
Ldcc622:;
CP(0xdcc627)g_esp=esp;eax=f_dd1b50(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebp,12)=eax;
goto Ldcc65a;
Ldcc62f:;
CP(0xdcc634)g_esp=esp;eax=f_dd1fa0(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebp,12)=eax;
goto Ldcc65a;
Ldcc63c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc655;}
Ldcc64e:;
CP(0xdcc653)g_esp=esp;eax=f_dd2470(ecx,0);esp+=24;
goto Ldcc65a;
Ldcc655:;
CP(0xdcc65a)g_esp=esp;eax=f_dd2670(ecx,0);esp+=24;
Ldcc65a:;
edx=M32(ebp,16);
Ldcc65d:;
ecx=M32(edi,8);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ldcc6db;}
Ldcc665:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u8 a=M8(esi,148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0x7b53cu,0);
if((fa==fb)){goto Ldcc6b9;}
Ldcc68c:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc6ab;}
Ldcc69d:;
CP(0xdcc6a2)g_esp=esp;eax=f_dd28b0(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
Ldcc6ab:;
CP(0xdcc6b0)g_esp=esp;eax=f_dd2d10(ecx,0);esp+=24;x1=g_x1;x2=g_x2;x3=g_x3;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
Ldcc6b9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
if((fa!=fb)){goto Ldcc6d6;}
Ldcc6c8:;
CP(0xdcc6cd)g_esp=esp;eax=f_dd31e0(ecx,0);esp+=24;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
Ldcc6d6:;
CP(0xdcc6db)g_esp=esp;eax=f_dd33e0(ecx,0);esp+=24;
Ldcc6db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcc6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldcc6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
edi=esi;
eax=M32(ebx,4);
edi=edi-edx;
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc7dc;}
Ldcc717:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp-0x4u,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0xfffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcc777;}
Ldcc732:;
ecx=0xfffffffu;
M32(ebp,8)=ecx;
Ldcc73a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xdcc743)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=edi&0xfffffff0u;
edi=edi+eax;
M32(ebp-0x8u,0)=eax;
esp=esp+0x4u;
x0=MV(ecx,0);
MV(edi,0)=x0;
edx=M32(ebx,4);
ecx=M32(ebx,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc78f;}
Ldcc760:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc7c1;}
Ldcc764:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
eax=(eax+16);
MV(eax-0x10u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc764;}
Ldcc775:;
goto Ldcc7c1;
Ldcc777:;
eax=(edx+ecx);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldcc7e1;}
Ldcc78d:;
goto Ldcc73a;
Ldcc78f:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc7a4;}
Ldcc793:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
eax=(eax+16);
MV(eax-0x10u,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc793;}
Ldcc7a4:;
edx=M32(ebx,4);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc7c1;}
Ldcc7ab:;
ecx=(edi+16);

Ldcc7b0:;
x0=MV(esi,0);
esi=esi+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc7b0;}
Ldcc7c1:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xdcc7d1)g_esp=esp;eax=f_dc5430(ecx,0);esp+=16;edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ldcc7dc:;
CP(0xdcc7e1)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xdcc7e1);
Ldcc7e1:;
CP(0xdcc7e6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdcc7e6);
}
u32 f_dcc7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ldcc7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,0);
esi=esi-ebx;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-ebx;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc987;}
Ldcc83b:;
ecx=M32(edi,8);
esi=(eax+1);
ecx=ecx-ebx;
M32(ebp-0x8u,0)=esi;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcc96c;}
Ldcc86c:;
ecx=0x9249249u;
Ldcc871:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0xdcc886)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
ebx=eax;
esp=esp+0x4u;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(ebp,12);
edx=(ebx+eax*4);
M32(ebp-0x4u,0)=edx;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=M32(ecx,12);
M32(edx,12)=eax;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
eax=M32(ecx,16);
M32(edx,16)=eax;
eax=M32(ecx,20);
M32(edx,20)=eax;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
eax=M32(ecx,24);
M32(edx,24)=eax;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc909;}
Ldcc8f2:;
edx=eax;
CP(0xdcc8f9)g_esp=esp;eax=f_dccab0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x1cu;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Ldcc909:;
CP(0xdcc90e)g_esp=esp;eax=f_dccab0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcc947;}
Ldcc917:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xdcc920)g_esp=esp;eax=f_dcc990(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdcc944)g_esp=esp;eax=f_bed290(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
Ldcc947:;
eax=M32(ebp-0x4u,0);
ecx=(esi*8);
ecx=ecx-esi;
M32(edi,0)=ebx;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ldcc96c:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcc871;}
Ldcc982:;
CP(0xdcc987)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdcc987);
Ldcc987:;
CP(0xdcc98c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xdcc98c);
}
u32 f_dcc990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldcc990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldcc9e2;}
Ldcc9b3:;
esi=M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ldcc9db;}
Ldcc9ba:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldcc9db;}
Ldcc9c4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xdcc9ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ldcc9db;}
Ldcc9d4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xdcc9db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ldcc9db:;
edi=edi+0x1cu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcc9b3;}
Ldcc9e2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dcca00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ldcca00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ldccaa8;}
Ldcca19:;
eax=M32(ecx,0);
edx=M32(ecx,4);
ecx=M32(ecx,8);
edx=edx-eax;
ecx=ecx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
M32(ebp,8)=edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcca90;}
Ldcca3d:;
edi=0x3fffffffu;
Ldcca42:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xdcca4f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
ecx=ebx;
eax=M32(ebp,8);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+eax*4);
esp-=4;M32(esp,0)=ecx;
CP(0xdcca67)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0xdcca79)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x1cu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xdcca87)g_esp=esp;eax=f_c958c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
Ldcca90:;
edi=(edx+ecx);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ldcca9b;}
Ldcca97:;
edi=ebx;
goto Ldcca42;
Ldcca9b:;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ldcca42;}
Ldccaa3:;
CP(0xdccaa8)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xdccaa8);
Ldccaa8:;
CP(0xdccaad)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xdccaad);
}
u32 f_dccab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ldccab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ldccb1b;}
Ldccabe:;
edx=edi;
esp-=4;M32(esp,0)=esi;
esi=(ecx+20);
edx=edx-ecx;
Ldccac6:;
eax=M32(esi-0x14u,0);
esi=(esi+28);
M32(edi,0)=eax;
eax=M32(esi-0x2cu,0);
M32(edi,4)=eax;
eax=M32(esi-0x28u,0);
M32(edi,8)=eax;
eax=M32(esi-0x24u,0);
M32(edi,12)=eax;
M32(edi,16)=0x0u;
M32(edx+esi-0x1cu,0)=0x0u;
eax=M32(esi-0x20u,0);
M32(edi,16)=eax;
eax=M32(esi-0x1cu,0);
M32(edx+esi-0x1cu,0)=eax;
M32(esi-0x20u,0)=0x0u;
M32(esi-0x1cu,0)=0x0u;
eax=M32(esi-0x18u,0);
M32(edi,24)=eax;
eax=(esi-0x14u);
edi=edi+0x1cu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldccac6;}
Ldccb1a:;
esi=M32(esp,0);esp+=4;
Ldccb1b:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0xdccb25)g_esp=esp;eax=f_dcc990(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_dccb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldccb30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldccb5e;}
Ldccb5a:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldccb6f;
Ldccb5e:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccb6d;}
Ldccb68:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldccb6f;
Ldccb6d:;
edx=0;
Ldccb6f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldccb7d;}
Ldccb79:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldccb8e;
Ldccb7d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccb8c;}
Ldccb87:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldccb8e;
Ldccb8c:;
ecx=0;
Ldccb8e:;
esi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldccb9f;}
Ldccb98:;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x10u,0)=esi;
goto Ldccbb7;
Ldccb9f:;
eax=M32(0x3d0004cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccbb0;}
Ldccba8:;
esi=esi-eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x10u,0)=esi;
goto Ldccbb7;
Ldccbb0:;
M32(ebp-0x10u,0)=0x0u;
Ldccbb7:;
edi=M32(ebx,16);
x4=MV(0x3999f50u,0);
x3=v_d(edx);
x3=S_cvtdq2ps(x3,x3);
eax=M32(edi,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,12);
edi=M32(ebp-0xcu,0);
edi=edi-M32(eax,0);
M32(ebp-0xcu,0)=edi;
edi=M32(ebx,16);
esi=M32(edi,4);
esi=esi-M32(eax,4);
M32(ebp-0x40u,0)=esi;
esi=M32(edi,8);
esi=esi-M32(eax,8);
eax=M32(ebx,24);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x30u,0);
x3=S_addss(x3,v_d(M32(eax,0)));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
M32(ebp-0x4cu,0)=x1[0];
M32(ebp-0x38u,0)=x2[0];
x0=x3;
M32(ebp-0x34u,0)=x3[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
M32(ebp-0x3cu,0)=eax;
MV(ebp-0x80u,0)=x4;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccf69;}
Ldccc2c:;

Ldccc30:;
edx=M32(edi,4);
edx=edx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldccc3e;}
Ldccc39:;
x0=(V){0,0,0,0};
goto Ldccc4d;
Ldccc3e:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldccc4d:;
x1=x0;
M32(ebp-0x30u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccf50;}
Ldccc6b:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=edx;
Ldccc83:;
ecx=M32(edi,8);
ecx=ecx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldccc91;}
Ldccc8c:;
x5=(V){0,0,0,0};
goto Ldccca0;
Ldccc91:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldccca0:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldcccad;}
Ldccca8:;
x2=(V){0,0,0,0};
goto Ldcccb4;
Ldcccad:;
x2=x3;
x2=S_mulss(x2,x3);
Ldcccb4:;
eax=M32(ebp-0x18u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x1cu,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x22u;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldcccf4;}
Ldccce3:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcccf4;}
Ldccce9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcccf4;}
Ldccced:;
edx=0xffu;
goto Ldccd4f;
Ldcccf4:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x14u,0);
eax=M8(eax+esi+0x4df58u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldccd4f:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edx;
M32(ebp-0x14u,0)=0x1u;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
{u32 a=M32(ebp-0xcu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ecx+esi+0x4df57u,0)=(u8)eax;
if(((i32)fa<(i32)fb)){goto Ldccf24;}
Ldccd95:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};

Ldccdb0:;
eax=M32(ebx,16);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(eax,0);
ecx=ecx-M32(ebp-0x14u,0);
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldccdb0;}
Ldccf20:;
x4=MV(ebp-0x80u,0);
Ldccf24:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x38u,0));
edi=M32(ebx,16);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldccc83;}
Ldccf4d:;
ecx=M32(ebp-0x4u,0);
Ldccf50:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldccc30;}
Ldccf69:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dccf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldccf80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldccfae;}
Ldccfaa:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldccfbf;
Ldccfae:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccfbd;}
Ldccfb8:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldccfbf;
Ldccfbd:;
esi=0;
Ldccfbf:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldccfcd;}
Ldccfc9:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldccfde;
Ldccfcd:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldccfdc;}
Ldccfd7:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldccfde;
Ldccfdc:;
ecx=0;
Ldccfde:;
edx=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldccfef;}
Ldccfe8:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x14u,0)=edx;
goto Ldcd007;
Ldccfef:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd000;}
Ldccff8:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
goto Ldcd007;
Ldcd000:;
M32(ebp-0x14u,0)=0x0u;
Ldcd007:;
edi=M32(ebx,16);
x7=MV(0x3999f50u,0);
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
eax=M32(edi,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,12);
edx=M32(ebp-0xcu,0);
edx=edx-M32(eax,0);
M32(ebp-0xcu,0)=edx;
edx=M32(edi,4);
edx=edx-M32(eax,4);
M32(ebp-0x44u,0)=edx;
edx=M32(edi,8);
edx=edx-M32(eax,8);
eax=M32(ebx,24);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x10u,0);
x1=S_addss(x1,v_d(M32(eax,0)));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
M32(ebp-0x4cu,0)=x3[0];
M32(ebp-0x3cu,0)=x2[0];
x0=x1;
M32(ebp-0x38u,0)=x1[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
M32(ebp-0x40u,0)=eax;
MV(ebp-0x80u,0)=x7;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd429;}
Ldcd079:;
x6=v_d(M32(0x398fc00u,0));
Ldcd081:;
esi=M32(edi,4);
esi=esi-eax;
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcd092;}
Ldcd08d:;
x4=(V){0,0,0,0};
goto Ldcd0a1;
Ldcd092:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldcd0a1:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd415;}
Ldcd0bf:;
edi=M32(ebp-0x14u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x18u,0)=ecx;
Ldcd0d1:;
ecx=M32(ebx,16);
esi=M32(ecx,8);
esi=esi-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcd0e2;}
Ldcd0dd:;
x5=(V){0,0,0,0};
goto Ldcd0f1;
Ldcd0e2:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldcd0f1:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,0);
if((fa!=fb)){goto Ldcd0fe;}
Ldcd0f9:;
x2=(V){0,0,0,0};
goto Ldcd105;
Ldcd0fe:;
x2=x1;
x2=S_mulss(x2,x1);
Ldcd105:;
eax=M32(ebp-0x18u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x24u,0)=eax;
eax=eax+ecx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x22u;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldcd14a;}
Ldcd134:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcd14a;}
Ldcd13a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcd14a;}
Ldcd13e:;
edx=0xffu;
eax=0;
goto Ldcd218;
Ldcd14a:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x1cu,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df58u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x24u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldcd1b5;}
Ldcd1a7:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcd1b5;}
Ldcd1ad:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcd1b5;}
Ldcd1b1:;
eax=0;
goto Ldcd218;
Ldcd1b5:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebx,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldcd218:;
ecx=M32(ebp-0x1cu,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x10u,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd3ec;}
Ldcd24c:;
edx=M32(ebp-0x20u,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x24u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
Ldcd267:;
ecx=M32(ebx,16);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0x10u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x3=S_mulps(x3,x5);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x1=S_divps(x1,x2);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=MV(ebp-0x70u,0);
x2=S_addss(x2,x3);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
x2=S_maxss(x2,x1);
MV(ebp-0x70u,0)=x0;
eax=S_rr(v_f(x2));
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd267;}
Ldcd3d6:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldcd3ec:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd0d1;}
Ldcd40a:;
x3=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebx,16);
Ldcd415:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd081;}
Ldcd429:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcd440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldcd440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd461;}
Ldcd452:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldcd480;
Ldcd461:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd479;}
Ldcd46b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldcd480;
Ldcd479:;
M32(ebp-0x4u,0)=0x6bcu;
Ldcd480:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd48e;}
Ldcd48a:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
goto Ldcd49e;
Ldcd48e:;
eax=M32(0x3d00048u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd49c;}
Ldcd497:;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto Ldcd49e;
Ldcd49c:;
ebx=0;
Ldcd49e:;
edx=M32(ecx,8);
M32(ebp-0xcu,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd4af;}
Ldcd4a8:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldcd4c7;
Ldcd4af:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd4c0;}
Ldcd4b8:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldcd4c7;
Ldcd4c0:;
M32(ebp,20)=0x0u;
Ldcd4c7:;
esi=M32(ebp,16);
eax=M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx-M32(eax,0);
edx=M32(esi,4);
edx=edx-M32(eax,4);
edi=M32(esi,8);
edi=edi-M32(eax,8);
eax=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcd62c;}
Ldcd4f3:;
edx=M32(esi,4);
ebx=ebx+eax;
edx=edx-eax;
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp,12)=edx;
M32(ebp-0x18u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcd61c;}
Ldcd50d:;

Ldcd510:;
eax=M32(esi,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcd60a;}
Ldcd522:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,12);
edx=(eax+ecx*2);
ecx=(edx+1);
edx=edx*0x26u;
ecx=ecx*0x26u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldcd575:;
esi=M32(esi,0);
ebx=(ebx+4);
eax=M32(ebp-0x24u,0);
esi=esi-edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df58u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
esi=M32(ebp,16);
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd575;}
Ldcd601:;
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp,12);
Ldcd60a:;
edi=M32(ebp-0x34u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd510;}
Ldcd619:;
eax=M32(ebp-0x1cu,0);
Ldcd61c:;
ebx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd4f3;}
Ldcd62c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dcd640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldcd640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd666;}
Ldcd657:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0xcu,0)=edx;
goto Ldcd685;
Ldcd666:;
ecx=M32(0x3d00044u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd67e;}
Ldcd670:;
eax=eax-ecx;
eax=(eax*4+1728);
M32(ebp-0xcu,0)=eax;
goto Ldcd685;
Ldcd67e:;
M32(ebp-0xcu,0)=0x6bcu;
Ldcd685:;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd693;}
Ldcd68c:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp,20)=ecx;
goto Ldcd6ab;
Ldcd693:;
eax=M32(0x3d00048u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd6a4;}
Ldcd69c:;
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,20)=ecx;
goto Ldcd6ab;
Ldcd6a4:;
M32(ebp,20)=0x0u;
Ldcd6ab:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd6b9;}
Ldcd6b2:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp-0x8u,0)=ebx;
goto Ldcd6d1;
Ldcd6b9:;
eax=M32(0x3d0004cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd6ca;}
Ldcd6c2:;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
goto Ldcd6d1;
Ldcd6ca:;
M32(ebp-0x8u,0)=0x0u;
Ldcd6d1:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
edx=M32(ecx,0);
edx=edx-M32(eax,0);
edi=M32(ecx,8);
edi=edi-M32(eax,8);
M32(ebp-0x20u,0)=edx;
edx=M32(ecx,4);
edx=edx-M32(eax,4);
eax=0;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcd871;}
Ldcd6fd:;

Ldcd700:;
ebx=M32(ebp,20);
edx=M32(ecx,4);
ebx=ebx+eax;
edx=edx-eax;
M32(ebp-0x2cu,0)=ebx;
ebx=0;
M32(ebp,12)=edx;
M32(ebp-0x24u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcd864;}
Ldcd71d:;

Ldcd720:;
eax=M32(ecx,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x18u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd852;}
Ldcd733:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x2u;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,12);
edx=(eax+ecx*2);
ecx=(edx+1);
ecx=ecx*0x26u;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp,12);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
Ldcd786:;
eax=M32(ebp,16);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx-edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x38u,0);
ecx=ecx*M32(ebp-0x10u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df58u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x1cu,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x1cu,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x3cu,0);
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd786;}
Ldcd846:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp,16);
edx=M32(ebp,12);
Ldcd852:;
edi=M32(ebp-0x40u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd720;}
Ldcd861:;
eax=M32(ebp-0x28u,0);
Ldcd864:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd700;}
Ldcd871:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dcd880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldcd880:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd8ae;}
Ldcd8aa:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldcd8bf;
Ldcd8ae:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd8bd;}
Ldcd8b8:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldcd8bf;
Ldcd8bd:;
edx=0;
Ldcd8bf:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd8cd;}
Ldcd8c9:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldcd8de;
Ldcd8cd:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd8dc;}
Ldcd8d7:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldcd8de;
Ldcd8dc:;
ecx=0;
Ldcd8de:;
esi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcd8ef;}
Ldcd8e8:;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0xcu,0)=esi;
goto Ldcd907;
Ldcd8ef:;
eax=M32(0x3d0004cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcd900;}
Ldcd8f8:;
esi=esi-eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;
goto Ldcd907;
Ldcd900:;
M32(ebp-0xcu,0)=0x0u;
Ldcd907:;
edi=M32(ebx,16);
esi=M32(ebx,12);
x4=MV(0x3999f50u,0);
x3=v_d(edx);
eax=M32(edi,0);
eax=eax-M32(esi,0);
esi=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,12);
x3=S_cvtdq2ps(x3,x3);
esi=esi-M32(eax,4);
eax=M32(edi,8);
M32(ebp-0x40u,0)=esi;
esi=M32(ebx,12);
eax=eax-M32(esi,8);
esi=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,24);
x3=S_addss(x3,v_d(M32(eax,0)));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(ebp-0x4cu,0)=x1[0];
x0=x3;
M32(ebp-0x38u,0)=x2[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x3cu,0)=eax;
MV(ebp-0x80u,0)=x4;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcdcb8;}
Ldcd980:;
edx=M32(edi,4);
edx=edx-eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcd98e;}
Ldcd989:;
x0=(V){0,0,0,0};
goto Ldcd99d;
Ldcd98e:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldcd99d:;
x1=x0;
M32(ebp-0x30u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcdc9f;}
Ldcd9bb:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=edx;
Ldcd9d3:;
ecx=M32(ebx,12);
ecx=M32(ecx,8);
ecx=ecx+eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcd9e4;}
Ldcd9df:;
x5=(V){0,0,0,0};
goto Ldcd9f3;
Ldcd9e4:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldcd9f3:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldcda00;}
Ldcd9fb:;
x2=(V){0,0,0,0};
goto Ldcda07;
Ldcda00:;
x2=x3;
x2=S_mulss(x2,x3);
Ldcda07:;
eax=M32(ebp-0x10u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x18u,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x22u;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldcda47;}
Ldcda36:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcda47;}
Ldcda3c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcda47;}
Ldcda40:;
edx=0xffu;
goto Ldcdaa2;
Ldcda47:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x14u,0);
eax=M8(eax+esi+0x4df58u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldcdaa2:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcdc73;}
Ldcdae8:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x18u,0);
x6=(V){0,0,0,0};

Ldcdb00:;
ecx=M32(ebx,16);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcdb00;}
Ldcdc6f:;
x4=MV(ebp-0x80u,0);
Ldcdc73:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x38u,0));
edi=M32(ebx,16);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd9d3;}
Ldcdc9c:;
ecx=M32(ebp-0x4u,0);
Ldcdc9f:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcd980;}
Ldcdcb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcdcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldcdcd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcdcfe;}
Ldcdcfa:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldcdd0f;
Ldcdcfe:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcdd0d;}
Ldcdd08:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldcdd0f;
Ldcdd0d:;
esi=0;
Ldcdd0f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcdd1d;}
Ldcdd19:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldcdd2e;
Ldcdd1d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcdd2c;}
Ldcdd27:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldcdd2e;
Ldcdd2c:;
ecx=0;
Ldcdd2e:;
edx=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcdd3f;}
Ldcdd38:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
goto Ldcdd57;
Ldcdd3f:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcdd50;}
Ldcdd48:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
goto Ldcdd57;
Ldcdd50:;
M32(ebp-0x10u,0)=0x0u;
Ldcdd57:;
edi=M32(ebx,16);
edx=M32(ebx,12);
x7=MV(0x3999f50u,0);
x1=v_d(esi);
eax=M32(edi,0);
eax=eax-M32(edx,0);
edx=M32(edi,4);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,12);
x1=S_cvtdq2ps(x1,x1);
edx=edx-M32(eax,4);
eax=M32(edi,8);
M32(ebp-0x44u,0)=edx;
edx=M32(ebx,12);
eax=eax-M32(edx,8);
edx=M32(ebp-0xcu,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,24);
x1=S_addss(x1,v_d(M32(eax,0)));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(ebp-0x4cu,0)=x3[0];
x0=x1;
M32(ebp-0x3cu,0)=x2[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x40u,0)=eax;
MV(ebp-0x80u,0)=x7;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce183;}
Ldcddd0:;
x6=v_d(M32(0x398fc00u,0));
Ldcddd8:;
esi=M32(edi,4);
esi=esi-eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcdde9;}
Ldcdde4:;
x4=(V){0,0,0,0};
goto Ldcddf8;
Ldcdde9:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldcddf8:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce16f;}
Ldcde16:;
edi=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=ecx;
Ldcde28:;
ecx=M32(ebx,12);
esi=M32(ecx,8);
esi=esi+eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcde39;}
Ldcde34:;
x5=(V){0,0,0,0};
goto Ldcde48;
Ldcde39:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldcde48:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
ecx=M32(eax,0);
if((fa!=fb)){goto Ldcde58;}
Ldcde53:;
x2=(V){0,0,0,0};
goto Ldcde5f;
Ldcde58:;
x2=x1;
x2=S_mulss(x2,x1);
Ldcde5f:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x20u,0)=eax;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x22u;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldcdea4;}
Ldcde8e:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcdea4;}
Ldcde94:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcdea4;}
Ldcde98:;
edx=0xffu;
eax=0;
goto Ldcdf72;
Ldcdea4:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x18u,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df58u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldcdf0f;}
Ldcdf01:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcdf0f;}
Ldcdf07:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcdf0f;}
Ldcdf0b:;
eax=0;
goto Ldcdf72;
Ldcdf0f:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldcdf72:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0xcu,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce146;}
Ldcdfa6:;
edx=M32(ebp-0x1cu,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
Ldcdfc1:;
ecx=M32(ebx,16);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0xcu,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x3=S_mulps(x3,x5);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x1=S_divps(x1,x2);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=MV(ebp-0x70u,0);
x2=S_addss(x2,x3);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
x2=S_maxss(x2,x1);
MV(ebp-0x70u,0)=x0;
eax=S_rr(v_f(x2));
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcdfc1;}
Ldce130:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldce146:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcde28;}
Ldce164:;
x3=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebx,16);
Ldce16f:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcddd8;}
Ldce183:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dce190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldce190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce1b1;}
Ldce1a2:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldce1d0;
Ldce1b1:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce1c9;}
Ldce1bb:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldce1d0;
Ldce1c9:;
M32(ebp-0x4u,0)=0x6bcu;
Ldce1d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce1de;}
Ldce1da:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldce1ee;
Ldce1de:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce1ec;}
Ldce1e7:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldce1ee;
Ldce1ec:;
edi=0;
Ldce1ee:;
ebx=M32(ecx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce1ff;}
Ldce1f8:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp,20)=ebx;
goto Ldce217;
Ldce1ff:;
eax=M32(0x3d0004cu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce210;}
Ldce208:;
ebx=ebx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,20)=ebx;
goto Ldce217;
Ldce210:;
M32(ebp,20)=0x0u;
Ldce217:;
eax=M32(ebp,16);
ebx=M32(ebp,12);
ecx=M32(eax,0);
ecx=ecx-M32(ebx,0);
esi=M32(eax,4);
esi=esi-M32(ebx,4);
edx=M32(eax,8);
edx=edx-M32(ebx,8);
ebx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldce381;}
Ldce243:;
esi=M32(eax,4);
esi=esi-ebx;
ebx=ebx+edi;
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldce371;}
Ldce25d:;

Ldce260:;
eax=M32(ebp,12);
edi=0;
M32(ebp-0x10u,0)=edi;
eax=M32(eax,8);
eax=eax+ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldce35f;}
Ldce275:;
edx=(esi+1);
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x24u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=edx*0x26u;
edx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x30u,0)=edx;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldce2c7:;
eax=M32(ebp,16);
ebx=(ebx+4);
esi=M32(eax,0);
eax=M32(ebp-0x24u,0);
esi=esi-edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df58u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce2c7;}
Ldce353:;
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
Ldce35f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce260;}
Ldce36b:;
eax=M32(ebp,16);
edi=M32(ebp-0xcu,0);
Ldce371:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce243;}
Ldce381:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dce390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldce390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce3b4;}
Ldce3a5:;
ebx=0x1afu;
ebx=ebx-eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0xcu,0)=ebx;
goto Ldce3d3;
Ldce3b4:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce3cc;}
Ldce3be:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0xcu,0)=eax;
goto Ldce3d3;
Ldce3cc:;
M32(ebp-0xcu,0)=0x6bcu;
Ldce3d3:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce3e1;}
Ldce3da:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldce3f9;
Ldce3e1:;
eax=M32(0x3d00048u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce3f2;}
Ldce3ea:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldce3f9;
Ldce3f2:;
M32(ebp,20)=0x0u;
Ldce3f9:;
ecx=M32(ecx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce407;}
Ldce400:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto Ldce41f;
Ldce407:;
eax=M32(0x3d0004cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce418;}
Ldce410:;
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto Ldce41f;
Ldce418:;
M32(ebp-0x8u,0)=0x0u;
Ldce41f:;
eax=M32(ebp,16);
ecx=M32(ebp,12);
ebx=M32(eax,4);
ebx=ebx-M32(ecx,4);
edx=M32(eax,0);
edi=M32(eax,8);
edx=edx-M32(ecx,0);
edi=edi-M32(ecx,8);
M32(ebp-0x2cu,0)=ebx;
ebx=0;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x28u,0)=ebx;
{u32 a=M32(ebp-0x2cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce5cd;}
Ldce44c:;

Ldce450:;
ecx=M32(eax,4);
esi=M32(ebp-0x4u,0);
ecx=ecx-ebx;
ebx=ebx+M32(ebp,20);
M32(ebp-0x30u,0)=ebx;
ebx=0;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x24u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldce5bd;}
Ldce46e:;

Ldce470:;
eax=M32(ebp,12);
edi=0;
M32(ebp-0x1cu,0)=edi;
eax=M32(eax,8);
eax=eax+ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldce5ab;}
Ldce485:;
edx=(ecx+1);
esi=esi+0x2u;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x10u,0);
edx=(eax+ecx*2);
ecx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
esi=esi+eax;
M32(ebp-0x20u,0)=esi;

Ldce4e0:;
eax=M32(ebp,16);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx-edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x14u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df58u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x20u,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x1cu,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x20u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0x40u,0);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x44u,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce4e0;}
Ldce5a2:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
Ldce5ab:;
edi=M32(ebp-0x48u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce470;}
Ldce5ba:;
eax=M32(ebp,16);
Ldce5bd:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce450;}
Ldce5cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dce5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldce5e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce60e;}
Ldce60a:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldce61f;
Ldce60e:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce61d;}
Ldce618:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldce61f;
Ldce61d:;
edx=0;
Ldce61f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce62d;}
Ldce629:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldce63e;
Ldce62d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce63c;}
Ldce637:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldce63e;
Ldce63c:;
ecx=0;
Ldce63e:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldce64f;}
Ldce648:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldce667;
Ldce64f:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce660;}
Ldce658:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xcu,0)=edi;
goto Ldce667;
Ldce660:;
M32(ebp-0xcu,0)=0x0u;
Ldce667:;
edi=M32(ebx,16);
esi=M32(ebx,12);
x4=MV(0x3999f50u,0);
x3=v_d(edx);
eax=M32(edi,0);
eax=eax-M32(esi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,4);
eax=eax-M32(esi,4);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,8);
eax=eax-M32(esi,8);
esi=M32(ebp-0x30u,0);
x3=S_cvtdq2ps(x3,x3);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,24);
x3=S_addss(x3,v_d(M32(eax,0)));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ebp-0x4cu,0)=x1[0];
x0=x3;
M32(ebp-0x38u,0)=x2[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
M32(ebp-0x34u,0)=x3[0];
M32(ebp-0x3cu,0)=eax;
MV(ebp-0x80u,0)=x4;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcea18;}
Ldce6da:;

Ldce6e0:;
edx=M32(ebx,12);
edx=M32(edx,4);
edx=edx+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldce6f1;}
Ldce6ec:;
x0=(V){0,0,0,0};
goto Ldce700;
Ldce6f1:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldce700:;
x1=x0;
M32(ebp-0x30u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce9ff;}
Ldce71e:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x28u,0)=edx;
Ldce736:;
ecx=M32(edi,8);
ecx=ecx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldce744;}
Ldce73f:;
x5=(V){0,0,0,0};
goto Ldce753;
Ldce744:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldce753:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldce760;}
Ldce75b:;
x2=(V){0,0,0,0};
goto Ldce767;
Ldce760:;
x2=x3;
x2=S_mulss(x2,x3);
Ldce767:;
eax=M32(ebp-0x10u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x18u,0)=eax;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xffffffdeu;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldce7a7;}
Ldce796:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldce7a7;}
Ldce79c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldce7a7;}
Ldce7a0:;
edx=0xffu;
goto Ldce802;
Ldce7a7:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x14u,0);
eax=M8(eax+esi+0x4df58u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldce802:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x14u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldce9d3;}
Ldce848:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x18u,0);
x6=(V){0,0,0,0};

Ldce860:;
ecx=M32(ebx,16);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x20u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce860;}
Ldce9cf:;
x4=MV(ebp-0x80u,0);
Ldce9d3:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x34u,0));
x2=v_d(M32(ebp-0x38u,0));
edi=M32(ebx,16);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce736;}
Ldce9fc:;
ecx=M32(ebp-0x4u,0);
Ldce9ff:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldce6e0;}
Ldcea18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcea30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldcea30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcea5e;}
Ldcea5a:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldcea6f;
Ldcea5e:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcea6d;}
Ldcea68:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldcea6f;
Ldcea6d:;
esi=0;
Ldcea6f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcea7d;}
Ldcea79:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldcea8e;
Ldcea7d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcea8c;}
Ldcea87:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldcea8e;
Ldcea8c:;
ecx=0;
Ldcea8e:;
edi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcea9f;}
Ldcea98:;
{u32 a=edi;u32 r=0-a;edi=r;}
M32(ebp-0x10u,0)=edi;
goto Ldceab7;
Ldcea9f:;
eax=M32(0x3d0004cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldceab0;}
Ldceaa8:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
goto Ldceab7;
Ldceab0:;
M32(ebp-0x10u,0)=0x0u;
Ldceab7:;
eax=M32(ebx,16);
edx=M32(ebx,12);
x7=MV(0x3999f50u,0);
x1=v_d(esi);
edi=M32(eax,0);
edi=edi-M32(edx,0);
M32(ebp-0x24u,0)=edi;
edi=M32(eax,4);
edi=edi-M32(edx,4);
M32(ebp-0x44u,0)=edi;
edi=M32(eax,8);
eax=edx;
edx=M32(ebp-0xcu,0);
x1=S_cvtdq2ps(x1,x1);
edi=edi-M32(eax,8);
eax=M32(ebx,24);
M32(ebp-0x3cu,0)=edi;
x1=S_addss(x1,v_d(M32(eax,0)));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
x3=S_xorps(x3,MV(0x399a9d0u,0));
M32(ebp-0x4cu,0)=x3[0];
x0=x1;
M32(ebp-0x38u,0)=x2[0];
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x40u,0)=eax;
MV(ebp-0x80u,0)=x7;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldceee2;}
Ldceb2c:;
x6=v_d(M32(0x398fc00u,0));
Ldceb34:;
esi=M32(ebx,12);
esi=M32(esi,4);
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldceb48;}
Ldceb43:;
x4=(V){0,0,0,0};
goto Ldceb57;
Ldceb48:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldceb57:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldceece;}
Ldceb74:;
edi=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=ecx;
Ldceb86:;
ecx=M32(ebx,16);
esi=M32(ecx,8);
esi=esi-eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldceb97;}
Ldceb92:;
x5=(V){0,0,0,0};
goto Ldceba6;
Ldceb97:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldceba6:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,0);
if((fa!=fb)){goto Ldcebb3;}
Ldcebae:;
x2=(V){0,0,0,0};
goto Ldcebba;
Ldcebb3:;
x2=x1;
x2=S_mulss(x2,x1);
Ldcebba:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x20u,0)=eax;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xffffffdeu;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldcebff;}
Ldcebe9:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcebff;}
Ldcebef:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcebff;}
Ldcebf3:;
edx=0xffu;
eax=0;
goto Ldceccd;
Ldcebff:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x18u,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df58u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df7du,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldcec6a;}
Ldcec5c:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcec6a;}
Ldcec62:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcec6a;}
Ldcec66:;
eax=0;
goto Ldceccd;
Ldcec6a:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldceccd:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0xcu,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldceea5;}
Ldced01:;
edx=M32(ebp-0x1cu,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

Ldced20:;
ecx=M32(ebx,16);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0xcu,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df7du,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x3=S_mulps(x3,x5);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x1=S_divps(x1,x2);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=MV(ebp-0x70u,0);
x2=S_addss(x2,x3);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
x2=S_maxss(x2,x1);
MV(ebp-0x70u,0)=x0;
eax=S_rr(v_f(x2));
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldced20;}
Ldcee8f:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldceea5:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x34u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x38u,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldceb86;}
Ldceec3:;
x3=v_d(M32(ebp-0x4cu,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x3cu,0);
Ldceece:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldceb34;}
Ldceee2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dceef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldceef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcef11;}
Ldcef02:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldcef30;
Ldcef11:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcef29;}
Ldcef1b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldcef30;
Ldcef29:;
M32(ebp-0x4u,0)=0x6bcu;
Ldcef30:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcef3e;}
Ldcef3a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldcef4e;
Ldcef3e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcef4c;}
Ldcef47:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldcef4e;
Ldcef4c:;
edi=0;
Ldcef4e:;
edx=M32(ecx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcef5f;}
Ldcef58:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldcef77;
Ldcef5f:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcef70;}
Ldcef68:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldcef77;
Ldcef70:;
M32(ebp,20)=0x0u;
Ldcef77:;
eax=M32(ebp,16);
ebx=M32(ebp,12);
ecx=M32(eax,0);
ecx=ecx-M32(ebx,0);
esi=M32(eax,4);
esi=esi-M32(ebx,4);
edx=M32(eax,8);
edx=edx-M32(ebx,8);
ebx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcf0de;}
Ldcefa3:;
esi=M32(ebp,12);
esi=M32(esi,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcf0ce;}
Ldcefc0:;
eax=M32(eax,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcf0bc;}
Ldcefd2:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x24u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=(edx+1);
edx=edx*0x26u;
ecx=ecx*0x26u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldcf024:;
eax=M32(ebp,16);
ebx=(ebx+4);
esi=M32(eax,0);
eax=M32(ebp-0x24u,0);
esi=esi-edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df58u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf024;}
Ldcf0b0:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x38u,0);
Ldcf0bc:;
eax=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcefc0;}
Ldcf0cb:;
edi=M32(ebp-0xcu,0);
Ldcf0ce:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcefa3;}
Ldcf0de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dcf0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldcf0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
edx=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf111;}
Ldcf102:;
ecx=0x1afu;
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
goto Ldcf130;
Ldcf111:;
ecx=M32(0x3d00044u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf129;}
Ldcf11b:;
eax=eax-ecx;
eax=(eax*4+1728);
M32(ebp-0x8u,0)=eax;
goto Ldcf130;
Ldcf129:;
M32(ebp-0x8u,0)=0x6bcu;
Ldcf130:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf13e;}
Ldcf13a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldcf14e;
Ldcf13e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf14c;}
Ldcf147:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldcf14e;
Ldcf14c:;
edi=0;
Ldcf14e:;
edx=M32(edx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf15f;}
Ldcf158:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp,20)=edx;
goto Ldcf177;
Ldcf15f:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf170;}
Ldcf168:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,20)=edx;
goto Ldcf177;
Ldcf170:;
M32(ebp,20)=0x0u;
Ldcf177:;
eax=M32(ebp,16);
ebx=M32(ebp,12);
ecx=M32(eax,0);
ecx=ecx-M32(ebx,0);
esi=M32(eax,4);
esi=esi-M32(ebx,4);
edx=M32(eax,8);
edx=edx-M32(ebx,8);
ebx=0;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x28u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcf315;}
Ldcf1a3:;
esi=M32(ebp,12);
esi=M32(esi,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x2cu,0)=ebx;
ebx=0;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x24u,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcf305;}
Ldcf1c0:;
eax=M32(eax,8);
edi=0;
eax=eax-ebx;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcf2f3;}
Ldcf1d2:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x34u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=(edx+1);
ecx=ecx*0x26u;
M32(ebp-0x38u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x2u;
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x8u,0);
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
Ldcf227:;
eax=M32(ebp,16);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx-edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x38u,0);
ecx=ecx*M32(ebp-0x10u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df58u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x1cu,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x1cu,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x3cu,0);
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf227;}
Ldcf2e7:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x44u,0);
Ldcf2f3:;
eax=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf1c0;}
Ldcf302:;
edi=M32(ebp-0xcu,0);
Ldcf305:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf1a3;}
Ldcf315:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dcf320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldcf320:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf34e;}
Ldcf34a:;
{u32 a=edx;u32 r=0-a;edx=r;}
goto Ldcf35f;
Ldcf34e:;
ecx=M32(0x3d00044u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf35d;}
Ldcf358:;
edx=edx-ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ldcf35f;
Ldcf35d:;
edx=0;
Ldcf35f:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf36d;}
Ldcf369:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldcf37e;
Ldcf36d:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf37c;}
Ldcf377:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldcf37e;
Ldcf37c:;
ecx=0;
Ldcf37e:;
esi=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf38f;}
Ldcf388:;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0xcu,0)=esi;
goto Ldcf3a7;
Ldcf38f:;
eax=M32(0x3d0004cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf3a0;}
Ldcf398:;
esi=esi-eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;
goto Ldcf3a7;
Ldcf3a0:;
M32(ebp-0xcu,0)=0x0u;
Ldcf3a7:;
edi=M32(ebx,16);
x4=MV(0x3999f50u,0);
x3=v_d(edx);
x3=S_cvtdq2ps(x3,x3);
eax=M32(edi,0);
edi=M32(ebx,12);
M32(ebp-0x10u,0)=0x0u;
eax=eax-M32(edi,0);
edi=M32(ebx,16);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,12);
esi=M32(edi,4);
esi=esi-M32(eax,4);
M32(ebp-0x40u,0)=esi;
esi=M32(edi,8);
esi=esi-M32(eax,8);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x34u,0);
x3=S_addss(x3,v_d(M32(eax,0)));
x1=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
x1=S_xorps(x1,MV(0x399a9d0u,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=x3;
M32(ebp-0x4cu,0)=x1[0];
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x0);
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x38u,0)=x3[0];
MV(ebp-0x80u,0)=x4;
if(((i32)fa<(i32)fb)){goto Ldcf768;}
Ldcf42a:;

Ldcf430:;
eax=M32(ebx,12);
edx=M32(eax,4);
edx=edx+M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf442;}
Ldcf43d:;
x0=(V){0,0,0,0};
goto Ldcf451;
Ldcf442:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_mulss(x0,x0);
Ldcf451:;
x1=x0;
M32(ebp-0x34u,0)=x0[0];
eax=0;
x1=S_shufps(x1,x1,0);
MV(ebp-0x60u,0)=x1;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf74f;}
Ldcf46f:;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ecx=ecx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
Ldcf487:;
ecx=M32(ebx,12);
ecx=M32(ecx,8);
ecx=ecx+eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf498;}
Ldcf493:;
x5=(V){0,0,0,0};
goto Ldcf4a7;
Ldcf498:;
x5=v_d(edx);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldcf4a7:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edi,0);
if((fa!=fb)){goto Ldcf4b4;}
Ldcf4af:;
x2=(V){0,0,0,0};
goto Ldcf4bb;
Ldcf4b4:;
x2=x3;
x2=S_mulss(x2,x3);
Ldcf4bb:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+ecx;
x3=S_addss(x3,x0);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x1cu,0)=eax;
eax=eax+edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xffffffdeu;
eax=eax+ecx;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto Ldcf4fb;}
Ldcf4ea:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcf4fb;}
Ldcf4f0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf4fb;}
Ldcf4f4:;
edx=0xffu;
goto Ldcf556;
Ldcf4fb:;
eax=eax+edi;
x1=(V){0,0,0,0};
eax=M8(eax+esi+0x4df57u,0);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x18u,0);
eax=M8(eax+esi+0x4df58u,0);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
eax=M8(eax+esi+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
edx=S_tt(v_f(x1));
Ldcf556:;
eax=M32(ebp-0x44u,0);
x0=x4;
eax=eax+ecx;
x5=S_shufps(x5,x5,0);
ecx=M32(ebx,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=eax+edi;
MV(ebp-0x70u,0)=x4;
eax=M8(eax+ecx,20);
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf723;}
Ldcf59c:;
x3=MV(ebp-0x60u,0);
x7=x5;
edx=M32(ebp-0x24u,0);
x7=S_addps(x7,x3);
edi=M32(ebp-0x1cu,0);
x6=(V){0,0,0,0};

Ldcf5b0:;
ecx=M32(ebx,16);
x4=x0;
x4=S_mulps(x4,x0);
x2=x7;
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
edx=M32(ebx,8);
x0=MV(eax+edx,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+edx,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+edx+0x8014u,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x1=S_divps(x1,x2);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulps(x3,x5);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x2=S_addss(x2,x3);
x0=MV(ebp-0x70u,0);
x2=S_maxss(x2,x1);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
edx=M32(ebp-0x24u,0);
eax=S_rr(v_f(x2));
MV(ebp-0x70u,0)=x0;
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf5b0;}
Ldcf71f:;
x4=MV(ebp-0x80u,0);
Ldcf723:;
eax=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(M32(ebp-0x34u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x3=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x3cu,0));
edi=M32(ebx,16);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf487;}
Ldcf74c:;
ecx=M32(ebp-0x4u,0);
Ldcf74f:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(ebp-0x4cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf430;}
Ldcf768:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcf780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ldcf780:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf7ae;}
Ldcf7aa:;
{u32 a=esi;u32 r=0-a;esi=r;}
goto Ldcf7bf;
Ldcf7ae:;
ecx=M32(0x3d00044u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf7bd;}
Ldcf7b8:;
esi=esi-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Ldcf7bf;
Ldcf7bd:;
esi=0;
Ldcf7bf:;
ecx=M32(eax,4);
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf7cd;}
Ldcf7c9:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto Ldcf7de;
Ldcf7cd:;
edi=M32(0x3d00048u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf7dc;}
Ldcf7d7:;
ecx=ecx-edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto Ldcf7de;
Ldcf7dc:;
ecx=0;
Ldcf7de:;
edx=M32(eax,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcf7ef;}
Ldcf7e8:;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x10u,0)=edx;
goto Ldcf807;
Ldcf7ef:;
eax=M32(0x3d0004cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcf800;}
Ldcf7f8:;
edx=edx-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
goto Ldcf807;
Ldcf800:;
M32(ebp-0x10u,0)=0x0u;
Ldcf807:;
eax=M32(ebx,16);
edx=M32(ebx,12);
x7=MV(0x3999f50u,0);
x1=v_d(esi);
edi=M32(eax,0);
edi=edi-M32(edx,0);
edx=M32(eax,4);
eax=M32(eax,8);
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,12);
x1=S_cvtdq2ps(x1,x1);
eax=eax-M32(edi,8);
edx=edx-M32(edi,4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x4cu,0)=edx;
x1=S_addss(x1,v_d(M32(eax,0)));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
eax=0;
x3=S_xorps(x3,MV(0x399a9d0u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
x2=S_xorps(x2,MV(0x399a9d0u,0));
edx=M32(ebp-0xcu,0);
x0=x1;
x0=S_shufps(x0,x0,0);
x7=S_addps(x7,x0);
M32(ebp-0x48u,0)=x3[0];
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x38u,0)=x1[0];
M32(ebp-0x40u,0)=eax;
MV(ebp-0x80u,0)=x7;
if(((i32)fr<0)){goto Ldcfc42;}
Ldcf883:;
x6=v_d(M32(0x398fc00u,0));

Ldcf890:;
esi=M32(edi,4);
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf8a1;}
Ldcf89c:;
x4=(V){0,0,0,0};
goto Ldcf8b0;
Ldcf8a1:;
x4=v_d(ecx);
x4=S_cvtdq2ps(x4,x4);
x4=S_addss(x4,x3);
x4=S_mulss(x4,x4);
Ldcf8b0:;
x0=x4;
M32(ebp-0x28u,0)=x4[0];
eax=0;
x0=S_shufps(x0,x0,0);
MV(ebp-0x60u,0)=x0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfc2e;}
Ldcf8ce:;
edi=M32(ebp-0x10u,0);
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x30u,0)=edi;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=ecx;
Ldcf8e0:;
ecx=M32(ebx,12);
esi=M32(ecx,8);
esi=esi+eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf8f1;}
Ldcf8ec:;
x5=(V){0,0,0,0};
goto Ldcf900;
Ldcf8f1:;
x5=v_d(edi);
x5=S_cvtdq2ps(x5,x5);
x5=S_addss(x5,x2);
x5=S_mulss(x5,x5);
Ldcf900:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
ecx=M32(eax,0);
if((fa!=fb)){goto Ldcf910;}
Ldcf90b:;
x2=(V){0,0,0,0};
goto Ldcf917;
Ldcf910:;
x2=x1;
x2=S_mulss(x2,x1);
Ldcf917:;
eax=M32(ebp-0x14u,0);
x3=x2;
eax=eax+esi;
x3=S_addss(x3,x4);
eax=eax*0x26u;
x3=S_addss(x3,x5);
M32(ebp-0x20u,0)=eax;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xffffffdeu;
eax=eax+esi;
eax=eax*0x26u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=eax;
if((fa!=fb)){goto Ldcf95c;}
Ldcf946:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcf95c;}
Ldcf94c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf95c;}
Ldcf950:;
edx=0xffu;
eax=0;
goto Ldcfa2a;
Ldcf95c:;
eax=eax+ecx;
eax=M8(eax+edx+0x4df57u,0);
x1=v_d(eax);
eax=M32(ebp-0x18u,0);
x1=S_cvtdq2ps(x1,x1);
eax=M8(eax+edx+0x4df58u,0);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+ecx;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(eax+edx+0x4df31u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
edx=S_tt(v_f(x1));
if((fa!=fb)){goto Ldcf9c7;}
Ldcf9b9:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldcf9c7;}
Ldcf9bf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ldcf9c7;}
Ldcf9c3:;
eax=0;
goto Ldcfa2a;
Ldcf9c7:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=M32(ebx,8);
eax=M8(ecx+eax,16404);
x1=v_d(eax);
eax=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
eax=M8(ecx+eax,20);
x1=S_mulss(x1,x4);
x0=v_d(eax);
eax=M32(ebx,8);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx+eax+0x8014u,0);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x1=S_divss(x1,x3);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x1));
Ldcfa2a:;
ecx=M32(ebp-0x18u,0);
edx=edx-eax;
eax=edx;
x5=S_shufps(x5,x5,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=x7;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
MV(ebp-0x70u,0)=x7;
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
edx=M32(ebp-0xcu,0);
M8(ecx+edx+0x4df57u,0)=(u8)eax;
eax=0x1u;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfc05;}
Ldcfa5e:;
edx=M32(ebp-0x1cu,0);
x7=x5;
x3=MV(ebp-0x60u,0);
x6=(V){0,0,0,0};
edi=M32(ebp-0x20u,0);
x7=S_addps(x7,x3);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}

Ldcfa80:;
ecx=M32(ebx,16);
x4=x0;
esi=M32(ebx,8);
x2=x7;
x4=S_mulps(x4,x0);
ecx=M32(ecx,0);
ecx=ecx-eax;
ecx=ecx-0x3u;
x2=S_addps(x2,x4);
eax=(edx+ecx);
x0=MV(eax+esi,16404);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax+esi,20);
x1=S_mulps(x1,x3);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x4);
x4=S_divps(x4,x2);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x8014u,0);
esi=M32(ebp-0xcu,0);
eax=(edi+ecx);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklwd(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(eax+esi+0x4df31u,0);
eax=M32(ebp-0x44u,0);
eax=eax+ecx;
ecx=ecx+edi;
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x3=S_cvtdq2ps(x3,x0);
x0=MV(eax+esi+0x4df57u,0);
eax=M8(ecx+esi+0x4df5bu,0);
x3=S_mulps(x3,x5);
x0=S_punpcklbw(x0,x6);
x0=S_punpcklbw(x0,x6);
x0=S_cvtdq2ps(x0,x0);
x1=S_divps(x1,x2);
x0=S_mulps(x0,MV(ebp-0x60u,0));
x3=S_addps(x3,x0);
x0=v_d(eax);
x3=S_divps(x3,x2);
x2=S_cvtdq2ps(x2,x0);
x3=S_subps(x3,x1);
x1=x4;
x1=S_shufps(x1,x4,255);
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x0=x3;
x0=S_shufps(x0,x3,255);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,170);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df5au,0)=(u8)eax;
x0=S_shufps(x0,x3,170);
x2=S_addss(x2,x0);
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x0);
x0=x3;
M8(ecx+esi+0x4df59u,0)=(u8)eax;
x0=S_shufps(x0,x3,85);
x3=S_shufps(x3,x3,0);
x2=S_addss(x2,x0);
x2=S_maxss(x2,x1);
eax=S_rr(v_f(x2));
x2=S_mulss(x2,x4);
M8(ecx+esi+0x4df58u,0)=(u8)eax;
x0=MV(ebp-0x70u,0);
x2=S_addss(x2,x3);
x0=S_addps(x0,MV(0x399a350u,0));
x3=MV(ebp-0x60u,0);
x2=S_maxss(x2,x1);
MV(ebp-0x70u,0)=x0;
eax=S_rr(v_f(x2));
M8(ecx+esi+0x4df57u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcfa80;}
Ldcfbef:;
x4=v_d(M32(ebp-0x28u,0));
edx=esi;
x6=v_d(M32(0x398fc00u,0));
x7=MV(ebp-0x80u,0);
edi=M32(ebp-0x30u,0);
Ldcfc05:;
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x1=v_d(M32(ebp-0x38u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x2=v_d(M32(ebp-0x3cu,0));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf8e0;}
Ldcfc23:;
x3=v_d(M32(ebp-0x48u,0));
ecx=M32(ebp-0x4u,0);
edi=M32(ebx,12);
Ldcfc2e:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcf890;}
Ldcfc42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;return eax;
}
u32 f_dcfc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldcfc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcfc71;}
Ldcfc62:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4u,0)=edx;
goto Ldcfc90;
Ldcfc71:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfc89;}
Ldcfc7b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x4u,0)=eax;
goto Ldcfc90;
Ldcfc89:;
M32(ebp-0x4u,0)=0x6bcu;
Ldcfc90:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcfc9e;}
Ldcfc9a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldcfcae;
Ldcfc9e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfcac;}
Ldcfca7:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldcfcae;
Ldcfcac:;
edi=0;
Ldcfcae:;
eax=M32(ecx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcfcbf;}
Ldcfcb8:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,20)=eax;
goto Ldcfcd8;
Ldcfcbf:;
ecx=M32(0x3d0004cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfcd1;}
Ldcfcc9:;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=eax;
goto Ldcfcd8;
Ldcfcd1:;
M32(ebp,20)=0x0u;
Ldcfcd8:;
eax=M32(ebp,16);
ebx=0;
edx=M32(ebp,12);
M32(ebp-0x1cu,0)=ebx;
ecx=M32(eax,0);
esi=M32(eax,4);
esi=esi-M32(edx,4);
eax=M32(eax,8);
ecx=ecx-M32(edx,0);
eax=eax-M32(edx,8);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcfe3e;}
Ldcfd04:;
esi=M32(edx,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x20u,0)=ebx;
ebx=0;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcfe2e;}
Ldcfd1e:;

Ldcfd20:;
eax=M32(edx,8);
edi=0;
eax=eax+ebx;
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldcfe1c;}
Ldcfd32:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x24u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=edx*0x26u;
edx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x30u,0)=edx;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
ebx=(ecx+2);
ebx=ebx+eax;
Ldcfd84:;
eax=M32(ebp,16);
ebx=(ebx+4);
esi=M32(eax,0);
eax=M32(ebp-0x24u,0);
esi=esi-edi;
eax=eax+esi;
edi=(edx+esi);
edx=M8(eax+ecx+0x4df57u,0);
edi=edi+ecx;
eax=M8(ebx-0x5u,0);
ecx=M8(ebx-0x6u,0);
edx=edx*eax;
eax=M8(edi+0x4df58u,0);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
eax=eax+esi;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
edx=edx+0x3fu;
ecx=M8(eax+ecx+0x4df57u,0);
eax=M8(ebx-0x4u,0);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
ecx=ecx+edx;
edx=M32(ebp,8);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M8(eax+edx,20);
edx=M32(ebp-0x30u,0);
ecx=ecx-eax;
eax=M8(ebx-0x3u,0);
ecx=ecx+eax;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)ecx);
ecx=M32(ebp-0x8u,0);
M8(edi+0x4df57u,0)=(u8)eax;
edi=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcfd84;}
Ldcfe10:;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp,12);
Ldcfe1c:;
eax=M32(ebp-0x38u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcfd20;}
Ldcfe2b:;
edi=M32(ebp-0xcu,0);
Ldcfe2e:;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcfd04;}
Ldcfe3e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_dcfe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ldcfe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcfe71;}
Ldcfe62:;
edx=0x1afu;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8u,0)=edx;
goto Ldcfe90;
Ldcfe71:;
edx=M32(0x3d00044u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfe89;}
Ldcfe7b:;
eax=eax-edx;
eax=(eax*4+1728);
M32(ebp-0x8u,0)=eax;
goto Ldcfe90;
Ldcfe89:;
M32(ebp-0x8u,0)=0x6bcu;
Ldcfe90:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcfe9e;}
Ldcfe9a:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto Ldcfeae;
Ldcfe9e:;
eax=M32(0x3d00048u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfeac;}
Ldcfea7:;
edi=edi-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ldcfeae;
Ldcfeac:;
edi=0;
Ldcfeae:;
eax=M32(ecx,8);
M32(ebp-0xcu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto Ldcfebf;}
Ldcfeb8:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp,20)=eax;
goto Ldcfed8;
Ldcfebf:;
ecx=M32(0x3d0004cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldcfed1;}
Ldcfec9:;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=eax;
goto Ldcfed8;
Ldcfed1:;
M32(ebp,20)=0x0u;
Ldcfed8:;
eax=M32(ebp,16);
ebx=0;
edx=M32(ebp,12);
M32(ebp-0x28u,0)=ebx;
ecx=M32(eax,0);
esi=M32(eax,4);
esi=esi-M32(edx,4);
eax=M32(eax,8);
ecx=ecx-M32(edx,0);
eax=eax-M32(edx,8);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0075;}
Ldcff04:;
esi=M32(edx,4);
esi=esi+ebx;
ebx=ebx+edi;
M32(ebp-0x2cu,0)=ebx;
ebx=0;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x24u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0065;}
Ldcff1e:;

Ldcff20:;
eax=M32(edx,8);
edi=0;
eax=eax+ebx;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ldd0053;}
Ldcff32:;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xffffffefu;
ecx=ecx+esi;
ecx=(eax+ecx*2);
ecx=ecx*0x26u;
M32(ebp-0x34u,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
edx=(eax+ecx*2);
ecx=edx*0x26u;
ecx=ecx+0xffffffdau;
M32(ebp-0x38u,0)=ecx;
ecx=esi;
esi=M32(ebp-0x4u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x2u;
ecx=ecx+eax;
eax=edx*0x26u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=eax+M32(ebp,20);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x8u,0);
esi=esi+eax;
M32(ebp-0x1cu,0)=esi;
Ldcff87:;
eax=M32(ebp,16);
ebx=M8(esi,0);
edx=M32(eax,0);
eax=M8(esi-0x1u,0);
edx=edx-edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+edx;
esi=M8(esi-0x2u,0);
eax=eax+M32(ebp-0x4u,0);
edi=(ecx+edx);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+edx;
edi=edi+M32(ebp,8);
ecx=M8(eax+ecx+0x4df57u,0);
eax=M32(ebp-0x38u,0);
ecx=ecx*M32(ebp-0x10u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
eax=M8(eax+edx+0x4df57u,0);
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
ecx=ecx+0x3fu;
edx=M8(eax+0x4df58u,0);
eax=M8(edi+0x8014u,0);
edx=edx*esi;
eax=eax*ebx;
edx=edx+ecx;
ecx=M8(edi,20);
ecx=ecx*esi;
esi=M32(ebp-0x1cu,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M8(edi,16404);
eax=eax*M32(ebp-0x10u,0);
ecx=ecx+0x3fu;
edi=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
eax=M8(esi,1);
edx=edx+eax;
esi=esi+0x4u;
eax=edx;
M32(ebp-0x1cu,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&(u8)edx);
M8(ecx+0x4df57u,0)=(u8)eax;
ecx=M32(ebp-0x3cu,0);
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcff87;}
Ldd0047:;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp,12);
Ldd0053:;
eax=M32(ebp-0x44u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x24u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcff20;}
Ldd0062:;
edi=M32(ebp-0xcu,0);
Ldd0065:;
ebx=M32(ebp-0x28u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ldcff04;}
Ldd0075:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}

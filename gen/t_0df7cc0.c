#include "web.h"
u32 f_70c8d0(u32,u32);
u32 f_79f340(u32,u32);
u32 f_8287c0(u32,u32);
u32 f_8287f0(u32,u32);
u32 f_828850(u32,u32);
u32 f_828890(u32,u32);
u32 f_8520e0(u32,u32);
u32 f_923830(u32,u32);
u32 f_a1dab0(u32,u32);
u32 f_c8d600(u32,u32);
u32 f_de73a0(u32,u32);
u32 f_df6f20(u32,u32);
u32 f_df7620(u32,u32);
u32 f_df7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf7cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x18u,0)=ebx;
CP(0xdf7cda)g_esp=esp;eax=f_8287f0(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
M32(ebp-0x8u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf7cf9;}
Ldf7cec:;
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x8u,0)=x0[0];
Ldf7cf9:;
eax=(ebp-0x48u);
x2=x0;
esp-=4;M32(esp,0)=eax;
ecx=esi;
g_x2=x2;CP(0xdf7d07)g_esp=esp;eax=f_8520e0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x71e770u;
esp-=4;M32(esp,0)=0x2u;
edx=0xcu;
ecx=(ebp-0x3cu);
CP(0xdf7d1b)g_esp=esp;eax=f_70c8d0(ecx,edx);esp+=12;
eax=(ebp-0x48u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb4u);
CP(0xdf7d2c)g_esp=esp;eax=f_df6f20(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
edx=(ebp-0x5cu);
ecx=(eax+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ecx;
edx=ecx;
ecx=eax;
CP(0xdf7d48)g_esp=esp;eax=f_df7620(ecx,edx);esp+=4;
ebx=eax;
esp=esp+0x8u;
eax=0;
esi=0;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ldf7e40;}
Ldf7d5c:;
edi=(ebp-0x3cu);
x2=(V){0,0,0,0};
Ldf7d62:;
x0=v_q(M64(ebp+esi*8-0x5cu,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto Ldf7da1;}
Ldf7d6e:;
edx=M32(ebp-0x10u,0);
ecx=(ebp-0x48u);
x1=x0;
g_x1=x1;CP(0xdf7d7c)g_esp=esp;eax=f_a1dab0(ecx,edx);esp+=4;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xdf7d89)g_esp=esp;eax=f_828890(ecx,0);esp+=12;edx=RG(edx);
x0=v_q(M64(eax,0));
M64(edi,0)=v_lo64(x0);
eax=M32(eax,8);
M32(edi,8)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0xcu;
M32(ebp-0xcu,0)=eax;
Ldf7da1:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ldf7d62;}
Ldf7da6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ldf7e40;}
Ldf7daf:;
esi=M32(ebp-0x18u,0);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0xdf7dbf)g_esp=esp;eax=f_828850(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xdf7dc6)g_esp=esp;f_8287c0(ecx,0);esp+=4;x0=g_x0;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x24u);
x3=x0;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
CP(0xdf7dd6)g_esp=esp;eax=f_828850(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0xdf7ddd)g_esp=esp;f_8287c0(ecx,0);esp+=4;x0=g_x0;
x2=x0;
ecx=M32(ebp,12);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x8u,0)=x0[0];
if((!(da>db))){goto Ldf7e1d;}
Ldf7dfa:;
x1=v_q(M64(ebp-0x30u,0));
x0=x2;
eax=M32(ebp-0x28u,0);
M64(ecx,0)=v_lo64(x1);
M32(ecx,8)=eax;
g_x0=x0;CP(0xdf7e11)g_esp=esp;eax=f_923830(ecx,0);esp+=4;x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
Ldf7e1d:;
x1=v_q(M64(ebp-0x3cu,0));
x0=x3;
eax=M32(ebp-0x34u,0);
M64(ecx,0)=v_lo64(x1);
M32(ecx,8)=eax;
g_x0=x0;CP(0xdf7e34)g_esp=esp;eax=f_923830(ecx,0);esp+=4;x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
Ldf7e40:;
ecx=(ebp-0x24u);
CP(0xdf7e48)g_esp=esp;eax=f_c8d600(ecx,0);esp+=4;
ecx=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(eax,8);
x0=v_d(M32(0x3990e68u,0));
M32(ecx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_df7e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ldf7e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=M32(ebp,12);
CP(0xdf7e82)g_esp=esp;eax=f_de73a0(ecx,0);esp+=4;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7ea7;}
Ldf7e87:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7e9e;}
Ldf7e8c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ldf7e97;}
Ldf7e91:;
edx=0;
esi=0;
goto Ldf7eb1;
Ldf7e97:;
edx=0;
esi=(edx+4);
goto Ldf7eb1;
Ldf7e9e:;
edx=0x8u;
esi=0;
goto Ldf7eb1;
Ldf7ea7:;
edx=0x4u;
esi=0x8u;
Ldf7eb1:;
ecx=M32(ebp,8);
x4=(V){0,0,0,0};
x3=v_d(M32(edx+ebx,0));
x0=v_d(M32(esi+ebx,0));
x1=x3;
x1=S_subss(x1,v_d(M32(edx+edi,0)));
x6=v_d(M32(edx+ecx,0));
x7=v_d(M32(esi+ecx,0));
x2=x6;
x2=S_subss(x2,v_d(M32(edx+edi,0)));
x7=S_subss(x7,v_d(M32(esi+edi,0)));
x0=S_subss(x0,v_d(M32(esi+edi,0)));
M32(ebp,8)=x2[0];
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf7f0e;}
Ldf7eff:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xdf7f09)g_esp=esp;eax=f_79f340(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldf7f0e:;
x2=v_d(M32(0x398fe6cu,0));
eax=M32(ebp,16);
x5=x2;
x4=v_d(M32(esi+ecx,0));
x5=S_divss(x5,x1);
x1=v_d(M32(esi+eax,0));
x0=v_d(M32(edx+eax,0));
x4=S_subss(x4,x1);
eax=M32(ebp,20);
x3=S_subss(x3,x0);
x6=S_subss(x6,x0);
x3=S_mulss(x3,x4);
x4=v_d(M32(esi+ebx,0));
x4=S_subss(x4,x1);
x6=S_mulss(x6,x4);
x4=(V){0,0,0,0};
x3=S_subss(x3,x6);
x3=S_mulss(x3,x5);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
M32(eax,0)=x3[0];
if((da>db)){goto Ldf7fb3;}
Ldf7f63:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Ldf7fb3;}
Ldf7f68:;
x0=S_subss(x0,v_d(M32(edx+edi,0)));
x1=S_subss(x1,v_d(M32(esi+edi,0)));
x0=S_mulss(x0,x7);
x1=S_mulss(x1,v_d(M32(ebp,8)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x5);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
M32(eax,4)=x0[0];
if((da>db)){goto Ldf7fb3;}
Ldf7f8d:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Ldf7fb3;}
Ldf7f92:;
x1=x2;
x1=S_subss(x1,x3);
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
M32(eax,8)=x1[0];
if((!(da>=db))){goto Ldf7fb3;}
Ldf7fa7:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Ldf7fb3;}
Ldf7fac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
Ldf7fb3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_df7fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
Ldf7fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x2=x0;
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ldf801c;}
Ldf7fd3:;
x3=x2;
x2=S_andps(x2,MV(0x399a950u,0));
x2=S_addsd(x2,v_q(M64(0x3990480u,0)));
x3=S_subsd(x3,x1);
{double a=v_g(x2),b=MD(0x3990e78u,0);da=a;db=b;}
x3=S_andps(x3,MV(0x399a950u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ldf8008;}
Ldf7ffe:;
x2=v_q(M64(0x398fbb0u,0));
goto Ldf8010;
Ldf8008:;
x2=S_mulsd(x2,v_q(M64(0x398fbb0u,0)));
Ldf8010:;
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
if((da>=db)){goto Ldf801c;}
Ldf8016:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;return eax;
Ldf801c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;return eax;
}

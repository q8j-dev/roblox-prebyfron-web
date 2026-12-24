#include "web.h"
u32 f_71a260(u32,u32);
u32 f_828820(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_e91c10(u32,u32);
u32 f_e91db0(u32,u32);
u32 f_eab420(u32,u32);
u32 f_eb62b0(u32,u32);
u32 f_ef8c00(u32,u32);
u32 f_f47d70(u32,u32);
u32 f_f49300(u32,u32);
u32 f_f94000(u32,u32);
u32 f_f94c70(u32,u32);
u32 f_f47aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lf47aa0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
edx=M32(ebx,12);
x4=(V){0,0,0,0};
x1=v_d(M32(edx,20));
x2=v_d(M32(edx,16));
x0=v_d(M32(edx,24));
esp-=4;M32(esp,0)=esi;
esi=(edx+16);
x2=S_mulss(x2,x2);
esp-=4;M32(esp,0)=edi;
x1=S_mulss(x1,x1);
M32(ebp-0x10u,0)=ecx;
x3=v_d(M32(0x399a940u,0));
x5=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990e68u,0));
x2=S_addss(x2,x1);
x1=v_d(M32(0x398f77cu,0));
x0=S_mulss(x0,x0);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lf47b3f;}
Lf47b13:;
x0=x2;
x2=S_andps(x2,x3);
x2=S_addss(x2,x5);
x0=S_subss(x0,x4);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x0=S_andps(x0,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lf47b32;}
Lf47b2d:;
x2=x1;
goto Lf47b36;
Lf47b32:;
x2=S_mulss(x2,x1);
Lf47b36:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto Lf47b3f;}
Lf47b3b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto Lf47b41;
Lf47b3f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
Lf47b41:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M8(ebp-0x1u,0)=(u8)ecx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lf47b79;}
Lf47b52:;
x2=x0;
x0=S_andps(x0,x3);
x0=S_addss(x0,x5);
x2=S_subss(x2,x4);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x2=S_andps(x2,x3);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lf47b70;}
Lf47b6c:;
x1=S_mulss(x1,x0);
Lf47b70:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto Lf47b79;}
Lf47b75:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lf47b7b;
Lf47b79:;
eax=(eax&0xffffff00u)|(u8)(0);
Lf47b7b:;
edi=M32(ebx,8);
M8(ebp-0x2u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ecx);
M8(ebp-0x3u,0)=(u8)eax;
ecx=M32(edi,24);
edx=M32(edi,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lf47bbc;}
Lf47b93:;
ecx=ecx-edx;
{u32 a=ecx,b=M32(0x3cec9c8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(0x3cec9c8u,0);}
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+12);
CP(0xf47bb0)g_esp=esp;eax=f_71a260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0xcu,0);
M32(edi,28)=eax;
eax=M32(edi,12);
M32(edi,8)=eax;
Lf47bbc:;
eax=M32(edi,24);
ecx=M32(edi,8);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 t=(edi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47c17;}
Lf47bd1:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0xf47bda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,8);
edx=esi;
edi=eax;
CP(0xf47be6)g_esp=esp;eax=f_f94000(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(esi,20);
ecx=ecx+0xc98u;
CP(0xf47bf9)g_esp=esp;eax=f_e91db0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
esi=M32(esi,20);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xf47c06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax-edi;
ecx=(esi+3248);
esp-=4;M32(esp,0)=eax;
CP(0xf47c14)g_esp=esp;eax=f_e91c10(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,8);
Lf47c17:;
{u8 a=M8(ebp-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47d63;}
Lf47c21:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0xf47c2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebx,12);
edi=eax;
x0=v_d(M32(esi,12));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xf47c39)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,12));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xf47c48)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(esi,4));
edx=(ebp-0x40u);
x5=v_d(M32(esi,0));
x3=x2;
x1=v_d(M32(esi,8));
x4=v_d(M32(0x398fe6cu,0));
x6=x1;
x4=S_subss(x4,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,x5);
x7=x1;
eax=M32(esi,24);
x1=S_mulss(x1,x0);
ecx=M32(ebx,8);
x7=S_mulss(x7,x5);
M32(ebp-0x14u,0)=eax;
x6=S_mulss(x6,x2);
x2=S_mulss(x2,x0);
M32(ebp-0xcu,0)=x4[0];
x3=S_mulss(x3,x4);
x7=S_mulss(x7,x4);
x6=S_mulss(x6,x4);
x4=x5;
x4=S_mulss(x4,x0);
x0=x3;
x0=S_subss(x0,x1);
x5=S_mulss(x5,x5);
x1=S_addss(x1,x3);
x5=S_mulss(x5,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x3cu,0)=x0[0];
x0=x2;
x0=S_addss(x0,x7);
M32(ebp-0x34u,0)=x1[0];
x5=S_addss(x5,v_d(M32(ebp-0x8u,0)));
x7=S_subss(x7,x2);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x0);
M32(ebp-0x40u,0)=x5[0];
M32(ebp-0x28u,0)=x7[0];
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x30u,0)=x0[0];
x0=x6;
x0=S_subss(x0,x4);
x4=S_addss(x4,x6);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x0);
M32(ebp-0x24u,0)=x4[0];
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x20u,0)=x0[0];
x0=v_q(M64(esi,16));
M64(ebp-0x1cu,0)=v_lo64(x0);
CP(0xf47d35)g_esp=esp;eax=f_f94c70(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(esi,20);
ecx=ecx+0xcd8u;
CP(0xf47d48)g_esp=esp;eax=f_e91db0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,8);
esi=M32(esi,20);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xf47d55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=eax-edi;
ecx=(esi+3312);
esp-=4;M32(esp,0)=eax;
CP(0xf47d63)g_esp=esp;eax=f_e91c10(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lf47d63:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_f47d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lf47d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3d17ff4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto Lf47dd3;}
Lf47d7f:;
edi=M32(ecx,20);
eax=0;
edx=M32(edi,9636);
edx=edx&0x40u;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lf47dd3;}
Lf47d91:;
M8(ecx,224)=(u8)eax;
esi=(ecx+220);
M32(ecx,244)=eax;
M32(ecx,252)=eax;
eax=(ebp+8);
ecx=M32(edi,8948);
ecx=ecx+0x510u;
esp-=4;M32(esp,0)=eax;
CP(0xf47dbe)g_esp=esp;eax=f_eb62b0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
edx=M32(eax,4);
esp-=4;M32(esp,0)=edx;
CP(0xf47dca)g_esp=esp;eax=f_ef8c00(ecx,edx);esp+=12;edx=RG(edx);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lf47dd3:;
eax=M32(ecx,20);
ecx=M32(eax,8948);
eax=(ebp+8);
ecx=ecx+0x510u;
esp-=4;M32(esp,0)=eax;
CP(0xf47deb)g_esp=esp;eax=f_eb62b0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=eax+0xcu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_f47e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lf47e00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,20);
eax=M32(ecx,0);
eax=M32(eax,284);
{u32 t=eax;CP(0xf47e2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf47e3b;}
Lf47e2e:;
{u8 a=M8(0x3d17ff4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47e3b;}
Lf47e37:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lf47e3d;
Lf47e3b:;
eax=(eax&0xffffff00u)|(u8)(0);
Lf47e3d:;
{u8 a=M8(0x3d033d4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47e60;}
Lf47e46:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf47e60;}
Lf47e4a:;
eax=M32(esi,20);
ecx=M32(eax,9636);
eax=0;
ecx=ecx&0x40u;
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lf4806d;}
Lf47e60:;
eax=M32(esi,192);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lf48024;}
Lf47e6e:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf48024;}
Lf47e7b:;
eax=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
edi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x8u,0)=edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf48014;}
Lf47e98:;

Lf47ea0:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47fda;}
Lf47ead:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xf47eb7)g_esp=esp;eax=f_f47d70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(eax,24);
eax=M32(esi,192);
ecx=ecx+0xeu;
{u8 a=M8(0x3d0357cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa==fb)){goto Lf47f11;}
Lf47ecf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lf47f15;}
Lf47ed3:;
{u8 a=M8(0x3d03590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa==fb)){goto Lf48016;}
Lf47ee3:;
eax=M32(ebx,12);
edx=M32(esi,20);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)edi;
ecx=ecx-eax;
eax=(eax&0xffff0000u)|(u16)((u16)edi);
{u32 t=(edx+11416);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edx+11420),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf47f11:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lf47ed3;}
Lf47f15:;
ecx=M32(esi,20);
eax=M32(ecx,0);
eax=M32(eax,284);
{u32 t=eax;CP(0xf47f22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf47f31;}
Lf47f26:;
eax=M32(edi,0);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47fba;}
Lf47f31:;
eax=M32(edi,4);
ecx=M32(esi,20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,8948);
CP(0xf47f47)g_esp=esp;eax=f_eab420(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47fa8;}
Lf47f4d:;
eax=M32(edi,4);
ecx=(esi+204);
edi=M32(ecx,12);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xf47f6e)g_esp=esp;eax=f_f49300(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf47f7a;}
Lf47f75:;
edi=M32(ebp-0x14u,0);
goto Lf47f80;
Lf47f7a:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;

Lf47f80:;
eax=M32(esi,216);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf47fa5;}
Lf47f8f:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(ebp-0x30u,0);da=a;db=b;}
edi=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf47fba;}
Lf47fa3:;
goto Lf47fa8;
Lf47fa5:;
edi=M32(ebp-0x8u,0);
Lf47fa8:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+188);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp-0x18u,0);
{u32 t=(esi+192),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
Lf47fba:;
edi=edi+0x8u;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf47ea0;}
Lf47fc9:;
edi=M32(ebp-0x4u,0);
eax=(eax&0xffff0000u)|(u16)((u16)edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf47fda:;
{u8 a=M8(0x3d03590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa==fb)){goto Lf48016;}
Lf47fe6:;
eax=M32(ebx,12);
esi=M32(esi,20);
ecx=(u16)edi;
edx=M32(eax,4);
edx=edx-M32(eax,0);
eax=(eax&0xffff0000u)|(u16)((u16)edi);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-ecx;
{u32 t=(esi+11400);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+11404),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf48014:;
edi=0;
Lf48016:;
eax=(eax&0xffff0000u)|(u16)((u16)edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf48024:;
{u8 a=M8(0x3d03590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf4806d;}
Lf4802d:;
edx=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lf4804c;}
Lf48034:;
eax=M32(edx,4);
ecx=M32(esi,20);
eax=eax-M32(edx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx+11416);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+11420),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
Lf4804c:;
{u32 a=M32(esi,188),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lf4806d;}
Lf48055:;
eax=M32(edx,4);
ecx=M32(esi,20);
eax=eax-M32(edx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx+11400);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+11404),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
Lf4806d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}

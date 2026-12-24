#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_9078e0(u32,u32);
u32 f_910980(u32,u32);
u32 f_958b90(u32,u32);
u32 f_171b530(u32,u32);
u32 f_192ed90(u32,u32);
u32 f_192f3c0(u32,u32);
u32 f_192fe80(u32,u32);
u32 f_1933690(u32,u32);
u32 f_1933770(u32,u32);
u32 f_1933870(u32,u32);
u32 f_1933fb0(u32,u32);
u32 f_19346b0(u32,u32);
u32 f_1948840(u32,u32);
u32 f_194b580(u32,u32);
u32 f_194b7c0(u32,u32);
u32 f_194c010(u32,u32);
u32 f_194c2b0(u32,u32);
u32 f_194c880(u32,u32);
u32 f_194c9f0(u32,u32);
u32 f_194ce10(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268862d(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_192f9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L192f9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192f9d8;}
L192f9cd:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192f9d8;}
L192f9d3:;
eax=M32(ecx,0);
M32(ecx,4)=eax;
L192f9d8:;
esi=M32(ebp,8);
ecx=(edi+248);
eax=M32(ecx,0);
x1=(V){0,0,0,0};
M32(ecx,4)=eax;
M64(esp,80)=v_lo64(x1);
{u8 a=M8(esi,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192fa03;}
L192f9f5:;
ecx=(esi+16);
CP(0x192f9fd)g_esp=esp;eax=f_1948840(ecx,0);esp+=4;
ecx=(edi+248);
L192fa03:;
x1=MV(0x399a120u,0);
eax=(edi+164);
x0=MV(esi,104);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
x0=S_subpd(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
MV(esp,128)=x0;
esp-=4;M32(esp,0)=ecx;
x0=v_q(M64(esi,120));
ecx=(edi+176);
x0=S_subsd(x0,x1);
M64(esp,148)=v_lo64(x0);
x0=MV(esi,128);
x0=S_addpd(x0,x1);
MV(esp,108)=x0;
x0=v_q(M64(esi,144));
x0=S_addsd(x0,x1);
M64(esp,124)=v_lo64(x0);
CP(0x192fa6e)g_esp=esp;eax=f_192ed90(ecx,0);esp+=24;
edx=esi;
{u8 a=M8(edx,216),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192fafe;}
L192fa7d:;
edx=M32(ebx,12)*0x58u;
esp=esp-0x8u;
eax=M32(edi,132);
esi=M32(ebx,8)*0x58u;
ecx=M32(ebp,8);
{u32 t=M32(edx+eax,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+eax,72);esp-=4;M32(esp,0)=t;}
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
CP(0x192faa3)g_esp=esp;eax=f_194b580(ecx,0);esp+=24;x0=g_x0;
x2=x0;
x1=(V){0,0,0,0};
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L192fe32;}
L192fab3:;
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,v_q(M64(0x3cf0ab8u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L192fe32;}
L192fad1:;
x0=x2;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L192fae0;}
L192fada:;
x0=S_sqrtsd(x0,x0);
goto L192fae5;
L192fae0:;
g_x0=x0;CP(0x192fae5)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L192fae5:;
x1=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L192fe32;}
L192faf2:;
x1=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x0=x0;return eax;
L192fafe:;
eax=M32(edi,248);
ecx=M32(edi,252);
M32(esp,72)=eax;
M32(esp,76)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192fe32;}
L192fb1a:;

L192fb20:;
esi=M32(eax,0);
x0=v_q(M64(edi,32));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L192fb6d;}
L192fb2b:;
edx=M32(edi,12);
eax=(esi+esi*2);
ecx=M32(edi,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
edx=edx+eax;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=(esp+87);
M64(esp,4)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x192fb62)g_esp=esp;eax=f_194b7c0(ecx,0);esp+=36;ecx=RG(ecx);x0=g_x0;
x1=x0;
M64(esp,88)=v_lo64(x1);
goto L192fbb0;
L192fb6d:;
ecx=M32(edi,164);
eax=(esi+1);
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=(esp+87);
M64(esp,4)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(ecx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x192fba7)g_esp=esp;eax=f_194b7c0(ecx,0);esp+=36;ecx=RG(ecx);x0=g_x0;
x1=x0;
M64(esp,88)=v_lo64(x0);
L192fbb0:;
{u32 a=M32(edi,340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=x1;
x0=S_maxsd(x0,v_q(M64(esp,80)));
M64(esp,80)=v_lo64(x0);
x0=v_q(M64(edi,32));
if((fa!=fb)){goto L192fbe2;}
L192fbcd:;
x1=v_q(M64(esp,80));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L192fe38;}
L192fbdd:;
goto L192fe19;
L192fbe2:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L192fcf7;}
L192fbec:;
edx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192fc22;}
L192fbf2:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x192fbf9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192fe44;}
L192fc06:;
x1=v_q(M64(esp,88));
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(ebx,0)=edx;
L192fc22:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L192fc53;}
L192fc26:;
eax=M32(edi,8);
ecx=(esi+esi*2);
x0=v_q(M64(eax+ecx*8,0));
x2=v_q(M64(eax+ecx*8,8));
x3=v_q(M64(eax+ecx*8,16));
eax=M32(edi,12);
x4=v_q(M64(eax+ecx*8,0));
x5=v_q(M64(eax+ecx*8,8));
x6=v_q(M64(eax+ecx*8,16));
goto L192fc7f;
L192fc53:;
ecx=M32(edi,164);
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
x0=v_q(M64(ecx-0x30u,0));
x2=v_q(M64(ecx-0x28u,0));
x3=v_q(M64(ecx-0x20u,0));
x4=v_q(M64(ecx-0x18u,0));
x5=v_q(M64(ecx-0x10u,0));
x6=v_q(M64(ecx-0x8u,0));
L192fc7f:;
eax=M32(edx,4);
M64(esp,136)=v_lo64(x1);
M64(esp,144)=v_lo64(x4);
M64(esp,152)=v_lo64(x5);
M64(esp,160)=v_lo64(x6);
M64(esp,168)=v_lo64(x0);
M64(esp,176)=v_lo64(x2);
M64(esp,184)=v_lo64(x3);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192fe03;}
L192fcca:;
M64(eax,0)=v_lo64(x1);
M64(eax,8)=v_lo64(x4);
M64(eax,16)=v_lo64(x5);
M64(eax,24)=v_lo64(x6);
M64(eax,40)=v_lo64(x2);
M64(eax,48)=v_lo64(x3);
M64(eax,32)=v_lo64(x0);
eax=eax+0x38u;
M32(edx,4)=eax;
goto L192fe13;
L192fcf7:;
{u8 a=M8(esp,71),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192fe13;}
L192fd02:;
edx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L192fd32;}
L192fd08:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x192fd0f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L192fe5c;}
L192fd1c:;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(ebx,0)=edx;
L192fd32:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L192fd63;}
L192fd36:;
eax=M32(edi,8);
ecx=(esi+esi*2);
x0=v_q(M64(eax+ecx*8,0));
x1=v_q(M64(eax+ecx*8,8));
x2=v_q(M64(eax+ecx*8,16));
eax=M32(edi,12);
x3=v_q(M64(eax+ecx*8,0));
x4=v_q(M64(eax+ecx*8,8));
x5=v_q(M64(eax+ecx*8,16));
goto L192fd8f;
L192fd63:;
ecx=M32(edi,164);
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
x0=v_q(M64(ecx-0x30u,0));
x1=v_q(M64(ecx-0x28u,0));
x2=v_q(M64(ecx-0x20u,0));
x3=v_q(M64(ecx-0x18u,0));
x4=v_q(M64(ecx-0x10u,0));
x5=v_q(M64(ecx-0x8u,0));
L192fd8f:;
eax=M32(edx,4);
x6=(V){0,0,0,0};
M64(esp,136)=v_lo64(x6);
M64(esp,144)=v_lo64(x3);
M64(esp,152)=v_lo64(x4);
M64(esp,160)=v_lo64(x5);
M64(esp,168)=v_lo64(x0);
M64(esp,176)=v_lo64(x1);
M64(esp,184)=v_lo64(x2);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192fe03;}
L192fdd9:;
M64(eax,0)=v_lo64(x6);
M64(eax,8)=v_lo64(x3);
M64(eax,16)=v_lo64(x4);
M64(eax,24)=v_lo64(x5);
M64(eax,40)=v_lo64(x1);
M64(eax,48)=v_lo64(x2);
M64(eax,32)=v_lo64(x0);
eax=eax+0x38u;
M32(edx,4)=eax;
goto L192fe13;
L192fe03:;
ecx=(esp+136);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x192fe13)g_esp=esp;eax=f_1933fb0(ecx,0);esp+=12;
L192fe13:;
x1=v_q(M64(esp,80));
L192fe19:;
eax=M32(esp,72);
eax=eax+0x4u;
M32(esp,72)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L192fe38;}
L192fe2a:;
edx=M32(ebp,8);
goto L192fb20;
L192fe32:;
x1=v_q(M64(esp,80));
L192fe38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x1;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x0=x0;return eax;
L192fe44:;
ecx=(esp+88);
CP(0x192fe4d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
CP(0x192fe5c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L192fe5c:;
ecx=(esp+88);
CP(0x192fe65)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
CP(0x192fe74)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x192fe74);
}
u32 f_192fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L192fe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x4u);
edi=edx;
esp-=4;M32(esp,0)=eax;
esi=ecx;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x4u,0)=esi;
CP(0x192fe9e)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192feac;}
L192fea7:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L192feae;}
L192feac:;
eax=M32(edi,0);
L192feae:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192feba;}
L192feb2:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L192feba:;
eax=(ebp-0x4u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x192fec9)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192fee0;}
L192fed2:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L192fee0;}
L192fed7:;
eax=M32(eax,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L192fee0:;
esp-=4;M32(esp,0)=0x377001cu;
CP(0x192feea)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x192feea);
}
u32 f_192fef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L192fef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2940u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0x192ff2b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19307ad;}
L192ff38:;
M32(ebx,0)=ebx;
M32(ebx,4)=ebx;
M32(ebx,8)=ebx;
M16(ebx,12)=0x101u;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
edi=0;
eax=M32(esi,20);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1930096;}
L192ff60:;
esi=eax;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=esi;

L192ff70:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x192ff83)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x90u,0);
edx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192ff97;}
L192ff92:;
{u32 a=edx,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L192ff99;}
L192ff97:;
ecx=ebx;
L192ff99:;
eax=esi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193007f;}
L192ffa3:;
eax=M32(ebp-0x1cu,0);
ecx=(edi+edi*2);
esi=(edx+1);
M32(ebp-0x10u,0)=esi;
eax=M32(eax,8);
x0=MV(eax+ecx*8,0);
MV(ebp-0x68u,0)=x0;
x0=v_q(M64(eax+ecx*8,16));
ecx=M32(ebp-0x14u,0);
eax=ecx;
M64(ebp-0x58u,0)=v_lo64(x0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L193007f;}
L192ffd2:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x192ffe5)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x84u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L192fff8;}
L192fff1:;
ecx=esi;
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L192fffa;}
L192fff8:;
eax=ebx;
L192fffa:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193006d;}
L192fffe:;
eax=M32(ebp-0x1cu,0);
ecx=(esi+esi*2);
eax=M32(eax,8);
x0=MV(eax+ecx*8,0);
MV(ebp-0x80u,0)=x0;
x0=v_q(M64(eax+ecx*8,16));
eax=(ebp-0x80u);
M64(ebp-0x70u,0)=v_lo64(x0);
ecx=(ebp-0x68u);
x0=v_q(M64(0x3cf0ab0u,0));
x0=S_mulsd(x0,v_q(M64(0x3cf0ac0u,0)));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x50u,0)=v_lo64(x0);
CP(0x1930042)g_esp=esp;eax=f_1933870(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
CP(0x1930049)g_esp=esp;eax=f_1933770(ecx,0);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x50u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L193006d;}
L1930059:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
SG(ebx);CP(0x1930065)g_esp=esp;eax=f_1933690(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=edi;
ebx=M32(ebp-0x24u,0);
esi=M32(ebp-0x10u,0);
L193006d:;
eax=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x10u,0)=esi;
eax=M32(eax,20);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L192ffd2;}
L193007f:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edi;
esi=eax;
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L192ff70;}
L1930093:;
esi=M32(ebp-0x1cu,0);
L1930096:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19300c0;}
L19300b3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x19300bd)g_esp=esp;eax=f_19346b0(ecx,0);esp+=12;ecx=RG(ecx);
ebx=M32(ebp-0x24u,0);
L19300c0:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if((fa<=fb)){goto L19302c0;}
L19300d1:;
edx=0;
M32(ebp-0x10u,0)=edx;
L19300d6:;
ecx=M32(esi,4);
esp=esp-0x8u;
edi=M32(esi,8);
x0=(V){0,0,0,0};
M8(ebp-0x29u,0)=0x0u;
eax=M32(edx+ecx,8);
M64(esp,0)=v_lo64(x0);
esi=(eax+eax*2);
eax=M32(edx+ecx,4);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
edx=(eax+eax*2);
eax=M32(ebp-0x10u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
eax=M32(eax+ecx,0);
ecx=(ebp-0x29u);
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1930120)g_esp=esp;eax=f_192f3c0(0,0);esp+=28;ecx=RG(ecx);
{u8 a=M8(ebp-0x29u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19302a4;}
L193012a:;
esi=M32(ebp-0x28u,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x1930143)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x90u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930187;}
L193014f:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930187;}
L1930154:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930187;}
L1930158:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x193016b)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x84u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19307ce;}
L193017b:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19307ce;}
L1930184:;
esi=M32(eax,20);
L1930187:;
eax=M32(ebp-0x40u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=edi;
ecx=(eax+esi*8);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x19301a0)g_esp=esp;eax=f_171b530(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x10u,0);
eax=M32(ecx,4);
ecx=(ebp-0x24u);
esi=M32(ebx+eax,4);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb4u);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19301c3)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xacu,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930208;}
L19301cf:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930208;}
L19301d4:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930208;}
L19301d9:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x19301ec)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xb8u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19307ce;}
L19301fc:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19307ce;}
L1930205:;
esi=M32(eax,20);
L1930208:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=edi;
ecx=(eax+esi*8);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
CP(0x1930221)g_esp=esp;eax=f_171b530(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,4);
ecx=(ebp-0x24u);
esi=M32(ebx+eax,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xccu);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1930241)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xc4u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930286;}
L193024d:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930286;}
L1930252:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930286;}
L1930257:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x193026a)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xd4u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19307ce;}
L193027a:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19307ce;}
L1930283:;
esi=M32(eax,20);
L1930286:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=edi;
ecx=(eax+esi*8);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
CP(0x193029f)g_esp=esp;eax=f_171b530(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x24u,0);
goto L19302a7;
L19302a4:;
edi=M32(ebp-0x14u,0);
L19302a7:;
esi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x10u,0);
edx=edx+0xcu;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=edx;
{u32 a=edi,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19300d6;}
L19302c0:;
edx=M32(esi,136);
edi=(esi+132);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,0);
M32(ebp-0x34u,0)=edi;
SG(edi);CP(0x19302d7)g_esp=esp;eax=f_194ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
ebx=(esi+120);
M32(edi,4)=eax;
esp=esp+0x4u;
eax=M32(ebx,4);
esi=M32(ebx,0);
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930301;}
L19302ee:;
edi=eax;
L19302f0:;
ecx=esi;
SG(ebx);CP(0x19302f7)g_esp=esp;eax=f_194c010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19302f0;}
L19302fe:;
edi=M32(ebp-0x34u,0);
L1930301:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebx,0);
M32(ebx,4)=eax;
eax=0x66666667u;
M32(ecx,116)=0x0u;
esi=M32(ecx,16);
M32(ecx,112)=esi;
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=(esi+esi*4);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1930347;}
L1930333:;
{u32 a=ecx,b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19307c9;}
L193033f:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x1930347)g_esp=esp;eax=f_194c9f0(ecx,0);esp+=8;
L1930347:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x193034f)g_esp=esp;eax=f_194c880(ecx,0);esp+=8;edx=RG(edx);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1930365;}
L1930355:;
edx=0;
L1930357:;
eax=M32(edi,0);
edx=(edx+88);
M32(eax+edx-0x58u,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1930357;}
L1930365:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x108u);
SG(ebx);CP(0x193037c)g_esp=esp;eax=f_9078e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
esi=0;
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebx,20),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19306f4;}
L1930391:;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x19303a7)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xd4u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19303ee;}
L19303b3:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19303ee;}
L19303b8:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19303ee;}
L19303bd:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x19303d0)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xc4u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19307ce;}
L19303e0:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19307ce;}
L19303e9:;
ecx=M32(eax,20);
goto L19303f0;
L19303ee:;
ecx=esi;
L19303f0:;
eax=M32(ebp-0x40u,0);
eax=M32(eax+ecx*8,0);
M32(ebp-0x18u,0)=eax;
esi=M32(eax,0);
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19306e4;}
L1930406:;

L1930410:;
eax=M32(esi,16);
ecx=(ebp-0x24u);
M32(ebp-0xa4u,0)=eax;
edi=(eax+eax*2);
eax=M32(ebx,4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x30u,0)=edi;
ebx=M32(edi+eax,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x193043e)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xb8u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930483;}
L193044a:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930483;}
L193044f:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930483;}
L1930454:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x1930467)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xacu,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19307ce;}
L1930477:;
{u32 a=ebx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L19307ce;}
L1930480:;
ebx=M32(eax,20);
L1930483:;
eax=M32(ebp-0x1cu,0);
edx=(ebp-0x24u);
ecx=M32(eax,4);
ecx=M32(edi+ecx,4);
CP(0x1930495)g_esp=esp;eax=f_192fe80(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x24u);
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,4);
eax=M32(ebp-0x30u,0);
ecx=M32(eax+ecx,8);
CP(0x19304ac)g_esp=esp;eax=f_192fe80(ecx,edx);esp+=4;
M32(ebp-0x30u,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=ebx;
M32(ebp-0x14u,0)=ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x44u,0)=edx;
ebx=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19304d6;}
L19304c5:;
if((fa>fb)){goto L19304cb;}
L19304c7:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19304d6;}
L19304cb:;
eax=0;
ecx=ebx;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x14u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L19304de;
L19304d6:;
eax=0;
ecx=edi;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
L19304de:;
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x30u,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x64u,0)=ecx;
ecx=eax;
eax=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1930502;}
L19304f4:;
if((fa>fb)){goto L19304fa;}
L19304f6:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1930502;}
L19304fa:;
edx=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
goto L1930510;
L1930502:;
edx=0;
eax=ecx;
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x14u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=eax;
eax=M32(ebp-0x10u,0);
L1930510:;
M32(ebp-0x60u,0)=edx;
edx=M32(ebp-0x44u,0);
M32(ebp-0x5cu,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L193052b;}
L193051d:;
if((fa>fb)){goto L1930523;}
L193051f:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L193052b;}
L1930523:;
eax=0;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L1930534;
L193052b:;
eax=0;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ebx;
L1930534:;
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x10u);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x10u,0)=esi;
CP(0x1930545)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19306cd;}
L1930551:;
esi=M32(ebp-0x1cu,0);
L1930554:;
eax=M32(eax,16);
edx=(ebp-0x24u);
ecx=M32(esi,4);
M32(ebp-0x9cu,0)=eax;
edi=(eax+eax*2);
ecx=M32(ecx+edi*4,0);
CP(0x193056e)g_esp=esp;eax=f_192fe80(ecx,edx);esp+=4;
ecx=M32(esi,4);
edx=(ebp-0x24u);
ebx=eax;
ecx=M32(ecx+edi*4,4);
CP(0x193057f)g_esp=esp;eax=f_192fe80(ecx,edx);esp+=4;
esi=eax;
edx=(ebp-0x24u);
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,4);
ecx=M32(ecx+edi*4,8);
CP(0x1930593)g_esp=esp;eax=f_192fe80(ecx,edx);esp+=4;
M32(ebp-0x44u,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=ebx;
M32(ebp-0x14u,0)=ecx;
edx=(u32)((i32)eax>>31);
M32(ebp-0x30u,0)=edx;
edi=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19305bd;}
L19305ac:;
if((fa>fb)){goto L19305b2;}
L19305ae:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19305bd;}
L19305b2:;
eax=0;
ecx=edi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x14u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L19305c5;
L19305bd:;
eax=0;
ecx=esi;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
L19305c5:;
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x44u,0);
edx=(u32)((i32)eax>>31);
ebx=edx;
M32(ebp-0x7cu,0)=ecx;
ecx=eax;
{u32 a=M32(ebp-0x14u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19305e6;}
L19305d8:;
if((fa>fb)){goto L19305de;}
L19305da:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19305e6;}
L19305de:;
edx=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
goto L19305f1;
L19305e6:;
edx=0;
eax=ecx;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x14u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=eax;
L19305f1:;
M32(ebp-0x78u,0)=edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x74u,0)=esi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L193060c;}
L19305fe:;
if((fa>fb)){goto L1930604;}
L1930600:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L193060c;}
L1930604:;
eax=0;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L1930614;
L193060c:;
eax=0;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=edi;
L1930614:;
M32(ebp-0x70u,0)=eax;
eax=0;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x30u,0)=eax;
L1930622:;
edi=M32(ebp+eax*8-0x68u,0);
esi=0;
ebx=M32(ebp+eax*8-0x64u,0);

L1930630:;
{u32 a=edi,b=M32(ebp+esi*8-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193068a;}
L1930636:;
{u32 a=ebx,b=M32(ebp+esi*8-0x7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193068a;}
L193063c:;
eax=(ebp-0x50u);
M32(ebp-0x50u,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4cu,0)=ebx;
CP(0x193064b)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x108u);
CP(0x1930662)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1930671;}
L1930669:;
{u32 a=eax,b=M32(ebp-0x104u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L193068a;}
L1930671:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x108u);
CP(0x193068a)g_esp=esp;eax=f_910980(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L193068a:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930630;}
L1930690:;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1930622;}
L193069c:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L19306b9;}
L19306a5:;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+104);
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
CP(0x19306b9)g_esp=esp;eax=f_194c2b0(ecx,0);esp+=12;
L19306b9:;
ecx=(ebp-0x10u);
CP(0x19306c1)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930554;}
L19306cd:;
ecx=(ebp-0x34u);
CP(0x19306d5)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x34u,0);
ebx=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930410;}
L19306e4:;
esi=M32(ebp-0x28u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1930391;}
L19306f4:;
ecx=(ebp-0xfcu);
SG(ebx);SG(edi);CP(0x19306ff)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x104u,0);
SG(ebx);CP(0x193070a)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x104u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1930719)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x40u,0);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1930779;}
L1930723:;
edi=M32(ebp-0x3cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1930755;}
L193072a:;

L1930730:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x193073d)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1930748)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x8u;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1930730;}
L1930752:;
esi=M32(ebp-0x40u,0);
L1930755:;
eax=M32(ebp-0x38u,0);
eax=eax-esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1930764)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L1930779:;
eax=M32(ebp-0x24u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x193078a)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xau;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1930799)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L19307ad:;
ecx=(ebp-0xdcu);
CP(0x19307b8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0x19307c9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L19307c9:;
CP(0x19307ce)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x19307ce);
L19307ce:;
esp-=4;M32(esp,0)=0x377001cu;
CP(0x19307d8)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x19307d8);
}

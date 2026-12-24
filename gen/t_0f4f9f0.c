#include "web.h"
u32 f_6e3df0(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_701cc0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71a2f0(u32,u32);
u32 f_7393a0(u32,u32);
u32 f_9be410(u32,u32);
u32 f_b3ca70(u32,u32);
u32 f_b3ce10(u32,u32);
u32 f_b40510(u32,u32);
u32 f_b40630(u32,u32);
u32 f_b408b0(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_e9e6b0(u32,u32);
u32 f_e9e840(u32,u32);
u32 f_e9fc20(u32,u32);
u32 f_ea07b0(u32,u32);
u32 f_f01980(u32,u32);
u32 f_f0c1c0(u32,u32);
u32 f_f3dd80(u32,u32);
u32 f_f4d020(u32,u32);
u32 f_f4f9f0(u32,u32);
u32 f_f51150(u32,u32);
u32 f_f56830(u32,u32);
u32 f_f5af10(u32,u32);
u32 f_f9ab40(u32,u32);
u32 f_10eb620(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_f4f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lf4f9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274e66du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
ecx=M32(ebx,296);
{u8 a=M8(ecx,8952),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf4fa41;}
Lf4fa22:;
eax=M32(ecx,8948);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,7280);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,384);
CP(0xf4fa41)g_esp=esp;eax=f_f9ab40(ecx,0);esp+=20;
Lf4fa41:;
eax=M32(ebp,8);
esi=M32(ebx,424);
edx=M32(ebx,408);
edi=M32(ebx,412);
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
ecx=(edx+esi);
eax=(ebx+380);
x6=v_d(ecx);
ebx=M32(ebx,404);
ecx=(edi+esi);
M32(ebp-0x18u,0)=eax;
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
x4=v_d(ecx);
M32(ebp-0x14u,0)=eax;
eax=(ebx+esi);
esi=M32(ebp-0x14u,0);
x3=S_cvtdq2ps(x3,x3);
ecx=(edx+esi);
x5=v_d(ecx);
ecx=(edi+esi);
x7=v_d(ecx);
ecx=(ebx+esi);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x2=S_cvtdq2ps(x2,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x1=S_cvtdq2ps(x1,x1);
x6=S_cvtdq2ps(x6,x6);
x4=S_cvtdq2ps(x4,x4);
x5=S_cvtdq2ps(x5,x5);
x7=S_cvtdq2ps(x7,x7);
if((!(da>=db))){goto Lf4faee;}
Lf4fac0:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto Lf4faee;}
Lf4fac5:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
edi=M32(ebp,8);
if((!(da>=db))){goto Lf4faf1;}
Lf4facd:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto Lf4faf1;}
Lf4fad9:;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto Lf4faf1;}
Lf4fade:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lf4faf1;}
Lf4fae3:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
CP(0xf4faec)g_esp=esp;eax=f_f4d020(ecx,0);esp+=8;
goto Lf4faf1;
Lf4faee:;
edi=M32(ebp,8);
Lf4faf1:;
ebx=M32(ebp-0x10u,0);
eax=M32(ebx,1324);
M32(ebp-0x1cu,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf4fbf5;}
Lf4fb07:;

Lf4fb10:;
x0=v_q(M64(esi,8));
eax=M32(esi,16);
M32(ebp-0x28u,0)=eax;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=v_q(M64(edi,0));
edi=eax;
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(esi,8));
M64(ebp-0x3cu,0)=v_lo64(x0);
eax=M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x48u,0);
edx=(u32)((i32)eax>>31);
ebx=eax;
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x44u,0);
ebx=ebx^edx;
ebx=ebx-edx;
edx=(u32)((i32)eax>>31);
ecx=eax;
ecx=ecx^edx;
ecx=ecx-edx;
edx=M32(ebp,8);
edi=edi-M32(edx,8);
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
ecx=0;
eax=(ebx-0x1u);
ebx=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lf4fbe5;}
Lf4fb7e:;
eax=M32(esi,16)*0x300000u;
ecx=M32(ebp-0x2cu,0)*0x1c00u;
ecx=ecx+eax;
eax=M32(ebp-0x30u,0)*0xbu;
ecx=ecx+eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+1372);
CP(0xf4fba8)g_esp=esp;eax=f_9be410(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf4fbb5;}
Lf4fbaf:;
ecx=M32(ebx,1376);
Lf4fbb5:;
{u32 a=ecx,b=M32(ebx,1376);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf4fbd3;}
Lf4fbbd:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+1372);
CP(0xf4fbcc)g_esp=esp;eax=f_f3dd80(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x14u,0);
M32(eax,0)=edx;
goto Lf4fbe5;
Lf4fbd3:;
edx=M32(ebp-0x14u,0);
eax=(ebp-0x18u);
ecx=ecx+0x14u;
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
Lf4fbe5:;
eax=M32(esi,0);
esi=eax;
edi=M32(ebp,8);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf4fb10;}
Lf4fbf5:;
{u8 a=M8(ebx,360),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf4fcab;}
Lf4fc02:;
{u32 a=M32(ebx,612),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lf4fcab;}
Lf4fc0f:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x40c3cc0u,0);
M32(ebp,8)=ecx;
edx=M32(ecx,180);
M32(ebp-0x1cu,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,608);
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf4fca5;}
Lf4fc44:;
eax=(esi+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0xf4fc4f)g_esp=esp;eax=f_f56830(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(esi,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf4fc67;}
Lf4fc58:;
ecx=M32(esi,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf4fcbe;}
Lf4fc62:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xf4fc67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lf4fc67:;
eax=M32(esi,4);
edx=(esi+8);
edi=M32(esi,0);
M32(eax,0)=edi;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
{u32 t=(ebx+612);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
CP(0xf4fc84)g_esp=esp;eax=f_f5af10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xf4fc8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
esi=edi;
{u32 a=edi,b=M32(ebx,608);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf4fc44;}
Lf4fc9f:;
ecx=M32(ebp,8);
edx=M32(ebp-0x1cu,0);
Lf4fca5:;
M32(ecx,180)=edx;
Lf4fcab:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lf4fcbe:;
CP(0xf4fcc3)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf4fcc3);
}
u32 f_f4fcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lf4fcd0:;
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
esp-=4;M32(esp,0)=0x274e705u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=esi;
CP(0xf4fd14)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,8);
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xf4fd25)g_esp=esp;eax=f_ea07b0(ecx,0);esp+=8;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x9cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xf4fd34)g_esp=esp;eax=f_f4f9f0(ecx,0);esp+=12;
edx=(ebp-0x18u);
ecx=edi;
CP(0xf4fd3e)g_esp=esp;eax=f_e9e840(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3d03768u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x18u,0);
M32(ebp-0xacu,0)=ecx;
if((fa==fb)){goto Lf4ffcb;}
Lf4fd54:;
eax=M32(0x3ef6688u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lf4ffcb;}
Lf4fd61:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lf4ffcb;}
Lf4fd69:;
ecx=M32(0x3ef6684u,0);
CP(0xf4fd74)g_esp=esp;eax=f_b3ca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf4ff91;}
Lf4fd7c:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
SG(ebx);CP(0xf4fd93)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M8(ebp-0x54u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x90u);
{u32 t=M32(0x3ef6688u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37fa590u;
SG(ebx);SG(edi);CP(0xf4fdd5)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef6680u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=0x37fa6b4u;
SG(ebx);SG(edi);CP(0xf4fdec)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295c084u;
ecx=(ebp-0x90u);
CP(0xf4fdfe)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf4fe13;}
Lf4fe02:;
esp-=4;M32(esp,0)=0x8u;
edx=0x37fa590u;
ecx=eax;
CP(0xf4fe10)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf4fe13:;
{u32 t=M32(0x3ef6688u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37fa6acu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xf4fe2a)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37fa6a4u;
ecx=(ebp-0x90u);
M8(ebp-0x4u,0)=0x3u;
CP(0xf4fe45)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf4fe6f;}
Lf4fe49:;
ecx=M32(esi,16);
edx=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf4fe62;}
Lf4fe60:;
esi=M32(esi,0);
Lf4fe62:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=eax;
CP(0xf4fe6c)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf4fe6f:;
ecx=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0xf4fe7b)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(0x3d03790u,0);
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37fa698u;
CP(0xf4fe93)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M8(0x3d037a0u,0);
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37fa710u;
CP(0xf4feab)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3ef6684u,0);
M32(ebp-0xa8u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M8(ebp-0xa8u,0)=0x0u;
SG(ebx);CP(0xf4fedd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37fa6f8u,0);
edx=eax;
M32(ebp-0x98u,0)=0x17u;
M32(ebp-0x94u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
ecx=M32(0x37fa708u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37fa70cu,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37fa70eu,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0xa8u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
SG(ebx);CP(0xf4ff3f)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x94u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf4ff7c;}
Lf4ff4e:;
ecx=M32(ebp-0xa8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf4ff6f;}
Lf4ff5e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf5059e;}
Lf4ff6f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xf4ff79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf4ff7c:;
ecx=(ebp-0x90u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0xf4ff8e)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x24u,0);
Lf4ff91:;
{u8 a=M8(0x3d03790u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf4ffbe;}
Lf4ff9a:;
esp-=4;M32(esp,0)=0x4u;
edx=0x37fa6d0u;
ecx=0x3u;
SG(ebx);CP(0xf4ffab)g_esp=esp;eax=f_10eb620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,296);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x10cu;
SG(ebx);CP(0xf4ffbe)g_esp=esp;eax=f_f0c1c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lf4ffbe:;
{u8 a=M8(0x3d037a0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf50589;}
Lf4ffcb:;
edx=(ebp-0x11u);
ecx=edi;
CP(0xf4ffd5)g_esp=esp;eax=f_e9e6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0xdcu,0)=0x0u;
M32(ebp-0x4u,0)=0x7u;
M32(ebp-0xe0u,0)=0x37e93ccu;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x100u;
ecx=(ebp-0xd4u);
M8(ebp-0x4u,0)=0x8u;
CP(0xf50020)g_esp=esp;eax=f_71a2f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0xd4u,0);
M32(ebp-0xd8u,0)=edx;
M32(ebp-0xc4u,0)=0x100u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M8(ebp-0xbcu,0)=0x1u;
M32(ebp-0x4u,0)=0x9u;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf5007a;}
Lf5005e:;
edx=(ebp-0xe0u);
ecx=edi;
CP(0xf5006b)g_esp=esp;eax=f_f01980(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0xd4u,0);
edi=(ebp-0xe0u);
M32(ebx,8)=edi;
Lf5007a:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=0x0u;
if((fa<=fb)){goto Lf504b0;}
Lf5008b:;

Lf50090:;
eax=M32(esi,296);
ecx=(ebp-0x20u);
edx=edi;
esi=M32(eax,108);
CP(0xf500a3)g_esp=esp;eax=f_e9fc20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lf500bd;}
Lf500aa:;
M32(ebp-0x20u,0)=0xffffffffu;
M32(ebp-0x50u,0)=0xffffffffu;
M32(ebp-0x4cu,0)=ecx;
goto Lf500e6;
Lf500bd:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf50561;}
Lf500c5:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
Lf500ca:;
edx=M32(edi,32);
eax=0;
esi=(edx+4);
{u32 a=esi,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf500e0;}
Lf500d7:;
eax=M32(edi,8);
eax=M32(edx+eax,0);
M32(edi,32)=esi;
Lf500e0:;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
Lf500e6:;
esi=M32(ebp-0x24u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xf500f4)g_esp=esp;eax=f_f51150(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(0x3d03768u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf5049a;}
Lf50101:;
{u32 a=M32(0x3ef6680u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lf5049a;}
Lf5010e:;
ecx=(ebp-0x30u);
CP(0xf50116)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0x98u);
CP(0xf5012b)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
x0=v_d(M32(0x3ef6680u,0));
esp=esp+0x4u;
x0=S_cvtdq2pd(x0,x0);
x1=v_q(M64(eax,0));
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lf5049a;}
Lf50158:;
ecx=M32(0x3ef6684u,0);
CP(0xf50163)g_esp=esp;eax=f_b3ca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lf50460;}
Lf5016b:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x28u);
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
SG(ebx);CP(0xf50182)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M8(ebp-0x54u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
ecx=(ebp-0x90u);
{u32 t=M32(0x3ef6688u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37fa590u;
SG(ebx);SG(edi);CP(0xf501c1)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3ef6680u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=0x37fa6b4u;
SG(ebx);SG(edi);CP(0xf501d8)g_esp=esp;eax=f_b40630(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295c084u;
ecx=(ebp-0x90u);
CP(0xf501ea)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf501ff;}
Lf501ee:;
esp-=4;M32(esp,0)=0x11u;
edx=0x37fa6b4u;
ecx=eax;
CP(0xf501fc)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf501ff:;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xe8u);
CP(0xf50214)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
esp=esp+0x4u;
x0=v_q(M64(eax,0));
eax=(ebp-0x48u);
{u32 t=M32(0x3ef6680u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulsd(x0,v_q(M64(0x3990910u,0)));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37fa6c8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xf5023f)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37fa6a4u;
ecx=(ebp-0x90u);
M8(ebp-0x4u,0)=0xdu;
CP(0xf5025a)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf50284;}
Lf5025e:;
ecx=M32(esi,16);
edx=0xf000u;
{u32 a=ecx,b=0xf000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf50277;}
Lf50275:;
esi=M32(esi,0);
Lf50277:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=eax;
CP(0xf50281)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Lf50284:;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf5029d;}
Lf50290:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xf5029d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lf5029d:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d03790u,0));
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37fa698u;
M8(ebp-0x11u,0)=(u8)eax;
CP(0xf502b7)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf502e5;}
Lf502bd:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x29607c4u;
eax=0x29607bcu;
if((fa==fb)){edx=eax;}
ecx=edx;
edi=(ecx+1);
Lf502d3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf502d3;}
Lf502da:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0xf502e5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lf502e5:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d037a0u,0));
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37fa710u;
M8(ebp-0x11u,0)=(u8)eax;
CP(0xf502ff)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf50332;}
Lf50305:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=0x29607c4u;
eax=0x29607bcu;
if((fa==fb)){edx=eax;}
ecx=edx;
edi=(ecx+1);

Lf50320:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lf50320;}
Lf50327:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0xf50332)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lf50332:;
esi=M32(0x3ef6684u,0);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);CP(0xf50358)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37fa6f8u,0);
edx=eax;
M32(ebp-0x38u,0)=0x17u;
M32(ebp-0x34u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
ecx=M32(0x37fa708u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37fa70cu,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37fa70eu,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x48u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
SG(ebx);CP(0xf503ae)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf503e5;}
Lf503ba:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf503d8;}
Lf503c7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf5059e;}
Lf503d8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0xf503e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf503e5:;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf5041c;}
Lf503f1:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf5040f;}
Lf503fe:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf5059e;}
Lf5040f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xf50419)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf5041c:;
ecx=(ebp-0x84u);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
SG(ebx);SG(edi);CP(0xf50439)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8cu,0);
SG(ebx);CP(0xf50444)g_esp=esp;eax=f_701cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xf50453)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,8);
esp=esp+0x4u;
esi=M32(ebp-0x24u,0);
M8(ebp-0x4u,0)=0x9u;
Lf50460:;
{u8 a=M8(0x3d03790u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf5048d;}
Lf50469:;
esp-=4;M32(esp,0)=0x4u;
edx=0x37fa754u;
ecx=0x3u;
SG(ebx);CP(0xf5047a)g_esp=esp;eax=f_10eb620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,296);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x10cu;
SG(ebx);CP(0xf5048d)g_esp=esp;eax=f_f0c1c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lf5048d:;
{u8 a=M8(0x3d037a0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf50530;}
Lf5049a:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf50090;}
Lf504aa:;
edx=M32(ebp-0xd4u,0);
Lf504b0:;
{u8 a=M8(0x3d01e88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lf50536;}
Lf504b9:;
edx=M32(ebp-0x18u,0);
ecx=(esi+1288);
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0xacu);
if((ca>=cb)){eax=ecx;}
eax=M32(eax,0);
{u32 t=(esi+1280);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,0)=eax;
ecx=(ebp-0x30u);
CP(0xf504df)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
ecx=(ebp-0xe8u);
CP(0xf504f4)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
ecx=(esi+1296);
esp=esp+0x4u;
x1=v_q(M64(eax,0));
eax=(ebp-0x30u);
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
{double a=v_g(x1),b=MD(ecx,0);da=a;db=b;}
M64(ebp-0x30u,0)=v_lo64(x1);
x1=S_addsd(x1,v_q(M64(esi,1304)));
if((!(da>db))){eax=ecx;}
x0=v_q(M64(eax,0));
M64(ecx,0)=v_lo64(x0);
M64(esi,1304)=v_lo64(x1);
Lf50530:;
edx=M32(ebp-0xd4u,0);
Lf50536:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lf50589;}
Lf50541:;
eax=M32(ebp-0xccu,0);
ecx=edx;
eax=eax-edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lf50579;}
Lf50552:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lf505a3;}
Lf5055f:;
goto Lf50579;
Lf50561:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lf500ca;}
Lf5056a:;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=0x0u;
goto Lf500e6;
Lf50579:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0xf50586)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lf50589:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lf5059e:;
SG(ebx);SG(edi);CP(0xf505a3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf505a3);
Lf505a3:;
SG(ebx);SG(edi);CP(0xf505a8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xf505a8);
}

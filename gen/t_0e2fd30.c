#include "web.h"
u32 f_704710(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_a61f30(u32,u32);
u32 f_e30870(u32,u32);
u32 f_e308e0(u32,u32);
u32 f_e30b20(u32,u32);
u32 f_e30ed0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_e2fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le2fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ef2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,16);
esi=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le2fd8a;}
Le2fd5d:;
eax=M32(ebp,8);
edx=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x1cu,0)=edx;
edx=(ebp-0x20u);
M32(ebp-0x18u,0)=eax;
CP(0xe2fd77)g_esp=esp;eax=f_e308e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
Le2fd8a:;
ebx=M32(ebp,8);
edi=0xfu;
eax=M32(ebp,12);
ecx=M32(ebp,16);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=edi;
M8(ebp-0x3cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2fde0;}
Le2fdc4:;
edx=M32(ebp,12);
Le2fdc7:;
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le2fdd5;}
Le2fdcb:;
{u32 a=M32(eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le2fdd5;}
Le2fdd0:;
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2fddd;}
Le2fdd5:;
eax=eax+0x28u;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le2fdc7;}
Le2fddd:;
edx=M32(ebp,20);
Le2fde0:;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=0x0u;
if((fa==fb)){eax=M32(ebp,16);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le2fe0c;}
Le2fdf2:;
ecx=(eax+12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2fe66;}
Le2fdf9:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le2fe01;}
Le2fdff:;
edx=M32(edx,0);
Le2fe01:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0xe2fe0a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
goto Le2fe66;
Le2fe0c:;
eax=(ebp-0x3cu);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2fe32;}
Le2fe13:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le2fe1b;}
Le2fe19:;
edx=M32(edx,0);
Le2fe1b:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
CP(0xe2fe27)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x44u,0);
ebx=M32(ebp-0x48u,0);
goto Le2fe35;
Le2fe32:;
edx=M32(ebp,12);
Le2fe35:;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2fe57;}
Le2fe3d:;
M32(eax,8)=ecx;
ecx=(eax+12);
M32(eax,0)=ebx;
M32(eax,4)=edx;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xe2fe51)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(esi+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Le2fe63;
Le2fe57:;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xe2fe63)g_esp=esp;eax=f_e30ed0(ecx,0);esp+=12;edx=RG(edx);
Le2fe63:;
edi=M32(ebp-0x28u,0);
Le2fe66:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le2fe9e;}
Le2fe72:;
ecx=M32(ebp-0x3cu,0);
eax=(edi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le2fe8e;}
Le2fe81:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le2feb1;}
Le2fe8e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe2fe9b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le2fe9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
Le2feb1:;
SG(ebx);SG(edi);CP(0xe2feb6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe2feb6);
}
u32 f_e2fec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le2fec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273ef5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=0x66666667u;
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x10u,0)=0x1u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Le2ff34;}
Le2ff25:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le2ff5e;}
Le2ff2c:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xe2ff34)g_esp=esp;eax=f_e30870(ecx,edx);esp+=8;
Le2ff34:;
M8(ebp-0x14u,0)=0x0u;
ecx=(ebp-0x14u);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0xe2ff49)g_esp=esp;eax=f_e30b20(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le2ff5e:;
CP(0xe2ff63)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe2ff63);
}
u32 f_e2ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Le2ff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(ebp+8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0xe2ff84)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0xe2ff94)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le2ff9e;}
Le2ff9b:;
esi=M32(edi,4);
Le2ff9e:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2ffed;}
Le2ffa3:;
esi=M32(esi,16);
edi=M32(esi,0);
esi=M32(esi,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2ffed;}
Le2ffaf:;
ebx=M32(ebp,16);
Le2ffb2:;
eax=M32(esi-0x4u,0);
esi=esi+0xfffffffcu;
x0=v_q(M64(eax,24));
ecx=M32(eax,32);
eax=M32(ebx,4);
M64(ebp-0x10u,0)=v_lo64(x0);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le2ffdd;}
Le2ffd0:;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
{u32 t=(ebx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto Le2ffe9;
Le2ffdd:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xe2ffe9)g_esp=esp;eax=f_a61f30(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Le2ffe9:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le2ffb2;}
Le2ffed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}

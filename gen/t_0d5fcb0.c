#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_c12b20(u32,u32);
u32 f_c3d5f0(u32,u32);
u32 f_d82790(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_d5fcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld5fcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37d4d84u;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5fcfc;}
Ld5fcd8:;
eax=M32(esi,100);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd5fce7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
Ld5fcfc:;
ecx=esi;
CP(0xd5fd03)g_esp=esp;eax=f_d82790(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld5fd19;}
Ld5fd09:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd5fd16)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld5fd19:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d5fd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld5fd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=0x1828u;
esp=esp-0x1828u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
edi=ecx;
M32(esp,28)=edi;
eax=M32(eax,4);
ecx=M32(edi,4);
M32(esp,24)=ecx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld5fd79;}
Ld5fd70:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld5fec4;}
Ld5fd79:;
M32(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
ecx=M32(ecx,8);
CP(0xd5fd99)g_esp=esp;eax=f_c3d5f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,132);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld5fdcd;}
Ld5fda3:;
x0=v_d(ecx);
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(esp,32)=x0[0];
goto Ld5fe29;
Ld5fdcd:;
eax=M32(edi,4);
ecx=ecx+0x58u;
x1=v_d(M32(0x398fc00u,0));
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax,8);
ecx=ecx+M32(eax,1856);
x2=MV(ecx,0);
ecx=M32(edi,132);
x0=x2;
x0=S_mulss(x0,x1);
M32(esp,32)=x0[0];
x0=x2;
x0=S_shufps(x0,x2,85);
x0=S_mulss(x0,x1);
M32(esp,36)=x0[0];
x0=x2;
x0=S_shufps(x0,x2,170);
x0=S_mulss(x0,x1);
x2=S_shufps(x2,x2,255);
M32(esp,44)=x2[0];
M32(esp,40)=x0[0];
Ld5fe29:;
eax=M32(ebp,16);
eax=M32(eax,4);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld5fe41;}
Ld5fe34:;
edx=M32(esi,0);
ecx=(eax+24);
eax=eax+0x8u;
edx=edx+0x58u;
goto Ld5fe75;
Ld5fe41:;
edx=(eax+24);
ecx=ecx&0x1fu;
eax=eax+0x8u;
M32(esp,16)=edx;
edx=M32(esi,0);
M32(esp,20)=eax;
edx=edx+0x58u;
eax=M32(edi,4);
eax=M32(eax,8);
eax=M32(eax,1856);
{u32 a=M32(eax+ecx*4,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld5fe92;}
Ld5fe6d:;
ecx=M32(esp,16);
eax=M32(esp,20);
Ld5fe75:;
edi=(esp+12);
M16(esp,12)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M8(esp,26)=0x0u;
{u32 t=M32(edx,0);CP(0xd5fe8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,28);
goto Ld5feb0;
Ld5fe92:;
eax=(esp+12);
M16(esp,12)=0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(esp,28);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M8(esp,26)=0x0u;
{u32 t=M32(edx,0);CP(0xd5feb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld5feb0:;
eax=M32(esi,0);
ecx=(esp+32);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xdu;
ecx=esi;
{u32 t=M32(eax,68);CP(0xd5fec0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,24);
Ld5fec4:;
{u8 a=M8(ecx,228),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld5ff94;}
Ld5fed1:;
eax=M32(edi,92);
edi=M32(edi,96);
edi=edi-eax;
M32(esp,24)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(esp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5ff65;}
Ld5fee8:;
eax=M32(ecx,172);
edx=(esp+56);
esi=M32(esp,24);
M32(esp,16)=eax;
M32(esp,20)=edi;

Ld5ff00:;
eax=M32(esi,0);
esi=(esi+4);
edx=(edx+48);
ecx=(eax+eax*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esp,16);
eax=M32(ecx,0);
M32(edx-0x38u,0)=eax;
eax=M32(ecx,4);
M32(edx-0x34u,0)=eax;
eax=M32(ecx,8);
M32(edx-0x30u,0)=eax;
eax=M32(ecx,36);
M32(edx-0x2cu,0)=eax;
eax=M32(ecx,12);
M32(edx-0x28u,0)=eax;
eax=M32(ecx,16);
M32(edx-0x24u,0)=eax;
eax=M32(ecx,20);
M32(edx-0x20u,0)=eax;
eax=M32(ecx,40);
M32(edx-0x1cu,0)=eax;
eax=M32(ecx,24);
M32(edx-0x18u,0)=eax;
eax=M32(ecx,28);
M32(edx-0x14u,0)=eax;
eax=M32(ecx,32);
M32(edx-0x10u,0)=eax;
eax=M32(ecx,44);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld5ff00;}
Ld5ff5e:;
esi=M32(ebp,8);
edi=M32(esp,12);
Ld5ff65:;
edx=M32(esi,0);
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,68);CP(0xd5ff7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,28);
edi=M32(ebp,24);
eax=M32(ecx,96);
eax=eax-M32(ecx,92);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld5ff97;
Ld5ff94:;
edi=M32(ebp,24);
Ld5ff97:;
eax=M32(ebp,16);
ecx=esi;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,8);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,96);CP(0xd5ffb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
ecx=(edi+16);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0xd5ffce)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_d5ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
Ld5ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,92);
x6=v_d(M32(ecx,108));
x6=S_addss(x6,v_d(M32(ecx,120)));
x2=v_d(M32(0x398fc00u,0));
eax=M32(eax,0);
x1=v_d(M32(ecx,116));
x1=S_addss(x1,v_d(M32(ecx,104)));
x6=S_mulss(x6,x2);
edx=(eax+eax*2);
eax=M32(ecx,4);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x1=S_mulss(x1,x2);
edx=edx+M32(eax,172);
x6=S_shufps(x6,x6,0);
eax=M32(ebp,8);
x1=S_shufps(x1,x1,0);
x5=MV(edx,0);
x3=MV(edx,16);
x4=MV(edx,32);
x0=x5;
x0=S_shufps(x0,x3,197);
x0=S_shufps(x0,x0,248);
x6=S_mulps(x6,x0);
x0=x5;
x0=S_shufps(x0,x3,172);
x1=S_mulps(x1,x0);
x0=v_d(M32(ecx,112));
x0=S_addss(x0,v_d(M32(ecx,124)));
x5=S_shufps(x5,x3,90);
x6=S_addps(x6,x1);
x5=S_shufps(x5,x4,8);
x4=S_shufps(x4,x4,57);
x0=S_mulss(x0,x2);
x0=S_shufps(x0,x0,0);
x5=S_mulps(x5,x0);
x6=S_addps(x6,x5);
x6=S_addps(x6,x4);
x1=x6;
x0=x6;
x1=S_shufps(x1,x6,85);
x1=S_subss(x1,v_d(M32(eax,4)));
x0=S_shufps(x0,x6,170);
x6=S_subss(x6,v_d(M32(eax,0)));
x0=S_subss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x6=S_mulss(x6,v_d(M32(eax,16)));
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x6);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x0);
M32(ebp,8)=x1[0];
fp_push((double)MF(ebp,8));
MF(ebp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp,8));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld600d5;}
Ld600c7:;
M32(ebp,8)=0x0u;
fp_push((double)MF(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Ld600d5:;
M32(ebp,8)=x1[0];
fp_push((double)MF(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

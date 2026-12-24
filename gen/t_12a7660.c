#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_7ef5d0(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_8ae940(u32,u32);
u32 f_914830(u32,u32);
u32 f_989240(u32,u32);
u32 f_98d370(u32,u32);
u32 f_a6b350(u32,u32);
u32 f_de9350(u32,u32);
u32 f_e78340(u32,u32);
u32 f_128a790(u32,u32);
u32 f_12a35d0(u32,u32);
u32 f_12a3a60(u32,u32);
u32 f_12a7ec0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_12a7660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x384567cu;
if(((i8)fr==0)){goto L12a7697;}
L12a7687:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x12a7694)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12a7697:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12a76b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a76b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3845644u;
if(((i8)fr==0)){goto L12a76e7;}
L12a76d7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x12a76e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12a76e7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12a7700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3845660u;
if(((i8)fr==0)){goto L12a7737;}
L12a7727:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x12a7734)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12a7737:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12a7750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x384560cu;
if(((i8)fr==0)){goto L12a7787;}
L12a7777:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x12a7784)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12a7787:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12a77a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a77a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3845628u;
if(((i8)fr==0)){goto L12a77d7;}
L12a77c7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x12a77d4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12a77d7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12a77f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L12a77f0:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x12a77f6)g_esp=esp;eax=f_12a3a60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_12a7800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7813)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,44);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7830)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7880;}
L12a7839:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844d88u;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a786f)g_esp=esp;eax=f_98d370(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845400u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7880:;
ecx=(ebp-0x10u);
CP(0x12a7888)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7896)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7896);
}
u32 f_12a78a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a78a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a78b3)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,44);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a78d0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7920;}
L12a78d9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844d6cu;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a790f)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845448u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7920:;
ecx=(ebp-0x10u);
CP(0x12a7928)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7936)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7936);
}
u32 f_12a7940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7953)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,40);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7970)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a79c0;}
L12a7979:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844c8cu;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a79af)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845448u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a79c0:;
ecx=(ebp-0x10u);
CP(0x12a79c8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a79d6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a79d6);
}
u32 f_12a79e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a79e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a79f3)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,36);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7a10)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7a54;}
L12a7a19:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844ce0u;
x0=v_q(M64(ebp,16));
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
eax=M32(ebp,8);
M32(ecx,20)=eax;
esp-=4;M32(esp,0)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7a43)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845370u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L12a7a54:;
ecx=(ebp-0x10u);
CP(0x12a7a5c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7a6a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7a6a);
}
u32 f_12a7a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7a83)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,32);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7aa0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7ae4;}
L12a7aa9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844cc4u;
x0=v_q(M64(ebp,16));
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
eax=M32(ebp,8);
M32(ecx,20)=eax;
esp-=4;M32(esp,0)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7ad3)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845448u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L12a7ae4:;
ecx=(ebp-0x10u);
CP(0x12a7aec)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7afa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7afa);
}
u32 f_12a7b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7b13)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,44);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7b30)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7b80;}
L12a7b39:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844d50u;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7b6f)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x384557cu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7b80:;
ecx=(ebp-0x10u);
CP(0x12a7b88)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7b96)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7b96);
}
u32 f_12a7ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7bb3)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,44);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7bd0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7c20;}
L12a7bd9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844d34u;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7c0f)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38455c4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7c20:;
ecx=(ebp-0x10u);
CP(0x12a7c28)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7c36)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7c36);
}
u32 f_12a7c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7c53)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,40);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7c70)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7cc0;}
L12a7c79:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844be4u;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7caf)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845448u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7cc0:;
ecx=(ebp-0x10u);
CP(0x12a7cc8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7cd6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7cd6);
}
u32 f_12a7ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7cf3)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,44);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7d10)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7d60;}
L12a7d19:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=0x3844c70u;
x0=v_q(M64(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7d4f)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845370u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7d60:;
ecx=(ebp-0x10u);
CP(0x12a7d68)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7d76)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7d76);
}
u32 f_12a7d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7d93)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,44);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7db0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7e02;}
L12a7db9:;
M32(ecx,0)=0x3844e68u;
x0=v_q(M64(ebp,16));
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
esp-=4;M32(esp,0)=0x3789f68u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7df1)g_esp=esp;eax=f_989240(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845328u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7e02:;
ecx=(ebp-0x10u);
CP(0x12a7e0a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7e18)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7e18);
}
u32 f_12a7e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L12a7e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
CP(0x12a7e33)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
x0=MV(ebp,40);
esp=esp-0x10u;
ebx=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
edi=esp;
esp-=4;M32(esp,0)=0x28u;
MV(edx,0)=x0;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x12a7e50)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7ea2;}
L12a7e59:;
M32(ecx,0)=0x3844ea0u;
x0=v_q(M64(ebp,16));
M64(ecx,8)=v_lo64(x0);
eax=M32(ebp,24);
M32(ecx,16)=eax;
x0=v_q(M64(ebp,28));
M64(ecx,24)=v_lo64(x0);
eax=M32(ebp,36);
esp-=4;M32(esp,0)=0x3789f68u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ecx,32)=eax;
M32(edi,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x12a7e91)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x3845534u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
L12a7ea2:;
ecx=(ebp-0x10u);
CP(0x12a7eaa)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x12a7eb8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12a7eb8);
}
u32 f_12a7ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12a7ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277cbc5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
{u32 a=M32(ecx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L12a80f5;}
L12a7eeb:;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7ef6;}
L12a7ef2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12a7ef6:;
eax=M32(ecx,52);
esi=M32(ecx,48);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12a80d0;}
L12a7f1c:;

L12a7f20:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7f2b;}
L12a7f27:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12a7f2b:;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x30u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
ebx=M32(ecx,12);
CP(0x12a7f48)g_esp=esp;eax=f_12a35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M16(ebx,512);
ebx=0;
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa<=fb)){ebx=eax;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a8031;}
L12a7f71:;
ecx=M32(ebx,196);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7fb6;}
L12a7f7d:;
edx=M32(ecx,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a7fb6;}
L12a7f84:;
edx=M32(edx,32);
ecx=(edx-0x8u);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=ecx,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L12a7fb6;}
L12a7f92:;
eax=M32(edx,36);
ecx=M32(eax,28);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L12a7fb4;}
L12a7fa3:;
eax=M32(ecx,388);
ecx=(eax-0x70u);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
goto L12a7fb6;
L12a7fb4:;
eax=0;
L12a7fb6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr==0)){ebx=eax;}
eax=M32(ebp,8);
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x14u,0)=ebx;
eax=M32(eax,0);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x12a7fd4)g_esp=esp;eax=f_e78340(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L12a808c;}
L12a7fdc:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x12a7fe8)g_esp=esp;eax=f_a6b350(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebx,0);
ebx=M32(ebx,196);
eax=M32(eax,312);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
eax=M32(eax,4);
M32(ebp-0x18u,0)=eax;
eax=(ebx+48);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&eax;
ecx=ebx;
CP(0x12a8012)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
eax=(ebx+168);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x12a8025)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);CP(0x12a802f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L12a808c;
L12a8031:;
ebx=M32(eax,12);
CP(0x12a8039)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(ebx,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp-0x14u,0);}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a808c;}
L12a805f:;
eax=M32(ebp,8);
edx=(ebp-0x94u);
esp-=4;M32(esp,0)=edx;
ebx=M32(eax,4);
eax=M32(ecx,0);
{u32 t=M32(eax,216);CP(0x12a8074)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x12a8080)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x12a808c)g_esp=esp;eax=f_128a790(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L12a808c:;
M8(ebp-0x4u,0)=0x0u;
ebx=M32(ebp-0x20u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a80b8;}
L12a8097:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12a80b8;}
L12a80a1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x12a80a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12a80b8;}
L12a80b1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x12a80b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12a80b8:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
CP(0x12a80c2)g_esp=esp;eax=f_12a7ec0(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L12a7f20;}
L12a80cd:;
ebx=ebx|0xffffffffu;
L12a80d0:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a80f5;}
L12a80d7:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12a80f5;}
L12a80e0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12a80e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L12a80f5;}
L12a80ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12a80f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12a80f5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

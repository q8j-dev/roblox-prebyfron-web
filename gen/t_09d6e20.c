#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_702020(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7ee820(u32,u32);
u32 f_7ef750(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fa470(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_88a950(u32,u32);
u32 f_98d810(u32,u32);
u32 f_990a60(u32,u32);
u32 f_999b70(u32,u32);
u32 f_9a3750(u32,u32);
u32 f_9b3900(u32,u32);
u32 f_9c3610(u32,u32);
u32 f_9d4330(u32,u32);
u32 f_9d4780(u32,u32);
u32 f_9d4b40(u32,u32);
u32 f_9d5bc0(u32,u32);
u32 f_9d6f60(u32,u32);
u32 f_9d7460(u32,u32);
u32 f_9d7c80(u32,u32);
u32 f_aa98f0(u32,u32);
u32 f_1a5c7b0(u32,u32);
u32 f_1a5d710(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26885ed(u32,u32);
u32 f_268860d(u32,u32);
u32 f_268862d(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26b76e6(u32,u32);
u32 f_9d6e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9d6e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x9d6e35)g_esp=esp;eax=f_9d6f60(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_9d6e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L9d6e40:;
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d6e6b;}
L9d6e46:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(edx,16);
if((ca<cb)){goto L9d6e52;}
L9d6e50:;
edx=M32(edx,0);
L9d6e52:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto L9d6e5d;}
L9d6e5b:;
ecx=M32(ecx,0);
L9d6e5d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x9d6e66)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L9d6e6b:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_9d6e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L9d6e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d6e9e;}
L9d6e7c:;
eax=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d6eaa;}
L9d6e83:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L9d6e8e;}
L9d6e8c:;
eax=M32(eax,0);
L9d6e8e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x9d6e97)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9d6e9e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x9d6ea6)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,24)=0x1u;
L9d6eaa:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_9d6ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L9d6ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
CP(0x9d6ee9)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
eax=eax&M32(ebx,24);
edx=M32(ebx,12);
ecx=(edx+eax*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d6f0f;}
L9d6ef9:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d6f07;}
L9d6efd:;
eax=M32(ebx,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L9d6f17;
L9d6f07:;
eax=M32(esi,4);
M32(ecx,4)=eax;
goto L9d6f17;
L9d6f0f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d6f1a;}
L9d6f13:;
eax=M32(esi,0);
M32(ecx,0)=eax;
L9d6f17:;
esi=M32(ebp,12);
L9d6f1a:;
edi=M32(esi,0);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,4);
M32(eax,0)=edi;
eax=M32(ebp,12);
eax=M32(eax,4);
M32(edi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9d6f3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_9d6f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9d6f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2708e15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x9d6f89)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x9d6f99)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d6fbc;}
L9d6fa0:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9d6fbc:;
{u32 a=M32(edi,8),b=0x6666666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d7133;}
L9d6fc9:;
eax=(edi+4);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0x9d6fe7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d713d;}
L9d6ff7:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(esi,8)=eax;
M32(esi,12)=ecx;
M32(ebp-0x20u,0)=esi;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,16)=0x1u;
M8(esi,24)=0x0u;
M32(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9d70d6;}
L9d7088:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x9d7094)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x9d7099)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9d70b8;}
L9d70a7:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9d70b6;}
L9d70af:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9d70b8;}
L9d70b6:;
ebx=ecx;
L9d70b8:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x9d70c0)g_esp=esp;eax=f_7fa470(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x9d70d2)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L9d70d9;
L9d70d6:;
edx=M32(ebp-0x1cu,0);
L9d70d9:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x10u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L9d7104;}
L9d70ff:;
M32(ecx+eax*8,0)=esi;
goto L9d7113;
L9d7104:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d710d;}
L9d7108:;
M32(ecx+eax*8,0)=esi;
goto L9d7117;
L9d710d:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7117;}
L9d7113:;
M32(ecx+eax*8,4)=esi;
L9d7117:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9d7133:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x9d713d)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9d713d);
L9d713d:;
ecx=(ebp-0x30u);
CP(0x9d7145)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x9d7153)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9d7153);
}
u32 f_9d7160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9d7160:;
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
esp-=4;M32(esp,0)=0x270bc45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=eax;
edx=M32(edi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d71db;}
L9d71a5:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d72a2;}
L9d71ad:;
eax=M32(esi,8);
ecx=M32(esi,12);
M32(edx,8)=eax;
M32(edx,12)=ecx;
x0=MV(esi,16);
MV(edx,16)=x0;
eax=M32(esi,32);
M32(edx,32)=eax;
esi=M32(ebx,8);
edx=M32(edx,0);
eax=M32(ebp-0x14u,0);
esi=M32(esi,0);
M32(ebx,8)=esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d71a5;}
L9d71d8:;
ecx=M32(ebp-0x18u,0);
L9d71db:;
M32(ebp-0x40u,0)=ecx;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d72ee;}
L9d71ee:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0x9d7206)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7362;}
L9d7213:;
x0=MV(esi,8);
ecx=0x1u;
M32(ebp-0x20u,0)=0x0u;
edx=edi;
M32(ebp-0x34u,0)=edi;
MV(edi,8)=x0;
M32(ebp-0x38u,0)=edx;
x0=MV(esi,24);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
MV(edi,24)=x0;
esi=M32(esi,0);
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d72f4;}
L9d7248:;

L9d7250:;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0x9d725e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7362;}
L9d7269:;
x0=MV(esi,8);
ecx=M32(ebp-0x38u,0);
edx=eax;
M32(ebp-0x20u,0)=0x0u;
MV(eax,8)=x0;
M32(ebp-0x38u,0)=edx;
x0=MV(esi,24);
MV(eax,24)=x0;
M32(ecx,0)=eax;
M32(eax,4)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=M32(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7250;}
L9d72a0:;
goto L9d72f4;
L9d72a2:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d734d;}
L9d72aa:;
eax=M32(edx,4);
M32(ebp-0x14u,0)=0x0u;
M32(eax,0)=edi;
M32(edi,4)=eax;

L9d72c0:;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x9d72cf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x14u,0)=eax;
edx=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d72c0;}
L9d72e6:;
ecx=M32(ebp-0x18u,0);
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
goto L9d734d;
L9d72ee:;
edi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
L9d72f4:;
esi=M32(ebp-0x18u,0);
eax=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7315;}
L9d7300:;
eax=M32(eax,4);
M32(edi,4)=eax;
M32(eax,0)=edi;
eax=M32(ebp-0x1cu,0);
M32(edx,0)=eax;
M32(eax,4)=edx;
{u32 t=(esi+4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0;
L9d7315:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d734d;}
L9d7320:;
M32(edi,4)=0x0u;
M32(edx,0)=0x0u;

L9d7330:;
esp-=4;M32(esp,0)=edi;
edi=M32(edi,0);
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x9d733f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9d7330;}
L9d734d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L9d7362:;
ecx=(ebp-0x30u);
CP(0x9d736a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x9d7378)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9d7378);
}
u32 f_9d7380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9d7380:;
eax=0x3d27dc8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_9d7390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9d7390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
ecx=ecx+0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x9d73a4)g_esp=esp;eax=f_9d7460(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_9d73b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L9d73b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3790b1cu;
x0=v_q(M64(ecx,4));
M64(eax,4)=v_lo64(x0);
ecx=M32(ecx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_9d73d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9d73d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9d744e;}
L9d73e3:;
ecx=M32(edi,8);
eax=0x1fffffffu;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9d7403;}
L9d73fc:;
esi=0x1fffffffu;
goto L9d740a;
L9d7403:;
esi=esi+ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=ebx;}
L9d740a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7429;}
L9d740e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x9d7415)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L9d7429:;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9d7453;}
L9d7431:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x9d743a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
M32(edi,4)=eax;
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L9d744e:;
CP(0x9d7453)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9d7453);
L9d7453:;
CP(0x9d7458)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x9d7458);
}
u32 f_9d7460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9d7460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f814du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(edx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d74a1;}
L9d749d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9d74a1:;
eax=M32(esi,0);
esi=M32(esi,4);
M32(ebp,8)=eax;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=esi;
edx=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x28u);
CP(0x9d74c0)g_esp=esp;eax=f_9b3900(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d74d1;}
L9d74c6:;
ecx=edi;
CP(0x9d74cd)g_esp=esp;eax=f_990a60(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
goto L9d7500;
L9d74d1:;
eax=M32(ebp-0x28u,0);
eax=eax+0xfffffff7u;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9d74ee;}
L9d74dc:;
eax=M8(eax+0x9d75d8u,0);
switch(eax){case 0:goto L9d74ea;default:BADJMP(0x9d74e3,eax);}
L9d74ea:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L9d74f0;
L9d74ee:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L9d74f0:;
ecx=edi;
CP(0x9d74f7)g_esp=esp;eax=f_990a60(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ebx=M32(ebp-0x10u,0);
if(!((i8)fr==0)){goto L9d7509;}
L9d7500:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9d7518;}
L9d7504:;
goto L9d759e;
L9d7509:;
eax=M32(ebx,0);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d759e;}
L9d7514:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9d7526;}
L9d7518:;
eax=M32(ebx,4);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d759e;}
L9d7520:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d759e;}
L9d7526:;
esp-=4;M32(esp,0)=0x378432cu;
edx=(ebp-0x20u);
M32(ebp-0x34u,0)=0x0u;
ecx=(ebp-0x30u);
CP(0x9d753d)g_esp=esp;eax=f_999b70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d7550;}
L9d7546:;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
goto L9d755c;
L9d7550:;
ecx=0x1u;
M32(ebp-0x24u,0)=0x0u;
L9d755c:;
M32(ebp-0x44u,0)=ecx;
edx=edi;
ecx=(ebp-0x28u);
CP(0x9d7569)g_esp=esp;eax=f_9b3900(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x3784320u;
edx=(ebp-0x20u);
ecx=(ebp-0x28u);
eax=M32(eax,0);
M32(ebp-0x38u,0)=eax;
CP(0x9d757e)g_esp=esp;eax=f_9d4b40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
esp=esp+0x4u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x40u,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
CP(0x9d759e)g_esp=esp;eax=f_9d5bc0(ecx,0);esp+=16;edx=RG(edx);
L9d759e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d75c3;}
L9d75a2:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d75c3;}
L9d75ae:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9d75b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L9d75c3;}
L9d75bc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9d75c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9d75c3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_9d75f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9d75f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f368bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x10u,0)=esi;
eax=M32(edi,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x9d7631)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7724;}
L9d763c:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp,8)=eax;
SG(ebx);CP(0x9d766e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d773a;}
L9d7679:;
ecx=(ebp+8);
M32(esi,12)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(esi,16)=edx;
M32(esi,20)=edx;
CP(0x9d7690)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(esi,4);
esp=esp+0x4u;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(edi,4)=ecx;
ecx=M32(esi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(edi,8)=ecx;
ecx=M32(esi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(edi,12)=ecx;
ecx=M32(esi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(edi,16)=ecx;
ecx=M32(esi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(edi,20)=ecx;
M32(edi,24)=0x7u;
M32(esi,24)=eax;
eax=M32(edi,28);
M32(edi,28)=0x8u;
M32(esi,28)=eax;
ecx=M32(edi,36);
eax=M32(edi,32);
edx=M32(edi,40);
M32(edi,40)=0x0u;
M32(edi,36)=0x0u;
M32(edi,32)=0x0u;
M32(esi,32)=eax;
eax=esi;
M32(esi,36)=ecx;
ecx=M32(ebp-0xcu,0);
M32(esi,40)=edx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9d7724:;
ecx=(ebp-0x1cu);
CP(0x9d772c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x9d773a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L9d773a:;
ecx=(ebp-0x28u);
CP(0x9d7742)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x9d7750)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9d7750);
}
u32 f_9d7760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L9d7760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x9d776f)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=eax;
if((ca<cb)){goto L9d7779;}
L9d7777:;
esi=M32(esi,0);
L9d7779:;
eax=(ebp-0x4u);
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x9d7789)g_esp=esp;eax=f_26b76e6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d77a4;}
L9d7794:;
{u32 a=M32(edi,0),b=0x22u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L9d77ae;}
L9d779b:;
x0=v_d(M32(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L9d77a4:;
esp-=4;M32(esp,0)=0x3790b50u;
CP(0x9d77ae)g_esp=esp;eax=f_26885ed(0,0);esp=RG(esp);
TRAP(0x9d77ae);
L9d77ae:;
esp-=4;M32(esp,0)=0x3790b34u;
CP(0x9d77b8)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x9d77b8);
}
u32 f_9d77c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9d77c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270bc85u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
edx=M32(ebp,8);
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37842c4u;
CP(0x9d77ee)g_esp=esp;eax=f_9d4780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d79ef;}
L9d7806:;
edi=M32(ecx,0);
eax=0x38e38e39u;
ecx=M32(ecx,4);
esi=0;
ecx=ecx-edi;
M32(ebp-0x18u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x1cu,0)=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L9d79ef;}
L9d782c:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
L9d7831:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9d7a34;}
L9d7839:;
esi=M32(ecx+edi,0);
SG(ebx);CP(0x9d7841)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d79ba;}
L9d7849:;
esi=M32(ebp-0x14u,0);
esi=M32(esi+edi,0);
SG(ebx);CP(0x9d7854)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d79ba;}
L9d785c:;
eax=M32(ebp-0x14u,0);
esi=M32(eax+edi,0);
SG(ebx);CP(0x9d7867)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7a2a;}
L9d786f:;
ecx=M32(ebp-0x14u,0);
edi=edi+0x8u;
eax=M32(ebp-0x1cu,0);
edx=0;
edi=edi+ecx;
{u32 a=M32(ecx+eax,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=edx;}
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d788e;}
L9d788a:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9d788e:;
eax=M32(edi,0);
edi=M32(edi,4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=0x377b3f4u;
edx=(ebp-0x28u);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x30u);
CP(0x9d78ad)g_esp=esp;eax=f_9d4330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d796d;}
L9d78be:;
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0x295d0e8u;
M8(ebp-0xeu,0)=0x0u;
ecx=(ebp-0x28u);
CP(0x9d78d7)g_esp=esp;eax=f_98d810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x20u,0)=edx;
esi=eax;
ecx=(ebp-0x30u);
eax=(ebp-0xeu);
edx=0x295d0e8u;
esp-=4;M32(esp,0)=eax;
CP(0x9d78f0)g_esp=esp;eax=f_98d810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d796d;}
L9d78fc:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d796d;}
L9d7902:;
esp-=4;M32(esp,0)=0x37842bcu;
edx=(ebp-0x28u);
ecx=(ebp-0x48u);
CP(0x9d7912)g_esp=esp;eax=f_9d4330(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x40u,0)=esi;
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7a25;}
L9d7936:;
eax=M32(ecx,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x9d7947)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x44u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d796d;}
L9d794e:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d796d;}
L9d7957:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9d795d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d796d;}
L9d7966:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9d796d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9d796d:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7993;}
L9d7974:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d7993;}
L9d797d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9d7983)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d7993;}
L9d798c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9d7993)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9d7993:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d79ba;}
L9d799b:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d79ba;}
L9d79a4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x9d79aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d79ba;}
L9d79b3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x9d79ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L9d79ba:;
eax=M32(ebp-0x38u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
edi=M32(eax,0);
ecx=M32(eax,4);
eax=0x38e38e39u;
ecx=ecx-edi;
M32(ebp-0x1cu,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9d79ef;}
L9d79e7:;
ecx=M32(ebp-0x14u,0);
goto L9d7831;
L9d79ef:;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7a14;}
L9d79f6:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d7a14;}
L9d79ff:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9d7a05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L9d7a14;}
L9d7a0d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9d7a14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9d7a14:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L9d7a25:;
CP(0x9d7a2a)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9d7a2a);
L9d7a2a:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x9d7a34)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9d7a34);
L9d7a34:;
CP(0x9d7a39)g_esp=esp;eax=f_7ef750(0,0);esp=RG(esp);
TRAP(0x9d7a39);
}
u32 f_9d7a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9d7a40:;
eax=0x3d27e00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_9d7a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L9d7a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
esi=M32(eax,4);
eax=M32(ebp,12);
eax=M32(eax,0);
eax=eax+0xffffffd0u;
{u32 a=eax,b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9d7ada;}
L9d7a69:;
eax=M8(eax+0x9d7b04u,0);
switch(eax){case 0:goto L9d7ab8;case 1:goto L9d7a91;case 2:goto L9d7ac5;case 3:goto L9d7a9e;case 4:goto L9d7a84;case 5:goto L9d7aab;case 6:goto L9d7a77;case 7:goto L9d7ad2;case 8:goto L9d7ada;default:BADJMP(0x9d7a70,eax);}
L9d7a77:;
eax=M32(ecx,4);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7a84:;
eax=M32(ecx,8);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7a91:;
eax=M32(ecx,12);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7a9e:;
eax=M32(ecx,16);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7aab:;
eax=M32(ecx,20);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7ab8:;
eax=M32(ecx,24);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7ac5:;
eax=M32(ecx,28);
M32(eax,0)=edx;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L9d7ad2:;
eax=M32(ecx,32);
M32(eax,0)=edx;
M32(eax,4)=esi;
L9d7ada:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_9d7b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L9d7b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x3790b6cu;
x0=MV(ecx,4);
MV(eax,4)=x0;
x0=MV(ecx,20);
MV(eax,20)=x0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_9d7b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9d7b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x3790b94u;
if((fa==fb)){goto L9d7ba6;}
L9d7b82:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d7ba6;}
L9d7b8b:;
CP(0x9d7b90)g_esp=esp;eax=f_9a3750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x9d7b97)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x9d7b9f)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x9d7ba6)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L9d7ba6:;
ecx=edi;
SG(ebx);CP(0x9d7bad)g_esp=esp;eax=f_88a950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L9d7bca;}
L9d7bba:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9d7bc7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9d7bca:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9d7bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L9d7bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0x3f2f5a4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7c03;}
L9d7bfd:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L9d7c03:;
{u32 a=eax,b=0x3f2f508u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7c18;}
L9d7c0a:;
{u32 a=M32(ecx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L9d7c18:;
{u32 a=eax,b=0x3f2f53cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7c2d;}
L9d7c1f:;
{u8 a=M8(0x3cf7624u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L9d7c2d:;
{u32 a=eax,b=0x3f2f570u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7c3d;}
L9d7c34:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3cf7624u,0));
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L9d7c3d:;
{u8 a=M8(0x3cf7480u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d7c4d;}
L9d7c46:;
{u32 a=eax,b=0x3f2d8acu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d7bfd;}
L9d7c4d:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_9d7c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L9d7c60:;
eax=M32(ecx,272);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9d7c72;}
L9d7c6b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9d7c72;}
L9d7c6f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;g_esp=esp;return eax;
L9d7c72:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;g_esp=esp;return eax;
}
u32 f_9d7c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9d7c80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270bcc5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x41e7378u,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9d7cdc;}
L9d7cb8:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42ae438u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9d7ced;}
L9d7ccd:;
M32(0x41e7378u,0)=0x42ae440u;
eax=0x42ae440u;
L9d7cdc:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L9d7ced:;
esp-=4;M32(esp,0)=0x42ae438u;
CP(0x9d7cf7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42ae438u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9d7ccd;}
L9d7d03:;
M32(ebp-0x4u,0)=0x0u;
CP(0x9d7d0f)g_esp=esp;eax=f_7ee820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x10u;
M8(ebp-0x28u,0)=0x0u;
ecx=esp;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1bu;
x0=MV(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x3f2f4f8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3790b84u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x42ae440u;
SG(ebx);CP(0x9d7d4d)g_esp=esp;eax=f_1a5c7b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(0x42ae670u,0)=0x3790c88u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x9d7d60)g_esp=esp;eax=f_1a5d710(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7d80;}
L9d7d64:;
ecx=M32(0x42ae444u,0);
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x9d7d78)g_esp=esp;eax=f_aa98f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x42ae670u;
goto L9d7d80;
L9d7d80:;
esp-=4;M32(esp,0)=0x284d180u;
CP(0x9d7d8a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42ae438u;
CP(0x9d7d97)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L9d7ccd;
}
u32 f_9d7e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9d7e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9d7e0b)g_esp=esp;eax=f_9d7c80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9d7e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9d7e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9d7e2b)g_esp=esp;eax=f_9d7c80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,508);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9d7e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L9d7e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(esp+12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x9d7e56)g_esp=esp;eax=f_9c3610(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,20);
M32(esi,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7e9c;}
L9d7e7b:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9d7e9c;}
L9d7e87:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x9d7e8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L9d7e9c;}
L9d7e95:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x9d7e9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9d7e9c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_9d7eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L9d7eb0:;
eax=M32(0x41e737cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9d7ec6;}
L9d7eb9:;
CP(0x9d7ebe)g_esp=esp;eax=f_9d7c80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x41e737cu,0)=eax;
L9d7ec6:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9d7f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9d7f40:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7f70;}
L9d7f4c:;
eax=M32(esi,124);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+116);
SG(ebx);SG(edi);CP(0x9d7f5b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
L9d7f70:;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7f9d;}
L9d7f77:;
eax=M32(esi,96);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+88);
SG(ebx);SG(edi);CP(0x9d7f88)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
L9d7f9d:;
edi=M32(esi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d7fd6;}
L9d7fa4:;
ecx=M32(esi,84);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x9d7fc1)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
L9d7fd6:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d8000;}
L9d7fdd:;
eax=M32(esi,72);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x9d7feb)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
L9d8000:;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d802d;}
L9d8007:;
eax=M32(esi,60);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+52);
SG(ebx);SG(edi);CP(0x9d8018)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
L9d802d:;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d8058;}
L9d8034:;
eax=M32(esi,48);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x9d8043)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
L9d8058:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d8083;}
L9d805f:;
eax=M32(esi,36);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x9d806e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
L9d8083:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d80ae;}
L9d808a:;
eax=M32(esi,24);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x9d8099)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
L9d80ae:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9d80d9;}
L9d80b5:;
eax=M32(esi,12);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
SG(ebx);SG(edi);CP(0x9d80c4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L9d80d9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

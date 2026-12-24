#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7fa470(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_9078e0(u32,u32);
u32 f_b6d460(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_e27c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le27c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e640u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=ebx;
edx=M32(edi,0);
esi=esi-edx;
eax=M32(edi,4);
eax=eax-edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27d41;}
Le27c3f:;
ecx=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp,8)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le27cb7;}
Le27c5a:;
ecx=0x3fffffffu;
Le27c5f:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0xe27c6f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
esi=(eax+esi*4);
edx=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(esi,0)=edx;
ecx=M32(edi,0);
M32(ebp-0x10u,0)=esi;
esi=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27ccc;}
Le27c91:;
edx=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27ce4;}
Le27c97:;

Le27ca0:;
eax=M32(ecx,0);
edx=(edx+4);
M32(ecx,0)=0x0u;
ecx=ecx+0x4u;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27ca0;}
Le27cb5:;
goto Le27ce4;
Le27cb7:;
eax=(edx+ecx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le27d46;}
Le27cca:;
goto Le27c5f;
Le27ccc:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0xe27cd4)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0xe27ce4)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Le27ce4:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le27d15;}
Le27cea:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27d04;}
Le27cf1:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le27cfd;}
Le27cf7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xe27cfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le27cfd:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27cf1;}
Le27d04:;
ecx=M32(edi,0);
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xe27d15)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le27d15:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
M32(edi,0)=eax;
ecx=(eax+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Le27d41:;
CP(0xe27d46)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe27d46);
Le27d46:;
CP(0xe27d4b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe27d4b);
}
u32 f_e27d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Le27d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273e8f5u;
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
CP(0xe27d89)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xe27d99)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le27dbc;}
Le27da0:;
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
Le27dbc:;
{u32 a=M32(edi,8),b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27f19;}
Le27dc9:;
eax=(edi+4);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0xe27de4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le27f23;}
Le27df4:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(esi,12)=ecx;
ecx=(esi+16);
M32(esi,8)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0xe27e19)g_esp=esp;eax=f_9078e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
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
if(((i8)fr==0)){goto Le27ebc;}
Le27e6e:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xe27e7a)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xe27e7f)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Le27e9e;}
Le27e8d:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Le27e9c;}
Le27e95:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Le27e9e;}
Le27e9c:;
ebx=ecx;
Le27e9e:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0xe27ea6)g_esp=esp;eax=f_7fa470(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xe27eb8)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto Le27ebf;
Le27ebc:;
edx=M32(ebp-0x1cu,0);
Le27ebf:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x24u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa!=fb)){goto Le27eea;}
Le27ee5:;
M32(ecx+eax*8,0)=esi;
goto Le27ef9;
Le27eea:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27ef3;}
Le27eee:;
M32(ecx+eax*8,0)=esi;
goto Le27efd;
Le27ef3:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27efd;}
Le27ef9:;
M32(ecx+eax*8,4)=esi;
Le27efd:;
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
Le27f19:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xe27f23)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe27f23);
Le27f23:;
ecx=(ebp-0x30u);
CP(0xe27f2b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xe27f39)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe27f39);
}
u32 f_e27f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Le27f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=ecx;
ecx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27fcc;}
Le27f70:;
ebx=M32(eax,4);
edi=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27fa7;}
Le27f79:;

Le27f80:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27f9a;}
Le27f84:;
eax=M32(esi,0);
M32(esi,0)=0x0u;
ecx=M32(edi,0);
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le27f9a;}
Le27f94:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xe27f9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le27f9a:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27f80;}
Le27fa4:;
eax=M32(ebp-0x10u,0);
Le27fa7:;
ebx=M32(eax,4);
esi=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le27fc6;}
Le27fb0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le27fbc;}
Le27fb6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xe27fbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le27fbc:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le27fb0;}
Le27fc3:;
eax=M32(ebp-0x10u,0);
Le27fc6:;
ecx=M32(ebp-0x14u,0);
M32(eax,4)=edi;
Le27fcc:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_e27ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Le27ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le280c2;}
Le2801f:;

Le28020:;
eax=M32(esi,0);
ecx=M32(eax,16);
eax=M32(eax,20);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0xe28037)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0xe28048)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le28054;}
Le2804f:;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le2805b;}
Le28054:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le28020;}
Le2805b:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le280c2;}
Le2805f:;
edi=(esi+4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le280c2;}
Le28066:;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=ecx;
CP(0xe28080)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp+16);
CP(0xe28091)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le2809d;}
Le28098:;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le280bb;}
Le2809d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le280b8;}
Le280a1:;
eax=M32(ebp-0x14u,0);
M32(edi,0)=0x0u;
ecx=M32(esi,0);
M32(esi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le280b8;}
Le280b2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xe280b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le280b8:;
esi=esi+0x4u;
Le280bb:;
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le28066;}
Le280c2:;
edi=M32(ebp-0x1cu,0);
ecx=(ebp+28);
M32(edi,0)=esi;
SG(ebx);SG(edi);CP(0xe280cf)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,20);
SG(ebx);CP(0xe280d7)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xe280e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

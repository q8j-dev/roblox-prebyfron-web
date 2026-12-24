#include "web.h"
u32 f_6fd0b0(u32,u32);
u32 f_718840(u32,u32);
u32 f_be6490(u32,u32);
u32 f_18c1070(u32,u32);
u32 f_18db110(u32,u32);
u32 f_18db610(u32,u32);
u32 f_18dc670(u32,u32);
u32 f_18dc980(u32,u32);
u32 f_18dd780(u32,u32);
u32 f_18df500(u32,u32);
u32 f_18df650(u32,u32);
u32 f_18df790(u32,u32);
u32 f_18dfa40(u32,u32);
u32 f_18dfce0(u32,u32);
u32 f_18e2930(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_18df1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18df1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df259;}
L18df1ea:;

L18df1f0:;
ecx=M32(esi,8);
edi=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df23c;}
L18df1f9:;
eax=M32(esi,16);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18df217;}
L18df208:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18df269;}
L18df215:;
ecx=edx;
L18df217:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18df224)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
esp=esp+0x4u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
L18df23c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18df249)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18df1f0;}
L18df259:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18df269:;
SG(ebx);SG(edi);CP(0x18df26e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18df26e);
}
u32 f_18df300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18df300:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(edi,28);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(edi,0)));
g_x0=x0;CP(0x18df32d)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x18df332)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18df351;}
L18df340:;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18df34f;}
L18df348:;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18df351;}
L18df34f:;
esi=ecx;
L18df351:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x18df359)g_esp=esp;eax=f_18df500(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18df360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18df360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
edx=M32(ebp,8);
eax=0x1fffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(ebp-0x10u,0)=ebx;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18df4e6;}
L18df38a:;
eax=(edx-0x1u);
eax=eax|esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(ebx+12);
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18df3aa)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi-0x1u);
M32(ebx,28)=esi;
M32(ebx,24)=eax;
edi=M32(ebx,4);
edi=M32(edi,0);
esi=edi;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df4be;}
L18df3c3:;
esi=M32(esi,0);
ebx=(edi+8);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=esi;
CP(0x18df3d1)g_esp=esp;eax=f_18df650(0,0);esp+=8;
ecx=M32(ebp-0x10u,0);
eax=eax&M32(ecx,24);
ecx=M32(ecx,12);
edx=M32(ecx+eax*8,0);
ecx=(ecx+eax*8);
eax=M32(ebp,8);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df3f7;}
L18df3ed:;
M32(ecx,0)=edi;
M32(ecx,4)=edi;
goto L18df4b4;
L18df3f7:;
esi=M32(ecx,4);
eax=M32(ebx,4);
ecx=M32(ebx,0);
M32(ebp-0x1cu,0)=ecx;
ecx=eax;
ecx=ecx-M32(ebx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,12);
eax=eax-M32(esi,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df45c;}
L18df41c:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,4);
ecx=M32(ebx,0);
CP(0x18df429)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18df459;}
L18df430:;
ebx=M32(esi,0);
esi=M32(ebp-0x4u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df451;}
L18df439:;
edx=M32(edi,4);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=edi;
M32(ebx,4)=ecx;
M32(esi,4)=edx;
M32(edi,4)=eax;
L18df451:;
eax=M32(ebp-0xcu,0);
M32(eax,4)=edi;
goto L18df4b1;
L18df459:;
edx=M32(ebp-0x8u,0);
L18df45c:;
ebx=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df491;}
L18df462:;
esi=M32(esi,4);
ebx=esi;
eax=M32(esi,12);
ecx=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df48d;}
L18df477:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
CP(0x18df483)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18df4c7;}
L18df48a:;
edx=M32(ebp-0x8u,0);
L18df48d:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df462;}
L18df491:;
edx=M32(edi,4);
esi=M32(ebp-0x4u,0);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=edi;
M32(ebx,4)=ecx;
M32(esi,4)=edx;
M32(edi,4)=eax;
eax=M32(ebp-0xcu,0);
M32(eax,0)=edi;
L18df4b1:;
eax=M32(ebp,8);
L18df4b4:;
edi=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df3c3;}
L18df4be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18df4c7:;
ebx=M32(esi,0);
edx=M32(edi,4);
esi=M32(ebp-0x4u,0);
M32(edx,0)=esi;
ecx=M32(esi,4);
M32(ecx,0)=ebx;
eax=M32(ebx,4);
M32(eax,0)=edi;
M32(ebx,4)=ecx;
M32(esi,4)=edx;
M32(edi,4)=eax;
goto L18df4b1;
L18df4e6:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0x18df4f0)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18df4f0);
}
u32 f_18df500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18df500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x1fffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0xcu,0)=ebx;
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18df645;}
L18df52a:;
esi=M32(ebx,4);
eax=(edx-0x1u);
eax=eax|edi;
M32(ebp,8)=esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=(ebx+12);
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18df54a)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi-0x1u);
M32(ebx,28)=edi;
M32(ebx,24)=eax;
ecx=M32(ebx,4);
ecx=M32(ecx,0);
edx=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df61b;}
L18df562:;
eax=M32(ebp-0xcu,0);
edi=M32(ecx,8);
ebx=M32(ecx,12);
edi=edi^ebx;
edx=M32(edx,0);
edi=edi&M32(eax,24);
eax=M32(eax,12);
eax=(eax+edi*8);
edi=M32(eax,0);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df58b;}
L18df581:;
M32(eax,0)=ecx;
M32(eax,4)=ecx;
goto L18df611;
L18df58b:;
eax=M32(eax,4);
esi=M32(ecx,8);
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,8);
if((fa!=fb)){goto L18df5cd;}
L18df599:;
{u32 a=ebx,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df5cd;}
L18df59e:;
eax=M32(eax,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df5c5;}
L18df5a7:;
ebx=M32(ecx,4);
esi=M32(ebp-0x4u,0);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
esi=M32(ebp,8);
M32(edx,4)=ebx;
M32(ecx,4)=eax;
L18df5c5:;
eax=M32(ebp-0x8u,0);
M32(eax,4)=ecx;
goto L18df611;
L18df5cd:;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df5eb;}
L18df5d4:;
eax=M32(eax,4);
esi=M32(ecx,8);
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df5e7;}
L18df5e2:;
{u32 a=ebx,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df624;}
L18df5e7:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df5d4;}
L18df5eb:;
ebx=M32(ecx,4);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x4u,0);
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
M32(edx,4)=ebx;
M32(ecx,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,0)=ecx;
L18df60e:;
esi=M32(ebp,8);
L18df611:;
ecx=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df562;}
L18df61b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18df624:;
ebx=M32(ecx,4);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
esi=eax;
M32(ebx,0)=edx;
edi=M32(edx,4);
M32(edi,0)=eax;
eax=M32(eax,4);
M32(eax,0)=ecx;
M32(esi,4)=edi;
M32(edx,4)=ebx;
M32(ecx,4)=eax;
goto L18df60e;
L18df645:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0x18df64f)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18df64f);
}
u32 f_18df650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18df650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
esi=M32(eax,0);
eax=edi;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df687;}
L18df668:;
edx=eax;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M32(esi,0);
ecx=ecx+0x9e3779b9u;
esi=esi+0x4u;
ecx=ecx+edx;
eax=eax^ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df668;}
L18df687:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_18df690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18df690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,24);
edx=edx&M32(ebp,16);
eax=M32(ecx,12);
ecx=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
ebx=(eax+edx*8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df6bd;}
L18df6ab:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18df6bd:;
eax=M32(ebp,12);
ebx=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
edx=M32(eax,4);
edi=edx;
eax=M32(eax,0);
edi=edi-eax;
M32(ebp,12)=edx;
M32(ebp,16)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L18df6d5:;
eax=M32(esi,12);
ecx=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df6f7;}
L18df6e4:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
CP(0x18df6ed)g_esp=esp;eax=f_be6490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18df700;}
L18df6f4:;
edx=M32(ebp,12);
L18df6f7:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df711;}
L18df6fb:;
esi=M32(esi,4);
goto L18df6d5;
L18df700:;
eax=M32(ebp,8);
ecx=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18df711:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18df730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18df730:;
esp-=4;M32(esp,0)=esi;
esi=(ecx+24);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df751;}
L18df73e:;

L18df740:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18df74b;}
L18df744:;
eax=0x400u;
goto L18df74d;
L18df74b:;
eax=eax+eax;
L18df74d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18df740;}
L18df751:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0x4u;
M32(esi,16)=eax;
ecx=esi;
CP(0x18df762)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df788;}
L18df76a:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18df77b)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df788;}
L18df783:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18df788:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18df790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18df790:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+44);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df7b1;}
L18df79f:;

L18df7a0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18df7ab;}
L18df7a4:;
eax=0x400u;
goto L18df7ad;
L18df7ab:;
eax=eax+eax;
L18df7ad:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18df7a0;}
L18df7b1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0x4u;
M32(esi,28)=eax;
ecx=esi;
CP(0x18df7c2)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df851;}
L18df7ce:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18df7df)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df851;}
L18df7e7:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
edx=0x40u;
esp-=4;M32(esp,0)=edi;
CP(0x18df7f8)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df851;}
L18df800:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+12);
edx=0x40u;
esp-=4;M32(esp,0)=edi;
CP(0x18df811)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df851;}
L18df819:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+16);
edx=0x40u;
esp-=4;M32(esp,0)=edi;
CP(0x18df82a)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df851;}
L18df832:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+20);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18df843)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df851;}
L18df84b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18df851:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18df860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18df860:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x378u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
edx=M32(edi,68);
{u32 a=edx,b=M32(edi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18df8a3;}
L18df88b:;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x18df891)g_esp=esp;eax=f_18df790(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df8a3;}
L18df895:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L18df8a3:;
edx=M32(edi,68);
ecx=M32(edi,44);
eax=M32(ebx,12);
esi=M32(ebx,16);
M32(ebp-0x18u,0)=edx;
eax=M32(eax,0);
M32(ecx+edx*4,0)=eax;
eax=edx;
ecx=M32(edi,52);
edx=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x8u,0)=eax;
CP(0x18df8cb)g_esp=esp;eax=f_18dc670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,56);
ecx=(ebp-0x370u);
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x18df8ec)g_esp=esp;eax=f_18db110(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=(ebp-0x370u);
edx=0xc0u;
SG(edi);CP(0x18df8ff)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=esi;
ecx=(ebp-0x58u);
x0=v_d(M32(ebp+eax*4-0x374u,0));
M32(ebp-0xcu,0)=x0[0];
x0=S_shufps(x0,x0,0);
MV(ebp-0x70u,0)=x0;
SG(edi);CP(0x18df91f)g_esp=esp;eax=f_18dc980(ecx,edx);esp+=4;
edx=M32(ebp-0x4u,0);
esi=(ebp-0x1cu);
ecx=0;
eax=(edx+60);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18df9d8;}
L18df932:;
esi=(ebp-0x58u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18df9d8;}
L18df93d:;
x1=v_d(M32(ebp-0xcu,0));
edi=(ebp-0x54u);
esi=esi-edx;
eax=(edx+8);
edi=edi-edx;
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);

L18df960:;
x0=v_d(M32(ebp+ecx*4-0x58u,0));
eax=(eax+16);
x0=S_divss(x0,x1);
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(ebp+ecx*4-0x54u,0));
ecx=ecx+0x4u;
x0=S_divss(x0,x1);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(esi+eax-0x10u,0));
x0=S_divss(x0,x1);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx+eax-0x10u,0));
x0=S_divss(x0,x1);
M32(eax-0xcu,0)=x0[0];
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18df960;}
L18df9a7:;
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18dfa07;}
L18df9af:;
eax=(edx+ecx*4);
edx=0x10u;
edx=edx-ecx;

L18df9c0:;
x0=v_d(M32(eax+esi,0));
eax=(eax+4);
x0=S_divss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18df9c0;}
L18df9d6:;
goto L18dfa07;
L18df9d8:;
x1=MV(ebp-0x70u,0);
x0=MV(ebp-0x58u,0);
x0=S_divps(x0,x1);
MV(edx,0)=x0;
x0=MV(ebp-0x48u,0);
x0=S_divps(x0,x1);
MV(edx,16)=x0;
x0=MV(ebp-0x38u,0);
x0=S_divps(x0,x1);
MV(edx,32)=x0;
x0=MV(ebp-0x28u,0);
x0=S_divps(x0,x1);
MV(edx,48)=x0;
L18dfa07:;
ecx=M32(edi,60);
ecx=ecx+M32(ebp-0x8u,0);
edx=M32(ebx,20);
CP(0x18dfa15)g_esp=esp;eax=f_18dc670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,48);
eax=M32(ebp-0x18u,0);
ecx=M32(ebx,8);
M32(edx+eax*4,0)=ecx;
ecx=M32(edi,64);
M32(ecx+eax*4,0)=0x0u;
{u32 t=(edi+68);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_18dfa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18dfa40:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+76);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dfa61;}
L18dfa4f:;

L18dfa50:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18dfa5b;}
L18dfa54:;
eax=0x400u;
goto L18dfa5d;
L18dfa5b:;
eax=eax+eax;
L18dfa5d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18dfa50;}
L18dfa61:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0xcu;
M32(esi,24)=eax;
ecx=esi;
CP(0x18dfa72)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfacb;}
L18dfa7a:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfa8b)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfacb;}
L18dfa93:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
ecx=(esi+16);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfaa4)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfacb;}
L18dfaac:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfabd)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfacb;}
L18dfac5:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18dfacb:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18dfae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18dfae0:;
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
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=ecx;
M32(ebp-0x8u,0)=esi;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18dfb1e;}
L18dfb08:;
edx=M32(esi,88);
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfb1e;}
L18dfb13:;
eax=M32(esi,84);
eax=M32(eax+edx*4,0);
M32(esi,88)=eax;
goto L18dfb4b;
L18dfb1e:;
edx=M32(esi,96);
edx=edx+edi;
{u32 a=edx,b=M32(esi,100);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18dfb3f;}
L18dfb28:;
CP(0x18dfb2d)g_esp=esp;eax=f_18dfa40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dfb3f;}
L18dfb31:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18dfb3f:;
edx=M32(esi,96);
M32(ebp-0x10u,0)=edx;
eax=(edx+edi);
M32(esi,96)=eax;
L18dfb4b:;
eax=M32(esi,76);
ecx=(edx+edx*2);
eax=(eax+ecx*4);
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18dfc8f;}
L18dfb5f:;
edi=M32(ebx,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi+0x8u;
M32(ebp-0xcu,0)=edx;

L18dfb70:;
eax=M32(esi,92);
M32(edx+eax,0)=0x1u;
eax=M32(esi,84);
M32(edx+eax,0)=0xffffffffu;
eax=M32(esi,296);
edx=M32(edi-0x8u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,0);
edx=edx+ecx;
eax=M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18dfbad)g_esp=esp;eax=f_18dd780(ecx,edx);esp+=4;
x3=v_d(M32(ebp-0x24u,0));
esp=esp+0x8u;
x0=v_d(M32(ebp-0x30u,0));
esi=0;
eax=M32(ebp-0x4u,0);
x0=S_divss(x0,x3);
x2=v_d(M32(0x399a940u,0));
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_divss(x0,x3);
M32(eax,4)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_divss(x0,x3);
M32(eax,8)=x0[0];
eax=M32(ebp-0x8u,0);
eax=M32(eax,296);
ecx=M32(eax,0);
M32(ebp-0x14u,0)=ecx;

L18dfc00:;
eax=M32(edi+esi*4-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=eax;
edx=(eax+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfc3b;}
L18dfc12:;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfc3b;}
L18dfc19:;

L18dfc20:;
x1=v_d(M32(ecx,0));
x0=v_d(M32(eax,0));
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){ecx=eax;}
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dfc20;}
L18dfc3b:;
x0=v_d(M32(ecx,0));
ecx=M32(ebp-0x14u,0);
x0=S_andps(x0,x2);
M32(ebp+esi*4-0x20u,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18dfc00;}
L18dfc51:;
x0=v_d(M32(ebp-0x20u,0));
x3=S_andps(x3,x2);
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
edi=edi+0xcu;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
ecx=M32(esi,80);
x0=S_divss(x0,x3);
M32(edx+ecx,0)=x0[0];
edx=edx+0x4u;
{u32 t=(ebx+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
if((fa!=fb)){goto L18dfb70;}
L18dfc8c:;
edx=M32(ebp-0x10u,0);
L18dfc8f:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18dfca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18dfca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfcd3;}
L18dfcac:;
esp-=4;M32(esp,0)=esi;

L18dfcb0:;
eax=M32(ecx,92);
M32(eax+edi*4,0)=0x0u;
eax=M32(ecx,84);
esi=M32(eax+edi*4,0);
edx=(eax+edi*4);
eax=M32(ecx,88);
M32(edx,0)=eax;
M32(ecx,88)=edi;
edi=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dfcb0;}
L18dfcd2:;
esi=M32(esp,0);esp+=4;
L18dfcd3:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_18dfce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18dfce0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+104);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dfd01;}
L18dfcef:;

L18dfcf0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18dfcfb;}
L18dfcf4:;
eax=0x400u;
goto L18dfcfd;
L18dfcfb:;
eax=eax+eax;
L18dfcfd:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18dfcf0;}
L18dfd01:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0x4u;
M32(esi,28)=eax;
ecx=esi;
CP(0x18dfd12)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfd84;}
L18dfd1a:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfd2b)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfd84;}
L18dfd33:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfd44)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfd84;}
L18dfd4c:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+12);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfd5d)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfd84;}
L18dfd65:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+16);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfd76)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfd84;}
L18dfd7e:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18dfd84:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18dfd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18dfd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18dfdb3;}
L18dfda0:;
edi=M32(esi,124);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dfdb3;}
L18dfda8:;
eax=M32(esi,104);
eax=M32(eax+edi*4,0);
M32(esi,124)=eax;
goto L18dfde6;
L18dfdb3:;
eax=M32(esi,128);
edx=(eax+ebx*2);
{u32 a=edx,b=M32(esi,132);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18dfdd7;}
L18dfdc4:;
CP(0x18dfdc9)g_esp=esp;eax=f_18dfce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dfdd7;}
L18dfdcd:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18dfdd7:;
edi=M32(esi,128);
eax=(edi+ebx*2);
M32(esi,128)=eax;
L18dfde6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18dfe67;}
L18dfdea:;
edx=(edi*4);
L18dfdf1:;
eax=M32(esi,112);
edx=(edx+8);
M32(edx+eax-0x8u,0)=0xffffffffu;
eax=M32(esi,104);
M32(edx+eax-0x8u,0)=0xffffffffu;
eax=M32(esi,108);
M32(edx+eax-0x8u,0)=0xffffffffu;
eax=M32(esi,116);
M32(edx+eax-0x8u,0)=0xffffffffu;
eax=M32(esi,120);
M32(edx+eax-0x8u,0)=0xffffffffu;
eax=M32(esi,112);
M32(edx+eax-0x4u,0)=0xffffffffu;
eax=M32(esi,104);
M32(edx+eax-0x4u,0)=0xffffffffu;
eax=M32(esi,108);
M32(edx+eax-0x4u,0)=0xffffffffu;
ecx=M32(esi,116);
M32(edx+ecx-0x4u,0)=0xffffffffu;
ecx=M32(esi,120);
M32(ecx+edx-0x4u,0)=0xffffffffu;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18dfdf1;}
L18dfe67:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18dfe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18dfe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebp-0x4u,0)=esi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dff81;}
L18dfe89:;
eax=M32(esi,116);
{u32 a=M32(eax+edi*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dff81;}
L18dfe96:;
M32(ebp,8)=0x7fffu;
esp-=4;M32(esp,0)=ebx;

L18dfea0:;
eax=M32(esi,116);
ecx=(edi*4);
edi=edi^0x1u;
ebx=edi;
M32(ecx+eax,0)=0xffffffffu;
eax=M32(esi,104);
edi=M32(ecx+eax,0);
eax=M32(esi,116);
{u32 a=M32(eax+ebx*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dff77;}
L18dfec9:;
eax=M32(esi,120);
ebx=ebx&0xfffffffeu;
ecx=M32(esi,296);
edx=M32(eax+ebx*4,0);
eax=0xfffffffeu;
eax=eax-edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ecx,8);
eax=(eax+edx*2);
M32(ebp-0x8u,0)=eax;
eax=M16(eax,0);
{u16 a=(u16)eax,b=M16(ebp,8);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dff01;}
L18dfef7:;
esi=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M16(esi,0)=(u16)eax;
esi=M32(ebp-0x4u,0);
L18dff01:;
eax=M32(ecx,8);
{u16 a=M16(eax+edx*2,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dff1b;}
L18dff0b:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=edx;
M32(eax+edx*4,0)=0xffffffffu;
CP(0x18dff1b)g_esp=esp;eax=f_18c1070(ecx,0);esp+=8;edx=RG(edx);
L18dff1b:;
eax=M32(esi,120);
ecx=M32(esi,296);
edx=M32(eax+ebx*4,4);
eax=0xfffffffeu;
eax=eax-edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ecx,8);
eax=(eax+edx*2);
M32(ebp-0x8u,0)=eax;
eax=M16(eax,0);
{u16 a=(u16)eax,b=M16(ebp,8);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dff51;}
L18dff47:;
esi=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M16(esi,0)=(u16)eax;
esi=M32(ebp-0x4u,0);
L18dff51:;
eax=M32(ecx,8);
{u16 a=M16(eax+edx*2,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dff6b;}
L18dff5b:;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=edx;
M32(eax+edx*4,0)=0xffffffffu;
CP(0x18dff6b)g_esp=esp;eax=f_18c1070(ecx,0);esp+=8;edx=RG(edx);
L18dff6b:;
ecx=M32(esi,104);
eax=M32(esi,124);
M32(ecx+ebx*4,0)=eax;
M32(esi,124)=ebx;
L18dff77:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dfea0;}
L18dff80:;
ebx=M32(esp,0);esp+=4;
L18dff81:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18dff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18dff90:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+136);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dffb3;}
L18dffa2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18dffad;}
L18dffa6:;
eax=0x400u;
goto L18dffaf;
L18dffad:;
eax=eax+eax;
L18dffaf:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18dffa2;}
L18dffb3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0x4u;
M32(esi,28)=eax;
ecx=esi;
CP(0x18dffc4)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e0036;}
L18dffcc:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dffdd)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e0036;}
L18dffe5:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18dfff6)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e0036;}
L18dfffe:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+12);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18e000f)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e0036;}
L18e0017:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+16);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18e0028)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e0036;}
L18e0030:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18e0036:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

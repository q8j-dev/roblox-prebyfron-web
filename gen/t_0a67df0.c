#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_a64430(u32,u32);
u32 f_a688e0(u32,u32);
u32 f_a689a0(u32,u32);
u32 f_a67df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La67df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
edx=edx-esi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La67f06;}
La67e3a:;
ecx=M32(ebx,8);
edi=(eax+1);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x5555555u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La67eeb;}
La67e66:;
esi=0x5555555u;
La67e6b:;
eax=(esi+esi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xa67e77)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
esp=esp+0x4u;
edi=eax;
eax=M32(ebp-0x4u,0);
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
edx=(eax+eax*2);
eax=M32(ebp,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
M32(ebp-0x4u,0)=edx;
CP(0xa67ea4)g_esp=esp;eax=f_a64430(ecx,0);esp+=16;
ecx=M32(ebx,0);
edx=M32(ebx,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La67ec9;}
La67eb2:;
edx=eax;
CP(0xa67eb9)g_esp=esp;eax=f_a689a0(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(ebx,4);
eax=eax+0x30u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
La67ec9:;
CP(0xa67ece)g_esp=esp;eax=f_a689a0(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
esp=esp+0x8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
SG(ebx);CP(0xa67edf)g_esp=esp;eax=f_a688e0(ecx,0);esp+=16;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
La67eeb:;
eax=(edx+ecx);
esi=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
{u32 a=esi,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La67e6b;}
La67f01:;
CP(0xa67f06)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xa67f06);
La67f06:;
CP(0xa67f0b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa67f0b);
}
u32 f_a67f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La67f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
eax=eax-M32(ebx,0);
esi=esi-M32(ebx,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La68047;}
La67f33:;
ecx=M32(ebx,8);
edx=(eax+1);
ecx=ecx-M32(ebx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(ebp-0xcu,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=0xfffffffu;
eax=eax-M32(ebp-0x4u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La67fc3;}
La67f54:;
ecx=0xfffffffu;
La67f59:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=ecx;
SG(ebx);CP(0xa67f65)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,24);
esi=esi&0xfffffff0u;
M32(ebp-0x8u,0)=eax;
esp=esp+0x4u;
eax=eax+esi;
M32(ebp-0x4u,0)=eax;
esi=M32(ecx,0);
ecx=M32(ebp,20);
eax=M32(ebp,16);
edi=M32(ebp-0x4u,0);
edx=M32(ecx,0);
ecx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edi,0)=eax;
eax=edi;
edi=M32(ebp,8);
M32(eax,4)=ecx;
M32(eax,12)=esi;
esi=M32(ebp-0x8u,0);
ecx=esi;
M32(eax,8)=edx;
edx=M32(ebx,4);
eax=M32(ebx,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La67fd9;}
La67fa8:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La68011;}
La67fac:;

La67fb0:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La67fb0;}
La67fc1:;
goto La68011;
La67fc3:;
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La6804c;}
La67fd7:;
goto La67f59;
La67fd9:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La67ff1;}
La67fdd:;

La67fe0:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La67fe0;}
La67ff1:;
ecx=M32(ebx,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La68011;}
La67ff8:;
eax=M32(ebp-0x4u,0);
eax=eax+0x10u;

La68000:;
x0=MV(edi,0);
edi=edi+0x10u;
eax=(eax+16);
MV(eax-0x10u,0)=x0;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La68000;}
La68011:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La68026;}
La68017:;
eax=M32(ebx,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xa68026)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
La68026:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x10u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebx,0)=esi;
edi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
ecx=ecx+esi;
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
La68047:;
CP(0xa6804c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa6804c);
La6804c:;
CP(0xa68051)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xa68051);
}

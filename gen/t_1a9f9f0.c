#include "web.h"
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72c550(u32,u32);
u32 f_7efdd0(u32,u32);
u32 f_bd5590(u32,u32);
u32 f_1a92830(u32,u32);
u32 f_1a92b90(u32,u32);
u32 f_1a92eb0(u32,u32);
u32 f_1a99fd0(u32,u32);
u32 f_1aa47a0(u32,u32);
u32 f_1aa4870(u32,u32);
u32 f_1aa4b30(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1a9f9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a9f9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x1a9f9fd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a9fa2f;}
L1a9fa06:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
M32(edx,4)=0x0u;
M32(edx,12)=eax;
eax=M32(ebp,8);
M32(edx,8)=0xffffffffu;
M32(edx,0)=0x3903d24u;
M32(edx,16)=ecx;
M32(eax,0)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a9fa2f:;
ecx=(ebp-0x10u);
CP(0x1a9fa37)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1a9fa45)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a9fa45);
}
u32 f_1a9fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a9fa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2e8ba2eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9fb9d;}
L1a9fa97:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
M32(ebp-0x8u,0)=ebx;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2e8ba2eu;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a9fb82;}
L1a9fac6:;
ecx=0x2e8ba2eu;
L1a9facb:;
eax=ecx*0x58u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x1a9fad7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x4u,0)*0x58u;
edi=eax;
eax=M32(ebp,16);
ebx=ebx+edi;
esp=esp+0x4u;
M32(ebp-0x4u,0)=ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,12);
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=MV(eax,16);
MV(ebx,16)=x0;
x0=MV(eax,32);
MV(ebx,32)=x0;
x0=MV(eax,48);
MV(ebx,48)=x0;
x0=MV(eax,64);
eax=M32(ebp,8);
M8(ebx,80)=(u8)ecx;
MV(ebx,64)=x0;
ecx=M32(esi,0);
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9fb38;}
L1a9fb24:;
edx=eax;
CP(0x1a9fb2b)g_esp=esp;eax=f_bd5590(ecx,edx);esp+=4;
edx=M32(esi,4);
eax=(ebx+88);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
L1a9fb38:;
CP(0x1a9fb3d)g_esp=esp;eax=f_bd5590(ecx,edx);esp+=4;
ebx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a9fb63;}
L1a9fb46:;
ecx=M32(esi,8);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1a9fb63)g_esp=esp;eax=f_7efdd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1a9fb63:;
ecx=M32(ebp-0x8u,0)*0x58u;
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=ecx+edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1a9fb82:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x2e8ba2eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a9facb;}
L1a9fb98:;
CP(0x1a9fb9d)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a9fb9d);
L1a9fb9d:;
CP(0x1a9fba2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a9fba2);
}
u32 f_1a9fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a9fbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea527u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x140u;
SG(ebx);CP(0x1a9fbd7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a9fc1e;}
L1a9fbe0:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
CP(0x1a9fbf4)g_esp=esp;eax=f_1a92eb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,312)=eax;
eax=M32(ebp,8);
M32(edi,316)=esi;
M32(edi,0)=0x39033e4u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a9fc1e:;
ecx=(ebp-0x1cu);
CP(0x1a9fc26)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a9fc34)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a9fc34);
}
u32 f_1a9fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a9fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270f9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x78787879u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
edx=edx-esi;
ecx=M32(edi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
eax=0x78787879u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1e1e1e1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9fdbe;}
L1a9fc9c:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-esi;
M32(ebp-0x18u,0)=ebx;
eax=0x78787879u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1e1e1e1u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a9fda3;}
L1a9fccb:;
ecx=0x1e1e1e1u;
L1a9fcd0:;
eax=ecx*0x88u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x1a9fcdf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0)*0x88u;
esi=eax;
eax=M32(ebp,16);
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ecx=ecx+esi;
M32(ebp-0x10u,0)=ecx;
CP(0x1a9fd00)g_esp=esp;eax=f_1aa47a0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x10u,0);
M8(eax,128)=(u8)ebx;
ecx=M32(edi,0);
edx=M32(edi,4);
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9fd2f;}
L1a9fd17:;
edx=ebx;
CP(0x1a9fd1e)g_esp=esp;eax=f_1aa4b30(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x88u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
L1a9fd2f:;
CP(0x1a9fd34)g_esp=esp;eax=f_1aa4b30(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a9fd74;}
L1a9fd3d:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9fd55;}
L1a9fd44:;
ecx=esi;
SG(ebx);CP(0x1a9fd4b)g_esp=esp;eax=f_1a92b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x88u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a9fd44;}
L1a9fd55:;
esi=M32(edi,0);
eax=0x78787879u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1a9fd74)g_esp=esp;eax=f_1a99fd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1a9fd74:;
ecx=M32(ebp-0x18u,0)*0x88u;
eax=M32(ebp-0x14u,0);
M32(edi,0)=eax;
ecx=ecx+eax;
M32(edi,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1a9fda3:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1e1e1e1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a9fcd0;}
L1a9fdb9:;
CP(0x1a9fdbe)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a9fdbe);
L1a9fdbe:;
CP(0x1a9fdc3)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a9fdc3);
}
u32 f_1a9fdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a9fdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27ea647u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x170u;
SG(ebx);CP(0x1a9fdf7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a9fe3e;}
L1a9fe00:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
esi=M32(ebp,16);
CP(0x1a9fe14)g_esp=esp;eax=f_1a92830(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
M32(edi,360)=eax;
eax=M32(ebp,8);
M32(edi,364)=esi;
M32(edi,0)=0x3904250u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a9fe3e:;
ecx=(ebp-0x1cu);
CP(0x1a9fe46)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a9fe54)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a9fe54);
}
u32 f_1a9fe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a9fe60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
eax=eax-M32(edi,0);
ebx=ebx-M32(edi,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9ffa5;}
L1a9fe85:;
ecx=M32(edi,8);
edx=(eax+1);
ecx=ecx-M32(edi,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
M32(ebp-0x8u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
eax=0x7ffffffu;
eax=eax-M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a9ff0d;}
L1a9fea6:;
ecx=0x7ffffffu;
L1a9feab:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
SG(ebx);CP(0x1a9feb7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,16);
ebx=ebx&0xffffffe0u;
M32(ebp,8)=eax;
esp=esp+0x4u;
eax=eax+ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
ecx=M32(ebp,12);
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
ecx=ebx;
M64(eax,16)=v_lo64(x0);
M8(eax,24)=(u8)edx;
edx=M32(edi,4);
eax=M32(edi,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a9ff27;}
L1a9feee:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9ff6f;}
L1a9fef2:;
x0=MV(eax,0);
ecx=(ecx+32);
MV(ecx-0x20u,0)=x0;
x0=MV(eax,16);
eax=eax+0x20u;
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a9fef2;}
L1a9ff0b:;
goto L1a9ff6f;
L1a9ff0d:;
eax=M32(ebp,8);
eax=eax+ecx;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a9ffaa;}
L1a9ff25:;
goto L1a9feab;
L1a9ff27:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9ff49;}
L1a9ff2b:;

L1a9ff30:;
x0=MV(eax,0);
ecx=(ecx+32);
MV(ecx-0x20u,0)=x0;
x0=MV(eax,16);
eax=eax+0x20u;
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a9ff30;}
L1a9ff49:;
ecx=M32(edi,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a9ff6f;}
L1a9ff50:;
eax=M32(ebp-0x4u,0);
eax=eax+0x20u;
L1a9ff56:;
x0=MV(esi,0);
eax=(eax+32);
MV(eax-0x20u,0)=x0;
x0=MV(esi,16);
esi=esi+0x20u;
MV(eax-0x10u,0)=x0;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a9ff56;}
L1a9ff6f:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a9ff84;}
L1a9ff75:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a9ff84)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a9ff84:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(edi,0)=ebx;
M32(edi,4)=eax;
ecx=ecx+ebx;
eax=M32(ebp-0x4u,0);
M32(edi,8)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1a9ffa5:;
CP(0x1a9ffaa)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a9ffaa);
L1a9ffaa:;
CP(0x1a9ffaf)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a9ffaf);
}
u32 f_1a9ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a9ffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xc8u;
SG(ebx);CP(0x1a9ffc2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa0008;}
L1a9ffcb:;
esi=M32(ebp,16);
ecx=(edi+4);
esp-=4;M32(esp,0)=0xbcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1a9ffde)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=edi;
CP(0x1a9ffe8)g_esp=esp;eax=f_1aa4870(ecx,0);esp+=4;
eax=M32(ebp,12);
M32(edi,192)=eax;
eax=M32(ebp,8);
M32(edi,196)=esi;
M32(edi,0)=0x39030f8u;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1aa0008:;
ecx=(ebp-0x10u);
CP(0x1aa0010)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1aa001e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1aa001e);
}

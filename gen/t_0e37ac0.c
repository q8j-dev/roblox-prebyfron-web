#include "web.h"
u32 f_6fac50(u32,u32);
u32 f_6facf0(u32,u32);
u32 f_6fb700(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7101e0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_72ce70(u32,u32);
u32 f_87c1f0(u32,u32);
u32 f_9e88e0(u32,u32);
u32 f_b6d460(u32,u32);
u32 f_d70e00(u32,u32);
u32 f_e2b840(u32,u32);
u32 f_e2ef60(u32,u32);
u32 f_e38070(u32,u32);
u32 f_e380b0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_e37ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Le37ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9abcu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(edi,0)=0x3769210u;
M32(edi,88)=0x0u;
M32(edi,120)=0x0u;
M32(edi,124)=0x0u;
M32(edi,128)=0x0u;
M32(edi,80)=0x29490b8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esi=(edi+4);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1u;
SG(ebx);CP(0xe37b30)g_esp=esp;eax=f_6fb700(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
M32(edi+eax,0)=0x376921cu;
eax=M32(edi,0);
edx=M32(eax,4);
eax=(edx-0x50u);
M32(edx+edi-0x4u,0)=eax;
SG(ebx);CP(0xe37b5b)g_esp=esp;eax=f_87c1f0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_e37b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Le37b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e6c07u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(edi,0)=0x2960754u;
M32(edi,120)=0x0u;
M32(edi,152)=0x0u;
M32(edi,156)=0x0u;
M32(edi,160)=0x0u;
M32(edi,112)=0x29490b8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=(edi+16);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1u;
SG(ebx);CP(0xe37be5)g_esp=esp;eax=f_6facf0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,0);
eax=M32(eax,4);
M32(edi+eax,0)=0x2960760u;
eax=M32(edi,0);
ecx=M32(eax,4);
eax=(ecx-0x70u);
M32(ecx+edi-0x4u,0)=eax;
ecx=esi;
SG(ebx);CP(0xe37c0b)g_esp=esp;eax=f_6fac50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
eax=eax|0x1u;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(ebx);CP(0xe37c21)g_esp=esp;eax=f_9e88e0(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le37c46;}
Le37c25:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,4);
eax=0;
ecx=ecx+edi;
{u32 a=M32(ecx,56),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*4+2);
eax=eax|M32(ecx,12);
esp-=4;M32(esp,0)=eax;
CP(0xe37c46)g_esp=esp;eax=f_7101e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Le37c46:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_e37c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Le37c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=ecx;
eax=M32(ebp,12);
edx=edx-eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le37c9d;}
Le37c75:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le37c91;}
Le37c7b:;
edi=M32(ebp,16);
edx=(ecx-0x1u);
edi=edi-ecx;
Le37c83:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
esi=edx;
{u8 a=(u8)ecx,b=M8(edx+edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le37c97;}
Le37c8c:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le37c83;}
Le37c91:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le37c97:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le37c9d:;
SG(ebx);SG(edi);CP(0xe37ca2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe37ca2);
}
u32 f_e37cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le37cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(esi,0);
edi=edi-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le37dc3;}
Le37cd8:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le37d54;}
Le37cf5:;
ecx=0x3fffffffu;
Le37cfa:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0xe37d0a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
ebx=eax;
eax=(ebx+edi*4);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
edi=M32(esi,4);
eax=M32(ebp,8);
edx=M32(esi,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le37d68;}
Le37d28:;
ecx=ebx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le37d44;}
Le37d2e:;

Le37d30:;
eax=M32(edx,0);
M32(edx,0)=0x0u;
edx=edx+0x4u;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le37d30;}
Le37d44:;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
CP(0xe37d4c)g_esp=esp;eax=f_e2b840(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
goto Le37d82;
Le37d54:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le37dc8;}
Le37d66:;
goto Le37cfa;
Le37d68:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xe37d70)g_esp=esp;eax=f_e38070(0,0);esp+=16;edx=RG(edx);
edi=M32(ebp-0x4u,0);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xe37d82)g_esp=esp;eax=f_e38070(0,0);esp+=16;edx=RG(edx);
Le37d82:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le37da5;}
Le37d88:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xe37d91)g_esp=esp;eax=f_e2b840(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xe37da5)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le37da5:;
eax=M32(ebp-0x8u,0);
M32(esi,0)=ebx;
ecx=(ebx+eax*4);
eax=edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Le37dc3:;
CP(0xe37dc8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe37dc8);
Le37dc8:;
CP(0xe37dcd)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe37dcd);
}
u32 f_e37dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le37dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le37e9a;}
Le37dfb:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le37e55;}
Le37e18:;
edi=0x3fffffffu;
Le37e1d:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xe37e2a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
ebx=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(ebx+eax*4);
M32(ebp-0x4u,0)=eax;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
edx=M32(esi,4);
eax=M32(ebp,8);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le37e69;}
Le37e4c:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0xe37e53)g_esp=esp;eax=f_d70e00(0,0);esp+=16;edx=RG(edx);
goto Le37e82;
Le37e55:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le37e9f;}
Le37e67:;
goto Le37e1d;
Le37e69:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0xe37e70)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xe37e82)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Le37e82:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xe37e8e)g_esp=esp;eax=f_e2ef60(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Le37e9a:;
CP(0xe37e9f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe37e9f);
Le37e9f:;
CP(0xe37ea4)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe37ea4);
}
u32 f_e37eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le37eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273f7e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x92492493u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
esi=esi-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x9249249u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le3805d;}
Le37f11:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x9249249u;
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le38025;}
Le37f3f:;
ecx=0x9249249u;
M32(ebp-0x14u,0)=ecx;
Le37f47:;
eax=(ecx*8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
SG(ebx);CP(0xe37f5c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(esi*8);
M32(ebp-0x28u,0)=ebx;
eax=eax-esi;
esp=esp+0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=(ebx+eax*4);
eax=(esi+28);
M32(ebp-0x18u,0)=esi;
ecx=esi;
M32(ebp-0x24u,0)=eax;
CP(0xe37f8a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=M32(eax,24);
M32(esi,24)=eax;
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le37fb5;}
Le37fa1:;
edx=eax;
CP(0xe37fa8)g_esp=esp;eax=f_e380b0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(edi,4);
eax=(esi+28);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
Le37fb5:;
CP(0xe37fba)g_esp=esp;eax=f_e380b0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le37ff3;}
Le37fc3:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xe37fcc)g_esp=esp;eax=f_72ce70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x92492493u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xe37ff0)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(ebp-0x18u,0);
Le37ff3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=ebx;
ecx=(eax*8);
ecx=ecx-eax;
eax=esi;
ecx=(ebx+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Le38025:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x9249249u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le38062;}
Le3803a:;
goto Le37f47;
Le3805d:;
CP(0xe38062)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe38062);
Le38062:;
CP(0xe38067)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe38067);
}

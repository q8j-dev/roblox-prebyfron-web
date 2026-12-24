#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_8c14d0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f3eea0(u32,u32);
u32 f_1f64bd0(u32,u32);
u32 f_1f66dd0(u32,u32);
u32 f_1fac480(u32,u32);
u32 f_1fac500(u32,u32);
u32 f_22063f0(u32,u32);
u32 f_2206690(u32,u32);
u32 f_22066d0(u32,u32);
u32 f_2207a40(u32,u32);
u32 f_2208040(u32,u32);
u32 f_22080e0(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2207a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2207a10:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+56);
SG(ebx);CP(0x2207a1b)g_esp=esp;eax=f_1f3eea0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+44);
CP(0x2207a23)g_esp=esp;eax=f_1f64bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
esi=M32(esp,0);esp+=4;
SG(ebx);SG(edi);g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(edx);return eax;
}
u32 f_2207a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2207a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
eax=0x88888889u;
ecx=M32(ecx,4);
esi=0;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2207a7c;}
L2207a64:;
ecx=M32(ebp,12);
eax=edi;

L2207a70:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2207a89;}
L2207a74:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x78u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2207a70;}
L2207a7c:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,120)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2207a89:;
ecx=(esi+1);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
ecx=0x1eu;
esi=(edi+eax*8);
eax=M32(ebp,8);
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
M8(eax,120)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_2207ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2207ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8cu;
eax=(esp+16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2207aca)g_esp=esp;eax=f_2207a40(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
{u8 a=M8(esi,120),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207b59;}
L2207ad6:;
eax=M32(ebp,8);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2207b19;}
L2207ade:;
switch(eax){case 0:goto L2207af9;case 1:goto L2207ae5;case 2:goto L2207aea;case 3:goto L2207af4;case 4:goto L2207aef;default:BADJMP(0x2207ade,eax);}
L2207ae5:;
ecx=(esi+20);
goto L2207afc;
L2207aea:;
ecx=(esi+40);
goto L2207afc;
L2207aef:;
ecx=(esi+60);
goto L2207afc;
L2207af4:;
ecx=(esi+80);
goto L2207afc;
L2207af9:;
ecx=(esi+100);
L2207afc:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0x2207b06)g_esp=esp;eax=f_2206690(ecx,0);esp+=8;
ecx=M32(eax,0);
eax=M32(eax,4);
edx=eax;
M32(esp,12)=0x0u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2207b34;}
L2207b19:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2207b27;}
L2207b20:;
M8(esp,12)=0x1u;
goto L2207b30;
L2207b27:;
ecx=M32(esp,8);
M8(esp,12)=0x0u;
L2207b30:;
eax=M32(esp,12);
L2207b34:;
M32(esp,12)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2207b59;}
L2207b40:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2207b59;}
L2207b47:;
eax=ecx*0x3e8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2207b59:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2207b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2207b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8cu;
eax=(esp+16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2207b9a)g_esp=esp;eax=f_2207a40(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
{u8 a=M8(esi,120),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207c29;}
L2207ba6:;
eax=M32(ebp,8);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2207be9;}
L2207bae:;
switch(eax){case 0:goto L2207bc9;case 1:goto L2207bb5;case 2:goto L2207bba;case 3:goto L2207bc4;case 4:goto L2207bbf;default:BADJMP(0x2207bae,eax);}
L2207bb5:;
ecx=(esi+20);
goto L2207bcc;
L2207bba:;
ecx=(esi+40);
goto L2207bcc;
L2207bbf:;
ecx=(esi+60);
goto L2207bcc;
L2207bc4:;
ecx=(esi+80);
goto L2207bcc;
L2207bc9:;
ecx=(esi+100);
L2207bcc:;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
CP(0x2207bd6)g_esp=esp;eax=f_22066d0(ecx,0);esp+=8;
ecx=M32(eax,0);
eax=M32(eax,4);
edx=eax;
M32(esp,12)=0x0u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2207c04;}
L2207be9:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2207bf7;}
L2207bf0:;
M8(esp,12)=0x1u;
goto L2207c00;
L2207bf7:;
ecx=M32(esp,8);
M8(esp,12)=0x0u;
L2207c00:;
eax=M32(esp,12);
L2207c04:;
M32(esp,12)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2207c29;}
L2207c10:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2207c29;}
L2207c17:;
eax=ecx*0x3e8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2207c29:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2207c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 df=0;
L2207c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,4);
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207c72;}
L2207c64:;
ecx=M32(ebp,16);
L2207c67:;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2207c75;}
L2207c6b:;
esi=esi+0x78u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207c67;}
L2207c72:;
esi=(eax-0x78u);
L2207c75:;
edx=M32(ebp,12);
edi=(esp+8);
ecx=0x1eu;
eax=(esp+8);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x2207c90)g_esp=esp;eax=f_22063f0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2207ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2207ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283447du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0x24u,0)=eax;
esi=M32(eax,44);
ebx=M32(eax,48);
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207ea0;}
L2207cda:;

L2207ce0:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2207ce7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207ea0;}
L2207cf1:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2207cf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207d20;}
L2207cfe:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2207d05)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,12);CP(0x2207d0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207d18;}
L2207d11:;
edi=eax;
M32(ebp-0x10u,0)=edi;
goto L2207d20;
L2207d18:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207ea0;}
L2207d20:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207ce0;}
L2207d27:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207ea0;}
L2207d30:;
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=0x0u;
MV(ebp-0xa4u,0)=x0;
eax=0;
edx=0;
x0=MV(0x3993a80u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=edx;
MV(ebp-0x94u,0)=x0;
x0=(V){0,0,0,0};
MV(ebp-0x84u,0)=x0;
MV(ebp-0x74u,0)=x0;
MV(ebp-0x64u,0)=x0;
MV(ebp-0x54u,0)=x0;
MV(ebp-0x44u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2207dd9;}
L2207d87:;
{u32 a=edi,b=0x2222222u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2207eb1;}
L2207d93:;
ebx=edi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx-edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x2207da3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebp-0xa4u);
M32(ebp-0x20u,0)=eax;
edi=eax;
esp=esp+0x4u;
edx=(ebx+eax);
ecx=edx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=(ebx-0x78u);
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(eax+120);
esi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x10u,0);
L2207dd9:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,48);
ebx=M32(ecx,44);
M32(ebp-0x2cu,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207e26;}
L2207df0:;
ecx=M32(ebx,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2207df7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207e18;}
L2207dfd:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2207e18;}
L2207e03:;
edi=M32(ebp-0x20u,0);
L2207e06:;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2207e0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x78u;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2207e06;}
L2207e18:;
edi=M32(ebp-0x10u,0);
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207df0;}
L2207e23:;
ecx=M32(ebp-0x24u,0);
L2207e26:;
ebx=M32(ebp-0x20u,0);
eax=(ebp-0x20u);
ecx=ecx+0x38u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207e4c;}
L2207e33:;
eax=M32(ecx,0);
edx=M32(ebp-0x14u,0);
M32(ecx,0)=ebx;
ebx=eax;
eax=M32(ebp-0x28u,0);
M32(ecx,4)=eax;
eax=M32(ecx,8);
M32(ecx,8)=edx;
ecx=eax;
goto L2207e4f;
L2207e4c:;
ecx=M32(ebp-0x14u,0);
L2207e4f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2207ea0;}
L2207e5a:;
ecx=ecx-ebx;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2207e90;}
L2207e83:;
ebx=M32(ebx-0x4u,0);
eax=eax-ebx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2207eb6;}
L2207e90:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2207e9d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2207ea0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2207eb1:;
CP(0x2207eb6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2207eb6);
L2207eb6:;
SG(ebx);SG(edi);CP(0x2207ebb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2207ebb);
}
u32 f_2207ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2207ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+56);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x2207ecf)g_esp=esp;eax=f_2208040(ecx,0);esp+=8;
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_2207ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2207ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28344b8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x18u,0)=ebx;
eax=M32(ebp,12);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp=esp-0x18u;
M32(ebp-0x14u,0)=eax;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
SG(ebx);SG(edi);CP(0x2207f2a)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
M32(ebx,0)=0x398825cu;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207fc0;}
L2207f55:;
ecx=M32(esi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x2207f5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,8);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207f6f;}
L2207f67:;
M32(ecx,0)=eax;
{u32 t=(ebx+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2207f7c;
L2207f6f:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+4);
CP(0x2207f7c)g_esp=esp;eax=f_8c14d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L2207f7c:;
edx=M32(esi,0);
M32(ebp-0x10u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebx,48);
{u32 a=eax,b=M32(ebx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2207f97;}
L2207f8d:;
ecx=0;
M32(eax,0)=edx;
{u32 t=(ebx+48),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2207fa7;
L2207f97:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+44);
CP(0x2207fa4)g_esp=esp;eax=f_1f66dd0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
L2207fa7:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2207fb5;}
L2207faf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2207fb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2207fb5:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2207f55;}
L2207fbd:;
ebx=M32(ebp-0x18u,0);
L2207fc0:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebx,0)=0x39882c0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+56);
CP(0x2207fdc)g_esp=esp;eax=f_22080e0(ecx,0);esp+=16;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}

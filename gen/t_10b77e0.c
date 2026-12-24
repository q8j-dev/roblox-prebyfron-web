#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_702020(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72c530(u32,u32);
u32 f_72c550(u32,u32);
u32 f_72cf00(u32,u32);
u32 f_8d35e0(u32,u32);
u32 f_8d9930(u32,u32);
u32 f_90f4c0(u32,u32);
u32 f_b965e0(u32,u32);
u32 f_10b0400(u32,u32);
u32 f_10b6570(u32,u32);
u32 f_10b6a80(u32,u32);
u32 f_10b7860(u32,u32);
u32 f_10b8c40(u32,u32);
u32 f_10b9aa0(u32,u32);
u32 f_10b9af0(u32,u32);
u32 f_10ba440(u32,u32);
u32 f_10ba7e0(u32,u32);
u32 f_10baec0(u32,u32);
u32 f_10bafb0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1d7d1a0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_10b77e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L10b77e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ebp,12);
edx=eax;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(esp,8)=eax;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=ebx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x10b7807)g_esp=esp;eax=f_10ba7e0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
eax=M32(esp,16);
edi=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b7846;}
L10b7816:;
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b7846;}
L10b781d:;
ebx=eax;

L10b7820:;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x10b7826)g_esp=esp;eax=f_10b0400(0,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10b783b;}
L10b782a:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x10b7832)g_esp=esp;eax=f_10b6570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,8);
M32(edi,8)=eax;
edi=edi+0xcu;
L10b783b:;
esi=esi+0xcu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10b7820;}
L10b7842:;
ebx=M32(esp,20);
L10b7846:;
M32(ebx,0)=edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_10b7860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L10b7860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=edx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x10b7885)g_esp=esp;eax=f_10b6a80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b78c2;}
L10b78a0:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10b78c2;}
L10b78ac:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x10b78b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L10b78c2;}
L10b78bb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x10b78c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10b78c2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_10b78e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10b78e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b79d5;}
L10b7908:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10b7968;}
L10b7925:;
ecx=0x1fffffffu;
L10b792a:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0x10b793a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi+ebx*8);
edx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x10b794f)g_esp=esp;eax=f_10b7860(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
esp=esp+0x4u;
ebx=M32(ebp,8);
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L10b797c;}
L10b795f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x10b7966)g_esp=esp;eax=f_10b9aa0(ecx,0);esp+=16;edx=RG(edx);
goto L10b7993;
L10b7968:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10b79da;}
L10b797a:;
goto L10b792a;
L10b797c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x10b7983)g_esp=esp;eax=f_10b9af0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x10b7993)g_esp=esp;eax=f_10b9af0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
L10b7993:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b79b6;}
L10b7999:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x10b79a2)g_esp=esp;eax=f_10b8c40(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x10b79b6)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10b79b6:;
eax=M32(ebp-0x8u,0);
M32(esi,0)=edi;
ecx=(edi+eax*8);
eax=M32(ebp-0x4u,0);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L10b79d5:;
CP(0x10b79da)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10b79da);
L10b79da:;
CP(0x10b79df)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x10b79df);
}
u32 f_10b79e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L10b79e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e833du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7a19;}
L10b7a01:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x10b7a09)g_esp=esp;eax=f_10ba440(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L10b7a19:;
ecx=(ebp-0x20u);
SG(ebx);SG(edi);CP(0x10b7a21)g_esp=esp;eax=f_8d9930(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x10b7a2f)g_esp=esp;eax=f_90f4c0(ecx,0);esp=RG(esp);
TRAP(0x10b7a2f);
}
u32 f_10b7a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L10b7a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3b9aca00u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x10b7a50)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=M32(esi,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(edi,0)=eax;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,4)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_10b7a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10b7a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275e430u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b7bc0;}
L10b7aad:;
edi=M32(esi,8);
ecx=(eax+1);
edi=edi-edx;
M32(ebp-0x24u,0)=ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=0x7ffffffu;
edx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10b7b88;}
L10b7ace:;
edi=0x7ffffffu;
M32(ebp-0x20u,0)=edi;
L10b7ad6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x10b7adf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx&0xffffffe0u;
M32(ebp-0x18u,0)=eax;
ebx=ebx+eax;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
ecx=ebx;
eax=(ebx+32);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=eax;
CP(0x10b7b04)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
x0=v_q(M64(eax,0));
eax=M32(ebp,8);
M64(ebx,24)=v_lo64(x0);
ecx=M32(esi,0);
edx=M32(esi,4);
ebx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b7b34;}
L10b7b21:;
edx=eax;
CP(0x10b7b28)g_esp=esp;eax=f_8d35e0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esi,4);
esp=esp+0x4u;
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
L10b7b34:;
CP(0x10b7b39)g_esp=esp;eax=f_8d35e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7b5f;}
L10b7b42:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x10b7b4b)g_esp=esp;eax=f_72cf00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x10b7b5f)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L10b7b5f:;
eax=M32(ebp-0x24u,0);
ecx=(edi+ebx);
M32(esi,0)=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,4)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L10b7b88:;
eax=(edx+edi);
edi=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10b7bc5;}
L10b7b9d:;
goto L10b7ad6;
L10b7bc0:;
CP(0x10b7bc5)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10b7bc5);
L10b7bc5:;
CP(0x10b7bca)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x10b7bca);
}
u32 f_10b7ba2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L10b7ba2:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x10b7bac)g_esp=esp;eax=f_72c530(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x10b7bb7)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x10b7bc0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x10b7bc5)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10b7bc5);
}
u32 f_10b7bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L10b7bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(esp+16);
M32(esp,24)=ecx;
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_date();esp+=4;
eax=M32(esp,20);
edi=0;
edi=edi|M32(esp,16);
M32(esp,28)=edi;
M32(esp,12)=eax;

L10b7c00:;
ecx=(esp+40);
CP(0x10b7c09)g_esp=esp;eax=f_1d7d1a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esi=M32(ecx,0);
{u32 b=M32(eax,0),a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ecx,4);
{u32 c=(ca<cb)?1:0;u32 b=M32(eax,4),a=ebx;u32 r=(u32)(a-b-c);ebx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L10b7caa;}
L10b7c1c:;
if(!(zf||sf!=of)){goto L10b7c26;}
L10b7c1e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7caa;}
L10b7c26:;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_date();esp+=4;
eax=0;
eax=eax|M32(esp,32);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,12);
esp-=4;M32(esp,0)=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,40),a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x10b7c4c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,24)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x10b7c64)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
ebx=edx;
esi=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x10b7c76)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L10b7c88;}
L10b7c7a:;
if(((i32)fa<(i32)fb)){goto L10b7c82;}
L10b7c7c:;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10b7c88;}
L10b7c82:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L10b7c88:;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x10b7c93)g_esp=esp;eax=f_b965e0(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esp,28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L10b7c00;}
L10b7c9f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L10b7caa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_10b7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L10b7cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275e472u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x3cu;
M32(ebp-0x1cu,0)=edi;
SG(ebx);CP(0x10b7cea)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7e22;}
L10b7cf7:;
M32(ebp-0x20u,0)=ebx;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x1u;
M32(ebx,0)=0x3812c54u;
M32(ebp-0x24u,0)=esi;
CP(0x10b7d25)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(ebp-0x4u,0)=0x1u;
M32(esi,12)=0x0u;
esi=esi+0x10u;
M32(ebp-0x28u,0)=esi;
esp-=4;M32(esp,0)=0x2cu;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x10b7d5f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7e38;}
L10b7d6a:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x3u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
edx=M32(esi,16);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L10b7df6;}
L10b7db2:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x10b7db9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7e4e;}
L10b7dc7:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7dda;}
L10b7dce:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x10b7dd7)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
L10b7dda:;
ecx=(ebp-0x18u);
M32(esi,12)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(esi,16)=edx;
M32(esi,20)=edx;
CP(0x10b7df1)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L10b7e07;
L10b7df6:;
ecx=(edx+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7e07;}
L10b7e00:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x1cu,0);
L10b7e07:;
ecx=M32(ebp-0xcu,0);
eax=(ebx+12);
M32(edi,0)=eax;
eax=edi;
M32(edi,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L10b7e22:;
ecx=(ebp-0x4cu);
CP(0x10b7e2a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x10b7e38)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10b7e38:;
ecx=(ebp-0x34u);
CP(0x10b7e40)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x10b7e4e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L10b7e4e:;
ecx=(ebp-0x40u);
CP(0x10b7e56)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x10b7e64)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10b7e64);
}
u32 f_10b7e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10b7e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275e490u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
edx=M32(ebp,8);
eax=0x4ec4ec4fu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edx=edx-M32(esi,0);
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4ec4ec4fu;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x4ec4ec4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b8035;}
L10b7eca:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-M32(esi,0);
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4ec4ec4u;
M32(ebp-0x1cu,0)=ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10b7ffd;}
L10b7ef9:;
ecx=0x4ec4ec4u;
M32(ebp-0x14u,0)=ecx;
L10b7f01:;
eax=ecx*0x34u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
SG(ebx);CP(0x10b7f0d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
edi=edi*0x34u;
edi=edi+ebx;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=edi;
eax=(edi+52);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
ecx=(edi+4);
eax=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edi,0)=(u8)eax;
CP(0x10b7f3f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(edi+28);
M8(ebp-0x4u,0)=0x1u;
CP(0x10b7f4e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
edx=M32(esi,4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10b7f70;}
L10b7f5c:;
edx=eax;
SG(ebx);CP(0x10b7f63)g_esp=esp;eax=f_10bafb0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esi,4);
eax=(edi+52);
ecx=M32(ebp,8);
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
L10b7f70:;
SG(ebx);CP(0x10b7f75)g_esp=esp;eax=f_10bafb0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10b7fd5;}
L10b7f85:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x10b7f8e)g_esp=esp;eax=f_10baec0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,8);
eax=0x4ec4ec4fu;
edi=M32(esi,0);
esp=esp+0x4u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x34u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10b7fc2;}
L10b7fb3:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10b803f;}
L10b7fc0:;
edi=ecx;
L10b7fc2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x10b7fcf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18u,0);
esp=esp+0x4u;
L10b7fd5:;
ecx=M32(ebp-0x1cu,0)*0x34u;
eax=edi;
M32(esi,0)=ebx;
edi=M32(esp,0);esp+=4;
ecx=ecx+ebx;
M32(esi,4)=ecx;
ecx=M32(ebp-0x20u,0);
ecx=ecx+ebx;
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L10b7ffd:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x4ec4ec4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10b803a;}
L10b8012:;
goto L10b7f01;
L10b8035:;
CP(0x10b803a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10b803a);
L10b803a:;
CP(0x10b803f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x10b803f);
L10b803f:;
SG(ebx);SG(edi);CP(0x10b8044)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10b8044);
}

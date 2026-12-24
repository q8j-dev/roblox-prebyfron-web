#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_726b00(u32,u32);
u32 f_726c80(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_8881f0(u32,u32);
u32 f_8fdfe0(u32,u32);
u32 f_968ee0(u32,u32);
u32 f_9ac960(u32,u32);
u32 f_ab5080(u32,u32);
u32 f_b670c0(u32,u32);
u32 f_126cc60(u32,u32);
u32 f_1626ef0(u32,u32);
u32 f_1627000(u32,u32);
u32 f_1627860(u32,u32);
u32 f_1627ac0(u32,u32);
u32 f_16282a0(u32,u32);
u32 f_16282e0(u32,u32);
u32 f_162a970(u32,u32);
u32 f_162ad00(u32,u32);
u32 f_162b050(u32,u32);
u32 f_162b7a0(u32,u32);
u32 f_16326a0(u32,u32);
u32 f_1b2d210(u32,u32);
u32 f_1b2d910(u32,u32);
u32 f_1b2da40(u32,u32);
u32 f_1b2db00(u32,u32);
u32 f_1b2e020(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc58b0(u32,u32);
u32 f_269db00(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1627830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1627830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,76);
{u32 a=eax,b=M32(esi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L162784e;}
L1627842:;
CP(0x1627847)g_esp=esp;eax=f_1627860(ecx,edx);esp+=4;
ecx=esi;
CP(0x162784e)g_esp=esp;eax=f_1627ac0(ecx,0);esp+=4;
L162784e:;
eax=S_tt(MD(esi,32));
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x162785b)g_esp=esp;eax=f_16282e0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1627860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1627860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27becbeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=0x0u;
edi=edi|0xffffffffu;
M32(ebp-0x10u,0)=ebx;
{u8 a=M8(0x3d10298u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L162790f;}
L1627896:;
eax=(ebp-0x30u);
ecx=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x16278a2)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L16278ec;}
L16278ab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627a9e;}
L16278b3:;
ebx=ebx|edi;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1627a9e;}
L16278c2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x16278c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1627a9e;}
L16278d4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x16278db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L16278ec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L162790f;}
L16278f0:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L162790f;}
L16278f9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x16278ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L162790f;}
L1627908:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x162790f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L162790f:;
esi=(ebx+72);
M32(ebp-0x18u,0)=esi;
L1627915:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1627915;}
L1627925:;
eax=M32(ebx,68);

M32(esi,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627a9e;}
L1627937:;
eax=M32(ebx,76);
ecx=(ebx+76);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1627a9e;}
L1627949:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=esi;
L1627953:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1627953;}
L1627963:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebx,68);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L162799e;}
L162798a:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1627aaf;}
L1627995:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
SG(ebx);CP(0x162799e)g_esp=esp;eax=f_162b050(ecx,edx);esp+=8;edx=RG(edx);
L162799e:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627a47;}
L16279a8:;
esi=M32(ebp-0x38u,0);

L16279b0:;
ecx=M32(ebx,64);
edx=0;
edi=M32(ebx,60);
eax=ecx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x16279ba);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebx,56);
ebx=(eax+edx*8);
edx=0;
eax=(ecx+1);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x16279c7);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(ebp-0x10u,0);
M32(eax,64)=edx;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
ebx=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebx+68);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627a11;}
L16279f6:;
M32(esi,0)=eax;
M32(esi,4)=ecx;
esi=esi+0x8u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x38u,0)=esi;
goto L1627a37;
L1627a11:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x3cu);
CP(0x1627a1e)g_esp=esp;eax=f_968ee0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627a34;}
L1627a25:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1627a34;}
L1627a2f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1627a34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1627a34:;
esi=M32(ebp-0x38u,0);
L1627a37:;
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16279b0;}
L1627a41:;
esi=M32(ebp-0x18u,0);
edi=edi|0xffffffffu;
L1627a47:;

ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
SG(ebx);CP(0x1627a5a)g_esp=esp;eax=f_162ad00(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627a9e;}
L1627a61:;
ebx=M32(ebp-0x38u,0);
esi=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627a8f;}
L1627a6a:;

L1627a70:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627a85;}
L1627a77:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1627a85;}
L1627a80:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1627a85)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1627a85:;
esi=esi+0x8u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1627a70;}
L1627a8c:;
ecx=M32(ebp-0x3cu,0);
L1627a8f:;
eax=M32(ebp-0x34u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1627a9e)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1627a9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1627aaf:;
CP(0x1627ab4)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1627ab4);
}
u32 f_1627ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1627ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27bed3cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1a0u;
eax=M32(ecx,76);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ecx,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L162822c;}
L1627af0:;
eax=(ebp-0x30u);
ecx=ecx+0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1627afc)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1628207;}
L1627b11:;
esi=M32(eax,1032);
edi=M32(eax,1036);
eax=M32(eax,1024);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
edx=M32(eax,0);
ecx=M32(eax,4);
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edi;
ecx=(ebp-0xa0u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1627b5c)g_esp=esp;eax=f_8fdfe0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x24u,0);
ecx=0;
edi=edi+0x4cu;
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x14u,0)=ecx;
esi=M32(edi,4);
eax=esi;
ebx=M32(edi,0);
eax=eax-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627d43;}
L1627b7f:;

L1627b80:;
eax=M32(ebx+ecx*8,4);
esi=0;
edi=0;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627bb9;}
L1627b92:;
edx=M32(eax,4);
esi=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627bb3;}
L1627b9c:;

L1627ba0:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627c0a;}
L1627bad:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1627ba0;}
L1627bb3:;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x1cu,0);
L1627bb9:;
M8(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627c3a;}
L1627bc1:;
{u8 a=M8(0x3d10bb4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=M32(esi,0);
if((fa==fb)){goto L1627c1c;}
L1627bce:;
{u32 t=M32(eax,4);CP(0x1627bd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,0);
ecx=esi;
ebx=eax;
{u32 t=M32(edx,12);CP(0x1627bda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x8u;
ecx=esp;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1627bea;}
L1627be8:;
eax=M32(eax,0);
L1627bea:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x1627bf8)g_esp=esp;eax=f_1627000(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,8);CP(0x1627bff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x28u);
goto L1627ce5;
L1627c0a:;
edi=M32(ebp-0x14u,0);
esi=M32(ebx+edi*8,0);
edi=M32(ebx+edi*8,4);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=edi;
goto L1627bb9;
L1627c1c:;
{u32 t=M32(eax,4);CP(0x1627c1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
SG(ebx);SG(edi);CP(0x1627c28)g_esp=esp;eax=f_1626ef0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,8);CP(0x1627c2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x28u);
goto L1627ce5;
L1627c3a:;
{u8 a=M8(0x3d10bb4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627cd1;}
L1627c47:;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0xfu;
M8(ebp-0xb8u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4u;
eax=esp;
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x0u;
M32(eax,0)=ecx;
ecx=(ebp-0x50u);
M32(eax,4)=0x0u;
SG(ebx);SG(edi);CP(0x1627c8e)g_esp=esp;eax=f_1627000(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1627cdb;}
L1627c9d:;
ecx=M32(ebp-0xb8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1627cbe;}
L1627cad:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L162823d;}
L1627cbe:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1627cc8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
goto L1627cdb;
L1627cd1:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x50u);
SG(ebx);SG(edi);CP(0x1627cdb)g_esp=esp;eax=f_1626ef0(ecx,0);esp+=8;edx=RG(edx);
L1627cdb:;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x10u);
L1627ce5:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
SG(ebx);CP(0x1627cf1)g_esp=esp;eax=f_162a970(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(eax);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(eax+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1627d22;}
L1627d00:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1627d22;}
L1627d0c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1627d12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1627d22;}
L1627d1b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1627d22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1627d22:;
edi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
edi=edi+0x4cu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
esi=M32(edi,4);
eax=esi;
ebx=M32(edi,0);
eax=eax-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1627b80;}
L1627d43:;
{u8 a=M8(0x3d10968u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627d7d;}
L1627d4c:;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esi=esi-ebx;
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
SG(ebx);CP(0x1627d67)g_esp=esp;eax=f_162a970(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1627d7d;}
L1627d6b:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1627d7d;}
L1627d71:;
ecx=edi;
CP(0x1627d78)g_esp=esp;eax=f_9ac960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1628157;
L1627d7d:;
ecx=M32(ebp-0x30u,0);
ecx=M32(ecx,440);
CP(0x1627d8b)g_esp=esp;eax=f_126cc60(ecx,edx);esp+=4;edx=RG(edx);
ST(0)=ST(0)*MD(0x3990910u,0);
MD(ebp-0x20u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x20u,0));
g_x0=x0;CP(0x1627d9e)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3d10910u,0);
M32(ebp-0x198u,0)=ecx;
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=0x3d108f8u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x1a0u,0)=0x376930cu;
M32(ebp-0x19cu,0)=0x3u;
M32(ebp-0x194u,0)=0x0u;
CP(0x1627dde)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x174u,0)=0x0u;
M8(ebp-0x16cu,0)=0x0u;
ecx=(ebp-0x168u);
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1627dfb)g_esp=esp;eax=f_726b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1a0u,0)=0x37692fcu;
M32(ebp-0xd4u,0)=0x0u;
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
M32(ebp-0x10u,0)=0x1u;
SG(ebx);CP(0x1627e29)g_esp=esp;eax=f_162a970(ecx,0);esp+=8;edx=RG(edx);
ecx=0x38a6becu;
esp=esp-0x8u;
edx=esp;
ebx=M32(eax,0);
edi=M32(eax,4);
esi=(ecx+1);

L1627e40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1627e40;}
L1627e47:;
ecx=ecx-esi;
M32(edx,0)=0x38a6becu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(edx,4)=ecx;
ecx=(ebp-0x168u);
esp-=4;M32(esp,0)=ebx;
CP(0x1627e60)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
SG(ebx);CP(0x1627e76)g_esp=esp;eax=f_162a970(ecx,0);esp+=8;edx=RG(edx);
ecx=0x38a6bd0u;
esp=esp-0x8u;
edx=esp;
ebx=M32(eax,0);
edi=M32(eax,4);
esi=(ecx+1);
L1627e88:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1627e88;}
L1627e8f:;
ecx=ecx-esi;
M32(edx,0)=0x38a6bd0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(edx,4)=ecx;
ecx=(ebp-0x168u);
esp-=4;M32(esp,0)=ebx;
CP(0x1627ea8)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
SG(ebx);CP(0x1627ebe)g_esp=esp;eax=f_162a970(ecx,0);esp+=8;edx=RG(edx);
ecx=0x38a6bb4u;
esp=esp-0x8u;
edx=esp;
ebx=M32(eax,0);
edi=M32(eax,4);
esi=(ecx+1);
L1627ed0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1627ed0;}
L1627ed7:;
ecx=ecx-esi;
M32(edx,0)=0x38a6bb4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(edx,4)=ecx;
ecx=(ebp-0x168u);
esp-=4;M32(esp,0)=ebx;
CP(0x1627ef0)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=0x38a4d20u;
esp=esp-0x8u;
edx=esp;
esi=(ecx+1);

L1627f00:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1627f00;}
L1627f07:;
ecx=ecx-esi;
M32(edx,0)=0x38a4d20u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0x168u);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1627f24)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x168u);
SG(ebx);CP(0x1627f2f)g_esp=esp;eax=f_1b2da40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x168u);
SG(ebx);CP(0x1627f3a)g_esp=esp;eax=f_1b2d910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x168u);
SG(ebx);CP(0x1627f45)g_esp=esp;eax=f_1b2db00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3d16a50u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1627f67;}
L1627f4e:;
ecx=M32(0x3ef6b00u,0);
M8(ebp-0x1cu,0)=0x1u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x170u,0)=ecx;
M32(ebp-0x16cu,0)=eax;
L1627f67:;
ecx=(ebp-0x1a0u);
SG(ebx);CP(0x1627f72)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3d103e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16280e2;}
L1627f7f:;
{u8 a=M8(0x3d10280u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16280e2;}
L1627f8c:;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
ecx=(ebp-0x68u);
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1627fb1)g_esp=esp;eax=f_b670c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0x1627fb6)g_esp=esp;eax=f_1cc58b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=edx;
edi=eax;
edx=M32(ebp-0x24u,0);
M32(ebp-0xd0u,0)=edi;
M32(ebp-0xccu,0)=ebx;
esi=M32(edx,84);
ecx=M32(edx,80);
eax=M32(edx,76);
M32(edx,84)=0x0u;
M32(edx,80)=0x0u;
M32(edx,76)=0x0u;
M32(ebp-0xc8u,0)=eax;
M32(ebp-0xc4u,0)=ecx;
M32(ebp-0xc0u,0)=esi;
esi=edx;
M8(ebp-0x4u,0)=0xbu;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1a8u);
ecx=(esi+88);
esp-=4;M32(esp,0)=eax;
CP(0x1628012)g_esp=esp;eax=f_162b7a0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(eax,0);
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
M32(ecx,32)=edi;
M32(ecx,36)=ebx;
ecx=ecx+0x28u;
SG(ebx);CP(0x1628029)g_esp=esp;eax=f_162ad00(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xd0u);
M8(ebp-0x4u,0)=0xau;
SG(ebx);SG(edi);CP(0x1628038)g_esp=esp;eax=f_16282a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,80);
ebx=(esi+76);
esi=M32(ebx,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L162806f;}
L1628047:;
edi=edi|0xffffffffu;
eax=ecx;

L1628050:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1628068;}
L1628057:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1628065;}
L1628060:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1628065)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1628065:;
eax=M32(ebp-0x14u,0);
L1628068:;
esi=esi+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1628050;}
L162806f:;
eax=M32(ebx,0);
ecx=(ebp-0x50u);
esi=M32(ebp-0x24u,0);
M32(ebx,4)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x1628083)g_esp=esp;eax=f_16326a0(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+4);
SG(ebx);CP(0x1628094)g_esp=esp;eax=f_ab5080(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16280a9;}
L162809c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16280a9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16280a9:;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1628113;}
L16280b5:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16280d3;}
L16280c2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L162823d;}
L16280d3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x16280dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1628113;
L16280e2:;
esi=M32(ebp-0x24u,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x16280f1)g_esp=esp;eax=f_16326a0(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(esi+8);
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x16280fe)g_esp=esp;eax=f_8881f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1628113;}
L1628106:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1628113)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1628113:;
ecx=(ebp-0x168u);
SG(ebx);CP(0x162811e)g_esp=esp;eax=f_726c80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x17cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L162813c;}
L1628129:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x190u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x162813c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L162813c:;
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x17cu,0)=0xfu;
M8(ebp-0x190u,0)=0x0u;
L1628157:;
ecx=(ebp-0x94u);
SG(ebx);SG(edi);CP(0x1628162)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x9cu,0);
SG(ebx);CP(0x162816d)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M8(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x162817c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
edi=M32(ebp-0x40u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1628204;}
L162818a:;
ebx=M32(ebp-0x3cu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16281e5;}
L1628191:;
esi=(edi+24);
L1628194:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16281ca;}
L162819b:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16281b9;}
L16281a6:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L162823d;}
L16281b7:;
ecx=edx;
L16281b9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x16281c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L16281ca:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
esi=esi+0x1cu;
eax=(esi-0x18u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1628194;}
L16281e5:;
ecx=M32(ebp-0x38u,0);
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1628204)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
L1628204:;
ebx=ebx|0xffffffffu;
L1628207:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L162822c;}
L162820e:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L162822c;}
L1628217:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x162821d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L162822c;}
L1628225:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x162822c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L162822c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L162823d:;
SG(ebx);SG(edi);CP(0x1628242)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1628242);
}

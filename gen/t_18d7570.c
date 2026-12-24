#include "web.h"
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7fa300(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_cac0a0(u32,u32);
u32 f_ee6ff0(u32,u32);
u32 f_18cfc90(u32,u32);
u32 f_18cfce0(u32,u32);
u32 f_18cfd30(u32,u32);
u32 f_18cfd60(u32,u32);
u32 f_18d7900(u32,u32);
u32 f_18d7ab0(u32,u32);
u32 f_18d7b90(u32,u32);
u32 f_18d7c40(u32,u32);
u32 f_18d7e80(u32,u32);
u32 f_18d7f70(u32,u32);
u32 f_18d8020(u32,u32);
u32 f_18d80e0(u32,u32);
u32 f_18d83a0(u32,u32);
u32 f_18d8550(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_18d7570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d7570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edx-M32(ebx,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
CP(0x18d759e)g_esp=esp;eax=f_18d7900(ecx,0);esp+=20;
eax=M32(ebx,0);
ecx=(edi+edi*4);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=(eax+ecx*4);
eax=M32(ebp,8);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_18d75c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18d75c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1830u;
esp-=4;M32(esp,0)=eax;
eax=0x1010u;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ebx;
esi=esi-edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d761b;}
L18d75f7:;
M8(ebp-0x10u,0)=0x0u;
edx=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x18d7607)g_esp=esp;eax=f_ee6ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L18d761b:;
eax=esi;
ecx=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1018u);
SG(ebx);CP(0x18d7632)g_esp=esp;eax=f_cac0a0(ecx,edx);esp+=8;
M8(ebp-0x10u,0)=0x0u;
edx=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
{u32 t=M32(ebp-0x1014u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1018u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18d7656)g_esp=esp;eax=f_18d7f70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x1014u,0),b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18d7681;}
L18d766c:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x1018u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18d767e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18d7681:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_18d76a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18d76a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d76d6;}
L18d76b6:;
esi=(edx+4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d76d6;}
L18d76bd:;
ebx=M32(edx,0);

L18d76c0:;
ecx=M32(esi,0);
eax=(esi+4);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d76df;}
L18d76c9:;
edx=esi;
ebx=ecx;
esi=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d76c0;}
L18d76d3:;
eax=M32(ebp-0x4u,0);
L18d76d6:;
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18d76df:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d76f5;}
L18d76e3:;
ecx=M32(eax,0);
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d76ee;}
L18d76e9:;
edx=edx+0x4u;
M32(edx,0)=ecx;
L18d76ee:;
eax=eax+0x4u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d76e3;}
L18d76f5:;
ecx=M32(ebp-0x4u,0);
eax=(edx+4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18d7710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18d7710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M8(ebx,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(ebx,1);
edx=edx^eax;
eax=M8(ebx,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(ebx,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18d7775)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d7798;}
L18d777c:;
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
esp+=12;return eax;
L18d7798:;
{u32 a=M32(edi,8),b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d78de;}
L18d77a5:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x18d77c0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d78e8;}
L18d77d0:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(ebp-0x1cu,0)=esi;
M32(esi,8)=eax;
M32(esi,12)=ecx;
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
if(((i8)fr==0)){goto L18d7881;}
L18d7833:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x18d783f)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x18d7844)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7863;}
L18d7852:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7861;}
L18d785a:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7863;}
L18d7861:;
ebx=ecx;
L18d7863:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x18d786b)g_esp=esp;eax=f_7fa300(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18d787d)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L18d7884;
L18d7881:;
edx=M32(ebp-0x18u,0);
L18d7884:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L18d78af;}
L18d78aa:;
M32(ecx+eax*8,0)=esi;
goto L18d78be;
L18d78af:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d78b8;}
L18d78b3:;
M32(ecx+eax*8,0)=esi;
goto L18d78c2;
L18d78b8:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d78c2;}
L18d78be:;
M32(ecx+eax*8,4)=esi;
L18d78c2:;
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
esp+=12;return eax;
L18d78de:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x18d78e8)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18d78e8);
L18d78e8:;
ecx=(ebp-0x2cu);
CP(0x18d78f0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x18d78fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18d78fe);
}
u32 f_18d7900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18d7900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=M32(ebp,16);
eax=0x66666667u;
edx=edx-M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
M32(ebp-0xcu,0)=ecx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18d7a8e;}
L18d7934:;
ecx=M32(ecx,8);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18d7a29;}
L18d7954:;
ecx=ecx-M32(ebp-0x8u,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xcccccccu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d7a97;}
L18d7977:;
eax=(ecx+esi);
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0x18d7986)g_esp=esp;eax=f_18cfce0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d7a9c;}
L18d7994:;
ecx=(eax+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18d79a0)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=eax;
ecx=ebx;
ecx=ecx-M32(ebp-0x8u,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
eax=(eax+eax*4);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x18d79d6)g_esp=esp;eax=f_18cfd60(0,0);esp+=16;edx=RG(edx);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d79ed;}
L18d79db:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d79ed;}
L18d79df:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18d79eb)g_esp=esp;eax=f_18cfd30(0,0);esp+=16;
goto L18d7a0f;
L18d79ed:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18d79f9)g_esp=esp;eax=f_18cfd60(0,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
eax=eax+esi;
eax=(eax+eax*4);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d7a0f)g_esp=esp;eax=f_18cfd60(0,0);esp+=16;edx=RG(edx);
L18d7a0f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18d7a20)g_esp=esp;eax=f_18cfc90(ecx,0);esp+=16;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L18d7a29:;
eax=(esi+esi*4);
ecx=ecx-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7a6d;}
L18d7a49:;
esp-=4;M32(esp,0)=edi;
esi=edi;
esi=esi-M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18d7a56)g_esp=esp;eax=f_18cfd60(0,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
M32(ecx,4)=eax;
CP(0x18d7a68)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L18d7a80;
L18d7a6d:;
eax=M32(ebp-0x8u,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d7a7a)g_esp=esp;eax=f_18cfd60(0,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(ecx,4)=eax;
L18d7a80:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x18d7a8e)g_esp=esp;eax=f_18cfd60(0,0);esp+=16;edx=RG(edx);
L18d7a8e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L18d7a97:;
CP(0x18d7a9c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18d7a9c);
L18d7a9c:;
CP(0x18d7aa1)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18d7aa1);
}
u32 f_18d7ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18d7ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(esp,8)=edx;
M32(esp,20)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7b7b;}
L18d7ace:;
edi=(eax+8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7b7b;}
L18d7ad9:;
ebx=(eax-0x8u);
ecx=0x8u;
M32(esp,32)=ebx;
ebx=(eax-0x4u);
M32(esp,20)=ecx;
M32(esp,36)=ebx;
L18d7af0:;
ebx=M32(edi,0);
esi=edi;
M32(esp,24)=ebx;
ebx=M32(edi,4);
{u8 a=(u8)ebx,b=M8(eax,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7b29;}
L18d7b00:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax-ecx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x18d7b0f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
ecx=M32(esp,24);
edx=M32(esp,16);
M32(eax,0)=ecx;
ecx=M32(esp,20);
M32(eax,4)=ebx;
goto L18d7b69;
L18d7b29:;
edx=M32(esp,36);
eax=M32(esp,32);
eax=eax+ecx;
{u8 a=(u8)ebx,b=M8(edx+ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,16);
if((ca>=cb)){goto L18d7b5c;}
L18d7b3c:;

L18d7b40:;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=eax;
eax=eax-0x8u;
{u8 a=(u8)ebx,b=M8(eax,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d7b40;}
L18d7b54:;
ecx=M32(esp,20);
edx=M32(esp,16);
L18d7b5c:;
eax=M32(esp,24);
M32(esi,0)=eax;
eax=M32(esp,28);
M32(esi,4)=ebx;
L18d7b69:;
edi=edi+0x8u;
ecx=ecx+0x8u;
M32(esp,20)=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d7af0;}
L18d7b7b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d7b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18d7b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d7bbc;}
L18d7bad:;
CP(0x18d7bb2)g_esp=esp;eax=f_18d7ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d7bbc:;
ecx=M32(ebp,16);
ebx=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi-ebx;
eax=(edi+esi*8);
edx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d7bf4;}
L18d7bce:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18d7bd9)g_esp=esp;eax=f_18d7c40(ecx,edx);esp+=4;
edx=M32(esp,24);
ecx=(edi+esi*8);
esp=esp+0xcu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18d7bef)g_esp=esp;eax=f_18d7c40(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L18d7c19;
L18d7bf4:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18d7c00)g_esp=esp;eax=f_18d7b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(esp,32);
ecx=(edi+esi*8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18d7c16)g_esp=esp;eax=f_18d7b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L18d7c19:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(edi+esi*8);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x18d7c32)g_esp=esp;eax=f_18d7e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d7c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18d7c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(esp,20)=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,8)=esi;
eax=esi;
M32(esp,20)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18d7d47;}
L18d7c68:;
edx=(ebx-0x21u);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,36)=edx;
L18d7c73:;
ecx=(eax+256);
M32(esp,32)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7d2d;}
L18d7c85:;
edi=(eax+8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7d2d;}
L18d7c90:;
edx=(eax-0x8u);
ecx=edi;
M32(esp,40)=edx;
ecx=ecx-eax;
edx=(eax-0x4u);
M32(esp,20)=ecx;
M32(esp,44)=edx;
L18d7ca6:;
ebx=M32(edi,4);
esi=edi;
edx=M32(edi,0);
M32(esp,16)=edx;
{u8 a=(u8)ebx,b=M8(eax,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7cdb;}
L18d7cb6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax-ecx;
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x18d7cc5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
esp=esp+0xcu;
ecx=M32(esp,16);
M32(eax,0)=ecx;
ecx=M32(esp,20);
M32(eax,4)=ebx;
goto L18d7d15;
L18d7cdb:;
edx=M32(esp,44);
eax=M32(esp,40);
eax=eax+ecx;
{u8 a=(u8)ebx,b=M8(edx+ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,16);
if((ca>=cb)){goto L18d7d0c;}
L18d7cee:;

L18d7cf0:;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=eax;
eax=eax-0x8u;
{u8 a=(u8)ebx,b=M8(eax,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d7cf0;}
L18d7d04:;
ecx=M32(esp,20);
edx=M32(esp,16);
L18d7d0c:;
eax=M32(esp,24);
M32(esi,0)=edx;
M32(esi,4)=ebx;
L18d7d15:;
edi=edi+0x8u;
ecx=ecx+0x8u;
M32(esp,20)=ecx;
{u32 a=edi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d7ca6;}
L18d7d25:;
ecx=M32(esp,32);
edx=M32(esp,36);
L18d7d2d:;
eax=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esp,24)=eax;
M32(esp,36)=edx;
if((fa!=fb)){goto L18d7c73;}
L18d7d40:;
ebx=M32(ebp,8);
esi=M32(esp,12);
L18d7d47:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,32);
ecx=eax;
CP(0x18d7d55)g_esp=esp;eax=f_18d7ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18d7e77;}
L18d7d61:;
edx=M32(ebp,12);


L18d7d70:;
ebx=ebx+0xffffffe0u;
ecx=(esi+256);
eax=0x20u;
M32(esp,36)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ecx;
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=ebx-eax;
M32(esp,44)=ebx;
eax=(ecx+eax*8);
M32(esp,24)=eax;
L18d7d96:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ebx=(edx+8);
{u8 a=(u8)eax,b=M8(esi,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7dc7;}
L18d7da1:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d7dda;}
L18d7db4:;
edi=M32(esp,36);
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d7dc2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebx+edi);
goto L18d7def;
L18d7dc7:;
eax=M32(esi,0);
ecx=M32(esi,4);
esi=esi+0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=esi,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7dde;}
L18d7dda:;
edx=ebx;
goto L18d7d96;
L18d7dde:;
esi=M32(esp,24);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d7dec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebx+esi);
L18d7def:;
ebx=M32(esp,56);
esp=esp+0xcu;
ecx=M32(esp,24);
esi=ecx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d7d70;}
L18d7e05:;
eax=M32(esp,28);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x18d7e13)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
ebx=M32(ebp,12);
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=(ebx+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x18d7e32)g_esp=esp;eax=f_18d8020(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=0x80u;
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18d7e77;}
L18d7e41:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(esp,32);
ecx=M32(esp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d7e54)g_esp=esp;eax=f_18d8020(ecx,edx);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
esi=esi+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0x18d7e6b)g_esp=esp;eax=f_18d8020(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=esi+esi;
esp=esp+0x20u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d7e41;}
L18d7e77:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18d7e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18d7e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7f5d;}
L18d7e98:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7f5d;}
L18d7ea0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
edi=M32(ebp,12);
L18d7ea6:;
{u8 a=(u8)eax,b=M8(esi,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d7ec0;}
L18d7eab:;
esi=esi+0x8u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d7ea6;}
L18d7eb3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d7ec0:;
eax=M32(ebp,16);
M32(esp,8)=ecx;
ecx=ecx-0x8u;
M32(esp,12)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d7f39;}
L18d7ed6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,4));
{u8 a=(u8)eax,b=M8(edx-0x4u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d7ec0;}
L18d7ede:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d7f16;}
L18d7ee3:;
eax=M32(esi,4);
edi=M32(esi,0);
M32(esp,12)=eax;
eax=M32(esp,8);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(esp,20)=eax;
CP(0x18d7efe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,20);
esp=esp+0xcu;
eax=M32(esp,12);
M32(ecx+esi,0)=edi;
M32(ecx+esi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d7f16:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,12);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x18d7f30)g_esp=esp;eax=f_18d80e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d7f39:;
eax=M32(edx,4);
edi=M32(edx,0);
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
ecx=ecx-edx;
M32(esp,16)=eax;
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18d7f51)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
M32(esi,0)=edi;
M32(esi,4)=eax;
L18d7f5d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d7f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18d7f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d7f9c;}
L18d7f8d:;
CP(0x18d7f92)g_esp=esp;eax=f_ee6ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d7f9c:;
ecx=M32(ebp,16);
ebx=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi-ebx;
eax=(edi+esi*4);
edx=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d7fd4;}
L18d7fae:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18d7fb9)g_esp=esp;eax=f_18d83a0(ecx,edx);esp+=4;
edx=M32(esp,24);
ecx=(edi+esi*4);
esp=esp+0xcu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18d7fcf)g_esp=esp;eax=f_18d83a0(ecx,edx);esp+=4;
esp=esp+0xcu;
goto L18d7ff9;
L18d7fd4:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18d7fe0)g_esp=esp;eax=f_18d7f70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(esp,32);
ecx=(edi+esi*4);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18d7ff6)g_esp=esp;eax=f_18d7f70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
L18d7ff9:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(edi+esi*4);
ecx=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x18d8012)g_esp=esp;eax=f_18d8550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

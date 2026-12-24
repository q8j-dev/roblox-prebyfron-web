#include "web.h"
u32 f_704b60(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_73d220(u32,u32);
u32 f_b63e40(u32,u32);
u32 f_16856a0(u32,u32);
u32 f_1689ab0(u32,u32);
u32 f_16b38d0(u32,u32);
u32 f_16b3ca0(u32,u32);
u32 f_16b3e50(u32,u32);
u32 f_16b4d00(u32,u32);
u32 f_16b7ba0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_16b7800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16b7800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x16b7822)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7846;}
L16b782b:;
eax=M32(ebp,8);
M32(ecx,0)=0x38b123cu;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L16b7846:;
ecx=(ebp-0x18u);
CP(0x16b784e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x16b785c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x16b785c);
}
u32 f_16b7870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16b7870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x16b7892)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b78b6;}
L16b789b:;
eax=M32(ebp,8);
M32(ecx,0)=0x38b11f8u;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L16b78b6:;
ecx=(ebp-0x18u);
CP(0x16b78be)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x16b78cc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x16b78cc);
}
u32 f_16b78e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16b78e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c7164u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x60u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x16b790d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7a1a;}
L16b791a:;
M32(ebp-0x10u,0)=esi;
eax=(ebp-0x60u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,124);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7942;}
L16b7935:;
eax=M32(ecx,0);
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x16b793f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=eax;
L16b7942:;
x1=MV(ebp,16);
M8(ebp,16)=0x0u;
x0=v_q(M64(ebp,32));
MV(ebp-0x38u,0)=x1;
M32(ebp,32)=0x0u;
M64(ebp-0x28u,0)=v_lo64(x0);
M32(ebp,36)=0xfu;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x4u;
eax=esp;
M32(ebp-0x28u,0)=0x0u;
ecx=esi;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
MV(eax,0)=x1;
M64(eax,16)=v_lo64(x0);
SG(ebx);SG(edi);CP(0x16b7990)g_esp=esp;eax=f_1689ab0(ecx,edx);esp+=28;edx=RG(edx);
eax=(ebp-0x60u);
M32(esi,0)=0x38b11d4u;
ecx=(esi+56);
esp-=4;M32(esp,0)=eax;
CP(0x16b79a2)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b79b9;}
L16b79a9:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x60u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x16b79b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L16b79b9:;
edi=M32(ebp,8);
ecx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
M32(edi,0)=esi;
SG(ebx);CP(0x16b79cd)g_esp=esp;eax=f_16b7ba0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16b7a06;}
L16b79dc:;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16b79f6;}
L16b79e9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16b7a30;}
L16b79f6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x16b7a03)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16b7a06:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L16b7a1a:;
ecx=(ebp-0x20u);
CP(0x16b7a22)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x16b7a30)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16b7a30:;
SG(ebx);SG(edi);CP(0x16b7a35)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16b7a35);
}
u32 f_16b7a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16b7a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c71a7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=0xb0u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x16b7a71)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7b78;}
L16b7a7e:;
M32(ebp-0x14u,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp=esp-0x28u;
esi=esp;
M32(ebp,12)=esp;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
eax=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(eax,204);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7ab4;}
L16b7aa7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x16b7aae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
eax=M32(ebp-0x10u,0);
L16b7ab4:;
esp=esp-0x28u;
esi=esp;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(eax,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7adb;}
L16b7ad1:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x16b7ad8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L16b7adb:;
M8(ebp-0x4u,0)=0x3u;
esp=esp-0x18u;
eax=esp;
ecx=edi;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
x0=MV(ebp,16);
MV(eax,0)=x0;
x0=v_q(M64(ebp,32));
M64(eax,16)=v_lo64(x0);
M32(ebp,32)=0x0u;
M32(ebp,36)=0xfu;
M8(ebp,16)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x16b7b26)g_esp=esp;eax=f_16b4d00(ecx,edx);esp+=112;edx=RG(edx);
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,0)=eax;
eax=M32(ebp,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16b7b64;}
L16b7b3a:;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16b7b54;}
L16b7b47:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16b7b8e;}
L16b7b54:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x16b7b61)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16b7b64:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L16b7b78:;
ecx=(ebp-0x24u);
CP(0x16b7b80)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x16b7b8e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16b7b8e:;
SG(ebx);SG(edi);CP(0x16b7b93)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x16b7b93);
}
u32 f_16b7ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16b7ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7c1d;}
L16b7bc0:;
ecx=M32(edi,92);
esi=(edi+56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7bde;}
L16b7bca:;
eax=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x16b7bd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L16b7bde:;
ecx=(edi+36);
SG(ebx);SG(edi);CP(0x16b7be6)g_esp=esp;eax=f_16856a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,24);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L16b7bfb;}
L16b7bee:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x16b7bfb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16b7bfb:;
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(edi,4)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x16b7c1a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16b7c1d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_16b7c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L16b7c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c71dfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esi=edx;
esp-=4;M32(esp,0)=0x148u;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x16b7c6f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7d67;}
L16b7c7a:;
M32(ebp-0x14u,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
edx=M32(esi,16);
esp=esp-0x8u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto L16b7c97;}
L16b7c95:;
esi=M32(esi,0);
L16b7c97:;
M32(ecx,0)=esi;
M32(ecx,4)=edx;
ecx=eax;
SG(ebx);CP(0x16b7ca3)g_esp=esp;eax=f_16b38d0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x16b7cc3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7d7d;}
L16b7cce:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x38b1154u;
M32(eax,12)=esi;
M32(ebx,0)=esi;
M32(ebx,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7d54;}
L16b7cf1:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7cfe;}
L16b7cf8:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16b7d54;}
L16b7cfe:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
edi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7d14;}
L16b7d0c:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L16b7d14:;
ecx=M32(esi,12);
M32(esi,8)=eax;
M32(esi,12)=edx;
esi=esi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7d32;}
L16b7d24:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L16b7d32;}
L16b7d2d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x16b7d32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L16b7d32:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7d54;}
L16b7d36:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L16b7d54;}
L16b7d3f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x16b7d45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L16b7d54;}
L16b7d4d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x16b7d54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L16b7d54:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L16b7d67:;
ecx=(ebp-0x30u);
CP(0x16b7d6f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x16b7d7d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16b7d7d:;
ecx=(ebp-0x24u);
CP(0x16b7d85)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x16b7d93)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x16b7d93);
}
u32 f_16b7da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L16b7da0:;
eax=0x29ae92cu;
L16b7da5:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16b7dba;}
L16b7da9:;
eax=eax+0x4u;
{u32 a=eax,b=0x29ae93cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16b7da5;}
L16b7db3:;
M8(ecx,4)=0x0u;
eax=ecx;
esp+=4;return eax;
L16b7dba:;
{u32 a=eax,b=0x29ae93cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16b7dc8;}
L16b7dc1:;
M8(ecx,4)=0x0u;
eax=ecx;
esp+=4;return eax;
L16b7dc8:;
M32(ecx,0)=edx;
eax=ecx;
M8(ecx,4)=0x1u;
esp+=4;return eax;
}
u32 f_16b7de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L16b7de0:;
eax=0x29ae93cu;
L16b7de5:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16b7dfa;}
L16b7de9:;
eax=eax+0x4u;
{u32 a=eax,b=0x29ae944u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16b7de5;}
L16b7df3:;
M8(ecx,4)=0x0u;
eax=ecx;
esp+=4;return eax;
L16b7dfa:;
{u32 a=eax,b=0x29ae944u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L16b7e08;}
L16b7e01:;
M8(ecx,4)=0x0u;
eax=ecx;
esp+=4;return eax;
L16b7e08:;
M32(ecx,0)=edx;
eax=ecx;
M8(ecx,4)=0x1u;
esp+=4;return eax;
}
u32 f_16b7e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L16b7e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7e70;}
L16b7e40:;
ecx=M32(esi,300);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b7e59;}
L16b7e4a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L16b7e59;}
L16b7e54:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x16b7e59)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L16b7e59:;
ecx=esi;
CP(0x16b7e60)g_esp=esp;eax=f_b63e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x16b7e6d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16b7e70:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_16b7f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L16b7f00:;
eax=0x3d4ebd4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_16b7f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L16b7f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=ecx+0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x16b7f23)g_esp=esp;eax=f_16b3e50(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_16b7f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L16b7f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=0x38b1138u;
eax=M32(edx,8);
M32(esi,8)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
eax=M32(edx,12);
M32(esi,12)=eax;
eax=esi;
ecx=M32(edx,16);
M32(esi,16)=ecx;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
ecx=M32(edx,24);
edx=M32(edx,28);
M32(esi,24)=ecx;
M32(esi,28)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_16b7f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L16b7f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
M32(esi,0)=0x38b1138u;
eax=M32(edx,8);
M32(esi,8)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
{u32 a=M32(edx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16b7fb9;}
L16b7fa9:;
eax=M32(edx,12);
M32(esi,12)=eax;
ecx=M32(edx,16);
M32(esi,16)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L16b7fb9:;
ecx=M32(edx,24);
eax=esi;
edx=M32(edx,28);
M32(esi,24)=ecx;
M32(esi,28)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_16b7fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L16b7fd0:;
eax=0x3d4ec0cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_16b7fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L16b7fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f442du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ecx+8);
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x16b800b)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b8029;}
L16b8019:;
eax=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x16b8029)g_esp=esp;eax=f_16b3ca0(ecx,0);esp+=16;edx=RG(edx);
L16b8029:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16b8051;}
L16b8030:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L16b8051;}
L16b803c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x16b8042)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L16b8051;}
L16b804a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x16b8051)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L16b8051:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

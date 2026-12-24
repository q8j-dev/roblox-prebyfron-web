#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_10c4300(u32,u32);
u32 f_10c4410(u32,u32);
u32 f_10c4590(u32,u32);
u32 f_10c4710(u32,u32);
u32 f_10c4890(u32,u32);
u32 f_10c4b00(u32,u32);
u32 f_10c4e50(u32,u32);
u32 f_10c55a0(u32,u32);
u32 f_10c5ae0(u32,u32);
u32 f_10e2d70(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_10defc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10defc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f08u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x10defe7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df08d;}
L10deff4:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+8);
M32(esi,0)=0x381b5c8u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,12);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df022;}
L10df01e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10df022:;
eax=M32(edi,8);
M32(ecx,0)=eax;
eax=M32(edi,12);
M32(ecx,4)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df046;}
L10df042:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10df046:;
eax=M32(edi,16);
M32(ecx,8)=eax;
eax=M32(edi,20);
M32(ecx,12)=eax;
eax=M32(edi,24);
ebx=(ecx+24);
M32(ecx,16)=eax;
M32(ebp-0x18u,0)=ebx;
M32(ebx,36)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(edi,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df078;}
L10df070:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);CP(0x10df075)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,36)=eax;
L10df078:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df08d:;
ecx=(ebp-0x24u);
CP(0x10df095)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df0a3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df0a3);
}
u32 f_10df0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df0b0:;
eax=0x3d34a20u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f08u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x10df0e7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df18d;}
L10df0f4:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+8);
M32(esi,0)=0x381b5acu;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,12);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df122;}
L10df11e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10df122:;
eax=M32(edi,8);
M32(ecx,0)=eax;
eax=M32(edi,12);
M32(ecx,4)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df146;}
L10df142:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10df146:;
eax=M32(edi,16);
M32(ecx,8)=eax;
eax=M32(edi,20);
M32(ecx,12)=eax;
eax=M32(edi,24);
ebx=(ecx+24);
M32(ecx,16)=eax;
M32(ebp-0x18u,0)=ebx;
M32(ebx,36)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(edi,68);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df178;}
L10df170:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);CP(0x10df175)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,36)=eax;
L10df178:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df18d:;
ecx=(ebp-0x24u);
CP(0x10df195)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df1a3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df1a3);
}
u32 f_10df1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10df1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,68);
ebx=(edi+32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df1eb;}
L10df1d7:;
eax=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x10df1e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,36)=0x0u;
L10df1eb:;
eax=M32(edi,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10df200;}
L10df1f3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x10df200)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L10df200:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,24)=0x0u;
M32(edi,28)=0xfu;
M8(edi,8)=0x0u;
if((fa==fb)){goto L10df228;}
L10df218:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10df225)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10df228:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10df240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df240:;
eax=0x3d34a58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,20);
edx=esp;
esp=esp-0x8u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
esp=esp-0x8u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,16);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=(edi+8);
CP(0x10df2ef)g_esp=esp;eax=f_10c5ae0(ecx,0);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_10df300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f3du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x10df327)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df386;}
L10df330:;
M32(ebp-0x10u,0)=ebx;
esi=(ebx+8);
M32(ebp-0x4u,0)=0x0u;
edi=edi+0x8u;
M32(ebx,0)=0x381b590u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x14u,0)=esi;
CP(0x10df351)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x18u;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df371;}
L10df369:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x10df36e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L10df371:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df386:;
ecx=(ebp-0x24u);
CP(0x10df38e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df39c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df39c);
}
u32 f_10df3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df3a0:;
eax=0x3d34a90u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f3du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x10df3d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df436;}
L10df3e0:;
M32(ebp-0x10u,0)=ebx;
esi=(ebx+8);
M32(ebp-0x4u,0)=0x0u;
edi=edi+0x8u;
M32(ebx,0)=0x381b574u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x14u,0)=esi;
CP(0x10df401)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x18u;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df421;}
L10df419:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x10df41e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L10df421:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df436:;
ecx=(ebp-0x24u);
CP(0x10df43e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df44c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df44c);
}
u32 f_10df450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df450:;
eax=0x3d34ac8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,20);
edx=esp;
esp=esp-0x8u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
esp=esp-0x8u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,16);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=(edi+8);
CP(0x10df4ff)g_esp=esp;eax=f_10c55a0(ecx,edx);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_10df510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f3du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x50u;
ebx=ecx;
SG(ebx);CP(0x10df537)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df5a4;}
L10df540:;
M32(ebp-0x10u,0)=esi;
edi=(esi+8);
M32(ebp-0x4u,0)=0x0u;
ebx=ebx+0x8u;
M32(esi,0)=0x381b6e0u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
M32(ebp-0x14u,0)=edi;
CP(0x10df561)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+24);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df583;}
L10df579:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10df580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,60)=eax;
L10df583:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,64));
ecx=M32(ebp-0xcu,0);
M8(edi,64)=(u8)eax;
eax=M32(ebx,68);
M32(edi,68)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df5a4:;
ecx=(ebp-0x24u);
CP(0x10df5ac)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df5ba)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df5ba);
}
u32 f_10df5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df5c0:;
eax=0x3d34b00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f3du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x50u;
ebx=ecx;
SG(ebx);CP(0x10df5f7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df664;}
L10df600:;
M32(ebp-0x10u,0)=esi;
edi=(esi+8);
M32(ebp-0x4u,0)=0x0u;
ebx=ebx+0x8u;
M32(esi,0)=0x381b6c4u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
M32(ebp-0x14u,0)=edi;
CP(0x10df621)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+24);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebx,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df643;}
L10df639:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10df640)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,60)=eax;
L10df643:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,64));
ecx=M32(ebp-0xcu,0);
M8(edi,64)=(u8)eax;
eax=M32(ebx,68);
M32(edi,68)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df664:;
ecx=(ebp-0x24u);
CP(0x10df66c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df67a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df67a);
}
u32 f_10df680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L10df680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,84);
esp-=4;M32(esp,0)=edi;
edi=(esi+48);
ebx=(esi+8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df6be;}
L10df6aa:;
eax=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x10df6b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
L10df6be:;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df6d9;}
L10df6c5:;
eax=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,16);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x10df6d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,44)=0x0u;
L10df6d9:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10df6ef;}
L10df6df:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10df6ec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10df6ef:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10df710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df710:;
eax=0x3d34b38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,20);
edx=esp;
esp=esp-0x8u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
esp=esp-0x8u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,16);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=(edi+8);
SG(edi);CP(0x10df7bf)g_esp=esp;eax=f_10c4e50(ecx,edx);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_10df7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704c55u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x58u;
ebx=ecx;
SG(ebx);CP(0x10df7f7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df868;}
L10df800:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+8);
M32(esi,0)=0x381b6a8u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df833;}
L10df82b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x10df830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L10df833:;
edi=edi+0x28u;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebx,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10df853;}
L10df84b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x10df850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L10df853:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10df868:;
ecx=(ebp-0x24u);
CP(0x10df870)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10df87e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10df87e);
}
u32 f_10df880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L10df880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(edi);CP(0x10df8a3)g_esp=esp;eax=f_10c4890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10df8b9;}
L10df8a9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10df8b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10df8b9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10df8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df8d0:;
eax=0x3d34860u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10df8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10df8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,20);
edx=esp;
esp=esp-0x8u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
esp=esp-0x8u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,16);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=(edi+8);
CP(0x10df97f)g_esp=esp;eax=f_10c4710(ecx,edx);esp+=32;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_10df990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10df990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f99u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x90u;
edi=ecx;
SG(ebx);CP(0x10df9ba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfaad;}
L10df9c7:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x381b68cu;
ecx=(esi+8);
eax=M32(edi,8);
M32(esi,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edx=M32(edi,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfa04;}
L10df9fa:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dfa01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,44)=eax;
L10dfa04:;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfa1d;}
L10dfa19:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dfa1d:;
eax=M32(edi,56);
M32(esi,48)=eax;
eax=M32(edi,60);
M32(esi,52)=eax;
ecx=(esi+56);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(edi,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfa4b;}
L10dfa41:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dfa48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,92)=eax;
L10dfa4b:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
eax=M32(edi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfa64;}
L10dfa60:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dfa64:;
eax=M32(edi,104);
M32(esi,96)=eax;
eax=M32(edi,108);
M32(esi,100)=eax;
eax=(edi+112);
M8(ebp-0x4u,0)=0x6u;
ecx=(esi+104);
esp-=4;M32(esp,0)=eax;
CP(0x10dfa80)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,136);
ecx=M32(ebp-0xcu,0);
M32(esi,128)=eax;
eax=M32(edi,140);
M32(esi,132)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10dfaad:;
ecx=(ebp-0x24u);
CP(0x10dfab5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10dfac3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10dfac3);
}
u32 f_10dfad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfad0:;
eax=0x3d34898u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10dfae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
esi=esp;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
CP(0x10dfb1c)g_esp=esp;eax=f_10c4590(ecx,edx);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10dfb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10dfb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f99u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x88u;
edi=ecx;
SG(ebx);CP(0x10dfb5a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfc35;}
L10dfb67:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x381b670u;
ecx=(esi+8);
eax=M32(edi,8);
M32(esi,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edx=M32(edi,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfba4;}
L10dfb9a:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dfba1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,44)=eax;
L10dfba4:;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfbbd;}
L10dfbb9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dfbbd:;
eax=M32(edi,56);
M32(esi,48)=eax;
eax=M32(edi,60);
M32(esi,52)=eax;
ecx=(esi+56);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(edi,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfbeb;}
L10dfbe1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dfbe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,92)=eax;
L10dfbeb:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
eax=M32(edi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfc04;}
L10dfc00:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dfc04:;
eax=M32(edi,104);
M32(esi,96)=eax;
eax=M32(edi,108);
M32(esi,100)=eax;
eax=(edi+112);
M8(ebp-0x4u,0)=0x6u;
ecx=(esi+104);
esp-=4;M32(esp,0)=eax;
CP(0x10dfc20)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10dfc35:;
ecx=(ebp-0x24u);
CP(0x10dfc3d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10dfc4b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10dfc4b);
}
u32 f_10dfc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L10dfc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
SG(edi);CP(0x10dfc73)g_esp=esp;eax=f_10c4b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L10dfc89;}
L10dfc79:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x10dfc86)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L10dfc89:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10dfca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfca0:;
eax=0x3d348d0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10dfcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
esi=esp;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
CP(0x10dfcec)g_esp=esp;eax=f_10c4410(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10dfd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfd00:;
ecx=ecx+0x8u;
SG(ebx);CP(0x10dfd08)g_esp=esp;eax=f_10e2d70(ecx,edx);esp+=4;edx=RG(edx);
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10dfd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfd10:;
eax=0x3d34908u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10dfd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=ecx+0x8u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x10dfd30)g_esp=esp;eax=f_10c4300(ecx,edx);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_10dfd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10dfd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f99u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x90u;
edi=ecx;
SG(ebx);CP(0x10dfd6a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfe5d;}
L10dfd77:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x381b638u;
ecx=(esi+8);
eax=M32(edi,8);
M32(esi,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edx=M32(edi,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfdb4;}
L10dfdaa:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dfdb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,44)=eax;
L10dfdb4:;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfdcd;}
L10dfdc9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dfdcd:;
eax=M32(edi,56);
M32(esi,48)=eax;
eax=M32(edi,60);
M32(esi,52)=eax;
ecx=(esi+56);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(edi,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfdfb;}
L10dfdf1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dfdf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,92)=eax;
L10dfdfb:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
eax=M32(edi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dfe14;}
L10dfe10:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dfe14:;
eax=M32(edi,104);
M32(esi,96)=eax;
eax=M32(edi,108);
M32(esi,100)=eax;
eax=(edi+112);
M8(ebp-0x4u,0)=0x6u;
ecx=(esi+104);
esp-=4;M32(esp,0)=eax;
CP(0x10dfe30)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,136);
ecx=M32(ebp-0xcu,0);
M32(esi,128)=eax;
eax=M32(edi,140);
M32(esi,132)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10dfe5d:;
ecx=(ebp-0x24u);
CP(0x10dfe65)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10dfe73)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10dfe73);
}
u32 f_10dfe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dfe80:;
eax=0x3d34940u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10dfe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10dfe90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2761f99u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x90u;
edi=ecx;
SG(ebx);CP(0x10dfeba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dffad;}
L10dfec7:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x381b61cu;
ecx=(esi+8);
eax=M32(edi,8);
M32(esi,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edx=M32(edi,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dff04;}
L10dfefa:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dff01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,44)=eax;
L10dff04:;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dff1d;}
L10dff19:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dff1d:;
eax=M32(edi,56);
M32(esi,48)=eax;
eax=M32(edi,60);
M32(esi,52)=eax;
ecx=(esi+56);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(edi,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dff4b;}
L10dff41:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x10dff48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,92)=eax;
L10dff4b:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
eax=M32(edi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dff64;}
L10dff60:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L10dff64:;
eax=M32(edi,104);
M32(esi,96)=eax;
eax=M32(edi,108);
M32(esi,100)=eax;
eax=(edi+112);
M8(ebp-0x4u,0)=0x6u;
ecx=(esi+104);
esp-=4;M32(esp,0)=eax;
CP(0x10dff80)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,136);
ecx=M32(ebp-0xcu,0);
M32(esi,128)=eax;
eax=M32(edi,140);
M32(esi,132)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L10dffad:;
ecx=(ebp-0x24u);
CP(0x10dffb5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x10dffc3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x10dffc3);
}
u32 f_10dffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10dffd0:;
eax=0x3d34978u;
esp+=4;g_esp=esp;return eax;
}
u32 f_10dffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L10dffe0:;
ecx=M32(ecx,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10dffef;}
L10dffe7:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x10dffec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp+=20;g_esp=esp;SG(edx);return eax;
L10dffef:;
CP(0x10dfff4)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x10dfff4);
}

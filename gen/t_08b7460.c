#include "web.h"
u32 f_6e2e20(u32,u32);
u32 f_6f87c0(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_702040(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7c3e40(u32,u32);
u32 f_7e0f70(u32,u32);
u32 f_7ee790(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_80ac60(u32,u32);
u32 f_810e70(u32,u32);
u32 f_852fa0(u32,u32);
u32 f_853020(u32,u32);
u32 f_853e60(u32,u32);
u32 f_8b7460(u32,u32);
u32 f_8b7af0(u32,u32);
u32 f_8b7b70(u32,u32);
u32 f_8bd920(u32,u32);
u32 f_8bdb10(u32,u32);
u32 f_8bdb80(u32,u32);
u32 f_8be700(u32,u32);
u32 f_8c0460(u32,u32);
u32 f_8c0800(u32,u32);
u32 f_8c1300(u32,u32);
u32 f_8c15f0(u32,u32);
u32 f_1895f30(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_1977510(u32,u32);
u32 f_1977690(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19e22c0(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea870(u32,u32);
u32 f_19eb0e0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_8b7460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8b7460:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,192);
esi=M32(edi,188);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b7484;}
L8b7475:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x8b747d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x18u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7475;}
L8b7484:;
eax=M32(edi,188);
ecx=(edi+164);
M32(edi,192)=eax;
SG(ebx);CP(0x8b749b)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(edi+200);
SG(ebx);CP(0x8b74a6)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(edi+224);
SG(ebx);CP(0x8b74b1)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(edi+260);
M32(edi,252)=0x0u;
M8(edi,248)=0x0u;
M32(edi,256)=0x0u;
SG(edi);CP(0x8b74d7)g_esp=esp;eax=f_8bdb10(ecx,0);esp+=4;
ecx=(edi+292);
CP(0x8b74e2)g_esp=esp;eax=f_8bd920(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+368);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
goto L8bd310;
L8bd310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8bd36c;}
L8bd31e:;
eax=M32(esi,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8bd33a;}
L8bd328:;
eax=M32(esi,4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x8bd335)g_esp=esp;eax=f_8be700(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L8bd33a:;
edx=M32(esi,4);
CP(0x8bd342)g_esp=esp;eax=f_8c15f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
M32(eax,0)=eax;
eax=M32(esi,4);
M32(eax,4)=eax;
M32(esi,8)=0x0u;
eax=M32(esi,4);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x8bd369)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L8bd36c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_8b74f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8b74f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f9d35u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp,24);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7527;}
L8b7524:;
{u32 a=AADD32((esi),1);u32 r=a+1;(void)r;}
L8b7527:;
ebx=ebx|0xffffffffu;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7659;}
L8b7536:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7621;}
L8b7541:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
ecx=(ebp+8);
ebx=M32(eax,1344);
esp-=4;M32(esp,0)=ebx;
SG(edi);CP(0x8b7558)g_esp=esp;eax=f_853e60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
edi=M32(edi,188);
{u32 a=edi,b=M32(eax,192);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b75b5;}
L8b7569:;

L8b7570:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
SG(edi);CP(0x8b7578)g_esp=esp;eax=f_853e60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,12);
ecx=(eax-0x10u);
eax=eax+0xffffffe0u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b75a4;}
L8b758f:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b75a4;}
L8b7596:;
edx=eax;
CP(0x8b759d)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b75ed;}
L8b75a1:;
ecx=M32(ebp-0x14u,0);
L8b75a4:;
eax=M32(ebp-0x10u,0);
edi=edi+0x18u;
M32(ebx,12)=ecx;
{u32 a=edi,b=M32(eax,192);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7570;}
L8b75b5:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8b7659;}
L8b75c9:;
M8(ebp-0x4u,0)=0x4u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x8b75d8)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b75e7;}
L8b75df:;
ecx=M32(esi,4);
CP(0x8b75e7)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8b75e7:;
M8(ebp-0x4u,0)=0x5u;
goto L8b7650;
L8b75ed:;
eax=M32(ebp-0x18u,0);
ecx=(edi+24);
M32(ebx,12)=eax;
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,192);
CP(0x8b7605)g_esp=esp;eax=f_8c1300(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,192);
esp=esp+0x4u;
ecx=ecx-0x18u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x8b7617)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=(ebx+192),b=0xffffffe8u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx|0xffffffffu;
L8b7621:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7659;}
L8b7625:;
eax=ebx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8b7659;}
L8b762e:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x8b763d)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b764c;}
L8b7644:;
ecx=M32(esi,4);
CP(0x8b764c)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8b764c:;
M8(ebp-0x4u,0)=0x3u;
L8b7650:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x8b7656)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8b7659:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(ebp+8);
M32(ebp,8)=0x37743d0u;
SG(ebx);CP(0x8b766f)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b76b2;}
L8b7676:;
{u32 b=ebx,a=AADD32((esi),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L8b76b2;}
L8b767d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b76b2;}
L8b7681:;
M32(ebp-0x4u,0)=0x6u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x8b7693)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b76a2;}
L8b769a:;
ecx=M32(esi,4);
CP(0x8b76a2)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8b76a2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x8b76af)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8b76b2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_8b76d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8b76d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b7716;}
L8b76fd:;
ecx=esi;
CP(0x8b7704)g_esp=esp;eax=f_1895f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x8b770b)g_esp=esp;eax=f_8b7460(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x8b7714)g_esp=esp;eax=f_6e2e20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L8b7736;
L8b7716:;
eax=M32(esi,144);
eax=M32(eax,56);
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x18u);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x18u,0)=esi;
{u32 t=M32(eax,168);CP(0x8b7736)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8b7736:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b775e;}
L8b773d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8b775e;}
L8b7749:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8b774f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8b775e;}
L8b7757:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8b775e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8b775e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_8b7770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L8b7770:;
{u32 a=M32(ecx,268),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_8b7780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8b7780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26efa7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
ebx=0;
esi=M32(ebp,8);
M32(edi,256)=ebx;
M8(ebp-0x10u,0)=(u8)ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b77be;}
L8b77b9:;
eax=M32(esi,4);
goto L8b77c0;
L8b77be:;
eax=0;
L8b77c0:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8b77c8)g_esp=esp;eax=f_8b7af0(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b7888;}
L8b77d0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b77d9;}
L8b77d4:;
eax=M32(esi,4);
goto L8b77db;
L8b77d9:;
eax=0;
L8b77db:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8b77e5)g_esp=esp;eax=f_8b7b70(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8b7888;}
L8b77ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b77f6;}
L8b77f1:;
eax=M32(esi,4);
goto L8b77f8;
L8b77f6:;
eax=0;
L8b77f8:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x8b7802)g_esp=esp;eax=f_8b7b70(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b7815;}
L8b7806:;
ecx=(edi+224);
SG(ebx);CP(0x8b7811)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M8(ebp-0x10u,0)=0x1u;
L8b7815:;
ecx=(edi+200);
SG(ebx);CP(0x8b7820)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
eax=M32(ebp,8);
ecx=(edi+260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7832;}
L8b782d:;
eax=M32(eax,4);
goto L8b7834;
L8b7832:;
eax=0;
L8b7834:;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x8b7840)g_esp=esp;eax=f_8bdb80(ecx,0);esp+=8;edx=RG(edx);
ecx=(edi+344);
M32(edi,252)=ebx;
SG(ebx);CP(0x8b7851)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
{u8 a=M8(edi,248),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b78bb;}
L8b7859:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b786c;}
L8b7860:;
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b786c;}
L8b7867:;
eax=M32(eax,72);
goto L8b786e;
L8b786c:;
eax=0;
L8b786e:;
eax=M32(eax,12);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x8b7884)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
goto L8b78bb;
L8b7888:;
ecx=(edi+224);
SG(ebx);CP(0x8b7893)g_esp=esp;eax=f_853020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
eax=M32(ebp,8);
ecx=(edi+260);
M8(edi,248)=(u8)ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b78ab;}
L8b78a6:;
eax=M32(eax,4);
goto L8b78ad;
L8b78ab:;
eax=0;
L8b78ad:;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x8b78b9)g_esp=esp;eax=f_8bdb80(ecx,0);esp+=8;edx=RG(edx);
ebx=0;
L8b78bb:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7908;}
L8b78c9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8b7908;}
L8b78d3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7908;}
L8b78d7:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x8b78e9)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b78f8;}
L8b78f0:;
ecx=M32(esi,4);
CP(0x8b78f8)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8b78f8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x8b7905)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8b7908:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_8b7920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L8b7920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f9d5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edx=(eax+292);
esi=M32(ebp,8);
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7976;}
L8b7959:;
eax=M32(esi,4);
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=eax;
M32(ebp-0x14u,0)=ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
goto L8b7983;
L8b7976:;
eax=(eax&0xffffff00u)|(u8)(0);
M32(ebp-0x20u,0)=ebx;
M8(ebp-0x14u,0)=(u8)eax;
edi=0;
M8(ebp-0x1cu,0)=(u8)eax;
L8b7983:;
eax=(u8)eax;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M32(ebp-0x14u,0);
eax=(u8)eax;
ecx=ecx^eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edx;
eax=eax^edi;
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x8b79c8)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7a4b;}
L8b79cf:;
edx=M32(ebp-0x24u,0);
ecx=M32(edx,316);
ecx=ecx&M32(ebp-0x1cu,0);
eax=M32(edx,304);
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7a04;}
L8b79eb:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b79fc;}
L8b79ef:;
eax=M32(edx,296);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto L8b7a0c;
L8b79fc:;
eax=M32(edi,4);
M32(ecx,4)=eax;
goto L8b7a0c;
L8b7a04:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7a0c;}
L8b7a08:;
eax=M32(edi,0);
M32(ecx,0)=eax;
L8b7a0c:;
ecx=M32(edi,0);
{u32 t=(edx+300);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,4);
M32(eax,0)=ecx;
eax=M32(edi,4);
M32(ecx,4)=eax;
ecx=(edi+64);
CP(0x8b7a27)g_esp=esp;eax=f_7ee790(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+40);
SG(ebx);CP(0x8b7a2f)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=(edi+16);
SG(ebx);CP(0x8b7a37)g_esp=esp;eax=f_852fa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x8b7a41)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
esi=M32(ebp,8);
L8b7a4b:;
eax=M32(ebp-0x24u,0);
{u8 a=M8(eax,248),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7a83;}
L8b7a57:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7a67;}
L8b7a5b:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7a67;}
L8b7a62:;
eax=M32(eax,72);
goto L8b7a69;
L8b7a67:;
eax=0;
L8b7a69:;
eax=M32(eax,12);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x8b7a7e)g_esp=esp;eax=f_7e0f70(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ebx=eax;
L8b7a83:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7acd;}
L8b7a8e:;
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L8b7acd;}
L8b7a98:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7acd;}
L8b7a9c:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(esi,8);
ecx=M32(esi,4);
CP(0x8b7aae)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7abd;}
L8b7ab5:;
ecx=M32(esi,4);
CP(0x8b7abd)g_esp=esp;eax=f_7c3e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8b7abd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x8b7aca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L8b7acd:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_8b7af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8b7af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=edx^eax;
edi=ecx;
ecx=edx*0x1000193u;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+260);
eax=eax^ebx;
eax=eax*0x1000193u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x8b7b4b)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b7b58;}
L8b7b52:;
eax=M32(edi,264);
L8b7b58:;
{u32 a=eax,b=M32(edi,264);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_8b7b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8b7b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
eax=(u8)ecx;
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=(u8)(ecx>>8);
edx=edx^eax;
eax=M8(ebp,10);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=M8(ebp,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+260);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x8b7bc2)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b7bcf;}
L8b7bc9:;
eax=M32(edi,264);
L8b7bcf:;
{u32 a=eax,b=M32(edi,264);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L8b7bec;}
L8b7bd9:;
eax=M32(eax,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7bec;}
L8b7be0:;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L8b7bec:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_8b7c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8b7c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x8u;
esp=esp-0x28u;
edx=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edx,0)=0x377c818u;
M32(edx,4)=eax;
M32(edx,36)=edx;
SG(ebx);CP(0x8b7c22)g_esp=esp;eax=f_8c0460(ecx,edx);esp+=48;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_8b7c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8b7c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x8u;
esp=esp-0x28u;
edx=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edx,0)=0x377c7c4u;
M32(edx,4)=eax;
M32(edx,36)=edx;
SG(ebx);CP(0x8b7c52)g_esp=esp;eax=f_8c0460(ecx,edx);esp+=48;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_8b7c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L8b7c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x8u;
esp=esp-0x28u;
edx=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edx,0)=0x377c7e0u;
M32(edx,4)=eax;
M32(edx,36)=edx;
SG(ebx);CP(0x8b7c82)g_esp=esp;eax=f_8c0460(ecx,edx);esp+=48;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_8b7c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8b7c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=edx;
ecx=esi;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
M32(esp,20)=0x1u;
M8(esp,19)=0x0u;
CP(0x8b7cbe)g_esp=esp;eax=f_1977690(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7d11;}
L8b7cc7:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edx;
ecx=(edi+1);
L8b7cd0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8b7cd0;}
L8b7cd7:;
edi=edi-ecx;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((ca<cb)){goto L8b7ce3;}
L8b7ce1:;
ecx=M32(ebx,0);
L8b7ce3:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,16);
CP(0x8b7ced)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8b7d1c;}
L8b7cf6:;
eax=M32(esp,16);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,20)=eax;
CP(0x8b7d08)g_esp=esp;eax=f_1977690(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b7cc7;}
L8b7d11:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8b7d1c:;
edx=0x4u;
CP(0x8b7d26)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7e2c;}
L8b7d2e:;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x8b7d38)g_esp=esp;eax=f_810e70(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esi,24);
ebx=eax;
ecx=edi;
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,36);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b7dcd;}
L8b7d5d:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
eax=M32(edi,4);
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7dc9;}
L8b7d6e:;
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b7dc9;}
L8b7d76:;
ecx=M32(eax,16);
ecx=ecx+0x10u;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(esp,20)=ecx;
if(((i32)fr==0)){goto L8b7dc9;}
L8b7d84:;
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7d9f;}
L8b7d8b:;
ecx=M32(eax,16);
eax=eax+0x30u;
eax=eax+ecx;
ecx=M32(eax,0);
ecx=ecx-eax;
ecx=ecx+edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
goto L8b7da1;
L8b7d9f:;
ecx=0;
L8b7da1:;
edx=M32(esp,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
CP(0x8b7daf)g_esp=esp;eax=f_19e22c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7dc9;}
L8b7db6:;
eax=M8(eax,12);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
L8b7dc9:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L8b7dcd:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
edx=ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8b7e18;}
L8b7dd8:;
ecx=M32(esi,28);
eax=(edx+ecx);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b7e09;}
L8b7de3:;


L8b7df0:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,28);
eax=(ecx+edx);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8b7df0;}
L8b7e09:;
eax=(edx+ecx);
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8b7e18:;
eax=M32(esi,12);
eax=eax+0x10u;
eax=eax+edx;
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8b7e2c:;
esp-=4;M32(esp,0)=0x377470cu;
SG(ebx);SG(edi);CP(0x8b7e36)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8b7e36);
}
u32 f_8b7e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8b7e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f80e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M32(ebp,104);
eax=(ebp+8);
M32(ebp-0x4u,0)=0x1u;
esp=esp-0x28u;
M32(ebp-0x1cu,0)=eax;
eax=(ebp+32);
M32(ebp-0x18u,0)=eax;
eax=esp;
x0=v_q(M64(ebp-0x1cu,0));
M64(eax,4)=v_lo64(x0);
M32(eax,0)=0x377c7a8u;
M32(eax,12)=edx;
M32(eax,36)=eax;
SG(ebx);CP(0x8b7e91)g_esp=esp;eax=f_8c0800(ecx,edx);esp+=44;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b7ee6;}
L8b7e95:;
eax=M32(ebp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8b7eaa;}
L8b7e9d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x8b7eaa)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8b7eaa:;
M32(ebp,24)=0x0u;
M32(ebp,28)=0xfu;
M8(ebp,8)=0x0u;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b7ed6;}
L8b7eca:;
eax=M32(eax,8);
ecx=(ebp+40);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x8b7ed3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L8b7ed6:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=104;g_esp=esp;SG(edx);return eax;
L8b7ee6:;
ecx=(ebp+8);
CP(0x8b7eee)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x377c53cu;
SG(ebx);SG(edi);CP(0x8b7ef9)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8b7ef9);
}
u32 f_8b7f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8b7f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,48)=edx;
M32(esp,52)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8b8765;}
L8b7f25:;
ebx=M32(esi,24);
eax=0x2aaaaaabu;
ecx=ebx;
ecx=ecx-M32(esi,36);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b8765;}
L8b7f46:;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
eax=M32(ebx,4);
eax=M32(eax,0);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b8765;}
L8b7f5f:;
esi=M32(esp,24);
ecx=0;
edi=0x377c420u;
M32(esp,20)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x66u);
L8b7f70:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffff9fu;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8b80bf;}
L8b7f7f:;
eax=M8(eax+0x8b87a0u,0);
switch(eax){case 0:goto L8b803a;case 1:goto L8b80b9;case 2:goto L8b7ffc;case 3:goto L8b8061;case 4:goto L8b7f8d;case 5:goto L8b802e;case 6:goto L8b80bf;default:BADJMP(0x8b7f86,eax);}
L8b7f8d:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b7fb8;}
L8b7f93:;
M32(esp,64)=0x38f5c50u;
M32(esp,60)=0x3771558u;
M32(esp,72)=0xffffffffu;
M32(esp,68)=0x377ceccu;
goto L8b80bf;
L8b7fb8:;
ecx=(esi+20);
ecx=ecx+M32(esi,16);
ecx=ecx-M32(ecx,0);
M32(esp,60)=0x37719d0u;
edx=(ecx+20);
M32(esp,64)=edx;
eax=M32(esi,16);
eax=M32(eax+esi,84);
M32(esp,72)=eax;
eax=(ecx+16);
ecx=M32(eax,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esp+96);
CP(0x8b7fec)g_esp=esp;eax=f_19eb0e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,28);
esp=esp+0x8u;
M32(esp,68)=eax;
goto L8b80bf;
L8b7ffc:;
eax=M32(ebx,4);
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b8021;}
L8b8005:;
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b8021;}
L8b800d:;
edx=ebx;
CP(0x8b8014)g_esp=esp;eax=f_1977510(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,20);
M32(esp,76)=eax;
goto L8b80bf;
L8b8021:;
M32(esp,76)=0xffffffffu;
goto L8b80bf;
L8b802e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,80)=(u8)eax;
goto L8b80bf;
L8b803a:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b8049;}
L8b8040:;
M16(esp,81)=0x100u;
goto L8b80bf;
L8b8049:;
eax=M32(esi,16);
eax=(eax&0xffffff00u)|(u8)(M8(esi+eax,102));
M8(esp,82)=(u8)eax;
eax=M32(esi,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,101));
M8(esp,81)=(u8)eax;
goto L8b80bf;
L8b8061:;
eax=M32(ebx,4);
eax=M32(eax,0);
M32(esp,24)=eax;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b808d;}
L8b8070:;
edx=M32(eax,24);
ecx=(eax+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L8b80ad;}
L8b807c:;
edx=edx-M32(esp,24);
ecx=M32(esp,20);
edx=edx-0x18u;
M32(esp,56)=edx;
goto L8b80bf;
L8b808d:;
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+0x24u;
ecx=ecx+eax;
edx=M32(ecx,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b80ad;}
L8b809e:;
edx=edx^ecx;
ecx=M32(esp,20);
edx=edx+0x14u;
M32(esp,56)=edx;
goto L8b80bf;
L8b80ad:;
ecx=M32(esp,20);
edx=0;
M32(esp,56)=edx;
goto L8b80bf;
L8b80b9:;
ecx=esi;
M32(esp,20)=ecx;
L8b80bf:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8b7f70;}
L8b80cb:;
esi=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b8542;}
L8b80d6:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b80f9;}
L8b80de:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
ecx=M32(esp,20);
L8b80f9:;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x7u;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b853e;}
L8b8114:;
edx=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=edx;
edi=M32(esi,16);
eax=eax^ecx;
M8(esp,19)=(u8)ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8b8336;}
L8b8130:;
eax=eax+eax;
M32(esp,44)=eax;
eax=eax+0x5u;
M32(esp,28)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8b877b;}
L8b8148:;
edx=edx^ecx;
ebx=eax;
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edx;
M32(esp,40)=edx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx-0x1u);
M32(esp,32)=ecx;
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b817e;}
L8b8171:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,20)=eax;
goto L8b8186;
L8b817e:;
M32(esp,20)=0xffffffffu;
L8b8186:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b8199;}
L8b8190:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L8b819c;
L8b8199:;
eax=eax|0xffffffffu;
L8b819c:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
if(((i32)fa>=(i32)fb)){goto L8b81e4;}
L8b81a7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L8b81d0;}
L8b81af:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8b81b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b8258;}
L8b81c3:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b8258;}
L8b81cb:;
goto L8b876f;
L8b81d0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8b81d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,20)=ecx;
goto L8b81f5;
L8b81e4:;
edx=M32(esp,20);
ecx=esi;
CP(0x8b81ef)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,20)=eax;
L8b81f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b8201;}
L8b81f9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b876f;}
L8b8201:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b822a;}
L8b8209:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b822a;}
L8b820d:;
eax=M32(esp,28);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x8b8223)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,44);
esp=esp+0xcu;
L8b822a:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8b8241;}
L8b8232:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x8b823c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8b8254;
L8b8241:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x8b8251)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8b8254:;
edx=M32(esp,20);
L8b8258:;
esi=M32(esp,36);
eax=ebx;
eax=eax-M32(esp,32);
ecx=esi;
ebx=ebx-M32(esp,32);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
esi=M32(ebp,12);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+40);
ecx=M32(esp,28);
M32(esi,16)=edx;
ebx=M32(eax,0);
ebx=ebx^eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8b82b5;}
L8b828c:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L8b82a0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8b82a0;}
L8b82ae:;
ecx=M32(esp,28);
eax=(esi+40);
L8b82b5:;
eax=eax^ecx;
M32(esi,40)=eax;
eax=M32(esp,44);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b82f5;}
L8b82db:;

L8b82e0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b82e0;}
L8b82f5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8b8530;}
L8b8301:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8b8301;}
L8b8331:;
goto L8b8530;
L8b8336:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,44)=eax;
eax=eax+0x5u;
M32(esp,20)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8b877b;}
L8b834d:;
edx=edx^ecx;
ebx=eax;
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edx;
M32(esp,40)=edx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx-0x1u);
M32(esp,36)=ecx;
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b8383;}
L8b8376:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L8b838b;
L8b8383:;
M32(esp,28)=0xffffffffu;
L8b838b:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b839e;}
L8b8395:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L8b83a1;
L8b839e:;
eax=eax|0xffffffffu;
L8b83a1:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
if(((i32)fa>=(i32)fb)){goto L8b83e9;}
L8b83ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L8b83d5;}
L8b83b4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8b83bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b845d;}
L8b83c8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b845d;}
L8b83d0:;
goto L8b876f;
L8b83d5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x8b83de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,28)=ecx;
goto L8b83fa;
L8b83e9:;
edx=M32(esp,28);
ecx=esi;
CP(0x8b83f4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,28)=eax;
L8b83fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b8406;}
L8b83fe:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b876f;}
L8b8406:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b842f;}
L8b840e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b842f;}
L8b8412:;
eax=M32(esp,20);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x8b8428)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,48);
esp=esp+0xcu;
L8b842f:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8b8446;}
L8b8437:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x8b8441)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L8b8459;
L8b8446:;
eax=M32(esp,32);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x8b8456)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L8b8459:;
edx=M32(esp,28);
L8b845d:;
esi=M32(esp,32);
eax=ebx;
eax=eax-M32(esp,36);
ecx=esi;
ebx=ebx-M32(esp,36);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
esi=M32(ebp,12);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+40);
ecx=M32(esp,20);
M32(esi,16)=edx;
ebx=M32(eax,0);
ebx=ebx^eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L8b84b5;}
L8b8491:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L8b84a0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L8b84a0;}
L8b84ae:;
ecx=M32(esp,20);
eax=(esi+40);
L8b84b5:;
eax=eax^ecx;
ecx=M32(esi,60);
M32(esi,40)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b84f5;}
L8b84db:;

L8b84e0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8b84e0;}
L8b84f5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L8b8530;}
L8b84fd:;

L8b8500:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L8b8500;}
L8b8530:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L8b853e:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L8b8542:;
M8(esp,19)=0x0u;
ebx=0x1u;
M32(esp,40)=0x4u;
edi=0x10u;
L8b8559:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
M32(esp,24)=edi;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b857c;}
L8b8565:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L8b857c:;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b8651;}
L8b8589:;
ecx=M32(eax-0x10u,0);
{u8 a=M8(ecx,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b860f;}
L8b8592:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8b8651;}
L8b859b:;
eax=M8(ecx,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b8651;}
L8b85a7:;
ecx=ecx+0x10u;
edi=edi+ecx;
L8b85ac:;
ecx=0x3766da3u;
L8b85b1:;
eax=M32(esi,12);
x0=MV(edi,0);
MV(eax,0)=x0;
edx=M32(esi,12);
eax=(edx+16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8b8651;}
L8b85cb:;
edi=ecx;
M32(esi,12)=edx;
edx=(edi+1);
L8b85d3:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8b85d3;}
L8b85da:;
edi=edi-edx;
edx=M32(esp,52);
eax=edx;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8b85ea;}
L8b85e8:;
eax=M32(edx,0);
L8b85ea:;
edx=M32(edx,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x8b85f6)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8b8660;}
L8b85fd:;
edi=M32(esp,24);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x10u;
{u32 t=(esp+40),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L8b8559;
L8b860f:;
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8b8651;}
L8b861c:;
eax=M8(edx,84);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b8651;}
L8b8624:;
edi=edi+0x8u;
edi=edi+ecx;
{u32 a=M32(edi,12),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b8634;}
L8b862f:;
eax=M32(edi,0);
edi=M32(eax,4);
L8b8634:;
{u32 a=ebx,b=M32(edx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b85ac;}
L8b863d:;
eax=M32(esp,40);
eax=eax-M32(edx,8);
ecx=M32(eax+edx,4);
{u32 b=0x14u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8b85b1;}
L8b8651:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8b8660:;
ecx=M32(esp,48);
edx=esi;
SG(ebx);CP(0x8b866b)g_esp=esp;eax=f_80ac60(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L8b869e;}
L8b8676:;
ecx=M32(esi,28);
eax=(edx+ecx);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L8b869a;}
L8b8681:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,28);
eax=(ecx+edx);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8b8681;}
L8b869a:;
edx=edx+ecx;
goto L8b86a4;
L8b869e:;
edx=edx+0x10u;
edx=edx+M32(esi,12);
L8b86a4:;
M32(esi,12)=edx;
{u32 a=M32(edx-0x14u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b8758;}
L8b86b1:;
edi=M32(edx-0x20u,0);
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8b86d9;}
L8b86ba:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8b8758;}
L8b86c3:;
eax=M8(edi,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b8758;}
L8b86cf:;
ecx=(ebx+1);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
goto L8b8727;
L8b86d9:;
ecx=M32(edi,16);
eax=(edi+16);
ecx=ecx+eax;
M32(esp,48)=ecx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8b8758;}
L8b86ee:;
eax=M8(ecx,84);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b8758;}
L8b86f6:;
eax=ebx;
ecx=(edi+8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=M32(ecx,12),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8b870b;}
L8b8706:;
eax=M32(ecx,0);
ecx=M32(eax,4);
L8b870b:;
edi=M32(esp,48);
{u32 a=ebx,b=M32(edi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8b8727;}
L8b8714:;
eax=(ebx*4);
eax=eax-M32(edi,8);
eax=M32(eax+edi,4);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L8b8758;}
L8b8727:;
eax=(edx-0x10u);
M32(esi,12)=eax;
x0=MV(eax,0);
MV(ecx,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L8b8758;}
L8b873c:;
edx=M32(edx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b8758;}
L8b8745:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L8b8758;}
L8b874d:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x8b8755)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L8b8758:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L8b8765:;
esp-=4;M32(esp,0)=0x377c434u;
SG(ebx);SG(edi);CP(0x8b876f)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8b876f);
L8b876f:;
edx=0x4u;
ecx=esi;
CP(0x8b877b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x8b877b);
L8b877b:;
ecx=esi;
SG(ebx);SG(edi);CP(0x8b8782)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x8b8782);
}

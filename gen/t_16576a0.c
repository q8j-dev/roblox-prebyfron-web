#include "web.h"
u32 f_6f2cb0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7454e0(u32,u32);
u32 f_11b4320(u32,u32);
u32 f_16525d0(u32,u32);
u32 f_1656fc0(u32,u32);
u32 f_1657ce0(u32,u32);
u32 f_1657ed0(u32,u32);
u32 f_1657f60(u32,u32);
u32 f_1658070(u32,u32);
u32 f_1658140(u32,u32);
u32 f_1658220(u32,u32);
u32 f_1658340(u32,u32);
u32 f_16583b0(u32,u32);
u32 f_16600f0(u32,u32);
u32 f_1660190(u32,u32);
u32 f_1661c00(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688088(u32,u32);
u32 f_2688384(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_16576a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L16576a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,8);
ecx=ebx;
edx=M32(edi,4);
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L16576c6;}
L16576b9:;
eax=(edx+esi);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L16576c6:;
if((fa<=fb)){goto L16576f5;}
L16576c8:;
eax=M32(edi,12);
eax=eax-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L16576e1;}
L16576d1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x16576da)g_esp=esp;eax=f_1658070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L16576e1:;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x16576ec)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
esp=esp+0xcu;
M32(edi,8)=eax;
L16576f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1657700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1657700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0c50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3cu;
ebx=M32(eax,0);
edi=(eax+12);
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x165772f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657842;}
L165773c:;
eax=(esi+12);
M32(esi,4)=0x0u;
M32(esi,0)=eax;
M32(esi,8)=0x6u;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165775d;}
L1657755:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x165775d)g_esp=esp;eax=f_1658220(ecx,0);esp+=8;
L165775d:;
edx=M32(ebx,0);
L165775f:;
edi=(ebx+4);
ecx=esi;
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
edi=M32(ebx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657774;}
L1657770:;
edx=edi;
goto L165775f;
L1657774:;
eax=(ebp-0x14u);
M32(ebx,0)=0x0u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657785;}
L1657781:;
M32(ebx,0)=esi;
goto L16577bb;
L1657785:;
ecx=M32(esi,0);
eax=M32(esi,4);
edx=(ecx+eax*8);
CP(0x1657792)g_esp=esp;eax=f_7454e0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=(esi+12);
eax=M32(esi,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16577ab;}
L16577a2:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x16577a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16577ab:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x16577b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16577bb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16577f5;}
L16577bf:;
ecx=M32(edi,0);
eax=M32(edi,4);
edx=(ecx+eax*8);
CP(0x16577cc)g_esp=esp;eax=f_7454e0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
eax=(edi+12);
ecx=M32(edi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L16577e5;}
L16577dc:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x16577e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16577e5:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x16577f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L16577f5:;
esi=M32(ebp-0x10u,0);
ecx=M32(esi,12);
eax=M32(esi,16);
edx=(ecx+eax*8);
CP(0x1657806)g_esp=esp;eax=f_7454e0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x6u;
eax=(esi+24);
ecx=M32(esi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657820;}
L1657817:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x165781d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1657820:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657831;}
L1657826:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x165782e)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1657831:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1657842:;
ecx=(ebp-0x20u);
CP(0x165784a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1657858)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1657858);
}
u32 f_1657860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1657860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0c78u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=ebx;
M32(edi,4)=eax;
M8(edi,8)=0x0u;
CP(0x1657898)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1657995;}
L16578a3:;
M8(edi,8)=0x1u;
M32(ebp-0x4u,0)=eax;
esi=(edi+12);
M32(ebp-0x18u,0)=esi;
eax=(esi+12);
ecx=M32(ebx,0);
M32(ebp,8)=ecx;
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x6u;
M8(ebp-0x4u,0)=0x1u;
ebx=M32(ecx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657980;}
L16578d7:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657980;}
L16578df:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1657902;}
L16578e3:;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
edx=(ecx+ebx*8);
CP(0x16578ee)g_esp=esp;eax=f_1657f60(ecx,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x4u;
edx=M32(esi,4);
edx=(ecx+edx*8);
ecx=eax;
CP(0x1657900)g_esp=esp;eax=f_7454e0(ecx,edx);esp+=4;edx=RG(edx);
goto L165797d;
L1657902:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1657922;}
L1657907:;
edx=eax;
ecx=eax;
CP(0x1657910)g_esp=esp;eax=f_7454e0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=esi;
M32(esi,4)=0x0u;
SG(ebx);CP(0x165791f)g_esp=esp;eax=f_1657ed0(ecx,edx);esp+=8;
ecx=M32(ebp,8);
L1657922:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
edx=M32(esi,0);
M32(ebp-0x18u,0)=edx;
ecx=(eax+ecx*8);
M32(ebp,8)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657972;}
L1657936:;
esi=ecx;

L1657940:;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657958;}
L1657954:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L1657958:;
ecx=M32(eax,0);
M32(edx,0)=ecx;
ecx=M32(eax,4);
eax=eax+0x8u;
M32(edx,4)=ecx;
edx=edx+0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1657940;}
L165796c:;
M32(ebp-0x18u,0)=edx;
esi=(edi+12);
L1657972:;
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=edx;
CP(0x165797d)g_esp=esp;eax=f_1658340(ecx,edx);esp+=4;edx=RG(edx);
L165797d:;
M32(esi,4)=ebx;
L1657980:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1657995:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x165799b)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x165799b);
}
u32 f_16579c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L16579c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,12);
eax=eax-M32(ecx,4);
edx=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L16579e1;}
L16579d3:;
{u32 a=edx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L16579e6;}
L16579db:;
esp-=4;M32(esp,0)=edx;
CP(0x16579e1)g_esp=esp;eax=f_1657ce0(ecx,0);esp+=8;edx=RG(edx);
L16579e1:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L16579e6:;
CP(0x16579eb)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x16579eb);
}
u32 f_16579f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L16579f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,8);
ecx=ebx;
edx=M32(edi,4);
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1657a18;}
L1657a0b:;
eax=(edx+esi*2);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1657a18:;
if((fa<=fb)){goto L1657a4b;}
L1657a1a:;
eax=M32(edi,12);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1657a35;}
L1657a25:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1657a2e)g_esp=esp;eax=f_1658140(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1657a35:;
esi=esi-ecx;
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1657a42)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
esp=esp+0xcu;
M32(edi,8)=eax;
L1657a4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1657a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1657a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657ab6;}
L1657a82:;
eax=M32(esi,12);
ecx=M32(esi,0);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657a94;}
L1657a8f:;
ecx=M32(ecx,52);
goto L1657a96;
L1657a94:;
ecx=0;
L1657a96:;
esp-=4;M32(esp,0)=0x2u;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1657aa1)g_esp=esp;eax=f_1660190(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L1657ab6:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657ac8;}
L1657ac3:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1657ac8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1657ac8:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1657ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1657ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,8);
ebx=ebx-M32(esi,4);
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657af9;}
L1657af4:;
ecx=M32(eax,52);
goto L1657afb;
L1657af9:;
ecx=0;
L1657afb:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1657b05)g_esp=esp;eax=f_16600f0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esi,4);
edi=eax;
ecx=M32(esi,8);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1657b17)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657b3c;}
L1657b21:;
eax=M32(esi,12);
ecx=M32(esi,0);
eax=eax-edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657b31;}
L1657b2c:;
ecx=M32(ecx,52);
goto L1657b33;
L1657b31:;
ecx=0;
L1657b33:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1657b3c)g_esp=esp;eax=f_1660190(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1657b3c:;
eax=(edi+ebx);
M32(esi,4)=edi;
M32(esi,8)=eax;
eax=M32(ebp,8);
eax=eax+edi;
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_1657b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1657b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657c34;}
L1657b85:;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1657b93)g_esp=esp;eax=f_1656fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,384);
edi=(esi+364);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1657baf;}
L1657ba4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1657baf)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1657baf:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
eax=M32(esi,360);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657bd0;}
L1657bca:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1657bd0)g_esp=esp;eax=f_11b4320(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1657bd0:;
eax=(esi+312);
esp-=4;M32(esp,0)=eax;
CP(0x1657bdc)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(esi+296);
CP(0x1657bea)g_esp=esp;eax=f_16525d0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+280);
CP(0x1657bf5)g_esp=esp;eax=f_16525d0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+104);
SG(ebx);CP(0x1657bfd)g_esp=esp;eax=f_6f2cb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,100);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1657c12;}
L1657c05:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+80);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1657c12)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1657c12:;
M32(esi,96)=0x0u;
M32(esi,100)=0xfu;
M8(esi,80)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1657c31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1657c34:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1657c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1657c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
edi=edi-M32(esi,4);
eax=M32(esi,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657c6c;}
L1657c67:;
ecx=M32(eax,52);
goto L1657c6e;
L1657c6c:;
ecx=0;
L1657c6e:;
eax=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
CP(0x1657c7f)g_esp=esp;eax=f_16600f0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esi,4);
ebx=eax;
ecx=M32(esi,8);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1657c91)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657cb9;}
L1657c9b:;
eax=M32(esi,12);
ecx=M32(esi,0);
eax=eax-edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657cab;}
L1657ca6:;
ecx=M32(ecx,52);
goto L1657cad;
L1657cab:;
ecx=0;
L1657cad:;
esp-=4;M32(esp,0)=0x4u;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1657cb9)g_esp=esp;eax=f_1660190(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1657cb9:;
eax=(ebx+edi*4);
M32(esi,4)=ebx;
M32(esi,8)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1657ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1657ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
edi=edi-M32(esi,4);
eax=M32(esi,0);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657cfb;}
L1657cf6:;
ecx=M32(eax,52);
goto L1657cfd;
L1657cfb:;
ecx=0;
L1657cfd:;
eax=M32(ebp,8);
eax=eax+eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
CP(0x1657d0d)g_esp=esp;eax=f_16600f0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esi,4);
ebx=eax;
ecx=M32(esi,8);
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x1657d1f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657d48;}
L1657d29:;
eax=M32(esi,12);
ecx=M32(esi,0);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657d3b;}
L1657d36:;
ecx=M32(ecx,52);
goto L1657d3d;
L1657d3b:;
ecx=0;
L1657d3d:;
esp-=4;M32(esp,0)=0x2u;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1657d48)g_esp=esp;eax=f_1660190(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1657d48:;
eax=(ebx+edi*2);
M32(esi,4)=ebx;
M32(esi,8)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1657d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1657d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x4u,0)=ebx;
SG(ebx);CP(0x1657d75)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657e67;}
L1657d82:;
esp-=4;M32(esp,0)=0x40u;
esi=(edi+16);
M32(edi,4)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(edi,8)=0x1u;
M32(edi,0)=0x38a9898u;
CP(0x1657da3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(esi,24)=0x0u;
M32(esi,0)=0x38a98acu;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x1u;
M32(esi,48)=0x41200000u;
M32(esi,52)=0x461c4000u;
M32(esi,56)=0x3f800000u;
M32(ebx,0)=esi;
M32(ebx,4)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657e5e;}
L1657df8:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657e05;}
L1657dff:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1657e5e;}
L1657e05:;
eax=(edi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
edi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657e1e;}
L1657e16:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L1657e1e:;
ecx=M32(esi,8);
M32(esi,4)=eax;
M32(esi,8)=edx;
esi=esi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657e3c;}
L1657e2e:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1657e3c;}
L1657e37:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1657e3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1657e3c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657e5e;}
L1657e40:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1657e5e;}
L1657e49:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1657e4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1657e5e;}
L1657e57:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1657e5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1657e5e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1657e67:;
ecx=(ebp-0x14u);
CP(0x1657e6f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1657e7d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1657e7d);
}
u32 f_1657e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1657e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38a9898u;
if(((i8)fr==0)){goto L1657eb7;}
L1657ea7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1657eb4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1657eb7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1657ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1657ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657f44;}
L1657ee3:;
edi=(eax*2+1);
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp,8);}
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1657efe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,0);
esp=esp+0x4u;
ecx=M32(esi,4);
ebx=eax;
ecx=(edx+ecx*8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x1657f14)g_esp=esp;eax=f_16583b0(ecx,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x8u;
eax=M32(esi,4);
edx=(ecx+eax*8);
CP(0x1657f24)g_esp=esp;eax=f_7454e0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
eax=(esi+12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657f36;}
L1657f2d:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1657f33)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1657f36:;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1657f44:;
ecx=(ebp-0xcu);
CP(0x1657f4c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1657f5a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1657f5a);
}
u32 f_1657f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1657f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
ebx=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1657fcd;}
L1657f77:;
ecx=ecx-esi;
M32(ebp,8)=ecx;

L1657f80:;
eax=M32(ecx+esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657f8c;}
L1657f88:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1657f8c:;
edi=M32(esi,4);
ecx=M32(ecx+esi,4);
eax=M32(ebx,0);
M32(esi,0)=eax;
M32(esi,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1657fbf;}
L1657f9e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1657fbf;}
L1657fa8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1657fae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1657fbf;}
L1657fb8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1657fbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1657fbf:;
ecx=M32(ebp,8);
ebx=ebx+0x8u;
esi=esi+0x8u;
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1657f80;}
L1657fcd:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1657fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1657fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=(edi+312);
esp-=4;M32(esp,0)=esi;
CP(0x1657ff7)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1658068;}
L1657ffe:;
edx=(edi+296);
ebx=(edi+280);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1658032;}
L165800e:;
ecx=M32(edx,4);
eax=M32(ebx,4);
M32(edx,4)=eax;
eax=M32(ebx,8);
M32(ebx,4)=ecx;
ecx=M32(edx,8);
M32(edx,8)=eax;
eax=M32(ebx,12);
M32(ebx,8)=ecx;
ecx=M32(edx,12);
M32(edx,12)=eax;
M32(ebx,12)=ecx;
L1658032:;
esp-=4;M32(esp,0)=esi;
CP(0x1658038)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,288);
esp=esp+0x4u;
ecx=M32(edi,284);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1658061;}
L165804b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+8);
CP(0x1658055)g_esp=esp;eax=f_1661c00(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(edi,284);
M32(edi,288)=eax;
L1658061:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1658068:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x165806e)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x165806e);
}

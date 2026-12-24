#include "web.h"
u32 f_6df3b0(u32,u32);
u32 f_6e0580(u32,u32);
u32 f_6f6390(u32,u32);
u32 f_6f63c0(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_7642f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7ece90(u32,u32);
u32 f_7edb60(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_8987c0(u32,u32);
u32 f_91c4c0(u32,u32);
u32 f_927fd0(u32,u32);
u32 f_9a72f0(u32,u32);
u32 f_9de9d0(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_9f7bb0(u32,u32);
u32 f_9f7c10(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_9f9310(u32,u32);
u32 f_a10700(u32,u32);
u32 f_a906a0(u32,u32);
u32 f_e88ff0(u32,u32);
u32 f_18c4830(u32,u32);
u32 f_18dbc80(u32,u32);
u32 f_18dc020(u32,u32);
u32 f_18e5210(u32,u32);
u32 f_18e7370(u32,u32);
u32 f_18e7540(u32,u32);
u32 f_18e8400(u32,u32);
u32 f_18e8440(u32,u32);
u32 f_18e9d10(u32,u32);
u32 f_18ea9a0(u32,u32);
u32 f_18ed700(u32,u32);
u32 f_18eda00(u32,u32);
u32 f_18edab0(u32,u32);
u32 f_18edae0(u32,u32);
u32 f_18edb10(u32,u32);
u32 f_18edb50(u32,u32);
u32 f_18ede40(u32,u32);
u32 f_18eded0(u32,u32);
u32 f_18ee080(u32,u32);
u32 f_18ee1e0(u32,u32);
u32 f_18ee290(u32,u32);
u32 f_18ee310(u32,u32);
u32 f_18ee4b0(u32,u32);
u32 f_18ee670(u32,u32);
u32 f_18ee6c0(u32,u32);
u32 f_18ee6f0(u32,u32);
u32 f_18ee760(u32,u32);
u32 f_18ee980(u32,u32);
u32 f_18eeb00(u32,u32);
u32 f_18eec10(u32,u32);
u32 f_18eeca0(u32,u32);
u32 f_18eef70(u32,u32);
u32 f_18ef030(u32,u32);
u32 f_18ef090(u32,u32);
u32 f_18ef120(u32,u32);
u32 f_18ef1c0(u32,u32);
u32 f_18ef250(u32,u32);
u32 f_18ef440(u32,u32);
u32 f_18ef590(u32,u32);
u32 f_18ef5f0(u32,u32);
u32 f_18ef660(u32,u32);
u32 f_18ef820(u32,u32);
u32 f_18efa40(u32,u32);
u32 f_18efb60(u32,u32);
u32 f_18efdd0(u32,u32);
u32 f_18efe30(u32,u32);
u32 f_18effa0(u32,u32);
u32 f_18f0250(u32,u32);
u32 f_18f02e0(u32,u32);
u32 f_18f06c0(u32,u32);
u32 f_18f0aa0(u32,u32);
u32 f_18f0b80(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_18e81f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18e81f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1d1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x24u,0)=ecx;
ecx=(ebp-0x44u);
eax=(edi+68);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18e8220)g_esp=esp;eax=f_18e8440(ecx,edx);esp+=8;
M32(ebp-0x4u,0)=0x0u;
ebx=M32(ebp-0x40u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e83bf;}
L18e8232:;
eax=M32(ebp-0x38u,0);
esi=(edi+20);
edx=M32(ebp-0x44u,0);
ecx=(edi+84);
M32(ebp-0x34u,0)=esi;
edx=(edx+eax*4);
M32(ebp-0x20u,0)=edx;
L18e8247:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8269;}
L18e824f:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18e8272;
L18e8269:;
esp-=4;M32(esp,0)=eax;
CP(0x18e826f)g_esp=esp;eax=f_18eeb00(ecx,0);esp+=8;
edx=M32(ebp-0x20u,0);
L18e8272:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18e827a;}
L18e8276:;
eax=edx;
goto L18e8297;
L18e827a:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8297;}
L18e8281:;
ecx=M32(eax,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8290;}
L18e8288:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8297;}
L18e8290:;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8281;}
L18e8297:;
eax=M32(eax,0);
edx=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=edx;
L18e82a1:;
ecx=M32(edi,88);
ecx=ecx-0xcu;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e82b7;}
L18e82af:;
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18e82c4;
L18e82b7:;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18e82c1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
L18e82c4:;
eax=M32(ebp-0x24u,0);
ecx=esi;
eax=M32(eax,0);
eax=M32(eax,112);
eax=M32(eax+edx*4,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18e82e4)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x1cu,0);
if(!((i8)fr==0)){goto L18e835b;}
L18e82eb:;
ebx=M32(esi,4);
edi=M32(esi,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x14u,0)=eax;
edx=(edi+edi*2);
ecx=(ebx*4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e8309;}
L18e8303:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
goto L18e831a;
L18e8309:;
edx=edi;
ecx=edi;
edx=edx-M32(esi,8);
edx=edx-ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e8333;}
L18e8319:;
esp-=4;M32(esp,0)=edi;
L18e831a:;
ecx=esi;
CP(0x18e8321)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x14u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18e8330)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
L18e8333:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(eax,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e833e;}
L18e833b:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e833e:;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
L18e835b:;
eax=M32(eax,4);
edx=M32(eax,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e82a1;}
L18e836c:;
eax=M32(edi,88);
ebx=M32(eax-0x8u,0);
edi=M32(eax-0xcu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e83ab;}
L18e8379:;
esi=M32(ebp-0x40u,0);

L18e8380:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x44u);
CP(0x18e838d)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e83a1;}
L18e8391:;
eax=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 t=(ebp-0x3cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x40u,0)=esi;
M32(eax,0)=0x80000000u;
L18e83a1:;
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8380;}
L18e83a8:;
esi=M32(ebp-0x34u,0);
L18e83ab:;
edi=M32(ebp,8);
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x20u,0);
ecx=(edi+84);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18e8247;}
L18e83bf:;
ecx=M32(edi,88);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,84);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x18e83e5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18e8400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18e8400:;
edx=ecx;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e842a;}
L18e840b:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
eax=M32(edx,4);
ecx=(eax+12);
M32(edx,4)=ecx;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18e842a:;
esp-=4;M32(esp,0)=eax;
CP(0x18e8430)g_esp=esp;eax=f_18eeb00(ecx,0);esp+=8;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18e8440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18e8440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(esi,12)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18e848b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(edi,12);
M32(esi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18e84be;}
L18e84a2:;
M32(esi,0)=eax;
M32(esi,4)=eax;
M32(esi,8)=eax;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18e84be:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18e84c7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e8503;}
L18e84ce:;
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(esi,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x18e84ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18e8503:;
ecx=(ebp-0x1cu);
CP(0x18e850b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x18e8519)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18e8519);
}
u32 f_18e8520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18e8520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=edx;
eax=M32(ebx,84);
esi=M32(eax,4);
esi=esi-M32(eax,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u8 a=M8(0x3d14b34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=esi;
if((fa==fb)){goto L18e86db;}
L18e8551:;
edi=0;
M32(esp,20)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18e88fc;}
L18e855f:;
esi=(ebx+36);
L18e8562:;
eax=M32(ebx,84);
eax=M32(eax,0);
ecx=M32(eax+edi*4,0);
eax=M32(edx,0);
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
ecx=esi;
M32(esp,44)=eax;
M32(esp,12)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x18e858b)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,28);
if(!((i8)fr==0)){goto L18e8688;}
L18e8597:;
ecx=M32(esi,4);
ebx=M32(esi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(ebx+ebx*2);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e85ce;}
L18e85ac:;
eax=(ebx+ebx);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18e85b7)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
eax=(esp+36);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x18e85c8)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,36);
goto L18e85fd;
L18e85ce:;
edx=ebx;
ecx=ebx;
edx=edx-M32(esi,8);
edx=edx-M32(esp,32);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e85fd;}
L18e85e0:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x18e85e8)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
eax=(esp+40);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x18e85f9)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,40);
L18e85fd:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(eax,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8608;}
L18e8605:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e8608:;
ecx=M32(esp,44);
ebx=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
L18e8688:;
eax=M32(eax,28);
eax=M32(eax,4);
{u32 a=M32(eax-0x4u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e86b6;}
L18e8694:;
eax=M32(ebx,100);
ecx=(ebx+96);
{u32 a=eax,b=M32(ebx,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e86a7;}
L18e869f:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18e86b6;
L18e86a7:;
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18e86b2)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(esp,20);
L18e86b6:;
edx=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=edi;
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18e8562;}
L18e86c9:;
eax=M32(ebx,100);
eax=eax-M32(ebx,96);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18e86db:;
eax=M32(edx,0);
edx=0;
ecx=M32(ebx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,12)=edx;
eax=M32(eax,296);
ecx=ecx+M32(eax,0);
M32(esp,32)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18e88fc;}
L18e86fc:;

L18e8700:;
eax=M32(ebx,84);
ecx=M32(eax,0);
eax=(edx+1);
esi=M32(ecx+edx*4,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,24);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18e870c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esp,16);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,20)=esi;
ecx=M32(ecx+edx*4,0);
edx=M32(eax,0);
M32(esp,44)=ecx;
eax=M32(edx,104);
{u32 a=ecx,b=M32(esi+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e88e9;}
L18e8730:;
eax=M32(edx,120);
esi=(ecx*4);
ecx=M32(esp,20);
edi=M32(eax+esi,0);
ecx=M32(eax+ecx,0);
eax=0xfffffffeu;
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=0xfffffffeu;
eax=eax-edi;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e88e9;}
L18e8766:;
eax=M32(edx,296);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(eax,0);
ecx=ecx+eax;
M32(esp,36)=ecx;
edi=edi+eax;
goto L18e8784;
L18e8780:;
esi=M32(esp,28);
L18e8784:;
eax=M32(esp,16);
ecx=M32(eax,0);
eax=M32(ecx,104);
edx=M32(ecx,120);
eax=M32(esi+eax,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
esi=M32(edx+eax,0);
eax=0xfffffffeu;
eax=eax-esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(ecx,296);
ebx=esi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
eax=M32(esp,44);
ecx=M32(edx+eax*4,0);
eax=0xfffffffeu;
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,28);
if((fa==fb)){goto L18e8784;}
L18e87d3:;
esi=M32(esp,32);
edx=edi;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
SG(edi);CP(0x18e87e1)g_esp=esp;eax=f_18dc020(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e8780;}
L18e87e8:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18e87f6)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e88e6;}
L18e8805:;
eax=M32(esp,16);
edx=M32(eax,0);
eax=M32(esp,20);
ecx=M32(edx,104);
ecx=M32(eax+ecx,0);
eax=0xfffffffeu;
esi=(ecx*4);
ecx=M32(edx,120);
M32(esp,44)=esi;
ebx=M32(esi+ecx,0);
eax=eax-ebx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=M32(edx,296);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
goto L18e8844;
L18e8840:;
esi=M32(esp,28);
L18e8844:;
eax=M32(esp,16);
ecx=M32(eax,0);
eax=M32(ecx,104);
edx=M32(ecx,120);
eax=M32(esi+eax,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
esi=M32(edx+eax,0);
eax=0xfffffffeu;
eax=eax-esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(ecx,296);
edi=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
eax=M32(esp,44);
ecx=M32(edx+eax,0);
eax=0xfffffffeu;
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,28);
if((fa==fb)){goto L18e8844;}
L18e8893:;
esi=M32(esp,32);
edx=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
SG(edi);CP(0x18e88a1)g_esp=esp;eax=f_18dc020(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e8840;}
L18e88a8:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18e88b6)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,8);
esp=esp+0x8u;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e88e9;}
L18e88c2:;
eax=M32(ebx,100);
ecx=(ebx+96);
{u32 a=eax,b=M32(ebx,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e88d9;}
L18e88cd:;
edx=M32(esp,12);
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18e88ed;
L18e88d9:;
edx=(esp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18e88e4)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L18e88e9;
L18e88e6:;
ebx=M32(ebp,8);
L18e88e9:;
edx=M32(esp,12);
L18e88ed:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,12)=edx;
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18e8700;}
L18e88fc:;
eax=M32(ebx,100);
eax=eax-M32(ebx,96);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18e8910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18e8910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
esi=M32(ebx,8);
edi=M32(ebx,12);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8946;}
L18e8930:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=(esp+52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18e893f)g_esp=esp;eax=f_18eef70(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8930;}
L18e8946:;
{u8 a=M8(0x3d14b34u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8a0e;}
L18e8953:;
{u32 a=M32(ebx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,48);
if((fa!=fb)){goto L18e8969;}
L18e895c:;
ecx=(eax+eax*4);
eax=M32(ebx,36);
esi=(eax+ecx*8);
edi=esi;
goto L18e8990;
L18e8969:;
esi=M32(ebx,36);
eax=(eax+eax*4);
edi=(esi+eax*8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8990;}
L18e8976:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8984;}
L18e897d:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8990;}
L18e8984:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8976;}
L18e898b:;

L18e8990:;
eax=M32(ebx,48);
ecx=(eax+eax*4);
eax=M32(ebx,36);
eax=(eax+ecx*8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8abc;}
L18e89a4:;
eax=M32(ebx,64);
ecx=(ebx+52);
edx=M32(ecx,0);
M32(esp,24)=eax;
M32(esp,20)=edx;
eax=(edx+eax*4);
M32(esp,16)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x18e89c6)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e89d0;}
L18e89ca:;
eax=M32(esp,36);
goto L18e89db;
L18e89d0:;
eax=M32(esp,24);
ecx=M32(esp,20);
eax=(ecx+eax*4);
L18e89db:;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e89f0;}
L18e89e1:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
eax=(esp+52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18e89f0)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L18e89f0:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8990;}
L18e89f7:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8a05;}
L18e89fe:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8990;}
L18e8a05:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e89f7;}
L18e8a0c:;
goto L18e8990;
L18e8a0e:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8a21;}
L18e8a14:;
esi=M32(ebx,32);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,20);
edi=esi;
goto L18e8a45;
L18e8a21:;
edi=M32(ebx,32);
esi=M32(ebx,20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8a45;}
L18e8a30:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8a3e;}
L18e8a37:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8a45;}
L18e8a3e:;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8a30;}
L18e8a45:;
eax=M32(ebx,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,20);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8abc;}
L18e8a52:;
eax=M32(ebx,64);
ecx=(ebx+52);
edx=M32(ecx,0);
M32(esp,24)=eax;
M32(esp,20)=edx;
eax=(edx+eax*4);
M32(esp,16)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x18e8a74)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e8a7e;}
L18e8a78:;
eax=M32(esp,36);
goto L18e8a89;
L18e8a7e:;
eax=M32(esp,24);
ecx=M32(esp,20);
eax=(ecx+eax*4);
L18e8a89:;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8a9e;}
L18e8a8f:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,16);
eax=(esp+52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18e8a9e)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L18e8a9e:;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8a45;}
L18e8aa5:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8ab3;}
L18e8aac:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8a45;}
L18e8ab3:;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8aa5;}
L18e8aba:;
goto L18e8a45;
L18e8abc:;
ecx=M32(ebx,12);
eax=M32(ebx,8);
M32(esp,48)=ecx;
M32(esp,20)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8b73;}
L18e8ad2:;
edx=(ebx+68);
M32(esp,24)=edx;

L18e8ae0:;
ebx=M32(esp,12);
ecx=M32(eax,0);
eax=M32(ebx,0);
eax=M32(eax,140);
eax=M32(eax+ecx*4,0);
esi=eax;
M32(esp,44)=eax;
M32(esp,16)=esi;

L18e8b00:;
eax=M32(ebx,0);
ecx=edx;
edi=M32(edx,12);
ebx=M32(edx,0);
eax=M32(eax,104);
esi=M32(eax+esi*4,0);
eax=(ebx+edi*4);
M32(esp,40)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
CP(0x18e8b25)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,36);
if(!((i8)fr==0)){goto L18e8b30;}
L18e8b2d:;
eax=(ebx+edi*4);
L18e8b30:;
{u32 a=eax,b=M32(esp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8b49;}
L18e8b36:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,20);
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
CP(0x18e8b49)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L18e8b49:;
edx=M32(esp,24);
ebx=M32(esp,12);
M32(esp,16)=esi;
{u32 a=esi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8b00;}
L18e8b5b:;
eax=M32(esp,20);
eax=eax+0x4u;
M32(esp,20)=eax;
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8ae0;}
L18e8b70:;
ebx=M32(ebp,8);
L18e8b73:;
edi=M32(ebp,20);
eax=0;
M32(esp,16)=eax;
eax=M32(ebx,84);
M32(esp,40)=eax;
ecx=M32(edi,0);
ebx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,36)=eax;
eax=M32(edi,12);
edx=(ecx+eax*4);
M32(esp,44)=edx;

L18e8ba0:;
esi=(ecx+eax*4);
ecx=edi;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18e8bb0)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(esp,28)=esi;
eax=M32(esp,48);
if(!((i8)fr==0)){goto L18e8bbe;}
L18e8bbc:;
eax=esi;
L18e8bbe:;
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8bd2;}
L18e8bc4:;
{u32 t=(esp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=ebx+0x4u;
eax=M32(edi,12);
ecx=M32(edi,0);
goto L18e8ba0;
L18e8bd2:;
ebx=M32(ebp,8);
esi=M32(esp,40);
eax=M32(ebx,8);
esi=M32(esi,0);
edx=M32(eax,0);
eax=M32(esp,12);
eax=M32(eax,0);
ecx=M32(eax,140);
eax=M32(esp,16);
eax=M32(esi+eax*4,0);
esi=M32(esp,36);
M32(ecx+edx*4,0)=eax;
eax=M32(ebx,84);
ecx=M32(esp,16);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(esp,24)=eax;
eax=0;
M32(esp,20)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18e8c9f;}
L18e8c18:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M32(edi,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18e8c1f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx,84);
eax=M32(eax,0);
eax=M32(eax+edx*4,0);
M32(esp,40)=eax;
M32(esp,48)=eax;
eax=M32(edi,0);
esi=(eax+ecx*4);
ecx=edi;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x18e8c47)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(esp,52)=esi;
eax=M32(esp,44);
if(!((i8)fr==0)){goto L18e8c55;}
L18e8c53:;
eax=esi;
L18e8c55:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8c86;}
L18e8c59:;
ecx=M32(esp,12);
esi=M32(esp,40);
edx=M32(esp,24);
M32(esp,24)=esi;
eax=M32(ecx,0);
eax=M32(eax,108);
M32(eax+esi*4,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,104);
M32(eax+edx*4,0)=esi;
eax=M32(ecx,0);
edx=M32(ebx,8);
ecx=M32(eax,116);
eax=M32(edx,0);
M32(ecx+esi*4,0)=eax;
L18e8c86:;
eax=M32(esp,20);
esi=M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,16);
M32(esp,20)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18e8c18;}
L18e8c9f:;
eax=M32(ebx,8);
esi=M32(esp,12);
ebx=M32(ebp,20);
eax=M32(eax,0);
ecx=(eax*4);
eax=M32(esi,0);
M32(esp,40)=ecx;
eax=M32(eax,140);
eax=M32(ecx+eax,0);
edi=eax;
L18e8cc3:;
M32(esp,20)=eax;
L18e8cc7:;
edx=M32(esi,0);
ecx=0;
eax=edi;
edx=M32(edx,104);
L18e8cd0:;
eax=M32(edx+eax*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^0x1u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8cd0;}
L18e8cdb:;
eax=M32(edx+edi*4,0);
M32(esp,44)=eax;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18e8da3;}
L18e8ceb:;
ecx=M32(esi,0);
edx=M32(edx+eax*4,0);
M32(esp,48)=eax;
ecx=M32(ecx,112);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx+eax*4,0);
M32(ecx+edi*4,0)=eax;
ecx=ebx;
eax=M32(esi,0);
eax=M32(eax,104);
M32(eax+edi*4,0)=edx;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+edx*4,0)=edi;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
CP(0x18e8d1f)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,0);
ecx=edi;
ecx=ecx^0x1u;
M32(esp,16)=ecx;
ebx=M32(esp,16);
eax=M32(edx,108);
esi=M32(eax+ecx*4,0);
M32(esp,48)=esi;
ecx=M32(eax+esi*4,0);
eax=M32(edx,104);
edx=M32(esp,16);
M32(eax+ecx*4,0)=edx;
edx=M32(esp,12);
eax=M32(edx,0);
eax=M32(eax,108);
M32(eax+ebx*4,0)=ecx;
ecx=ebx;
edx=M32(edx,0);
ebx=M32(ebp,20);
eax=M32(edx,116);
ecx=M32(eax+ecx*4,0);
eax=M32(edx,140);
{u32 a=M32(eax+ecx*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+ecx*4);
if((fa!=fb)){goto L18e8d72;}
L18e8d6c:;
eax=M32(esp,16);
M32(ecx,0)=eax;
L18e8d72:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+52);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x18e8d84)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,44);
esi=M32(esp,12);
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8cc7;}
L18e8d96:;
eax=M32(esi,0);
eax=M32(eax,104);
eax=M32(eax+edi*4,0);
goto L18e8cc3;
L18e8da3:;
ecx=M32(esp,20);
edi=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8cc7;}
L18e8db1:;
eax=M32(esi,0);
edx=M32(esp,40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,140);
ebx=M32(esp,0);esp+=4;
M32(edx+eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_18e8dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18e8dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1d5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=(ebx+8);
M32(ebp-0x70u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
eax=edi;
eax=eax-esi;
M32(ebp-0x1cu,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18e8e12)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18e8e1e)g_esp=esp;eax=f_18edb50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8e45;}
L18e8e29:;

L18e8e30:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x18e8e3e)g_esp=esp;eax=f_18eef70(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8e30;}
L18e8e45:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp,12);
esi=M32(eax,0);
edi=M32(eax,4);
eax=edi;
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18e8e63)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18e8e6f)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8e8c;}
L18e8e77:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x18e8e85)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8e77;}
L18e8e8c:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e9385;}
L18e8e9b:;
edi=(ebx+20);
M32(ebp-0x64u,0)=edi;
L18e8ea1:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x38u,0);
if(!((i32)fr==0)){goto L18e8eb0;}
L18e8eab:;
ecx=(ecx+eax*4);
goto L18e8ecc;
L18e8eb0:;
edx=(ecx+eax*4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8ecc;}
L18e8eb7:;
eax=M32(ecx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8ec5;}
L18e8ebe:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8ecc;}
L18e8ec5:;
ecx=ecx+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8eb7;}
L18e8ecc:;
eax=M32(ecx,0);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x20u,0)=eax;
L18e8ed4:;
esi=M32(edi,12);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
ebx=esi;
eax=(ebp-0x20u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edi;
ebx=ebx+M32(edi,0);
esp-=4;M32(esp,0)=eax;
CP(0x18e8eed)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e8ef6;}
L18e8ef1:;
eax=M32(ebp-0x54u,0);
goto L18e8efd;
L18e8ef6:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
L18e8efd:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e936e;}
L18e8f05:;
eax=M32(ebp-0x1cu,0);
ecx=edi;
eax=M32(eax,0);
eax=M32(eax,116);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18e8f1f)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x28u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e8f90;}
L18e8f26:;
ebx=M32(edi,4);
eax=(esi+esi*2);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=edx;
ecx=(ebx*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e8f41;}
L18e8f3b:;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
goto L18e8f52;
L18e8f41:;
ecx=esi;
eax=esi;
ecx=ecx-M32(edi,8);
ecx=ecx-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e8f6b;}
L18e8f51:;
esp-=4;M32(esp,0)=esi;
L18e8f52:;
ecx=edi;
CP(0x18e8f59)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18e8f68)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp,12);
L18e8f6b:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e8f76;}
L18e8f73:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e8f76:;
eax=M32(ebp-0x58u,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e8f90:;
eax=M32(edx,4);
ecx=M32(ebp-0x24u,0);
edi=M32(ebp,8);
edi=edi+0x44u;
eax=M32(eax,4);
ecx=M32(ecx+eax*4,0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x6cu,0)=ecx;
eax=M32(eax,0);
eax=M32(eax,140);
eax=M32(eax+ecx*4,0);
ebx=eax;
M32(ebp-0x24u,0)=eax;
esi=eax;
M32(ebp,12)=ebx;

L18e8fc0:;
ecx=M32(edi,0);
eax=M32(edi,12);
eax=(ecx+eax*4);
ecx=edi;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e8fda)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e8fe3;}
L18e8fde:;
eax=M32(ebp-0x5cu,0);
goto L18e8feb;
L18e8fe3:;
eax=M32(edi,12);
ecx=M32(edi,0);
eax=(ecx+eax*4);
L18e8feb:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9014;}
L18e8ff0:;
eax=(ebp-0x60u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e8fff)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e902d;}
L18e9003:;
eax=M32(ebp-0x60u,0);
M32(eax,0)=0x80000000u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18e902d;
L18e9014:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp+12);
esi=esi^0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
M32(ebp,12)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e902d)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L18e902d:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,0);
eax=M32(ecx,104);
ebx=M32(eax+ebx*4,0);
esi=ebx;
M32(ebp,12)=ebx;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e8fc0;}
L18e9046:;
edi=M32(ebp-0x64u,0);
edx=ebx;

L18e9050:;
eax=M32(ecx,112);
edx=edx^0x1u;
ecx=edi;
eax=M32(eax+edx*4,0);
M32(ebp-0x14u,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e906e)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x2cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e90e6;}
L18e9075:;
eax=M32(edi,4);
esi=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x10u,0)=edx;
ecx=(eax*4);
eax=(esi+esi*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e9096;}
L18e9090:;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
goto L18e90a8;
L18e9096:;
ecx=esi;
eax=esi;
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x18u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e90c1;}
L18e90a7:;
esp-=4;M32(esp,0)=esi;
L18e90a8:;
ecx=edi;
CP(0x18e90af)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e90be)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x10u,0);
L18e90c1:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e90cc;}
L18e90c9:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e90cc:;
eax=M32(ebp-0x14u,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e90e6:;
eax=M32(edx,8);
ecx=edi;
eax=eax-M32(edx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18e916e;}
L18e90f6:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e9103)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9299;}
L18e910b:;
esi=M32(ebp-0x68u,0);
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e915d;}
L18e9115:;
eax=M32(esi,12);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e9137;}
L18e9124:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e940e;}
L18e9135:;
ecx=edx;
L18e9137:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x18e9141)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L18e915d:;
M32(esi,0)=0x80000000u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18e9299;
L18e916e:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e917b)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x30u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e91ef;}
L18e9182:;
eax=M32(edi,4);
edx=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=esi;
ecx=(edx+edx*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e919f;}
L18e9199:;
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
goto L18e91b1;
L18e919f:;
ecx=edx;
eax=edx;
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x18u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e91ca;}
L18e91b0:;
esp-=4;M32(esp,0)=edx;
L18e91b1:;
ecx=edi;
CP(0x18e91b8)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e91c7)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
esi=M32(ebp-0x10u,0);
L18e91ca:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e91d5;}
L18e91d2:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e91d5:;
eax=M32(ebp-0x14u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L18e91ef:;
esi=M32(esi,4);
esi=esi+0x4u;
{u32 a=M32(esi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9207;}
L18e91f9:;

L18e9200:;
esi=esi+0x4u;
{u32 a=M32(esi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9200;}
L18e9207:;
eax=(ebp-0x34u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e9216)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x34u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e928c;}
L18e921d:;
ecx=M32(edi,4);
eax=M32(edi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=edx;
eax=(eax+eax*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
if((ca<cb)){goto L18e923b;}
L18e9237:;
eax=eax+eax;
goto L18e924d;
L18e923b:;
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x18u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e9267;}
L18e924a:;
eax=M32(edi,12);
L18e924d:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e9255)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x10u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18e9264)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x10u,0);
L18e9267:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9272;}
L18e926f:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e9272:;
eax=M32(ebp-0x14u,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e928c:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(edx+4);
CP(0x18e9299)g_esp=esp;eax=f_18ee4b0(ecx,0);esp+=12;
L18e9299:;
eax=M32(ebp-0x1cu,0);
ecx=(ebx*4);
ebx=ebx^0x1u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax,0);
ebx=ebx+0x44u;
eax=M32(eax,108);
esi=M32(eax+ecx,0);
eax=(ebp-0x18u);
esi=esi^0x1u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=esi;
CP(0x18e92cb)g_esp=esp;eax=f_18edae0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9326;}
L18e92cf:;
eax=(ebp+12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18e92da)g_esp=esp;eax=f_18ee1e0(ecx,0);esp+=8;
ecx=ebx;
eax=M32(eax,0);
M32(eax,0)=esi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e92e9)g_esp=esp;eax=f_18edae0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9344;}
L18e92ed:;
esi=M32(ebp,8);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=(esi+52);
CP(0x18e92fc)g_esp=esp;eax=f_18edae0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
if(((i8)fr==0)){goto L18e9315;}
L18e9304:;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x18e9313)g_esp=esp;eax=f_18ede40(ecx,0);esp+=12;
goto L18e9344;
L18e9315:;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+52);
CP(0x18e9324)g_esp=esp;eax=f_18ede40(ecx,0);esp+=12;
goto L18e9344;
L18e9326:;
eax=(ebp-0x14u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18e9331)g_esp=esp;eax=f_18edae0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e9344;}
L18e9335:;
ecx=M32(ebp,8);
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+52);
CP(0x18e9344)g_esp=esp;eax=f_18edb10(ecx,0);esp+=8;edx=RG(edx);
L18e9344:;
eax=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x10u,0);
ecx=M32(eax,0);
eax=M32(ecx,104);
ebx=M32(ebx+eax,0);
edx=ebx;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9050;}
L18e935d:;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x18e9369)g_esp=esp;eax=f_18edb10(ecx,0);esp+=8;edx=RG(edx);
goto L18e8ed4;
L18e936e:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x18e937a)g_esp=esp;eax=f_18edb10(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18e8ea1;}
L18e9385:;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
ebx=M32(ebp-0x70u,0);
M8(ebp-0x4u,0)=0x6u;
edi=M32(ebx,4);
esi=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e93d8;}
L18e93aa:;

L18e93b0:;
eax=M32(esi,0);
ecx=(ebp-0x80u);
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x18e93c1)g_esp=esp;eax=f_18edae0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e93d1;}
L18e93c5:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0x18e93d1)g_esp=esp;eax=f_7ece90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L18e93d1:;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e93b0;}
L18e93d8:;
eax=(ebp-0x50u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18e93e3)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x50u);
SG(ebx);SG(edi);CP(0x18e93eb)g_esp=esp;eax=f_6f6390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x44u);
SG(ebx);CP(0x18e93f3)g_esp=esp;eax=f_91c4c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x80u);
SG(ebx);CP(0x18e93fb)g_esp=esp;eax=f_91c4c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L18e940e:;
SG(ebx);SG(edi);CP(0x18e9413)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18e9413);
}
u32 f_18e9420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18e9420:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1d9bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
M32(ebp-0x68u,0)=esi;
eax=(edi+8);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,12);
eax=eax-M32(edi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18e9487;}
L18e9470:;
eax=0;
L18e9472:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18e9487:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x58u);
SG(ebx);CP(0x18e9491)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x84u,0)=esi;
esi=eax;
M32(ebp-0x80u,0)=edi;
M32(ebp-0x78u,0)=eax;
x0=MV(ebp-0x84u,0);
M32(ebp-0xc0u,0)=0x38dd170u;
M32(ebp-0x9cu,0)=esi;
MV(ebp-0xbcu,0)=x0;
edi=edi+0x14u;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x30u,0)=edi;

L18e94e0:;
eax=M32(edi,12);
ecx=M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e950e;}
L18e94f0:;
edx=eax;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e950e;}
L18e94f8:;
ecx=M32(eax,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9507;}
L18e94ff:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e950e;}
L18e9507:;
eax=eax+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e94f8;}
L18e950e:;
eax=M32(eax,0);
M32(ebp-0x5cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e9b3a;}
L18e951b:;
eax=M32(esi,0);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,8);CP(0x18e9526)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,8);
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18e9b0b;}
L18e9535:;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x94u);
SG(ebx);CP(0x18e9542)g_esp=esp;eax=f_18edb50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,12);
M8(ebp-0x4u,0)=0x2u;
eax=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e956f;}
L18e9554:;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18e955e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
SG(ebx);CP(0x18e9569)g_esp=esp;eax=f_18e7370(ecx,0);esp+=4;edx=RG(edx);
{u32 t=(esi+4),b=0x6cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18e9577;
L18e956f:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18e9577)g_esp=esp;eax=f_18ee980(ecx,0);esp+=8;edx=RG(edx);
L18e9577:;
{u32 a=M32(ebp-0x54u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e958d;}
L18e957d:;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x58u,0);
eax=(eax+ecx*4);
M32(ebp-0x24u,0)=eax;
esi=eax;
goto L18e95b9;
L18e958d:;
esi=M32(ebp-0x58u,0);
eax=M32(ebp-0x4cu,0);
M32(ebp-0x28u,0)=esi;
eax=(esi+eax*4);
ecx=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e95bc;}
L18e95a2:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e95b0;}
L18e95a9:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e95b7;}
L18e95b0:;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e95a2;}
L18e95b7:;
eax=ecx;
L18e95b9:;
M32(ebp-0x28u,0)=esi;
L18e95bc:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9a68;}
L18e95c4:;
eax=M32(esi,0);
ecx=edi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e95db)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x34u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e9654;}
L18e95e2:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,12);
ecx=(eax+eax*2);
eax=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
if((ca<cb)){goto L18e9603;}
L18e95ff:;
eax=eax+eax;
goto L18e9615;
L18e9603:;
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e962f;}
L18e9612:;
eax=M32(edi,12);
L18e9615:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e961d)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e962c)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x18u,0);
L18e962f:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e963a;}
L18e9637:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e963a:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e9654:;
edi=M32(ebx,12);
eax=(edx+4);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
edi=M32(edi,4);
edi=edi-0x58u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e9672)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x38u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e96e8;}
L18e9679:;
ecx=M32(edi,4);
eax=M32(edi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=edx;
eax=(eax+eax*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
if((ca<cb)){goto L18e9697;}
L18e9693:;
eax=eax+eax;
goto L18e96a9;
L18e9697:;
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x20u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e96c3;}
L18e96a6:;
eax=M32(edi,12);
L18e96a9:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e96b1)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e96c0)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x18u,0);
L18e96c3:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e96ce;}
L18e96cb:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e96ce:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e96e8:;
edi=(edx+4);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9764;}
L18e96f0:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e973d;}
L18e96f6:;
eax=M32(edi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e9718;}
L18e9705:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e9b3f;}
L18e9716:;
ecx=edx;
L18e9718:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18e9722)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18e973d:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
eax=M32(ecx,8);
M32(edi,8)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
L18e9764:;
edi=M32(ebp-0x30u,0);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18e9776)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e97db;}
L18e977a:;
eax=M32(ebp-0x3cu,0);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e97cf;}
L18e9784:;
eax=M32(eax,12);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e97a6;}
L18e9793:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e9b3f;}
L18e97a4:;
ecx=edx;
L18e97a6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x18e97b0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
eax=M32(ebp-0x3cu,0);
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
L18e97cf:;
M32(eax,0)=0x80000000u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18e97db:;
edi=M32(ebx,8);
ecx=M32(edi,52);
eax=M32(edi,64);
eax=(ecx+eax*4);
M32(ebp-0x20u,0)=eax;
ecx=(edi+52);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e97fa)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9803;}
L18e97fe:;
eax=M32(ebp-0x60u,0);
goto L18e980c;
L18e9803:;
eax=M32(edi,64);
ecx=M32(edi,52);
eax=(ecx+eax*4);
L18e980c:;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e984e;}
L18e9811:;
eax=M32(ebx,12);
ecx=M32(eax,4);
eax=(ebp-0x14u);
ecx=ecx-0x38u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=eax;
CP(0x18e982b)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+52);
CP(0x18e983b)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e984e;}
L18e983f:;
eax=M32(ebp-0x64u,0);
M32(eax,0)=0x80000000u;
{u32 t=(edi+56);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(edi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18e984e:;
eax=M32(ebx,12);
edi=M32(eax,4);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
edi=edi-0x58u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e9866)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x40u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e98df;}
L18e986d:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,12);
ecx=(eax+eax*2);
eax=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
if((ca<cb)){goto L18e988e;}
L18e988a:;
eax=eax+eax;
goto L18e98a0;
L18e988e:;
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e98ba;}
L18e989d:;
eax=M32(edi,12);
L18e98a0:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e98a8)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e98b7)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x18u,0);
L18e98ba:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e98c5;}
L18e98c2:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e98c5:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e98df:;
eax=M32(edx,4);
{u32 a=M32(eax,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e99b3;}
L18e98eb:;
eax=M32(ebx,12);
eax=M32(eax,4);
ecx=(eax-0x28u);
edi=(eax-0x58u);
M32(ebp-0x20u,0)=ecx;
eax=(ebp-0x44u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e9909)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x44u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e9982;}
L18e9910:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,12);
ecx=(eax+eax*2);
eax=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,12);
if((ca<cb)){goto L18e9931;}
L18e992d:;
eax=eax+eax;
goto L18e9943;
L18e9931:;
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-M32(edi,8);
ecx=ecx-M32(ebp-0x1cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e995d;}
L18e9940:;
eax=M32(edi,12);
L18e9943:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18e994b)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x18e995a)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x18u,0);
L18e995d:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9968;}
L18e9965:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e9968:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e9982:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x20u,0);
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
CP(0x18e9994)g_esp=esp;eax=f_18ede40(ecx,0);esp+=12;
eax=M32(ebx,12);
edi=M32(ebx,8);
ecx=M32(eax,4);
eax=(ebp-0x14u);
ecx=ecx-0x58u;
esp-=4;M32(esp,0)=eax;
CP(0x18e99a9)g_esp=esp;eax=f_18ee1e0(ecx,0);esp+=8;
ecx=(edi+68);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18e99b3)g_esp=esp;eax=f_18edb10(ecx,0);esp+=8;edx=RG(edx);
L18e99b3:;
eax=M32(ebx,12);
M32(ebp-0x20u,0)=0x1u;
ecx=M32(eax,4);
eax=(ebp-0x14u);
ecx=ecx-0x58u;
esp-=4;M32(esp,0)=eax;
CP(0x18e99cc)g_esp=esp;eax=f_18ee1e0(ecx,0);esp+=8;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18e9a36;}
L18e99d9:;
esi=M32(ebp-0x20u,0);

L18e99e0:;
eax=M32(ebp-0x68u,0);
eax=M32(eax,0);
edi=M32(eax,116);
eax=M32(ebx,12);
ecx=M32(eax,4);
eax=(ebp-0x14u);
ecx=ecx-0x58u;
esp-=4;M32(esp,0)=eax;
CP(0x18e99fa)g_esp=esp;eax=f_18ee1e0(ecx,0);esp+=8;
ecx=(ebp-0x94u);
eax=M32(eax,0);
eax=M32(eax+esi*4,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x18e9a14)g_esp=esp;eax=f_18edab0(ecx,0);esp+=12;
eax=M32(ebx,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,4);
eax=(ebp-0x14u);
ecx=ecx-0x58u;
esp-=4;M32(esp,0)=eax;
CP(0x18e9a27)g_esp=esp;eax=f_18ee1e0(ecx,0);esp+=8;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e99e0;}
L18e9a33:;
esi=M32(ebp-0x28u,0);
L18e9a36:;
edx=M32(ebp-0x24u,0);
esi=esi+0x4u;
ecx=edx;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9a5d;}
L18e9a45:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9a53;}
L18e9a4c:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9a5a;}
L18e9a53:;
esi=esi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9a45;}
L18e9a5a:;
M32(ebp-0x28u,0)=esi;
L18e9a5d:;
edi=M32(ebp-0x30u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e95c4;}
L18e9a68:;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
ecx=M32(ebp-0x48u,0);
M8(ebp-0x4u,0)=0x6u;
eax=M32(ecx,4);
esi=M32(ecx,0);
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9acd;}
L18e9a90:;
edi=M32(ebx,12);
L18e9a93:;
eax=M32(esi,0);
ecx=(ebp-0x94u);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18e9aa7)g_esp=esp;eax=f_18edae0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
if(((i8)fr==0)){goto L18e9ab7;}
L18e9aaf:;
ecx=M32(edi,4);
ecx=ecx-0x64u;
goto L18e9aba;
L18e9ab7:;
ecx=(ebp-0x74u);
L18e9aba:;
CP(0x18e9abf)g_esp=esp;eax=f_7ece90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9a93;}
L18e9ac7:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebp-0x48u,0);
L18e9acd:;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18e9ad6)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x58u);
CP(0x18e9ade)g_esp=esp;eax=f_18eded0(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x74u);
SG(ebx);SG(edi);CP(0x18e9ae6)g_esp=esp;eax=f_6f6390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x94u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18e9af5)g_esp=esp;eax=f_91c4c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,8);
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18e9b0b;}
L18e9b00:;
esi=M32(ebp-0x9cu,0);
goto L18e94e0;
L18e9b0b:;
ecx=M32(ebx,12);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9b19;}
L18e9b15:;
esi=0;
goto L18e9b20;
L18e9b19:;
CP(0x18e9b1e)g_esp=esp;eax=f_18eda00(ecx,0);esp+=4;
esi=eax;
L18e9b20:;
ecx=(ebp-0xc0u);
CP(0x18e9b2b)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x58u);
SG(ebx);CP(0x18e9b33)g_esp=esp;eax=f_91c4c0(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
goto L18e9472;
L18e9b3a:;
CP(0x18e9b3f)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18e9b3f);
L18e9b3f:;
SG(ebx);SG(edi);CP(0x18e9b44)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18e9b44);
}
u32 f_18e9b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18e9b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
ecx=esi;
edx=M32(esi,12);
eax=M32(esi,0);
edi=(eax+edx*4);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x18e9b75)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9b82;}
L18e9b79:;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9cfa;}
L18e9b82:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
eax=(ebp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18e9b93)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
ebx=0x1u;
L18e9b9b:;
esi=M32(edi,4);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
M32(ebp-0xcu,0)=ebx;
esi=esi+0x14u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18e9bb3)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e9c2d;}
L18e9bba:;
ebx=M32(esi,4);
edi=M32(esi,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=edx;
ecx=(ebx*4);
eax=(edi+edi*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e9bd8;}
L18e9bd2:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
goto L18e9be9;
L18e9bd8:;
ecx=edi;
eax=edi;
ecx=ecx-M32(esi,8);
ecx=ecx-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e9c02;}
L18e9be8:;
esp-=4;M32(esp,0)=edi;
L18e9be9:;
ecx=esi;
CP(0x18e9bf0)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x18e9bff)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x4u,0);
L18e9c02:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9c0d;}
L18e9c0a:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e9c0d:;
eax=M32(ebp,8);
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e9c2d:;
eax=M32(edx,8);
eax=eax-M32(edx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18e9cf9;}
L18e9c3e:;
esi=M32(edi,4);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esi=esi+0x14u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18e9c53)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18e9ccd;}
L18e9c5a:;
ebx=M32(esi,4);
edi=M32(esi,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=edx;
ecx=(ebx*4);
eax=(edi+edi*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18e9c78;}
L18e9c72:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
goto L18e9c89;
L18e9c78:;
ecx=edi;
eax=edi;
ecx=ecx-M32(esi,8);
ecx=ecx-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18e9ca2;}
L18e9c88:;
esp-=4;M32(esp,0)=edi;
L18e9c89:;
ecx=esi;
CP(0x18e9c90)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp-0x4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x18e9c9f)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp-0x4u,0);
L18e9ca2:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9cad;}
L18e9caa:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18e9cad:;
eax=M32(ebp,8);
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
L18e9ccd:;
eax=M32(edx,4);
ecx=M32(eax+ebx*4,0);
eax=M32(edi,0);
eax=M32(eax,0);
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=eax;
eax=M32(edi,12);
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e9d02;}
L18e9cea:;
eax=M32(ecx,0);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x18e9cf3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L18e9b9b;
L18e9cf9:;
ebx=M32(esp,0);esp+=4;
L18e9cfa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18e9d02:;
CP(0x18e9d07)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18e9d07);
}
u32 f_18e9d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18e9d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edx=M32(esi,120);
ecx=(eax*4);
eax=M32(ebp,8);
M32(esp,20)=ecx;
ebx=M32(ecx+edx,0);
edi=(eax*4);
eax=0xfffffffeu;
edx=M32(edi+edx,0);
eax=eax-ebx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=edi;
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=0xfffffffeu;
eax=eax-edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9f01;}
L18e9d6b:;
eax=M32(esi,116);
edi=M32(edi+eax,0);
{u32 a=edi,b=M32(ecx+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9ef3;}
L18e9d7a:;
eax=M32(esi,296);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(eax,0);
edx=edx+ecx;
eax=M32(esi,144);
ebx=ebx+ecx;
M32(esp,28)=edx;
edx=M32(esp,20);
M32(esp,32)=ebx;
edi=M32(eax+edi*4,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
L18e9da6:;
eax=M32(esp,16);
ecx=M32(eax,0);
eax=M32(ecx,104);
eax=M32(edx+eax,0);
edx=M32(ecx,120);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
esi=M32(eax+edx,0);
eax=0xfffffffeu;
eax=eax-esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(ecx,296);
ebx=esi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
eax=M32(esp,20);
ecx=M32(eax+edx,0);
eax=0xfffffffeu;
edx=M32(esp,24);
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9da6;}
L18e9df5:;
esi=M32(esp,32);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
edx=esi;
SG(edi);CP(0x18e9e03)g_esp=esp;eax=f_18dc020(ecx,edx);esp+=4;
edx=M32(esp,28);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9da6;}
L18e9e0e:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18e9e1c)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18e9f01;}
L18e9e2b:;
eax=M32(esp,16);
edx=M32(eax,0);
eax=M32(esp,36);
ecx=M32(edx,104);
ecx=M32(eax+ecx,0);
eax=0xfffffffeu;
ebx=(ecx*4);
ecx=M32(edx,120);
M32(esp,36)=ebx;
ecx=M32(ebx+ecx,0);
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(edx,296);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
M32(esp,32)=ecx;
goto L18e9e6e;
L18e9e6a:;
ebx=M32(esp,24);
L18e9e6e:;
eax=M32(esp,16);
ecx=M32(eax,0);
eax=M32(ecx,104);
edx=M32(ecx,120);
eax=M32(ebx+eax,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
esi=M32(eax+edx,0);
eax=0xfffffffeu;
eax=eax-esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(ecx,296);
ebx=esi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
eax=M32(esp,36);
ecx=M32(eax+edx,0);
eax=0xfffffffeu;
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9e6a;}
L18e9eb9:;
esi=M32(esp,32);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
edx=esi;
SG(edi);CP(0x18e9ec7)g_esp=esp;eax=f_18dc020(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18e9e6a;}
L18e9ece:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18e9edc)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9ef3;}
L18e9ee5:;
eax=0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18e9ef3:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18e9f01:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18e9f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L18e9f10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1ddbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=ecx;
{u32 a=M32(edx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x7cu,0)=0x0u;
if((fa!=fb)){goto L18e9f68;}
L18e9f57:;
edi=M32(edx,32);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,20);
M32(ebp-0x84u,0)=edi;
goto L18e9f95;
L18e9f68:;
ecx=M32(edx,32);
edi=M32(edx,20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x84u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9fa0;}
L18e9f80:;
eax=M32(edi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9f8e;}
L18e9f87:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9f95;}
L18e9f8e:;
edi=edi+0x10u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9f80;}
L18e9f95:;
M32(ebp-0x1cu,0)=edi;

L18e9fa0:;
eax=M32(edx,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,20);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea95e;}
L18e9fb1:;
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
MV(ebp-0x48u,0)=x0;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,4);
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ecx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea077;}
L18e9fde:;
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18e9fed;}
L18e9fe3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x18e9fed)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L18e9fed:;
ecx=M32(edi,8);
ecx=ecx-M32(edi,4);
edx=M32(ebp-0x44u,0);
esi=M32(ebp-0x48u,0);
edx=edx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ea00e;}
L18ea006:;
eax=(esi+ecx*4);
M32(ebp-0x44u,0)=eax;
goto L18ea046;
L18ea00e:;
if((fa<=fb)){goto L18ea046;}
L18ea010:;
eax=M32(ebp-0x40u,0);
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ea028;}
L18ea01c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x18ea026)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto L18ea043;
L18ea028:;
ecx=ecx-edx;
edx=M32(ebp-0x44u,0);
esi=(edx+ecx*4);
eax=esi;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x18ea03d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x44u,0)=esi;
L18ea043:;
esi=M32(ebp-0x48u,0);
L18ea046:;
eax=M32(edi,4);
edx=esi;
esi=M32(ebp-0x3cu,0);
esi=esi-M32(ebp-0x48u,0);
edi=M32(eax,4);
ecx=edi;
L18ea056:;
eax=M32(ebp-0x50u,0);
edx=(edx+4);
M32(edx+esi-0x4u,0)=ecx;
ecx=ecx^0x1u;
M32(edx-0x4u,0)=ecx;
eax=M32(eax,0);
eax=M32(eax,104);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea056;}
L18ea072:;
goto L18ea172;
L18ea077:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea085;}
L18ea07b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x18ea085)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L18ea085:;
esi=M32(ebp-0x44u,0);
edx=esi;
ecx=M32(edi,8);
eax=M32(ebp-0x48u,0);
edx=edx-eax;
ecx=ecx-M32(edi,4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ea0a7;}
L18ea0a2:;
esi=(eax+ecx*4);
goto L18ea0da;
L18ea0a7:;
if((fa<=fb)){goto L18ea0dd;}
L18ea0a9:;
eax=M32(ebp-0x40u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ea0c2;}
L18ea0b6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x18ea0c0)g_esp=esp;eax=f_7642f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto L18ea0dd;
L18ea0c2:;
ecx=ecx-edx;
esi=(esi+ecx*4);
ecx=M32(ebp-0x44u,0);
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x18ea0d7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L18ea0da:;
M32(ebp-0x44u,0)=esi;
L18ea0dd:;
eax=M32(ebp-0x1cu,0);
ecx=M32(edi,4);
esi=M32(ebp-0x48u,0);
edx=M32(ebx,8);
eax=M32(eax,8);
edi=M32(ecx,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi^0x1u;
ecx=(eax-0x1u);
eax=M32(ebp-0x3cu,0);
edx=edx+0x44u;
M32(esi+ecx*4,0)=0xffffffffu;
M32(ebp-0x20u,0)=edx;

L18ea110:;
edi=edi^0x1u;
M32(eax+ecx*4,0)=edi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(eax,0);
eax=M32(eax,108);
edi=M32(eax+edi*4,0);
M32(esi+ecx*4,0)=edi;
ecx=M32(edx,12);
eax=M32(edx,0);
M32(ebp-0x88u,0)=edi;
esi=(eax+ecx*4);
ecx=edx;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
CP(0x18ea14b)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x20u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x3cu,0);
ecx=esi;
if(!((i8)fr==0)){ecx=M32(ebp-0x8cu,0);}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x48u,0);
if((fa==fb)){goto L18ea110;}
L18ea166:;
eax=ecx;
ecx=M32(ebp-0x3cu,0);
M32(ecx+eax*4,0)=0xffffffffu;
L18ea172:;
eax=M32(ebp-0x44u,0);
edi=0;
eax=eax-M32(ebp-0x48u,0);
esi=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x78u,0)=edi;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x70u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea20a;}
L18ea19c:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea975;}
L18ea1a7:;
esi=(eax*4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18ea1b4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(ebp-0x94u,0)=0x0u;
esi=esi+edi;
M32(ebp-0x20u,0)=edi;
eax=(ebp-0x90u);
M32(ebp-0x78u,0)=edi;
eax=M32(eax,0);
ecx=(ebp-0x94u);
esp=esp+0x4u;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x70u,0)=esi;
if((fa!=fb)){goto L18ea1fb;}
L18ea1e6:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x18ea1f6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L18ea202;
L18ea1fb:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x20u,0);
L18ea202:;
eax=esi;
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x24u,0);
L18ea20a:;
ecx=0;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x58u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea2ae;}
L18ea228:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97a;}
L18ea233:;
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18ea23f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
eax=(ecx+esi);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x98u,0)=eax;
esi=M32(ebp-0x24u,0);
M32(ebp-0xacu,0)=ecx;
M32(ebp-0xa8u,0)=ecx;
M32(ebp-0xa4u,0)=eax;
M8(ebp-0x4u,0)=0x3u;
L18ea275:;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x18ea27e)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
ecx=ecx+0xcu;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xa8u,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea275;}
L18ea292:;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ebp-0x78u,0);
M32(ebp-0x98u,0)=esi;
esi=M32(ebp-0x70u,0);
M32(ebp-0xacu,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x14u,0)=esi;
L18ea2ae:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea36a;}
L18ea2bc:;
esi=eax;
eax=M32(ebp-0x2cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea31c;}
L18ea2c5:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea315;}
L18ea2cb:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea2ed;}
L18ea2da:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea2eb:;
ecx=edx;
L18ea2ed:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x18ea2f7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
eax=M32(ebp-0x2cu,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18ea315:;
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea2c5;}
L18ea31c:;
ecx=M32(ebp-0x28u,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x20u,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea354;}
L18ea343:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea354:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x18ea35e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x5cu,0);
esp=esp+0x4u;
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
L18ea36a:;
edx=M32(ebp-0x60u,0);
eax=M32(ebp-0x58u,0);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea3eb;}
L18ea39c:;
esi=esi-edi;
ecx=edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(esi*4);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea3c2;}
L18ea3b1:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea3c2:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x18ea3cc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4cu,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
L18ea3eb:;
esi=M32(ebp-0x24u,0);
ecx=0;
M32(ebp-0x54u,0)=ecx;
eax=(esi-0x1u);
M32(ebp-0x68u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ea4f4;}
L18ea401:;
edi=edx;
L18ea403:;
eax=M32(edi,0);
M32(eax+ecx*4,4)=0x1u;
eax=M32(ebp-0x48u,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x9cu,0)=eax;
eax=(ecx+2);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ea496;}
L18ea423:;
esi=(eax*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea44f;}
L18ea42e:;
eax=M32(edi-0xcu,0);
eax=M32(eax+esi,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea43e;}
L18ea439:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea44c;}
L18ea43e:;
eax=M32(edi,0);
M32(eax+esi,0)=0x2u;
eax=M32(ebp-0x14u,0);
goto L18ea48b;
L18ea44c:;
eax=M32(ebp-0x14u,0);
L18ea44f:;
edx=M32(edi,0);
edx=M32(esi+edx-0x4u,0);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea482;}
L18ea45a:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea482;}
L18ea45f:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x50u,0);
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18ea473)g_esp=esp;eax=f_18e9d10(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
eax=M32(edi,0);
M32(eax+esi,0)=ecx;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x54u,0);
goto L18ea48b;
L18ea482:;
edx=M32(edi,0);
M32(esi+edx,0)=0x4u;
L18ea48b:;
esi=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ea423;}
L18ea496:;
eax=(esi-0x2u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ea4b7;}
L18ea49d:;
edx=M32(edi,0);
eax=M32(edx+ecx*4,8);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea4ad;}
L18ea4a8:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea4b7;}
L18ea4ad:;
M32(edx+ecx*4,4)=0x2u;
goto L18ea4e2;
L18ea4b7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea4d8;}
L18ea4bb:;
eax=M32(edi-0xcu,0);
eax=M32(eax+ecx*4,4);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea4cc;}
L18ea4c7:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea4d8;}
L18ea4cc:;
eax=M32(edi,0);
M32(eax+ecx*4,4)=0x2u;
goto L18ea4e2;
L18ea4d8:;
eax=M32(edi,0);
M32(eax+ecx*4,4)=0x1u;
L18ea4e2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(esi-0x1u);
edi=edi+0xcu;
M32(ebp-0x54u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ea403;}
L18ea4f4:;
eax=M32(ebp-0x44u,0);
{u32 a=M32(eax-0x4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea5e0;}
L18ea501:;
edi=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ea634;}
L18ea50e:;
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x24u,0);
esi=(edx+12);
M32(ebp-0x18u,0)=esi;

L18ea520:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ea5cf;}
L18ea52d:;
eax=edx;
M32(ebp-0x54u,0)=edx;
L18ea532:;
eax=M32(eax,0);
edx=(edi*4);
eax=M32(eax+edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
switch(eax){case 0:goto L18ea546;case 1:goto L18ea573;case 2:goto L18ea589;case 3:goto L18ea57e;default:BADJMP(0x18ea53f,eax);}
L18ea546:;
eax=M32(ebp-0x68u,0);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ea54c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,0);
eax=M32(eax+edx*4,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea573;}
L18ea559:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea573;}
L18ea55e:;
eax=M32(ebp-0x3cu,0);
esi=(ecx*4);
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x48u,0);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
goto L18ea59c;
L18ea573:;
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x4u;
goto L18ea5b4;
L18ea57e:;
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x2u;
goto L18ea5b4;
L18ea589:;
eax=M32(ebp-0x3cu,0);
esi=(ecx*4);
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x48u,0);
{u32 t=M32(edx+eax,0);esp-=4;M32(esp,0)=t;}
L18ea59c:;
ecx=M32(ebp-0x50u,0);
CP(0x18ea5a4)g_esp=esp;eax=f_18e9d10(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+esi,0)=ecx;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
L18ea5b4:;
eax=M32(ebp-0x54u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xcu;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x54u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ea532;}
L18ea5c9:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x4cu,0);
L18ea5cf:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0xcu;
M32(ebp-0x18u,0)=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ea520;}
L18ea5de:;
goto L18ea634;
L18ea5e0:;
esi=M32(ebp-0x4cu,0);
eax=M32(esi,4);
{u32 a=M32(eax-0x4u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea634;}
L18ea5ec:;
edi=M32(ebp-0x7cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x7cu,0)=edi;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18ea634;}
L18ea5f8:;
ecx=M32(ebx,8);
x1=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ecx,12);
eax=eax-M32(ecx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((da>db)){goto L18ea7df;}
L18ea634:;
esi=M32(ebx,8);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=esi+0x24u;
ecx=esi;
CP(0x18ea648)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x80u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ea6e4;}
L18ea653:;
eax=M32(esi,4);
edi=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x68u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+edi*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea68c;}
L18ea667:;
eax=(edi+edi);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18ea672)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
edi=M32(ebp-0x1cu,0);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x18ea684)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xa0u,0);
goto L18ea6bc;
L18ea68c:;
ecx=edi;
eax=edi;
ecx=ecx-M32(esi,8);
ecx=ecx-M32(ebp-0x68u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea6b9;}
L18ea69d:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x18ea6a5)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
edi=M32(ebp-0x1cu,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x18ea6b4)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x6cu,0);
goto L18ea6bc;
L18ea6b9:;
edi=M32(ebp-0x1cu,0);
L18ea6bc:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea6c7;}
L18ea6c4:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18ea6c7:;
eax=M32(edi,0);
ecx=(edx+4);
M32(edx,0)=eax;
x0=(V){0,0,0,0};
MV(ecx,0)=x0;
MV(ecx,16)=x0;
M32(ecx,32)=0x0u;
CP(0x18ea6e4)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
L18ea6e4:;
esi=(edx+4);
eax=(ebp-0x48u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ea6f2)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
SG(ebx);CP(0x18ea6fe)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x18ea70a)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea772;}
L18ea718:;
edi=M32(ebp-0x2cu,0);
esi=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea754;}
L18ea721:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea74a;}
L18ea727:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ea736)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18ea74a:;
esi=esi+0xcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea721;}
L18ea751:;
eax=M32(ebp-0x30u,0);
L18ea754:;
ecx=M32(ebp-0x28u,0);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18ea772)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ea772:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea788;}
L18ea779:;
eax=M32(ebp-0x34u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ea788)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ea788:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea79e;}
L18ea78f:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ea79e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ea79e:;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x84u,0);
edi=edi+0x10u;
edx=M32(ebx,8);
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18e9fa0;}
L18ea7b8:;
eax=M32(edi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea7cd;}
L18ea7bf:;
edx=M32(ebx,8);
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18e9fa0;}
L18ea7cd:;
edi=edi+0x10u;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea7b8;}
L18ea7d7:;
edx=M32(ebx,8);
goto L18e9fa0;
L18ea7df:;
{u8 a=M8(0x3d14b00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea82d;}
L18ea7e8:;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x6cu,0)=0x52629f0u;
ecx=M32(ebp-0x6cu,0);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
edx=M32(eax,12);
ecx=ecx-0x1985980u;
edx=edx-M32(eax,8);
eax=M16(0x3d14b00u,0);
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18ea819)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0x14u;
esi=M32(ebp-0x30u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4cu,0)=esi;
goto L18ea830;
L18ea82d:;
edi=M32(ebp-0x18u,0);
L18ea830:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ea89a;}
L18ea83b:;

L18ea840:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea893;}
L18ea846:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea868;}
L18ea855:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea866:;
ecx=edx;
L18ea868:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x18ea875)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18ea893:;
esi=esi+0xcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ea840;}
L18ea89a:;
esi=M32(ebp-0x4cu,0);
eax=0x2aaaaaabu;
ecx=M32(ebp-0x20u,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea8d2;}
L18ea8c1:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea8d2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x18ea8df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea925;}
L18ea8f0:;
eax=M32(ebp-0x34u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea90e;}
L18ea901:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea90e:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x18ea91b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L18ea925:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea95a;}
L18ea92c:;
eax=M32(ebp-0x40u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ea94a;}
L18ea93d:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ea97f;}
L18ea94a:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x18ea957)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ea95a:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18ea960;
L18ea95e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L18ea960:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18ea975:;
CP(0x18ea97a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18ea97a);
L18ea97a:;
CP(0x18ea97f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18ea97f);
L18ea97f:;
SG(ebx);SG(edi);CP(0x18ea984)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ea984);
}
u32 f_18ea9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18ea9a0:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ea9ea;}
L18ea9aa:;
edx=M32(edi,28);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18ea9b3)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,32);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,24);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18ea9d5)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
L18ea9ea:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eaa15;}
L18ea9f1:;
eax=M32(edi,20);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eaa00)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
L18eaa15:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eaa3e;}
L18eaa1b:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eaa2a)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18eaa3e:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18eaa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18eaa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1e20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe4u;
eax=M32(ebp,8);
M32(ebp-0x64u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,100);
esi=0;
ecx=ecx-M32(eax,96);
ebx=0;
eax=0;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x94u,0)=ecx;
M32(ebp-0x60u,0)=esi;
M32(ebp-0x5cu,0)=ebx;
M32(ebp-0x58u,0)=eax;
M8(ebp-0x54u,0)=(u8)eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x60u);
M32(ebp-0x4u,0)=eax;
CP(0x18eaa94)g_esp=esp;eax=f_18efa40(ecx,0);esp+=8;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x58u,0);
esi=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x50u,0)=eax;
CP(0x18eaaaa)g_esp=esp;eax=f_18eec10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x18eaaba)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
eax=(ebp+12);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe4u);
CP(0x18eaad2)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=0;
M32(ebp-0x78u,0)=edi;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x6cu,0)=edi;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb3d1;}
L18eaaec:;

L18eaaf0:;
eax=M32(esi,0);
ecx=(ebp-0x48u);
M32(ebp-0x4cu,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0x18eab01)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
edx=ebx;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18eab11)g_esp=esp;eax=f_18efb60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx-0xcu,0);
ebx=ebx+0xfffffff0u;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eab65;}
L18eab21:;
eax=M32(ebx,12);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18eab43;}
L18eab30:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eb440;}
L18eab41:;
ecx=edx;
L18eab43:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x18eab4d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,4)=0x0u;
esp=esp+0x4u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
L18eab65:;
eax=M32(ebp-0x70u,0);
M32(ebp-0x5cu,0)=ebx;
{u32 a=M32(ebp-0x74u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eab88;}
L18eab70:;
{u32 a=M32(ebp-0x4cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18eab88;}
L18eab75:;
if(((i32)fa>(i32)fb)){goto L18eb3bb;}
L18eab7b:;
{u32 a=M32(ebp-0x94u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eb3bb;}
L18eab88:;
eax=0;
M32(ebp-0x34u,0)=0x0u;
edi=0;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=eax;
esi=M32(ebp,8);
M8(ebp-0x4u,0)=0x6u;
esi=esi+0x24u;
ecx=M32(ebp-0x44u,0);
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eadbb;}
L18eabb2:;
M32(ebp-0x14u,0)=0x1u;

L18eabc0:;
ebx=M32(esi,12);
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18eabd5)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eabe1;}
L18eabd9:;
ecx=M32(ebp-0xa0u,0);
goto L18eabe9;
L18eabe1:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
ecx=(ecx+eax*8);
L18eabe9:;
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18eb0c1;}
L18eabfc:;
eax=(ebp-0xc8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
CP(0x18eac0e)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eac1a;}
L18eac12:;
eax=M32(ebp-0xc8u,0);
goto L18eac22;
L18eac1a:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eac22:;
ebx=M32(ebp-0x14u,0);
eax=M32(eax,16);
ecx=(ebx*4);
eax=M32(ecx+eax,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eacb8;}
L18eac40:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x44u,0);
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eacb0;}
L18eac64:;
eax=eax-ecx;
M32(ebp-0x24u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eb43b;}
L18eac77:;
ebx=(eax*4);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18eac84)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,4)=eax;
M32(edi,8)=eax;
eax=eax+ebx;
M32(edi,12)=eax;
edi=M32(edi,4);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18eaca1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+ebx);
esp=esp+0xcu;
edi=M32(ebp-0x30u,0);
ebx=M32(ebp-0x14u,0);
M32(edi,8)=eax;
L18eacb0:;
edi=edi+0x10u;
M32(ebp-0x30u,0)=edi;
goto L18eacce;
L18eacb8:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x34u);
CP(0x18eacc5)g_esp=esp;eax=f_18eeca0(ecx,0);esp+=12;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=eax;
L18eacce:;
eax=M32(edi-0x8u,0);
ecx=(edi-0xcu);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eace4;}
L18eacd9:;
edx=M32(ebp-0x20u,0);
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18eacee;
L18eace4:;
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18eacee)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18eacee:;
eax=M32(ebp,12);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,12);
ecx=esi;
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L18ead36;}
L18eacfe:;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18ead0e)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ead23;}
L18ead12:;
eax=M32(ebp-0xccu,0);
eax=M32(eax,28);
eax=M32(eax,4);
eax=M32(eax-0x4u,0);
goto L18ead65;
L18ead23:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
eax=M32(eax,28);
eax=M32(eax,4);
eax=M32(eax-0x4u,0);
goto L18ead65;
L18ead36:;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18ead46)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ead52;}
L18ead4a:;
eax=M32(ebp-0xd0u,0);
goto L18ead5a;
L18ead52:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18ead5a:;
eax=M32(eax,28);
ecx=M32(ebp-0x1cu,0);
eax=M32(eax,0);
eax=M32(ecx+eax,0);
L18ead65:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ead6d;}
L18ead6a:;
{u32 t=(edi-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18ead6d:;
eax=M32(ebp,12);
ecx=esi;
ebx=M32(esi,12);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18ead88)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ead94;}
L18ead8c:;
eax=M32(ebp-0xd4u,0);
goto L18ead9c;
L18ead94:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18ead9c:;
edx=M32(ebp-0x14u,0);
eax=M32(eax,28);
ecx=(edx+edx*2);
eax=M32(eax+ecx*4,4);
{u32 a=M32(eax-0x4u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eadb2;}
L18eadaf:;
{u32 t=(edi-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18eadb2:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
goto L18eabc0;
L18eadbb:;
eax=M32(ebp-0x64u,0);
edi=0;
ecx=M32(ecx-0x4u,0);
eax=M32(eax,0);
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=eax;
L18eadd1:;
ebx=M32(esi,12);
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18eade3)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eadec;}
L18eade7:;
ecx=M32(ebp-0x7cu,0);
goto L18eadf4;
L18eadec:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
ecx=(ecx+eax*8);
L18eadf4:;
eax=M32(ecx,8);
eax=eax-M32(ecx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18eae34;}
L18eae01:;
eax=(ebp-0x80u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x18eae10)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eae19;}
L18eae14:;
eax=M32(ebp-0x80u,0);
goto L18eae21;
L18eae19:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eae21:;
eax=M32(eax,4);
ecx=(eax+edi*4);
eax=M32(ebp-0x44u,0);
eax=M32(eax-0x4u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eae34;}
L18eae31:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L18eadd1;
L18eae34:;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=0x0u;
L18eae41:;
ebx=M32(esi,12);
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18eae56)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eae62;}
L18eae5a:;
ecx=M32(ebp-0x84u,0);
goto L18eae6a;
L18eae62:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
ecx=(ecx+eax*8);
L18eae6a:;
eax=M32(ecx,20);
eax=eax-M32(ecx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18eb0c1;}
L18eae7c:;
eax=(ebp-0x88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x18eae8e)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eae9a;}
L18eae92:;
eax=M32(ebp-0x88u,0);
goto L18eaea2;
L18eae9a:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eaea2:;
eax=M32(eax,16);
ecx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ecx+eax,0);
eax=M32(ebp-0x64u,0);
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
eax=M32(eax,0);
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0xd8u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xe4u,0);
ebx=(eax+ecx*4);
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe4u);
CP(0x18eaeed)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eaefd;}
L18eaef1:;
{u32 a=M32(ebp-0x8cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb0b9;}
L18eaefd:;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eaf77;}
L18eaf02:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x44u,0);
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eaf6f;}
L18eaf26:;
eax=eax-ecx;
M32(ebp-0x20u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eb43b;}
L18eaf39:;
ebx=(eax*4);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18eaf46)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,4)=eax;
M32(edi,8)=eax;
eax=eax+ebx;
M32(edi,12)=eax;
edi=M32(edi,4);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18eaf63)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+edi);
esp=esp+0xcu;
edi=M32(ebp-0x30u,0);
M32(edi,8)=eax;
L18eaf6f:;
edi=edi+0x10u;
M32(ebp-0x30u,0)=edi;
goto L18eaf8d;
L18eaf77:;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x34u);
CP(0x18eaf84)g_esp=esp;eax=f_18eeca0(ecx,0);esp+=12;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=eax;
L18eaf8d:;
eax=M32(edi-0x8u,0);
ecx=(edi-0xcu);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eafa6;}
L18eaf98:;
edx=M32(ebp-0x90u,0);
M32(eax,0)=edx;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18eafb0;
L18eafa6:;
edx=(ebp-0x68u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18eafb0)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18eafb0:;
{u32 a=M32(ebp-0x14u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
eax=M32(ebp-0x24u,0);
ebx=M32(esi,12);
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto L18eaff7;}
L18eafc1:;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18eafd1)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eafdd;}
L18eafd5:;
eax=M32(ebp-0x98u,0);
goto L18eafe5;
L18eafdd:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eafe5:;
edx=M32(ebp-0x18u,0);
eax=M32(eax,28);
ecx=(edx+edx*2);
eax=M32(eax+ecx*4,4);
eax=M32(eax-0x4u,0);
goto L18eb02d;
L18eaff7:;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb007)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb013;}
L18eb00b:;
eax=M32(ebp-0x9cu,0);
goto L18eb01b;
L18eb013:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eb01b:;
edx=M32(ebp-0x18u,0);
eax=M32(eax,28);
ecx=(edx+edx*2);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x28u,0);
eax=M32(ecx+eax,0);
L18eb02d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb035;}
L18eb032:;
{u32 t=(edi-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18eb035:;
eax=M32(ebp-0x24u,0);
ecx=esi;
ebx=M32(esi,12);
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb07b;}
L18eb045:;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb055)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb061;}
L18eb059:;
eax=M32(ebp-0xa4u,0);
goto L18eb069;
L18eb061:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eb069:;
edx=M32(ebp-0x14u,0);
eax=M32(eax,28);
ecx=(edx+edx*2);
eax=M32(eax+ecx*4,4);
eax=M32(eax-0x4u,0);
goto L18eb0b1;
L18eb07b:;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb08b)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb097;}
L18eb08f:;
eax=M32(ebp-0xa8u,0);
goto L18eb09f;
L18eb097:;
ecx=M32(esi,0);
eax=(ebx+ebx*4);
eax=(ecx+eax*8);
L18eb09f:;
ecx=M32(ebp-0x14u,0);
eax=M32(eax,28);
ecx=(ecx+ecx*2);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,0);
L18eb0b1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb0b9;}
L18eb0b6:;
{u32 t=(edi-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18eb0b9:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18eae41;
L18eb0c1:;
eax=M32(ebp-0x34u,0);
ebx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb342;}
L18eb0d1:;
eax=M32(ebp-0x64u,0);
ecx=(ebx+4);
M32(ebp-0x68u,0)=ecx;
ecx=M32(ecx,4);
eax=M32(eax,0);
ecx=M32(ecx-0x4u,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
ecx=(ebp-0xe4u);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb105)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
ecx=M32(edx,64);
eax=M32(edx,52);
eax=(eax+ecx*4);
M32(ebp-0x28u,0)=eax;
ecx=(edx+52);
eax=(ebp-0xacu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb127)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb2e9;}
L18eb12f:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0xacu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb2e9;}
L18eb13e:;
eax=M32(ebp-0x14u,0);
ecx=esi;
M32(ebp-0x28u,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb156)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb162;}
L18eb15a:;
eax=M32(ebp-0xb0u,0);
goto L18eb16d;
L18eb162:;
eax=M32(esi,12);
ecx=M32(esi,0);
eax=(eax+eax*4);
eax=(ecx+eax*8);
L18eb16d:;
eax=M32(eax,28);
eax=M32(eax,4);
{u32 a=M32(eax-0x4u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb2c7;}
L18eb17d:;
eax=M32(ebx,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebx,0)=eax;
ebx=0;

L18eb190:;
edi=M32(esi,12);
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18eb1a5)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb1b1;}
L18eb1a9:;
ecx=M32(ebp-0xb4u,0);
goto L18eb1b9;
L18eb1b1:;
ecx=M32(esi,0);
eax=(edi+edi*4);
ecx=(ecx+eax*8);
L18eb1b9:;
eax=M32(ecx,8);
eax=eax-M32(ecx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18eb202;}
L18eb1c6:;
eax=(ebp-0xb8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb1d8)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb1e4;}
L18eb1dc:;
eax=M32(ebp-0xb8u,0);
goto L18eb1ec;
L18eb1e4:;
ecx=M32(esi,0);
eax=(edi+edi*4);
eax=(ecx+eax*8);
L18eb1ec:;
eax=M32(eax,4);
ecx=(eax+ebx*4);
eax=M32(ebp-0x68u,0);
eax=M32(eax,4);
eax=M32(eax-0x4u,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb202;}
L18eb1ff:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L18eb190;
L18eb202:;
eax=M32(ebp-0x14u,0);
ecx=esi;
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb247;}
L18eb20f:;
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb21f)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb234;}
L18eb223:;
eax=M32(ebp-0xbcu,0);
eax=M32(eax,28);
eax=M32(eax,4);
eax=M32(eax-0x4u,0);
goto L18eb273;
L18eb234:;
ecx=M32(esi,0);
eax=(edi+edi*4);
eax=(ecx+eax*8);
eax=M32(eax,28);
eax=M32(eax,4);
eax=M32(eax-0x4u,0);
goto L18eb273;
L18eb247:;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb257)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb263;}
L18eb25b:;
eax=M32(ebp-0xc0u,0);
goto L18eb26b;
L18eb263:;
ecx=M32(esi,0);
eax=(edi+edi*4);
eax=(ecx+eax*8);
L18eb26b:;
eax=M32(eax,28);
eax=M32(eax,0);
eax=M32(eax+ebx*4,0);
L18eb273:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb280;}
L18eb278:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
M32(eax,0)=ecx;
L18eb280:;
eax=M32(ebp-0x14u,0);
ecx=esi;
edi=M32(esi,12);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0xc4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb29b)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb2a7;}
L18eb29f:;
eax=M32(ebp-0xc4u,0);
goto L18eb2af;
L18eb2a7:;
ecx=M32(esi,0);
eax=(edi+edi*4);
eax=(ecx+eax*8);
L18eb2af:;
eax=M32(eax,28);
ecx=(ebx+ebx*2);
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x30u,0);
eax=M32(eax+ecx*4,4);
{u32 a=M32(eax-0x4u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb2c7;}
L18eb2c5:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18eb2c7:;
eax=M32(ebp-0x70u,0);
{u32 a=M32(ebp-0x74u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb2d6;}
L18eb2cf:;
eax=M32(ebp-0x78u,0);
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18eb331;}
L18eb2d6:;
eax=M32(ebx,0);
ecx=(ebp-0x74u);
M32(ebp-0x78u,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
CP(0x18eb2e7)g_esp=esp;eax=f_9de9d0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L18eb331;
L18eb2e9:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb30c;}
L18eb2f1:;
eax=M32(ebx,0);
M32(ecx,0)=eax;
eax=(ebx+4);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x18eb301)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x3cu,0);
eax=eax+0x10u;
M32(ebp-0x5cu,0)=eax;
goto L18eb31f;
L18eb30c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
CP(0x18eb316)g_esp=esp;eax=f_18eeca0(ecx,0);esp+=12;
eax=M32(ebp-0x58u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x5cu,0);
L18eb31f:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x3cu,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
CP(0x18eb32e)g_esp=esp;eax=f_18eec10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L18eb331:;
ebx=ebx+0x10u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb0d1;}
L18eb33f:;
eax=M32(ebp-0x34u,0);
L18eb342:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb37a;}
L18eb346:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=eax;
SG(ebx);CP(0x18eb350)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
esp=esp+0x4u;
ecx=M32(ebp-0x38u,0);
ecx=ecx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18eb365)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L18eb37a:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb3a9;}
L18eb385:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eb394)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L18eb3a9:;
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x60u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb3d1;}
L18eb3b3:;
edi=M32(ebp-0x78u,0);
goto L18eaaf0;
L18eb3bb:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb3d1;}
L18eb3c2:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eb3d1)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18eb3d1:;
ecx=M32(ebp,16);
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18eb3dd)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb3f3;}
L18eb3e4:;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eb3f3)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18eb3f3:;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18eb402)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb425;}
L18eb409:;
esp-=4;M32(esp,0)=ecx;
edx=ebx;
ecx=esi;
SG(ebx);CP(0x18eb413)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x50u,0);
esp=esp+0x4u;
eax=eax-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18eb425)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18eb425:;
eax=M32(ebp-0x78u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L18eb43b:;
CP(0x18eb440)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18eb440);
L18eb440:;
SG(ebx);SG(edi);CP(0x18eb445)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18eb445);
}
u32 f_18eb450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18eb450:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1f13u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x210u;
edx=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xb0u,0)=0x0u;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x7cu,0)=esi;
eax=M32(edi,0);
M32(ecx,0)=eax;
M32(edx,0)=eax;
eax=M32(edi,4);
edi=0;
M32(ecx,4)=eax;
M32(edx,4)=eax;
edx=M32(ebx,12);
ecx=M32(esi,0);
esi=0;
M32(ebp-0xacu,0)=edi;
M32(ebp-0xa8u,0)=edi;
eax=M32(edx,0);
ecx=M32(ecx,112);
M32(ebp-0xa4u,0)=edi;
M32(ebp-0xa0u,0)=esi;
eax=M32(eax,0);
M32(ebp-0x3cu,0)=eax;
eax=eax^0x1u;
M32(ebp-0x9cu,0)=esi;
M32(ebp-0x98u,0)=esi;
M32(ebp-0x94u,0)=esi;
eax=M32(ecx+eax*4,0);
M32(ebp-0x1a0u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x90u,0)=esi;
eax=M32(eax-0x4u,0);
eax=M32(ecx+eax*4,0);
M32(ebp-0x78u,0)=eax;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xd4u,0)=esi;
M32(ebp-0xd0u,0)=esi;
M32(ebp-0xccu,0)=esi;
M32(ebp-0xc8u,0)=esi;
M32(ebp-0xc4u,0)=esi;
M32(ebp-0xc0u,0)=esi;
M32(ebp-0xbcu,0)=esi;
M32(ebp-0xb8u,0)=esi;
M32(ebp-0xb4u,0)=esi;
ecx=M32(ebx,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1u;
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=ecx;
CP(0x18eb562)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x50u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb56e;}
L18eb569:;
eax=M32(ebp-0x14u,0);
goto L18eb579;
L18eb56e:;
eax=M32(edx,12);
ecx=M32(edx,0);
eax=(eax+eax*4);
eax=(ecx+eax*8);
L18eb579:;
M32(ebp-0x48u,0)=eax;
ecx=edx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb58b)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x50u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb597;}
L18eb592:;
eax=M32(ebp-0x14u,0);
goto L18eb5a2;
L18eb597:;
eax=M32(edx,12);
ecx=M32(edx,0);
eax=(eax+eax*4);
eax=(ecx+eax*8);
L18eb5a2:;
M32(ebp-0x24u,0)=eax;
ecx=edx;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x18eb5b4)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eb5c0;}
L18eb5b8:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=ecx;
goto L18eb5d1;
L18eb5c0:;
edx=M32(ebp-0x50u,0);
eax=M32(edx,12);
ecx=M32(edx,0);
eax=(eax+eax*4);
eax=(ecx+eax*8);
M32(ebp-0x58u,0)=eax;
L18eb5d1:;
eax=M32(ebp-0x24u,0);
edx=0;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=edx;
eax=M32(eax,16);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb691;}
L18eb5e7:;
M32(ebp-0x18u,0)=edx;

L18eb5f0:;
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x18u,0);
eax=M32(eax,4);
eax=eax+ecx;
{u32 a=edi,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb612;}
L18eb603:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0xacu,0)=edi;
goto L18eb631;
L18eb612:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xb0u);
CP(0x18eb61f)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xa0u,0);
edi=M32(ebp-0xacu,0);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x18u,0);
L18eb631:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,16);
eax=eax+ecx;
{u32 a=esi,b=M32(ebp-0x9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb650;}
L18eb641:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0xa0u,0)=esi;
goto L18eb66c;
L18eb650:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa4u);
CP(0x18eb65d)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xa0u,0);
edi=M32(ebp-0xacu,0);
edx=M32(ebp-0x30u,0);
L18eb66c:;
eax=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
eax=M32(eax,16);
ecx=(edx*4);
eax=eax+ecx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebx,12);
eax=M32(eax,0);
ecx=M32(ecx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb5f0;}
L18eb691:;
M32(ebp-0x14u,0)=0xffffffffu;
{u32 a=edi,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb6b1;}
L18eb6a0:;
M32(edi,0)=0xffffffffu;
edi=edi+0x4u;
M32(ebp-0xacu,0)=edi;
goto L18eb6cd;
L18eb6b1:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xb0u);
CP(0x18eb6c1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xa0u,0);
edi=M32(ebp-0xacu,0);
L18eb6cd:;
eax=M32(ebp-0x30u,0);
ecx=(eax*4);
eax=M32(ebp-0x24u,0);
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,16);
eax=eax+ecx;
{u32 a=esi,b=M32(ebp-0x9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb6f9;}
L18eb6ea:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0xa0u,0)=esi;
goto L18eb70c;
L18eb6f9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa4u);
CP(0x18eb706)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xacu,0);
L18eb70c:;
edi=edi-M32(ebp-0xb0u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x74u,0)=edi;
M32(ebp-0x14u,0)=0x0u;
CP(0x18eb730)g_esp=esp;eax=f_18c4830(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x64u);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18eb73f)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=(ebp-0x98u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb825;}
L18eb752:;
eax=M32(ebp-0x98u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb7f7;}
L18eb760:;
esi=eax;
{u32 a=esi,b=M32(ebp-0x94u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb7d0;}
L18eb76a:;
eax=M32(ebp-0x94u,0);
L18eb770:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb7c3;}
L18eb776:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18eb798;}
L18eb785:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4dc;}
L18eb796:;
ecx=edx;
L18eb798:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18eb7a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
esp=esp+0x4u;
eax=M32(ebp-0x94u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18eb7c3:;
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eb770;}
L18eb7ca:;
eax=M32(ebp-0x98u,0);
L18eb7d0:;
ecx=M32(ebp-0x90u,0);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18eb7f4)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
L18eb7f7:;
eax=M32(ecx,0);
M32(ebp-0x98u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x94u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x90u,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
L18eb825:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb86c;}
L18eb82c:;
edx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18eb835)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x64u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18eb857)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
L18eb86c:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eb889;}
L18eb87a:;
eax=M32(ebp-0x80u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eb889)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18eb889:;
edx=(edi-0x1u);
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18eb8ec;}
L18eb893:;
ecx=0;
eax=0x1u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
L18eb8a0:;
esi=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18eb8da;}
L18eb8a6:;
eax=M32(ebp-0x98u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
L18eb8b1:;
eax=M32(ebp-0x58u,0);
edx=(esi*4);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(eax,28);
eax=M32(eax+ecx,0);
ecx=M32(eax+edx,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax+edx,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18eb8b1;}
L18eb8d4:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x1cu,0);
L18eb8da:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0xcu;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L18eb8a0;}
L18eb8ec:;
eax=M32(ebp-0x48u,0);
ecx=(ebp-0xd4u);
eax=M32(eax,4);
eax=eax+M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x18eb903)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xc4u,0);
M32(ebp-0x14u,0)=0xffffffffu;
{u32 a=ecx,b=M32(ebp-0xc0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb929;}
L18eb918:;
M32(ecx,0)=0xffffffffu;
ecx=ecx+0x4u;
M32(ebp-0xc4u,0)=ecx;
goto L18eb93f;
L18eb929:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc8u);
CP(0x18eb939)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xc4u,0);
L18eb93f:;
esi=M32(ebp-0x24u,0);
edx=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
eax=M32(esi,20);
eax=eax-M32(esi,16);
esi=M32(ebp-0xd0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18eb9fa;}
L18eb960:;
edi=M32(ebp-0x24u,0);
L18eb963:;
eax=(edx*4);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x48u,0);
eax=M32(eax,4);
eax=eax+M32(ebp-0x20u,0);
{u32 a=esi,b=M32(ebp-0xccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb98d;}
L18eb97e:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0xd0u,0)=esi;
goto L18eb9a9;
L18eb98d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xd4u);
CP(0x18eb99a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xc4u,0);
esi=M32(ebp-0xd0u,0);
edx=M32(ebp-0x30u,0);
L18eb9a9:;
eax=M32(edi,16);
eax=eax+M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0xc0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eb9c6;}
L18eb9b7:;
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
M32(ebp-0xc4u,0)=ecx;
goto L18eb9e2;
L18eb9c6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc8u);
CP(0x18eb9d3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xc4u,0);
esi=M32(ebp-0xd0u,0);
edx=M32(ebp-0x30u,0);
L18eb9e2:;
eax=M32(edi,20);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-M32(edi,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18eb963;}
L18eb9f7:;
edi=M32(ebp-0x74u,0);
L18eb9fa:;
esi=esi-M32(ebp-0xd4u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x14u,0)=0x0u;
CP(0x18eba1e)g_esp=esp;eax=f_18c4830(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x64u);
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x18eba2d)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=(ebp-0xbcu);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0xbcu,0);
if((fa==fb)){goto L18ebb43;}
L18eba46:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebb10;}
L18eba4e:;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0xb8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ebabe;}
L18eba59:;

L18eba60:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebab0;}
L18eba66:;
eax=M32(eax,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18eba88;}
L18eba75:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4dc;}
L18eba86:;
ecx=edx;
L18eba88:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x18eba92)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
esp=esp+0x4u;
eax=M32(ebp-0x20u,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
L18ebab0:;
eax=eax+0xcu;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0xb8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eba60;}
L18ebabe:;
ecx=M32(ebp-0xb4u,0);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebp-0xbcu,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xbcu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=ecx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebb00;}
L18ebaef:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4dc;}
L18ebb00:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x18ebb0a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L18ebb10:;
eax=M32(ecx,0);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xbcu,0)=eax;
eax=M32(ecx,4);
M32(ebp-0xb8u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0xb4u,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
goto L18ebb46;
L18ebb43:;
M32(ebp-0x4cu,0)=eax;
L18ebb46:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebb90;}
L18ebb4d:;
edx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18ebb56)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x5cu,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x64u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18ebb78)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
L18ebb90:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebbd1;}
L18ebb9e:;
eax=M32(ebp-0x80u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebbc0;}
L18ebbaf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4dc;}
L18ebbc0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x18ebbca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L18ebbd1:;
eax=(esi-0x1u);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ebc4b;}
L18ebbdb:;
eax=M32(ebp-0x4cu,0);
ecx=(edi+edi*2);
edx=0x1u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=(edi*4+4);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x20u,0)=edi;

L18ebc00:;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ebc2c;}
L18ebc05:;
eax=M32(ebp-0x58u,0);
edi=(edi+4);
eax=M32(eax,28);
eax=M32(ecx+eax-0xcu,0);
ecx=M32(edi+eax-0x8u,0);
eax=M32(ebp-0x4cu,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x48u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ebc05;}
L18ebc26:;
eax=M32(ebp-0x4cu,0);
edi=M32(ebp-0x20u,0);
L18ebc2c:;
edx=M32(ebp-0x18u,0);
edi=edi+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edi;
ecx=ecx+0xcu;
M32(ebp-0x18u,0)=edx;
eax=eax+0xcu;
M32(ebp-0x48u,0)=ecx;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L18ebc00;}
L18ebc4b:;
eax=M32(ebx,16);
ecx=(ebp-0x34u);
eax=eax+0x24u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x58u,0)=eax;
CP(0x18ebc5f)g_esp=esp;eax=f_18ee080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x18ebc6f)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
SG(ebx);CP(0x18ebc7e)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x18ebc8d)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,20);
ecx=(ebp-0x34u);
eax=eax+0x24u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x4cu,0)=eax;
CP(0x18ebca1)g_esp=esp;eax=f_18ee080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x18ebcb1)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
SG(ebx);CP(0x18ebcc0)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x18ebccf)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
edi=M32(ebp-0xbcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebd93;}
L18ebce1:;
eax=M32(ebp-0xb8u,0);
esi=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ebd4a;}
L18ebced:;

L18ebcf0:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebd43;}
L18ebcf6:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebd18;}
L18ebd05:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebd16:;
ecx=edx;
L18ebd18:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x18ebd22)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebp-0xb8u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18ebd43:;
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ebcf0;}
L18ebd4a:;
ecx=M32(ebp-0xb4u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebd82;}
L18ebd71:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebd82:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x18ebd8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L18ebd93:;
ecx=M32(ebp-0xc8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebdd3;}
L18ebd9d:;
eax=M32(ebp-0xc0u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebdc2;}
L18ebdb1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebdc2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x18ebdcc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L18ebdd3:;
ecx=M32(ebp-0xd4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebe0f;}
L18ebddd:;
eax=M32(ebp-0xccu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebe02;}
L18ebdf1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebe02:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x18ebe0c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ebe0f:;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0x98u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebedf;}
L18ebe24:;
eax=M32(ebp-0x94u,0);
esi=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ebe90;}
L18ebe30:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebe89;}
L18ebe36:;
eax=M32(esi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebe58;}
L18ebe45:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebe56:;
ecx=edx;
L18ebe58:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x18ebe65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
eax=M32(ebp-0x94u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18ebe89:;
esi=esi+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ebe30;}
L18ebe90:;
ecx=M32(ebp-0x90u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebec8;}
L18ebeb7:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebec8:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x18ebed5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L18ebedf:;
ecx=M32(ebp-0xa4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebf25;}
L18ebee9:;
eax=M32(ebp-0x9cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebf0e;}
L18ebefd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebf0e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x18ebf1b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L18ebf25:;
ecx=M32(ebp-0xb0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ebf64;}
L18ebf2f:;
eax=M32(ebp-0xa8u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebf54;}
L18ebf43:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e1;}
L18ebf54:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x18ebf61)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ebf64:;
eax=M32(ebx,12);
edx=0x1u;
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ecbdc;}
L18ebf81:;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x2cu,0)=ecx;

L18ebf90:;
x0=(V){0,0,0,0};
M32(ebp-0xfcu,0)=0x0u;
MV(ebp-0x11cu,0)=x0;
MV(ebp-0x10cu,0)=x0;
M32(ebp-0x4u,0)=0x14u;
MV(ebp-0xf8u,0)=x0;
M32(ebp-0xd8u,0)=0x0u;
MV(ebp-0xe8u,0)=x0;
eax=M32(ebp-0x7cu,0);
M8(ebp-0x4u,0)=0x15u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x48u,0)=edx;
eax=M32(eax,0);
ecx=M32(ecx+edx,0);
ecx=ecx^0x1u;
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
ecx=(ebp-0x1b4u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x3cu,0)=eax;
ecx=(ebp-0x30u);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
esi=M32(eax,12);
edi=M32(eax,0);
CP(0x18ec005)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ec011;}
L18ec009:;
eax=M32(ebp-0x1b4u,0);
goto L18ec017;
L18ec011:;
eax=(esi+esi*4);
eax=(edi+eax*8);
L18ec017:;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x1a8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18ec02d)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ec039;}
L18ec031:;
eax=M32(ebp-0x1a8u,0);
goto L18ec03f;
L18ec039:;
eax=(esi+esi*4);
eax=(edi+eax*8);
L18ec03f:;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x1b0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18ec055)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ec064;}
L18ec059:;
esi=M32(ebp-0x1b0u,0);
M32(ebp-0x20u,0)=esi;
goto L18ec06d;
L18ec064:;
eax=(esi+esi*4);
eax=(edi+eax*8);
M32(ebp-0x20u,0)=eax;
L18ec06d:;
eax=M32(ebp-0x6cu,0);
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x48u,0);
ecx=M32(eax,4);
edi=M32(eax,8);
eax=0;
edx=M32(edx+esi-0x4u,0);
edi=edi-ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec09a;}
L18ec091:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(ecx+eax*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ec091;}
L18ec097:;
M32(ebp-0x1cu,0)=eax;
L18ec09a:;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x11cu);
CP(0x18ec0ab)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10cu,0);
M32(ebp-0x2cu,0)=0xffffffffu;
{u32 a=esi,b=M32(ebp-0x108u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec0d1;}
L18ec0c0:;
M32(esi,0)=0xffffffffu;
esi=esi+0x4u;
M32(ebp-0x10cu,0)=esi;
goto L18ec0e7;
L18ec0d1:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x110u);
CP(0x18ec0e1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10cu,0);
L18ec0e7:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec0ef);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ecx,0);
ecx=ecx+M32(ebp-0x48u,0);
eax=edx;
edi=M32(ebp-0x118u,0);
M32(ebp-0x34u,0)=eax;
edx=(eax*4);
eax=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=edx;
eax=M32(eax,16);
eax=M32(eax+edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec1c3;}
L18ec11c:;

L18ec120:;
eax=M32(ebp-0x6cu,0);
eax=M32(eax,4);
eax=eax+edx;
{u32 a=edi,b=M32(ebp-0x114u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec13f;}
L18ec130:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0x118u,0)=edi;
goto L18ec15b;
L18ec13f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x11cu);
CP(0x18ec14c)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10cu,0);
edi=M32(ebp-0x118u,0);
edx=M32(ebp-0x38u,0);
L18ec15b:;
eax=M32(ebp-0x44u,0);
eax=M32(eax,16);
eax=eax+edx;
{u32 a=esi,b=M32(ebp-0x108u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec17a;}
L18ec16b:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x10cu,0)=esi;
goto L18ec193;
L18ec17a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x110u);
CP(0x18ec187)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10cu,0);
edi=M32(ebp-0x118u,0);
L18ec193:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec19b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ecx,0);
ecx=ecx+M32(ebp-0x48u,0);
eax=edx;
M32(ebp-0x34u,0)=eax;
edx=(eax*4);
eax=M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=edx;
eax=M32(eax,16);
eax=M32(eax+edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ec120;}
L18ec1c3:;
M32(ebp-0x2cu,0)=0xffffffffu;
{u32 a=edi,b=M32(ebp-0x114u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec1e3;}
L18ec1d2:;
M32(edi,0)=0xffffffffu;
edi=edi+0x4u;
M32(ebp-0x118u,0)=edi;
goto L18ec1ff;
L18ec1e3:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x11cu);
CP(0x18ec1f3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10cu,0);
edi=M32(ebp-0x118u,0);
L18ec1ff:;
eax=M32(ebp-0x34u,0);
ecx=(eax*4);
eax=M32(ebp-0x44u,0);
eax=M32(eax,16);
eax=eax+ecx;
{u32 a=esi,b=M32(ebp-0x108u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec228;}
L18ec219:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x10cu,0)=esi;
goto L18ec23b;
L18ec228:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x110u);
CP(0x18ec235)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x118u,0);
L18ec23b:;
edi=edi-M32(ebp-0x11cu,0);
edx=0;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x38u,0)=edi;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x5cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec2cc;}
L18ec261:;
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e6;}
L18ec26d:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ec27a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi*4);
M32(ebp-0x2cu,0)=0x0u;
esi=eax;
edi=(ebp-0x1a4u);
eax=M32(edi,0);
esp=esp+0x4u;
edi=(ebp-0x2cu);
M32(ebp-0x64u,0)=esi;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x38u,0);
edx=(esi+ecx);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x5cu,0)=edx;
if((fa!=fb)){goto L18ec2bc;}
L18ec2ab:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18ec2b4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
goto L18ec2c7;
L18ec2bc:;
ecx=edi;
eax=0;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x38u,0);
L18ec2c7:;
eax=edx;
M32(ebp-0x60u,0)=eax;
L18ec2cc:;
esi=0;
M8(ebp-0x4u,0)=0x16u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=esi;
M32(ebp-0x120u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec383;}
L18ec2f0:;
{u32 a=edi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4eb;}
L18ec2fc:;
esi=(edi+edi*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18ec308)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x2cu,0)=eax;
esp=esp+0x4u;
M32(ebp-0x128u,0)=eax;
M32(ebp-0x124u,0)=eax;
ecx=(eax+esi);
eax=(ebp-0x128u);
M32(ebp-0x120u,0)=ecx;
M32(ebp-0x40u,0)=eax;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x150u,0)=esi;
M32(ebp-0x14cu,0)=esi;
M32(ebp-0x148u,0)=eax;
M8(ebp-0x4u,0)=0x18u;
L18ec348:;
eax=(ebp-0x64u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18ec353)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=esi+0xcu;
M32(ebp-0x14cu,0)=esi;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ec348;}
L18ec361:;
edi=M32(ebp-0x38u,0);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x150u,0)=esi;
SG(ebx);CP(0x18ec374)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x5cu,0);
esp=esp+0x4u;
M32(ebp-0x124u,0)=esi;
M32(ebp-0x18u,0)=edx;
L18ec383:;
eax=M32(ebp-0x104u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec3cc;}
L18ec38d:;
edx=M32(ebp-0x100u,0);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x18ec39b)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xfcu,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x104u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18ec3c3)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x124u,0);
edx=M32(ebp-0x18u,0);
L18ec3cc:;
eax=M32(ebp-0x128u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x104u,0)=eax;
eax=M32(ebp-0x120u,0);
M32(ebp-0xfcu,0)=eax;
M8(ebp-0x4u,0)=0x15u;
eax=M32(ebp-0x64u,0);
M32(ebp-0x100u,0)=esi;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec437;}
L18ec416:;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18ec422)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
L18ec437:;
eax=(edi-0x1u);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ec4b0;}
L18ec441:;
edx=M32(ebp-0x1cu,0);
eax=0x1u;
ecx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x38u,0)=eax;
M32(ebp-0x40u,0)=edx;
L18ec453:;
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec459);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x38u,0);
esi=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ec49f;}
L18ec464:;
eax=(edx+edx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
L18ec474:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec475);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x20u,0);
eax=M32(eax,28);
eax=eax+M32(ebp-0x70u,0);
eax=M32(eax,0);
ecx=M32(eax+edx*4,0);
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+esi*4,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ec474;}
L18ec49c:;
eax=M32(ebp-0x38u,0);
L18ec49f:;
{u32 t=(ebp-0x18u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L18ec453;}
L18ec4b0:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x6cu,0);
ecx=(edx*4);
eax=M32(esi,4);
eax=eax+ecx;
ecx=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x18ec4d0)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe8u,0);
M32(ebp-0x40u,0)=0xffffffffu;
{u32 a=edi,b=M32(ebp-0xe4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec4f6;}
L18ec4e5:;
M32(edi,0)=0xffffffffu;
edi=edi+0x4u;
M32(ebp-0xe8u,0)=edi;
goto L18ec50c;
L18ec4f6:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xecu);
CP(0x18ec506)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe8u,0);
L18ec50c:;
eax=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esi,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec514);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x48u,0);
eax=edx;
M32(ebp-0x1cu,0)=eax;
edx=(eax*4);
eax=M32(ebx,12);
M32(ebp-0x2cu,0)=edx;
eax=M32(eax,0);
ecx=ecx+eax;
eax=M32(esi+edx,0);
esi=M32(ebp-0xf4u,0);
{u32 a=eax,b=M32(ecx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec5f2;}
L18ec542:;
ecx=M32(ebp-0x6cu,0);
eax=M32(ecx,4);
eax=eax+edx;
{u32 a=esi,b=M32(ebp-0xf0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec561;}
L18ec552:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0xf4u,0)=esi;
goto L18ec57d;
L18ec561:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xf8u);
CP(0x18ec56e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe8u,0);
esi=M32(ebp-0xf4u,0);
edx=M32(ebp-0x2cu,0);
L18ec57d:;
eax=M32(ebp-0x44u,0);
eax=M32(eax,16);
eax=eax+edx;
{u32 a=edi,b=M32(ebp-0xe4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec59c;}
L18ec58d:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0xe8u,0)=edi;
goto L18ec5b5;
L18ec59c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xecu);
CP(0x18ec5a9)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe8u,0);
esi=M32(ebp-0xf4u,0);
L18ec5b5:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x48u,0);
ecx=ecx+0xfffffffcu;
eax=(eax+1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec5c2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx;
M32(ebp-0x1cu,0)=eax;
edx=(eax*4);
eax=M32(ebx,12);
M32(ebp-0x2cu,0)=edx;
eax=M32(eax,0);
ecx=ecx+eax;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x6cu,0);
eax=M32(ecx,4);
ecx=M32(ebp-0x40u,0);
eax=M32(eax+edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ec542;}
L18ec5f2:;
M32(ebp-0x40u,0)=0xffffffffu;
{u32 a=esi,b=M32(ebp-0xf0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec612;}
L18ec601:;
M32(esi,0)=0xffffffffu;
esi=esi+0x4u;
M32(ebp-0xf4u,0)=esi;
goto L18ec62e;
L18ec612:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xf8u);
CP(0x18ec622)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe8u,0);
esi=M32(ebp-0xf4u,0);
L18ec62e:;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x1cu,0);
eax=M32(eax,16);
eax=(eax+ecx*4);
{u32 a=edi,b=M32(ebp-0xe4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec651;}
L18ec642:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0xe8u,0)=edi;
goto L18ec664;
L18ec651:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xecu);
CP(0x18ec65e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xf4u,0);
L18ec664:;
esi=esi-M32(ebp-0xf8u,0);
edx=0;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x140u,0)=edx;
M32(ebp-0x13cu,0)=edx;
M32(ebp-0x138u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec712;}
L18ec693:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4e6;}
L18ec69f:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ec6ac)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi*4);
M32(ebp-0x70u,0)=0x0u;
edi=eax;
esi=(ebp-0x40u);
eax=M32(esi,0);
esp=esp+0x4u;
esi=(ebp-0x70u);
M32(ebp-0x140u,0)=edi;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
edx=(ecx+edi);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x138u,0)=edx;
if((fa!=fb)){goto L18ec6f1;}
L18ec6e0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x18ec6e9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
goto L18ec6f7;
L18ec6f1:;
ecx=esi;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L18ec6f7:;
ecx=(ebp-0x40u);
M32(ebp-0x13cu,0)=edx;
M32(ebp-0x40u,0)=0x0u;
SG(ebx);SG(edi);CP(0x18ec70c)g_esp=esp;eax=f_7edb60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x140u,0);
L18ec712:;
edi=0;
M8(ebp-0x4u,0)=0x19u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=edi;
M32(ebp-0x12cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec7ce;}
L18ec736:;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed4eb;}
L18ec742:;
edi=(esi+esi*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18ec74e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=eax;
esp=esp+0x4u;
M32(ebp-0x134u,0)=eax;
M32(ebp-0x130u,0)=eax;
ecx=(eax+edi);
eax=(ebp-0x134u);
M32(ebp-0x12cu,0)=ecx;
M32(ebp-0x1cu,0)=eax;
edi=M32(ebp-0x40u,0);
M32(ebp-0x70u,0)=esi;
M32(ebp-0x88u,0)=edi;
M32(ebp-0x84u,0)=edi;
M32(ebp-0x80u,0)=eax;
M8(ebp-0x4u,0)=0x1bu;

L18ec790:;
eax=(ebp-0x140u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18ec79e)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=edi+0xcu;
M32(ebp-0x84u,0)=edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ec790;}
L18ec7ac:;
esi=M32(ebp-0x2cu,0);
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x88u,0)=edi;
SG(ebx);CP(0x18ec7bf)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x140u,0);
esp=esp+0x4u;
M32(ebp-0x130u,0)=edi;
L18ec7ce:;
eax=M32(ebp-0xe0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec81a;}
L18ec7d8:;
edx=M32(ebp-0xdcu,0);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x18ec7e6)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xd8u,0);
eax=0x2aaaaaabu;
edi=M32(ebp-0xe0u,0);
esp=esp+0x4u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x18ec80e)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x130u,0);
edx=M32(ebp-0x140u,0);
L18ec81a:;
ecx=M32(ebp-0x134u,0);
eax=M32(ebp-0x12cu,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xe0u,0)=ecx;
M32(ebp-0xdcu,0)=edi;
M32(ebp-0xd8u,0)=eax;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=0x0u;
M32(ebp-0x12cu,0)=0x0u;
M8(ebp-0x4u,0)=0x15u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ec894;}
L18ec861:;
eax=M32(ebp-0x138u,0);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x18ec873)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x138u,0)=0x0u;
L18ec894:;
eax=(esi-0x1u);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ec90d;}
L18ec89e:;
eax=0x1u;
M32(ebp-0x1cu,0)=eax;
L18ec8a6:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec8b0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x1cu,0);
edi=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ec8fd;}
L18ec8bc:;
eax=M32(ebp-0x40u,0);
ecx=(edx+edx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x2cu,0)=eax;

L18ec8d0:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ec8d1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp-0x20u,0);
eax=M32(eax,28);
eax=M32(eax+ecx,0);
ecx=M32(eax+edx*4,0);
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+edi*4,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ec8d0;}
L18ec8f7:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
L18ec8fd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0xcu;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L18ec8a6;}
L18ec90d:;
edi=M32(ebp-0x58u,0);
eax=(ebp-0x19cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18ec922)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x19cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ec9cf;}
L18ec930:;
eax=M32(ebx,16);
edi=M32(edi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(eax,48);
eax=(edi*4);
ecx=(edx+edx*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ec970;}
L18ec948:;
edi=M32(ebp-0x58u,0);
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18ec956)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
eax=(ebp-0x1acu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18ec968)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1acu,0);
goto L18ec9a6;
L18ec970:;
eax=M32(ebp-0x58u,0);
ecx=edx;
ecx=ecx-M32(eax,8);
eax=edx;
ecx=ecx-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp-0x58u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ec9a6;}
L18ec986:;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0x18ec98e)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
eax=(ebp-0x144u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18ec9a0)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x144u,0);
L18ec9a6:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ec9b1;}
L18ec9ae:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18ec9b1:;
eax=M32(ebp-0x3cu,0);
ecx=(esi+4);
M32(esi,0)=eax;
x0=(V){0,0,0,0};
MV(ecx,0)=x0;
MV(ecx,16)=x0;
M32(ecx,32)=0x0u;
CP(0x18ec9cf)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
L18ec9cf:;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+4);
SG(ebx);CP(0x18ec9de)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
SG(ebx);CP(0x18ec9ed)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+28);
CP(0x18ec9fc)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4cu,0);
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18eca0e)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x74u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18ecaac;}
L18eca19:;
eax=M32(ebx,20);
edi=M32(edi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(eax,48);
eax=(edi*4);
ecx=(edx+edx*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18eca53;}
L18eca31:;
edi=M32(ebp-0x4cu,0);
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18eca3f)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
eax=(ebp-0x54u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18eca4e)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x54u,0);
goto L18eca83;
L18eca53:;
eax=M32(ebp-0x4cu,0);
ecx=edx;
ecx=ecx-M32(eax,8);
eax=edx;
ecx=ecx-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp-0x4cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eca83;}
L18eca69:;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0x18eca71)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
eax=(ebp-0x28u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18eca80)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x28u,0);
L18eca83:;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eca8e;}
L18eca8b:;
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18eca8e:;
eax=M32(ebp-0x3cu,0);
ecx=(esi+4);
M32(esi,0)=eax;
x0=(V){0,0,0,0};
MV(ecx,0)=x0;
MV(ecx,16)=x0;
M32(ecx,32)=0x0u;
CP(0x18ecaac)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
L18ecaac:;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+4);
SG(ebx);CP(0x18ecabb)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+16);
SG(ebx);CP(0x18ecaca)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+28);
CP(0x18ecad9)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xe0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ecb13;}
L18ecae3:;
edx=M32(ebp-0xdcu,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x18ecaf1)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xd8u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18ecb13)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ecb13:;
ecx=M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ecb2f;}
L18ecb1d:;
eax=M32(ebp-0xe4u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ecb2f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ecb2f:;
ecx=M32(ebp-0xf8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ecb4b;}
L18ecb39:;
eax=M32(ebp-0xf0u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ecb4b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ecb4b:;
esi=M32(ebp-0x104u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ecb85;}
L18ecb55:;
edx=M32(ebp-0x100u,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x18ecb63)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xfcu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18ecb85)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ecb85:;
ecx=M32(ebp-0x110u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ecba1;}
L18ecb8f:;
eax=M32(ebp-0x108u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ecba1)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ecba1:;
ecx=M32(ebp-0x11cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ecbbd;}
L18ecbab:;
eax=M32(ebp-0x114u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ecbbd)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ecbbd:;
eax=M32(ebx,12);
edx=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
M32(ebp-0x2cu,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ebf90;}
L18ecbdc:;
ecx=(ebp-0x198u);
CP(0x18ecbe7)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
ecx=(ebp-0x174u);
M32(ebp-0x4u,0)=0x1cu;
CP(0x18ecbf9)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
eax=M32(ebp-0x50u,0);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1du;
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=ecx;
esi=M32(eax,0);
ecx=eax;
edi=M32(eax,12);
M32(ebp-0x54u,0)=esi;
CP(0x18ecc1a)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ecc23;}
L18ecc1e:;
eax=M32(ebp-0x28u,0);
goto L18ecc29;
L18ecc23:;
eax=(edi+edi*4);
eax=(esi+eax*8);
L18ecc29:;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x18ecc3f)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ecc4e;}
L18ecc43:;
esi=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=esi;
esi=M32(ebp-0x54u,0);
goto L18ecc57;
L18ecc4e:;
eax=(edi+edi*4);
eax=(esi+eax*8);
M32(ebp-0x34u,0)=eax;
L18ecc57:;
ecx=M32(ebp-0x50u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x18ecc6a)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ecc76;}
L18ecc6e:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=edx;
goto L18ecc7f;
L18ecc76:;
eax=(edi+edi*4);
eax=(esi+eax*8);
M32(ebp-0x1cu,0)=eax;
L18ecc7f:;
eax=M32(ebp-0x44u,0);
edi=0;
ecx=M32(ebx,12);
edx=M32(ebp-0x164u,0);
esi=M32(ebp-0x170u,0);
eax=M32(eax,4);
ecx=M32(ecx,4);
M32(ebp-0x24u,0)=edi;
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecd52;}
L18ecca7:;
eax=0;
M32(ebp-0x14u,0)=eax;

L18eccb0:;
edi=M32(ebp-0x44u,0);
eax=eax+M32(edi,4);
{u32 a=esi,b=M32(ebp-0x16cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecccd;}
L18eccbe:;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
M32(ebp-0x170u,0)=esi;
goto L18ecce6;
L18ecccd:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x174u);
CP(0x18eccda)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x164u,0);
esi=M32(ebp-0x170u,0);
L18ecce6:;
eax=M32(ebp-0x34u,0);
eax=M32(eax,16);
eax=eax+M32(ebp-0x14u,0);
{u32 a=edx,b=M32(ebp-0x160u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecd06;}
L18eccf7:;
eax=M32(eax,0);
M32(edx,0)=eax;
edx=edx+0x4u;
M32(ebp-0x164u,0)=edx;
goto L18ecd19;
L18ecd06:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x168u);
CP(0x18ecd13)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x170u,0);
L18ecd19:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebx,12);
M32(ebp-0x24u,0)=edi;
eax=(edi*4);
edi=M32(edx,4);
ecx=M32(ecx,4);
edx=M32(ebp-0x164u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax+edi,0);
edi=M32(ebp-0x24u,0);
{u32 a=eax,b=M32(ecx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi*4);
if((fa!=fb)){goto L18eccb0;}
L18ecd52:;
M32(ebp-0x28u,0)=0xffffffffu;
{u32 a=esi,b=M32(ebp-0x16cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecd72;}
L18ecd61:;
M32(esi,0)=0xffffffffu;
esi=esi+0x4u;
M32(ebp-0x170u,0)=esi;
goto L18ecd8e;
L18ecd72:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x174u);
CP(0x18ecd82)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x164u,0);
esi=M32(ebp-0x170u,0);
L18ecd8e:;
eax=M32(ebp-0x34u,0);
ecx=(edi*4);
M32(ebp-0x54u,0)=ecx;
eax=M32(eax,16);
eax=eax+ecx;
{u32 a=edx,b=M32(ebp-0x160u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecdb7;}
L18ecda8:;
eax=M32(eax,0);
M32(edx,0)=eax;
edx=edx+0x4u;
M32(ebp-0x164u,0)=edx;
goto L18ecdca;
L18ecdb7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x168u);
CP(0x18ecdc4)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x170u,0);
L18ecdca:;
esi=esi-M32(ebp-0x174u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x74u,0)=esi;
M32(ebp-0x28u,0)=0x0u;
CP(0x18ecdee)g_esp=esp;eax=f_18c4830(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x88u);
M8(ebp-0x4u,0)=0x1eu;
SG(ebx);CP(0x18ece00)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x15cu);
CP(0x18ece0c)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x88u);
SG(ebx);CP(0x18ece17)g_esp=esp;eax=f_9f7c10(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x150u);
M8(ebp-0x4u,0)=0x1du;
SG(ebx);SG(edi);CP(0x18ece26)g_esp=esp;eax=f_6f6390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(esi-0x1u);
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ece8c;}
L18ece30:;
ecx=0;
eax=0x1u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x14u,0)=eax;

L18ece40:;
edi=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ece7a;}
L18ece46:;
eax=M32(ebp-0x15cu,0);
eax=eax+ecx;
M32(ebp-0x28u,0)=eax;
L18ece51:;
eax=M32(ebp-0x1cu,0);
edx=(edi*4);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(eax,28);
eax=M32(eax+ecx,0);
ecx=M32(eax+edx,0);
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
M32(eax+edx,0)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ece51;}
L18ece74:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x3cu,0);
L18ece7a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0xcu;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
if((fa!=fb)){goto L18ece40;}
L18ece8c:;
eax=M32(ebp-0x44u,0);
edi=M32(ebp-0x194u,0);
eax=M32(eax,4);
eax=eax+M32(ebp-0x54u,0);
{u32 a=edi,b=M32(ebp-0x190u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eceb2;}
L18ecea3:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0x194u,0)=edi;
goto L18ecec5;
L18eceb2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x198u);
CP(0x18ecebf)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x194u,0);
L18ecec5:;
ecx=M32(ebp-0x188u,0);
M32(ebp-0x28u,0)=0xffffffffu;
{u32 a=ecx,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eceeb;}
L18eceda:;
M32(ecx,0)=0xffffffffu;
ecx=ecx+0x4u;
M32(ebp-0x188u,0)=ecx;
goto L18ecf07;
L18eceeb:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18cu);
CP(0x18ecefb)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x188u,0);
edi=M32(ebp-0x194u,0);
L18ecf07:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(eax,20);
eax=eax-M32(esi,16);
esi=M32(ebp-0x74u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ecfc7;}
L18ecf28:;
esi=M32(ebp-0x34u,0);

L18ecf30:;
eax=(edx*4);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(eax,4);
eax=eax+M32(ebp-0x14u,0);
{u32 a=edi,b=M32(ebp-0x190u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecf5a;}
L18ecf4b:;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
M32(ebp-0x194u,0)=edi;
goto L18ecf76;
L18ecf5a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x198u);
CP(0x18ecf67)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x188u,0);
edi=M32(ebp-0x194u,0);
edx=M32(ebp-0x24u,0);
L18ecf76:;
eax=M32(esi,16);
eax=eax+M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(ebp-0x184u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ecf93;}
L18ecf84:;
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
M32(ebp-0x188u,0)=ecx;
goto L18ecfaf;
L18ecf93:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18cu);
CP(0x18ecfa0)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x188u,0);
edi=M32(ebp-0x194u,0);
edx=M32(ebp-0x24u,0);
L18ecfaf:;
eax=M32(esi,20);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-M32(esi,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ecf30;}
L18ecfc4:;
esi=M32(ebp-0x74u,0);
L18ecfc7:;
edi=edi-M32(ebp-0x198u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(ebp-0x150u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=0x0u;
CP(0x18ecfe8)g_esp=esp;eax=f_18c4830(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x88u);
M8(ebp-0x4u,0)=0x1fu;
SG(ebx);CP(0x18ecffa)g_esp=esp;eax=f_18ee310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x180u);
CP(0x18ed006)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x88u);
SG(ebx);CP(0x18ed011)g_esp=esp;eax=f_9f7c10(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x150u);
M8(ebp-0x4u,0)=0x1du;
SG(ebx);SG(edi);CP(0x18ed020)g_esp=esp;eax=f_6f6390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi-0x1u);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18ed09d;}
L18ed02e:;
eax=M32(ebp-0x180u,0);
ecx=(esi+esi*2);
edx=0x1u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(esi*4+4);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x14u,0)=esi;
L18ed052:;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ed07e;}
L18ed057:;
eax=M32(ebp-0x1cu,0);
esi=(esi+4);
eax=M32(eax,28);
eax=M32(eax+ecx-0xcu,0);
ecx=M32(eax+esi-0x8u,0);
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x38u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ed057;}
L18ed078:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
L18ed07e:;
edx=M32(ebp-0x20u,0);
esi=esi+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=esi;
ecx=ecx+0xcu;
M32(ebp-0x20u,0)=edx;
eax=eax+0xcu;
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L18ed052;}
L18ed09d:;
ecx=M32(ebp-0x58u,0);
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x18ed0ac)g_esp=esp;eax=f_18ee080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0x198u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x18ed0bc)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x18cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
SG(ebx);CP(0x18ed0cb)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x18ed0da)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4cu,0);
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
CP(0x18ed0e9)g_esp=esp;eax=f_18ee080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0x174u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x18ed0f9)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
SG(ebx);CP(0x18ed108)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x15cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x18ed117)g_esp=esp;eax=f_18ee290(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x174u);
SG(ebx);CP(0x18ed122)g_esp=esp;eax=f_18ea9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x198u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x18ed134)g_esp=esp;eax=f_18ea9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x1c4u);
SG(ebx);CP(0x18ed141)g_esp=esp;eax=f_18edb50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x220u);
M32(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0x18ed155)g_esp=esp;eax=f_18edb50(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x210u);
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0x18ed166)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x200u);
M8(ebp-0x4u,0)=0x22u;
SG(ebx);CP(0x18ed177)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x7cu,0);
esi=M32(ebx,8);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x1f0u);
M32(ebp-0x84u,0)=esi;
x0=v_q(M64(ebp-0x88u,0));
M32(ebp-0x1f0u,0)=0x38dd18cu;
M64(ebp-0x1ecu,0)=v_lo64(x0);
M32(ebp-0x1e4u,0)=eax;
M32(ebp-0x1ccu,0)=eax;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x24u;
edi=M32(ebp-0x1a0u,0);
ecx=(ebp-0x1f0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
M32(ebp-0x28u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1c4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x18ed1e2)g_esp=esp;eax=f_18f0250(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp-0x1ccu,0);
M32(ebp-0x28u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed4f0;}
L18ed1f3:;
eax=M32(ecx,0);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x200u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x220u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x18ed20d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,12);
esi=M32(esi,8);
M32(ebp-0x144u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed285;}
L18ed221:;
ecx=M32(ebp-0x1c4u,0);
eax=M32(ebp-0x1b8u,0);
edi=M32(esi,0);
M32(ebp-0x20u,0)=edi;
eax=(ecx+eax*4);
M32(ebp-0x28u,0)=eax;
ecx=(ebp-0x1c4u);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18ed24b)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ed25a;}
L18ed24f:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebx,16);
{u32 a=M32(ebp-0x54u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed25d;}
L18ed25a:;
ecx=M32(ebx,20);
L18ed25d:;
eax=M32(ecx,12);
ecx=ecx+0x8u;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed270;}
L18ed268:;
M32(eax,0)=edi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18ed27a;
L18ed270:;
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ed27a)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ed27a:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x144u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed221;}
L18ed285:;
ecx=M32(ebx,16);
ecx=(ecx+84);
CP(0x18ed290)g_esp=esp;eax=f_18e8400(ecx,0);esp+=4;
ecx=M32(ebx,20);
ecx=(ecx+84);
CP(0x18ed29b)g_esp=esp;eax=f_18e8400(ecx,0);esp+=4;
eax=M32(ebx,8);
edx=0;
esi=M32(eax,84);
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x3cu,0)=edx;
edi=M32(eax,0);
eax=M32(esi,0);
M32(ebp-0x14u,0)=edi;
ecx=M32(eax,0);
eax=M32(edi,112);
ecx=ecx^0x1u;
edi=M32(ebp-0x78u,0);
{u32 a=M32(eax+ecx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa==fb)){goto L18ed2ea;}
L18ed2ce:;

L18ed2d0:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
eax=M32(esi,0);
ecx=M32(eax+edx*4,0);
eax=M32(edi,112);
ecx=ecx^0x1u;
edi=M32(ebp-0x78u,0);
{u32 a=M32(eax+ecx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L18ed2d0;}
L18ed2ea:;
eax=M32(ebp-0x7cu,0);
edi=M32(ebx,12);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x3cu);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x28u);
M32(ebp-0x5cu,0)=eax;
eax=M32(edi,4);
edx=M32(edi,0);
eax=eax-edx;
M32(ebp-0x60u,0)=esi;
esi=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed3aa;}
L18ed316:;

L18ed320:;
ecx=M32(ebx,16);
edi=(esi*4);
eax=(edi+edx);
ecx=M32(ecx,88);
ecx=ecx-0xcu;
edx=M32(ecx,4);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed345;}
L18ed33b:;
eax=M32(eax,0);
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18ed34c;
L18ed345:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x18ed34c)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ed34c:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,16);
eax=M32(eax,0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+68);
CP(0x18ed367)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x7cu,0);
eax=M32(ecx,0);
ecx=M32(ebx,12);
eax=M32(eax,112);
ecx=M32(ecx,0);
ecx=M32(ecx+edi,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax+ecx*4,0);
ecx=M32(ebx,16);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+52);
CP(0x18ed394)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx,12);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi,4);
edx=M32(edi,0);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ed320;}
L18ed3aa:;
{u32 t=M32(ebp-0x1a0u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x18ed3bb)g_esp=esp;eax=f_18ed700(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x18ed3c9)g_esp=esp;eax=f_18ed700(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(eax-0x1u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18ed455;}
L18ed3dc:;
ecx=M32(ebx,20);

L18ed3e0:;
eax=M32(ebx,12);
ecx=M32(ecx,88);
ecx=ecx-0xcu;
eax=M32(eax,0);
esi=M32(eax+edi*4,0);
eax=M32(ecx,4);
esi=esi^0x1u;
M32(ebp-0x78u,0)=esi;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed404;}
L18ed3fc:;
M32(eax,0)=esi;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18ed411;
L18ed404:;
edx=(ebp-0x78u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ed40e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x78u,0);
L18ed411:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,20);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+68);
CP(0x18ed428)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
ecx=M32(ebx,20);
eax=M32(eax,112);
ecx=(ecx+52);
eax=M32(eax+esi*4,0);
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=eax;
CP(0x18ed44d)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
ecx=M32(ebx,20);
if(!((i32)(fa-fb)<0)){goto L18ed3e0;}
L18ed455:;
ecx=M32(ebp-0x1ccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed47c;}
L18ed45f:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x1f0u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x18ed472)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x1ccu,0)=0x0u;
L18ed47c:;
M8(ebp-0x4u,0)=0x25u;
{u32 t=M32(ebp-0x200u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18ed48b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x26u;
{u32 t=M32(ebp-0x210u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18ed49d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x27u;
{u32 t=M32(ebp-0x220u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18ed4af)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x28u;
{u32 t=M32(ebp-0x1c4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18ed4c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L18ed4dc:;
SG(ebx);SG(edi);CP(0x18ed4e1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ed4e1);
L18ed4e1:;
SG(ebx);SG(edi);CP(0x18ed4e6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ed4e6);
L18ed4e6:;
CP(0x18ed4eb)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18ed4eb);
L18ed4eb:;
CP(0x18ed4f0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18ed4f0);
L18ed4f0:;
CP(0x18ed4f5)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ed4f5);
}
u32 f_18ed500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ed500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ecx=ebx;
edx=M32(ebx,12);
eax=M32(ebx,0);
M32(esp,20)=esi;
edi=(eax+edx*4);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
CP(0x18ed52d)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ed53b;}
L18ed531:;
{u32 a=M32(esp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed6e2;}
L18ed53b:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp+20);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x18ed54c)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
eax=M32(edx,48);
ecx=(eax+eax*4);
eax=M32(edx,36);
edi=(eax+ecx*8);
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(edx+36);
CP(0x18ed56c)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ed57a;}
L18ed570:;
{u32 a=M32(esp,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed66d;}
L18ed57a:;
ecx=M32(esi,4);
eax=(esp+16);
esi=M32(ecx,48);
ecx=ecx+0x24u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
edi=M32(ecx,0);
CP(0x18ed593)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ed59d;}
L18ed597:;
eax=M32(esp,16);
goto L18ed5a3;
L18ed59d:;
eax=(esi+esi*4);
eax=(edi+eax*8);
L18ed5a3:;
ecx=M32(ebp,8);
ebx=(eax+4);
M32(esp,16)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+36);
CP(0x18ed5b9)g_esp=esp;eax=f_18ee080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed603;}
L18ed5bf:;
ecx=M32(ebx,0);
eax=M32(ebx,4);
eax=eax-ecx;
M32(esp,24)=ecx;
ecx=eax;
M32(esp,12)=eax;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ed5e7;}
L18ed5df:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x18ed5e7)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L18ed5e7:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esi=M32(edi,0);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18ed5f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,4)=eax;
L18ed603:;
ecx=(ebx+12);
ebx=(edi+12);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed651;}
L18ed60d:;
eax=M32(ecx,4);
ecx=M32(ecx,0);
eax=eax-ecx;
M32(esp,24)=ecx;
ecx=eax;
M32(esp,12)=eax;
eax=M32(ebx,8);
eax=eax-M32(ebx,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ed635;}
L18ed62d:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x18ed635)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L18ed635:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,0);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18ed645)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esp=esp+0xcu;
eax=eax+esi;
M32(ebx,4)=eax;
L18ed651:;
eax=M32(esp,16);
ecx=(edi+24);
eax=eax+0x1cu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed66d;}
L18ed65f:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18ed66d)g_esp=esp;eax=f_18efe30(ecx,0);esp+=16;
L18ed66d:;
ecx=M32(ebp,8);
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x24u;
CP(0x18ed67c)g_esp=esp;eax=f_18ee080(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,12);
ebx=M32(eax,16);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed6e2;}
L18ed686:;
esi=M32(edi,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed6db;}
L18ed68d:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(eax,0);
eax=M32(eax,0);
eax=M32(eax,116);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x18ed6ac)g_esp=esp;eax=f_18eef70(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
eax=M32(ecx,0);
eax=M32(eax,0);
eax=M32(eax,112);
eax=M32(esi+eax,0);
M32(esp,24)=eax;
eax=M32(ecx,8);
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed6eb;}
L18ed6c8:;
eax=M32(ecx,0);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x18ed6db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L18ed6db:;
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed686;}
L18ed6e2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L18ed6eb:;
CP(0x18ed6f0)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ed6f0);
}
u32 f_18ed700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18ed700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(ebp,12);
eax=M32(edi,4);
edx=M32(eax,0);
eax=M32(edi,8);
esi=M32(eax,0);
eax=M32(edi,0);
ecx=M32(esi+edx*4,0);
eax=M32(eax,0);
ecx=ecx^0x1u;
eax=M32(eax,112);
{u32 a=M32(eax+ecx*4,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed7dc;}
L18ed72e:;
ebx=M32(ebp,8);
eax=(ebx+68);
M32(ebp-0x4u,0)=eax;
eax=(ebx+52);
M32(ebp-0xcu,0)=eax;

L18ed740:;
ecx=M32(ebx,88);
eax=(esi+edx*4);
ecx=ecx-0xcu;
edx=M32(ecx,4);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ed75b;}
L18ed751:;
eax=M32(eax,0);
M32(edx,0)=eax;
{u32 t=(ecx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18ed762;
L18ed75b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x18ed762)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ed762:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
eax=M32(edi,8);
eax=M32(eax,0);
eax=(eax+ecx*4);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18ed77d)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
ecx=M32(eax,0);
eax=M32(edi,8);
eax=M32(eax,0);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,0);
eax=M32(eax,112);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18ed7a8)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,4);
ecx=M32(edi,12);
ebx=M32(ebp,12);
eax=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18ed7b5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esi,0)=edx;
eax=M32(edi,4);
edx=M32(eax,0);
eax=M32(edi,8);
esi=M32(eax,0);
eax=M32(edi,0);
ecx=M32(esi+edx*4,0);
eax=M32(eax,0);
ecx=ecx^0x1u;
eax=M32(eax,112);
{u32 a=M32(eax+ecx*4,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa!=fb)){goto L18ed740;}
L18ed7dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18ed7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ed7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed809;}
L18ed803:;
esp-=4;M32(esp,0)=ecx;
CP(0x18ed809)g_esp=esp;eax=f_18ef440(ecx,0);esp+=8;
L18ed809:;
ecx=M32(esi,8);
eax=(ecx-0x1u);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ecx-0x1u);
edx=M32(esi,16);
edx=edx+M32(esi,12);
edx=edx&eax;
eax=M32(esi,4);
edi=(edx*4);
{u32 a=M32(edi+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed843;}
L18ed82d:;
esp-=4;M32(esp,0)=0x6cu;
SG(ebx);CP(0x18ed834)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed85c;}
L18ed83d:;
eax=M32(esi,4);
M32(edi+eax,0)=ecx;
L18ed843:;
ecx=M32(esi,4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+edi,0);
CP(0x18ed851)g_esp=esp;eax=f_18ef250(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18ed85c:;
ecx=(ebp-0xcu);
CP(0x18ed864)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x18ed872)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18ed872);
}
u32 f_18ed880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ed880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed899;}
L18ed893:;
esp-=4;M32(esp,0)=ecx;
CP(0x18ed899)g_esp=esp;eax=f_18ef440(ecx,0);esp+=8;
L18ed899:;
ecx=M32(esi,8);
eax=(ecx-0x1u);
{u32 t=(esi+12),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ecx-0x1u);
edx=M32(esi,16);
edx=edx+M32(esi,12);
edx=edx&eax;
eax=M32(esi,4);
edi=(edx*4);
{u32 a=M32(edi+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ed8d3;}
L18ed8bd:;
esp-=4;M32(esp,0)=0x6cu;
SG(ebx);CP(0x18ed8c4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed8ec;}
L18ed8cd:;
eax=M32(esi,4);
M32(edi+eax,0)=ecx;
L18ed8d3:;
ecx=M32(esi,4);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+edi,0);
SG(ebx);CP(0x18ed8e1)g_esp=esp;eax=f_18effa0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18ed8ec:;
ecx=(ebp-0xcu);
CP(0x18ed8f4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x18ed902)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18ed902);
}
u32 f_18ed910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ed910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ebee0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed95d;}
L18ed934:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(esi,4);
ecx=M32(eax+ecx*4,0);
SG(ebx);CP(0x18ed94b)g_esp=esp;eax=f_18e7540(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esi,16)=ecx;
if((fa!=fb)){goto L18ed934;}
L18ed956:;
M32(esi,12)=0x0u;
L18ed95d:;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed98a;}
L18ed964:;
eax=M32(esi,4);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed986;}
L18ed96f:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18ed97c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L18ed986:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ed964;}
L18ed98a:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ed9bd;}
L18ed991:;
eax=M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ed9ad;}
L18ed99e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ed9f3;}
L18ed9ab:;
ecx=edx;
L18ed9ad:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18ed9ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ed9bd:;
eax=M32(esi,0);
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18ed9e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18ed9f3:;
SG(ebx);SG(edi);CP(0x18ed9f8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ed9f8);
}
u32 f_18eda00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18eda00:;
edx=M32(ecx,4);
eax=0x4bda12f7u;
edx=edx-M32(ecx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;return eax;
}
u32 f_18edab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18edab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x18edac4)g_esp=esp;eax=f_18eef70(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=M32(ebp,8);
ecx=M32(esi,0);
edx=M32(esi,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,8));
M8(eax,8)=(u8)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_18edae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18edae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
edx=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=(eax+edx*4);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18edaf9)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=esi;
if(!((i8)fr==0)){ecx=M32(ebp-0x4u,0);}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18edb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18edb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x4u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18edb23)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18edb2e;}
L18edb27:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18edb2e:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=0x80000000u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18edb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18edb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x4u,0)=esi;
CP(0x18edb65)g_esp=esp;eax=f_a10700(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18edb7e;}
L18edb6c:;
M32(esi,0)=eax;
M32(esi,4)=eax;
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18edb7e:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18edb87)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edbc6;}
L18edb8e:;
M32(esi,0)=eax;
edi=eax;
M32(esi,4)=0x0u;
edx=0;
M32(esi,8)=0x0u;
ecx=M32(esi,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ecx+edi);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edbbc;}
L18edbb7:;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L18edbbc:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18edbc6:;
ecx=(ebp-0x10u);
CP(0x18edbce)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x18edbdc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18edbdc);
}
u32 f_18edbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18edbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ebee0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edc2d;}
L18edc04:;
eax=M32(esi,12);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(esi,4);
ecx=M32(eax+ecx*4,0);
SG(ebx);CP(0x18edc1b)g_esp=esp;eax=f_18e5210(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esi,16)=ecx;
if((fa!=fb)){goto L18edc04;}
L18edc26:;
M32(esi,12)=0x0u;
L18edc2d:;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edc5a;}
L18edc34:;
eax=M32(esi,4);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edc56;}
L18edc3f:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18edc4c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L18edc56:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18edc34;}
L18edc5a:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edc8d;}
L18edc61:;
eax=M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18edc7d;}
L18edc6e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18edcc3;}
L18edc7b:;
ecx=edx;
L18edc7d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18edc8a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18edc8d:;
eax=M32(esi,0);
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18edcb0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18edcc3:;
SG(ebx);SG(edi);CP(0x18edcc8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18edcc8);
}
u32 f_18edcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18edcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=ecx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edi=ecx;
eax=M32(ecx,4);
edx=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edd31;}
L18edd07:;
ebx=M32(ebp,8);
ebx=M32(ebx,0);

L18edd10:;
ecx=M32(edx,16);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18edd1c;}
L18edd17:;
edx=M32(edx,8);
goto L18edd2b;
L18edd1c:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edd27;}
L18edd22:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
L18edd27:;
esi=edx;
edx=M32(edx,0);
L18edd2b:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edd10;}
L18edd31:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edd39;}
L18edd37:;
eax=M32(edi,0);
L18edd39:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edd58;}
L18edd3f:;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
L18edd44:;
{u32 a=ecx,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18edd4f;}
L18edd49:;
edi=eax;
eax=M32(eax,0);
goto L18edd52;
L18edd4f:;
eax=M32(eax,8);
L18edd52:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edd44;}
L18edd58:;
ebx=0;
eax=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edda7;}
L18edd63:;
ecx=M32(eax,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edd8a;}
L18edd6d:;
ecx=M32(eax,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edd86;}
L18edd76:;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edd86;}
L18edd7b:;
eax=ecx;
ecx=M32(ecx,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edd76;}
L18edd86:;
eax=ecx;
goto L18edda0;
L18edd8a:;
eax=ecx;
edx=M32(eax,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edda0;}
L18edd94:;
ecx=M32(edx,0);
eax=edx;
edx=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edd94;}
L18edda0:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edd63;}
L18edda4:;
M32(ebp-0x18u,0)=ebx;
L18edda7:;
eax=M32(ebp-0x10u,0);
M32(ebp,8)=esi;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eddeb;}
L18eddb1:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eddeb;}
L18eddb7:;
edi=M32(ebp-0x14u,0);
esi=eax;
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18eddc7)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
L18eddd6:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18eddeb:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eddd6;}
L18eddef:;
ebx=M32(ebp-0x14u,0);
L18eddf2:;
ecx=(ebp+8);
CP(0x18eddfa)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x18ede02)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18ede0f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eddf2;}
L18ede20:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_18ede40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ede40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x18ede54)g_esp=esp;eax=f_18ef030(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=M32(ebp,8);
ecx=M32(esi,0);
edx=M32(esi,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,8));
M8(eax,8)=(u8)ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_18ede70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18ede70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
if((fa!=fb)){goto L18ede91;}
L18ede7b:;
edx=M32(ecx,12);
ecx=M32(ebp,8);
eax=(eax+edx*4);
edx=eax;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18ede91:;
ecx=M32(ecx,12);
edx=(eax+ecx*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edeb6;}
L18ede9b:;

L18edea0:;
ecx=M32(eax,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edeaf;}
L18edea7:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edeb6;}
L18edeaf:;
eax=eax+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edea0;}
L18edeb6:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=edx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18eded0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18eded0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18edefd;}
L18edef4:;
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18edfdf;}
L18edefd:;
edx=M32(esi,12);
eax=(ecx*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18edfba;}
L18edf0f:;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18edfba;}
L18edf18:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edf46;}
L18edf1e:;
{u32 b=0xffffffffu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18edf28;}
L18edf23:;
eax=(edi+32);
goto L18edf2e;
L18edf28:;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
eax=eax^0x1fu;
L18edf2e:;
ecx=0x21u;
edi=0x40u;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
L18edf46:;
ebx=M32(esi,0);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18edf8a;}
L18edf4c:;
ecx=(edx*4+3);
M32(esi,4)=0x0u;
eax=(ebx+edx*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=0;
M32(esi,8)=0x0u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edfdf;}
L18edf72:;
eax=eax|0xffffffffu;
edi=ebx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18edf8a:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18edf97)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18edfa9)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18edfba:;
edi=M32(esi,0);
ecx=(edx*4+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+edx*4);
edx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18edfd9;}
L18edfd4:;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L18edfd9:;
M32(esi,4)=edx;
M32(esi,8)=edx;
L18edfdf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ee000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ee000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee04d;}
L18ee024:;
esi=M32(ebx,0);
eax=(eax+eax*4);
edi=(esi+eax*8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee04d;}
L18ee030:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee046;}
L18ee037:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee046;}
L18ee03e:;
ecx=(esi+4);
SG(ebx);CP(0x18ee046)g_esp=esp;eax=f_18ea9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18ee046:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee030;}
L18ee04d:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18ee05b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ee080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ee080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x18ee097)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ee0aa;}
L18ee09b:;
eax=M32(ebp-0x4u,0);
eax=eax+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18ee0aa:;
ebx=M32(esi,4);
edi=M32(esi,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x4u,0);
ecx=(edi+edi*2);
eax=(ebx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee0e1;}
L18ee0c2:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
L18ee0c6:;
ecx=esi;
CP(0x18ee0cd)g_esp=esp;eax=f_18f02e0(ecx,0);esp+=8;
ebx=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x18ee0dc)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
goto L18ee0f7;
L18ee0e1:;
ecx=edi;
eax=edi;
ecx=ecx-M32(esi,8);
ecx=ecx-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee0f4;}
L18ee0f1:;
esp-=4;M32(esp,0)=edi;
goto L18ee0c6;
L18ee0f4:;
ebx=M32(ebp,8);
L18ee0f7:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee102;}
L18ee0ff:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18ee102:;
eax=M32(ebx,0);
M32(edx,0)=eax;
eax=(edx+4);
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18ee1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ee1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esi=ecx;
CP(0x18ee1f8)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ee20b;}
L18ee1fc:;
eax=M32(ebp-0x4u,0);
eax=eax+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18ee20b:;
eax=M32(esi,4);
edi=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+edi*2);
M32(ebp,8)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee22b;}
L18ee225:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
goto L18ee23d;
L18ee22b:;
ecx=edi;
eax=edi;
ecx=ecx-M32(esi,8);
ecx=ecx-M32(ebp-0x4u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee253;}
L18ee23c:;
esp-=4;M32(esp,0)=edi;
L18ee23d:;
ecx=esi;
CP(0x18ee244)g_esp=esp;eax=f_18f06c0(ecx,0);esp+=8;
eax=(ebp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18ee250)g_esp=esp;eax=f_18ef120(ecx,0);esp+=12;edx=RG(edx);
edx=M32(ebp,8);
L18ee253:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edx,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee25e;}
L18ee25b:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18ee25e:;
eax=M32(ebx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=(edx+4);
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_18ee290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ee290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee306;}
L18ee29f:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee2e2;}
L18ee2a5:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18ee2ae)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18ee2ce)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18ee2e2:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L18ee306:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18ee310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ee310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1f35u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee3a8;}
L18ee34e:;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee3bd;}
L18ee356:;
edi=(esi+esi*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18ee362)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
ecx=(edi+ebx);
edi=eax;
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(ebp,8)=edi;
M32(edi,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=edi;
M8(ebp-0x4u,0)=0x1u;

L18ee390:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x18ee39a)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=ebx+0xcu;
M32(ebp-0x18u,0)=ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee390;}
L18ee3a5:;
M32(edi,4)=ebx;
L18ee3a8:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L18ee3bd:;
CP(0x18ee3c2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18ee3c2);
}
u32 f_18ee3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18ee3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1f65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp,8)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee48b;}
L18ee416:;
ecx=eax;
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee4a0;}
L18ee431:;
edi=(eax+eax*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18ee43d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x10u,0);
ecx=(edi+ebx);
edi=eax;
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(ebp-0x14u,0)=edi;
M32(edi,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;

L18ee470:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x18ee478)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=ebx+0xcu;
esi=esi+0xcu;
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee470;}
L18ee485:;
edi=M32(ebp-0x10u,0);
M32(edi,4)=ebx;
L18ee48b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18ee4a0:;
CP(0x18ee4a5)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18ee4a5);
}
u32 f_18ee4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18ee4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
eax=M32(esi,4);
edx=(edi+4);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x18ee4ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
{u32 t=(esi+4),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_18ee4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ee4e0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee539;}
L18ee4ea:;
edi=M32(ecx,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee539;}
L18ee4f5:;
esi=(edi+12);
L18ee4f8:;
eax=M32(edi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee52f;}
L18ee4ff:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee52f;}
L18ee506:;
ecx=M32(esi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee52f;}
L18ee50d:;
eax=M32(esi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18ee51b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
L18ee52f:;
edi=edi+0x10u;
esi=esi+0x10u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee4f8;}
L18ee539:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ee540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ee540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
esi=M32(ebx,4);
edx=esi;
edi=M32(ebx,0);
edx=edx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee650;}
L18ee57e:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee589;}
L18ee582:;
edx=0x10u;
goto L18ee58b;
L18ee589:;
edx=edx+edx;
L18ee58b:;
esi=(ebx+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x30u);
M32(ebp-0x14u,0)=esi;
CP(0x18ee59b)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
edx=0;
ecx=M32(ebx,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee610;}
L18ee5ae:;

L18ee5b0:;
ebx=M32(ecx+edx*4,0);
{u32 a=ebx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee5fb;}
L18ee5b7:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
edx=M32(ebp-0x30u,0);
edi=edi-edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax&edi;
ecx=0;

L18ee5d0:;
esi=M32(edx+eax*4,0);
edx=(edx+eax*4);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee5f0;}
L18ee5db:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee5f3;}
L18ee5df:;
edx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax&edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ee5d0;}
L18ee5ec:;
edx=0;
goto L18ee5f3;
L18ee5f0:;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18ee5f3:;
esi=M32(ebp-0x14u,0);
M32(edx,0)=ebx;
edx=M32(ebp-0x10u,0);
L18ee5fb:;
ebx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
eax=M32(ebx,4);
ecx=M32(ebx,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee5b0;}
L18ee610:;
eax=(ebp-0x30u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ee61b)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee650;}
L18ee622:;
eax=M32(ebp-0x28u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee640;}
L18ee633:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee661;}
L18ee640:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18ee64d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ee650:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ee661:;
SG(ebx);SG(edi);CP(0x18ee666)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ee666);
}
u32 f_18ee670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ee670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0x18ee67f)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18ee690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18ee690:;
edx=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(edx,0);
esi=M32(edx,4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee6b8;}
L18ee69c:;

L18ee6a0:;
ecx=M32(eax,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee6af;}
L18ee6a7:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee6b8;}
L18ee6af:;
eax=eax+0x4u;
M32(edx,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee6a0;}
L18ee6b8:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18ee6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18ee6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee6de;}
L18ee6cf:;

L18ee6d0:;
ecx=esi;
SG(ebx);CP(0x18ee6d7)g_esp=esp;eax=f_18e7540(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x6cu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee6d0;}
L18ee6de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18ee6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18ee6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x6cu;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee726;}
L18ee717:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee746;}
L18ee724:;
ecx=edx;
L18ee726:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18ee733)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ee746:;
SG(ebx);SG(edi);CP(0x18ee74b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ee74b);
}
u32 f_18ee760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18ee760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0x18ee772)g_esp=esp;eax=f_a10700(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ee789;}
L18ee779:;
M32(esi,0)=eax;
M32(esi,4)=eax;
M32(esi,8)=eax;
L18ee781:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18ee789:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ee792)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee7cf;}
L18ee799:;
M32(esi,0)=eax;
edi=eax;
M32(esi,4)=0x0u;
edx=0;
M32(esi,8)=0x0u;
ecx=M32(esi,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ecx+edi);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee781;}
L18ee7c2:;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L18ee7cf:;
ecx=(ebp-0xcu);
CP(0x18ee7d7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x18ee7e5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18ee7e5);
}
u32 f_18ee7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ee7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
ecx=M32(edi,0);
eax=M32(edi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ee823;}
L18ee81c:;
eax=0x10u;
goto L18ee82a;
L18ee823:;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
L18ee82a:;
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x18ee837)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,4);
edx=0;
ecx=M32(edi,0);
eax=eax-ecx;
esi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee8a1;}
L18ee84d:;

L18ee850:;
ebx=M32(ecx+edx*4,0);
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee88f;}
L18ee858:;
edi=M32(ebp-0x28u,0);
eax=ebx;
edi=edi-esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax&edi;
ecx=0;
L18ee867:;
edx=(esi+eax*4);
esi=M32(edx,0);
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee884;}
L18ee871:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee884;}
L18ee875:;
esi=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax&edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18ee867;}
L18ee882:;
edx=0;
L18ee884:;
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x14u,0);
M32(edx,0)=ebx;
edx=M32(ebp-0x10u,0);
L18ee88f:;
eax=M32(edi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(edi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee850;}
L18ee8a1:;
eax=(ebp-0x2cu);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ee8f9;}
L18ee8a8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee8da;}
L18ee8ac:;
eax=M32(edi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee8ca;}
L18ee8bb:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee93c;}
L18ee8c8:;
ecx=edx;
L18ee8ca:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18ee8d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ee8da:;
eax=M32(ebp-0x28u,0);
M32(edi,4)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,0)=esi;
M32(edi,8)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ee8f9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ee92b;}
L18ee8fd:;
eax=M32(ebp-0x24u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ee91b;}
L18ee90e:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ee93c;}
L18ee91b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18ee928)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18ee92b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18ee93c:;
SG(ebx);SG(edi);CP(0x18ee941)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18ee941);
}
u32 f_18ee950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ee950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
CP(0x18ee966)g_esp=esp;eax=f_18ef820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(esp,0);
M32(eax,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,4));
M8(eax,4)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_18ee980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18ee980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1f80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=0x4bda12f7u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x4bda12f7u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x25ed097u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eeae5;}
L18ee9e2:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x4bda12f7u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x25ed097u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eea6f;}
L18eea0a:;
edi=0x25ed097u;
M32(ebp-0x20u,0)=edi;
L18eea12:;
eax=edi*0x6cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18eea1b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0)*0x6cu;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
esp-=4;M32(esp,0)=0x6cu;
eax=eax+ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
ecx=(eax+108);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=ecx;
CP(0x18eea46)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
SG(ebx);CP(0x18eea51)g_esp=esp;eax=f_18e7370(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(esi,4);
edx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eea86;}
L18eea64:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18eea6d)g_esp=esp;eax=f_18ef5f0(ecx,edx);esp+=16;edx=RG(edx);
goto L18eeaa2;
L18eea6f:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0x25ed097u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eeaea;}
L18eea84:;
goto L18eea12;
L18eea86:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18eea8f)g_esp=esp;eax=f_18ef660(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x18u,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18eeaa2)g_esp=esp;eax=f_18ef660(ecx,0);esp+=16;edx=RG(edx);
L18eeaa2:;
eax=M32(ebp-0x24u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18eeab0)g_esp=esp;eax=f_18ef590(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18eeae5:;
CP(0x18eeaea)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eeaea);
L18eeaea:;
CP(0x18eeaef)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18eeaef);
}
u32 f_18eeac6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L18eeac6:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18eead1)g_esp=esp;eax=f_18ee6c0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18eeadc)g_esp=esp;eax=f_18ee6f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x18eeae5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x18eeaea)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eeaea);
}
u32 f_18eeb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18eeb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
esi=M32(ebx,0);
edx=edx-esi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eec0a;}
L18eeb4b:;
ecx=M32(ebx,8);
edi=(eax+1);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eebef;}
L18eeb72:;
esi=0x15555555u;
L18eeb77:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18eeb83)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x8u,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x4u,0);
edi=(ebx+ecx*4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
edx=M32(eax,4);
ecx=M32(eax,0);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eebcd;}
L18eebb6:;
edx=eax;
SG(ebx);CP(0x18eebbd)g_esp=esp;eax=f_9f9310(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x4u,0);
eax=(edi+12);
ecx=M32(ebp,8);
esp=esp+0x4u;
edx=M32(edx,4);
esp-=4;M32(esp,0)=eax;
L18eebcd:;
SG(ebx);CP(0x18eebd2)g_esp=esp;eax=f_9f9310(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0xcu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18eebe4)g_esp=esp;eax=f_9f7bb0(ecx,0);esp+=16;edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18eebef:;
eax=(edx+ecx);
esi=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eeb77;}
L18eec05:;
CP(0x18eec0a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18eec0a);
L18eec0a:;
CP(0x18eec0f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eec0f);
}
u32 f_18eec10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18eec10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=eax;
edi=edi-ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18eec8d;}
L18eec2e:;
ecx=M32(eax-0x10u,0);
edx=M32(eax-0x8u,0);
esi=M32(eax-0x4u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,20)=ecx;
ecx=M32(eax-0xcu,0);
M32(eax-0x4u,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=ecx;
M32(esp,32)=edx;
edx=(edi-0x1u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(esp,40)=esi;
CP(0x18eec72)g_esp=esp;eax=f_18efdd0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,32);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eec8d;}
L18eec7d:;
eax=M32(esp,28);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eec8d)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18eec8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18eeca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18eeca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1f90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(esi,0);
ebx=ebx-edi;
eax=M32(esi,4);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eedee;}
L18eecdd:;
edx=M32(esi,8);
ecx=(eax+1);
edx=edx-edi;
M32(ebp-0x20u,0)=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0xfffffffu;
edi=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax-edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eedb6;}
L18eecfe:;
edi=0xfffffffu;
M32(ebp-0x1cu,0)=edi;
L18eed06:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18eed0f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,12);
ebx=ebx&0xfffffff0u;
M32(ebp-0x14u,0)=eax;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebx+eax);
eax=(ecx+16);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=(edx+4);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x18eed3e)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,0);
edx=M32(esi,4);
eax=M32(ebp,8);
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eed62;}
L18eed4f:;
edx=eax;
SG(ebx);CP(0x18eed56)g_esp=esp;eax=f_a906a0(ecx,edx);esp+=4;
edx=M32(esi,4);
esp=esp+0x4u;
ecx=M32(ebp,8);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
L18eed62:;
SG(ebx);CP(0x18eed67)g_esp=esp;eax=f_a906a0(ecx,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eed8d;}
L18eed70:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18eed79)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18eed8d)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18eed8d:;
eax=M32(ebp-0x20u,0);
ecx=(edi+ebx);
M32(esi,0)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
M32(esi,4)=eax;
eax=M32(ebp-0x24u,0);
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L18eedb6:;
eax=(edi+edx);
edi=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eedf3;}
L18eedcb:;
goto L18eed06;
L18eedee:;
CP(0x18eedf3)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eedf3);
L18eedf3:;
CP(0x18eedf8)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18eedf8);
}
u32 f_18eedd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L18eedd0:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18eedda)g_esp=esp;eax=f_18ee670(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18eede5)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x18eedee)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x18eedf3)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eedf3);
}
u32 f_18eee00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18eee00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1fa0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
edx=M32(ebp,8);
eax=0x4bda12f7u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x4bda12f7u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x25ed097u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18eef5a;}
L18eee62:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x4bda12f7u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x25ed097u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eeee4;}
L18eee8a:;
edi=0x25ed097u;
M32(ebp-0x20u,0)=edi;
L18eee92:;
eax=edi*0x6cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18eee9b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0)*0x6cu;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
M32(ebp-0x18u,0)=eax;
ecx=(eax+108);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=eax;
CP(0x18eeec6)g_esp=esp;eax=f_18ef250(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(esi,4);
edx=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18eeefb;}
L18eeed9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18eeee2)g_esp=esp;eax=f_18ef5f0(ecx,edx);esp+=16;edx=RG(edx);
goto L18eef17;
L18eeee4:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0x25ed097u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eef5f;}
L18eeef9:;
goto L18eee92;
L18eeefb:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18eef04)g_esp=esp;eax=f_18ef660(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x14u,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18eef17)g_esp=esp;eax=f_18ef660(ecx,0);esp+=16;edx=RG(edx);
L18eef17:;
eax=M32(ebp-0x24u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18eef25)g_esp=esp;eax=f_18ef590(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L18eef5a:;
CP(0x18eef5f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eef5f);
L18eef5f:;
CP(0x18eef64)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18eef64);
}
u32 f_18eef3b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L18eef3b:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18eef46)g_esp=esp;eax=f_18ee6c0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x18eef51)g_esp=esp;eax=f_18ee6f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x18eef5a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x18eef5f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eef5f);
}
u32 f_18eef70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18eef70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=(esp+4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esi=ecx;
CP(0x18eef8a)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18eefaf;}
L18eef8e:;
eax=M32(esi,0);
ecx=M32(esi,12);
edx=M32(esp,12);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
M32(eax,0)=edx;
M8(eax,8)=0x0u;
M32(eax,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L18eefaf:;
eax=M32(esi,4);
edx=M32(esi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,12);
M32(esp,12)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+edx*2);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18eefce;}
L18eefc8:;
eax=(edx+edx);
esp-=4;M32(esp,0)=eax;
goto L18eefe1;
L18eefce:;
ecx=edx;
eax=edx;
ecx=ecx-M32(esi,8);
ecx=ecx-M32(esp,12);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eeff9;}
L18eefe0:;
esp-=4;M32(esp,0)=edx;
L18eefe1:;
ecx=esi;
CP(0x18eefe8)g_esp=esp;eax=f_18f0b80(ecx,0);esp+=8;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18eeff5)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,12);
L18eeff9:;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef004;}
L18ef001:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18ef004:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(esi,0);
ecx=M32(esi,12);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,8)=0x1u;
M32(eax,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_18ef030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L18ef030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(esp+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
CP(0x18ef04a)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18ef05d;}
L18ef051:;
esi=M32(esp,12);
M32(edi,0)=esi;
M8(edi,8)=0x0u;
goto L18ef074;
L18ef05d:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x18ef06a)g_esp=esp;eax=f_18f0aa0(ecx,0);esp+=16;
ecx=M32(esi,0);
M32(edi,0)=eax;
M8(edi,8)=0x1u;
M32(eax,0)=ecx;
L18ef074:;
edx=M32(ebx,12);
eax=edi;
ecx=M32(ebx,0);
ecx=(ecx+edx*4);
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}

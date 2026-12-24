#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_701070(u32,u32);
u32 f_702020(u32,u32);
u32 f_704710(u32,u32);
u32 f_704c20(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_81dda0(u32,u32);
u32 f_9a72f0(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_a90160(u32,u32);
u32 f_ad6c50(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b80450(u32,u32);
u32 f_c86e00(u32,u32);
u32 f_ee6df0(u32,u32);
u32 f_ee6ff0(u32,u32);
u32 f_12446d0(u32,u32);
u32 f_14134f0(u32,u32);
u32 f_18c0e10(u32,u32);
u32 f_18c22e0(u32,u32);
u32 f_18d7e80(u32,u32);
u32 f_18d8550(u32,u32);
u32 f_18d8620(u32,u32);
u32 f_18d86d0(u32,u32);
u32 f_18d88f0(u32,u32);
u32 f_18d8a20(u32,u32);
u32 f_18d8f9e(u32,u32);
u32 f_18d9400(u32,u32);
u32 f_18d9420(u32,u32);
u32 f_18d9580(u32,u32);
u32 f_18d9800(u32,u32);
u32 f_18d9c50(u32,u32);
u32 f_18da6b0(u32,u32);
u32 f_18da910(u32,u32);
u32 f_18db110(u32,u32);
u32 f_18db610(u32,u32);
u32 f_18db900(u32,u32);
u32 f_18db9b0(u32,u32);
u32 f_18dc670(u32,u32);
u32 f_18dc980(u32,u32);
u32 f_18ddf10(u32,u32);
u32 f_18de4bd(u32,u32);
u32 f_18ded10(u32,u32);
u32 f_18ded80(u32,u32);
u32 f_18deeb0(u32,u32);
u32 f_18deff0(u32,u32);
u32 f_18df1c0(u32,u32);
u32 f_18df300(u32,u32);
u32 f_18df360(u32,u32);
u32 f_18df650(u32,u32);
u32 f_18df690(u32,u32);
u32 f_18dfae0(u32,u32);
u32 f_18dfd90(u32,u32);
u32 f_18e0040(u32,u32);
u32 f_18fbc20(u32,u32);
u32 f_18fc290(u32,u32);
u32 f_18fc530(u32,u32);
u32 f_18fc8a0(u32,u32);
u32 f_19038f0(u32,u32);
u32 f_1907970(u32,u32);
u32 f_1907e10(u32,u32);
u32 f_1a34470(u32,u32);
u32 f_1b2c000(u32,u32);
u32 f_1b74770(u32,u32);
u32 f_1b747c0(u32,u32);
u32 f_1b74950(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_268860d(u32,u32);
u32 f_268af0e(u32,u32);
u32 f_268afb0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26bdaae(u32,u32);
u32 f_18d8020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18d8020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d80cc;}
L18d803f:;

L18d8040:;
ebx=ebx-edi;
edx=(esi+edi*8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
ecx=edi;
edi=edx;
if(((i32)fa<(i32)fb)){ecx=ebx;}
ebx=ebx-ecx;
M32(ebp,16)=ebx;
ecx=(edx+ecx*8);
M32(ebp,8)=ecx;

L18d8060:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,4));
ebx=(eax+8);
{u8 a=(u8)ecx,b=M8(esi,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d808f;}
L18d806b:;
ecx=M32(edi,0);
edx=M32(edi,4);
edi=edi+0x8u;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d80a1;}
L18d807d:;
edi=M32(ebp-0x4u,0);
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d808a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+ebx);
goto L18d80b5;
L18d808f:;
ecx=M32(esi,0);
edx=M32(esi,4);
esi=esi+0x8u;
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d80a5;}
L18d80a1:;
eax=ebx;
goto L18d8060;
L18d80a5:;
esi=M32(ebp,8);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d80b2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
L18d80b5:;
ebx=M32(ebp,16);
esp=esp+0xcu;
edi=M32(ebp,12);
esi=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18d8040;}
L18d80c9:;
edx=M32(ebp-0x8u,0);
L18d80cc:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d80d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18d80e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18d80e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebx,12);
M32(ebp-0xcu,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d81dd;}
L18d8114:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d81dd;}
L18d811c:;
esi=edx;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
CP(0x18d812b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
eax=(esi+edi);
esi=M32(ebp-0x8u,0);
esp=esp+0xcu;
M32(ebp-0x10u,0)=eax;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx+0x8u;
esi=esi+0x8u;
M32(ebp-0xcu,0)=esi;

L18d8150:;
eax=(edx+8);
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=(u8)eax,b=M8(edi,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d818e;}
L18d815e:;
eax=M32(esi,0);
ecx=M32(esi,4);
esi=esi+0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(ebp-0xcu,0)=esi;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d81a5;}
L18d8173:;
eax=M32(ebp-0x10u,0);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18d8182)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d818e:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0x8u;
M32(edx,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xfffffff8u;
M32(edx,4)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d81aa;}
L18d81a5:;
edx=M32(ebp-0x8u,0);
goto L18d8150;
L18d81aa:;
esi=M32(eax,0);
edi=M32(eax,4);
eax=M32(ebp-0xcu,0);
ecx=M32(ebx,8);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ecx;
CP(0x18d81c4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x10u,0);
M32(ecx+eax,0)=esi;
M32(ecx+eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d81dd:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d82ad;}
L18d81e5:;
esi=M32(ebx,8);
edi=esi;
edi=edi-edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
CP(0x18d81f6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
edx=(esi-0x8u);
ecx=M32(eax-0x4u,0);
esi=(eax-0x8u);
eax=M32(esi,0);
esp=esp+0xcu;
M32(edx,0)=eax;
eax=M32(ebx,20);
eax=eax+0xfffffff8u;
M32(edx,4)=ecx;
edi=edi+eax;
esi=esi-0x8u;
L18d8217:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
edx=edx+0xfffffff8u;
M32(ebp-0x10u,0)=edx;
{u8 a=(u8)eax,b=M8(esi,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d8239;}
L18d8225:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8250;}
L18d8234:;
esi=esi-0x8u;
goto L18d8217;
L18d8239:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi-0x8u;
M32(edx,0)=eax;
M32(edx,4)=ecx;
{u32 a=M32(ebx,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8278;}
L18d824b:;
edx=M32(ebp-0x10u,0);
goto L18d8217;
L18d8250:;
eax=M32(edi,0);
edx=edx-0x8u;
ecx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(ebx,20);
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
M32(edx,4)=ecx;
edx=edx-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x18d826c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d8278:;
eax=M32(esi,0);
edx=edx-0x8u;
ecx=M32(esi,4);
edi=M32(ebp-0xcu,0);
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x18d8294)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,20);
esp=esp+0xcu;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edi,0)=eax;
M32(edi,4)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d82ad:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d830d;}
L18d82b1:;
eax=ecx;
esi=edx;
ecx=M32(ebx,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
M32(ebp-0xcu,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(edi+eax*8);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18d82fc;}
L18d82cc:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)eax;
L18d82d2:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x10u,0)=edx;
eax=(esi+edx*8);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=M8(eax,4),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L18d82f3;}
L18d82e7:;
esi=(eax+8);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
goto L18d82f5;
L18d82f3:;
ecx=edx;
L18d82f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18d82d2;}
L18d82f9:;
edx=M32(ebp-0x8u,0);
L18d82fc:;
eax=esi;
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
goto L18d836a;
L18d830d:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=edi;
M32(ebp-0xcu,0)=eax;
ecx=(edx+eax*8);
M32(ebp-0x10u,0)=ecx;
ecx=edx;
ecx=ecx-edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18d835d;}
L18d8325:;
eax=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(ebp-0x1u,0)=(u8)eax;

L18d8330:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edx;
eax=(esi+edx*8);
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
{u8 a=(u8)edx,b=M8(eax,4);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
if((ca>=cb)){goto L18d8349;}
L18d8345:;
ecx=edx;
goto L18d8353;
L18d8349:;
esi=(eax+8);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
L18d8353:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18d8330;}
L18d8357:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
L18d835d:;
esp-=4;M32(esp,0)=eax;
eax=esi;
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
L18d836a:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,24);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x18d8386)g_esp=esp;eax=f_18d88f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d83a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18d83a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
ebx=edi;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18d8440;}
L18d83c1:;
ecx=(esi-0x21u);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;

L18d83d0:;
eax=(ebx+128);
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d842d;}
L18d83dd:;
esi=(ebx+4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d842d;}
L18d83e4:;
edi=M32(esi,0);
edx=esi;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d8406;}
L18d83ec:;
ecx=esi;
eax=esi;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18d83ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,0)=edi;
goto L18d8420;
L18d8406:;
ecx=M32(esi-0x4u,0);
eax=(esi-0x4u);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d841e;}
L18d8410:;
M32(edx,0)=ecx;
edx=eax;
ecx=M32(eax-0x4u,0);
eax=eax-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18d8410;}
L18d841e:;
M32(edx,0)=edi;
L18d8420:;
eax=M32(ebp-0x10u,0);
esi=esi+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d83e4;}
L18d842a:;
ecx=M32(ebp-0x8u,0);
L18d842d:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
ebx=eax;
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L18d83d0;}
L18d8437:;
esi=M32(ebp,8);
edi=M32(ebp-0x4u,0);
eax=M32(ebp-0xcu,0);
L18d8440:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=ebx;
CP(0x18d844c)g_esp=esp;eax=f_ee6ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18d8543;}
L18d8458:;
ecx=M32(ebp,12);
edx=edi;

L18d8460:;
esi=esi+0xffffffe0u;
ebx=(edx+128);
eax=0x20u;
M32(ebp-0x10u,0)=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=esi-eax;
eax=eax+0x20u;
M32(ebp-0x14u,0)=esi;
eax=(edx+eax*4);
M32(ebp-0x8u,0)=eax;
eax=ebx;
L18d8486:;
esi=M32(eax,0);
ebx=(ecx+4);
edi=M32(edx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d84a4;}
L18d8491:;
eax=eax+0x4u;
M32(ecx,0)=esi;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d84ae;}
L18d849b:;
esi=M32(ebp-0x10u,0);
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
goto L18d84b9;
L18d84a4:;
edx=edx+0x4u;
M32(ecx,0)=edi;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d84b2;}
L18d84ae:;
ecx=ebx;
goto L18d8486;
L18d84b2:;
esi=M32(ebp-0x8u,0);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
L18d84b9:;
esp-=4;M32(esp,0)=ebx;
CP(0x18d84bf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebx+esi);
esp=esp+0xcu;
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x8u,0);
edx=ebx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8460;}
L18d84d2:;
eax=M32(ebp-0xcu,0);
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x18d84df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
ebx=M32(ebp,12);
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=(ebx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0x18d84fd)g_esp=esp;eax=f_18d8620(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=0x80u;
esp=esp+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18d8543;}
L18d850c:;

L18d8510:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8521)g_esp=esp;eax=f_18d8620(ecx,edx);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
esi=esi+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0x18d8537)g_esp=esp;eax=f_18d8620(ecx,edx);esp+=4;
eax=M32(ebp,8);
esi=esi+esi;
esp=esp+0x20u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8510;}
L18d8543:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18d8550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18d8550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8617;}
L18d8569:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8617;}
L18d8571:;
ebx=M32(edx,0);
edi=M32(ebp,12);
M32(esp,28)=ebx;

L18d8580:;
eax=M32(esi,0);
M32(esp,20)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18d8599;}
L18d858a:;
esi=esi+0x4u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d8580;}
L18d8592:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d8599:;
ebx=M32(ebp,16);

L18d85a0:;
M32(esp,16)=ecx;
ecx=ecx-0x4u;
M32(esp,24)=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d85ff;}
L18d85b0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d85a0;}
L18d85b7:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d85db;}
L18d85bc:;
edi=M32(esp,16);
edi=edi-edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x18d85ca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0xcu;
M32(edi+esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d85db:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,36);
esp-=4;M32(esp,0)=edi;
CP(0x18d85f5)g_esp=esp;eax=f_18d86d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d85ff:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
ecx=ecx-edx;
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18d860e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
M32(esi,0)=eax;
L18d8617:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d8620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18d8620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d86b8;}
L18d863b:;

L18d8640:;
ebx=ebx-edi;
edx=(esi+edi*4);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
ecx=edi;
if(((i32)fa<(i32)fb)){ecx=ebx;}
ebx=ebx-ecx;
ecx=ecx+edi;
M32(ebp,16)=ebx;
ecx=(esi+ecx*4);
M32(ebp,8)=ecx;
ecx=edx;

L18d8660:;
edx=M32(ecx,0);
ebx=(eax+4);
edi=M32(esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d8687;}
L18d866b:;
ecx=ecx+0x4u;
M32(eax,0)=edx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d8691;}
L18d8675:;
edi=M32(ebp-0x4u,0);
edi=edi-esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8682)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+ebx);
goto L18d86a5;
L18d8687:;
esi=esi+0x4u;
M32(eax,0)=edi;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8695;}
L18d8691:;
eax=ebx;
goto L18d8660;
L18d8695:;
esi=M32(ebp,8);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x18d86a2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
L18d86a5:;
ebx=M32(ebp,16);
esp=esp+0xcu;
edi=M32(ebp,12);
esi=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18d8640;}
L18d86b5:;
edx=M32(ebp-0x8u,0);
L18d86b8:;
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d86c2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18d86d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18d86d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ebx=ecx;
ecx=M32(ebp,24);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d877b;}
L18d86f2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d877b;}
L18d86fa:;
edi=M32(ebp,20);
esi=edx;
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x18d8709)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
eax=(esi+edi);
M32(ebp,16)=eax;
ecx=(ebx+4);
esp=esp+0xcu;
eax=M32(edx,0);
M32(ebx,0)=eax;
eax=(edx+4);

L18d8720:;
edx=M32(eax,0);
ebx=(ecx+4);
esi=M32(edi,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d874c;}
L18d872b:;
eax=eax+0x4u;
M32(ecx,0)=edx;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d875b;}
L18d8735:;
eax=M32(ebp,16);
eax=eax-edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8742)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d874c:;
M32(ecx,0)=esi;
edi=edi+0x4u;
ecx=M32(ebp,16);
ecx=ecx+0xfffffffcu;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d875f;}
L18d875b:;
ecx=ebx;
goto L18d8720;
L18d875f:;
edi=M32(ebp,8);
esi=M32(ecx,0);
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18d876e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi+ebx,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d877b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8819;}
L18d8783:;
esi=M32(ebp,8);
edi=esi;
ebx=M32(ebp,20);
edi=edi-edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8795)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
ecx=(esi-0x4u);
esi=(ebx-0x4u);
esp=esp+0xcu;
esi=esi+edi;
eax=M32(edx-0x4u,0);
edx=edx-0x8u;
M32(ecx,0)=eax;

L18d87b0:;
eax=M32(esi,0);
ecx=ecx+0xfffffffcu;
edi=M32(edx,0);
M32(ebp,16)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18d87ca;}
L18d87be:;
M32(ecx,0)=edi;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d87d8;}
L18d87c5:;
edx=edx-0x4u;
goto L18d87b0;
L18d87ca:;
esi=esi-0x4u;
M32(ecx,0)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d87f5;}
L18d87d3:;
ecx=M32(ebp,16);
goto L18d87b0;
L18d87d8:;
eax=M32(esi,0);
ecx=ecx-0x4u;
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=eax;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
CP(0x18d87eb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d87f5:;
eax=M32(edx,0);
ecx=ecx-0x4u;
esi=M32(ebp-0x8u,0);
edx=edx-esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
CP(0x18d880b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,0);
esp=esp+0xcu;
M32(esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18d8819:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8875;}
L18d881d:;
ecx=M32(ebp,8);
esi=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-edx;
M32(ebp-0xcu,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ebx+eax*4);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18d8864;}
L18d8836:;
eax=M32(eax,0);
edi=eax;

L18d8840:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=M32(esi+edx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+edx*4);
if(((i32)fa>=(i32)fb)){goto L18d8858;}
L18d884c:;
esi=(eax+4);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
goto L18d885a;
L18d8858:;
ecx=edx;
L18d885a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18d8840;}
L18d885e:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
L18d8864:;
eax=esi;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
goto L18d88ca;
L18d8875:;
eax=edi;
esi=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(edx+eax*4);
M32(ebp-0x8u,0)=ecx;
ecx=edx;
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18d88bd;}
L18d888f:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,0);
edi=eax;
L18d8896:;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edi,b=M32(esi+edx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+edx*4);
if(((i32)fa>=(i32)fb)){goto L18d88a6;}
L18d88a2:;
ecx=edx;
goto L18d88b0;
L18d88a6:;
esi=(eax+4);
eax=eax|0xffffffffu;
eax=eax-edx;
ecx=ecx+eax;
L18d88b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18d8896;}
L18d88b4:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
eax=M32(ebp-0xcu,0);
L18d88bd:;
esp-=4;M32(esp,0)=eax;
eax=esi;
eax=eax-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
L18d88ca:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,24);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18d88e3)g_esp=esp;eax=f_18d8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d88f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18d88f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
{u32 b=M32(ebp,40),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,44);
edx=M32(ebp,24);
M32(ebp-0x4u,0)=edi;
M32(ebp,12)=eax;
if((fa!=fb)){goto L18d891f;}
L18d8918:;
edi=esi;
goto L18d89d2;
L18d891f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18d892a;}
L18d8923:;
edi=ebx;
goto L18d89d2;
L18d892a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8966;}
L18d892e:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8966;}
L18d8932:;
edi=edi-ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18d893e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18d894e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=(esi+ebx);
esp-=4;M32(esp,0)=edi;
CP(0x18d895e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,36);
esp=esp+0xcu;
goto L18d89d2;
L18d8966:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d89a0;}
L18d896a:;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18d8976)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,36);
esp=esp+0xcu;
edi=edi-ebx;
eax=eax-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18d8988)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18d8995)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=(esi+ebx);
esp=esp+0xcu;
esi=M32(ebp,36);
goto L18d89d2;
L18d89a0:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8918;}
L18d89a8:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8923;}
L18d89b0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d89b7)g_esp=esp;eax=f_268afb0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x18d89be)g_esp=esp;eax=f_268afb0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d89c5)g_esp=esp;eax=f_268afb0(0,0);esp+=4;
eax=esi;
esp=esp+0x18u;
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(ebx+eax*8);
L18d89d2:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
edx=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18d89ec)g_esp=esp;eax=f_18d7e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
edx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=eax-M32(ebp,44);
ecx=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18d8a0b)g_esp=esp;eax=f_18d7e80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d8a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18d8a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,44);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,12);
{u32 b=M32(ebp,40),a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp,12)=ecx;
edx=M32(ebp,24);
M32(ebp-0x4u,0)=edi;
if((fa!=fb)){goto L18d8a4f;}
L18d8a48:;
edi=esi;
goto L18d8afc;
L18d8a4f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18d8a5a;}
L18d8a53:;
edi=ebx;
goto L18d8afc;
L18d8a5a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8a93;}
L18d8a5e:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8a93;}
L18d8a62:;
edi=edi-ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18d8a6e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8a7e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=(esi+ebx);
esp-=4;M32(esp,0)=edi;
CP(0x18d8a8e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L18d8afc;
L18d8a93:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d8aca;}
L18d8a97:;
esi=esi-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18d8aa3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,36);
esp=esp+0xcu;
edi=edi-ebx;
eax=eax-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18d8ab5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18d8ac2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=(esi+ebx);
goto L18d8afc;
L18d8aca:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8a48;}
L18d8ad2:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8a53;}
L18d8ada:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8ae1)g_esp=esp;eax=f_268af0e(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x18d8ae8)g_esp=esp;eax=f_268af0e(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8aef)g_esp=esp;eax=f_268af0e(0,0);esp+=4;edx=RG(edx);
eax=esi;
esp=esp+0x18u;
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(ebx+eax*4);
L18d8afc:;
esi=M32(ebp,28);
edx=ebx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18d8b17)g_esp=esp;eax=f_18d8550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
ecx=edi;
eax=eax-M32(ebp,44);
edx=M32(ebp,36);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18d8b35)g_esp=esp;eax=f_18d8550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d8b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d8b40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b10u;
esp-=4;M32(esp,0)=0x38dbf80u;
SG(edi);CP(0x18d8b58)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18d8b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d8b60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b0cu;
esp-=4;M32(esp,0)=0x38dbf74u;
SG(edi);CP(0x18d8b78)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18d8b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d8b80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b00u;
esp-=4;M32(esp,0)=0x38dbf98u;
SG(edi);CP(0x18d8b98)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18d8ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d8ba0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d149a4u;
esp-=4;M32(esp,0)=0x38dbf8cu;
SG(edi);CP(0x18d8bb8)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18d8bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d8bc0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b04u;
esp-=4;M32(esp,0)=0x38dbf58u;
SG(edi);CP(0x18d8bd8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18d8be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18d8be0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b14u;
esp-=4;M32(esp,0)=0x38dbfacu;
SG(edi);CP(0x18d8bf8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18d8c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18d8c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e18a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x8cu,0)=edi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x88u,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x84u,0)=eax;
M8(ebp-0x4u,0)=0x2u;
ebx=(ecx+100);
eax=M32(ebx,4);
ecx=(ebp-0x34u);
eax=eax-M32(ebx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x6cu,0)=edi;
M32(ebp-0x68u,0)=eax;
CP(0x18d8c7a)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x34u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=esi;
CP(0x18d8c8c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+8);
esp=esp+0xcu;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x54u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8cd9;}
L18d8c9f:;
esi=M32(ebx,4);
edi=M32(ebx,0);
esi=esi-edi;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d8cc0;}
L18d8caf:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0x18d8cb8)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x54u,0);
M32(ebp-0x5cu,0)=ebx;
goto L18d8cc2;
L18d8cc0:;
ebx=0;
L18d8cc2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18d8cca)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+ebx);
esp=esp+0xcu;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x50u,0)=eax;
L18d8cd9:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4303d28u,0);
M32(ebp-0x68u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d9354;}
L18d8cf5:;
{u32 t=M32(0x4303d1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd0u);
{u32 t=M32(0x4303d18u,0);esp-=4;M32(esp,0)=t;}
CP(0x18d8d0c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x3cefcd8u,0);
edi=0x5u;
M32(ebp-0xa0u,0)=eax;
eax=M32(0x3cefcc4u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(0x3cefcd4u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(0x3cefcd0u,0);
M32(ebp-0x94u,0)=eax;
eax=M32(0x3cefcc8u,0);
{u32 a=M32(0x3cf0b10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=M32(0x3cf0b10u,0);}
ebx=0;
eax=(eax+eax*2);
M32(ebp-0xb8u,0)=ebx;
M32(ebp-0x80u,0)=eax;
eax=M32(0x3cefcc0u,0);
eax=(eax+eax*2);
M32(ebp-0x7cu,0)=eax;
eax=M32(0x3cefcccu,0);
eax=(eax+eax*2);
M32(ebp-0x78u,0)=eax;
eax=M32(0x3cefcdcu,0);
eax=(eax+eax*2);
M32(ebp-0x74u,0)=eax;
eax=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0xbcu,0)=eax;
M32(ebp-0x60u,0)=eax;
M32(ebp-0xb4u,0)=eax;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
esi=(eax+1);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18d8e31;}
L18d8da9:;

L18d8db0:;
eax=M32(ebp+esi*4-0xa4u,0);
eax=eax*ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990bd0u,0)));
g_x0=x0;CP(0x18d8ddf)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp+esi*4-0x84u,0);
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8e01;}
L18d8df1:;
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
ebx=ebx+0x8u;
M32(ebp-0xb8u,0)=ebx;
goto L18d8e20;
L18d8e01:;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0xbcu);
CP(0x18d8e11)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xb4u,0);
ebx=M32(ebp-0xb8u,0);
M32(ebp-0x60u,0)=eax;
L18d8e20:;
ecx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d8db0;}
L18d8e28:;
eax=M32(ebp-0xbcu,0);
M32(ebp-0x14u,0)=eax;
L18d8e31:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,4);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,104);
eax=eax-M32(ecx,100);
ecx=(ebp-0x7cu);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18d8e50)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edi=0;
ebx=ebx-ecx;
M8(ebp-0x4u,0)=0x6u;
esi=M32(ebp-0x7cu,0);
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x40u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d913a;}
L18d8e6c:;

L18d8e70:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d8e88;}
L18d8e74:;
esi=M32(ebp-0x1cu,0);
eax=M32(esi+edi*4,4);
eax=eax-M32(esi+edi*4,0);
{u32 a=eax,b=M32(ecx+edi*8,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9137;}
L18d8e88:;
ecx=M32(ebp-0x68u,0);
eax=M32(0x4303d10u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d93a7;}
L18d8e9c:;
{u8 a=M8(0x3d14b04u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8eb2;}
L18d8ea5:;
ecx=M32(0x4303d20u,0);
eax=M32(0x4303d24u,0);
goto L18d8ec9;
L18d8eb2:;
x0=(V){0,0,0,0};
M64(ebp-0xb0u,0)=v_lo64(x0);
eax=M32(ebp-0xacu,0);
ecx=M32(ebp-0xb0u,0);
L18d8ec9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xa0u);
CP(0x18d8ed6)g_esp=esp;eax=f_81dda0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x8u;
{u32 a=M32(eax,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18d8f4c;}
L18d8ee3:;
{u8 a=M8(0x3d0bb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8f4c;}
L18d8eec:;
ecx=M32(eax,32);
esi=M32(eax,28);
ecx=ecx-esi;
ebx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(eax,100);
eax=M32(eax,104);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3d15d90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8f3d;}
L18d8f1e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d8f38)g_esp=esp;eax=f_1b2c000(ecx,edx);esp+=4;
esp=esp+0x1cu;
goto L18d8fb9;
L18d8f3d:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
goto L18d8fab;
L18d8f4c:;
ecx=M32(eax,20);
esi=M32(eax,16);
ecx=ecx-esi;
ebx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(eax,100);
eax=M32(eax,104);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3d15d90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_18d8f9e(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L18d8f7f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x54u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d8f99)g_esp=esp;eax=f_1b2c000(ecx,edx);esp+=4;
esp=esp+0x1cu;
goto L18d8fb9;
L18d8fab:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d8fb6)g_esp=esp;eax=f_1a34470(ecx,edx);esp+=4;
esp=esp+0x18u;
L18d8fb9:;
{u8 a=M8(0x3d14b14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
ebx=M32(ebp-0x40u,0);
if((fa==fb)){goto L18d8ff0;}
L18d8fc7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d901a;}
L18d8fcb:;
ecx=M32(ebp-0x10u,0);
eax=ecx;
eax=eax-esi;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x1=v_d(eax);
x0=S_mulsd(x0,v_q(M64(0x39900b8u,0)));
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
goto L18d9014;
L18d8ff0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d901a;}
L18d8ff4:;
eax=M32(ebp-0x10u,0);
ecx=esi;
ecx=ecx-eax;
CP(0x18d9000)g_esp=esp;f_18d9400(ecx,0);esp+=4;x0=g_x0;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,v_q(M64(0x39900b8u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
L18d9014:;
if((da>db)){goto L18d901a;}
L18d9016:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18d901c;
L18d901a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L18d901c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d9107;}
L18d9024:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18d9107;}
L18d902c:;
ecx=M32(ebp-0x7cu,0);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
CP(0x18d9043)g_esp=esp;eax=f_c86e00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x28u,0)=eax;
eax=eax-ecx;
M32(ebp-0x5cu,0)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d906c;}
L18d905f:;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
goto L18d9085;
L18d906c:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0x18d9079)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
L18d9085:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d90a5;}
L18d9094:;
M32(eax,0)=0x0u;
eax=eax+0x4u;
M32(ebp-0x88u,0)=eax;
goto L18d90c4;
L18d90a5:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0x18d90b5)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x84u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x88u,0);
L18d90c4:;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10u,0)=esi;
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0xa0u,0);
eax=ecx;
edx=M32(ebp-0x9cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L18d90f6;}
L18d90e0:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18d90f3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L18d90f6:;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x4u,0)=0x6u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d9137;}
L18d90ff:;
ecx=M32(ebp-0x14u,0);
goto L18d8e70;
L18d9107:;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0xa0u,0);
eax=ecx;
edx=M32(ebp-0x9cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L18d9133;}
L18d911d:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18d9130)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L18d9133:;
M8(ebp-0x4u,0)=0x6u;
L18d9137:;
esi=M32(ebp-0x7cu,0);
L18d913a:;
eax=M32(ebp-0x8cu,0);
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0xb0u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0xb0u);
M32(ebp-0xacu,0)=ecx;
ecx=(ebx+112);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x18d91d6)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+124);
SG(ebx);CP(0x18d91e2)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+136);
SG(ebx);CP(0x18d91f1)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xb0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d9231;}
L18d91fb:;
eax=M32(ebp-0xa8u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9220;}
L18d920f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d9220:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x18d922a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L18d9231:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d926b;}
L18d9238:;
eax=M32(ebp-0x68u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d925a;}
L18d9249:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d925a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x18d9264)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L18d926b:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d92a5;}
L18d9272:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9294;}
L18d9283:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d9294:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x18d929e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L18d92a5:;
ecx=ebx;
SG(ebx);CP(0x18d92ac)g_esp=esp;eax=f_14134f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d92e3;}
L18d92b4:;
eax=M32(ebp-0x74u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d92d6;}
L18d92c5:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d92d6:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x18d92e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18d92e3:;
edx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d931d;}
L18d92ee:;
eax=M32(ebp-0x60u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9310;}
L18d92ff:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d9310:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x18d931a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18d931d:;
M8(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18d933e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18d9354:;
esp-=4;M32(esp,0)=0x4303d28u;
CP(0x18d935e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4303d28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d8cf5;}
L18d936e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38dbfa4u;
esp-=4;M32(esp,0)=0x37b8a8cu;
M8(ebp-0x4u,0)=0x3u;
CP(0x18d9383)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x4303d18u,0)=eax;
M32(0x4303d1cu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x4303d28u;
CP(0x18d939f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L18d8cf5;
L18d93a7:;
esp-=4;M32(esp,0)=0x4303d10u;
CP(0x18d93b1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4303d10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d8e9c;}
L18d93c1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x38dbfc8u;
M8(ebp-0x4u,0)=0x7u;
ecx=0x37b8a8cu;
CP(0x18d93d8)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4303d10u;
M32(0x4303d20u,0)=eax;
M32(0x4303d24u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
CP(0x18d93f1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L18d8e9c;
L18d93f9:;
SG(ebx);SG(edi);CP(0x18d93fe)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18d93fe);
}
u32 f_18d8f9e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L18d8f9e;
L18d8e70:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d8e88;}
L18d8e74:;
esi=M32(ebp-0x1cu,0);
eax=M32(esi+edi*4,4);
eax=eax-M32(esi+edi*4,0);
{u32 a=eax,b=M32(ecx+edi*8,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9137;}
L18d8e88:;
ecx=M32(ebp-0x68u,0);
eax=M32(0x4303d10u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18d93a7;}
L18d8e9c:;
{u8 a=M8(0x3d14b04u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8eb2;}
L18d8ea5:;
ecx=M32(0x4303d20u,0);
eax=M32(0x4303d24u,0);
goto L18d8ec9;
L18d8eb2:;
x0=(V){0,0,0,0};
M64(ebp-0xb0u,0)=v_lo64(x0);
eax=M32(ebp-0xacu,0);
ecx=M32(ebp-0xb0u,0);
L18d8ec9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xa0u);
CP(0x18d8ed6)g_esp=esp;eax=f_81dda0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x8u;
{u32 a=M32(eax,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18d8f4c;}
L18d8ee3:;
{u8 a=M8(0x3d0bb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8f4c;}
L18d8eec:;
ecx=M32(eax,32);
esi=M32(eax,28);
ecx=ecx-esi;
ebx=M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(eax,100);
eax=M32(eax,104);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3d15d90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8f3d;}
L18d8f1e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d8f38)g_esp=esp;eax=f_1b2c000(ecx,edx);esp+=4;
esp=esp+0x1cu;
goto L18d8fb9;
L18d8f3d:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
goto L18d8fab;
L18d8f4c:;
ecx=M32(eax,20);
esi=M32(eax,16);
ecx=ecx-esi;
ebx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(eax,100);
eax=M32(eax,104);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3d15d90u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d8f9e;}
L18d8f7f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x54u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d8f99)g_esp=esp;eax=f_1b2c000(ecx,edx);esp+=4;
esp=esp+0x1cu;
goto L18d8fb9;
L18d8f9e:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x3dcccccdu;
{u32 t=M32(ebx+edi*8,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x54u;
L18d8fab:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18d8fb6)g_esp=esp;eax=f_1a34470(ecx,edx);esp+=4;
esp=esp+0x18u;
L18d8fb9:;
{u8 a=M8(0x3d14b14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
ebx=M32(ebp-0x40u,0);
if((fa==fb)){goto L18d8ff0;}
L18d8fc7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d901a;}
L18d8fcb:;
ecx=M32(ebp-0x10u,0);
eax=ecx;
eax=eax-esi;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x1=v_d(eax);
x0=S_mulsd(x0,v_q(M64(0x39900b8u,0)));
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
goto L18d9014;
L18d8ff0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d901a;}
L18d8ff4:;
eax=M32(ebp-0x10u,0);
ecx=esi;
ecx=ecx-eax;
CP(0x18d9000)g_esp=esp;f_18d9400(ecx,0);esp+=4;x0=g_x0;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,v_q(M64(0x39900b8u,0)));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
L18d9014:;
if((da>db)){goto L18d901a;}
L18d9016:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18d901c;
L18d901a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L18d901c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d9107;}
L18d9024:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18d9107;}
L18d902c:;
ecx=M32(ebp-0x7cu,0);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
CP(0x18d9043)g_esp=esp;eax=f_c86e00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x28u,0)=eax;
eax=eax-ecx;
M32(ebp-0x5cu,0)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d906c;}
L18d905f:;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x30u,0)=ecx;
goto L18d9085;
L18d906c:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0x18d9079)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
L18d9085:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x10u,0)=0x0u;
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18d90a5;}
L18d9094:;
M32(eax,0)=0x0u;
eax=eax+0x4u;
M32(ebp-0x88u,0)=eax;
goto L18d90c4;
L18d90a5:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0x18d90b5)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x84u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x88u,0);
L18d90c4:;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x10u,0)=esi;
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0xa0u,0);
eax=ecx;
edx=M32(ebp-0x9cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L18d90f6;}
L18d90e0:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18d90f3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L18d90f6:;
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x4u,0)=0x6u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18d9137;}
L18d90ff:;
ecx=M32(ebp-0x14u,0);
goto L18d8e70;
L18d9107:;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0xa0u,0);
eax=ecx;
edx=M32(ebp-0x9cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L18d9133;}
L18d911d:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18d9130)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
L18d9133:;
M8(ebp-0x4u,0)=0x6u;
L18d9137:;
esi=M32(ebp-0x7cu,0);
eax=M32(ebp-0x8cu,0);
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x5cu,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0xb0u,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0xb0u);
M32(ebp-0xacu,0)=ecx;
ecx=(ebx+112);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x18d91d6)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+124);
SG(ebx);CP(0x18d91e2)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+136);
SG(ebx);CP(0x18d91f1)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xb0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d9231;}
L18d91fb:;
eax=M32(ebp-0xa8u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9220;}
L18d920f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d9220:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x18d922a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L18d9231:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d926b;}
L18d9238:;
eax=M32(ebp-0x68u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d925a;}
L18d9249:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d925a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x18d9264)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L18d926b:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d92a5;}
L18d9272:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9294;}
L18d9283:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d9294:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x18d929e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
L18d92a5:;
ecx=ebx;
SG(ebx);CP(0x18d92ac)g_esp=esp;eax=f_14134f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d92e3;}
L18d92b4:;
eax=M32(ebp-0x74u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d92d6;}
L18d92c5:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d92d6:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x18d92e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18d92e3:;
edx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18d931d;}
L18d92ee:;
eax=M32(ebp-0x60u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18d9310;}
L18d92ff:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18d93f9;}
L18d9310:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x18d931a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18d931d:;
M8(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18d933e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L18d93a7:;
esp-=4;M32(esp,0)=0x4303d10u;
CP(0x18d93b1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4303d10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18d8e9c;}
L18d93c1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x38dbfc8u;
M8(ebp-0x4u,0)=0x7u;
ecx=0x37b8a8cu;
CP(0x18d93d8)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4303d10u;
M32(0x4303d20u,0)=eax;
M32(0x4303d24u,0)=edx;
M8(ebp-0x4u,0)=0x6u;
CP(0x18d93f1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L18d8e9c;
L18d93f9:;
SG(ebx);SG(edi);CP(0x18d93fe)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18d93fe);
}
u32 f_18d9400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L18d9400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x0=S_andps(x0,MV(0x399a950u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_18d9420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L18d9420:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
x0=v_d(M32(ebx,24));
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(ebx,16)));
M32(esp,4)=0x7f800000u;
x1=x0;
M32(ebp-0x4u,0)=x0[0];
x1=S_andps(x1,MV(0x399a940u,0));
M32(ebp-0xcu,0)=x1[0];
M32(esp,0)=x1[0];
CP(0x18d946c)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx,28));
x0=S_mulss(x0,v_d(M32(ebx,16)));
M32(esp,4)=0x7f800000u;
x1=v_d(M32(ebx,20));
x1=S_mulss(x1,v_d(M32(ebx,24)));
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebx,8));
x0=S_mulss(x0,v_d(M32(ebx,32)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x10u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_addss(x2,x1);
M32(ebp-0x8u,0)=x0[0];
M32(esp,0)=x0[0];
M32(ebp-0x14u,0)=x2[0];
CP(0x18d94cf)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx,12));
x0=S_mulss(x0,v_d(M32(ebx,32)));
M32(esp,4)=0x7f800000u;
x1=v_d(M32(ebx,36));
x1=S_mulss(x1,v_d(M32(ebx,8)));
MF(ebp-0xcu,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0xcu,0));
x2=S_subss(x2,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_addss(x2,x1);
M32(ebp-0xcu,0)=x0[0];
M32(esp,0)=x0[0];
M32(ebp-0x8u,0)=x2[0];
CP(0x18d9532)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x14u,0));
esp=esp+0x8u;
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x4u,0));
M32(ebp-0x18u,0)=x1[0];
eax=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=x0[0];
edx=M32(ebp-0x14u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d9580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L18d9580:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,64);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,68);
{u32 t=M32(ebx,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
CP(0x18d95ba)g_esp=esp;eax=f_18d9420(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,8));
esp=esp+0x18u;
M32(ebp-0x20u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x1cu,0)=edx;
M32(esp,4)=0x7f800000u;
x1=x0;
M32(ebp-0x4u,0)=x0[0];
x1=S_andps(x1,MV(0x399a940u,0));
M32(ebp-0xcu,0)=x1[0];
M32(esp,0)=x1[0];
CP(0x18d95f3)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(ebx,76);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(ebx,8));
{u32 t=M32(ebx,72);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebx,12));
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
esp-=4;M32(esp,0)=edi;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
edi=M32(ebx,20);
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,v_d(M32(ebp-0xcu,0)));
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,16);
x1=S_addss(x1,x0);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
x2=S_addss(x2,x1);
M32(ebp-0x18u,0)=x2[0];
CP(0x18d9644)g_esp=esp;eax=f_18d9420(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,32));
esp=esp+0x20u;
M32(ebp-0x20u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x1cu,0)=edx;
M32(esp,4)=0x7f800000u;
M32(ebp-0x14u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x8u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d967a)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx,36));
x0=S_mulss(x0,v_d(M32(ebp-0x20u,0)));
M32(esp,4)=0x7f800000u;
x1=v_d(M32(ebx,32));
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
MF(ebp-0xcu,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0xcu,0));
x2=S_subss(x2,v_d(M32(ebp-0x8u,0)));
x0=S_addss(x0,x1);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0xcu,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d96dd)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(ebp-0x18u,0));
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,x1);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18d971e)g_esp=esp;eax=f_18d9420(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebx,56));
esp=esp+0x20u;
M32(ebp-0x10u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0xcu,0)=edx;
M32(esp,4)=0x7f800000u;
M32(ebp-0x8u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x14u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9754)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebx,60));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(esp,4)=0x7f800000u;
x1=v_d(M32(ebx,56));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x18u,0));
x2=S_subss(x2,v_d(M32(ebp-0x14u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x8u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_addss(x2,x1);
M32(ebp-0x14u,0)=x0[0];
M32(esp,0)=x0[0];
M32(ebp-0xcu,0)=x2[0];
CP(0x18d97b7)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0xcu,0));
esp=esp+0x8u;
x1=S_addss(x1,v_d(M32(ebp-0x1cu,0)));
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x18u,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x8u,0));
M32(ebp-0x20u,0)=x1[0];
eax=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=x0[0];
edx=M32(ebp-0x1cu,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d9800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L18d9800:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
edi=edx;
M32(ebp-0x8u,0)=ecx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x18d9861)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=eax;
esp=esp+0x44u;
eax=M32(ebp-0x8u,0);
M32(ebp-0x20u,0)=edx;
M32(esp,0)=0x7f800000u;
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=x1[0];
x1=x0;
M32(ebp-0x4u,0)=x0[0];
x1=S_andps(x1,MV(0x399a940u,0));
M32(ebp-0x10u,0)=x1[0];
M32(esp,0)=x1[0];
CP(0x18d98ae)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
eax=M32(ebx,12);
x1=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
MF(ebp-0xcu,0)=(float)ST(0);fp_pop();
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp-0xcu,0));
x1=S_addss(x1,x0);
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
x2=S_subss(x2,v_d(M32(ebp-0x10u,0)));
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
x2=S_addss(x2,x1);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=x2[0];
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x18d9925)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,0));
esp=esp+0x50u;
x1=v_d(M32(edi,4));
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0xcu,0)=x1[0];
esp=esp-0x8u;
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,x0);
M32(esp,4)=0x7f800000u;
x0=x1;
M32(ebp-0x1cu,0)=x1[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x14u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9973)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x28u,0));
x1=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(esp,4)=0x7f800000u;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x18u,0));
x2=S_subss(x2,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x4u,0));
x1=S_addss(x1,v_d(M32(ebp-0x1cu,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x4u,0)=x1[0];
x2=S_addss(x2,x0);
x0=x1;
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x18u,0)=x0[0];
M32(esp,0)=x0[0];
M32(ebp-0x14u,0)=x2[0];
CP(0x18d99d9)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
eax=M32(ebx,12);
x1=v_d(M32(ebp-0x20u,0));
x1=S_addss(x1,v_d(M32(ebp-0x14u,0)));
MF(ebp-0x1cu,0)=(float)ST(0);fp_pop();
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0x1cu,0));
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,x1);
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=x0[0];
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x18d9a42)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esi,4));
esp=esp+0x50u;
x0=v_d(M32(esi,0));
esp=esp-0x8u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,x0);
M32(esp,4)=0x7f800000u;
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x28u,0)=edx;
x0=x1;
M32(ebp-0x10u,0)=x1[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x1cu,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9a90)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x20u,0));
x2=S_subss(x2,v_d(M32(ebp-0x1cu,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(esp,4)=0x7f800000u;
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x14u,0)));
x0=S_addss(x0,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x1cu,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9af3)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(ebp-0xcu,0));
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0x20u,0));
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,x1);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=x0[0];
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
CP(0x18d9b59)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x2cu,0)=eax;
esp=esp+0x50u;
eax=M32(ebx,12);
esp=esp-0x8u;
M32(ebp-0x28u,0)=edx;
x0=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
M32(esp,4)=0x7f800000u;
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x1cu,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9ba6)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x18u,0));
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
M32(esp,4)=0x7f800000u;
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x20u,0));
x2=S_subss(x2,v_d(M32(ebp-0x1cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x8u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_addss(x2,x1);
M32(ebp-0x1cu,0)=x0[0];
M32(esp,0)=x0[0];
M32(ebp-0x18u,0)=x2[0];
CP(0x18d9c09)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
esp=esp+0x8u;
x0=v_d(M32(ebp-0x20u,0));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x1=v_d(M32(ebp-0x18u,0));
x1=S_addss(x1,v_d(M32(ebp-0x10u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x8u,0));
M32(ebp-0x2cu,0)=x1[0];
eax=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=x0[0];
edx=M32(ebp-0x28u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18d9c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
L18d9c50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
esp=esp-0x8u;
x0=v_d(M32(esi,4));
x1=v_d(M32(edi,4));
x2=v_d(M32(esi,0));
M32(ebp-0x1cu,0)=x1[0];
x1=x2;
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(edi,0));
x1=S_mulss(x1,x0);
M32(esp,4)=0x7f800000u;
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x4u,0)=x1[0];
x1=S_andps(x1,MV(0x399a940u,0));
M32(ebp-0xcu,0)=x1[0];
M32(esp,0)=x1[0];
CP(0x18d9cc2)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
M32(esp,4)=0x7f800000u;
x1=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x1cu,0)));
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,v_d(M32(ebp-0xcu,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(edi,12));
M32(ebp-0x8u,0)=x1[0];
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(esi,12));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x24u,0)=x2[0];
x2=v_d(M32(esi,8));
x1=x2;
M32(ebp-0xcu,0)=x2[0];
x1=S_mulss(x1,x0);
x0=x1;
M32(ebp-0x20u,0)=x1[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x18u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9d4d)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x14u,0));
x2=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(esp,4)=0x7f800000u;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
MF(ebp-0x1cu,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
x1=S_addss(x1,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x1cu,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9db0)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x24u,0));
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
x2=v_d(M32(esi,16));
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x20u,0));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
M32(ebp-0x14u,0)=x2[0];
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edi,16));
x1=v_d(M32(edi,20));
M32(ebp-0x10u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x0);
M32(esp,4)=0x7f800000u;
M32(ebp-0x18u,0)=x0[0];
x0=x1;
M32(ebp-0x8u,0)=x1[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x20u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9e2d)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x18u,0)));
M32(esp,4)=0x7f800000u;
x2=v_d(M32(ebp-0x14u,0));
x2=S_mulss(x2,v_d(M32(ebp-0x10u,0)));
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x24u,0));
x1=S_subss(x1,v_d(M32(ebp-0x20u,0)));
x0=S_addss(x0,x2);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x8u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x20u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9e90)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_addss(x0,v_d(M32(ebp-0xcu,0)));
x2=v_d(M32(esi,24));
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x24u,0));
x1=S_subss(x1,v_d(M32(ebp-0x20u,0)));
M32(esp,4)=0x7f800000u;
M32(ebp-0x10u,0)=x2[0];
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,28));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,28));
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(edi,24));
x0=x1;
M32(ebp-0x1cu,0)=x1[0];
x0=S_mulss(x0,x2);
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
M32(ebp-0x20u,0)=x0[0];
M32(esp,0)=x0[0];
CP(0x18d9f0a)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x1cu,0));
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
M32(esp,4)=0x7f800000u;
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x24u,0));
x2=S_subss(x2,v_d(M32(ebp-0x20u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_addss(x2,x1);
M32(ebp-0x20u,0)=x0[0];
M32(esp,0)=x0[0];
M32(ebp-0x1cu,0)=x2[0];
CP(0x18d9f6d)g_esp=esp;eax=f_26bdaae(ecx,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(ebp-0x1cu,0));
esp=esp+0x8u;
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x24u,0));
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x4u,0));
M32(ebp-0x28u,0)=x1[0];
eax=M32(ebp-0x28u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebp-0x24u,0)=x0[0];
edx=M32(ebp-0x24u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18d9fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18d9fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xbcu;
{u32 a=M32(0x41dbb74u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L18da69c;}
L18d9fda:;
x4=v_d(M32(0x398fe6cu,0));
ecx=0;
x6=v_d(M32(0x398fc00u,0));
x1=x4;
x5=v_d(M32(0x39905bcu,0));
x2=x4;
M32(esp,44)=x4[0];
x3=x4;
M32(0x3ef6ce8u,0)=x1[0];

L18da010:;
x0=x3;
x2=S_mulss(x2,x6);
edx=ecx;
x3=S_addss(x3,x0);
M32(0x3ef6cdcu,0)=x2[0];
M32(0x3ef6cf0u,0)=x3[0];
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr==0)){goto L18da03e;}
L18da032:;
x1=S_mulss(x1,x5);
M32(0x3ef6ce8u,0)=x1[0];
L18da03e:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18da15f;}
L18da052:;
x3=S_addss(x3,x3);
x2=S_mulss(x2,x6);
esi=(ecx-0x1u);
M32(0x3ef6cdcu,0)=x2[0];
M32(0x3ef6cf0u,0)=x3[0];
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr==0)){goto L18da07e;}
L18da072:;
x1=S_mulss(x1,x5);
M32(0x3ef6ce8u,0)=x1[0];
L18da07e:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18da15e;}
L18da092:;
x2=S_mulss(x2,x6);
x3=S_addss(x3,x3);
M32(0x3ef6cdcu,0)=x2[0];
M32(0x3ef6cf0u,0)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18da0ba;}
L18da0ae:;
x1=S_mulss(x1,x5);
M32(0x3ef6ce8u,0)=x1[0];
L18da0ba:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18da159;}
L18da0ce:;
x2=S_mulss(x2,x6);
x3=S_addss(x3,x3);
M32(0x3ef6cdcu,0)=x2[0];
M32(0x3ef6cf0u,0)=x3[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18da0f6;}
L18da0ea:;
x1=S_mulss(x1,x5);
M32(0x3ef6ce8u,0)=x1[0];
L18da0f6:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18da154;}
L18da106:;
x2=S_mulss(x2,x6);
x3=S_addss(x3,x3);
M32(0x3ef6cdcu,0)=x2[0];
M32(0x3ef6cf0u,0)=x3[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18da12e;}
L18da122:;
x1=S_mulss(x1,x5);
M32(0x3ef6ce8u,0)=x1[0];
L18da12e:;
x0=x2;
x0=S_addss(x0,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18da14f;}
L18da13e:;
ecx=ecx+0x5u;
{u32 a=ecx,b=0x1f4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18da010;}
L18da14d:;
goto L18da15f;
L18da14f:;
ecx=ecx+0x4u;
goto L18da15f;
L18da154:;
ecx=ecx+0x3u;
goto L18da15f;
L18da159:;
ecx=ecx+0x2u;
goto L18da15f;
L18da15e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L18da15f:;
{u32 a=ecx,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18da18a;}
L18da167:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18da2c1;}
L18da174:;
M32(esp,44)=0x3b48ae0u;
eax=M32(esp,44);
eax=eax-0x26cb10u;
goto L18da2b0;
L18da18a:;
x1=S_addss(x1,x4);
M32(esp,56)=x4[0];
x0=x4;
esi=0;
M32(0x3ef6cfcu,0)=x0[0];
M32(0x3ef6ce8u,0)=x1[0];

L18da1b0:;
x0=S_mulss(x0,v_d(M32(0x398f9b4u,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,56)=x0[0];
fp_push((double)MF(esp,56));
MF(esp,0)=(float)ST(0);fp_pop();
M32(esp,40)=x0[0];
CP(0x18da1d1)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18da22a;}
L18da1da:;
x0=v_d(M32(esp,56));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,56)=x0[0];
M32(0x3ef6cfcu,0)=x0[0];
x0=v_d(M32(esp,36));
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18da1b0;}
L18da205:;
if((fa!=fb)){goto L18da22a;}
L18da207:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18da2c1;}
L18da214:;
M32(esp,36)=0x3ba2924u;
eax=M32(esp,36);
eax=eax-0x2c6874u;
goto L18da2b0;
L18da22a:;
x0=v_d(M32(0x398fe6cu,0));
esi=0;
M32(0x3ef6d00u,0)=x0[0];

L18da240:;
x0=S_mulss(x0,v_d(M32(0x3990aa0u,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,56)=x0[0];
fp_push((double)MF(esp,56));
MF(esp,0)=(float)ST(0);fp_pop();
M32(esp,40)=x0[0];
CP(0x18da261)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L18da2c9;}
L18da269:;
x0=v_d(M32(esp,44));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(0x39905bcu,0)));
M32(esp,44)=x0[0];
M32(0x3ef6d00u,0)=x0[0];
x0=v_d(M32(esp,36));
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18da240;}
L18da294:;
if((fa!=fb)){goto L18da2c9;}
L18da296:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18da2c1;}
L18da29f:;
M32(esp,36)=0x3be7fdau;
eax=M32(esp,36);
eax=eax-0x30bf2au;
L18da2b0:;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18da2be)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18da2c1:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18da2c9:;
eax=0;

L18da2d0:;
M32(esp+eax*8,64)=0x3f800000u;
M32(esp+eax*8,68)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18da2d0;}
L18da2e6:;
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esi=M32(esp,68);
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,92);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18da30c)g_esp=esp;eax=f_18d9420(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
M32(esp,76)=edx;
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(esp,80));
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
M32(esp,80)=eax;
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
M32(0x3ef6cf8u,0)=x0[0];
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,164);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18da39f)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x68u;
M32(esp,56)=eax;
eax=(esp+160);
M32(esp,60)=edx;
x0=v_d(M32(esp,60));
edx=(esp+96);
ecx=(esp+64);
M32(0x3ef6cd8u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
CP(0x18da3d5)g_esp=esp;eax=f_18d9800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,56)=edx;
ecx=(esp+72);
x0=v_d(M32(esp,56));
edx=(esp+104);
esp=esp+0x8u;
M32(esp,44)=eax;
M32(0x3ef6ce4u,0)=x0[0];
CP(0x18da3fb)g_esp=esp;eax=f_18d9c50(ecx,edx);esp+=4;edx=RG(edx);
x1=v_d(M32(0x3ef6cdcu,0));
ecx=0;
x2=MV(0x3994d50u,0);
x4=(V){0,0,0,0};
x3=MV(0x3994da0u,0);
x5=MV(0x399e390u,0);
M32(esp,40)=edx;
x0=v_d(M32(esp,40));
M32(esp,36)=eax;
M32(0x3ef6ce0u,0)=x0[0];
x1=S_shufps(x1,x1,0);

L18da440:;
x0=v_d(ecx);
eax=(ecx+4);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x2);
x0=S_pand(x0,x3);
x0=S_pcmpeqd(x0,x4);
x0=S_pandn(x0,x5);
x0=S_andps(x0,x1);
M32(esp+ecx*8,68)=x0[0];
x0=S_shufps(x0,x0,229);
M32(esp+ecx*8,76)=x0[0];
x0=S_unpckhps(x0,x0);
M32(esp+ecx*8,84)=x0[0];
x0=S_unpckhps(x0,x0);
M32(esp+ecx*8,92)=x0[0];
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x2);
x0=S_pand(x0,x3);
x0=S_pcmpeqd(x0,x4);
x0=S_pandn(x0,x5);
x0=S_andps(x0,x1);
M32(esp+ecx*8,100)=x0[0];
x0=S_shufps(x0,x0,229);
M32(esp+ecx*8,108)=x0[0];
x0=S_unpckhps(x0,x0);
M32(esp+ecx*8,116)=x0[0];
x0=S_unpckhps(x0,x0);
M32(esp+ecx*8,124)=x0[0];
ecx=ecx+0x8u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18da440;}
L18da4cb:;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
edx=(esp+104);
ecx=(esp+72);
CP(0x18da4e8)g_esp=esp;eax=f_18d9800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,48)=edx;
esp=esp+0x8u;
x0=v_d(M32(esp,40));
M32(esp,36)=eax;
eax=0;
M32(0x3ef6cecu,0)=x0[0];
x0=v_d(M32(0x3ef6cdcu,0));

L18da510:;
M32(esp+eax*8,68)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18da510;}
L18da51c:;
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,132);esp-=4;M32(esp,0)=t;}
CP(0x18da59f)g_esp=esp;eax=f_18d9580(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,112)=edx;
esp=esp+0x48u;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,40));
M32(esp,36)=eax;
M32(0x3ef6cf4u,0)=x0[0];
if((fa==fb)){goto L18da692;}
L18da5c5:;
x0=v_d(M32(esp,44));
esp=esp-0x50u;
x0=S_cvtps2pd(x0,x0);
M32(esp,116)=0x3c8b5b2u;
eax=M32(esp,116);
eax=eax-0x3af49au;
M64(esp,72)=v_lo64(x0);
x0=v_d(M32(esp,136));
x0=S_cvtps2pd(x0,x0);
M64(esp,64)=v_lo64(x0);
x0=v_d(M32(0x3ef6cecu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,56)=v_lo64(x0);
x0=v_d(M32(0x3ef6ce4u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,48)=v_lo64(x0);
x0=v_d(M32(0x3ef6cf4u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,40)=v_lo64(x0);
x0=v_d(M32(0x3ef6cd8u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(0x3ef6cf8u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(0x3ef6ce0u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(0x3ef6ce8u,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(0x3ef6cdcu,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18da68f)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x58u;
L18da692:;
M32(0x41dbb74u,0)=0x1u;
L18da69c:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18da6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18da6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x7=v_d(M32(0x3ef6ce8u,0));
x4=x2;
x0=x4;
x1=x3;
x0=S_mulss(x0,x7);
x6=x4;
x6=S_mulss(x6,x3);
x2=S_subss(x2,x0);
x2=S_addss(x2,x0);
x0=x3;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x4=S_subss(x4,x2);
x1=S_addss(x1,x0);
x5=x1;
x3=S_subss(x3,x1);
x5=S_mulss(x5,x2);
x1=S_mulss(x1,x4);
x5=S_subss(x5,x6);
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x4);
x4=v_d(M32(ebp,8));
x5=S_addss(x5,x1);
x2=x4;
x5=S_addss(x5,x0);
x0=x4;
x0=S_mulss(x0,x7);
x2=S_subss(x2,x0);
x5=S_addss(x5,x3);
x3=v_d(M32(ebp,12));
x1=x3;
x2=S_addss(x2,x0);
x0=x3;
x0=S_mulss(x0,x7);
M32(ebp-0x4u,0)=x5[0];
x5=x4;
x5=S_mulss(x5,x3);
x1=S_subss(x1,x0);
x4=S_subss(x4,x2);
M32(ebp-0x8u,0)=x5[0];
x1=S_addss(x1,x0);
x7=x1;
x3=S_subss(x3,x1);
x7=S_mulss(x7,x2);
x1=S_mulss(x1,x4);
x7=S_subss(x7,x5);
x0=x3;
x0=S_mulss(x0,x2);
x2=x5;
x3=S_mulss(x3,x4);
x4=x6;
x7=S_addss(x7,x1);
x2=S_mulss(x2,x6);
M32(ecx,0)=x2[0];
x7=S_addss(x7,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x4=S_subss(x4,x0);
x7=S_addss(x7,x3);
x3=x6;
x4=S_addss(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
M32(ebp,8)=x7[0];
x7=x5;
x7=S_subss(x7,x0);
x3=S_subss(x3,x4);
x7=S_addss(x7,x0);
x1=x7;
x5=S_subss(x5,x7);
x1=S_mulss(x1,x4);
x0=x7;
x0=S_mulss(x0,x3);
x1=S_subss(x1,x2);
M32(ebp-0xcu,0)=x5[0];
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x3);
eax=0x8u;
x1=S_addss(x1,x0);
M32(ecx,4)=x1[0];
x1=v_d(M32(ebp,8));
x0=x1;
x6=S_mulss(x6,x1);
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x5=x1;
M32(ebp,12)=x6[0];
M32(ecx,8)=x6[0];
x6=x1;
x5=S_subss(x5,x0);
x5=S_addss(x5,x0);
x1=x5;
x6=S_subss(x6,x5);
x1=S_mulss(x1,x4);
x0=x5;
x0=S_mulss(x0,x3);
x1=S_subss(x1,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x4);
x4=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
M32(ecx,12)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x0=x1;
x4=S_mulss(x4,x1);
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x3=x1;
x2=x1;
x1=x7;
M32(ecx,16)=x4[0];
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x1=S_mulss(x1,x3);
x2=S_subss(x2,x3);
x1=S_subss(x1,x4);
x4=v_d(M32(ebp-0xcu,0));
x7=S_mulss(x7,x2);
x0=x4;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x7);
x4=S_mulss(x4,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_addss(x1,x4);
M32(ecx,24)=x0[0];
M32(ecx,20)=x1[0];
x1=x5;
x1=S_mulss(x1,x3);
x5=S_mulss(x5,x2);
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x6=S_mulss(x6,x2);
x1=S_addss(x1,x5);
x1=S_addss(x1,x0);
x1=S_addss(x1,x6);
M32(ecx,28)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18da910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18da910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
x6=v_d(M32(0x3ef6ce8u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x4=v_d(M32(edx,0));
x0=x4;
eax=M32(ebp,16);
x0=S_mulss(x0,x6);
x1=x4;
x3=v_d(M32(esi,4));
x2=x4;
x7=v_d(M32(eax,8));
x5=x3;
x1=S_subss(x1,x0);
x2=S_mulss(x2,x3);
M32(ebp-0x8u,0)=x7[0];
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,0)=x4[0];
M32(ebp-0x4u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x4u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,4)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x2=S_subss(x2,x0);
M32(ecx,8)=x3[0];
x2=S_addss(x2,x0);
x0=x7;
x1=S_mulss(x1,x2);
x4=S_subss(x4,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x1=S_addss(x1,x6);
x0=S_mulss(x0,x2);
x6=v_d(M32(0x3ef6ce8u,0));
x7=S_mulss(x7,x4);
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,12)=x1[0];
x4=v_d(M32(edx,0));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x3=v_d(M32(esi,8));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,4));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,16)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,20)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,24)=x3[0];
x2=S_addss(x2,x0);
x4=S_subss(x4,x2);
x1=S_mulss(x1,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x1=S_addss(x1,x6);
x0=x7;
x0=S_mulss(x0,x2);
x6=v_d(M32(0x3ef6ce8u,0));
x7=S_mulss(x7,x4);
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,28)=x1[0];
x4=v_d(M32(edx,4));
x3=v_d(M32(esi,8));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,0));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,32)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,36)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,40)=x3[0];
x2=S_addss(x2,x0);
x1=S_mulss(x1,x2);
x4=S_subss(x4,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x0=x7;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x6);
x7=S_mulss(x7,x4);
x6=v_d(M32(0x3ef6ce8u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,44)=x1[0];
x4=v_d(M32(edx,4));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x3=v_d(M32(esi,0));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,8));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,48)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,52)=x1[0];
x1=x6;
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,56)=x3[0];
x2=S_addss(x2,x0);
x4=S_subss(x4,x2);
x1=S_mulss(x1,x2);
x0=x7;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x6);
x6=v_d(M32(0x3ef6ce8u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,60)=x1[0];
x4=v_d(M32(edx,8));
x3=v_d(M32(esi,0));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,4));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,64)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,68)=x1[0];
x4=S_addss(x4,x2);
x0=x4;
x2=x4;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
x3=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=S_subss(x2,x0);
M32(ecx,72)=x3[0];
x2=S_addss(x2,x0);
x4=S_subss(x4,x2);
x1=x6;
x0=x7;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x6);
x6=v_d(M32(0x3ef6ce8u,0));
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,76)=x1[0];
x4=v_d(M32(edx,8));
x4=S_xorps(x4,MV(0x399a9d0u,0));
x3=v_d(M32(esi,4));
x0=x4;
x0=S_mulss(x0,x6);
x1=x4;
x7=v_d(M32(eax,0));
x5=x3;
x2=x3;
M32(ebp-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
M32(ebp,12)=x2[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
M32(ebp,8)=x1[0];
x4=S_subss(x4,x1);
x5=S_addss(x5,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ebp,16)=x4[0];
x4=x2;
x4=S_mulss(x4,x7);
x3=S_subss(x3,x5);
M32(ecx,80)=x4[0];
M32(ebp-0x8u,0)=x3[0];
x3=x2;
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,x6);
x6=x7;
x6=S_subss(x6,x0);
x2=S_subss(x2,x3);
x6=S_addss(x6,x0);
x1=x6;
x7=S_subss(x7,x6);
x1=S_mulss(x1,x3);
x0=x6;
x0=S_mulss(x0,x2);
x1=S_subss(x1,x4);
x4=x5;
x4=S_mulss(x4,v_d(M32(ebp,8)));
x5=S_mulss(x5,v_d(M32(ebp,16)));
x4=S_subss(x4,v_d(M32(ebp,12)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x5);
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x4=S_addss(x4,x0);
M32(ecx,84)=x1[0];
x4=S_addss(x4,x2);
x3=x4;
x0=x4;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
x2=x4;
x0=S_mulss(x0,v_d(M32(0x3ef6ce8u,0)));
M32(ecx,88)=x3[0];
x2=S_subss(x2,x0);
x2=S_addss(x2,x0);
x1=x6;
x0=x7;
eax=0x18u;
esi=M32(esp,0);esp+=4;
x1=S_mulss(x1,x2);
x4=S_subss(x4,x2);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x3);
x6=S_mulss(x6,x4);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x6);
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
M32(ecx,92)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18db110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L18db110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,16);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp=esp-0x8u;
x2=v_d(M32(edx,0));
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(edi,12));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp,12);
M32(esp,0)=x0[0];
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18db14b)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
ecx=(ecx+esi*4);
x0=v_d(M32(eax,12));
eax=M32(ebp,12);
M32(esp,0)=x0[0];
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18db180)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18db1b8)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18db1e9)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18db21a)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18db252)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
x2=v_d(M32(edx,4));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18db28a)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18db2bb)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18db2ec)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18db324)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18db35c)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,4));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18db38d)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
x2=v_d(M32(edx,8));
g_x2=x2;g_x3=x3;CP(0x18db3be)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18db3f6)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,12));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18db42e)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,12));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18db45f)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18db490)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,8));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,12));
g_x2=x2;g_x3=x3;CP(0x18db4c8)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18db500)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
M32(esp,4)=x0[0];
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,0));
g_x2=x2;g_x3=x3;CP(0x18db531)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,8));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18db562)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,4));
g_x2=x2;g_x3=x3;CP(0x18db59a)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,4));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18db5d2)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
x0=v_d(M32(edi,0));
esi=esi+eax;
eax=M32(ebp,16);
x2=v_d(M32(edx,12));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ebp-0x4u,0);
M32(esp,0)=x0[0];
ecx=(eax+esi*4);
eax=M32(ebp,12);
x3=v_d(M32(eax,8));
g_x2=x2;g_x3=x3;CP(0x18db603)g_esp=esp;eax=f_18da6b0(ecx,0);esp+=4;
esp=esp+0x8u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18db610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18db610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
M32(esp,40)=edx;
M32(esp,44)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=edx;
M32(esp,52)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18db6fc;}
L18db638:;
x4=(V){0,0,0,0};

L18db640:;
esi=0;
edi=0;
eax=0;
{u32 b=0xffffffffu,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18db6a5;}
L18db64b:;
ecx=(ebx+4);
M32(esp,52)=edx;
L18db652:;
x3=v_d(M32(ecx,0));
x2=v_d(M32(ecx-0x4u,0));
x0=x3;
x0=S_addss(x0,x2);
x1=x0;
M32(ecx,0)=x0[0];
x1=S_subss(x1,x3);
x0=S_subss(x0,x1);
x3=S_subss(x3,x0);
x0=x2;
x0=S_subss(x0,x1);
x3=S_addss(x3,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db68a;}
L18db689:;
{u32 a=edi;u32 r=a+1;edi=r;}
L18db68a:;
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db699;}
L18db693:;
M32(ebx+esi*4,0)=x3[0];
{u32 a=esi;u32 r=a+1;esi=r;}
L18db699:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18db652;}
L18db6a1:;
eax=M32(esp,52);
L18db6a5:;
x0=v_d(M32(ebx+eax*4,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db6b9;}
L18db6b3:;
M32(ebx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
L18db6b9:;
M32(esp,52)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18db78b;}
L18db6c5:;
fp_push((double)MF(ebx+esi*4-0x4u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x18db6d2)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L18db745;}
L18db6da:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18db782;}
L18db6e2:;
eax=M32(esp,56);
x4=(V){0,0,0,0};
ecx=M32(esp,60);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;
edx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18db640;}
L18db6fc:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18db73a;}
L18db705:;
M32(esp,60)=0x411b316u;
esp=esp-0x8u;
eax=M32(esp,68);
x0=v_d(M32(ebx+edx*4-0x4u,0));
eax=eax-0x83f2aeu;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18db737)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L18db73a:;
eax=M32(esp,52);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18db745:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18db782;}
L18db74e:;
M32(esp,60)=0x40f66d8u;
esp=esp-0x8u;
ecx=M32(esp,68);
x0=v_d(M32(ebx+esi*4-0x4u,0));
ecx=ecx-0x81a6a8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
ecx=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18db77f)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L18db782:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18db78b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=0x0u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18db7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18db7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
x4=v_d(M32(eax,4));
x7=v_d(M32(esi,8));
x5=x4;
x1=v_d(M32(edx,8));
x6=v_d(M32(edi,8));
x3=v_d(M32(edi,4));
x2=x6;
x2=S_mulss(x2,v_d(M32(esi,4)));
x0=x3;
x0=S_mulss(x0,x7);
x5=S_mulss(x5,x6);
x2=S_subss(x2,x0);
M32(ebp,12)=x2[0];
x2=v_d(M32(eax,8));
x0=x2;
x0=S_mulss(x0,x3);
x5=S_subss(x5,x0);
x0=v_d(M32(esi,0));
M32(ebp-0x4u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(ebp,16)=x5[0];
x5=x4;
x5=S_mulss(x5,x7);
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,x3);
M32(ebp,8)=x5[0];
x5=v_d(M32(edx,4));
x5=S_mulss(x5,x6);
x6=v_d(M32(edx,4));
x3=x6;
x6=S_mulss(x6,x2);
x5=S_subss(x5,x0);
x2=v_d(M32(edi,0));
x3=S_mulss(x3,x7);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
x7=v_d(M32(ebp,12));
x1=S_mulss(x1,x4);
x4=v_d(M32(edx,0));
x3=S_subss(x3,x0);
x0=x5;
x5=S_mulss(x5,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(esi,0)));
x6=S_subss(x6,x1);
x1=x7;
x7=S_mulss(x7,v_d(M32(eax,0)));
x1=S_mulss(x1,x4);
x1=S_subss(x1,x0);
x0=x3;
x0=S_mulss(x0,x2);
x3=S_mulss(x3,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_mulss(x1,v_d(M32(eax,12)));
x7=S_subss(x7,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x2);
x7=S_addss(x7,x0);
x0=x7;
x7=v_d(M32(ebp,16));
x0=S_mulss(x0,v_d(M32(edx,12)));
x7=S_mulss(x7,x4);
x1=S_subss(x1,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x2);
x7=S_subss(x7,x5);
x7=S_addss(x7,x0);
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x4);
x7=S_mulss(x7,v_d(M32(esi,12)));
x0=S_subss(x0,x3);
x1=S_subss(x1,x7);
x0=S_addss(x0,x6);
x0=S_mulss(x0,v_d(M32(edi,12)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18db900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L18db900:;
x4=v_d(M32(edx,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
x6=v_d(M32(esi,0));
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db918;}
L18db916:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18db918:;
x5=v_d(M32(esi,4));
x3=v_d(M32(edx,4));
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db92d;}
L18db92b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18db92d:;
x7=v_d(M32(esi,8));
x2=v_d(M32(edx,8));
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db942;}
L18db940:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18db942:;
x0=v_d(M32(esi,12));
x1=v_d(M32(edx,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db957;}
L18db955:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18db957:;
x0=v_d(M32(0x399a9d0u,0));
eax=(eax&0xffffff00u)|(u8)(0x1u);
x4=S_xorps(x4,x0);
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db96f;}
L18db96d:;
eax=(eax&0xffffff00u)|(u8)(0);
L18db96f:;
x3=S_xorps(x3,x0);
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db97d;}
L18db97b:;
eax=(eax&0xffffff00u)|(u8)(0);
L18db97d:;
x2=S_xorps(x2,x0);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db98b;}
L18db989:;
eax=(eax&0xffffff00u)|(u8)(0);
L18db98b:;
x1=S_xorps(x1,x0);
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db99f;}
L18db99d:;
eax=(eax&0xffffff00u)|(u8)(0);
L18db99f:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
esp+=4;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18db9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L18db9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,28);
M32(ebp-0x10u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
x7=v_d(M32(esi,0));
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(edx,0));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db9d9;}
L18db9d7:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18db9d9:;
x4=v_d(M32(esi,4));
x3=v_d(M32(edx,4));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
M32(ebp-0x8u,0)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18db9f3;}
L18db9f1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18db9f3:;
x5=v_d(M32(esi,8));
x2=v_d(M32(edx,8));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18dba08;}
L18dba06:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18dba08:;
x1=v_d(M32(esi,12));
x6=v_d(M32(edx,12));
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18dba1d;}
L18dba1b:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18dba1d:;
x1=v_d(M32(0x399a9d0u,0));
eax=(eax&0xffffff00u)|(u8)(0x1u);
x0=S_xorps(x0,x1);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18dba35;}
L18dba33:;
eax=(eax&0xffffff00u)|(u8)(0);
L18dba35:;
x0=x3;
x0=S_xorps(x0,x1);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18dba46;}
L18dba44:;
eax=(eax&0xffffff00u)|(u8)(0);
L18dba46:;
x0=x2;
x0=S_xorps(x0,x1);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18dba57;}
L18dba55:;
eax=(eax&0xffffff00u)|(u8)(0);
L18dba57:;
x0=x6;
x0=S_xorps(x0,x1);
x1=v_d(M32(esi,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18dba6d;}
L18dba6b:;
eax=(eax&0xffffff00u)|(u8)(0);
L18dba6d:;
{u8 b=(u8)ecx,a=(u8)eax;u8 r=a|b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L18dbc6d;}
L18dba75:;
ecx=M32(ebp,20);
CP(0x18dba7d)g_esp=esp;eax=f_18db900(ecx,edx);esp+=4;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18dbc6d;}
L18dba85:;
edi=M32(ebp,24);
ecx=edi;
CP(0x18dba8f)g_esp=esp;eax=f_18db900(ecx,edx);esp+=4;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18dbc6d;}
L18dba97:;
ecx=M32(ebp,20);
x1=MV(0x399a940u,0);
x2=MV(esi,0);
eax=M32(ebp,12);
x0=MV(ecx,0);
x2=S_andps(x2,x1);
x5=v_d(M32(edi,8));
x0=S_andps(x0,x1);
x2=S_maxps(x2,x0);
x0=MV(edi,0);
x0=S_andps(x0,x1);
x2=S_maxps(x2,x0);
x0=MV(edx,0);
x3=x2;
x0=S_andps(x0,x1);
x1=x2;
x3=S_maxps(x3,x0);
x0=x2;
x0=S_shufps(x0,x2,85);
x1=S_mulss(x1,x0);
x0=x3;
x0=S_shufps(x0,x3,85);
x2=S_shufps(x2,x2,170);
x1=S_mulss(x1,x2);
x2=v_d(M32(edi,4));
x6=x2;
x1=S_mulss(x1,v_d(M32(0x3ef6cd8u,0)));
x6=S_mulss(x6,v_d(M32(edx,8)));
M32(eax,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x0);
x0=x3;
eax=M32(ebp-0x4u,0);
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x1=S_mulss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,x3);
x6=S_subss(x6,x0);
x3=v_d(M32(edi,0));
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_mulss(x1,v_d(M32(0x3ef6ce4u,0)));
M32(eax,0)=x1[0];
x1=v_d(M32(ecx,4));
x7=x1;
eax=M32(ebp,8);
x7=S_mulss(x7,v_d(M32(edx,8)));
x4=x1;
x1=S_mulss(x1,v_d(M32(esi,8)));
x7=S_subss(x7,x0);
x4=S_mulss(x4,x5);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x2);
x2=S_mulss(x2,v_d(M32(esi,8)));
x4=S_subss(x4,x0);
x5=S_mulss(x5,v_d(M32(esi,4)));
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0xcu,0)=x7[0];
x5=S_subss(x5,x2);
x2=x4;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edx,4)));
x7=v_d(M32(ebp-0x4u,0));
x2=S_mulss(x2,v_d(M32(esi,0)));
x7=S_subss(x7,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_subss(x0,x1);
M32(ebp-0x4u,0)=x7[0];
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x5);
x2=S_subss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x2=S_addss(x2,x0);
M32(eax,0)=x2[0];
x5=S_mulss(x5,v_d(M32(edx,0)));
x0=x3;
eax=M32(ebp-0x10u,0);
x0=S_mulss(x0,x7);
x1=x6;
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=v_d(M32(ebp-0xcu,0));
x4=S_mulss(x4,v_d(M32(edx,0)));
x1=S_subss(x1,x0);
x3=S_mulss(x3,x7);
x7=S_mulss(x7,v_d(M32(esi,0)));
x1=S_addss(x1,x5);
x5=v_d(M32(ecx,0));
x0=x5;
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x6);
x1=S_mulss(x1,v_d(M32(ecx,12)));
x7=S_subss(x7,x5);
x0=S_subss(x0,x3);
x0=S_addss(x0,x4);
x0=S_mulss(x0,v_d(M32(esi,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x7=S_addss(x7,x0);
x0=v_d(M32(edx,12));
x0=S_mulss(x0,x2);
x7=S_mulss(x7,v_d(M32(edi,12)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_subss(x1,x7);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
eax=0x2u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18dbc6d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18dbc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18dbc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x318u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
M32(esp,24)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
edx=(esp+48);
ecx=(esp+36);
CP(0x18dbcb6)g_esp=esp;eax=f_18db9b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dc013;}
L18dbcc1:;
x1=v_d(M32(esp,24));
x2=v_d(M32(esp,12));
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dbd0d;}
L18dbcdc:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L18dbd0d;}
L18dbce1:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x18dbcf3)g_esp=esp;eax=f_18db110(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=(esp+32);
edx=eax;
SG(edi);CP(0x18dbd01)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(esp+eax*4,28));
M32(esp,12)=x2[0];
L18dbd0d:;
x2=v_d(M32(esp,28));
x1=v_d(M32(esp,16));
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dbd52;}
L18dbd28:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L18dbd52;}
L18dbd2d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=(esp+44);
CP(0x18dbd3c)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dbd46)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(esp+eax*4,28));
M32(esp,16)=x1[0];
L18dbd52:;
fp_push((double)MF(esp,16));
MF(esp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,8));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dbfbd;}
L18dbd6e:;
fp_push((double)MF(esp,12));
MF(esp,8)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,8));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dbfbd;}
L18dbd8a:;
x3=v_d(M32(0x399a940u,0));
x0=x1;
x4=v_d(M32(0x398f700u,0));
x0=S_andps(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18dbf86;}
L18dbda9:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dbdd4;}
L18dbdb2:;
M32(esp,8)=0x453cf30u;
eax=M32(esp,8);
eax=eax-0xc60cb0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18dbdd1)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18dbdd4:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dc008;}
L18dbde1:;
ecx=M32(esp,20);
esp=esp-0x20u;
M32(esp,40)=0x4540feau;
eax=M32(esp,40);
eax=eax-0xc64e06u;
x0=v_d(M32(ecx,12));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(ecx,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18dbe3d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dc008;}
L18dbe4d:;
M32(esp,8)=0x4545164u;
esp=esp-0x20u;
eax=M32(esp,40);
x0=v_d(M32(edi,12));
eax=eax-0xc68f5cu;
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(edi,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(edi,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(edi,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18dbea5)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dc008;}
L18dbeb5:;
M32(esp,8)=0x454936eu;
esp=esp-0x20u;
eax=M32(esp,40);
x0=v_d(M32(esi,12));
eax=eax-0xc6d0b2u;
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(esi,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(esi,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18dbf0d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dc008;}
L18dbf1d:;
ecx=M32(ebp,12);
esp=esp-0x20u;
M32(esp,40)=0x454d4e8u;
eax=M32(esp,40);
eax=eax-0xc71208u;
x0=v_d(M32(ecx,12));
x0=S_cvtps2pd(x0,x0);
M64(esp,24)=v_lo64(x0);
x0=v_d(M32(ecx,8));
x0=S_cvtps2pd(x0,x0);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ecx,4));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18dbf78)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x28u;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18dbf86:;
x2=v_d(M32(esp,12));
x0=x2;
x0=S_andps(x0,x3);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18dc013;}
L18dbf97:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18dbfad;}
L18dbf9f:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18dbfb2;}
L18dbfa4:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18dbfad:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L18dbfa4;}
L18dbfb2:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18dbfbd:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dc008;}
L18dbfc6:;
M32(esp,8)=0x451c430u;
esp=esp-0x10u;
eax=M32(esp,24);
x0=v_d(M32(esp,28));
eax=eax-0xc40200u;
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=v_d(M32(esp,32));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18dc005)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L18dc008:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18dc013:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18dc020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L18dc020:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x310u;
x3=v_d(M32(0x399a940u,0));
eax=M32(ebx,8);
x2=v_d(M32(ecx,0));
x0=v_d(M32(edx,0));
x2=S_andps(x2,x3);
x0=S_andps(x0,x3);
x7=v_d(M32(edx,4));
x1=v_d(M32(eax,0));
x2=S_maxss(x2,x0);
x6=v_d(M32(eax,4));
x0=x1;
x0=S_andps(x0,x3);
x5=v_d(M32(ecx,8));
x4=v_d(M32(edx,8));
M32(ebp-0xcu,0)=x1[0];
x1=x5;
x2=S_maxss(x2,x0);
x1=S_andps(x1,MV(0x399a940u,0));
x0=x7;
x0=S_andps(x0,x3);
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(ecx,4));
x2=S_andps(x2,x3);
x2=S_maxss(x2,x0);
x0=x6;
x0=S_andps(x0,x3);
x3=v_d(M32(eax,8));
x2=S_maxss(x2,x0);
x0=x4;
x0=S_andps(x0,MV(0x399a940u,0));
x1=S_maxss(x1,x0);
x0=x3;
x0=S_andps(x0,MV(0x399a940u,0));
x1=S_maxss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
x2=v_d(M32(ecx,4));
x0=S_mulss(x0,x1);
x1=x7;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,v_d(M32(0x3ef6cd8u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=x4;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=x5;
x0=S_mulss(x0,x6);
x5=S_mulss(x5,x7);
x1=S_mulss(x1,v_d(M32(ecx,0)));
M32(ebp-0x8u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,x3);
x3=v_d(M32(ebp-0x8u,0));
x2=S_mulss(x2,x4);
x1=S_subss(x1,x0);
x2=S_subss(x2,x5);
x1=S_mulss(x1,v_d(M32(edx,0)));
x2=S_mulss(x2,v_d(M32(ebp-0xcu,0)));
x3=S_subss(x3,x1);
x1=v_d(M32(ebp-0x4u,0));
x0=x1;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=S_addss(x3,x2);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dc174;}
L18dc14e:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L18dc174;}
L18dc153:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x310u);
CP(0x18dc161)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dc16b)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=v_d(M32(ebp+eax*4-0x314u,0));
L18dc174:;
x3=S_andps(x3,MV(0x399a940u,0));
x0=v_d(M32(0x398f700u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18dc190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L18dc190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x378u;
eax=M32(ebp,8);
x2=MV(0x399a940u,0);
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=MV(esi,0);
x1=MV(edi,0);
x0=S_andps(x0,x2);
x6=v_d(M32(edi,8));
x1=S_andps(x1,x2);
x7=v_d(M32(edi,4));
x1=S_maxps(x1,x0);
x0=MV(eax,0);
x0=S_andps(x0,x2);
x1=S_maxps(x1,x0);
x0=x1;
x2=x1;
x0=S_shufps(x0,x1,85);
MV(esp,112)=x0;
x0=S_mulss(x0,x1);
x2=S_shufps(x2,x1,170);
MV(esp,64)=x1;
x1=v_d(M32(esi,4));
x1=S_mulss(x1,v_d(M32(eax,8)));
M32(esp,60)=x0[0];
x0=S_mulss(x0,x2);
MV(esp,80)=x2;
x0=S_mulss(x0,v_d(M32(0x3ef6cd8u,0)));
M32(esp,56)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=S_mulss(x6,v_d(M32(esi,4)));
x1=S_mulss(x1,v_d(M32(edi,0)));
M32(esp,52)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(eax,8)));
x7=S_mulss(x7,v_d(M32(esi,8)));
x2=v_d(M32(esp,52));
x1=S_subss(x1,x0);
x7=S_subss(x7,x6);
x6=v_d(M32(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=S_mulss(x7,v_d(M32(eax,0)));
x2=S_subss(x2,x1);
x1=v_d(M32(esp,56));
x0=x1;
x0=S_xorps(x0,x6);
x2=S_addss(x2,x7);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dc2a9;}
L18dc27a:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L18dc2a9;}
L18dc27f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esp+140);
CP(0x18dc28e)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dc298)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x6=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(esp+eax*4,124));
eax=M32(ebp,8);
L18dc2a9:;
x2=S_andps(x2,MV(0x399a940u,0));
x0=v_d(M32(0x398f700u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18dc664;}
L18dc2c1:;
x2=MV(esp,64);
x1=v_d(M32(esi,12));
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=x2;
x3=v_d(M32(esi,4));
x3=S_mulss(x3,v_d(M32(eax,12)));
x4=v_d(M32(esp,60));
x7=v_d(M32(edi,4));
x3=S_subss(x3,x1);
x0=S_shufps(x0,x2,255);
x4=S_mulss(x4,x0);
x1=x7;
x1=S_mulss(x1,v_d(M32(eax,12)));
x3=S_mulss(x3,v_d(M32(edi,0)));
MV(esp,96)=x0;
x0=v_d(M32(edi,12));
x0=S_mulss(x0,v_d(M32(eax,4)));
x5=v_d(M32(0x3ef6cd8u,0));
x4=S_mulss(x4,x5);
x1=S_subss(x1,x0);
x0=v_d(M32(esi,4));
x0=S_mulss(x0,v_d(M32(edi,12)));
x1=S_mulss(x1,v_d(M32(esi,0)));
x3=S_subss(x3,x1);
x1=x7;
x1=S_mulss(x1,v_d(M32(esi,12)));
x1=S_subss(x1,x0);
x0=x4;
x0=S_xorps(x0,x6);
x1=S_mulss(x1,v_d(M32(eax,0)));
x3=S_addss(x3,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dc3f3;}
L18dc354:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L18dc3f3;}
L18dc35d:;
x0=v_d(M32(edi,0));
ecx=(esp+128);
M32(esp,40)=x0[0];
x0=v_d(M32(edi,12));
M32(esp,48)=x0[0];
x0=v_d(M32(esi,0));
M32(esp,28)=x0[0];
x0=v_d(M32(esi,4));
M32(esp,32)=x0[0];
x0=v_d(M32(esi,12));
M32(esp,36)=x0[0];
x0=v_d(M32(eax,0));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,20)=x0[0];
x0=v_d(M32(eax,12));
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,48)=x7[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
M32(esp,32)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0x18dc3d3)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dc3dd)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=MV(esp,64);
x5=v_d(M32(0x3ef6cd8u,0));
x3=v_d(M32(esp+eax*4,124));
eax=M32(ebp,8);
L18dc3f3:;
x3=S_andps(x3,MV(0x399a940u,0));
x0=v_d(M32(0x398f700u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L18dc664;}
L18dc40b:;
x1=v_d(M32(esi,12));
x1=S_mulss(x1,v_d(M32(eax,8)));
x3=v_d(M32(esi,8));
x3=S_mulss(x3,v_d(M32(eax,12)));
x6=v_d(M32(edi,8));
x7=v_d(M32(edi,12));
x4=MV(esp,80);
x3=S_subss(x3,x1);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=x6;
x1=S_mulss(x1,v_d(M32(eax,12)));
x3=S_mulss(x3,v_d(M32(edi,0)));
x1=S_subss(x1,x0);
x2=S_mulss(x2,x4);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x7);
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=S_mulss(x2,v_d(M32(esp,96)));
x3=S_subss(x3,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(esi,12)));
x2=S_mulss(x2,x5);
x1=S_subss(x1,x0);
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
x3=S_addss(x3,x1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dc52a;}
L18dc490:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L18dc52a;}
L18dc499:;
x0=v_d(M32(edi,0));
ecx=(esp+128);
M32(esp,40)=x0[0];
x0=v_d(M32(esi,0));
M32(esp,28)=x0[0];
x0=v_d(M32(esi,8));
M32(esp,32)=x0[0];
x0=v_d(M32(esi,12));
M32(esp,36)=x0[0];
x0=v_d(M32(eax,0));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,20)=x0[0];
x0=v_d(M32(eax,12));
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,48)=x6[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
M32(esp,56)=x7[0];
esp-=4;M32(esp,0)=eax;
M32(esp,36)=x0[0];
CP(0x18dc50a)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dc514)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(0x3ef6cd8u,0));
x4=MV(esp,80);
x3=v_d(M32(esp+eax*4,124));
eax=M32(ebp,8);
L18dc52a:;
x3=S_andps(x3,MV(0x399a940u,0));
x0=v_d(M32(0x398f700u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L18dc664;}
L18dc542:;
x3=MV(esp,112);
x6=v_d(M32(esi,8));
x7=v_d(M32(esi,12));
x2=x6;
x2=S_mulss(x2,v_d(M32(eax,12)));
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,8)));
x3=S_mulss(x3,x4);
x4=v_d(M32(edi,8));
x2=S_subss(x2,x0);
x1=x4;
x3=S_mulss(x3,v_d(M32(esp,96)));
x1=S_mulss(x1,v_d(M32(eax,12)));
x2=S_mulss(x2,v_d(M32(edi,4)));
x3=S_mulss(x3,x5);
x5=v_d(M32(edi,12));
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,v_d(M32(esi,4)));
x2=S_subss(x2,x1);
x1=x4;
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=x3;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x1=S_mulss(x1,v_d(M32(eax,4)));
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L18dc648;}
L18dc5c9:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L18dc648;}
L18dc5ce:;
x0=v_d(M32(edi,4));
ecx=(esp+128);
M32(esp,40)=x0[0];
x0=v_d(M32(esi,4));
M32(esp,28)=x0[0];
x0=v_d(M32(eax,4));
M32(esp,16)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,20)=x0[0];
x0=v_d(M32(eax,12));
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,48)=x4[0];
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
M32(esp,56)=x5[0];
esp-=4;M32(esp,0)=eax;
M32(esp,44)=x6[0];
M32(esp,48)=x7[0];
M32(esp,36)=x0[0];
CP(0x18dc638)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dc642)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(esp+eax*4,124));
L18dc648:;
x2=S_andps(x2,MV(0x399a940u,0));
x0=v_d(M32(0x398f700u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18dc664;}
L18dc65c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18dc664:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18dc670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18dc670:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edx+12);
edx=edx-ecx;
esi=(ecx+4);
ecx=0x2u;

L18dc680:;
eax=M32(edi-0xcu,0);
esi=(esi+32);
M32(esi-0x24u,0)=eax;
edi=(edi+32);
eax=M32(edx+esi-0x20u,0);
M32(esi-0x20u,0)=eax;
eax=M32(edi-0x24u,0);
M32(esi-0x1cu,0)=eax;
eax=M32(edi-0x20u,0);
M32(esi-0x18u,0)=eax;
eax=M32(edi-0x1cu,0);
M32(esi-0x14u,0)=eax;
eax=M32(edi-0x18u,0);
M32(esi-0x10u,0)=eax;
eax=M32(edi-0x14u,0);
M32(esi-0xcu,0)=eax;
eax=M32(edi-0x10u,0);
M32(esi-0x8u,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18dc680;}
L18dc6bc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18dc6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18dc6c0:;
M32(ecx,0)=0x3f800000u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x3f800000u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x3f800000u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x3f800000u;
esp+=4;return eax;
}
u32 f_18dc730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18dc730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esp,24)=ecx;
esi=esi+0x8u;
ecx=(edx+32);
M32(esp,16)=0x4u;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=ecx;
edi=(esp+64);

L18dc760:;
ebx=ecx;
M32(esp,16)=0x4u;

L18dc770:;
x6=v_d(M32(ebx-0x20u,0));
x7=v_d(M32(0x3ef6ce8u,0));
x0=x6;
x5=v_d(M32(esi-0x8u,0));
x3=x6;
x0=S_mulss(x0,x7);
x1=x5;
x4=x6;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,32)=x4[0];
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(ebx-0x10u,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi-0x4u,0));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
M32(esp,36)=x2[0];
M32(esp,40)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(ebx,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,0));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
M32(esp,44)=x2[0];
M32(esp,48)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x5=S_mulss(x5,x6);
ecx=(esp+32);
edx=0x8u;
x6=v_d(M32(ebx,16));
x0=x6;
x3=x6;
x0=S_mulss(x0,x7);
x4=x6;
x2=S_addss(x2,x5);
x5=v_d(M32(esi,4));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,52)=x2[0];
M32(esp,56)=x4[0];
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x5);
M32(esp,60)=x2[0];
SG(edi);CP(0x18dc940)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=ebx+0x4u;
eax=M32(esp+eax*4,28);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L18dc770;}
L18dc957:;
ecx=M32(esp,24);
esi=esi+0x10u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L18dc760;}
L18dc969:;
ecx=M32(esp,28);
edx=(esp+64);
CP(0x18dc976)g_esp=esp;eax=f_18dc670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18dc980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18dc980:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x660u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=eax;
x0=v_d(M32(esi,0));
eax=(ebp-0x24u);
M32(ebp-0xcu,0)=x0[0];
ecx=(ebp-0x660u);
x0=v_d(M32(esi,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,36));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,40));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
CP(0x18dca16)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dca20)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x600u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x60u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,32));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,36));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,44));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dca93)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dca9d)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,44));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5a0u);
CP(0x18dcb10)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcb1a)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,4));
ecx=(ebp-0x540u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x58u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,36));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,40));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,44));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcb8e)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcb98)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x4e0u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x54u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcc0b)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcc15)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x50u,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,20));
ecx=(ebp-0x480u);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcc88)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcc92)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x420u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,16));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcd05)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcd0f)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,4));
ecx=(ebp-0x3c0u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x48u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcd83)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcd8d)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x360u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x44u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dce00)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dce0a)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
ecx=(ebp-0x300u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x40u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dce7d)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dce87)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,56));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(esi,60));
M32(ebp-0x3cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a0u);
CP(0x18dcefa)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcf04)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,4));
ecx=(ebp-0x240u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x38u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcf78)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dcf82)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,16));
ecx=(ebp-0x1e0u);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,24));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x34u,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dcff6)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd000)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,16));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,36));
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
eax=(ebp-0xcu);
M32(ebp-0x1cu,0)=x0[0];
ecx=(ebp-0x180u);
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,52));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dd074)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd07e)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,16));
ecx=(ebp-0x120u);
M32(ebp-0x18u,0)=x0[0];
edi=eax;
x0=v_d(M32(esi,24));
eax=(ebp-0xcu);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(esi,28));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,32));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(esi,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,56));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,60));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dd0f1)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd0fb)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
ecx=(ebp-0xc0u);
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,20));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,28));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(eax,36));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,40));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,44));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,52));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,56));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,60));
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18dd171)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd17b)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp+eax*4-0xc4u,0);
ecx=M32(ebp-0x30u,0);
edx=0;
x0=v_d(M32(ebp+esi*4-0x124u,0));
esi=ecx;
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(ecx,0)=eax;
eax=M32(ebp+edi*4-0x184u,0);
edi=0x1u;
M32(esi,8)=eax;
eax=M32(ebp-0x28u,0);
M32(esi,4)=x0[0];
M32(ebp-0x28u,0)=edx;
x0=v_d(M32(ebp+eax*4-0x1e4u,0));
eax=M32(ebp-0x34u,0);
x0=S_xorps(x0,x1);
M32(esi,12)=x0[0];
x0=v_d(M32(ebp+eax*4-0x244u,0));
eax=M32(ebp-0x38u,0);
x0=S_xorps(x0,x1);
M32(esi,16)=x0[0];
eax=M32(ebp+eax*4-0x2a4u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x3cu,0);
x0=v_d(M32(ebp+eax*4-0x304u,0));
eax=M32(ebp-0x40u,0);
x0=S_xorps(x0,x1);
M32(esi,24)=x0[0];
eax=M32(ebp+eax*4-0x364u,0);
M32(esi,28)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(ebp+eax*4-0x3c4u,0);
M32(esi,32)=eax;
eax=M32(ebp-0x48u,0);
x0=v_d(M32(ebp+eax*4-0x424u,0));
eax=M32(ebp-0x4cu,0);
x0=S_xorps(x0,x1);
M32(esi,36)=x0[0];
eax=M32(ebp+eax*4-0x484u,0);
M32(esi,40)=eax;
eax=M32(ebp-0x50u,0);
x0=v_d(M32(ebp+eax*4-0x4e4u,0));
eax=M32(ebp-0x54u,0);
x0=S_xorps(x0,x1);
M32(esi,44)=x0[0];
x0=v_d(M32(ebp+eax*4-0x544u,0));
eax=M32(ebp-0x58u,0);
x0=S_xorps(x0,x1);
M32(esi,48)=x0[0];
eax=M32(ebp+eax*4-0x5a4u,0);
M32(esi,52)=eax;
eax=M32(ebp-0x5cu,0);
x0=v_d(M32(ebp+eax*4-0x604u,0));
eax=M32(ebp-0x60u,0);
x0=S_xorps(x0,x1);
M32(esi,56)=x0[0];
eax=M32(ebp+eax*4-0x664u,0);
M32(esi,60)=eax;
eax=0x4u;
M32(ebp-0x2cu,0)=eax;
L18dd298:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18dd2d5;}
L18dd29d:;
eax=(edi+edx);
edx=edx+0x3u;
edx=edx+edi;
ecx=(esi+eax*4);
edx=(esi+edx*4);
esi=0x4u;
esi=esi-edi;
L18dd2b2:;
x0=v_d(M32(ecx,0));
edx=(edx+16);
eax=M32(edx-0x10u,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
M32(edx-0x10u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18dd2b2;}
L18dd2cc:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x30u,0);
L18dd2d5:;
edx=edx+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=eax;
if((fa!=fb)){goto L18dd298;}
L18dd2e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18dd2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L18dd2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x300u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x300u);
CP(0x18dd30c)g_esp=esp;eax=f_18db110(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=(ebp-0x300u);
edx=0xc0u;
SG(edi);CP(0x18dd31f)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp+eax*4-0x304u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_18dd330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18dd330:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x6cu;
x4=v_d(M32(edx,56));
x3=v_d(M32(edx,52));
x2=x4;
x7=v_d(M32(edx,40));
x0=x3;
x0=S_mulss(x0,x7);
esp-=4;M32(esp,0)=esi;
x2=S_mulss(x2,v_d(M32(edx,36)));
esi=ecx;
x5=v_d(M32(edx,20));
x6=x5;
x1=v_d(M32(edx,8));
x2=S_subss(x2,x0);
x6=S_mulss(x6,x4);
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(edx,24));
x0=x2;
x0=S_mulss(x0,x3);
x6=S_subss(x6,x0);
x0=v_d(M32(edx,32));
M32(ebp-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,36)));
M32(ebp-0x8u,0)=x6[0];
x6=x5;
x6=S_mulss(x6,x7);
x6=S_subss(x6,x0);
x0=x1;
x0=S_mulss(x0,x3);
M32(ebp-0xcu,0)=x6[0];
x6=v_d(M32(edx,4));
x6=S_mulss(x6,x4);
x4=v_d(M32(edx,4));
x3=x4;
x4=S_mulss(x4,x2);
x2=v_d(M32(edx,0));
x6=S_subss(x6,x0);
x3=S_mulss(x3,x7);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,36)));
x7=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x5);
x5=x7;
x7=S_mulss(x7,v_d(M32(edx,16)));
x3=S_subss(x3,x0);
x5=S_mulss(x5,x2);
x0=x6;
x0=S_mulss(x0,v_d(M32(edx,32)));
x4=S_subss(x4,x1);
x1=v_d(M32(edx,48));
x6=S_mulss(x6,v_d(M32(edx,16)));
x5=S_subss(x5,x0);
x0=x3;
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(edx,16)));
x5=S_addss(x5,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,32)));
x5=S_mulss(x5,v_d(M32(edx,28)));
x7=S_subss(x7,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
x0=x7;
x7=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,12)));
x7=S_mulss(x7,x2);
x5=S_subss(x5,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,x1);
x7=S_subss(x7,x6);
x7=S_addss(x7,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x2);
x7=S_mulss(x7,v_d(M32(edx,44)));
x0=S_subss(x0,x3);
x5=S_subss(x5,x7);
x0=S_addss(x0,x4);
x0=S_mulss(x0,v_d(M32(edx,60)));
x5=S_addss(x5,x0);
x5=S_shufps(x5,x5,0);
ecx=(ebp-0x60u);
MV(ebp-0x20u,0)=x5;
SG(edi);CP(0x18dd4aa)g_esp=esp;eax=f_18dc980(ecx,edx);esp+=4;
x1=MV(ebp-0x20u,0);
x0=MV(ebp-0x60u,0);
x0=S_divps(x0,x1);
MV(esi,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_divps(x0,x1);
MV(esi,16)=x0;
x0=MV(ebp-0x40u,0);
x0=S_divps(x0,x1);
MV(esi,32)=x0;
x0=MV(ebp-0x30u,0);
x0=S_divps(x0,x1);
MV(esi,48)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18dd4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;V x2=g_x2;V x3=g_x3;
L18dd4f0:;
M32(ecx,0)=x1[0];
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=x2[0];
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=x3[0];
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x3f800000u;
esp+=4;return eax;
}
u32 f_18dd560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18dd560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=ecx;
edi=(edx+32);

L18dd580:;
x6=v_d(M32(edi-0x20u,0));
x7=v_d(M32(0x3ef6ce8u,0));
x0=x6;
x5=v_d(M32(esi,0));
x3=x6;
x0=S_mulss(x0,x7);
x1=x5;
x4=x6;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,36)=x4[0];
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(edi-0x10u,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,4));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
M32(esp,32)=x2[0];
M32(esp,44)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x6=v_d(M32(edi,0));
x2=S_addss(x2,x1);
x3=x6;
x4=x6;
x2=S_addss(x2,x0);
x0=x6;
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
x2=S_addss(x2,x5);
x5=v_d(M32(esi,8));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
M32(esp,40)=x2[0];
M32(esp,52)=x4[0];
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x5=S_mulss(x5,x6);
ecx=(esp+32);
edx=0x8u;
x6=v_d(M32(edi,16));
x0=x6;
x3=x6;
x0=S_mulss(x0,x7);
x4=x6;
x2=S_addss(x2,x5);
x5=v_d(M32(esi,12));
x1=x5;
x4=S_mulss(x4,x5);
x3=S_subss(x3,x0);
M32(esp,48)=x2[0];
M32(esp,60)=x4[0];
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x6=S_subss(x6,x3);
x1=S_addss(x1,x0);
x2=x1;
x5=S_subss(x5,x1);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x4);
x0=x5;
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x6);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x5);
M32(esp,56)=x2[0];
SG(edi);CP(0x18dd750)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=edi+0x4u;
eax=M32(esp+eax*4,28);
M32(esp+ebx*4,16)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18dd580;}
L18dd765:;
esi=M32(esp,12);
x0=MV(esp,16);
edi=M32(esp,0);esp+=4;
MV(esi,0)=x0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18dd780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L18dd780:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x90u;
eax=edx;
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
ecx=(ebp-0x90u);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,4));
edi=M32(ebx,8);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edi,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,4));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(esi,12));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18dd81d)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd827)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp+eax*4-0x94u,0);
M32(ecx,0)=eax;
ecx=(ebp-0x90u);
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,12));
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,12));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18dd8a4)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd8ae)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp+eax*4-0x94u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=M32(ebp-0x28u,0);
M32(eax,4)=x0[0];
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
eax=(ebp-0x24u);
x0=v_d(M32(edi,4));
ecx=(ebp-0x90u);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,12));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,4));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,12));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18dd937)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd941)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp+eax*4-0x94u,0);
M32(ecx,8)=eax;
ecx=(ebp-0x90u);
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edi,4));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
eax=(ebp-0x18u);
x0=v_d(M32(esi,4));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=x0[0];
eax=(ebp-0xcu);
x0=v_d(M32(esi,8));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=x0[0];
CP(0x18dd9bf)g_esp=esp;eax=f_18da910(ecx,0);esp+=4;
esp=esp+0xcu;
edx=eax;
SG(edi);CP(0x18dd9c9)g_esp=esp;eax=f_18db610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=v_d(M32(ebp+eax*4-0x94u,0));
eax=M32(ebp-0x28u,0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(eax,12)=x0[0];
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18dd9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18dd9f0:;
ecx=ecx+0x1cu;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dda1e;}
L18dd9f8:;
eax=M8(ecx+0x18dda38u,0);
switch(eax){case 0:goto L18dda0c;case 1:goto L18dda18;case 2:goto L18dda12;case 3:goto L18dda06;case 4:goto L18dda1e;default:BADJMP(0x18dd9ff,eax);}
L18dda06:;
eax=0xfffffffeu;
esp+=4;return eax;
L18dda0c:;
eax=0xfffffff7u;
esp+=4;return eax;
L18dda12:;
eax=0xfffffff8u;
esp+=4;return eax;
L18dda18:;
eax=0xfffffff6u;
esp+=4;return eax;
L18dda1e:;
eax=0xffffffeau;
esp+=4;return eax;
}
u32 f_18dda60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18dda60:;
ecx=ecx+0x15u;
{u32 a=ecx,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dda8e;}
L18dda68:;
eax=M8(ecx+0x18ddaa8u,0);
switch(eax){case 0:goto L18dda88;case 1:goto L18dda82;case 2:goto L18dda7c;case 3:goto L18dda76;case 4:goto L18dda8e;default:BADJMP(0x18dda6f,eax);}
L18dda76:;
eax=0xfffffffeu;
esp+=4;return eax;
L18dda7c:;
eax=0xfffffff4u;
esp+=4;return eax;
L18dda82:;
eax=0xfffffff5u;
esp+=4;return eax;
L18dda88:;
eax=0xffffffe5u;
esp+=4;return eax;
L18dda8e:;
eax=0xffffffe9u;
esp+=4;return eax;
}
u32 f_18ddac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ddac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,4),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ddbe0;}
L18ddad3:;
{u8 a=M8(0x3d0bb20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ddbe0;}
L18ddae0:;
ecx=0x25025deu;
CP(0x18ddaea)g_esp=esp;eax=f_1b74770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,32);
ebx=eax;
esi=M32(edi,28);
eax=0x2aaaaaabu;
ecx=ecx-esi;
M32(ebp-0x4u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18ddba4;}
L18ddb0d:;
eax=(eax+eax*2);
edx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18ddb1d)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,44);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,40);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(edi,40);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18ddb44)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,92);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,88);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(edi,88);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18ddb6b)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,80);
ecx=ebx;
edx=M32(edi,76);
eax=eax-edx;
eax=eax&0xfffffff8u;
esp-=4;M32(esp,0)=eax;
CP(0x18ddb7e)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,56);
ecx=ebx;
edx=M32(edi,52);
eax=eax-edx;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
CP(0x18ddb91)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,68);
ecx=ebx;
edx=M32(edi,64);
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ddba1)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L18ddba4:;
ecx=ebx;
CP(0x18ddbab)g_esp=esp;eax=f_1b74950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ebx=eax;
CP(0x18ddbb5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=0x4377e0u;
CP(0x18ddbc2)g_esp=esp;eax=f_1b74770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,104);
esi=eax;
edx=M32(edi,100);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ddcbd;}
L18ddbd7:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
goto L18ddcb3;
L18ddbe0:;
esp-=4;M32(esp,0)=0x38u;
CP(0x18ddbe7)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
eax=0x30c30c31u;
M32(esi,0)=0x25025deu;
M32(esi,4)=0x26736a06u;
M32(esi,8)=0x883bf055u;
M32(esi,12)=0x25025deu;
M32(esi,16)=0x6418ac2du;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,48)=0x0u;
ecx=M32(edi,20);
ebx=M32(edi,16);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18ddc4e;}
L18ddc3e:;
eax=eax*0x54u;
edx=ebx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18ddc4b)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L18ddc4e:;
ecx=esi;
CP(0x18ddc55)g_esp=esp;eax=f_1b74950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ebx=eax;
CP(0x18ddc5d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x38u;
CP(0x18ddc64)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x8u;
M32(esi,0)=0x4377e0u;
M32(esi,4)=0x2466bc08u;
M32(esi,8)=0x862f4257u;
M32(esi,12)=0x4377e0u;
M32(esi,16)=0x620bfe2fu;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,48)=0x0u;
eax=M32(edi,104);
edx=M32(edi,100);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ddcbd;}
L18ddcaf:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
L18ddcb3:;
ecx=esi;
CP(0x18ddcba)g_esp=esp;eax=f_1b747c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L18ddcbd:;
ecx=esi;
CP(0x18ddcc4)g_esp=esp;eax=f_1b74950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x18ddccc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
esp=esp+0x4u;
{u32 n=31,b=ebx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx^0x0u;
ebx=ebx^edi;
edx=edx|0x80000000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18ddcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ddcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d980u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x238u;
M32(ebp-0x18u,0)=edi;
SG(ebx);CP(0x18ddd1d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dded7;}
L18ddd2a:;
esp-=4;M32(esp,0)=0x238u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x18ddd37)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x3990df0u,0));
esp=esp+0xcu;
ecx=ebx;
g_x1=x1;CP(0x18ddd49)g_esp=esp;eax=f_18fc530(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ddd7b;}
L18ddd4f:;
ecx=ebx;
SG(ebx);CP(0x18ddd56)g_esp=esp;eax=f_18fc290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
L18ddd5d:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18ddd63)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
L18ddd65:;
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18ddd7b:;
esi=M32(edi,0);
ecx=M32(ebp,8);
eax=M32(esi,48);
eax=M32(eax+ecx*4,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dddb6;}
L18ddd8c:;
switch(eax){case 0:goto L18ddd93;case 1:goto L18ddda8;case 2:goto L18dddaf;case 3:goto L18ddd9a;case 4:goto L18ddda1;default:BADJMP(0x18ddd8c,eax);}
L18ddd93:;
edx=0x1u;
goto L18dddb9;
L18ddd9a:;
edx=0x4u;
goto L18dddb9;
L18ddda1:;
edx=0x5u;
goto L18dddb9;
L18ddda8:;
edx=0x9u;
goto L18dddb9;
L18dddaf:;
edx=0xau;
goto L18dddb9;
L18dddb6:;
edx=edx|0xffffffffu;
L18dddb9:;
edi=M32(esi,60);
eax=ecx;
esi=M32(esi,52);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebx,300));
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+0x10u);
edi=edi+eax;
M32(ebp-0x10u,0)=edx;
esi=esi+eax;
eax=0x3ff0u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)eax);
M16(ebx,300)=(u16)ecx;
CP(0x18dddea)g_esp=esp;eax=f_18fc8a0(0,edx);esp+=4;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
eax=(u16)eax;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x18dde01)g_esp=esp;eax=f_18fbc20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
ecx=ebx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18dde27;}
L18dde0b:;
SG(ebx);CP(0x18dde10)g_esp=esp;eax=f_18fc290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18dde1d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0xffffffeau;
goto L18ddd65;
L18dde27:;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x10u);
CP(0x18dde30)g_esp=esp;eax=f_19038f0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
ecx=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dde4c;}
L18dde3b:;
SG(ebx);CP(0x18dde40)g_esp=esp;eax=f_18fc290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
goto L18ddd5d;
L18dde4c:;
edi=M32(ebp-0x10u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
M8(ebx,312)=0x0u;
edx=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
CP(0x18dde6a)g_esp=esp;eax=f_1907970(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dde86;}
L18dde73:;
ecx=ebx;
SG(ebx);CP(0x18dde7a)g_esp=esp;eax=f_18fc290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
goto L18ddd5d;
L18dde86:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18dde99)g_esp=esp;eax=f_18ddf10(ecx,edx);esp+=24;edx=RG(edx);
ecx=ebx;
esi=eax;
SG(ebx);CP(0x18ddea2)g_esp=esp;eax=f_18fc290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ddeb2;}
L18ddea6:;
M32(ebp-0x4u,0)=0x4u;
goto L18ddd5d;
L18ddeb2:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x18ddebf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18dded7:;
ecx=(ebp-0x28u);
CP(0x18ddedf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x18ddeed)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

{u32 a=ebx,b=eax;ebx=b;eax=a;}
TRAP(0x18ddef1);
}
u32 f_18ddf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18ddf10:;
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
esp-=4;M32(esp,0)=0x27e1907u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x140u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4cu,0)=esi;
eax=M32(esi,0);
M32(ebp-0x58u,0)=x0[0];
eax=M32(eax,48);
eax=M32(eax+ecx*4,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ddf8a;}
L18ddf62:;
switch(eax){case 0:goto L18ddf69;case 1:goto L18ddf73;case 2:goto L18ddf7d;case 3:case 4:goto L18ddf69;default:BADJMP(0x18ddf62,eax);}
L18ddf69:;
x0=v_d(M32(0x398fe6cu,0));
goto L18ddf85;
L18ddf73:;
x0=v_d(M32(0x3990f4cu,0));
goto L18ddf85;
L18ddf7d:;
x0=v_d(M32(0x398f9f4u,0));
L18ddf85:;
M32(ebp-0x58u,0)=x0[0];
L18ddf8a:;
M32(ebp-0xc0u,0)=0x0u;
eax=M32(ebp-0xc0u,0);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x9cu,0)=eax;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
SG(ebx);CP(0x18ddfbb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dec0f;}
L18ddfc6:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(ebp-0x98u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x84u,0)=0x7u;
M32(ebp-0x80u,0)=0x8u;
M32(ebp-0x9cu,0)=0x3f800000u;
M32(ebp-0xc4u,0)=eax;
SG(ebx);CP(0x18de022)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dec72;}
L18de02d:;
ecx=(ebp-0xc4u);
M32(ebp-0x90u,0)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x8cu,0)=edx;
M32(ebp-0x88u,0)=edx;
CP(0x18de050)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x2u;
M32(ebp-0xc8u,0)=0x0u;
eax=M32(ebp-0xc8u,0);
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0xbcu,0)=eax;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
SG(ebx);CP(0x18de08b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dec56;}
L18de096:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0xa4u,0)=0x7u;
M32(ebp-0xa0u,0)=0x8u;
M32(ebp-0xbcu,0)=0x3f800000u;
M32(ebp-0xccu,0)=eax;
SG(ebx);CP(0x18de0ee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dec3a;}
L18de0f9:;
ecx=(ebp-0xccu);
M32(ebp-0xb0u,0)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0xacu,0)=edx;
M32(ebp-0xa8u,0)=edx;
CP(0x18de11c)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
edi=M32(ebx,8);
ecx=0;
M8(ebp-0x4u,0)=0x5u;
edx=0;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
eax=M32(edi,24);
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x60u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18de17e;}
L18de13d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec2b;}
L18de148:;
edi=(eax*4);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18de155)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x68u,0)=eax;
esi=(eax+edi);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x60u,0)=esi;
CP(0x18de16d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
edi=M32(ebx,8);
edx=ecx;
M32(ebp-0x64u,0)=esi;
esi=M32(ebp-0x4cu,0);
L18de17e:;
M8(ebp-0x4u,0)=0x6u;
M32(ecx,20)=0xffffffffu;
M32(ecx,16)=0xffffffffu;
M32(ecx,12)=0xffffffffu;
M32(ecx,8)=0xffffffffu;
M32(ecx,4)=0xffffffffu;
M32(edx,0)=0xffffffffu;
{u32 a=M32(edi,24),b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x54u,0)=0x6u;
if((fa<=fb)){goto L18de1ff;}
L18de1b8:;
edx=0x60u;
M32(ebp-0x50u,0)=edx;
L18de1c0:;
eax=M32(esi,0);
ecx=M32(edi,20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,296);
CP(0x18de1d9)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8e;}
L18de1e7:;
eax=M32(ebp-0x54u,0);
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x50u,0);
edx=edx+0x10u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=edx;
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18de1c0;}
L18de1ff:;
eax=M32(ebx,16);
M32(ebp-0x18u,0)=0xffffffffu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deaea;}
L18de212:;
M32(ebp-0x7cu,0)=0x7fffu;

L18de220:;
ecx=(eax*4);
edx=edx|0xffffffffu;
eax=M32(edi,68);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x70u,0)=ecx;
eax=M32(ecx+eax,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=eax;
eax=eax|0xffffffffu;
M32(ebp-0x6cu,0)=eax;
eax=eax|eax;
M32(ebp-0x28u,0)=eax;
edx=edx|edx;
eax=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L18de255:;
ecx=M32(ebp-0x1cu,0);
eax=M32(edi,92);
eax=M32(eax+ecx*4,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de255;}
L18de269:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18de272)g_esp=esp;eax=f_18e0040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x5cu,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8b;}
L18de280:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de295;}
L18de288:;
ecx=M32(esi,0);
ecx=M32(ecx,136);
M32(ecx+eax*4,0)=edx;
goto L18de29a;
L18de295:;
eax=M32(ebx,24);
M32(eax,0)=edx;
L18de29a:;
eax=M32(edi,64);
ecx=M32(ebp-0x70u,0);
edx=M32(esi,0);
ecx=M32(ecx+eax,0);
eax=M32(ebp-0x68u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de2ed;}
L18de2b6:;
esp-=4;M32(esp,0)=0x1u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edx,296);
CP(0x18de2ce)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb20;}
L18de2dc:;
ecx=M32(edi,64);
eax=M32(ebp-0x70u,0);
ecx=M32(eax+ecx,0);
eax=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=edx;
edx=M32(esi,0);
L18de2ed:;
eax=M32(edx,296);
ecx=M32(eax,8);
eax=M32(ebp-0x24u,0);
eax=M16(ecx+eax*2,0);
{u16 a=(u16)eax,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de30e;}
L18de303:;
esi=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx+esi*2,0)=(u16)eax;
esi=M32(ebp-0x4cu,0);
L18de30e:;
eax=M32(edx,144);
ecx=M32(ebp-0x5cu,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de340;}
L18de31f:;
eax=M32(edx,296);
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
eax=M16(eax+ecx*2,0);
{u16 a=(u16)eax,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de340;}
L18de335:;
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M16(edi+ecx*2,0)=(u16)eax;
edi=M32(ebx,8);
L18de340:;
eax=M32(edx,144);
edx=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x24u,0);
M32(eax+edx*4,0)=ecx;
eax=M32(esi,0);
ecx=M32(ebx,20);
eax=M32(eax,152);
M32(eax+edx*4,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
ecx=M32(eax+ecx*4,0);
eax=M32(ebp-0x68u,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de3b2;}
L18de374:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax+ecx*4,0);
ecx=M32(edx,296);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18de397)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8b;}
L18de3a3:;
edx=M32(ebp-0x20u,0);
ecx=M32(edi,96);
edx=M32(ecx+edx*4,0);
ecx=M32(ebp-0x68u,0);
M32(ecx+edx*4,0)=eax;
L18de3b2:;
edx=eax;
L18de3b4:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,92);
M32(ebp-0x2cu,0)=edx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de42a;}
L18de3d1:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
ecx=M32(eax+ecx*4,0);
eax=M32(ebp-0x68u,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de430;}
L18de3e8:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax+ecx*4,0);
ecx=M32(edx,296);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18de40b)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8b;}
L18de419:;
edx=M32(ebp-0x20u,0);
ecx=M32(edi,96);
edx=M32(ecx+edx*4,0);
ecx=M32(ebp-0x68u,0);
M32(ecx+edx*4,0)=esi;
goto L18de430;
L18de42a:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
L18de430:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
eax=M32(edi,96);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x70u,0);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,64);
edx=(ebp-0xd0u);
{u32 t=M32(ecx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x18de458)g_esp=esp;eax=f_1907e10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18deb80;}
L18de463:;
esi=0;
edx=0;
ecx=0;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
edi=M32(ebp-0x68u,0);
eax=M32(ebp-0xd0u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebx,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de4e3;}
L18de48a:;

L18de490:;
esi=(eax*4);
eax=M32(edi,64);
edi=M32(ebp-0x14u,0);
eax=M32(esi+eax,0);
eax=M32(edi+eax*4,0);
edi=M32(ebx,8);
M32(ebp-0xd4u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_18de4bd(ecx,edx);esp+=24;edx=RG(edx);SG(edx);return eax;}
L18de4b0:;
M32(edx,0)=eax;
edx=M32(ebp-0x44u,0);
edx=edx+0x4u;
M32(ebp-0x44u,0)=edx;
goto L18de4d0;
L18de4d0:;
eax=M32(edi,60);
eax=M32(esi+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de4e0;}
L18de4db:;
ecx=M32(ebp-0x40u,0);
goto L18de490;
L18de4e0:;
esi=M32(ebp-0x48u,0);
L18de4e3:;
eax=edx;
M8(ebp-0xd8u,0)=0x0u;
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
eax=eax-esi;
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18de4ff)g_esp=esp;eax=f_ee6df0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x8u;
esi=M32(ebp-0x48u,0);
edx=edx-esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de531;}
L18de512:;
ecx=edx;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,0);
eax=eax+0x9e3779b9u;
esi=esi+0x4u;
eax=eax+ecx;
edx=edx^eax;
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de512;}
L18de531:;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x18de548)g_esp=esp;eax=f_18df690(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xb8u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=M32(ebp-0xb8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de577;}
L18de55e:;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x18de56d)g_esp=esp;eax=f_18ded10(ecx,0);esp+=8;
esi=M32(ebp-0x4cu,0);
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
goto L18de5c7;
L18de577:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);
M32(ebp-0xfcu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0xf8u,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,0);
M32(ebp-0xf4u,0)=eax;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x18de5a5)g_esp=esp;eax=f_18dfae0(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb39;}
L18de5b1:;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x18de5c0)g_esp=esp;eax=f_18ded10(ecx,0);esp+=8;
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
eax=ecx;
L18de5c7:;
{u32 a=M32(ebp-0x6cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de5d5;}
L18de5cd:;
M32(ebp-0x6cu,0)=eax;
goto L18de7e8;
L18de5d5:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de7e8;}
L18de5e0:;
if(((i32)fa>=(i32)fb)){goto L18de5e8;}
L18de5e2:;
edx=ecx;
ecx=eax;
goto L18de5ea;
L18de5e8:;
edx=eax;
L18de5ea:;
M32(ebp-0x74u,0)=ecx;
eax=(ebp-0x78u);
ecx=ecx^edx;
M32(ebp-0x78u,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de609)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x98u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de765;}
L18de623:;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de632)g_esp=esp;eax=f_18ded80(ecx,0);esp+=8;
ecx=M32(eax,0);
edi=ecx;
eax=M32(esi,0);
edi=edi^0x1u;
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,116);
edx=M32(eax+ecx*4,0);
eax=M32(esi,0);
eax=M32(eax,144);
edx=M32(eax+edx*4,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de668;}
L18de654:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0x18de65f)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
goto L18de79e;
L18de668:;
eax=M32(esi,0);
esi=M32(ebp-0x24u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax,296);
eax=M32(eax,0);
edx=edx+eax;
esi=esi+eax;
M32(ebp-0x14u,0)=edx;
x2=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=x2;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x0);
M32(ebp-0x28u,0)=x2[0];
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de6b1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=x0[0];
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de6e0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
x2=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x2=S_mulss(x2,v_d(M32(eax,0)));
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x2=S_addss(x2,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,v_d(M32(eax,8)));
esi=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=edi;
x2=S_addss(x2,x1);
ecx=M32(esi,0);
x2=S_divss(x2,x0);
x0=v_d(M32(ebp-0x58u,0));
x2=S_andps(x2,MV(0x399a940u,0));
CP(0x18de72a)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18de7a5;}
L18de72f:;
eax=M32(esi,0);
M32(ebp-0x38u,0)=eax;
ecx=M32(eax,120);
edx=M32(ecx+edi*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18de74c;}
L18de73f:;
eax=0xfffffffeu;
eax=eax-edx;
M32(ecx+edi*4,0)=eax;
eax=M32(ebp-0x38u,0);
L18de74c:;
edx=M32(eax,120);
ecx=M32(ebp-0x3cu,0);
{u32 a=M32(edx+ecx*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18de7a5;}
L18de758:;
eax=0xfffffffeu;
eax=eax-M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
goto L18de7a5;
L18de765:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18de76e)g_esp=esp;eax=f_18dfd90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb39;}
L18de779:;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de788)g_esp=esp;eax=f_18ded80(ecx,0);esp+=8;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
M32(eax,0)=edi;
ecx=M32(esi,0);
CP(0x18de795)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=edi;
eax=eax^0x1u;
esp-=4;M32(esp,0)=eax;
L18de79e:;
ecx=M32(esi,0);
CP(0x18de7a5)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
L18de7a5:;
{u32 a=M32(ebp-0x54u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
ecx=M32(ebp-0x1cu,0);
eax=M32(eax,112);
M32(eax+edi*4,0)=ecx;
eax=M32(esi,0);
ecx=M32(ebp-0x5cu,0);
eax=M32(eax,116);
M32(eax+edi*4,0)=ecx;
eax=M32(esi,0);
if((fa!=fb)){goto L18de7d1;}
L18de7c3:;
eax=M32(eax,140);
M32(ebp-0x54u,0)=edi;
M32(eax+ecx*4,0)=edi;
goto L18de7e2;
L18de7d1:;
eax=M32(eax,104);
ecx=M32(ebp-0x50u,0);
M32(eax+ecx*4,0)=edi;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+edi*4,0)=ecx;
L18de7e2:;
M32(ebp-0x50u,0)=edi;
edi=M32(ebx,8);
L18de7e8:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18de83b;}
L18de7f3:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18de815;}
L18de804:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec35;}
L18de815:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x18de81f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L18de83b:;
ecx=M32(ebp-0x1cu,0);
eax=ecx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de3b4;}
L18de852:;
edx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deacf;}
L18de85d:;
if(((i32)fa>=(i32)fb)){goto L18de86b;}
L18de85f:;
eax=ecx;
ecx=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
goto L18de870;
L18de86b:;
eax=edx;
M32(ebp-0x18u,0)=edx;
L18de870:;
M32(ebp-0xe8u,0)=eax;
eax=eax^ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
M32(ebp-0xe4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x144u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de898)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x98u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dea36;}
L18de8b2:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0xf0u,0)=eax;
eax=(ebp-0xf0u);
M32(ebp-0xecu,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x18de8d6)g_esp=esp;eax=f_18deeb0(ecx,0);esp+=8;
ecx=M32(eax,0);
eax=ecx;
eax=eax^0x1u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
eax=M32(eax,116);
edx=M32(eax+ecx*4,0);
eax=M32(esi,0);
eax=M32(eax,144);
edx=M32(eax+edx*4,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de911;}
L18de8fb:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0x18de906)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
goto L18dea89;
L18de911:;
eax=M32(esi,0);
ecx=M32(ebp-0x24u,0);
ecx=ecx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax,296);
eax=M32(eax,0);
edx=edx+eax;
M32(ebp-0x28u,0)=edx;
x1=v_d(M32(eax+ecx*8,0));
x3=v_d(M32(eax+ecx*8,4));
x0=x1;
x2=v_d(M32(eax+ecx*8,8));
x0=S_mulss(x0,x1);
M32(ebp-0x3cu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x38u,0)=x3[0];
M32(ebp-0x18u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de96a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=x0[0];
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de999)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x2=v_d(M32(eax,0));
x2=S_mulss(x2,v_d(M32(ebp-0x3cu,0)));
x2=S_addss(x2,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x2=S_addss(x2,x1);
x1=v_d(M32(ebp-0x34u,0));
x1=S_mulss(x1,x0);
x0=v_d(M32(ebp-0x58u,0));
x2=S_divss(x2,x1);
x2=S_andps(x2,MV(0x399a940u,0));
CP(0x18de9e7)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=M32(ebp-0x14u,0);
if((!(da>db))){goto L18dea93;}
L18de9f3:;
eax=M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(eax,120);
{u32 a=M32(edx+ecx*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18dea0f;}
L18dea01:;
eax=0xfffffffeu;
eax=eax-M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=M32(ebp-0x3cu,0);
L18dea0f:;
eax=M32(eax,120);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(eax+edx*4,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18dea93;}
L18dea23:;
edi=M32(ebp-0x38u,0);
eax=0xfffffffeu;
eax=eax-M32(ebp-0x3cu,0);
M32(edi+edx*4,0)=eax;
edi=M32(ebx,8);
goto L18dea93;
L18dea36:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18dea3f)g_esp=esp;eax=f_18dfd90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb2a;}
L18dea4b:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0xe0u,0)=eax;
eax=(ebp-0xe0u);
M32(ebp-0xdcu,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x18dea6f)g_esp=esp;eax=f_18deeb0(ecx,0);esp+=8;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=M32(esi,0);
CP(0x18dea7f)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=eax^0x1u;
esp-=4;M32(esp,0)=eax;
L18dea89:;
ecx=M32(esi,0);
CP(0x18dea90)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
L18dea93:;
eax=M32(esi,0);
edx=M32(ebp-0x5cu,0);
eax=M32(eax,116);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
edx=M32(ebp-0x6cu,0);
eax=M32(eax,112);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
edx=M32(ebp-0x50u,0);
eax=M32(eax,104);
M32(eax+edx*4,0)=ecx;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
edx=M32(ebp-0x54u,0);
eax=M32(eax,104);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+edx*4,0)=ecx;
L18deacf:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x70u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,60);
eax=M32(ecx+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de220;}
L18deae7:;
ecx=M32(ebp-0x68u,0);
L18deaea:;
esi=0;
L18deaec:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18deba5;}
L18deaf8:;
eax=M32(ebp-0x60u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18deb98;}
L18deb0d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec30;}
L18deb1e:;
goto L18deb98;
L18deb20:;
ecx=M32(ebp-0x14u,0);
esi=0xfffffffeu;
goto L18deaec;
L18deb2a:;
eax=M32(ebp-0x68u,0);
esi=0xfffffffeu;
M32(ebp-0x14u,0)=eax;
ecx=eax;
goto L18deaec;
L18deb39:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18deb73;}
L18deb44:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18deb66;}
L18deb55:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec35;}
L18deb66:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x18deb70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18deb73:;
ecx=M32(ebp-0x14u,0);
esi=0xfffffffeu;
goto L18deaec;
L18deb80:;
ecx=M32(ebp-0x68u,0);
esi=esi|0xffffffffu;
goto L18deaec;
L18deb8b:;
ecx=M32(ebp-0x68u,0);
L18deb8e:;
esi=0xfffffffeu;
goto L18deaec;
L18deb98:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x18deba2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18deba5:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x18debb0)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xb8u,0);
SG(ebx);CP(0x18debbb)g_esp=esp;eax=f_18df1c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18debca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x90u);
SG(ebx);SG(edi);CP(0x18debd8)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x98u,0);
SG(ebx);CP(0x18debe3)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18debf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L18dec0f:;
ecx=(ebp-0x134u);
CP(0x18dec1a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
CP(0x18dec2b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L18dec2b:;
CP(0x18dec30)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18dec30);
L18dec30:;
SG(ebx);SG(edi);CP(0x18dec35)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18dec35);
L18dec35:;
SG(ebx);SG(edi);CP(0x18dec3a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18dec3a);
L18dec3a:;
ecx=(ebp-0x110u);
CP(0x18dec45)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x18dec56)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L18dec56:;
ecx=(ebp-0x11cu);
CP(0x18dec61)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
CP(0x18dec72)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L18dec72:;
ecx=(ebp-0x128u);
CP(0x18dec7d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x128u);
esp-=4;M32(esp,0)=eax;
CP(0x18dec8e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

TRAP(0x18dec90);
}
u32 f_18de4bd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L18de4bd;
L18de220:;
ecx=(eax*4);
edx=edx|0xffffffffu;
eax=M32(edi,68);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x70u,0)=ecx;
eax=M32(ecx+eax,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=eax;
eax=eax|0xffffffffu;
M32(ebp-0x6cu,0)=eax;
eax=eax|eax;
M32(ebp-0x28u,0)=eax;
edx=edx|edx;
eax=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=edx;
M32(ebp-0x1cu,0)=eax;
L18de255:;
ecx=M32(ebp-0x1cu,0);
eax=M32(edi,92);
eax=M32(eax+ecx*4,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de255;}
L18de269:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18de272)g_esp=esp;eax=f_18e0040(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M32(ebp-0x5cu,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8b;}
L18de280:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de295;}
L18de288:;
ecx=M32(esi,0);
ecx=M32(ecx,136);
M32(ecx+eax*4,0)=edx;
goto L18de29a;
L18de295:;
eax=M32(ebx,24);
M32(eax,0)=edx;
L18de29a:;
eax=M32(edi,64);
ecx=M32(ebp-0x70u,0);
edx=M32(esi,0);
ecx=M32(ecx+eax,0);
eax=M32(ebp-0x68u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de2ed;}
L18de2b6:;
esp-=4;M32(esp,0)=0x1u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,20);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edx,296);
CP(0x18de2ce)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb20;}
L18de2dc:;
ecx=M32(edi,64);
eax=M32(ebp-0x70u,0);
ecx=M32(eax+ecx,0);
eax=M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=edx;
edx=M32(esi,0);
L18de2ed:;
eax=M32(edx,296);
ecx=M32(eax,8);
eax=M32(ebp-0x24u,0);
eax=M16(ecx+eax*2,0);
{u16 a=(u16)eax,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de30e;}
L18de303:;
esi=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx+esi*2,0)=(u16)eax;
esi=M32(ebp-0x4cu,0);
L18de30e:;
eax=M32(edx,144);
ecx=M32(ebp-0x5cu,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de340;}
L18de31f:;
eax=M32(edx,296);
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
eax=M16(eax+ecx*2,0);
{u16 a=(u16)eax,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de340;}
L18de335:;
edi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M16(edi+ecx*2,0)=(u16)eax;
edi=M32(ebx,8);
L18de340:;
eax=M32(edx,144);
edx=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x24u,0);
M32(eax+edx*4,0)=ecx;
eax=M32(esi,0);
ecx=M32(ebx,20);
eax=M32(eax,152);
M32(eax+edx*4,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
ecx=M32(eax+ecx*4,0);
eax=M32(ebp-0x68u,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de3b2;}
L18de374:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax+ecx*4,0);
ecx=M32(edx,296);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18de397)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8b;}
L18de3a3:;
edx=M32(ebp-0x20u,0);
ecx=M32(edi,96);
edx=M32(ecx+edx*4,0);
ecx=M32(ebp-0x68u,0);
M32(ecx+edx*4,0)=eax;
L18de3b2:;
edx=eax;
L18de3b4:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,92);
M32(ebp-0x2cu,0)=edx;
eax=M32(eax+ecx*4,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de42a;}
L18de3d1:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
ecx=M32(eax+ecx*4,0);
eax=M32(ebp-0x68u,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de430;}
L18de3e8:;
ecx=M32(ebp-0x20u,0);
eax=M32(edi,96);
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(eax+ecx*4,0);
ecx=M32(edx,296);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18de40b)g_esp=esp;eax=f_18c0e10(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb8b;}
L18de419:;
edx=M32(ebp-0x20u,0);
ecx=M32(edi,96);
edx=M32(ecx+edx*4,0);
ecx=M32(ebp-0x68u,0);
M32(ecx+edx*4,0)=esi;
goto L18de430;
L18de42a:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
L18de430:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
eax=M32(edi,96);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x70u,0);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,64);
edx=(ebp-0xd0u);
{u32 t=M32(ecx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x18de458)g_esp=esp;eax=f_1907e10(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18deb80;}
L18de463:;
esi=0;
edx=0;
ecx=0;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
edi=M32(ebp-0x68u,0);
eax=M32(ebp-0xd0u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebx,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de4e3;}
L18de48a:;

L18de490:;
esi=(eax*4);
eax=M32(edi,64);
edi=M32(ebp-0x14u,0);
eax=M32(esi+eax,0);
eax=M32(edi+eax*4,0);
edi=M32(ebx,8);
M32(ebp-0xd4u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de4bd;}
L18de4b0:;
M32(edx,0)=eax;
edx=M32(ebp-0x44u,0);
edx=edx+0x4u;
M32(ebp-0x44u,0)=edx;
goto L18de4d0;
L18de4bd:;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0x18de4cd)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
L18de4d0:;
eax=M32(edi,60);
eax=M32(esi+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de4e0;}
L18de4db:;
ecx=M32(ebp-0x40u,0);
goto L18de490;
L18de4e0:;
esi=M32(ebp-0x48u,0);
L18de4e3:;
eax=edx;
M8(ebp-0xd8u,0)=0x0u;
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
eax=eax-esi;
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18de4ff)g_esp=esp;eax=f_ee6df0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x44u,0);
esp=esp+0x8u;
esi=M32(ebp-0x48u,0);
edx=edx-esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de531;}
L18de512:;
ecx=edx;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,0);
eax=eax+0x9e3779b9u;
esi=esi+0x4u;
eax=eax+ecx;
edx=edx^eax;
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de512;}
L18de531:;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x18de548)g_esp=esp;eax=f_18df690(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xb8u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=M32(ebp-0xb8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de577;}
L18de55e:;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x18de56d)g_esp=esp;eax=f_18ded10(ecx,0);esp+=8;
esi=M32(ebp-0x4cu,0);
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
goto L18de5c7;
L18de577:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);
M32(ebp-0xfcu,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0xf8u,0)=eax;
eax=M32(ebp-0x2cu,0);
ecx=M32(esi,0);
M32(ebp-0xf4u,0)=eax;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x18de5a5)g_esp=esp;eax=f_18dfae0(ecx,0);esp+=12;edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb39;}
L18de5b1:;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xbcu);
CP(0x18de5c0)g_esp=esp;eax=f_18ded10(ecx,0);esp+=8;
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
eax=ecx;
L18de5c7:;
{u32 a=M32(ebp-0x6cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de5d5;}
L18de5cd:;
M32(ebp-0x6cu,0)=eax;
goto L18de7e8;
L18de5d5:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de7e8;}
L18de5e0:;
if(((i32)fa>=(i32)fb)){goto L18de5e8;}
L18de5e2:;
edx=ecx;
ecx=eax;
goto L18de5ea;
L18de5e8:;
edx=eax;
L18de5ea:;
M32(ebp-0x74u,0)=ecx;
eax=(ebp-0x78u);
ecx=ecx^edx;
M32(ebp-0x78u,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de609)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x98u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18de765;}
L18de623:;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de632)g_esp=esp;eax=f_18ded80(ecx,0);esp+=8;
ecx=M32(eax,0);
edi=ecx;
eax=M32(esi,0);
edi=edi^0x1u;
M32(ebp-0x3cu,0)=ecx;
eax=M32(eax,116);
edx=M32(eax+ecx*4,0);
eax=M32(esi,0);
eax=M32(eax,144);
edx=M32(eax+edx*4,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de668;}
L18de654:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0x18de65f)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
goto L18de79e;
L18de668:;
eax=M32(esi,0);
esi=M32(ebp-0x24u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax,296);
eax=M32(eax,0);
edx=edx+eax;
esi=esi+eax;
M32(ebp-0x14u,0)=edx;
x2=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=x2;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x0);
M32(ebp-0x28u,0)=x2[0];
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de6b1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=x0[0];
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de6e0)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
x2=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x2=S_mulss(x2,v_d(M32(eax,0)));
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x2=S_addss(x2,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,v_d(M32(eax,8)));
esi=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=edi;
x2=S_addss(x2,x1);
ecx=M32(esi,0);
x2=S_divss(x2,x0);
x0=v_d(M32(ebp-0x58u,0));
x2=S_andps(x2,MV(0x399a940u,0));
CP(0x18de72a)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18de7a5;}
L18de72f:;
eax=M32(esi,0);
M32(ebp-0x38u,0)=eax;
ecx=M32(eax,120);
edx=M32(ecx+edi*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18de74c;}
L18de73f:;
eax=0xfffffffeu;
eax=eax-edx;
M32(ecx+edi*4,0)=eax;
eax=M32(ebp-0x38u,0);
L18de74c:;
edx=M32(eax,120);
ecx=M32(ebp-0x3cu,0);
{u32 a=M32(edx+ecx*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18de7a5;}
L18de758:;
eax=0xfffffffeu;
eax=eax-M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
goto L18de7a5;
L18de765:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18de76e)g_esp=esp;eax=f_18dfd90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb39;}
L18de779:;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de788)g_esp=esp;eax=f_18ded80(ecx,0);esp+=8;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
M32(eax,0)=edi;
ecx=M32(esi,0);
CP(0x18de795)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=edi;
eax=eax^0x1u;
esp-=4;M32(esp,0)=eax;
L18de79e:;
ecx=M32(esi,0);
CP(0x18de7a5)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
L18de7a5:;
{u32 a=M32(ebp-0x54u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
ecx=M32(ebp-0x1cu,0);
eax=M32(eax,112);
M32(eax+edi*4,0)=ecx;
eax=M32(esi,0);
ecx=M32(ebp-0x5cu,0);
eax=M32(eax,116);
M32(eax+edi*4,0)=ecx;
eax=M32(esi,0);
if((fa!=fb)){goto L18de7d1;}
L18de7c3:;
eax=M32(eax,140);
M32(ebp-0x54u,0)=edi;
M32(eax+ecx*4,0)=edi;
goto L18de7e2;
L18de7d1:;
eax=M32(eax,104);
ecx=M32(ebp-0x50u,0);
M32(eax+ecx*4,0)=edi;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+edi*4,0)=ecx;
L18de7e2:;
M32(ebp-0x50u,0)=edi;
edi=M32(ebx,8);
L18de7e8:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18de83b;}
L18de7f3:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18de815;}
L18de804:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec35;}
L18de815:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x18de81f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x6u;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L18de83b:;
ecx=M32(ebp-0x1cu,0);
eax=ecx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de3b4;}
L18de852:;
edx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deacf;}
L18de85d:;
if(((i32)fa>=(i32)fb)){goto L18de86b;}
L18de85f:;
eax=ecx;
ecx=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
goto L18de870;
L18de86b:;
eax=edx;
M32(ebp-0x18u,0)=edx;
L18de870:;
M32(ebp-0xe8u,0)=eax;
eax=eax^ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
M32(ebp-0xe4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x144u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x9cu);
CP(0x18de898)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x98u,0);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=M32(ebp-0x98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dea36;}
L18de8b2:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0xf0u,0)=eax;
eax=(ebp-0xf0u);
M32(ebp-0xecu,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x18de8d6)g_esp=esp;eax=f_18deeb0(ecx,0);esp+=8;
ecx=M32(eax,0);
eax=ecx;
eax=eax^0x1u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
eax=M32(eax,116);
edx=M32(eax+ecx*4,0);
eax=M32(esi,0);
eax=M32(eax,144);
edx=M32(eax+edx*4,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de911;}
L18de8fb:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0x18de906)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
goto L18dea89;
L18de911:;
eax=M32(esi,0);
ecx=M32(ebp-0x24u,0);
ecx=ecx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax,296);
eax=M32(eax,0);
edx=edx+eax;
M32(ebp-0x28u,0)=edx;
x1=v_d(M32(eax+ecx*8,0));
x3=v_d(M32(eax+ecx*8,4));
x0=x1;
x2=v_d(M32(eax+ecx*8,8));
x0=S_mulss(x0,x1);
M32(ebp-0x3cu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x3);
M32(ebp-0x38u,0)=x3[0];
M32(ebp-0x18u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de96a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=x0[0];
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18de999)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x2=v_d(M32(eax,0));
x2=S_mulss(x2,v_d(M32(ebp-0x3cu,0)));
x2=S_addss(x2,x1);
x1=v_d(M32(eax,8));
x1=S_mulss(x1,v_d(M32(ebp-0x18u,0)));
x2=S_addss(x2,x1);
x1=v_d(M32(ebp-0x34u,0));
x1=S_mulss(x1,x0);
x0=v_d(M32(ebp-0x58u,0));
x2=S_divss(x2,x1);
x2=S_andps(x2,MV(0x399a940u,0));
CP(0x18de9e7)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
ecx=M32(ebp-0x14u,0);
if((!(da>db))){goto L18dea93;}
L18de9f3:;
eax=M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edx=M32(eax,120);
{u32 a=M32(edx+ecx*4,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18dea0f;}
L18dea01:;
eax=0xfffffffeu;
eax=eax-M32(edx+ecx*4,0);
M32(edx+ecx*4,0)=eax;
eax=M32(ebp-0x3cu,0);
L18dea0f:;
eax=M32(eax,120);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(eax+edx*4,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18dea93;}
L18dea23:;
edi=M32(ebp-0x38u,0);
eax=0xfffffffeu;
eax=eax-M32(ebp-0x3cu,0);
M32(edi+edx*4,0)=eax;
edi=M32(ebx,8);
goto L18dea93;
L18dea36:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18dea3f)g_esp=esp;eax=f_18dfd90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18deb2a;}
L18dea4b:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0xe0u,0)=eax;
eax=(ebp-0xe0u);
M32(ebp-0xdcu,0)=ecx;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x18dea6f)g_esp=esp;eax=f_18deeb0(ecx,0);esp+=8;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
ecx=M32(esi,0);
CP(0x18dea7f)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=eax^0x1u;
esp-=4;M32(esp,0)=eax;
L18dea89:;
ecx=M32(esi,0);
CP(0x18dea90)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
L18dea93:;
eax=M32(esi,0);
edx=M32(ebp-0x5cu,0);
eax=M32(eax,116);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
edx=M32(ebp-0x6cu,0);
eax=M32(eax,112);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
edx=M32(ebp-0x50u,0);
eax=M32(eax,104);
M32(eax+edx*4,0)=ecx;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
edx=M32(ebp-0x54u,0);
eax=M32(eax,104);
M32(eax+ecx*4,0)=edx;
eax=M32(esi,0);
eax=M32(eax,108);
M32(eax+edx*4,0)=ecx;
L18deacf:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x70u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,60);
eax=M32(ecx+eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18de220;}
L18deae7:;
ecx=M32(ebp-0x68u,0);
esi=0;
L18deaec:;
M8(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18deba5;}
L18deaf8:;
eax=M32(ebp-0x60u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18deb98;}
L18deb0d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec30;}
L18deb1e:;
goto L18deb98;
L18deb20:;
ecx=M32(ebp-0x14u,0);
esi=0xfffffffeu;
goto L18deaec;
L18deb2a:;
eax=M32(ebp-0x68u,0);
esi=0xfffffffeu;
M32(ebp-0x14u,0)=eax;
ecx=eax;
goto L18deaec;
L18deb39:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18deb73;}
L18deb44:;
eax=M32(ebp-0x40u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18deb66;}
L18deb55:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18dec35;}
L18deb66:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x18deb70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18deb73:;
ecx=M32(ebp-0x14u,0);
esi=0xfffffffeu;
goto L18deaec;
L18deb80:;
ecx=M32(ebp-0x68u,0);
esi=esi|0xffffffffu;
goto L18deaec;
L18deb8b:;
ecx=M32(ebp-0x68u,0);
esi=0xfffffffeu;
goto L18deaec;
L18deb98:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x18deba2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18deba5:;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x18debb0)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0xb8u,0);
SG(ebx);CP(0x18debbb)g_esp=esp;eax=f_18df1c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18debca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x90u);
SG(ebx);SG(edi);CP(0x18debd8)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x98u,0);
SG(ebx);CP(0x18debe3)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18debf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L18dec30:;
SG(ebx);SG(edi);CP(0x18dec35)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18dec35);
L18dec35:;
SG(ebx);SG(edi);CP(0x18dec3a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18dec3a);
}
u32 f_18ded10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ded10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x18ded25)g_esp=esp;eax=f_18deff0(ecx,0);esp+=12;
eax=M32(eax,0);
eax=eax+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_18ded80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18ded80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ff5adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
esi=ecx;
edi=edi^M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x18dedb3)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x18u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18dee80;}
L18dedbe:;
{u32 a=M32(esi,8),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18dee96;}
L18dedcb:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp+8);
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
SG(ebx);CP(0x18dede3)g_esp=esp;eax=f_12446d0(ecx,edx);esp+=20;ecx=RG(ecx);x4=g_x4;
M32(ebp-0x4u,0)=ebx;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,28);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18dee49;}
L18dee2b:;
ecx=esi;
CP(0x18dee32)g_esp=esp;eax=f_18df300(ecx,0);esp+=4;
ebx=M32(ebp-0x10u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18dee45)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
goto L18dee4f;
L18dee49:;
ecx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x10u,0);
L18dee4f:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x10u,0)=0x0u;
CP(0x18dee60)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18dee80;}
L18dee70:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18dee7d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18dee80:;
ecx=M32(ebp-0xcu,0);
eax=(ebx+16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18dee96:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x18deea0)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18deea0);
}
u32 f_18deeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18deeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(ebx,4);
edi=edi^M32(ebx,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18deee3)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18defb3;}
L18deeee:;
{u32 a=M32(esi,8),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18defc9;}
L18deefb:;
eax=(esi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x18def16)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18defd3;}
L18def24:;
ecx=M32(ebx,4);
edx=(eax+8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,0);
M32(ebp,8)=edx;
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(edx,8)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,28);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18defa4;}
L18def8a:;
ecx=esi;
CP(0x18def91)g_esp=esp;eax=f_18df300(ecx,0);esp+=4;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18defa0)g_esp=esp;eax=f_ad6c50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
goto L18defa7;
L18defa4:;
ecx=M32(ebp-0x18u,0);
L18defa7:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x18defb3)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L18defb3:;
ecx=M32(ebp-0xcu,0);
eax=eax+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18defc9:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x18defd3)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18defd3);
L18defd3:;
ecx=(ebp-0x2cu);
CP(0x18defdb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x18defe9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18defe9);
}
u32 f_18deff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18deff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1935u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x18df019)g_esp=esp;eax=f_18df650(0,0);esp+=8;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18df029)g_esp=esp;eax=f_18df690(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df04c;}
L18df030:;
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
L18df04c:;
{u32 a=M32(edi,8),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18df197;}
L18df059:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x18df074)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18df1a1;}
L18df084:;
ecx=(esi+8);
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18df090)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,20)=0x0u;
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
if(((i8)fr==0)){goto L18df13a;}
L18df0ec:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x18df0f8)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x18df0fd)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18df11c;}
L18df10b:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18df11a;}
L18df113:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18df11c;}
L18df11a:;
ebx=ecx;
L18df11c:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x18df124)g_esp=esp;eax=f_18df360(ecx,0);esp+=8;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18df136)g_esp=esp;eax=f_18df690(ecx,0);esp+=16;edx=RG(edx);
edx=M32(eax,0);
goto L18df13d;
L18df13a:;
edx=M32(ebp-0x18u,0);
L18df13d:;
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
if((fa!=fb)){goto L18df168;}
L18df163:;
M32(ecx+eax*8,0)=esi;
goto L18df177;
L18df168:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df171;}
L18df16c:;
M32(ecx+eax*8,0)=esi;
goto L18df17b;
L18df171:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18df17b;}
L18df177:;
M32(ecx+eax*8,4)=esi;
L18df17b:;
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
L18df197:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x18df1a1)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18df1a1);
L18df1a1:;
ecx=(ebp-0x2cu);
CP(0x18df1a9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x18df1b7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18df1b7);
}

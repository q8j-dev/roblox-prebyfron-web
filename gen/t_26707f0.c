#include "web.h"
u32 f_425c20(u32,u32);
u32 f_2670da0(u32,u32);
u32 f_26711f0(u32,u32);
u32 f_2673560(u32,u32);
u32 f_2673e10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26707f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26707f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M8(esi,0);
eax=M8(esi,1);
edx=M8(esi,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,3);
ecx=ecx|eax;
eax=M8(esi,5);
M32(ebp-0x8u,0)=ecx;
ecx=M8(esi,6);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,7);
ecx=ecx|eax;
eax=(ebp-0x8u);
esi=M32(esp,0);esp+=4;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=ecx|edx;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2670859;}
L2670852:;
CP(0x2670857)g_esp=esp;eax=f_26711f0(0,0);esp+=4;
goto L267085e;
L2670859:;
CP(0x267085e)g_esp=esp;eax=f_2670da0(0,0);esp+=4;
L267085e:;
edx=M32(ebp,12);
esp=esp+0x8u;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
M8(edx,3)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
M8(edx,7)=(u8)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26708b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26708b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1cu;
esp=esp-0x1cu;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L2670b05;}
L26708ca:;
esi=M32(ebp,24);
ebx=M32(ebp,16);
edi=M32(ebp,12);
M32(ebp,28)=esi;
edx=M8(esi,0);
eax=M8(esi,1);
ecx=M8(esi,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(esi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(esi,3);
edx=edx|eax;
eax=M8(esi,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x8u,0)=edx;
eax=M8(esi,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi,7);
ecx=ecx|eax;
{u32 b=0xfffffff8u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=ebx;
if(((i32)fr<0)){goto L26709ed;}
L2670925:;
esi=(ebx+8);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=(ebx+eax*8);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,8);

L2670940:;
edx=M8(ebx,0);
eax=M8(ebx,1);
ecx=M8(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,3);
edx=edx|eax;
eax=M8(ebx,5);
edx=edx^M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x1cu,0)=edx;
eax=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,7);
ecx=ecx|eax;
ebx=ebx+0x8u;
ecx=ecx^M32(ebp-0xcu,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0x2670998)g_esp=esp;eax=f_26711f0(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)edx;
M8(edi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)ecx;
edi=edi+0x8u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2670940;}
L26709e8:;
esi=M32(ebp,28);
goto L26709f0;
L26709ed:;
ebx=M32(ebp,8);
L26709f0:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2670ac9;}
L26709fc:;
edx=M32(ebp-0x4u,0);
ecx=(eax+8);
edx=edx+0x7u;
ecx=ecx+ebx;
eax=0;
M32(ebp-0x4u,0)=edx;
ebx=0;
M32(ebp,16)=eax;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
if((fa>fb)){goto L2670a71;}
L2670a19:;
esi=M32(ebp-0x4u,0);
switch(esi){case 0:goto L2670a64;case 1:goto L2670a59;case 2:goto L2670a4e;case 3:goto L2670a46;case 4:goto L2670a3c;case 5:goto L2670a32;case 6:goto L2670a28;case 7:goto L2670a23;case 8:goto L2670d0b;case 9:goto L2670d03;case 10:goto L2670cfb;case 11:goto L2670cf8;case 12:goto L2670cf2;case 13:goto L2670ce9;case 14:goto L2670ce0;case 15:goto L2670cdd;default:BADJMP(0x2670a1c,esi);}
L2670a23:;
ebx=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
L2670a28:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L2670a32:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L2670a3c:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L2670a46:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,16)=eax;
L2670a4e:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L2670a59:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L2670a64:;
eax=M8(ecx-0x1u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp,16);
L2670a71:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ebx=ebx^M32(ebp-0xcu,0);
eax=eax^edx;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ebx;
CP(0x2670a88)g_esp=esp;eax=f_26711f0(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x18u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=edx;
esi=M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)edx;
M8(edi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)ecx;
L2670ac9:;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,2)=(u8)eax;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,3)=(u8)edx;
M8(esi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,6)=(u8)eax;
edi=M32(esp,0);esp+=4;
M8(esi,7)=(u8)ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2670b05:;
ebx=M32(ebp,24);
edi=M32(ebp,16);
M32(ebp-0x10u,0)=ebx;
ecx=M8(ebx,0);
eax=M8(ebx,1);
edx=M8(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,3);
ecx=ecx|eax;
eax=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
M32(ebp-0xcu,0)=ecx;
eax=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M8(ebx,7);
edx=edx|eax;
{u32 b=0xfffffff8u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp,28)=edx;
if(((i32)fr<0)){goto L2670c4a;}
L2670b5a:;
ebx=M32(ebp,8);
eax=(edi+8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(edi+eax*8);
eax=M32(ebp,12);
M32(ebp-0x14u,0)=edi;
M32(ebp,16)=eax;
L2670b74:;
edi=M8(ebx,0);
eax=M8(ebx,1);
esi=M8(ebx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(ebx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=M8(ebx,3);
edi=edi|eax;
eax=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
M32(ebp-0x1cu,0)=edi;
eax=M8(ebx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=M8(ebx,7);
esi=esi|eax;
ebx=ebx+0x8u;
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=esi;
CP(0x2670bc9)g_esp=esp;eax=f_2670da0(0,0);esp+=4;
ebx=M32(ebp,16);
esp=esp+0x8u;
ecx=M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0xcu,0);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
ebx=M32(ebp,16);
{u32 t=(ebp+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x18u,0);
edx=edx^M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
ebx=M32(ebp,16);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,28)=esi;
M8(ebx,0)=(u8)eax;
eax=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=M32(ebp-0x4u,0);
M32(ebp,16)=eax;
M8(eax,0)=(u8)ecx;
ecx=eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,3)=(u8)eax;
M8(ecx,4)=(u8)edx;
ecx=ecx+0x5u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,16)=ecx;
ecx=edi;
M32(ebp-0xcu,0)=ecx;
if((fa!=fb)){goto L2670b74;}
L2670c3c:;
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x4u,0);
esi=M32(ebp,16);
edi=M32(ebp-0x14u,0);
goto L2670c50;
L2670c4a:;
esi=M32(ebp,12);
edx=M32(ebp,8);
L2670c50:;
{u32 a=edi,b=0xfffffff8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2670d19;}
L2670c59:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,3);
ecx=ecx|eax;
eax=M8(edx,5);
M32(ebp-0x8u,0)=ecx;
ecx=M8(edx,4);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,7);
M32(ebp,16)=ecx;
ecx=M8(edx,6);
edx=M32(ebp,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=eax;
edx=edx|ecx;
eax=(ebp-0x1cu);
M32(ebp,16)=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edx;
CP(0x2670cb7)g_esp=esp;eax=f_2670da0(0,0);esp+=4;
edx=M32(ebp-0x1cu,0);
ecx=(edi+8);
eax=M32(ebp-0x18u,0);
edi=edi+0x7u;
eax=eax^M32(ebp,28);
esp=esp+0x8u;
edx=edx^M32(ebp-0xcu,0);
ecx=ecx+esi;
M32(ebp,28)=eax;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2670d11;}
L2670cd6:;
switch(edi){case 0:goto L2670d0b;case 1:goto L2670d03;case 2:goto L2670cfb;case 3:goto L2670cf8;case 4:goto L2670cf2;case 5:goto L2670ce9;case 6:goto L2670ce0;case 7:goto L2670cdd;default:BADJMP(0x2670cd6,edi);}
L2670cdd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=(u8)eax;
L2670ce0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=M32(ebp,28);
L2670ce9:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=M32(ebp,28);
L2670cf2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L2670cf8:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M8(ecx,0)=(u8)edx;
L2670cfb:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L2670d03:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
L2670d0b:;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx-0x1u,0)=(u8)edx;
L2670d11:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,16);
goto L2670d1c;
L2670d19:;
edx=M32(ebp,28);
L2670d1c:;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)ecx;
M8(ebx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
eax=edx;
edi=M32(esp,0);esp+=4;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,6)=(u8)eax;
esi=M32(esp,0);esp+=4;
M8(ebx,7)=(u8)edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2670da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2670da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(eax,4);
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L2670ecf;}
L2670dcb:;
ebx=M32(esi,120);
ebx=ebx+eax;
ecx=M32(esi,124);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(esi,116);
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
ebx=M32(esi,112);
edi=edi^edx;
ebx=ebx-edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,108);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,104);
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
eax=eax^edx;
ebx=ebx^eax;
M32(ebp-0x4u,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,100);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,96);
edx=edx^M32(eax*4+0x293e6d8u,0);
edi=edi^edx;
ebx=ebx+edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
eax=eax^edx;
M32(ebp-0x4u,0)=eax;
L2670ecf:;
ebx=M32(esi,88);
ebx=ebx-eax;
ecx=M32(esi,92);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,84);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,80);
edx=edx-M32(eax*4+0x293e6d8u,0);
edi=edi^edx;
ebx=ebx^edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,76);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,72);
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
eax=eax^edx;
ebx=ebx+eax;
M32(ebp-0x4u,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,68);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
ebx=M32(esi,64);
edi=edi^edx;
ebx=ebx-edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,60);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,56);
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
eax=eax^edx;
ebx=ebx^eax;
M32(ebp-0x4u,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
edx=edx-M32(ecx*4+0x293ded8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,52);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,48);
edx=edx^M32(eax*4+0x293e6d8u,0);
edi=edi^edx;
ebx=ebx+edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(esi,44);
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
eax=eax^edx;
ebx=M32(esi,40);
ebx=ebx-eax;
M32(ebp-0x4u,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,36);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,32);
edx=edx-M32(eax*4+0x293e6d8u,0);
edi=edi^edx;
ebx=ebx^edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,28);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,24);
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
eax=eax^edx;
ebx=ebx+eax;
M32(ebp-0x4u,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
ebx=M32(esi,16);
edi=edi^edx;
ecx=M32(esi,20);
ebx=ebx-edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,12);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,8);
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp-0x4u,0);
eax=eax^edx;
ebx=ebx^eax;
M32(ebp-0x4u,0)=eax;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
ecx=M32(esi,4);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
ebx=M32(esi,0);
edx=edx^M32(eax*4+0x293e6d8u,0);
edi=edi^edx;
ebx=ebx+edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=(u8)ebx;
esi=M32(eax*4+0x293ded8u,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(eax*4+0x293e2d8u,0);
esi=esi-ecx;
eax=(u8)ebx;
ebx=M32(ebp,8);
eax=M32(eax*4+0x293e6d8u,0);
esi=esi+eax;
esi=esi^M32(ebp-0x4u,0);
M32(ebx,4)=edi;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26711f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26711f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(ebx,0);
ecx=M32(ebx,4);
ebx=M32(ebx,8);
edi=M32(edi,4);
edx=edx+edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=edx;
ecx=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=M32(eax*4+0x293dad8u,0);
eax=edx;
esi=esi^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp,12);
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ecx,12);
esi=esi+M32(eax*4+0x293e6d8u,0);
esi=esi-M32(edx*4+0x293e2d8u,0);
eax=M32(ebp,8);
esi=esi^M32(eax,0);
ebx=ebx^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
edi=edi^edx;
ebx=M32(eax,16);
ecx=M32(eax,20);
ebx=ebx-edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,24);
ecx=M32(eax,28);
ebx=ebx+esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
edx=edx-M32(ebx*4+0x293e2d8u,0);
edi=edi^edx;
ebx=M32(eax,32);
ebx=ebx^edi;
ecx=M32(eax,36);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,40);
ecx=M32(eax,44);
ebx=ebx-esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
edi=edi^edx;
ebx=M32(eax,48);
ecx=M32(eax,52);
ebx=ebx+edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,56);
ecx=M32(eax,60);
ebx=ebx^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
edi=edi^edx;
ebx=M32(eax,64);
ecx=M32(eax,68);
ebx=ebx-edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,72);
ecx=M32(eax,76);
ebx=ebx+esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
eax=M32(ebp,12);
edi=edi^edx;
ebx=M32(eax,80);
ecx=M32(eax,84);
ebx=ebx^edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,88);
ecx=M32(eax,92);
ebx=ebx-esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
edi=edi^edx;
{u32 a=M32(eax,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L267161b;}
L267151a:;
ebx=M32(eax,96);
ecx=M32(eax,100);
ebx=ebx+edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,104);
ecx=M32(eax,108);
ebx=ebx^esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx-M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx^M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
edi=edi^edx;
ebx=M32(eax,112);
ecx=M32(eax,116);
ebx=ebx-edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx+M32(ecx*4+0x293ded8u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx^M32(eax*4+0x293e2d8u,0);
eax=(u8)ebx;
edx=edx-M32(eax*4+0x293e6d8u,0);
eax=M32(ebp,12);
esi=esi^edx;
ebx=M32(eax,120);
ecx=M32(eax,124);
ebx=ebx+esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=ebx;
ecx=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=M32(eax*4+0x293dad8u,0);
eax=ebx;
edx=edx^M32(ecx*4+0x293ded8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(eax*4+0x293e6d8u,0);
edx=edx-M32(ebx*4+0x293e2d8u,0);
edi=edi^edx;
L267161b:;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2671630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2671630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L267173d;}
L2671652:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2671829;}
L267165a:;
edx=M32(ebp,8);
ecx=M32(ebp,12);
edx=edx-ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp,24);
M32(ebp,32)=ecx;

L2671670:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2671710;}
L267167c:;
ecx=M8(edx,0);
ebx=(edx+1);
eax=M8(ebx,0);
edx=M8(ebx,3);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(ebx,1);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,6);
ecx=ecx|eax;
eax=(ebp-0xcu);
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x26716cd)g_esp=esp;eax=f_26711f0(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
edx=M32(ebp,24);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ecx=M32(ebp,32);
L2671710:;
eax=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(esi+edx,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi+edx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,16);
esi=esi&0x7u;
M32(ebp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2671670;}
L2671731:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L267173d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2671829;}
L2671745:;
edx=M32(ebp,12);
ebx=M32(ebp,8);
edi=M32(ebp,24);
M32(ebp-0x4u,0)=edx;
M32(ebp,32)=ebx;
L2671754:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26717fa;}
L2671760:;
eax=M32(ebp,24);
edx=M8(eax,4);
ebx=(eax+1);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(eax,0);
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(ebx,1);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,2);
ecx=ecx|eax;
eax=M8(ebx,4);
M32(ebp-0xcu,0)=ecx;
ecx=M8(ebx,5);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(ebx,6);
ecx=ecx|eax;
eax=(ebp-0xcu);
ecx=ecx|edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=ecx;
CP(0x26717b4)g_esp=esp;eax=f_26711f0(0,0);esp+=4;
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
edi=M32(ebp,24);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M32(ebp-0x4u,0);
M8(edi,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,1)=(u8)eax;
M8(ebx,2)=(u8)ecx;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,3)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,4)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,5)=(u8)eax;
M8(ebx,6)=(u8)ecx;
ebx=M32(ebp,32);
L26717fa:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
M8(esi+edi,0)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)eax);
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(edx,0)=(u8)ecx;
esi=esi&0x7u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,32)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2671754;}
L267181d:;
eax=M32(ebp,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2671829:;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2671840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2671840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x2cu;
esp=esp-0x2cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,24);
edx=(eax+1);
M32(ebp-0x2cu,0)=eax;
ecx=M8(edx,3);
ebx=M8(eax,0);
eax=M8(edx,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x18u,0)=0x0u;
eax=M8(edx,2);
ebx=ebx|eax;
eax=M8(edx,4);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
M32(ebp-0x20u,0)=ebx;
eax=M8(edx,6);
M32(ebp-0x1cu,0)=ecx;
ecx=M8(edx,5);
edx=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
M8(ebp-0xdu,0)=(u8)ebx;
eax=ebx;
edx=edx|ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(ebp,28);
M8(ebp-0xau,0)=(u8)eax;
eax=M32(ebp,16);
M32(ebp-0x24u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
M8(ebp-0x9u,0)=(u8)edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26719d3;}
L2671907:;
edi=M32(ebp,8);
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}

L2671910:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2671966;}
L2671918:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x2671924)g_esp=esp;eax=f_26711f0(0,0);esp+=4;
ebx=M32(ebp-0x20u,0);
esp=esp+0x8u;
edx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0x10u,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xfu,0)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xeu,0)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xcu,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebp-0xbu,0)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0xdu,0)=(u8)ebx;
M8(ebp-0xau,0)=(u8)eax;
M8(ebp-0x9u,0)=(u8)edx;
L2671966:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x10u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x14u,0);
esi=esi&0x7u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(edi,0));
M8(ecx+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2671910;}
L2671981:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26719bd;}
L2671985:;
edi=M32(ebp-0x2cu,0);
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,3)=(u8)ebx;
M8(edi,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)edx;
L26719bd:;
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26719d3:;
ecx=M32(ebp-0x4u,0);
M32(edi,0)=esi;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26719f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26719f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ecx=M8(esi,4);
eax=M8(esi,5);
ebx=M8(esi,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
edx=M8(esi,12);
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(esi,9);
ebx=ebx|eax;
M32(ebp,8)=ecx;
eax=M8(esi,10);
ecx=M32(edi,124);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,13);
edx=edx|eax;
M32(ebp-0x4u,0)=ebx;
eax=M8(esi,14);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,15);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
ecx=ecx^edx;
M32(ebp-0x8u,0)=edx;
ecx=ecx^ebx;
ecx=ecx^M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
ecx=M8(esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ebx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebx=ebx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx^eax;
eax=M8(esi,1);
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,3);
esi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx^ecx;
ecx=M32(edi,120);
ecx=ecx^esi;
ebx=ebx^edx;
ecx=ecx^M32(ebp-0x4u,0);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^edx;
eax=eax^ecx;
ecx=M32(edi,116);
M32(ebp,8)=eax;
ecx=ecx^esi;
ecx=ecx^eax;
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^edx;
eax=eax^ecx;
M32(ebp-0x4u,0)=eax;
ecx=M32(edi,112);
ecx=ecx^eax;
ecx=ecx^M32(ebp,8);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^edx;
edx=M32(edi,108);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,104);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,100);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,96);
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,92);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,88);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,84);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,80);
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,76);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
ebx=ebx^ecx;
edx=M32(edi,72);
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,68);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,64);
eax=eax^ecx;
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,60);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,56);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,52);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,48);
eax=eax^ecx;
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
esi=esi^ecx;
edx=M32(edi,44);
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,40);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,36);
eax=eax^ecx;
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,32);
eax=eax^ecx;
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,28);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,24);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,20);
eax=eax^ecx;
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=eax;
edx=M32(edi,16);
edx=edx^eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
esi=esi^ecx;
ecx=M32(edi,12);
ecx=ecx^esi;
M32(ebp-0x8u,0)=esi;
ecx=ecx^M32(ebp-0x4u,0);
ecx=ecx^M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^edx;
ebx=ebx^ecx;
ecx=M32(edi,8);
ecx=ecx^esi;
ecx=ecx^M32(ebp-0x4u,0);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^edx;
eax=eax^ecx;
ecx=M32(edi,4);
M32(ebp,8)=eax;
ecx=ecx^esi;
ecx=ecx^eax;
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^edx;
eax=eax^ecx;
ecx=M32(edi,0);
ecx=ecx^eax;
M32(ebp-0x4u,0)=eax;
ecx=ecx^M32(ebp,8);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^edx;
edx=esi;
edx=edx^ecx;
ecx=M32(ebp,12);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
edx=M32(ebp-0x4u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,6)=(u8)eax;
M8(ecx,7)=(u8)edx;
edx=M32(ebp,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,9)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,10)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,11)=(u8)edx;
M8(ecx,12)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,13)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M8(ecx,15)=(u8)ebx;
M8(ecx,14)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26725d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26725d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ecx=M8(esi,4);
eax=M8(esi,5);
ebx=M8(esi,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
edx=M8(esi,12);
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(esi,9);
ebx=ebx|eax;
M32(ebp,8)=ecx;
eax=M8(esi,10);
ecx=M32(edi,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,11);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(esi,13);
edx=edx|eax;
M32(ebp-0x4u,0)=ebx;
eax=M8(esi,14);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M8(esi,15);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
ecx=ecx^edx;
M32(ebp-0x8u,0)=edx;
ecx=ecx^ebx;
ecx=ecx^M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
ecx=M8(esi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ebx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ebx=ebx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx^eax;
eax=M8(esi,1);
ecx=ecx|eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(esi,3);
esi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ebx=ebx^ecx;
ecx=M32(edi,4);
ecx=ecx^esi;
ebx=ebx^edx;
ecx=ecx^M32(ebp-0x4u,0);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^edx;
eax=eax^ecx;
ecx=M32(edi,8);
M32(ebp,8)=eax;
ecx=ecx^esi;
ecx=ecx^eax;
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^edx;
eax=eax^ecx;
M32(ebp-0x4u,0)=eax;
ecx=M32(edi,12);
ecx=ecx^eax;
ecx=ecx^M32(ebp,8);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^edx;
edx=M32(edi,16);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,20);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,24);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,28);
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,32);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,36);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,40);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,44);
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,48);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
ebx=ebx^ecx;
edx=M32(edi,52);
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,56);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,60);
eax=eax^ecx;
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,64);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,68);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
edx=M32(edi,72);
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,76);
eax=eax^ecx;
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
esi=esi^ecx;
edx=M32(edi,80);
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,84);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,88);
eax=eax^ecx;
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,92);
eax=eax^ecx;
edx=edx^eax;
M32(ebp-0x4u,0)=eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,96);
esi=esi^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp,8);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,100);
ebx=ebx^ecx;
edx=edx^esi;
edx=edx^M32(ebp-0x4u,0);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
edx=M32(edi,104);
eax=eax^ecx;
M32(ebp,8)=eax;
edx=edx^esi;
edx=edx^eax;
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^M32(edx*4+0x293fbd8u,0);
eax=eax^ecx;
M32(ebp-0x4u,0)=eax;
edx=M32(edi,108);
edx=edx^eax;
edx=edx^M32(ebp,8);
edx=edx^ebx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M32(eax*4+0x293fbd8u,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=(u8)edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M32(eax*4+0x293fbd8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^M32(edx*4+0x293fbd8u,0);
esi=esi^ecx;
ecx=M32(edi,112);
ecx=ecx^esi;
M32(ebp-0x8u,0)=esi;
ecx=ecx^M32(ebp-0x4u,0);
ecx=ecx^M32(ebp,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^edx;
ebx=ebx^ecx;
ecx=M32(edi,116);
ecx=ecx^esi;
ecx=ecx^M32(ebp-0x4u,0);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp,8);
ecx=ecx^edx;
eax=eax^ecx;
ecx=M32(edi,120);
M32(ebp,8)=eax;
ecx=ecx^esi;
ecx=ecx^eax;
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
ecx=ecx^edx;
eax=eax^ecx;
ecx=M32(edi,124);
ecx=ecx^eax;
M32(ebp-0x4u,0)=eax;
ecx=ecx^M32(ebp,8);
ecx=ecx^ebx;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax+0x293fad8u,0);
edx=edx|eax;
ecx=edx;
eax=edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=10;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^edx;
edx=esi;
edx=edx^ecx;
ecx=M32(ebp,12);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M8(ecx,0)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
M8(ecx,3)=(u8)edx;
edx=M32(ebp-0x4u,0);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,4)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,6)=(u8)eax;
M8(ecx,7)=(u8)edx;
edx=M32(ebp,8);
eax=edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,8)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,9)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,10)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,11)=(u8)edx;
M8(ecx,12)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,13)=(u8)eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M8(ecx,15)=(u8)ebx;
M8(ecx,14)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26731b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26731b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x18u;
esp=esp-0x18u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,8);
ebx=M32(ebp,12);
ecx=M8(edx,0);
esi=0x293ffe8u;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,5);
ecx=ecx^0xa3b1bac6u;
M32(ebp-0x14u,0)=ecx;
ecx=M8(edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,9);
ecx=ecx^0x56aa3350u;
M32(ebp-0x10u,0)=ecx;
ecx=M8(edx,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,13);
ecx=ecx^0x677d9197u;
M32(ebp-0xcu,0)=ecx;
ecx=M8(edx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x2u;
ecx=ecx|eax;
ecx=ecx^0xb27022dcu;
esi=esi-ebx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x18u,0)=esi;

L2673280:;
ecx=(edx-0x1u);
edi=(edx+1);
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2673293;}
L267328e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2673293:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L26732a1;}
L267329c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L26732a1:;
ecx=M32(ebp+ecx*4-0x14u,0);
ecx=ecx^M32(ebp+eax*4-0x14u,0);
eax=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L26732b7;}
L26732b2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L26732b7:;
ecx=ecx^M32(ebp+eax*4-0x14u,0);
ecx=ecx^M32(esi+ebx,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M8(eax+0x293fad8u,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(eax+0x293fad8u,0);
esi=esi|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(eax+0x293fad8u,0);
esi=esi|eax;
eax=(u8)ecx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(eax+0x293fad8u,0);
esi=esi|eax;
eax=(edx-0x2u);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2673310;}
L267330b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2673310:;
edx=(ebp-0x14u);
ecx=esi;
edx=(edx+eax*4);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=esi;
{u32 n=9;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx^eax;
ecx=ecx^esi;
esi=M32(ebp-0x18u,0);
{u32 t=(edx),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,0);
edx=edi;
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=(edx-0x2u);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2673280;}
L267333e:;
ecx=M32(ebp-0x4u,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2673360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2673360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ebx+24);
esi=M32(ebx,88);
M8(esi+edi,0)=0x80u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x38u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267339a;}
L2673379:;
eax=0x40u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267338c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esi=0;
CP(0x2673397)g_esp=esp;eax=f_2673560(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L267339a:;
eax=0x38u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x26733ad)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M8(ebx,16);
M8(edi,56)=(u8)eax;
eax=M8(ebx,17);
M8(edi,57)=(u8)eax;
eax=M8(ebx,18);
M8(edi,58)=(u8)eax;
eax=M8(ebx,19);
M8(edi,59)=(u8)eax;
eax=M8(ebx,20);
M8(edi,60)=(u8)eax;
eax=M8(ebx,21);
M8(edi,61)=(u8)eax;
eax=M8(ebx,22);
esp-=4;M32(esp,0)=0x1u;
M8(edi,62)=(u8)eax;
eax=M8(ebx,23);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M8(edi,63)=(u8)eax;
CP(0x26733ee)g_esp=esp;eax=f_2673560(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edi;
M32(ebx,88)=0x0u;
CP(0x26733fd)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x20u;
edx=M32(ebp,8);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
M8(edx,0)=(u8)ecx;
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,3)=(u8)ecx;
ecx=M32(ebx,4);
eax=ecx;
M8(edx,4)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,7)=(u8)ecx;
ecx=M32(ebx,8);
eax=ecx;
M8(edx,8)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,9)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,10)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,11)=(u8)ecx;
ecx=M32(ebx,12);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,12)=(u8)ecx;
M8(edx,13)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,14)=(u8)eax;
eax=0x1u;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(esp,0);esp+=4;
M8(edx,15)=(u8)ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2673480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2673480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2673558;}
L267348f:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(ebx,16);
ecx=(eax+edi*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26734a0;}
L267349d:;
{u32 t=(ebx+20);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L26734a0:;
eax=edi;
M32(ebx,16)=ecx;
ecx=M32(ebx,88);
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebx+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267351c;}
L26734b3:;
edx=(ebx+24);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26734e0;}
L26734bb:;
eax=(ecx+edi);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26734e0;}
L26734c3:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
CP(0x26734d0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(ebx+88),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26734e0:;
esi=0x40u;
eax=(edx+ecx);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x26734f4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2673500)g_esp=esp;eax=f_2673560(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+24);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edi-esi;
M32(ebx,88)=0x0u;
CP(0x2673519)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
L267351c:;
esi=edi;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267353e;}
L2673525:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x267352f)g_esp=esp;eax=f_2673560(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0xcu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
edi=edi-esi;
goto L2673541;
L267353e:;
eax=M32(ebp,12);
L2673541:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2673556;}
L2673545:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+24);
M32(ebx,88)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2673553)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L2673556:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2673558:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2673560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2673560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x5cu;
esp=esp-0x5cu;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
esi=M32(ecx,4);
M32(ebp-0x3cu,0)=edx;
edx=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2673c5e;}
L2673596:;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x4cu,0)=edx;
esp-=4;M32(esp,0)=edi;
L26735a4:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=M8(eax,0);
M32(ebp,16)=ecx;
ecx=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
edi=M8(eax,4);
ecx=M8(eax,2);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
edx=edx^M32(ebp-0x8u,0);
ecx=M8(eax,3);
edx=edx&esi;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
edx=edx^M32(ebp-0xcu,0);
ecx=M8(eax,5);
edx=edx+ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
edx=edx+M32(ebp-0x3cu,0);
ecx=M8(eax,6);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
esi=M32(ebp-0x8u,0);
ecx=M8(eax,7);
esi=esi^M32(ebp-0x4u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x38u,0)=ebx;
ecx=M8(eax,9);
ebx=M8(eax,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
M32(ebp-0x40u,0)=edi;
ecx=M8(eax,10);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=M8(eax,11);
esi=esi&edx;
esi=esi^M32(ebp-0x8u,0);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+edi;
edi=M8(eax,12);
ebx=ebx|ecx;
ecx=M8(eax,13);
esi=esi+M32(ebp-0xcu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=M8(eax,14);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x3cu,0)=ebx;
ecx=M8(eax,15);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
ecx=M8(eax,17);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x4u,0);
edi=edi^edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi&esi;
edi=edi^M32(ebp-0x4u,0);
edi=edi+ebx;
ebx=M8(eax,16);
edi=edi+M32(ebp-0x8u,0);
ebx=ebx|ecx;
ecx=M8(eax,18);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=M8(eax,19);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
M32(ebp-0x8u,0)=ebx;
ebx=esi;
ebx=ebx^edx;
ebx=ebx&edi;
ebx=ebx^edx;
ebx=ebx+M32(ebp-0x28u,0);
ebx=ebx+M32(ebp-0x4u,0);
ecx=M8(eax,20);
M32(ebp-0x4u,0)=ecx;
ecx=M8(eax,21);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M8(eax,22);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M8(eax,23);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=esi;
ecx=ecx^edi;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=ecx&ebx;
ecx=ecx^esi;
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx+edx;
edx=M8(eax,24);
{u32 n=3;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp,12)=ecx;
ecx=M8(eax,25);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,26);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,27);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=edi;
ecx=ecx^ebx;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp,12);
ecx=ecx&edx;
ecx=ecx^edi;
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+esi;
esi=M8(eax,28);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp,12)=ecx;
ecx=M8(eax,29);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|ecx;
ecx=M8(eax,30);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|ecx;
ecx=M8(eax,31);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|ecx;
ecx=ebx;
ecx=ecx^edx;
M32(ebp-0x30u,0)=esi;
esi=M32(ebp,12);
ecx=ecx&esi;
ecx=ecx^ebx;
ecx=ecx+M32(ebp-0x18u,0);
ecx=ecx+edi;
edi=M8(eax,32);
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp,12)=ecx;
ecx=M8(eax,33);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
ecx=M8(eax,34);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
ecx=M8(eax,35);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
ecx=esi;
ecx=ecx^edx;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp,12);
ecx=ecx&edi;
ecx=ecx^edx;
ecx=ecx+M32(ebp-0x30u,0);
ecx=ecx+ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp,12)=ecx;
ecx=M8(eax,37);
ebx=M8(eax,36);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(eax,38);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(eax,39);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(eax,41);
M32(ebp-0x20u,0)=ebx;
ebx=esi;
ebx=ebx^edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx&M32(ebp,12);
ebx=ebx^esi;
ebx=ebx+M32(ebp-0xcu,0);
ebx=ebx+edx;
edx=M8(eax,40);
edx=edx|ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ecx=M8(eax,42);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
M32(ebp-0x34u,0)=ebx;
ecx=M8(eax,43);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=edi;
M32(ebp-0x14u,0)=edx;
edx=M32(ebp,12);
ecx=ecx^edx;
ecx=ecx&ebx;
ebx=M8(eax,44);
ecx=ecx^edi;
ecx=ecx+M32(ebp-0x20u,0);
ecx=ecx+esi;
esi=M32(ebp-0x34u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp,12)=ecx;
ecx=M8(eax,45);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(eax,46);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(eax,47);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
ecx=M8(eax,49);
M32(ebp-0x2cu,0)=ebx;
ebx=edx;
ebx=ebx^esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx&M32(ebp,12);
ebx=ebx^edx;
ebx=ebx+M32(ebp-0x14u,0);
ebx=ebx+edi;
edi=M8(eax,48);
edi=edi|ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ecx=M8(eax,50);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x50u,0)=ebx;
ecx=M8(eax,51);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi|ecx;
ecx=M8(eax,53);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp,12);
edi=edi^esi;
edi=edi&ebx;
edi=edi^esi;
edi=edi+M32(ebp-0x2cu,0);
edi=edi+edx;
edx=M8(eax,52);
{u32 n=13;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
M32(ebp-0x54u,0)=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,54);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,55);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,57);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp,12);
edx=edx^ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&edi;
edx=edx^M32(ebp,12);
edx=edx+M32(ebp-0x10u,0);
edx=edx+esi;
esi=M8(eax,56);
esi=esi|ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=M8(eax,58);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|ecx;
M32(ebp-0x58u,0)=edx;
ecx=M8(eax,59);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi|ecx;
ecx=M8(eax,61);
M32(ebp-0x1cu,0)=esi;
esi=ebx;
esi=esi^edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi&edx;
esi=esi^ebx;
ebx=M8(eax,60);
esi=esi+M32(ebp-0x24u,0);
ebx=ebx|ecx;
ecx=M8(eax,62);
esi=esi+M32(ebp,12);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=M8(eax,63);
eax=eax+0x40u;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
M32(ebp,12)=eax;
M32(ebp-0x34u,0)=ebx;
ebx=edi;
ebx=ebx^edx;
eax=M32(ebp-0x58u,0);
ebx=ebx&esi;
M32(ebp-0x5cu,0)=esi;
ebx=ebx^edi;
eax=eax+0x5a827999u;
ebx=ebx+M32(ebp-0x1cu,0);
edi=esi;
ebx=ebx+M32(ebp-0x50u,0);
edi=edi^edx;
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi&ebx;
ecx=ebx;
edi=edi^edx;
edx=ebx;
edi=edi+M32(ebp-0x34u,0);
edi=edi+M32(ebp-0x54u,0);
{u32 n=13;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edx=edx|edi;
M32(ebp-0x54u,0)=edi;
edx=edx&esi;
ecx=ecx&edi;
edx=edx|ecx;
esi=edi;
edx=edx+M32(ebp-0x38u,0);
eax=eax+edx;
edx=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi|eax;
edx=edx&eax;
ecx=esi;
ecx=ecx&ebx;
ecx=ecx|edx;
edi=M32(ebp-0x5cu,0);
ecx=ecx+M32(ebp-0x8u,0);
edi=edi+0x5a827999u;
edi=edi+ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi&edi;
esi=esi|edx;
esi=esi+0x5a827999u;
esi=esi+M32(ebp-0xcu,0);
ebx=ebx+esi;
esi=M32(ebp-0x54u,0);
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+0x5a827999u;
edx=ebx;
ecx=ebx;
edx=edx|eax;
ecx=ecx&eax;
edx=edx&edi;
edx=edx|ecx;
ecx=ebx;
edx=edx+M32(ebp-0x10u,0);
esi=esi+edx;
edx=ebx;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|esi;
M32(ebp-0x5cu,0)=esi;
ecx=ecx&esi;
edx=edx&edi;
edx=edx|ecx;
ecx=(eax+0x5a827999u);
edx=edx+M32(ebp-0x40u,0);
eax=M32(ebp-0x5cu,0);
ecx=ecx+edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=eax;
edx=edx&ecx;
M32(ebp-0x58u,0)=ecx;
esi=esi|ecx;
eax=eax+0x5a827999u;
ecx=esi;
ecx=ecx&ebx;
ecx=ecx|edx;
ecx=ecx+0x5a827999u;
ecx=ecx+M32(ebp-0x4u,0);
edi=edi+ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi&edi;
esi=esi|edx;
esi=esi+0x5a827999u;
esi=esi+M32(ebp-0x20u,0);
ebx=ebx+esi;
esi=M32(ebp-0x58u,0);
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=ebx;
ecx=ebx;
edx=edx|esi;
ecx=ecx&esi;
edx=edx&edi;
edx=edx|ecx;
ecx=ebx;
edx=edx+M32(ebp-0x24u,0);
eax=eax+edx;
edx=ebx;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx|eax;
ecx=ecx&eax;
edx=edx&edi;
edx=edx|ecx;
ecx=(esi+0x5a827999u);
edx=edx+M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+edx;
edx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi|ecx;
M32(ebp-0x5cu,0)=ecx;
edx=edx&ecx;
ecx=esi;
ecx=ecx&ebx;
ecx=ecx|edx;
ecx=ecx+0x5a827999u;
ecx=ecx+M32(ebp-0x18u,0);
edi=edi+ecx;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi&edi;
M32(ebp-0x58u,0)=edi;
esi=esi|edx;
esi=esi+0x5a827999u;
esi=esi+M32(ebp-0x14u,0);
ebx=ebx+esi;
esi=M32(ebp-0x5cu,0);
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=ebx;
ecx=ebx;
ecx=ecx&esi;
edx=edx|esi;
edx=edx&edi;
edx=edx|ecx;
ecx=ebx;
edx=edx+0x5a827999u;
edx=edx+M32(ebp-0x1cu,0);
eax=eax+edx;
edx=ebx;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx&eax;
M32(ebp-0x5cu,0)=eax;
edx=edx|eax;
edx=edx&edi;
edi=(esi+0x5a827999u);
edx=edx|ecx;
esi=eax;
edx=edx+M32(ebp-0x28u,0);
edi=edi+edx;
edx=eax;
eax=M32(ebp-0x58u,0);
{u32 n=3;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+0x5a827999u;
esi=esi|edi;
edx=edx&edi;
ecx=esi;
ecx=ecx&ebx;
ecx=ecx|edx;
ecx=ecx+M32(ebp-0x30u,0);
eax=eax+ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi&eax;
esi=esi|edx;
esi=esi+0x5a827999u;
esi=esi+M32(ebp-0x2cu,0);
ebx=ebx+esi;
esi=(edi+0x6ed9eba1u);
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=ebx;
ecx=ebx;
ecx=ecx&edi;
edx=edx|edi;
edx=edx&eax;
edi=(eax+0x6ed9eba1u);
edx=edx|ecx;
ecx=M32(ebp-0x5cu,0);
edx=edx+M32(ebp-0x34u,0);
ecx=ecx+0x5a827999u;
edx=edx+ecx;
ecx=eax;
ecx=ecx^ebx;
{u32 n=13;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx^edx;
M32(ebp-0x5cu,0)=edx;
ecx=ecx+M32(ebp-0x38u,0);
esi=esi+ecx;
ecx=ebx;
ecx=ecx^edx;
{u32 n=3;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^esi;
ecx=ecx+M32(ebp-0xcu,0);
edi=edi+ecx;
{u32 n=9;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^edx;
ecx=ecx^esi;
ecx=ecx+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x8u,0);
edx=edi;
ebx=ebx+ecx;
eax=M32(ebp-0x5cu,0);
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+0x6ed9eba1u;
edx=edx^ebx;
ecx=edx;
ecx=ecx^esi;
esi=esi+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
M32(ebp-0x5cu,0)=ecx;
edx=edx+M32(ebp-0x3cu,0);
ecx=ebx;
edx=edx+esi;
esi=M32(ebp-0x5cu,0);
ecx=ecx^esi;
{u32 n=3;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx^edx;
M32(ebp-0x58u,0)=edx;
ecx=ecx+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x14u,0);
edi=edi+ecx;
{u32 n=9;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
M32(ebp-0x5cu,0)=edi;
ecx=ecx^esi;
esi=esi+0x6ed9eba1u;
ecx=ecx^edx;
edx=edi;
edi=M32(ebp-0x58u,0);
ecx=ecx+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x18u,0);
ebx=ebx+ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=edx^ebx;
ecx=edx;
ecx=ecx^edi;
edi=edi+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x1cu,0);
esi=esi+ecx;
ecx=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx^esi;
ecx=ecx^esi;
edx=edx+M32(ebp-0x40u,0);
edi=edi+edx;
edx=M32(ebp-0x5cu,0);
{u32 n=3;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx+0x6ed9eba1u;
ecx=ecx^edi;
M32(ebp-0x58u,0)=edi;
ecx=ecx+M32(ebp-0x20u,0);
edx=edx+ecx;
{u32 n=9;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x5cu,0)=edx;
ecx=ecx^esi;
ecx=ecx^edi;
ecx=ecx+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x4u,0);
ebx=ebx+ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=edx^ebx;
ecx=edx;
ecx=ecx^edi;
edi=(esi+0x6ed9eba1u);
ecx=ecx+M32(ebp-0x24u,0);
esi=M32(ebp-0x58u,0);
edi=edi+ecx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi+0x6ed9eba1u;
edx=edx^edi;
ecx=ebx;
edx=edx+M32(ebp-0x28u,0);
esi=esi+edx;
{u32 n=3;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
edx=M32(ebp-0x5cu,0);
ecx=ecx^esi;
ecx=ecx+M32(ebp-0x2cu,0);
edx=edx+0x6ed9eba1u;
ecx=ecx+edx;
eax=M32(ebp,8);
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x5cu,0)=ecx;
ecx=ecx^edi;
ecx=ecx^esi;
edi=edi+0x6ed9eba1u;
ecx=ecx+M32(ebp-0x30u,0);
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(ecx+0x6ed9eba1u);
ecx=M32(ebp-0x5cu,0);
edx=edx+ebx;
{u32 n=11;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx^edx;
ecx=ecx^esi;
esi=M32(eax,0);
ecx=ecx+M32(ebp-0x34u,0);
ecx=ecx+edi;
M32(ebp-0x3cu,0)=esi;
edi=M32(ebp-0x44u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
ecx=M32(ebp-0x48u,0);
ecx=ecx+edx;
M32(eax,4)=edi;
M32(eax,8)=ecx;
esi=edi;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
ecx=ecx+M32(ebp-0x5cu,0);
edx=ecx;
M32(eax,12)=ecx;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x44u,0)=edi;
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26735a4;}
L2673c5c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2673c5e:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2673c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2673c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=0x80u;
ecx=M32(edi,224);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
M32(edi,80)=0xffffffffu;
eax=eax+ecx;
M32(edi,84)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x2673ca1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2673cb1)g_esp=esp;eax=f_2673e10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
edx=edi;
esp=esp+0x18u;
esi=0x8u;
edx=edx-eax;
L2673cc0:;
ecx=M32(edx+eax,0);
eax=(eax+8);
M32(eax-0x8u,0)=ecx;
ecx=M32(edx+eax-0x4u,0);
M32(eax-0x4u,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2673cc0;}
L2673cd5:;
esp-=4;M32(esp,0)=0xe8u;
esp-=4;M32(esp,0)=edi;
CP(0x2673ce0)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2673d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2673d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ecx=0x80u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,224);
eax=eax-edx;
M32(ebp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2673de2;}
L2673d85:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2673dbd;}
L2673d89:;
esp-=4;M32(esp,0)=eax;
eax=(edi+96);
eax=eax+edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2673d96)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x80u;
eax=(edi+96);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2673da5)g_esp=esp;eax=f_2673e10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+M32(ebp,12);
esp=esp+0x18u;
esi=esi-M32(ebp,12);
ecx=0x80u;
M32(edi,224)=0x0u;
L2673dbd:;
{u32 a=esi,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2673de2;}
L2673dc5:;
eax=esi;
{u32 b=0x7fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esi=esi-ecx;
M32(ebp,12)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x2673dda)g_esp=esp;eax=f_2673e10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=ebx+esi;
esi=M32(ebp,12);
L2673de2:;
eax=M32(edi,224);
esp-=4;M32(esp,0)=esi;
eax=eax+0x60u;
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2673df5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(edi+224),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2673e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2673e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1a4u;
esp=esp-0x1a4u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,8);
edx=0x80u;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=MV(0x2940078u,0);
if((ca<cb)){edx=M32(ebp,16);}
ecx=M32(eax,0);
M32(ebp-0x11cu,0)=ecx;
ecx=M32(eax,4);
M32(ebp-0x124u,0)=ecx;
ecx=M32(eax,8);
M32(ebp-0x128u,0)=ecx;
ecx=M32(eax,12);
x1=MV(0x2940068u,0);
M32(ebp-0x12cu,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x120u,0)=ecx;
ecx=M32(eax,24);
M32(ebp-0x13cu,0)=ecx;
ecx=M32(eax,28);
M32(ebp-0x110u,0)=ecx;
ecx=M32(eax,32);
M32(ebp-0x160u,0)=ecx;
ecx=M32(eax,40);
M32(ebp-0x10cu,0)=ecx;
ecx=M32(eax,44);
M32(ebp-0x154u,0)=ecx;
ecx=M32(eax,48);
M32(ebp-0x158u,0)=ecx;
ecx=M32(eax,52);
ebx=M32(eax,20);
M32(ebp-0x15cu,0)=ecx;
ecx=M32(eax,56);
M32(ebp-0x130u,0)=ebx;
ebx=M32(eax,36);
M32(ebp-0x194u,0)=ecx;
ecx=M32(eax,60);
M32(ebp-0x1a4u,0)=edx;
M32(ebp-0x168u,0)=ebx;
M32(ebp-0x180u,0)=ecx;

L2673ee0:;
esi=M32(ebp,12);
edi=(ebp-0x84u);
ecx=0x20u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 t=(eax+64);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(eax,64);
{u32 t=(eax+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(eax,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L2673f10;}
L2673f01:;
if(0){goto L2673f07;}
L2673f03:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2673f10;}
L2673f07:;
ecx=0x1u;
edx=0;
goto L2673f27;
L2673f10:;
x0=(V){0,0,0,0};
M64(ebp-0x17cu,0)=v_lo64(x0);
edx=M32(ebp-0x178u,0);
ecx=M32(ebp-0x17cu,0);
L2673f27:;
{u32 t=(eax+72);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(eax,72);
{u32 t=(eax+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi^0xade682d1u;
ecx=ecx^0x2b3e6c1fu;
edx=M32(ebp-0x160u,0);
M32(ebp-0x144u,0)=ecx;
esi=esi^0x510e527fu;
ecx=M32(eax,76);
ecx=ecx^0x9b05688cu;
M32(ebp-0x164u,0)=ecx;
ecx=M32(eax,80);
ecx=ecx^0xfb41bd6bu;
M32(ebp-0x138u,0)=ecx;
ecx=M32(eax,84);
ecx=ecx^0x1f83d9abu;
M32(ebp-0x140u,0)=ecx;
ecx=M32(eax,88);
ecx=ecx^0x137e2179u;
M32(ebp-0x134u,0)=ecx;
ecx=M32(eax,92);
ecx=ecx^0x5be0cd19u;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x11cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ebx;
esi=esi^edx;
M32(ebp-0x124u,0)=edx;
ebx=0;
M32(ebp-0x108u,0)=esi;
ebx=ebx|edi;
ecx=x1[0];
MV(ebp-0xc4u,0)=x1;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0xc0u,0);
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=edx^M32(ebp-0x160u,0);
edi=edx;
M32(ebp-0x118u,0)=esi;
ecx=esi;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^M32(ebp-0x168u,0);
esi=0;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
MV(ebp-0xb4u,0)=x2;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x108u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x108u,0)=ecx;
{u32 t=(ebp-0x108u);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x124u,0)=edx;
edx=ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=0;
ecx=ecx|M32(ebp-0x108u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ebx;
M32(ebp-0x19cu,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=edx;
ecx=M32(ebp-0x118u,0);
M32(ebp-0x148u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=ebx;
edx=edx^esi;
M32(ebp-0x118u,0)=ecx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ebx=ebx|edx;
ecx=M32(ebp-0x154u,0);
edx=M32(ebp-0x10cu,0);
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x190u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=esi;
esi=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=M32(ebp-0x164u,0);
ecx=M32(ebp-0x144u,0);
edx=edx^esi;
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x164u,0)=edx;
ebx=ebx|ecx;
M32(ebp-0x12cu,0)=esi;
ecx=M32(ebp-0xbcu,0);
esi=M32(ebp-0xb8u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=edx^M32(ebp-0x10cu,0);
edi=edx;
M32(ebp-0x114u,0)=esi;
ecx=esi;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx^M32(ebp-0x154u,0);
esi=0;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x6cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x198u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
ebx=ebx|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=M32(ebp-0x60u,0);
edx=M32(ebp-0x64u,0);
{u32 b=M32(ebp-0x158u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x15cu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x108u,0)=esi;
esi=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=M32(ebp-0x140u,0);
ecx=M32(ebp-0x138u,0);
edx=edx^esi;
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x140u,0)=edx;
ebx=ebx|ecx;
M32(ebp-0x130u,0)=esi;
ecx=M32(ebp-0xb0u,0);
esi=x2[0];
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=esi;
M32(ebp-0x138u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x158u,0);
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x15cu,0);
esi=0;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x5cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x58u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x140u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x184u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x164u,0)=ecx;
edx=edx^esi;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x50u,0);
ebx=ebx|edx;
edx=M32(ebp-0x54u,0);
{u32 b=M32(ebp-0x194u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x180u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
M32(ebp-0x158u,0)=esi;
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=M32(ebp-0x110u,0);
edx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edi=M32(ebp-0x150u,0);
edx=edx^ebx;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0xa8u,0);
ecx=0;
ecx=ecx|edx;
M32(ebp-0x110u,0)=esi;
edx=M32(ebp-0xacu,0);
edi=edi^esi;
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=edx^M32(ebp-0x194u,0);
ecx=ebx;
M32(ebp-0x134u,0)=ebx;
ecx=ecx^M32(ebp-0x180u,0);
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x4cu,0);
ebx=ebx|ecx;
ecx=M32(ebp-0x48u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x15cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
edi=edi^M32(ebp-0x13cu,0);
M32(ebp-0x150u,0)=edi;
ecx=edi;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=0;
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x154u,0);
ebx=ebx|edx;
M32(ebp-0x194u,0)=ebx;
ebx=M32(ebp-0x108u,0);
edx=ebx;
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x180u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x138u,0)=edx;
ebx=ebx^edx;
M32(ebp-0x144u,0)=ecx;
edx=M32(ebp-0x154u,0);
edx=edx^ecx;
M32(ebp-0x108u,0)=ebx;
{u32 t=(ebp-0x108u);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
ecx=ebx;
ebx=0;
ebx=ebx|M32(ebp-0x108u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x154u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x158u,0);
edx=edx|ebx;
M32(ebp-0x188u,0)=edx;
edx=M32(ebp-0x160u,0);
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x18cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x19cu,0);
edi=edx;
edi=edi^M32(ebp-0x1a0u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x140u,0)=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x160u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x158u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=ebx|edx;
ecx=M32(ebp-0x108u,0);
edx=ebx;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x1a0u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x15cu,0);
ebx=ebx|edx;
edx=M32(ebp-0x194u,0);
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x198u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x194u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x15cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
M32(ebp-0x130u,0)=edx;
M32(ebp-0x10cu,0)=ecx;
ebx=ebx^edx;
edx=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
ecx=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|M32(ebp-0x10cu,0);
M32(ebp-0x198u,0)=ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
ecx=ecx^edi;
edx=edx^esi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x168u,0);
ebx=ebx|edx;
edx=M32(ebp-0x190u,0);
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
edi=edx;
M32(ebp-0x110u,0)=edx;
edi=edi^M32(ebp-0x164u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x184u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x190u,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x168u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x184u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
M32(ebp-0x14cu,0)=ecx;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=edx^ebx;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
M32(ebp-0x114u,0)=esi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x1a0u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
M32(ebp-0x158u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x108u,0)=ecx;
{u32 t=(ebp-0x108u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x108u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x108u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
esi=esi|ecx;
M32(ebp-0x1a0u,0)=ebx;
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x64u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x128u,0);
ecx=M32(ebp-0x18cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x60u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x198u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
M32(ebp-0x180u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x188u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x18cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x198u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x160u,0);
esi=esi|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x164u,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x184u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
edx=edx^M32(ebp-0x130u,0);
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^M32(ebp-0x19cu,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x160u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x19cu,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x160u,0)=ecx;
edx=edx^esi;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x15cu,0);
ebx=ebx|edx;
edx=M32(ebp-0x194u,0);
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x18cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x16cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
M32(ebp-0x13cu,0)=ebx;
ecx=0;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x16cu,0)=ecx;
M32(ebp-0x140u,0)=edx;
ecx=ebx;
edx=edx^M32(ebp-0x194u,0);
ecx=ecx^M32(ebp-0x15cu,0);
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
edi=M32(ebp-0x13cu,0);
esi=0;
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
ecx=M32(ebp-0x50u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x16cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x188u,0)=ebx;
ebx=M32(ebp-0x164u,0);
edx=ebx;
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x184u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x16cu,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x164u,0)=ebx;
{u32 t=(ebp-0x164u);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x144u,0)=ecx;
ecx=ebx;
ebx=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|M32(ebp-0x164u,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ebp-0x11cu,0);
ecx=M32(ebp-0x124u,0);
edx=edx^edi;
ecx=ecx^esi;
edi=edx;
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=M32(ebp-0x144u,0);
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x16cu,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x80u,0);
edx=edx|ebx;
M32(ebp-0x194u,0)=edx;
edx=M32(ebp-0x84u,0);
{u32 b=M32(ebp-0x18cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x154u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
edi=edi^M32(ebp-0x108u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x140u,0)=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x18cu,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(ebp-0x74u,0);
ecx=M32(ebp-0x70u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x108u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x16cu,0)=esi;
edi=edi|ecx;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ebx=ebx|edx;
ecx=M32(ebp-0x184u,0);
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x190u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x174u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x198u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x188u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x184u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x4cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x48u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x18cu,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
edx=ebx;
M32(ebp-0x118u,0)=ecx;
edx=edx^esi;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=0;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x1a0u,0);
{u32 b=M32(ebp-0x5cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x184u,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
edi=edx;
M32(ebp-0x110u,0)=edx;
edi=edi^M32(ebp-0x160u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x19cu,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x1a0u,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x6cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x188u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
ecx=esi;
M32(ebp-0x114u,0)=esi;
ecx=ecx^M32(ebp-0x108u,0);
edx=edx^ebx;
ebx=M32(ebp-0x11cu,0);
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=0;
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x16cu,0);
ecx=ecx^ebx;
edx=M32(ebp-0x158u,0);
edx=edx^M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x158u,0)=edx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x16cu,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x164u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x15cu,0);
ebx=ebx|edx;
edx=M32(ebp-0x194u,0);
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x18cu,0);
edx=edx^M32(ebp-0x12cu,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=ecx;
esi=0;
edx=edx^M32(ebp-0x194u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x15cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x1a0u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
ecx=M32(ebp-0x58u,0);
esi=esi|edx;
edx=M32(ebp-0x5cu,0);
{u32 b=M32(ebp-0x190u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x174u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x188u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x190u,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x174u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x74u,0);
edi=edi|ecx;
ecx=M32(ebp-0x70u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x15cu,0)=ecx;
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 t=(ebp-0x15cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x15cu,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^esi;
M32(ebp-0x15cu,0)=ecx;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x184u,0);
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x174u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x170u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ecx=0;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
edi=M32(ebp-0x13cu,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x170u,0)=ecx;
M32(ebp-0x140u,0)=edx;
ecx=ebx;
edx=edx^M32(ebp-0x184u,0);
esi=0;
ecx=ecx^M32(ebp-0x198u,0);
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
ebx=ebx|ecx;
edx=esi;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x170u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x150u,0);
edx=edx^M32(ebp-0x110u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
edi=0;
M32(ebp-0x150u,0)=ecx;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x18cu,0)=ebx;
ebx=M32(ebp-0x160u,0);
edx=ebx;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x188u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x170u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x160u,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x160u);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x160u,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=esi;
M32(ebp-0x150u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x138u,0)=ecx;
M32(ebp-0x144u,0)=edx;
ebx=ebx^ecx;
esi=0;
ecx=M32(ebp-0x170u,0);
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
edx=edx|ebx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x184u,0)=edx;
edx=M32(ebp-0x6cu,0);
{u32 b=M32(ebp-0x174u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x154u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x16cu,0);
edi=edx;
edi=edi^M32(ebp-0x164u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x140u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(ebp-0x54u,0);
ecx=M32(ebp-0x50u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x108u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x170u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
esi=esi|ecx;
M32(ebp-0x16cu,0)=ebx;
M32(ebp-0x194u,0)=esi;
edx=M32(ebp-0x4cu,0);
{u32 b=M32(ebp-0x18cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x120u,0);
ecx=M32(ebp-0x48u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x188u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x1a0u,0);
ecx=ecx^ebx;
M32(ebp-0x10cu,0)=edx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x18cu,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x188u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x7cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x78u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x174u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
edx=edx^esi;
ecx=ecx^edi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x188u,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
ecx=esi;
M32(ebp-0x110u,0)=edx;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
esi=0;
edi=edi^M32(ebp-0x15cu,0);
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x64u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x60u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x18cu,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
edx=edx^ebx;
M32(ebp-0x114u,0)=esi;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x4cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x48u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x170u,0);
edx=edx^M32(ebp-0x124u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x158u,0)=edx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x184u,0);
{u32 b=M32(ebp-0x6cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x184u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
M32(ebp-0x12cu,0)=edx;
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
edx=0;
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x184u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
ecx=M32(ebp-0x194u,0);
esi=esi|edx;
edx=M32(ebp-0x16cu,0);
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x18cu,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x16cu,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x194u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
M32(ebp-0x164u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^esi;
M32(ebp-0x144u,0)=ebx;
ecx=ebx;
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ebx=ebx|edx;
ecx=M32(ebp-0x1a0u,0);
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ecx=0;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(ebp-0x13cu,0);
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x140u,0)=edx;
edx=edx^M32(ebp-0x188u,0);
ecx=ebx;
ecx=ecx^M32(ebp-0x1a0u,0);
esi=0;
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|ecx;
edx=esi;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
edx=ebx;
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x54u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x50u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+ebx;
esi=esi|ecx;
ecx=M32(ebp-0x58u,0);
edx=edx|ebx;
M32(ebp-0x188u,0)=edx;
edx=M32(ebp-0x5cu,0);
{u32 b=M32(ebp-0x170u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
esi=M32(ebp-0x128u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x154u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x140u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ebx=ebx|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x60u,0);
ebx=ebx|edx;
edx=M32(ebp-0x64u,0);
{u32 b=M32(ebp-0x174u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x190u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x16cu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x184u,0);
edx=edx^M32(ebp-0x130u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x10cu,0)=edx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x174u,0);
esi=0;
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x84u,0);
edi=edi|ecx;
ecx=M32(ebp-0x80u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
ecx=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x170u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
edx=edx^esi;
ecx=ecx^edi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x184u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
ecx=esi;
M32(ebp-0x110u,0)=edx;
ecx=ecx^M32(ebp-0x18cu,0);
edi=edx;
edi=edi^M32(ebp-0x164u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ebx=ebx|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
edx=edx^ebx;
M32(ebp-0x114u,0)=esi;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x178u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
M32(ebp-0x158u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ecx;
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x5cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x170u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x188u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x4cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x48u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x188u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ecx=ecx^edi;
esi=ecx;
ebx=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=M32(ebp-0x70u,0);
edx=M32(ebp-0x74u,0);
{u32 b=M32(ebp-0x190u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x1a0u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^M32(ebp-0x190u,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x64u,0);
edi=edi|ecx;
ecx=M32(ebp-0x60u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x164u,0)=ecx;
edx=edx^esi;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x184u,0);
ebx=ebx|edx;
edx=M32(ebp-0x16cu,0);
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
M32(ebp-0x154u,0)=esi;
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x194u,0);
M32(ebp-0x13cu,0)=ebx;
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ebx=M32(ebp-0x150u,0);
ecx=0;
ebx=ebx^M32(ebp-0x110u,0);
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(ebp-0x13cu,0);
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=edx^M32(ebp-0x16cu,0);
ecx=ebx;
M32(ebp-0x134u,0)=ebx;
ecx=ecx^M32(ebp-0x184u,0);
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|ecx;
edx=esi;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x154u,0);
edx=edx|ebx;
M32(ebp-0x184u,0)=edx;
edx=M32(ebp-0x170u,0);
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x18cu,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x140u,0)=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ebx=ebx|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x50u,0);
ebx=ebx|edx;
edx=M32(ebp-0x54u,0);
{u32 b=M32(ebp-0x174u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x18cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x16cu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x188u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x44u,0);
edi=edi|ecx;
ecx=M32(ebp-0x40u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
M32(ebp-0x130u,0)=edx;
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edx=ecx;
ecx=0;
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x170u,0)=ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
ecx=ecx^edi;
edx=edx^esi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x6cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x188u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
edi=edx;
M32(ebp-0x110u,0)=edx;
edi=edi^M32(ebp-0x164u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
M32(ebp-0x168u,0)=edi;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
edx=edx^ebx;
M32(ebp-0x114u,0)=esi;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x178u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
M32(ebp-0x158u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
M32(ebp-0x19cu,0)=ebx;
esi=esi|ecx;
edx=M32(ebp-0x184u,0);
{u32 b=M32(ebp-0x54u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(ebp-0x128u,0);
ecx=M32(ebp-0x198u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x50u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x170u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
M32(ebp-0x180u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x184u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x184u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x80u,0);
esi=esi|edx;
edx=M32(ebp-0x84u,0);
{u32 b=M32(ebp-0x18cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x1a0u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x174u,0);
M32(ebp-0x120u,0)=ebx;
ecx=ecx^ebx;
edx=edx^M32(ebp-0x130u,0);
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x168u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^M32(ebp-0x18cu,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x164u,0)=ecx;
edx=edx^esi;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x40u,0);
ebx=ebx|edx;
edx=M32(ebp-0x44u,0);
{u32 b=M32(ebp-0x16cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x188u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x194u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
M32(ebp-0x13cu,0)=ebx;
ecx=0;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
ecx=ebx;
edx=edx^M32(ebp-0x16cu,0);
ecx=ecx^M32(ebp-0x188u,0);
M32(ebp-0x134u,0)=ebx;
ebx=edx;
edi=M32(ebp-0x13cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x6cu,0);
ebx=ebx|ecx;
ecx=M32(ebp-0x68u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x64u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x60u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x15cu,0)=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x144u,0)=ecx;
ecx=ebx;
ebx=0;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=M32(ebp-0x144u,0);
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x48u,0);
edx=edx|ebx;
M32(ebp-0x188u,0)=edx;
edx=M32(ebp-0x4cu,0);
{u32 b=M32(ebp-0x170u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x154u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x140u,0)=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x58u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x108u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
M32(ebp-0x178u,0)=esi;
edi=edi|ecx;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ebx=ebx|edx;
ecx=M32(ebp-0x16cu,0);
edx=M32(ebp-0x174u,0);
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x190u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x184u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x170u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
edx=ebx;
M32(ebp-0x118u,0)=ecx;
edx=edx^esi;
ecx=ecx^edi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x184u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
edi=edx;
M32(ebp-0x110u,0)=edx;
edi=edi^M32(ebp-0x164u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x18cu,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
ecx=esi;
M32(ebp-0x114u,0)=esi;
ecx=ecx^M32(ebp-0x108u,0);
edx=edx^ebx;
ebx=M32(ebp-0x11cu,0);
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=0;
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
M32(ebp-0x11cu,0)=ebx;
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x178u,0);
ecx=ecx^ebx;
M32(ebp-0x158u,0)=edx;
ebx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x5cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x170u,0);
edx=edx^M32(ebp-0x12cu,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=ecx;
edx=edx^M32(ebp-0x188u,0);
esi=0;
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x188u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
ecx=M32(ebp-0x1a0u,0);
esi=esi|edx;
edx=M32(ebp-0x190u,0);
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x190u,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=esi;
edi=edi|ecx;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^esi;
M32(ebp-0x164u,0)=ecx;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x60u,0);
ebx=ebx|edx;
edx=M32(ebp-0x64u,0);
{u32 b=M32(ebp-0x16cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x184u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x194u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ecx=0;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
edi=M32(ebp-0x13cu,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
ecx=ebx;
ecx=ecx^M32(ebp-0x184u,0);
esi=0;
edx=edx^M32(ebp-0x16cu,0);
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
ebx=ebx|ecx;
edx=esi;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
edx=edx^M32(ebp-0x110u,0);
M32(ebp-0x150u,0)=ecx;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=0;
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x4cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x48u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x150u,0)=edi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
edx=edx|ebx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x184u,0)=edx;
edx=M32(ebp-0x54u,0);
{u32 b=M32(ebp-0x170u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x154u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x18cu,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x140u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x68u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x108u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
esi=esi|ecx;
M32(ebp-0x18cu,0)=ebx;
edx=M32(ebp-0x174u,0);
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x16cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x188u,0);
ecx=ecx^ebx;
M32(ebp-0x10cu,0)=edx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x74u,0);
edi=edi|ecx;
ecx=M32(ebp-0x70u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
ecx=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x170u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
edx=edx^esi;
ecx=ecx^edi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x188u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
M32(ebp-0x110u,0)=edx;
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
edi=edi^M32(ebp-0x164u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
edx=edx^ebx;
M32(ebp-0x114u,0)=esi;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x178u,0);
edx=edx^M32(ebp-0x124u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x158u,0)=edx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
ecx=ecx^edi;
edi=edx;
esi=0;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x184u,0);
{u32 b=M32(ebp-0x4cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x48u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x170u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x184u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x154u,0);
ebx=ebx^edx;
ecx=ecx^M32(ebp-0x128u,0);
edx=0;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x184u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
ecx=M32(ebp-0x1a0u,0);
esi=esi|edx;
edx=M32(ebp-0x18cu,0);
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x18cu,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x7cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x78u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x164u,0)=ecx;
ebx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^esi;
M32(ebp-0x144u,0)=ebx;
ecx=ebx;
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ebx=ebx|edx;
ecx=M32(ebp-0x68u,0);
edx=M32(ebp-0x6cu,0);
{u32 b=M32(ebp-0x16cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x188u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x194u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ecx=0;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(ebp-0x13cu,0);
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x140u,0)=edx;
edx=edx^M32(ebp-0x16cu,0);
ecx=ebx;
ecx=ecx^M32(ebp-0x188u,0);
esi=0;
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|ecx;
edx=esi;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
esi=esi|ecx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x5cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x158u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x16cu,0)=esi;
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+ebx;
esi=esi|ecx;
ecx=M32(ebp-0x154u,0);
edx=edx|ebx;
M32(ebp-0x188u,0)=edx;
edx=M32(ebp-0x170u,0);
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
esi=M32(ebp-0x128u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x128u,0)=esi;
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x140u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ebx=ebx|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(ebp-0x64u,0);
ecx=M32(ebp-0x60u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x108u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x40u,0);
ebx=ebx|edx;
edx=M32(ebp-0x44u,0);
{u32 b=M32(ebp-0x174u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x190u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x16cu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x184u,0);
edx=edx^M32(ebp-0x130u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x10cu,0)=edx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=ecx;
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x54u,0);
edi=edi|ecx;
ecx=M32(ebp-0x50u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
ecx=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x170u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
ecx=ecx^edi;
edx=edx^esi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x184u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
ecx=esi;
M32(ebp-0x110u,0)=edx;
ecx=ecx^M32(ebp-0x18cu,0);
edi=edx;
edi=edi^M32(ebp-0x164u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(ebp-0x108u,0);
edx=ebx;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
edx=edx^ebx;
M32(ebp-0x114u,0)=esi;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x54u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x50u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x178u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
M32(ebp-0x158u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x170u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x188u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x188u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ecx=ecx^edi;
ebx=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=M32(ebp-0x1a0u,0);
edx=M32(ebp-0x190u,0);
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^M32(ebp-0x190u,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x6cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x68u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x164u,0)=ecx;
edx=edx^esi;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x80u,0);
ebx=ebx|edx;
edx=M32(ebp-0x84u,0);
{u32 b=M32(ebp-0x16cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x184u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x154u,0)=esi;
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x194u,0);
M32(ebp-0x13cu,0)=ebx;
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ebx=M32(ebp-0x150u,0);
ecx=0;
ebx=ebx^M32(ebp-0x110u,0);
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(ebp-0x13cu,0);
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=edx^M32(ebp-0x16cu,0);
ecx=ebx;
M32(ebp-0x134u,0)=ebx;
ecx=ecx^M32(ebp-0x184u,0);
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x44u,0);
ebx=ebx|ecx;
ecx=M32(ebp-0x40u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x154u,0);
edx=edx|ebx;
M32(ebp-0x184u,0)=edx;
edx=M32(ebp-0x170u,0);
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x18cu,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x140u,0)=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x48u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x108u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x78u,0);
ebx=ebx|edx;
edx=M32(ebp-0x7cu,0);
{u32 b=M32(ebp-0x174u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x18cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x16cu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x188u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x64u,0);
edi=edi|ecx;
ecx=M32(ebp-0x60u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
M32(ebp-0x130u,0)=edx;
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
ecx=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|M32(ebp-0x10cu,0);
M32(ebp-0x170u,0)=ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
ecx=ecx^edi;
edx=edx^esi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x188u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
edi=edx;
M32(ebp-0x110u,0)=edx;
edi=edi^M32(ebp-0x164u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x5cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
M32(ebp-0x168u,0)=edi;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x114u,0);
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=edx^ebx;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
M32(ebp-0x114u,0)=esi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi|ecx;
edx=edx+edx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x178u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
M32(ebp-0x158u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
esi=esi|ecx;
edx=M32(ebp-0x184u,0);
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x198u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x19cu,0)=ebx;
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x170u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x184u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x64u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x60u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x184u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x48u,0);
esi=esi|edx;
edx=M32(ebp-0x4cu,0);
{u32 b=M32(ebp-0x18cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x1a0u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
M32(ebp-0x120u,0)=ebx;
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
edx=M32(ebp-0x168u,0);
ebx=0;
edx=edx^M32(ebp-0x130u,0);
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x168u,0)=edx;
edx=M32(ebp-0x138u,0);
esi=0;
edx=edx^M32(ebp-0x18cu,0);
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x54u,0);
edi=edi|ecx;
ecx=M32(ebp-0x50u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x130u,0)=edx;
edx=0;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x164u,0)=ecx;
edx=edx^esi;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x78u,0);
ebx=ebx|edx;
edx=M32(ebp-0x7cu,0);
{u32 b=M32(ebp-0x16cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x188u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x194u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
M32(ebp-0x13cu,0)=ebx;
ecx=0;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
ecx=ebx;
edx=edx^M32(ebp-0x16cu,0);
M32(ebp-0x134u,0)=ebx;
ecx=ecx^M32(ebp-0x188u,0);
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
edi=M32(ebp-0x13cu,0);
esi=0;
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|ecx;
ecx=M32(ebp-0x58u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x110u,0);
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x15cu,0)=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x144u,0)=ecx;
ecx=ebx;
ebx=0;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=M32(ebp-0x144u,0);
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x150u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x154u,0);
edx=edx|ebx;
M32(ebp-0x188u,0)=edx;
edx=M32(ebp-0x170u,0);
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x140u,0)=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x68u,0);
ebx=ebx|edx;
edx=M32(ebp-0x6cu,0);
{u32 b=M32(ebp-0x174u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x190u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x16cu,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x184u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
ecx=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x170u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
edx=ebx;
M32(ebp-0x118u,0)=ecx;
edx=edx^esi;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x184u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
edi=edx;
M32(ebp-0x110u,0)=edx;
edi=edi^M32(ebp-0x164u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x18cu,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
ecx=esi;
M32(ebp-0x114u,0)=esi;
ecx=ecx^M32(ebp-0x108u,0);
edx=edx^ebx;
esi=ecx;
edi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x84u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x80u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x11cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
M32(ebp-0x11cu,0)=ebx;
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x124u,0);
ecx=M32(ebp-0x178u,0);
ecx=ecx^ebx;
M32(ebp-0x158u,0)=edx;
ebx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x188u,0);
{u32 b=M32(ebp-0x74u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x70u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x170u,0);
edx=edx^M32(ebp-0x12cu,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=ecx;
edx=edx^M32(ebp-0x188u,0);
esi=0;
M32(ebp-0x14cu,0)=ecx;
edi=edx;
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x6cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x128u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x188u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
ecx=M32(ebp-0x60u,0);
esi=esi|edx;
edx=M32(ebp-0x64u,0);
{u32 b=M32(ebp-0x190u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x1a0u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x190u,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x5cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x58u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^esi;
M32(ebp-0x164u,0)=ecx;
ecx=ebx;
M32(ebp-0x144u,0)=ebx;
ecx=ecx^edi;
esi=0;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x50u,0);
ebx=ebx|edx;
edx=M32(ebp-0x54u,0);
{u32 b=M32(ebp-0x16cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x184u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x194u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ecx=0;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
edi=M32(ebp-0x13cu,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
ecx=ebx;
edx=edx^M32(ebp-0x16cu,0);
esi=0;
ecx=ecx^M32(ebp-0x184u,0);
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x4cu,0);
ebx=ebx|ecx;
ecx=M32(ebp-0x48u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x150u,0);
ecx=ecx^edi;
M32(ebp-0x13cu,0)=edi;
M32(ebp-0x150u,0)=ecx;
edx=edx^M32(ebp-0x110u,0);
edi=0;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
edi=edi|M32(ebp-0x150u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x140u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
ebx=ebx|edx;
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x144u,0);
edi=edi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x194u,0)=esi;
M32(ebp-0x150u,0)=edi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^ecx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
M32(ebp-0x144u,0)=edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|ecx;
ebx=ebx+ebx;
ecx=M32(ebp-0x154u,0);
edx=edx|ebx;
M32(ebp-0x184u,0)=edx;
edx=M32(ebp-0x170u,0);
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x128u,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
M32(ebp-0x128u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x18cu,0);
edi=edx;
edi=edi^M32(ebp-0x160u,0);
esi=0;
esi=esi|ecx;
M32(ebp-0x12cu,0)=edx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x140u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x128u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x108u,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
M32(ebp-0x18cu,0)=ebx;
esi=esi|ecx;
edx=M32(ebp-0x174u,0);
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x16cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x1a0u,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x188u,0);
ecx=ecx^ebx;
M32(ebp-0x10cu,0)=edx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16,b=ebx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
M32(ebp-0x130u,0)=edx;
edx=ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=0;
ecx=ecx|M32(ebp-0x10cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x170u,0)=ecx;
ebx=M32(ebp-0x148u,0);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=edx;
ecx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0x148u,0)=ebx;
M32(ebp-0x118u,0)=ecx;
edx=ebx;
edx=edx^esi;
ecx=ecx^edi;
ebx=ecx;
esi=0;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x180u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x188u,0)=esi;
esi=M32(ebp-0x13cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x16cu,0)=ebx;
M32(ebp-0x13cu,0)=esi;
M32(ebp-0x110u,0)=edx;
edi=edx;
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
esi=0;
edi=edi^M32(ebp-0x164u,0);
esi=esi|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x180u,0);
M32(ebp-0x108u,0)=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|edx;
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
esi=esi|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
M32(ebp-0x174u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x114u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x14cu,0)=ecx;
edx=edx^ebx;
M32(ebp-0x114u,0)=esi;
ebx=M32(ebp-0x11cu,0);
ecx=esi;
ecx=ecx^M32(ebp-0x108u,0);
edi=0;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+edx;
edi=edi|ecx;
esi=esi|edx;
ecx=edi;
edx=esi;
{u32 b=M32(ebp-0x14u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp-0x158u,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x178u,0);
edx=edx^M32(ebp-0x124u,0);
ecx=ecx^ebx;
M32(ebp-0x11cu,0)=ebx;
ebx=0;
ebx=ebx|ecx;
M32(ebp-0x158u,0)=edx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x148u,0)=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
ecx=ecx^edi;
edi=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x34u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x30u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x158u,0);
ecx=ecx^M32(ebp-0x11cu,0);
ebx=ebx^edx;
M32(ebp-0x160u,0)=ecx;
{u32 t=(ebp-0x160u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x124u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x160u,0);
ecx=ecx|ebx;
M32(ebp-0x190u,0)=edx;
ebx=M32(ebp-0x148u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x160u,0)=ecx;
edx=ebx;
M32(ebp-0x148u,0)=ebx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x118u,0);
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x198u,0);
ebx=ebx|edx;
edx=M32(ebp-0x184u,0);
{u32 b=M32(ebp-0x64u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x19cu,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x60u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x128u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x108u,0)=esi;
edx=M32(ebp-0x154u,0);
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x12cu,0);
ecx=M32(ebp-0x170u,0);
ecx=ecx^ebx;
M32(ebp-0x128u,0)=ebx;
ebx=0;
M32(ebp-0x154u,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x184u,0);
ecx=M32(ebp-0x114u,0);
edi=edx;
ecx=ecx^M32(ebp-0x198u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0x44u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x40u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x128u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x154u,0);
ebx=ebx^edx;
ecx=ecx^M32(ebp-0x128u,0);
M32(ebp-0x10cu,0)=ecx;
{u32 t=(ebp-0x10cu);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x12cu,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx|ebx;
M32(ebp-0x184u,0)=edx;
ebx=M32(ebp-0x14cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x10cu,0)=ecx;
edx=ebx;
M32(ebp-0x14cu,0)=ebx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x114u,0);
ebx=0;
ecx=ecx^edi;
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=ebx|ecx;
edx=edx+edx;
ecx=M32(ebp-0x1a0u,0);
esi=esi|edx;
edx=M32(ebp-0x18cu,0);
{u32 b=M32(ebp-0x3cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x38u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x168u,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(ebp-0x130u,0);
ecx=M32(ebp-0x174u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x168u,0)=edx;
ebx=ebx|ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x144u,0);
edx=M32(ebp-0x138u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^M32(ebp-0x18cu,0);
esi=0;
M32(ebp-0x144u,0)=ecx;
edi=edx;
ecx=ecx^M32(ebp-0x1a0u,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
edx=esi;
{u32 b=M32(ebp-0xcu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x168u,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x164u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(ebp-0x130u,0)=edx;
edx=0;
edx=edx|ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp-0x164u,0);
ecx=ecx|ebx;
M32(ebp-0x18cu,0)=edx;
M32(ebp-0x164u,0)=ecx;
{u32 t=(ebp-0x138u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ebx=M32(ebp-0x144u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=M32(ebp-0x138u,0);
edx=edx^esi;
M32(ebp-0x144u,0)=ebx;
ecx=ebx;
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ebx=ebx|edx;
ecx=M32(ebp-0x188u,0);
edx=M32(ebp-0x16cu,0);
{u32 b=M32(ebp-0x1cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x18u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x13cu,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x154u,0)=esi;
edx=M32(ebp-0x194u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ecx=0;
M32(ebp-0x13cu,0)=ebx;
ebx=M32(ebp-0x150u,0);
ecx=ecx|edx;
ebx=ebx^M32(ebp-0x110u,0);
edx=M32(ebp-0x140u,0);
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=M32(ebp-0x13cu,0);
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x150u,0)=ebx;
ebx=M32(ebp-0x134u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x140u,0)=edx;
edx=edx^M32(ebp-0x16cu,0);
ecx=ebx;
ecx=ecx^M32(ebp-0x188u,0);
esi=0;
M32(ebp-0x134u,0)=ebx;
ebx=edx;
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edx=M32(ebp-0x54u,0);
ebx=ebx|ecx;
ecx=M32(ebp-0x50u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
edx=M32(ebp-0x178u,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x150u,0);
edx=edx^M32(ebp-0x110u,0);
ecx=ecx^edi;
M32(ebp-0x150u,0)=ecx;
{u32 t=(ebp-0x150u);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
M32(ebp-0x13cu,0)=edi;
edx=M32(ebp-0x140u,0);
edi=0;
edi=edi|M32(ebp-0x150u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
M32(ebp-0x140u,0)=edx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^esi;
ecx=M32(ebp-0x134u,0);
esi=0;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
ebx=ebx|edx;
esi=esi|ecx;
ecx=M32(ebp-0x158u,0);
M32(ebp-0x174u,0)=ebx;
ebx=M32(ebp-0x15cu,0);
edx=ebx;
{u32 b=M32(ebp-0x7cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x78u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x11cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x124u,0);
M32(ebp-0x11cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=esi;
ecx=ecx^edi;
M32(ebp-0x124u,0)=edx;
edi=edx;
esi=0;
edi=edi^M32(ebp-0x178u,0);
esi=esi|ecx;
edx=M32(ebp-0x138u,0);
ecx=M32(ebp-0x144u,0);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x138u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edx;
edx=M32(ebp-0x158u,0);
edx=edx^ecx;
M32(ebp-0x144u,0)=ecx;
M32(ebp-0x15cu,0)=ebx;
ecx=ebx;
{u32 t=(ebp-0x15cu);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=0;
ebx=ebx|M32(ebp-0x15cu,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
edx=ebx;
{u32 b=M32(ebp-0x24u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x178u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x20u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x11cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x11cu,0);
{u32 t=(ebp-0x124u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x124u,0);
edi=0;
ecx=ecx^esi;
esi=edx;
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|edx;
edx=M32(ebp-0x144u,0);
esi=esi|ecx;
ecx=M32(ebp-0x138u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x180u,0)=esi;
M32(ebp-0x138u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x194u,0)=edi;
ebx=ebx^ecx;
M32(ebp-0x144u,0)=edx;
ecx=M32(ebp-0x178u,0);
esi=0;
ecx=ecx^edx;
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+ebx;
esi=esi|ecx;
ecx=M32(ebp-0x80u,0);
edx=edx|ebx;
M32(ebp-0x188u,0)=edx;
edx=M32(ebp-0x84u,0);
{u32 b=M32(ebp-0x170u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x198u,0)=esi;
esi=M32(ebp-0x128u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x154u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebp-0x12cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x128u,0)=esi;
edi=edx;
M32(ebp-0x12cu,0)=edx;
edi=edi^M32(ebp-0x160u,0);
ecx=esi;
ecx=ecx^M32(ebp-0x190u,0);
esi=0;
esi=esi|ecx;
ecx=M32(ebp-0x140u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x140u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x134u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x170u,0);
ecx=M32(ebp-0x134u,0);
ecx=ecx^M32(ebp-0x154u,0);
M32(ebp-0x15cu,0)=edx;
{u32 t=(ebp-0x15cu);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ebx=ebx|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x15cu,0);
edx=edx|ecx;
ecx=M32(ebp-0x74u,0);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=edx;
M32(ebp-0x178u,0)=ecx;
ecx=M32(ebp-0x70u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=M32(ebp-0x128u,0);
{u32 b=M32(ebp-0x178u,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x128u,0)=edx;
{u32 t=(ebp-0x12cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x12cu,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x160u,0)=esi;
ecx=M32(ebp-0x140u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x168u,0)=edi;
esi=M32(ebp-0x134u,0);
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(ebp-0x140u,0)=ecx;
edx=edx^ebx;
M32(ebp-0x134u,0)=esi;
ecx=esi;
esi=0;
ecx=ecx^M32(ebp-0x15cu,0);
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+edx;
esi=esi|ecx;
ecx=M32(ebp-0x16cu,0);
ebx=ebx|edx;
edx=M32(ebp-0x174u,0);
{u32 b=M32(ebp-0x2cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x158u,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x28u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(ebp-0x120u,0);
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x15cu,0)=esi;
edx=M32(ebp-0x10cu,0);
{u32 t=(ebp-0x130u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(ebp-0x184u,0);
edx=edx^M32(ebp-0x130u,0);
ecx=ecx^ebx;
M32(ebp-0x120u,0)=ebx;
ebx=0;
M32(ebp-0x10cu,0)=edx;
ebx=ebx|ecx;
ecx=M32(ebp-0x148u,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x148u,0)=ecx;
edx=ecx;
{u32 t=(ebp-0x118u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=0;
edx=edx^M32(ebp-0x174u,0);
ecx=M32(ebp-0x118u,0);
edi=edx;
ecx=ecx^M32(ebp-0x16cu,0);
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=M32(ebp-0x4cu,0);
edi=edi|ecx;
ecx=M32(ebp-0x48u,0);
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x120u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x130u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebp-0x10cu,0);
ecx=ecx^M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x130u,0)=edx;
edx=ecx;
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ebx;
M32(ebp-0x10cu,0)=0x0u;
{u32 t=(ebp-0x10cu),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(ebp-0x148u,0);
{u32 b=M32(ebp-0x10cu,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
ebx=M32(ebp-0x118u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
M32(ebp-0x154u,0)=edx;
edx=ecx;
M32(ebp-0x148u,0)=ecx;
edx=edx^esi;
M32(ebp-0x118u,0)=ebx;
ecx=ebx;
esi=0;
ecx=ecx^edi;
ebx=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=esi|ecx;
edx=edx+edx;
ecx=M32(ebp-0x108u,0);
ebx=ebx|edx;
edx=M32(ebp-0x19cu,0);
{u32 b=M32(ebp-0x5cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x16cu,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x58u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=M32(ebp-0x13cu,0);
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x174u,0)=ebx;
edx=M32(ebp-0x110u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x13cu,0)=esi;
ecx=esi;
M32(ebp-0x110u,0)=edx;
ecx=ecx^M32(ebp-0x18cu,0);
esi=0;
esi=esi|ecx;
edi=edx;
edi=edi^M32(ebp-0x164u,0);
ecx=M32(ebp-0x14cu,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=0;
edx=edx^M32(ebp-0x19cu,0);
ecx=M32(ebp-0x114u,0);
ecx=ecx^M32(ebp-0x108u,0);
M32(ebp-0x108u,0)=edx;
{u32 t=(ebp-0x108u);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
ebx=ebx|edx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x108u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=ebx;
{u32 b=M32(ebp-0x6cu,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0x108u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x68u,0),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(ebp-0x13cu);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x110u),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^edi;
ecx=M32(ebp-0x110u,0);
edi=edx;
ecx=ecx^esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|edx;
edi=edi|ecx;
M32(ebp-0x178u,0)=esi;
ecx=M32(ebp-0x14cu,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x170u,0)=edi;
edx=ecx;
M32(ebp-0x14cu,0)=ecx;
{u32 t=(ebp-0x114u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^ebx;
ebx=M32(ebp-0x114u,0);
edi=0;
ecx=ebx;
ebx=ebx^M32(ebp-0x12cu,0);
ecx=ecx^M32(ebp-0x108u,0);
ebx=ebx^M32(eax,12);
esi=ecx;
{u32 n=1,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi|ecx;
M32(ebp-0x12cu,0)=ebx;
ecx=M32(ebp-0x148u,0);
edx=edx+edx;
ecx=ecx^M32(ebp-0x11cu,0);
esi=esi|edx;
ecx=ecx^M32(eax,0);
edx=M32(ebp-0x118u,0);
edx=edx^M32(ebp-0x124u,0);
edx=edx^M32(eax,4);
M32(ebp-0x11cu,0)=ecx;
M32(eax,0)=ecx;
ecx=M32(ebp-0x14cu,0);
ecx=ecx^M32(ebp-0x128u,0);
ecx=ecx^M32(eax,8);
M32(ebp-0x124u,0)=edx;
M32(eax,4)=edx;
edx=M32(eax,16);
edx=edx^M32(ebp-0x138u,0);
M32(eax,12)=ebx;
ebx=M32(ebp-0x120u,0);
ebx=ebx^edx;
M32(ebp-0x128u,0)=ecx;
edx=M32(ebp-0x130u,0);
M32(eax,8)=ecx;
ecx=M32(eax,20);
ecx=ecx^M32(ebp-0x144u,0);
edx=edx^ecx;
M32(ebp-0x120u,0)=ebx;
ecx=M32(ebp-0x160u,0);
M32(eax,16)=ebx;
ebx=M32(ebp-0x140u,0);
ebx=ebx^M32(ebp-0x13cu,0);
ebx=ebx^M32(eax,24);
M32(ebp-0x130u,0)=edx;
M32(eax,20)=edx;
edx=M32(ebp-0x134u,0);
edx=edx^M32(ebp-0x110u,0);
edx=edx^M32(eax,28);
M32(ebp-0x13cu,0)=ebx;
M32(ebp-0x110u,0)=edx;
M32(eax,24)=ebx;
M32(eax,28)=edx;
edx=M32(ebp-0x10cu,0);
ecx=ecx^esi;
ecx=ecx^M32(eax,32);
edx=edx^M32(ebp-0x188u,0);
edx=edx^M32(eax,40);
esi=M32(ebp-0x158u,0);
ebx=M32(ebp-0x168u,0);
M32(ebp-0x160u,0)=ecx;
ebx=ebx^edi;
ebx=ebx^M32(eax,36);
M32(eax,32)=ecx;
ecx=M32(ebp-0x154u,0);
ecx=ecx^M32(ebp-0x198u,0);
ecx=ecx^M32(eax,44);
M32(ebp-0x10cu,0)=edx;
M32(eax,40)=edx;
edx=M32(eax,48);
edx=edx^M32(ebp-0x178u,0);
esi=esi^edx;
M32(ebp-0x154u,0)=ecx;
edx=M32(ebp-0x15cu,0);
M32(eax,44)=ecx;
ecx=M32(eax,52);
ecx=ecx^M32(ebp-0x170u,0);
edx=edx^ecx;
M32(ebp-0x168u,0)=ebx;
ecx=M32(ebp-0x180u,0);
ecx=ecx^M32(ebp-0x16cu,0);
ecx=ecx^M32(eax,60);
M32(ebp-0x15cu,0)=edx;
M32(eax,52)=edx;
edx=M32(ebp-0x194u,0);
edx=edx^M32(ebp-0x174u,0);
edx=edx^M32(eax,56);
M32(ebp-0x194u,0)=edx;
M32(eax,56)=edx;
edx=M32(ebp-0x1a4u,0);
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+16);u32 b=edx,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax,36)=ebx;
M32(ebp-0x158u,0)=esi;
M32(eax,48)=esi;
M32(ebp-0x180u,0)=ecx;
M32(eax,60)=ecx;
if((fa!=fb)){goto L2673ee0;}
L267a77f:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

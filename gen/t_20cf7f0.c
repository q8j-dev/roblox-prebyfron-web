#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_1a477f0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f53160(u32,u32);
u32 f_1fac480(u32,u32);
u32 f_1fac590(u32,u32);
u32 f_1fbaf10(u32,u32);
u32 f_1fbb1e0(u32,u32);
u32 f_2006cf0(u32,u32);
u32 f_2028270(u32,u32);
u32 f_20bc560(u32,u32);
u32 f_20cfb10(u32,u32);
u32 f_20cfbf0(u32,u32);
u32 f_20e86c0(u32,u32);
u32 f_2168580(u32,u32);
u32 f_21691c0(u32,u32);
u32 f_216fb20(u32,u32);
u32 f_21cf800(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_20cf7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20cf7f0:;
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
M32(esi,0)=0x39717d8u;
if(((i8)fr==0)){goto L20cf827;}
L20cf817:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20cf824)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20cf827:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20cf850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20cf850:;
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
M32(esi,0)=0x3971978u;
if(((i8)fr==0)){goto L20cf887;}
L20cf877:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20cf884)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20cf887:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20cf8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20cf8b0:;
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
M32(esi,0)=0x3971828u;
if(((i8)fr==0)){goto L20cf8e7;}
L20cf8d7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20cf8e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20cf8e7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20cf900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20cf900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28245fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=0x0u;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x3971680u;
ecx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
CP(0x20cf94e)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(edi,0);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x20cf95a)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x3971674u;
ecx=esi;
CP(0x20cf96a)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M16(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0x20cf976)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295dc9cu;
ecx=esi;
CP(0x20cf986)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M16(edi,10);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0x20cf992)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac94u;
ecx=esi;
CP(0x20cf9a2)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(edi,4);
ecx=(ebp-0x54u);
CP(0x20cf9ad)g_esp=esp;eax=f_20bc560(ecx,edx);esp+=4;
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L20cf9bc;}
L20cf9ba:;
eax=M32(eax,0);
L20cf9bc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x20cf9c5)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x397166cu;
ecx=esi;
CP(0x20cf9d3)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(edi,12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x20cf9df)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x397165cu;
ecx=esi;
CP(0x20cf9ef)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M16(edi,20);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0x20cf9fb)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295dc9cu;
ecx=esi;
CP(0x20cfa0b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M16(edi,22);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);CP(0x20cfa17)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376ac94u;
ecx=esi;
CP(0x20cfa27)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(edi,16);
ecx=(ebp-0x3cu);
CP(0x20cfa32)g_esp=esp;eax=f_20bc560(ecx,edx);esp+=4;
M8(ebp-0x4u,0)=0x2u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L20cfa41;}
L20cfa3f:;
eax=M32(eax,0);
L20cfa41:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x20cfa4a)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x397166cu;
ecx=esi;
CP(0x20cfa58)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M8(edi,24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x20cfa64)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x3971690u;
ecx=esi;
CP(0x20cfa74)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(ebx);SG(edi);CP(0x20cfa7e)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37804c8u;
ecx=eax;
CP(0x20cfa8c)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20cfaa1;}
L20cfa94:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20cfaa1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20cfaa1:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20cfac8;}
L20cfabb:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20cfac8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20cfac8:;
eax=M32(ebp,8);
x0=MV(ebp-0x24u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
MV(eax,0)=x0;
esi=M32(esp,0);esp+=4;
x0=v_q(M64(ebp-0x14u,0));
M64(eax,16)=v_lo64(x0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_20cfb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L20cfb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,4);
esi=ecx;
M32(ebp-0x8u,0)=eax;
CP(0x20cfb2b)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
ecx=M32(ebp,8);
M8(esi,16)=0x0u;
M8(esi,32)=0x0u;
M8(esi,48)=0x0u;
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x20cfb41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x14u);
CP(0x20cfb4b)g_esp=esp;eax=f_2006cf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,4)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L20cfb6d;}
L20cfb5f:;
edx=eax;
ecx=(ebp-0xcu);
CP(0x20cfb69)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
eax=ecx;
goto L20cfb75;
L20cfb6d:;
ecx=(ebp-0x14u);
CP(0x20cfb75)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
L20cfb75:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,0);
eax=M32(eax,4);
if((fa!=fb)){goto L20cfb84;}
L20cfb80:;
M8(esi,16)=0x1u;
L20cfb84:;
M32(esi,8)=ecx;
ecx=(ebp-0xcu);
M32(esi,12)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20cfb9a;}
L20cfb91:;
edx=ebx;
CP(0x20cfb98)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
goto L20cfb9f;
L20cfb9a:;
CP(0x20cfb9f)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
L20cfb9f:;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
if((fa!=fb)){goto L20cfbaf;}
L20cfbab:;
M8(esi,32)=0x1u;
L20cfbaf:;
M32(esi,24)=eax;
M32(esi,28)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20cfbe2;}
L20cfbb9:;
edx=edi;
ecx=(ebp-0xcu);
CP(0x20cfbc3)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
M32(esi,40)=eax;
eax=esi;
M32(esi,44)=ecx;
if((fa!=fb)){goto L20cfbe4;}
L20cfbd7:;
M8(esi,48)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20cfbe2:;
eax=esi;
L20cfbe4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_20cfbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20cfbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,0);
edx=(esp-0x18u);
esp=esp-0x20u;
eax=M32(eax,4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x20cfc0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto L20cfc18;}
L20cfc16:;
ecx=M32(ecx,0);
L20cfc18:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20cfc3b;}
L20cfc1d:;
{u32 a=M32(ecx,0),b=0x62616e45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20cfc3b;}
L20cfc25:;
eax=M16(ecx,4);
{u16 a=(u16)eax,b=0x656cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20cfc3b;}
L20cfc2f:;
eax=M8(ecx,6);
{u8 a=(u8)eax,b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20cfc3b;}
L20cfc37:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L20cfc3d;
L20cfc3b:;
eax=(eax&0xffffff00u)|(u8)(0);
L20cfc3d:;
ecx=M32(esp,28);
M8(esp,7)=(u8)eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20cfc5d;}
L20cfc4a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x20cfc59)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,7));
L20cfc5d:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_20cfc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20cfc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2824770u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,4)=0x39717d8u;
M32(esi,8)=0x3971978u;
M8(ebp-0x4u,0)=0x3u;
edi=(esi+24);
eax=M32(ebp,8);
M32(esi,12)=0x3971918u;
M32(esi,16)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(esi,0)=0x3971894u;
M32(esi,4)=0x3971924u;
M32(esi,8)=0x3971994u;
M32(esi,12)=0x39719a4u;
M32(esi,20)=eax;
M32(ebp-0x14u,0)=edi;
CP(0x20cfce7)g_esp=esp;eax=f_21691c0(ecx,edx);esp+=8;edx=RG(edx);
M32(edi,0)=0x397cfccu;
M32(edi,4)=0x397cfb4u;
M32(esi,208)=0x0u;
M32(esi,212)=0x0u;
M32(esi,216)=0x0u;
ecx=M32(ebp,24);
M8(ebp-0x4u,0)=0x5u;
x0=v_q(M64(ecx,0));
M64(esi,224)=v_lo64(x0);
eax=M32(ecx,8);
M32(esi,232)=eax;
M8(esi,240)=0x0u;
M8(esi,248)=0x0u;
M8(esi,256)=0x0u;
x0=v_q(M64(ecx,0));
M64(esi,260)=v_lo64(x0);
eax=M32(ecx,8);
ecx=(esi+272);
M32(esi,268)=eax;
CP(0x20cfd63)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
eax=(esi+280);
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x4cu;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);CP(0x20cfd80)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0410;}
L20cfd8b:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,280)=eax;
eax=M32(ebp,28);
M32(ebp,28)=0x0u;
M32(esi,288)=eax;
ecx=M32(ebp,36);
esp=esp-0x8u;
eax=esp;
M8(ebp-0x4u,0)=0x7u;
M32(eax,0)=0x39716f4u;
M32(eax,4)=0x15u;
SG(ebx);SG(edi);CP(0x20cfdcd)g_esp=esp;eax=f_20cfbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(esi,292)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20cfdde;}
L20cfdda:;
eax=0;
goto L20cfe0f;
L20cfdde:;
esp-=4;M32(esp,0)=0x2d0u;
SG(ebx);CP(0x20cfde8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0426;}
L20cfdf3:;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(esi,288);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
SG(ebx);CP(0x20cfe0f)g_esp=esp;eax=f_2168580(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
L20cfe0f:;
M32(esi,296)=eax;
M8(ebp-0x4u,0)=0x9u;
{u8 a=M8(esi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20cfee5;}
L20cfe26:;
esp-=4;M32(esp,0)=0x308u;
SG(ebx);CP(0x20cfe30)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0410;}
L20cfe3d:;
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xau;
ecx=(edi+24);
eax=M32(ebp,8);
edx=(edi+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edi,12)=eax;
eax=(esi+24);
M32(edi,0)=0x397d700u;
M32(edi,4)=0x397d78cu;
M32(edx,0)=0x397d6b4u;
M32(edi,16)=eax;
CP(0x20cfe78)g_esp=esp;eax=f_21cf800(ecx,edx);esp+=24;edx=RG(edx);
ecx=(edi+672);
CP(0x20cfe83)g_esp=esp;eax=f_1fbb1e0(ecx,0);esp+=4;
ecx=(edi+688);
M8(edi,680)=0x0u;
CP(0x20cfe95)g_esp=esp;eax=f_1fbb1e0(ecx,0);esp+=4;
eax=(edi+700);
M8(edi,696)=0x0u;
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
ecx=(edi+728);
M8(ebp-0x4u,0)=0xcu;
CP(0x20cfeb8)g_esp=esp;eax=f_216fb20(ecx,0);esp+=4;
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=0x397d674u;
M32(eax,4)=0x14u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x20cfeda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
M32(edi,768)=eax;
goto L20cfee7;
L20cfee5:;
edi=0;
L20cfee7:;
M32(esi,300)=edi;
edi=(esi+312);
M32(esi,304)=0x0u;
eax=(edi+4);
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(edi,0)=0x39719c8u;
lock_init(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0xfu;
eax=(edi+48);
M8(edi,40)=0x0u;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x20u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);CP(0x20cff32)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0426;}
L20cff3d:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,48)=eax;
eax=(edi+56);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
edi=(esi+408);
M8(ebp-0x4u,0)=0x10u;
ecx=edi;
M32(ebp-0x20u,0)=edi;
CP(0x20cff81)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=(edi+8);
CP(0x20cff89)g_esp=esp;eax=f_1fbb1e0(ecx,0);esp+=4;
ecx=(edi+16);
CP(0x20cff91)g_esp=esp;eax=f_1fbb1e0(ecx,0);esp+=4;
eax=(edi+40);
M8(edi,32)=0x0u;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x90u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);CP(0x20cffb2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d043c;}
L20cffbd:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,40)=eax;
M8(ebp-0x4u,0)=0x11u;
eax=(edi+56);
M32(edi,48)=0xffffffffu;
M32(edi,52)=0xffffffffu;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x40u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
SG(ebx);CP(0x20cfffa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0426;}
L20d0005:;
M32(eax,0)=eax;
ecx=(edi+64);
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,56)=eax;
CP(0x20d001e)g_esp=esp;eax=f_1fbb1e0(ecx,0);esp+=4;
ecx=(edi+72);
CP(0x20d0026)g_esp=esp;eax=f_1fbb1e0(ecx,0);esp+=4;
eax=0;
M8(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=eax;
M8(edi,92)=(u8)eax;
M32(edi,96)=eax;
M32(edi,100)=eax;
M8(edi,104)=(u8)eax;
M32(edi,108)=0xffffffffu;
M32(edi,112)=eax;
M8(ebp-0x4u,0)=0x12u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=0x14u;
M32(esi,528)=eax;
SG(ebx);CP(0x20d0060)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0410;}
L20d006d:;
eax=M32(ebp,16);
M32(ecx,0)=0x397cb38u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M8(ecx,16)=0x0u;
M32(ecx,12)=eax;
M32(esi,532)=ecx;
M32(esi,536)=0x0u;
M32(esi,540)=0x0u;
M8(ebp-0x4u,0)=0x15u;
eax=M32(ecx,0);
edx=M32(eax,8);
eax=(esi+544);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x20d00be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=(esi+552);
M32(ebp,20)=edi;
esp-=4;M32(esp,0)=0x34u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0x20d00db)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d0426;}
L20d00e6:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,0)=eax;
M8(ebp-0x4u,0)=0x16u;
ecx=M32(esi,16);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x20d0104)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+560);
CP(0x20d0111)g_esp=esp;eax=f_2006cf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(esi+568);
ecx=edx;
CP(0x20d011e)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
ecx=(edx+56);
M8(edx,16)=0x0u;
M8(edx,32)=0x0u;
M8(edx,48)=0x0u;
CP(0x20d0132)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
M8(ecx,9)=0x0u;
M8(ecx,24)=0x0u;
M8(ecx,40)=0x0u;
M8(ecx,56)=0x0u;
M8(ecx,72)=0x0u;
ecx=(esi+712);
M32(edx,136)=0x0u;
M32(edx,140)=0x0u;
CP(0x20d0165)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
edi=M32(ebp,36);
eax=esp;
M8(ecx,9)=0x0u;
M8(ecx,24)=0x0u;
M8(ecx,40)=0x0u;
M8(ecx,56)=0x0u;
M8(ecx,72)=0x0u;
ecx=edi;
M32(eax,0)=0x39716d8u;
M32(eax,4)=0x1au;
SG(ebx);SG(edi);CP(0x20d0192)g_esp=esp;eax=f_20cfbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
M8(esi,792)=(u8)eax;
eax=esp;
M32(eax,0)=0x3964b6cu;
M32(eax,4)=0x1fu;
SG(ebx);SG(edi);CP(0x20d01b3)g_esp=esp;eax=f_20cfbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(esi,793)=(u8)eax;
ecx=edi;
eax=esp;
M32(eax,0)=0x39716acu;
M32(eax,4)=0x2au;
SG(ebx);SG(edi);CP(0x20d01cf)g_esp=esp;eax=f_20cfbf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(esi,794)=(u8)eax;
ecx=(ebp-0x24u);
eax=(esi+800);
M32(ebp,20)=eax;
CP(0x20d01e6)g_esp=esp;eax=f_1fbaf10(ecx,0);esp+=4;
x0=v_q(M64(0x39717b0u,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x9u;
esi=M32(eax,0);
edi=M32(eax,4);
eax=(eax&0xffffff00u)|(u8)(M8(0x39717b8u,0));
M64(ebp-0x40u,0)=v_lo64(x0);
M8(ebp-0x38u,0)=(u8)eax;
M8(ebp-0x37u,0)=0x0u;
esp=esp-0x10u;
M8(ebp-0x4u,0)=0x18u;
eax=(ebp-0x40u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x20d0224)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
SG(ebx);SG(edi);CP(0x20d022c)g_esp=esp;eax=f_1fac480(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
M32(eax,0)=0x3955088u;
M32(eax,48)=esi;
M32(eax,52)=edi;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20d0250;}
L20d0243:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20d0250)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20d0250:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp,8);
esi=(edi+872);
M32(ebp,20)=esi;
M32(edi,856)=0x0u;
M8(edi,860)=0x0u;
M32(edi,864)=0x0u;
M32(edi,868)=0x0u;
M32(esi,0)=eax;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x1au;
ecx=(esi+32);
x2=v_d(M32(0x3990d54u,0));
esp-=4;M32(esp,0)=0x1f4u;
g_x2=x2;CP(0x20d02ab)g_esp=esp;eax=f_20e86c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,96)=0x1f4u;
M32(esi,100)=0x0u;
M32(esi,104)=0xffffffffu;
M8(ebp-0x4u,0)=0x1bu;
esi=(ebp+32);
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=0x397179cu;
M32(eax,4)=0x13u;
{u32 t=edx;CP(0x20d02e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,32);
M32(ebp,32)=0x0u;
M32(edi,984)=eax;
esi=M32(ebp,36);
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x1du;
ecx=esp;
esp=esp-0x8u;
eax=M32(esi,0);
edx=M32(eax,4);
eax=(edi+800);
M32(ebp,8)=eax;
eax=esp;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(eax,0)=0x3971778u;
M32(eax,4)=0x22u;
{u32 t=edx;CP(0x20d0327)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x20d0334)g_esp=esp;eax=f_1fac590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,24);
ecx=(ebp-0x78u);
CP(0x20d0342)g_esp=esp;eax=f_20cfb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
{u8 a=M8(edi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(eax,0);
MV(edi,568)=x0;
x0=MV(eax,16);
MV(edi,584)=x0;
x0=MV(eax,32);
MV(edi,600)=x0;
x0=v_q(M64(eax,48));
eax=M32(ebp,12);
M64(edi,616)=v_lo64(x0);
M32(edi,708)=eax;
M32(edi,704)=esi;
if((fa==fb)){goto L20d0392;}
L20d038a:;
eax=M32(edi,300);
goto L20d03a3;
L20d0392:;
eax=M32(edi,296);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d03a1;}
L20d039c:;
eax=eax+0x4u;
goto L20d03a3;
L20d03a1:;
eax=0;
L20d03a3:;
M32(ebp,8)=eax;
ecx=(ebp-0x18u);
eax=M32(eax,0);
eax=M32(eax,24);
M32(ebp,36)=eax;
CP(0x20d03b6)g_esp=esp;eax=f_1f53160(ecx,0);esp+=4;
ecx=(ebp-0x24u);
edi=M32(eax,0);
esi=M32(eax,4);
eax=M32(ebp,24);
edx=M32(eax,4);
CP(0x20d03c9)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);CP(0x20d03d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x10u,0);
{u8 a=M8(esi,292),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20d03ee;}
L20d03e3:;
ecx=M32(esi,288);
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x20d03ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20d03ee:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20d03fc;}
L20d03f5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,12);CP(0x20d03fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20d03fc:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;SG(ecx);SG(edx);return eax;
L20d0410:;
ecx=(ebp-0x28u);
CP(0x20d0418)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x20d0426)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L20d0426:;
ecx=(ebp-0x34u);
CP(0x20d042e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x20d043c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L20d043c:;
ecx=(ebp-0x1cu);
CP(0x20d0444)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x20d0452)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20d0452);
}

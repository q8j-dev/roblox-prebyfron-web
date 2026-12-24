#include "web.h"
u32 f_6fbc70(u32,u32);
u32 f_704710(u32,u32);
u32 f_7053e0(u32,u32);
u32 f_705b60(u32,u32);
u32 f_7185f0(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719260(u32,u32);
u32 f_7193a0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_9de7f0(u32,u32);
u32 f_9f6540(u32,u32);
u32 f_b6d460(u32,u32);
u32 f_d70da0(u32,u32);
u32 f_d70e00(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1ff0d70(u32,u32);
u32 f_2054890(u32,u32);
u32 f_20551d0(u32,u32);
u32 f_2055840(u32,u32);
u32 f_2055a10(u32,u32);
u32 f_2055e10(u32,u32);
u32 f_20ee450(u32,u32);
u32 f_20f0de0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2056ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2056ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
M16(ecx,4)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M16(ecx,6)=(u16)eax;
eax=ecx;
M32(ecx,0)=0x3966470u;
M16(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0xfu;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_2056d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2056d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u16 a=M16(edi,6),b=0x4u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2056ddc;}
L2056d38:;
esi=M32(ebp,8);
eax=M32(esi,12);
edx=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2056ddc;}
L2056d4c:;
eax=M32(esi,0);
ecx=M32(edx+eax,0);
eax=(edx+4);
esp-=4;M32(esp,0)=ecx;
M32(esi,8)=eax;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ecx=eax;
M32(esp,12)=ecx;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2056d8c;}
L2056d6c:;
esp-=4;M32(esp,0)=0x39661fcu;
esp-=4;M32(esp,0)=0x20b3u;
esp-=4;M32(esp,0)=0x3966138u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2056d85)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,28);
esp=esp+0x10u;
L2056d8c:;
eax=ecx;
M8(edi,9)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(edi+12);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
M8(edi,8)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2056ddc;}
L2056da0:;
ecx=M16(edi,6);
eax=M32(esi,12);
ecx=ecx-0x4u;
eax=eax-M32(esi,8);
M32(esp,12)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2056ddc;}
L2056db5:;
eax=M32(esi,0);
eax=eax+M32(esi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x2056dc3)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,12);
ecx=edi;
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
CP(0x2056dd2)g_esp=esp;eax=f_2055e10(ecx,0);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2056ddc:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2056df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2056df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
edx=M8(eax,8);
eax=M8(eax,9);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edi;
edx=edx|eax;
esp-=4;M32(esp,0)=edx;
eax=__builtin_bswap32(M32(esp,0));esp+=4;
ebx=M32(ebp,8);
esi=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
edi=M32(ebx,0);
edi=edi+0x4u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x2056e24)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
ecx=M32(ebx,8);
M32(ecx+eax,0)=esi;
esi=M32(ebp-0x4u,0);
esi=esi+0xcu;
M32(ebx,0)=edi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
M32(ebp,8)=eax;
if((ca<cb)){goto L2056e42;}
L2056e40:;
esi=M32(esi,0);
L2056e42:;
edi=edi+eax;
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x2056e4e)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,8);
eax=eax+M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2056e5d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
M32(ebx,0)=edi;
eax=M16(eax,6);
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if((0||((i32)fr==0))){goto L2056e9d;}
L2056e6e:;
esi=0x4u;
M32(ebp,8)=0x0u;
esi=esi-eax;
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
edi=edi+esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x2056e88)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+M32(ebx,0);
esp-=4;M32(esp,0)=eax;
CP(0x2056e98)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,0)=edi;
L2056e9d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2056eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2056eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281cb7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M16(esi,4)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M16(esi,6)=(u16)eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
M32(esi,0)=0x39664f8u;
SG(ebx);CP(0x2056ef5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2056f26;}
L2056efc:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(esi,8)=eax;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L2056f26:;
ecx=(ebp-0x1cu);
CP(0x2056f2e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2056f3c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2056f3c);
}
u32 f_2056f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2056f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,8);
M32(esi,0)=0x39664f8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2056faa;}
L2056f69:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2056f93;}
L2056f6f:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0x2056f7f)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L2056f93:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2056fa0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2056faa:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x3966488u;
if(((i8)fr==0)){goto L2056fc6;}
L2056fb6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2056fc3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2056fc6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2056fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2056fe0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2056ff9;}
L2056ff2:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2056ff9)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L2056ff9:;
eax=M32(esi,8);
ecx=0x1u;
eax=M32(eax,0);
M16(eax,0)=(u16)ecx;
eax=M32(esi,8);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
ecx=ecx&0xfffffffeu;
M16(esi,6)=(u16)ecx;
esi=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_2057020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2057020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M16(ebx,6);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20570bf;}
L2057035:;
esi=M32(ebp,8);
edi=0;
edx=eax;
{u32 a=eax,b=0xfffffffeu;u32 r=a&b;(void)r;fr=r;}
if((0||((i32)fr==0))){goto L2057096;}
L2057043:;
eax=M32(esi,12);
edx=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20570bf;}
L2057050:;
eax=M32(esi,0);
ecx=M16(edx+eax,0);
eax=(edx+2);
esp-=4;M32(esp,0)=ecx;
M32(esi,8)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
ecx=M32(ebx,8);
edx=(u16)eax;
M32(ebp-0x4u,0)=edx;
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L205707d;}
L2057074:;
M16(eax,0)=(u16)edx;
{u32 t=(ecx+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2057087;
L205707d:;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2057087)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L2057087:;
eax=M16(ebx,6);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057043;}
L2057094:;
edx=ecx;
L2057096:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if((0||((i32)fr==0))){goto L20570b4;}
L205709b:;
eax=M32(esi,12);
ecx=0x4u;
ecx=ecx-edx;
edx=M32(esi,8);
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20570b4;}
L20570ae:;
eax=(edx+ecx);
M32(esi,8)=eax;
L20570b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L20570bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20570d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L20570d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
ecx=0;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L2057136;}
L20570f4:;
eax=M16(edx+ecx*2,0);
esp-=4;M32(esp,0)=eax;
eax=__builtin_bswap16((u16)M32(esp,0));esp+=4;
edi=M32(ebx,0);
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
edi=edi+0x2u;
esi=(u16)eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x2057111)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
eax=M32(ebx,8);
M16(ecx+eax,0)=(u16)esi;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
eax=M32(eax,8);
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20570f4;}
L2057136:;
eax=M32(ebp-0x8u,0);
eax=M16(eax,6);
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if((0||((i32)fr==0))){goto L2057173;}
L2057142:;
edi=M32(ebx,0);
esi=0x4u;
esi=esi-eax;
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=0x1u;
edi=edi+esi;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x205715e)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+M32(ebx,0);
esp-=4;M32(esp,0)=eax;
CP(0x205716e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,0)=edi;
L2057173:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2057180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2057180:;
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
esp-=4;M32(esp,0)=0x281cba5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2057353;}
L20571be:;
if((fa==fb)){goto L20572f4;}
L20571c4:;
eax=(edx-0x1u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20576ce;}
L20571d0:;
switch(eax){case 0:goto L20571d7;case 1:goto L20576ce;case 2:goto L205721f;case 3:goto L2057270;case 4:case 5:case 6:goto L20576ce;case 7:goto L20572b8;case 8:goto L20572d6;case 9:goto L2057503;case 10:goto L20575ab;case 11:goto L2057600;case 12:goto L205763c;case 13:goto L2057458;case 14:goto L2057556;case 15:goto L20575e2;case 16:goto L205761e;case 17:goto L205765a;case 18:goto L20574bb;case 19:goto L20576ce;default:BADJMP(0x20571d0,eax);}
L20571d7:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20571f5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x14u;
M32(esi,20)=0x1fu;
x0=MV(0x3966218u,0);
MV(eax,0)=x0;
ecx=M32(0x3966228u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
goto L20577a3;
L205721f:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x205723d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x15u;
M32(esi,20)=0x1fu;
x0=MV(0x39662c8u,0);
MV(eax,0)=x0;
ecx=M32(0x39662d8u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x39662dcu,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
goto L20577a3;
L2057270:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x205728e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x14u;
M32(esi,20)=0x1fu;
x0=MV(0x39662b0u,0);
MV(eax,0)=x0;
ecx=M32(0x39662c0u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
goto L20577a3;
L20572b8:;
esp-=4;M32(esp,0)=0x39663a0u;
CP(0x20572c2)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20572d6:;
esp-=4;M32(esp,0)=0x3966384u;
CP(0x20572e0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20572f4:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x2057312)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x17u;
edx=eax;
M32(esi,20)=0x1fu;
x0=MV(0x39661ccu,0);
MV(edx,0)=x0;
ecx=M32(0x39661dcu,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x39661e0u,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x39661e2u,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(esi,0)=edx;
goto L20577a5;
L2057353:;
{u32 a=edx,b=0x101u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2057427;}
L205735f:;
if((fa==fb)){goto L20573d6;}
L2057361:;
eax=edx;
{u32 b=0x16u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L205739f;}
L2057368:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L20576ce;}
L2057371:;
esp-=4;M32(esp,0)=0x14u;
M32(esi,0)=eax;
M32(esi,16)=eax;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x3966310u;
M8(esi,0)=(u8)eax;
CP(0x205738b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L205739f:;
esp-=4;M32(esp,0)=0x14u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x39662f8u;
M8(esi,0)=0x0u;
CP(0x20573c2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20573d6:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20573f4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x15u;
M32(esi,20)=0x1fu;
x0=MV(0x39661e4u,0);
MV(eax,0)=x0;
ecx=M32(0x39661f4u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x39661f8u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
goto L20577a3;
L2057427:;
{u32 a=edx,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L20576c2;}
L2057433:;
if((fa==fb)){goto L2057678;}
L2057439:;
eax=(edx-0x103u);
{u32 a=eax,b=0xfdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20576ce;}
L205744a:;
eax=M8(eax+0x205780cu,0);
switch(eax){case 0:goto L2057503;case 1:goto L20575ab;case 2:goto L2057600;case 3:goto L205763c;case 4:goto L2057458;case 5:goto L2057556;case 6:goto L20575e2;case 7:goto L205761e;case 8:goto L205765a;case 9:goto L20574bb;case 10:goto L20576ce;default:BADJMP(0x2057451,eax);}
L2057458:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x2057476)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x1bu;
edx=eax;
M32(esi,20)=0x1fu;
x0=MV(0x3966260u,0);
MV(edx,0)=x0;
x0=v_q(M64(0x3966270u,0));
M64(edx,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3966278u,0));
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x396627au,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
M32(esi,0)=edx;
goto L20577a5;
L20574bb:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20574d9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x11u;
M32(esi,20)=0x1fu;
x0=MV(0x396627cu,0);
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x396628cu,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
goto L20577a3;
L2057503:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x2057521)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x16u;
M32(esi,20)=0x1fu;
x0=MV(0x39662e0u,0);
MV(eax,0)=x0;
ecx=M32(0x39662f0u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x39662f4u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
goto L20577a3;
L2057556:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x2057574)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x1cu;
M32(esi,20)=0x1fu;
x0=MV(0x3966290u,0);
MV(eax,0)=x0;
x0=v_q(M64(0x39662a0u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(0x39662a8u,0);
M32(eax,24)=ecx;
M8(eax,28)=0x0u;
goto L20577a3;
L20575ab:;
esp-=4;M32(esp,0)=0x15u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x3966328u;
M8(esi,0)=0x0u;
CP(0x20575ce)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20575e2:;
esp-=4;M32(esp,0)=0x3966340u;
CP(0x20575ec)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2057600:;
esp-=4;M32(esp,0)=0x39663c0u;
CP(0x205760a)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L205761e:;
esp-=4;M32(esp,0)=0x396635cu;
CP(0x2057628)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L205763c:;
esp-=4;M32(esp,0)=0x39663ecu;
CP(0x2057646)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L205765a:;
esp-=4;M32(esp,0)=0x3966408u;
CP(0x2057664)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2057678:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x2057696)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x12u;
M32(esi,20)=0x1fu;
x0=MV(0x3966230u,0);
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3966240u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
goto L20577a3;
L20576c2:;
{u32 a=edx,b=0x310u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L205775c;}
L20576ce:;
ecx=(ebp-0x44u);
CP(0x20576d6)g_esp=esp;eax=f_7185f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x39663e0u;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M32(ebp-0x4u,0)=0xbu;
CP(0x20576ed)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x20576f6)g_esp=esp;eax=f_7193a0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x37ac8fcu;
edx=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xcu;
ecx=esi;
CP(0x2057709)g_esp=esp;eax=f_705b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057721;}
L2057714:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2057721)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2057721:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20577a8;}
L205773b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2057748)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L205775c:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x205777a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x18u;
M32(esi,20)=0x1fu;
x0=MV(0x3966244u,0);
MV(eax,0)=x0;
x0=v_q(M64(0x3966254u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=0x0u;
L20577a3:;
M32(esi,0)=eax;
L20577a5:;
esp=esp+0x4u;
L20577a8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2057910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2057910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281cbddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
esi=edx;
CP(0x2057939)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x3au;
ecx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
CP(0x205794a)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
if((ca<cb)){goto L2057955;}
L2057953:;
esi=M32(esi,0);
L2057955:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x24u);
CP(0x205795f)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x3au;
ecx=(ebp-0x24u);
CP(0x2057969)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L2057977;}
L2057975:;
eax=M32(eax,0);
L2057977:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x2057981)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(0x31adb90u,0));
esi=(ebp-0x24u);
{u32 a=M32(ebp-0x10u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x14u,0);
if((ca>=cb)){esi=M32(ebp-0x24u,0);}
M32(ebp-0x3cu,0)=0x0u;
M16(ebp-0x3cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x31adb92u,0));
M32(ebp-0x28u,0)=0xfu;
M32(ebp-0x2cu,0)=0x3u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
ecx=(ebp-0x3cu);
M8(ebp-0x4u,0)=0x2u;
SG(edi);CP(0x20579c6)g_esp=esp;eax=f_20ee450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp,8)=edi;
M8(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20579f5;}
L20579d3:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x20579dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x20579e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esi=eax;
{u32 t=M32(edx,0);CP(0x20579f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L20579f7;
L20579f5:;
esi=0;
L20579f7:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057a32;}
L2057a03:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057a21;}
L2057a10:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2057ac1;}
L2057a21:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x2057a2b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L2057a32:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2057a3a;}
L2057a36:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L2057a99;
L2057a3a:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x80u);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
CP(0x2057a5c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2057a68)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057a97;}
L2057a70:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057a8a;}
L2057a7d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2057ac1;}
L2057a8a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x2057a94)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2057a97:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L2057a99:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057aae;}
L2057aa1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0x2057aae)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2057aae:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2057ac1:;
SG(ebx);SG(edi);CP(0x2057ac6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2057ac6);
}
u32 f_2057ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2057ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=(edx-0xcu);
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2057b07;}
L2057ade:;
eax=M8(eax+0x2057b20u,0);
switch(eax){case 0:goto L2057af5;case 1:goto L2057aec;case 2:goto L2057afe;case 3:goto L2057b07;default:BADJMP(0x2057ae5,eax);}
L2057aec:;
eax=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2057af5:;
eax=0x3u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2057afe:;
eax=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2057b07:;
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_2055a10(ecx,edx);esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2057b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2057b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5c54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x34u;
SG(ebx);CP(0x2057b63)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2057ba1;}
L2057b6c:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x2057b80)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
CP(0x2057b8a)g_esp=esp;eax=f_2054890(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x3966460u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2057ba1:;
ecx=(ebp-0x1cu);
CP(0x2057ba9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2057bb7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2057bb7);
}
u32 f_2057c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2057c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=0x802au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2057c35;}
L2057c0e:;
if((fa==fb)){goto L2057c23;}
L2057c10:;
eax=edx;
{u32 b=0x24u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2057c4c;}
L2057c17:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2057c2c;}
L2057c1c:;
{u32 b=0x8004u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2057c43;}
L2057c23:;
eax=0x4u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2057c2c:;
eax=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2057c35:;
eax=edx;
{u32 b=0xc001u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2057c4c;}
L2057c3e:;
{u32 b=0x56u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2057c4c;}
L2057c43:;
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_2055a10(ecx,edx);esp+=8;g_esp=esp;SG(edx);return eax;
L2057c4c:;
eax=0x3u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2057c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2057c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5c54u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x34u;
SG(ebx);CP(0x2057c83)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2057cc1;}
L2057c8c:;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x2057ca0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
CP(0x2057caa)g_esp=esp;eax=f_2054890(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x39579c8u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2057cc1:;
ecx=(ebp-0x1cu);
CP(0x2057cc9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x2057cd7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2057cd7);
}
u32 f_2057ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2057ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281cc18u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x2057d04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2057d2b;}
L2057d14:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2057d2b:;
eax=(ebp-0x20u);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1000u;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2057d58)g_esp=esp;eax=f_1ff0d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x2057d67)g_esp=esp;eax=f_2055840(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2057da7;}
L2057d6b:;
edi=M32(ebp,8);
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(edi,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2057d8b;}
L2057d7e:;
M8(ebp-0x4u,0)=0x4u;
L2057d82:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2057d88)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2057d8b:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x2057d93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L2057da7:;
eax=M32(ebp-0x18u,0);
ecx=esi;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0x0u;
CP(0x2057dc8)g_esp=esp;eax=f_20551d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
M8(ebp-0x4u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2057de6;}
L2057dd3:;
eax=M32(ebp-0x18u,0);
M32(edi,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2057d8b;}
L2057de0:;
M8(ebp-0x4u,0)=0x5u;
goto L2057d82;
L2057de6:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=0x0u;
M32(edi,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2057e03;}
L2057df6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x2057e00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2057e03:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_2057e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2057e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2057ef0;}
L2057e4b:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2057eab;}
L2057e68:;
edi=0x3fffffffu;
L2057e6d:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2057e7a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
ebx=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(ebx+eax*4);
M32(ebp,12)=eax;
edx=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(eax,0)=edx;
edx=M32(esi,4);
eax=M32(ebp,8);
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2057ebf;}
L2057ea2:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x2057ea9)g_esp=esp;eax=f_d70e00(0,0);esp+=16;edx=RG(edx);
goto L2057ed8;
L2057eab:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=edi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2057ef5;}
L2057ebd:;
goto L2057e6d;
L2057ebf:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x2057ec6)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2057ed8)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L2057ed8:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2057ee4)g_esp=esp;eax=f_d70da0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L2057ef0:;
CP(0x2057ef5)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x2057ef5);
L2057ef5:;
CP(0x2057efa)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x2057efa);
}
u32 f_2057f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2057f10:;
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
M32(esi,0)=0x3966b58u;
if(((i8)fr==0)){goto L2057f47;}
L2057f37:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2057f44)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2057f47:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2057f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2057f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x2057f7a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x2057f83)g_esp=esp;eax=f_20f0de0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_2057f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2057f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L2057fbd;}
L2057fb5:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2057fbd:;
esp-=4;M32(esp,0)=esi;
ecx=(esp+12);
CP(0x2057fc7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
{u32 b=M32(esi,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,12),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2057fe3;}
L2057fd8:;
if(((i32)fa>(i32)fb)){goto L2057fdf;}
L2057fda:;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2057fe3;}
L2057fdf:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L2057fe5;
L2057fe3:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L2057fe5:;
ecx=M32(esp,28);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2057ffd;}
L2057fee:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x2057ffd)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2057ffd:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

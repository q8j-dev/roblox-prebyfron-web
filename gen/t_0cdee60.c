#include "web.h"
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f110(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7f92e0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_9de960(u32,u32);
u32 f_9ff490(u32,u32);
u32 f_bcff90(u32,u32);
u32 f_c8cb50(u32,u32);
u32 f_cabd50(u32,u32);
u32 f_cdc130(u32,u32);
u32 f_cdeab0(u32,u32);
u32 f_cdf1c0(u32,u32);
u32 f_cdf740(u32,u32);
u32 f_cdf960(u32,u32);
u32 f_cdfb80(u32,u32);
u32 f_cdfbd0(u32,u32);
u32 f_cdfc40(u32,u32);
u32 f_cdfda0(u32,u32);
u32 f_cdff00(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_cdee60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdee60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,20);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdee7d;}
Lcdee6f:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdee7d;}
Lcdee77:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdee7d:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdeeb0;}
Lcdee84:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdeeb0:;
ecx=M32(ebp,8);
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdeec9;}
Lcdeebb:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdeec9;}
Lcdeec3:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdeec9:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdef3a;}
Lcdeed0:;
x0=MV(edx,0);
edi=M32(ecx,24);
x1=MV(ecx,0);
x2=v_q(M64(ecx,16));
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,24);
M32(ecx,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=edi;
eax=M32(edx,20);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdef12;}
Lcdef04:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdef12;}
Lcdef0c:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdef12:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdef3a;}
Lcdef19:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=edi;
Lcdef3a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdef40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdef68;}
Lcdef52:;
eax=M32(edx,8);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdef72;}
Lcdef5c:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdef72;
Lcdef68:;
edi=M32(eax,36);
{u32 a=edi,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdef72;}
Lcdef70:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdef72:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdefa5;}
Lcdef79:;
x0=MV(esi,0);
ecx=M32(edx,24);
x1=MV(edx,0);
x2=v_q(M64(edx,16));
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=ecx;
Lcdefa5:;
edi=M32(ebp,8);
ecx=M32(edx,4);
eax=M32(edi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdefc8;}
Lcdefb2:;
eax=M32(edi,8);
ecx=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdefd2;}
Lcdefbc:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdefd2;
Lcdefc8:;
ebx=M32(eax,36);
{u32 a=ebx,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdefd2;}
Lcdefd0:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdefd2:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdf061;}
Lcdefdd:;
x0=MV(edx,0);
ecx=M32(edi,24);
x1=MV(edi,0);
M32(ebp,8)=ecx;
x2=v_q(M64(edi,16));
MV(edi,0)=x0;
x0=v_q(M64(edx,16));
M64(edi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(edi,24)=eax;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
edi=M32(edx,4);
ebx=M32(esi,4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf02c;}
Lcdf016:;
eax=M32(edx,8);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf036;}
Lcdf020:;
eax=M32(eax,0);
ecx=M32(ecx,0);
eax=M32(eax,68);
{u32 a=eax,b=M32(ecx,68);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto Lcdf036;
Lcdf02c:;
eax=M32(edi,36);
{u32 a=eax,b=M32(ebx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf036;}
Lcdf034:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lcdf036:;
eax=(eax&0xffffff00u)|(u8)(((ca<cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lcdf061;}
Lcdf03d:;
x0=MV(esi,0);
MV(edx,0)=x0;
x0=v_q(M64(esi,16));
M64(edx,16)=v_lo64(x0);
eax=M32(esi,24);
M32(edx,24)=eax;
eax=M32(ebp,8);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
M32(esi,24)=eax;
Lcdf061:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdf070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcdf070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x8u,0)=ecx;
edx=M32(ebp,12);
{u32 b=M32(ebp,40),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=M32(ebp,44);
M32(ebp-0x4u,0)=edi;
M32(ebp,12)=edx;
if((fa!=fb)){goto Lcdf09f;}
Lcdf098:;
edi=esi;
goto Lcdf173;
Lcdf09f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lcdf0aa;}
Lcdf0a3:;
edi=ebx;
goto Lcdf173;
Lcdf0aa:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdf0ea;}
Lcdf0ae:;
{u32 a=edx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdf0ea;}
Lcdf0b3:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=ebx;
CP(0xcdf0bd)g_esp=esp;eax=f_cdeab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
eax=M32(ebp-0x4u,0);
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xcdf0cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
esp=esp+0xcu;
edi=edi-eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edi=(esi+ebx);
esp-=4;M32(esp,0)=edi;
CP(0xcdf0e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Lcdf173;
Lcdf0ea:;
{u32 a=ecx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdf125;}
Lcdf0ef:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0xcdf0f9)g_esp=esp;eax=f_cdeab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,36);
esp=esp+0x4u;
edi=edi-ebx;
esi=eax;
ecx=ecx-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0xcdf10d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
esp=esp+0xcu;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xcdf11d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=(esi+ebx);
goto Lcdf173;
Lcdf125:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf098;}
Lcdf12d:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf0a3;}
Lcdf135:;
edx=edi;
ecx=ebx;
CP(0xcdf13e)g_esp=esp;eax=f_cdf1c0(ecx,edx);esp+=4;
edx=esi;
ecx=edi;
CP(0xcdf147)g_esp=esp;eax=f_cdf1c0(ecx,edx);esp+=4;
edx=esi;
ecx=ebx;
CP(0xcdf150)g_esp=esp;eax=f_cdf1c0(ecx,edx);esp+=4;
ecx=esi;
eax=0x92492493u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(ecx*8);
eax=eax-ecx;
edi=(ebx+eax*4);
Lcdf173:;
esi=M32(ebp,28);
edx=ebx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0xcdf18e)g_esp=esp;eax=f_cdc130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
CP(0xcdf1ac)g_esp=esp;eax=f_cdc130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_cdf1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;
Lcdf1c0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf201;}
Lcdf1c7:;
edx=edx-0x1cu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf201;}
Lcdf1ce:;
x0=MV(edx,0);
ecx=M32(esi,24);
x1=MV(esi,0);
x2=v_q(M64(esi,16));
MV(esi,0)=x0;
x0=v_q(M64(edx,16));
M64(esi,16)=v_lo64(x0);
eax=M32(edx,24);
M32(esi,24)=eax;
esi=esi+0x1cu;
MV(edx,0)=x1;
M64(edx,16)=v_lo64(x2);
M32(edx,24)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf1c7;}
Lcdf201:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdf210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lcdf210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,16);
M32(ecx,4)=eax;
M16(ecx,8)=0x1u;
M32(ecx,12)=0x0u;
M16(ecx,16)=0x0u;
M16(ecx,20)=0x102u;
M8(ecx,22)=0x0u;
M32(ecx,28)=0x1000100u;
M32(ecx,24)=0xfu;
M8(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf269;}
Lcdf265:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcdf269:;
eax=M32(edx,0);
M32(ecx,36)=eax;
eax=M32(edx,4);
M32(ecx,40)=eax;
eax=ecx;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_cdf2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdf2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270ff5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
edx=M32(ecx,48);
eax=(ecx+44);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
edx=edx-ebx;
M32(ebp-0x14u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x18u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=edi;
ebx=ebx+edx;
edi=edi|0xffffffffu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdf3ca;}
Lcdf310:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M16(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M16(ebp-0x28u,0)=0x0u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdf35f;}
Lcdf33d:;
edx=M32(ebp-0x18u,0);
eax=(esi+esi*4);
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
esi=(edx+eax*4);
edx=M32(ebx,4);
ecx=esi;
CP(0xcdf354)g_esp=esp;eax=f_bcff90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
M32(ecx,48)=esi;
goto Lcdf3cd;
Lcdf35f:;
if((fa<=fb)){goto Lcdf3ca;}
Lcdf361:;
ecx=M32(ecx,52);
eax=0x66666667u;
ecx=ecx-M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
if((fa<=fb)){goto Lcdf38d;}
Lcdf380:;
ebx=M32(ebp-0x14u,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xcdf38b)g_esp=esp;eax=f_cdfda0(ecx,0);esp+=12;edx=RG(edx);
goto Lcdf3a2;
Lcdf38d:;
esi=esi-ebx;
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
CP(0xcdf39c)g_esp=esp;eax=f_cdfbd0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
M32(ecx,48)=eax;
Lcdf3a2:;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf3cd;}
Lcdf3a9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcdf3cd;}
Lcdf3b2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcdf3b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcdf3cd;}
Lcdf3c1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcdf3c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lcdf3cd;
Lcdf3ca:;
ebx=M32(ebp-0x14u,0);
Lcdf3cd:;
esi=M32(ebp,12);
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf3db;}
Lcdf3d7:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcdf3db:;
eax=M32(ebp,16);
edx=M32(esi,0);
esi=M32(esi,4);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M32(ebp,12)=eax;
eax=M32(ebp,8);
M64(ebp-0x24u,0)=v_lo64(x0);
ecx=(eax+eax*4);
eax=M32(ebx,0);
ecx=(eax+ecx*4);
M32(ebp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf408;}
Lcdf404:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
Lcdf408:;
ebx=M32(ecx,4);
M32(ecx,0)=edx;
M32(ecx,4)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf43b;}
Lcdf414:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcdf43b;}
Lcdf41d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xcdf423)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcdf433;}
Lcdf42c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xcdf433)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcdf433:;
ecx=M32(ebp,8);
x0=v_q(M64(ebp-0x24u,0));
Lcdf43b:;
eax=M32(ebp,12);
M64(ecx,8)=v_lo64(x0);
M32(ecx,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf468;}
Lcdf44a:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lcdf468;}
Lcdf453:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xcdf459)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lcdf468;}
Lcdf461:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xcdf468)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lcdf468:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_cdf480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lcdf480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,60);
eax=eax-M32(ebx,56);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdf4a4;}
Lcdf498:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+56);
CP(0xcdf4a4)g_esp=esp;eax=f_cdf740(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lcdf4a4:;
edi=M32(ebp,16);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,56);
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf4cd;}
Lcdf4b3:;
eax=M32(ebx,72);
ecx=(ebx+68);
eax=eax-M32(ecx,0);
M32(esi,0)=eax;
M32(esi,4)=edi;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0xcdf4cd)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lcdf4cd:;
eax=M32(ebx,68);
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xcdf4dc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_cdf4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdf4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
eax=M32(edi,36);
edx=M32(edi,56);
eax=M32(eax,68);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,60);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf579;}
Lcdf518:;
M32(ebp-0x4u,0)=esi;

Lcdf520:;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf565;}
Lcdf52e:;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx+edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf554;}
Lcdf539:;
edx=M32(ebx,0);
ecx=M32(edi,56);
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,68);
eax=eax+M32(ebx+ecx,0);
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,68);CP(0xcdf552)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lcdf565;
Lcdf554:;
ecx=M32(ecx+edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf565;}
Lcdf55c:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
{u32 t=M32(eax,40);CP(0xcdf565)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lcdf565:;
eax=M32(edi,60);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(edi,56);
eax=eax-edx;
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdf520;}
Lcdf579:;
eax=M32(edi,36);
esi=0;
ecx=M32(edi,48);
ecx=ecx-M32(edi,44);
eax=M32(eax,72);
M32(ebp-0x8u,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lcdf608;}
Lcdf59d:;
edx=0;
M32(ebp,8)=edx;
Lcdf5a2:;
eax=M32(edi,44);
ecx=0x41bd278u;
eax=M32(edx+eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf5e3;}
Lcdf5bb:;
eax=0x1u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf5e3;}
Lcdf5c9:;
ecx=M32(ebp,8);
eax=M32(edi,44);
ecx=ecx+0x8u;
edx=M32(ebx,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,72);CP(0xcdf5e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
Lcdf5e3:;
ecx=M32(edi,48);
edx=edx+0x14u;
ecx=ecx-M32(edi,44);
eax=0x66666667u;
M32(ebp,8)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdf5a2;}
Lcdf608:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_cdf620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lcdf620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,44);
eax=0x66666667u;
ecx=M32(ecx,48);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdf64f;}
Lcdf644:;
eax=(ecx+ecx*4);
eax=(esi+eax*4);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcdf64f:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42bc428u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lcdf66e;}
Lcdf664:;
eax=0x42bc42cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcdf66e:;
esp-=4;M32(esp,0)=0x42bc428u;
CP(0xcdf678)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bc428u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf664;}
Lcdf684:;
esp-=4;M32(esp,0)=0x2858f80u;
CP(0xcdf68e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bc428u;
CP(0xcdf698)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
goto Lcdf664;
}
u32 f_cdf6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdf6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
eax=0x66666667u;
ecx=M32(ecx,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=0;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lcdf6d8;}
Lcdf6c1:;
ecx=M32(ebp,12);
edx=M32(ebp,8);
Lcdf6c7:;
{u32 a=M32(esi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf6d0;}
Lcdf6cc:;
{u32 a=M32(esi,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdf6e0;}
Lcdf6d0:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x50u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lcdf6c7;}
Lcdf6d8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcdf6e0:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_cdf6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lcdf6f0:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf72a;}
Lcdf6fb:;

Lcdf700:;
eax=M32(edx,44);
esi=M32(edx,48);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf723;}
Lcdf70a:;

Lcdf710:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf71c;}
Lcdf716:;
{u32 a=M32(ecx,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf72f;}
Lcdf71c:;
eax=eax+0x14u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf710;}
Lcdf723:;
edx=edx+0x50u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf700;}
Lcdf72a:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
Lcdf72f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_cdf740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lcdf740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
ecx=ebx;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdf777;}
Lcdf75b:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
edx=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xcdf76a)g_esp=esp;eax=f_9ff490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lcdf777:;
if((fa<=fb)){goto Lcdf7a7;}
Lcdf779:;
eax=M32(edi,8);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdf798;}
Lcdf785:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xcdf791)g_esp=esp;eax=f_cdfc40(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lcdf798:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xcdf7a4)g_esp=esp;eax=f_cdfb80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
Lcdf7a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_cdf7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdf7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2735070u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
edx=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
edx=edx-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3333333u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf947;}
Lcdf80d:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x3333333u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdf90f;}
Lcdf839:;
ecx=0x3333333u;
M32(ebp-0x18u,0)=ecx;
Lcdf841:;
eax=(ecx+ecx*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0xcdf850)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+esi*4);
M32(ebp-0x1cu,0)=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=esp+0x4u;
eax=eax+ebx;
M32(ebp-0x28u,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(eax+80);
M32(ebp-0x14u,0)=ecx;
ecx=eax;
CP(0xcdf87a)g_esp=esp;eax=f_cdf960(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,0);
edx=M32(edi,4);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf89a;}
Lcdf888:;
edx=esi;
CP(0xcdf88f)g_esp=esp;eax=f_cdff00(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(edi,4);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
Lcdf89a:;
CP(0xcdf89f)g_esp=esp;eax=f_cdff00(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf8e0;}
Lcdf8a8:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdf8be;}
Lcdf8af:;

Lcdf8b0:;
ecx=esi;
SG(ebx);CP(0xcdf8b7)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdf8b0;}
Lcdf8be:;
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xcdf8dd)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x1cu,0);
Lcdf8e0:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=ebx;
ecx=(eax+eax*4);
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
M32(edi,4)=ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcdf90f:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcdf94c;}
Lcdf924:;
goto Lcdf841;
Lcdf947:;
CP(0xcdf94c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcdf94c);
Lcdf94c:;
CP(0xcdf951)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcdf951);
}
u32 f_cdf929(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Lcdf929:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xcdf933)g_esp=esp;eax=f_cabd50(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xcdf93e)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xcdf947)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0xcdf94c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcdf94c);
}
u32 f_cdf960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdf960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27350a6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
x0=v_q(M64(ebx,8));
M64(edi,8)=v_lo64(x0);
eax=M32(ebx,16);
M32(edi,16)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,20));
M16(edi,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,22));
M8(edi,22)=(u8)eax;
x0=v_q(M64(ebx,24));
M64(edi,24)=v_lo64(x0);
eax=M32(ebx,32);
M32(edi,32)=eax;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
eax=M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdf9d7;}
Lcdf9d3:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcdf9d7:;
eax=M32(ebx,36);
M32(edi,36)=eax;
eax=M32(ebx,40);
M32(edi,40)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
edx=M32(ebx,44);
eax=M32(ebx,48);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdfaa2;}
Lcdfa13:;
ecx=eax;
eax=0x66666667u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcdfb6d;}
Lcdfa33:;
esi=(eax+eax*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xcdfa3f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(edi,44)=eax;
M32(edi,48)=eax;
eax=eax+esi;
M32(edi,52)=eax;
edx=M32(edi,44);
eax=(ecx+4);
esi=edx;
esi=esi-ecx;

Lcdfa60:;
M32(edx,0)=0x0u;
M32(esi+eax,0)=0x0u;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfa77;}
Lcdfa73:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
Lcdfa77:;
ecx=M32(eax-0x4u,0);
M32(edx,0)=ecx;
ecx=M32(eax,0);
M32(esi+eax,0)=ecx;
x0=v_q(M64(eax,4));
M64(edx,8)=v_lo64(x0);
ecx=M32(eax,12);
eax=eax+0x14u;
M32(edx,16)=ecx;
edx=edx+0x14u;
ecx=(eax-0x4u);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdfa60;}
Lcdfa9f:;
M32(edi,48)=edx;
Lcdfaa2:;
M8(ebp-0x4u,0)=0x2u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
eax=M32(ebx,60);
esi=M32(ebx,56);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdfb48;}
Lcdfacc:;
ebx=eax;
ebx=ebx-esi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcdfb6d;}
Lcdfadf:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xcdfae8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,56)=eax;
esp=esp+0x4u;
M32(edi,60)=eax;
eax=eax+ebx;
ebx=M32(ebp-0x14u,0);
M32(edi,64)=eax;
eax=esi;
edx=M32(edi,56);
eax=eax-edx;
edi=eax;
ecx=(edx+12);
Lcdfb05:;
eax=M32(esi,0);
M32(edx,0)=eax;
eax=M32(esi,4);
M32(ecx-0x8u,0)=eax;
M32(ecx-0x4u,0)=0x0u;
M32(ecx,0)=0x0u;
eax=M32(edi+ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfb27;}
Lcdfb23:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcdfb27:;
eax=M32(esi,8);
edx=edx+0x10u;
M32(ecx-0x4u,0)=eax;
esi=esi+0x10u;
eax=M32(edi+ecx,0);
M32(ecx,0)=eax;
ecx=ecx+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdfb05;}
Lcdfb3f:;
edi=M32(ebp-0x18u,0);
ebx=M32(ebp,8);
M32(edi,60)=edx;
Lcdfb48:;
eax=(ebx+68);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+68);
CP(0xcdfb58)g_esp=esp;eax=f_9de960(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lcdfb6d:;
CP(0xcdfb72)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcdfb72);
}
u32 f_cdfb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lcdfb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfbb3;}
Lcdfb8e:;

Lcdfb90:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
esi=esi+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdfb90;}
Lcdfbb3:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0xcdfbbd)g_esp=esp;eax=f_9ff490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_cdfbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lcdfbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfc2a;}
Lcdfbde:;
ecx=M32(ebp,16);


Lcdfbf0:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfc08;}
Lcdfc04:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lcdfc08:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
x0=v_q(M64(ecx,8));
M64(esi,8)=v_lo64(x0);
eax=M32(ecx,16);
M32(esi,16)=eax;
esi=esi+0x14u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdfbf0;}
Lcdfc2a:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0xcdfc34)g_esp=esp;eax=f_bcff90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_cdfc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdfc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edi;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcdfd90;}
Lcdfc5d:;
ecx=M32(edi,4);
eax=0xfffffffu;
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdfd71;}
Lcdfc83:;
esi=0xfffffffu;
Lcdfc88:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
SG(ebx);CP(0xcdfc94)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
edx=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
ecx=ecx-eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xcdfcb6)g_esp=esp;eax=f_cdfb80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
ecx=M32(edi,0);
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp,12)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdfd26;}
Lcdfcc8:;
edi=M32(ebp-0x8u,0);
edx=(ecx+12);
esi=eax;
ebx=eax;
esi=esi+0xcu;
Lcdfcd5:;
eax=M32(ecx,0);
esi=(esi+16);
M32(ebx,0)=eax;
edx=(edx+16);
eax=M32(edx-0x18u,0);
ecx=ecx+0x10u;
M32(esi-0x14u,0)=0x0u;
ebx=ebx+0x10u;
M32(esi-0x10u,0)=0x0u;
M32(esi-0x18u,0)=eax;
eax=M32(edx-0x14u,0);
M32(esi-0x14u,0)=eax;
eax=M32(edx-0x10u,0);
M32(esi-0x10u,0)=eax;
M32(edx-0x14u,0)=0x0u;
M32(edx-0x10u,0)=0x0u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdfcd5;}
Lcdfd17:;
edi=M32(ebp-0xcu,0);
esi=M32(ebp-0x10u,0);
M32(ebp,12)=ebx;
ebx=M32(ebp,8);
eax=M32(ebp,12);
Lcdfd26:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=eax;
CP(0xcdfd30)g_esp=esp;eax=f_9ff490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfd56;}
Lcdfd39:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xcdfd42)g_esp=esp;eax=f_9ff490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xcdfd56)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lcdfd56:;
eax=M32(ebp-0x4u,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,0)=eax;
ebx=ebx+eax;
M32(edi,4)=ebx;
eax=eax+esi;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lcdfd71:;
esi=(edx+ecx);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdfd7f;}
Lcdfd78:;
esi=ebx;
goto Lcdfc88;
Lcdfd7f:;
{u32 a=esi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdfc88;}
Lcdfd8b:;
CP(0xcdfd90)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcdfd90);
Lcdfd90:;
CP(0xcdfd95)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcdfd95);
}
u32 f_cdfda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lcdfda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lcdfef9;}
Lcdfdba:;
ecx=M32(edi,4);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp,8)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xcccccccu;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdfedb;}
Lcdfdfc:;
eax=0xcccccccu;
Lcdfe01:;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0xcdfe10)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x4u;
esi=eax;
eax=ebx;
eax=eax-ecx;
M32(ebp-0x4u,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+ecx*4);
eax=(esi+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0xcdfe2f)g_esp=esp;eax=f_cdfbd0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,4);
eax=M32(edi,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lcdfe7e;}
Lcdfe38:;

Lcdfe40:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
ecx=M32(eax,0);
M32(esi,0)=ecx;
ecx=M32(eax,4);
M32(esi,4)=ecx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
x0=v_q(M64(eax,8));
M64(esi,8)=v_lo64(x0);
ecx=M32(eax,16);
eax=eax+0x14u;
M32(esi,16)=ecx;
esi=esi+0x14u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdfe40;}
Lcdfe7e:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0xcdfe88)g_esp=esp;eax=f_bcff90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lcdfebc;}
Lcdfe91:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xcdfe9a)g_esp=esp;eax=f_bcff90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xcdfebc)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lcdfebc:;
ecx=M32(ebp-0x4u,0);
eax=(ebx+ebx*4);
M32(edi,0)=ecx;
eax=(ecx+eax*4);
M32(edi,4)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lcdfedb:;
eax=(edx+ecx);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lcdfee9;}
Lcdfee2:;
eax=ebx;
goto Lcdfe01;
Lcdfee9:;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lcdfe01;}
Lcdfef4:;
CP(0xcdfef9)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xcdfef9);
Lcdfef9:;
CP(0xcdfefe)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xcdfefe);
}
u32 f_cdff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lcdff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
eax=ebx;
if((fa==fb)){goto Lce0031;}
Lcdff2e:;
eax=eax-ecx;
edi=(ebx+40);
edx=(ecx+52);
M32(ebp,8)=eax;

Lcdff40:;
eax=M32(edx-0x34u,0);
edx=(edx+80);
M32(ebx,0)=eax;
edi=(edi+80);
eax=M32(edx-0x80u,0);
ebx=ebx+0x50u;
M32(edi-0x74u,0)=eax;
x0=v_q(M64(edx-0x7cu,0));
M64(edi-0x70u,0)=v_lo64(x0);
eax=M32(edx-0x74u,0);
M32(edi-0x68u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(edx-0x70u,0));
M16(edi-0x64u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x6eu,0));
M8(edi-0x62u,0)=(u8)eax;
x0=v_q(M64(edx-0x6cu,0));
M64(edi-0x60u,0)=v_lo64(x0);
eax=M32(edx-0x64u,0);
M32(edi-0x58u,0)=eax;
M32(edi-0x54u,0)=0x0u;
M32(edi-0x50u,0)=0x0u;
eax=M32(edx-0x60u,0);
M32(edi-0x54u,0)=eax;
eax=M32(edx-0x5cu,0);
M32(edi-0x50u,0)=eax;
esi=M32(edx-0x50u,0);
ecx=M32(edx-0x54u,0);
eax=M32(edx-0x58u,0);
M32(edx-0x60u,0)=0x0u;
M32(edx-0x5cu,0)=0x0u;
M32(edx-0x50u,0)=0x0u;
M32(edx-0x54u,0)=0x0u;
M32(edx-0x58u,0)=0x0u;
M32(edi-0x4cu,0)=eax;
eax=M32(ebp,8);
M32(edi-0x48u,0)=ecx;
M32(eax+edx-0x50u,0)=esi;
esi=M32(edx-0x44u,0);
ecx=M32(edx-0x48u,0);
eax=M32(edx-0x4cu,0);
M32(edx-0x44u,0)=0x0u;
M32(edx-0x48u,0)=0x0u;
M32(edx-0x4cu,0)=0x0u;
M32(edi-0x3cu,0)=ecx;
M32(edi-0x40u,0)=eax;
M32(edi-0x38u,0)=esi;
ecx=M32(edx-0x3cu,0);
esi=M32(edx-0x38u,0);
eax=M32(edx-0x40u,0);
M32(edx-0x38u,0)=0x0u;
M32(edx-0x3cu,0)=0x0u;
M32(edx-0x40u,0)=0x0u;
M32(edi-0x30u,0)=ecx;
ecx=(edx-0x34u);
M32(edi-0x34u,0)=eax;
M32(edi-0x2cu,0)=esi;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lcdff40;}
Lce002f:;
eax=ebx;
Lce0031:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

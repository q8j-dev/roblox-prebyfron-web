#include "web.h"
u32 f_6e09a0(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6f87c0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_701cc0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_92f440(u32,u32);
u32 f_949bf0(u32,u32);
u32 f_94a150(u32,u32);
u32 f_94f690(u32,u32);
u32 f_10afb40(u32,u32);
u32 f_10b0c20(u32,u32);
u32 f_10b0e50(u32,u32);
u32 f_10b5e60(u32,u32);
u32 f_1205820(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_93fcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L93fcf0:;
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
esp-=4;M32(esp,0)=0x2702cb0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
edi=ecx;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x18u);
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
SG(ebx);CP(0x93fd3d)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0x93fd4c)g_esp=esp;eax=f_10b5e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L93fd62;}
L93fd56:;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0x93fd62)g_esp=esp;eax=f_10afb40(0,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L93fd62:;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L93fd91;}
L93fd6d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L93fd8e;}
L93fd79:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x93fd7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L93fd8e;}
L93fd87:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x93fd8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L93fd8e:;
edi=M32(ebp-0x14u,0);
L93fd91:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x93fd98)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3784a04u,0);
edx=eax;
M32(ebp-0x54u,0)=0x1bu;
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x1fu;
M32(ebp-0x64u,0)=edx;
MV(edx,0)=x0;
x0=v_q(M64(0x3784a14u,0));
M64(edx,16)=v_lo64(x0);
ecx=M16(0x3784a1cu,0);
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3784a1eu,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x93fde7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3782ee0u,0);
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x13u;
M32(ebp-0x38u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M16(0x3782ef0u,0);
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3782ef2u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x4cu,0)=eax;
eax=M32(0x295dd64u,0);
M32(ebp-0x34u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x295dd68u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x6u;
M16(ebp-0x30u,0)=(u16)eax;
M8(ebp-0x2eu,0)=0x0u;
eax=(ebp-0x84u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x4cu);
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0x93fe5b)g_esp=esp;eax=f_10b0c20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
esp=esp+0x8u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L93fe95;}
L93fe6a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L93fe88;}
L93fe77:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L93ff67;}
L93fe88:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x93fe92)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L93fe95:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L93fede;}
L93feb3:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L93fed1;}
L93fec0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L93ff67;}
L93fed1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x93fedb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L93fede:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L93ff15;}
L93feea:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L93ff04;}
L93fef7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L93ff67;}
L93ff04:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x93ff0e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L93ff15:;
eax=(ebp-0x18u);
M8(edi,208)=0x0u;
ecx=(edi+316);
M32(ebp-0x18u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x93ff32)g_esp=esp;eax=f_94f690(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x78u);
SG(ebx);SG(edi);CP(0x93ff3a)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x80u,0);
SG(ebx);CP(0x93ff42)g_esp=esp;eax=f_701cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x93ff51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L93ff67:;
SG(ebx);SG(edi);CP(0x93ff6c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x93ff6c);
}
u32 f_93ff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L93ff80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270318du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x93ffb8)g_esp=esp;eax=f_92f440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9402d8;}
L93ffc0:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
SG(ebx);CP(0x93ffd4)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x7cu);
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0x93ffe3)g_esp=esp;eax=f_10b0e50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x93ffea)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37834b0u,0);
edx=eax;
M32(ebp-0x4cu,0)=0x1eu;
esp=esp+0x4u;
M32(ebp-0x48u,0)=0x1fu;
M32(ebp-0x5cu,0)=edx;
MV(edx,0)=x0;
x0=v_q(M64(0x37834c0u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37834c8u,0);
M32(edx,24)=ecx;
eax=M16(0x37834ccu,0);
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x94003a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3782ee0u,0);
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x13u;
M32(ebp-0x30u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3782ef0u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3782ef2u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x44u,0)=eax;
eax=M32(0x295dd64u,0);
M32(ebp-0x2cu,0)=eax;
eax=M16(0x295dd68u,0);
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0x6u;
M16(ebp-0x28u,0)=(u16)eax;
M8(ebp-0x26u,0)=0x0u;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x9400b0)g_esp=esp;eax=f_949bf0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9400e7;}
L9400bc:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9400da;}
L9400c9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9402f7;}
L9400da:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x9400e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9400e7:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L940130;}
L940105:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L940123;}
L940112:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9402f7;}
L940123:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x94012d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L940130:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L94016b;}
L94013c:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L94015a;}
L940149:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9402f7;}
L94015a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x940164)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L94016b:;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0x94018b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3784aa8u,0);
ecx=eax;
M32(ebp-0x1cu,0)=0x32u;
M32(ebp-0x18u,0)=0x3fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x3784ab8u,0);
MV(ecx,16)=x0;
x0=MV(0x3784ac8u,0);
MV(ecx,32)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x3784ad8u,0));
M16(ecx,48)=(u16)eax;
M8(ecx,50)=0x0u;
M32(ebp-0x2cu,0)=ecx;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x9401dc)g_esp=esp;eax=f_94a150(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L940217;}
L9401e8:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L940206;}
L9401f5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9402fc;}
L940206:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x940210)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L940217:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L940301;}
L94021f:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L940238;}
L940226:;
CP(0x94022b)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L940301;}
L940236:;
goto L94023d;
L940238:;
eax=edi;
M32(ebp-0x14u,0)=edi;
L94023d:;
esi=M32(eax,12);
SG(esi);CP(0x940245)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L940301;}
L940264:;
eax=M32(ebp-0x14u,0);
{u32 b=0xfffffff4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L940301;}
L940270:;
{u32 a=M32(eax,1128),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L940320;}
L94027d:;
{u8 a=M8(edi,200),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L94033f;}
L94028a:;
{u8 a=M8(edi,201),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9402c4;}
L940293:;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+308);
SG(ebx);CP(0x9402a9)g_esp=esp;eax=f_94f690(ecx,edx);esp+=8;edx=RG(edx);
L9402a9:;
ecx=(ebp-0x7cu);
SG(ebx);SG(edi);CP(0x9402b1)g_esp=esp;eax=f_6e09a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L9402c4:;
ecx=(edi+312);
M8(edi,200)=0x1u;
SG(ebx);CP(0x9402d6)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
goto L9402a9;
L9402d8:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3783d30u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x9402e6)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x9402f7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L9402f7:;
SG(ebx);SG(edi);CP(0x9402fc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9402fc);
L9402fc:;
SG(ebx);SG(edi);CP(0x940301)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x940301);
L940301:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x37844a8u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x94030f)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x940320)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L940320:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3784a68u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x94032e)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x94033f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L94033f:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3784938u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x94034d)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x94035e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x94035e);
}

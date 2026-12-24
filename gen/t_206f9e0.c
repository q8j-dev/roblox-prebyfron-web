#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_94a620(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f36890(u32,u32);
u32 f_1fa6ae0(u32,u32);
u32 f_1fa6c00(u32,u32);
u32 f_1fc1910(u32,u32);
u32 f_1fffd80(u32,u32);
u32 f_206ef60(u32,u32);
u32 f_206fb40(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_206f9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L206f9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281dde6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
esi=(edi+76);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,164);
edi=M32(ebp,8);
M32(edi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L206fa2d;}
L206fa29:;
edx=M32(ecx,0);
{u32 t=M32(edx,0);CP(0x206fa2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L206fa2d:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_206fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L206fa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edf50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ebx+76);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
edi=M32(ebx,444);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L206fa91;}
L206fa81:;
edi=M32(ebx,176);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L206fa91;}
L206fa8b:;
edi=M32(ebx,440);
L206fa91:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_206fab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L206fab0:;
eax=M32(ecx,156);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L206faca;}
L206faba:;
eax=M32(ecx,152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L206faca;}
L206fac4:;
eax=M32(ecx,148);
L206faca:;
esp+=4;return eax;
}
u32 f_206fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L206fad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281de1eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M8(esi,24)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ecx,460),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x1u;
if((fa==fb)){goto L206fb2d;}
L206fb0f:;
eax=M32(ecx,448);
{u32 a=eax,b=M32(ecx,452);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L206fb2d;}
L206fb1d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L206fb2d;}
L206fb21:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x206fb29)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,24)=0x1u;
L206fb2d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_206fb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L206fb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ec870u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L206fb7c;}
L206fb6a:;
{u32 a=M32(edi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L206fb7c;}
L206fb70:;
eax=0;
{u16 a=(u16)eax,b=M16(edi,124);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L206fcd3;}
L206fb7c:;
ecx=(edi+100);
CP(0x206fb84)g_esp=esp;eax=f_1fa6ae0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L206fcd3;}
L206fb8c:;
{u32 a=M32(edi,48),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+28);
eax=M16(edi,124);
edx=M32(ecx,16);
M32(ebp-0x10u,0)=eax;
if((ca<cb)){goto L206fba1;}
L206fb9f:;
ecx=M32(ecx,0);
L206fba1:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x31a8e80u;
CP(0x206fbad)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L206fc07;}
L206fbb4:;
{u32 a=M32(edi,348),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+328);
edx=M32(ecx,16);
if((ca<cb)){goto L206fbc8;}
L206fbc6:;
ecx=M32(ecx,0);
L206fbc8:;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x31a8d9cu;
CP(0x206fbd4)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L206fbe3;}
L206fbdb:;
eax=M32(ebp-0x10u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L206fc0a;}
L206fbe3:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(esi,4)=0x0u;
goto L206fd49;
L206fc07:;
eax=M32(ebp-0x10u,0);
L206fc0a:;
ecx=0x400u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L206fbe3;}
L206fc14:;
{u16 a=(u16)eax,b=0x50u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L206fc69;}
L206fc1a:;
eax=M16(edi,124);
ecx=0x1bbu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L206fc69;}
L206fc28:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x206fc2f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3968820u,0);
M32(ebp-0x1cu,0)=0x30u;
M32(ebp-0x18u,0)=0x3fu;
MV(eax,0)=x0;
M32(ebp-0x2cu,0)=eax;
x0=MV(0x3968830u,0);
MV(eax,16)=x0;
x0=MV(0x3968840u,0);
MV(eax,32)=x0;
M8(eax,48)=0x0u;
goto L206fd19;
L206fc69:;
ecx=(edi+100);
CP(0x206fc71)g_esp=esp;eax=f_1fa6c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L206fbe3;}
L206fc79:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x206fc80)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3968854u,0);
ecx=eax;
M32(ebp-0x1cu,0)=0x37u;
M32(ebp-0x18u,0)=0x3fu;
M32(ebp-0x2cu,0)=ecx;
MV(ecx,0)=x0;
x0=MV(0x3968864u,0);
MV(ecx,16)=x0;
x0=MV(0x3968874u,0);
MV(ecx,32)=x0;
eax=M32(0x3968884u,0);
M32(ecx,48)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3968888u,0));
M16(ecx,52)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x396888au,0));
M8(ecx,54)=(u8)eax;
M8(ecx,55)=0x0u;
goto L206fd19;
L206fcd3:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x206fcda)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x396875cu,0);
edx=eax;
M32(ebp-0x1cu,0)=0x1du;
M32(ebp-0x18u,0)=0x1fu;
M32(ebp-0x2cu,0)=edx;
MV(edx,0)=x0;
x0=v_q(M64(0x396876cu,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3968774u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3968778u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
L206fd19:;
x0=MV(ebp-0x2cu,0);
M32(esi,0)=0x3u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
x0=v_q(M64(ebp-0x1cu,0));
M64(esi,20)=v_lo64(x0);
L206fd49:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,28)=0x0u;
M8(esi,34)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_206fd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L206fd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L206fdfd;}
L206fd9e:;

L206fda0:;
edx=esi;
ecx=(ebp-0x38u);
SG(ebx);CP(0x206fdaa)g_esp=esp;eax=f_206fb40(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L206fe39;}
L206fdb5:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L206fdf2;}
L206fdbd:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L206fddb;}
L206fdca:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L206fe80;}
L206fddb:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x206fde8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L206fdf2:;
esi=esi+0x194u;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L206fda0;}
L206fdfd:;
M32(edi,0)=0x0u;
eax=edi;
M32(edi,4)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(edi,4)=0x0u;
M32(edi,28)=0x0u;
M8(edi,34)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L206fe39:;
x0=MV(ebp-0x34u,0);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(edi,4)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
MV(edi,4)=x0;
x0=v_q(M64(ebp-0x24u,0));
M64(edi,20)=v_lo64(x0);
M32(edi,28)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,32)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L206fe80:;
SG(ebx);SG(edi);CP(0x206fe85)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x206fe85);
}
u32 f_206fe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L206fe90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281df2cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,4)=0x1f56360u;
M32(edi,8)=0x1f56340u;
M32(edi,12)=0x1f56230u;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+16);
M32(edi,0)=0x39503e0u;
SG(ebx);CP(0x206fee0)g_esp=esp;eax=f_94a620(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+24);
M8(ebp-0x4u,0)=0x2u;
M32(edi,0)=0x3968db4u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206fef5)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+48);
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff04)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+72);
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff13)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+96);
M8(ebp-0x4u,0)=0x5u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff22)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+120);
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff31)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+144);
M8(ebp-0x4u,0)=0x7u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff43)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+168);
M8(ebp-0x4u,0)=0x8u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff55)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+192);
M8(ebp-0x4u,0)=0x9u;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff67)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(edi+216);
M8(ebp-0x4u,0)=0xau;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x206ff79)g_esp=esp;eax=f_1f36890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esi=(edi+256);
M8(ebp-0x4u,0)=0xbu;
M32(edi,240)=eax;
eax=M32(ebp,12);
M32(edi,244)=eax;
eax=M32(ebp,16);
M32(edi,248)=eax;
eax=M32(ebp,20);
M32(edi,252)=eax;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp,8)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x206ffbe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2070188;}
L206ffc9:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
esi=(edi+264);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp,8)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x206fffa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L207019e;}
L2070005:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
M32(edi,272)=0x0u;
M32(edi,276)=0x0u;
M32(edi,280)=0x0u;
M8(ebp-0x4u,0)=0xeu;
eax=(ebp+24);
ecx=(edi+304);
M32(edi,284)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(edi,288)=0x0u;
M32(edi,292)=0x0u;
M32(edi,296)=0x0u;
CP(0x207006e)g_esp=esp;eax=f_1fc1910(ecx,edx);esp+=8;edx=RG(edx);
M32(edi,408)=0x0u;
M32(edi,412)=0x0u;
M32(edi,416)=0x0u;
M8(edi,421)=0x0u;
M8(edi,460)=0x0u;
M8(ebp-0x4u,0)=0x11u;
M8(edi,468)=0x0u;
M8(edi,476)=0x0u;
M32(edi,480)=0x0u;
M8(edi,484)=0x0u;
M8(edi,492)=0x0u;
M16(edi,496)=0x0u;
M8(edi,504)=0x0u;
M8(edi,512)=0x0u;
M32(edi,516)=0x2u;
M8(edi,524)=0x0u;
M8(edi,532)=0x0u;
M8(edi,540)=0x0u;
M8(edi,548)=0x0u;
M8(edi,556)=0x0u;
M8(edi,564)=0x0u;
M8(edi,572)=0x0u;
M8(edi,580)=0x0u;
M32(edi,584)=0x0u;
SG(ebx);SG(edi);CP(0x207012c)g_esp=esp;eax=f_1fffd80(0,edx);esp+=4;edx=RG(edx);
esi=eax;
SG(ebx);SG(edi);CP(0x2070133)g_esp=esp;eax=f_1fffd80(0,edx);esp+=4;edx=RG(edx);
ecx=0;
M32(edi,592)=eax;
ecx=ecx|esi;
M32(edi,596)=ecx;
M32(edi,600)=0x0u;
ecx=(edi+604);
M8(ebp-0x4u,0)=0x12u;
CP(0x207015c)g_esp=esp;eax=f_206ef60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2070174;}
L2070163:;
edx=M32(ecx,0);
eax=(ebp+64);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x2070174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2070174:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=124;return eax;
L2070188:;
ecx=(ebp-0x20u);
CP(0x2070190)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x207019e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L207019e:;
ecx=(ebp-0x2cu);
CP(0x20701a6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x20701b4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20701b4);
}

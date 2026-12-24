#include "web.h"
u32 f_719a00(u32,u32);
u32 f_777aa0(u32,u32);
u32 f_7f1980(u32,u32);
u32 f_817ac2(u32,u32);
u32 f_881030(u32,u32);
u32 f_1260040(u32,u32);
u32 f_1260f90(u32,u32);
u32 f_1263630(u32,u32);
u32 f_1a5f5e0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_817880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L817880:;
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
esp-=4;M32(esp,0)=0x26f1fc1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L817938;}
L8178bb:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a55e4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L817998;}
L8178d4:;
{u32 a=esi,b=0x42a55e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817ab8;}
L8178e0:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,8);
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
x0=S_psrldq(x0,12);
eax=x0[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L817912;}
L817902:;
eax=M32(ecx,12);
M32(eax,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L817980;
L817912:;
{u32 t=M32(0x42a50b0u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776004u;
esp-=4;M32(esp,0)=0xcu;
CP(0x817924)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x20u,0);
M64(eax,0)=v_lo64(x0);
x0=S_psrldq(x0,8);
M32(eax,8)=x0[0];
goto L81797d;
L817938:;
SG(ebx);CP(0x81793d)g_esp=esp;eax=f_1260f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(edi);g_esp=esp;eax=f_817ac2(ecx,edx);esp=RG(esp);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;SG(edx);SG(ebx);SG(ebp);g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L817945:;
{u32 t=M32(0x42a50b0u,0);esp-=4;M32(esp,0)=t;}
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x3776004u;
esp-=4;M32(esp,0)=0xcu;
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,8);
x0=v_q(M64(eax,0));
esi=M32(eax,8);
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x817971)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x18u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,8)=esi;
L81797d:;
esp=esp+0x8u;
L817980:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L817998:;
esp-=4;M32(esp,0)=0x42a55e4u;
CP(0x8179a2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a55e4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8178d4;}
L8179b2:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x8179be)g_esp=esp;eax=f_1260f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,24);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=0xfu;
M32(ebp-0x28u,0)=0x1u;
M16(ebp-0x38u,0)=0x3fu;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x8179e8)g_esp=esp;eax=f_1260f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x50u);
edx=M32(eax,4);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x8179f7)g_esp=esp;eax=f_7f1980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817a08;}
L817a04:;
eax=M32(eax,0);
goto L817a08;
L817a08:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x42a55e8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x817a1d)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817a34;}
L817a25:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x817a32)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L817a34;
L817a34:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817a80;}
L817a52:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817a71;}
L817a5f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L817a71;}
L817a6c:;
SG(ebx);SG(edi);CP(0x817a71)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x817a71);
L817a71:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x817a7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L817a80;
L817a80:;
esp-=4;M32(esp,0)=0x2844100u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
CP(0x817a9c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42a55e4u;
CP(0x817ab0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L8178d4;
L817ab8:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x817ac2)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x817ac2);
}
u32 f_817ac2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L817ac2:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x817acc)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x817acc);
}
u32 f_817ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L817ad0:;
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
esp-=4;M32(esp,0)=0x26f1ff1u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L817b85;}
L817b0b:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a55c0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L817be1;}
L817b24:;
{u32 a=esi,b=0x42a55c4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817d01;}
L817b30:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
x0=MV(eax,0);
MV(ebp-0x28u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x60u,0)=v_lo64(x0);
{u8 a=M8(ebp-0x5cu,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,8);
if((fa!=fb)){goto L817b64;}
L817b54:;
eax=M32(ecx,12);
M32(eax,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L817bc9;
L817b64:;
{u32 t=M32(0x42a50b4u,0);esp-=4;M32(esp,0)=t;}
edx=0x37760b4u;
esp-=4;M32(esp,0)=0x14u;
CP(0x817b76)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x28u,0);
ecx=M32(ebp-0x60u,0);
MV(eax,0)=x0;
M32(eax,16)=ecx;
goto L817bc6;
L817b85:;
SG(ebx);CP(0x817b8a)g_esp=esp;eax=f_1260040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817d0b;}
L817b92:;
{u32 t=M32(0x42a50b4u,0);esp-=4;M32(esp,0)=t;}
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x37760b4u;
esp-=4;M32(esp,0)=0x14u;
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,8);
x0=MV(eax,0);
esi=M32(eax,16);
MV(ebp-0x28u,0)=x0;
CP(0x817bbc)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x28u,0);
MV(eax,0)=x0;
M32(eax,16)=esi;
L817bc6:;
esp=esp+0x8u;
L817bc9:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L817be1:;
esp-=4;M32(esp,0)=0x42a55c0u;
CP(0x817beb)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a55c0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817b24;}
L817bfb:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x817c07)g_esp=esp;eax=f_1260040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,24);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x1u;
M16(ebp-0x40u,0)=0x3fu;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x817c31)g_esp=esp;eax=f_1260040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x58u);
edx=M32(eax,4);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x817c40)g_esp=esp;eax=f_7f1980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817c51;}
L817c4d:;
eax=M32(eax,0);
goto L817c51;
L817c51:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x42a55c4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x817c66)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817c7d;}
L817c6e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x817c7b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L817c7d;
L817c7d:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817cc9;}
L817c9b:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817cba;}
L817ca8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L817cba;}
L817cb5:;
SG(ebx);SG(edi);CP(0x817cba)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x817cba);
L817cba:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x817cc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L817cc9;
L817cc9:;
esp-=4;M32(esp,0)=0x2844110u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
CP(0x817ce5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42a55c0u;
CP(0x817cf9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L817b24;
L817d01:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x817d0b)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x817d0b);
L817d0b:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x817d15)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x817d15);
}
u32 f_817d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L817d20:;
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
esp-=4;M32(esp,0)=0x26f2021u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L817def;}
L817d5f:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a559cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L817e5f;}
L817d78:;
{u32 a=esi,b=0x42a55a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817f7f;}
L817d84:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,8);
x0=MV(eax,0);
MV(ebp-0x20u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x30u,0)=x0;
x0=S_psrldq(x0,12);
eax=x0[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L817dc1;}
L817dae:;
eax=M32(ecx,12);
M32(eax,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L817e47;
L817dc1:;
{u32 t=M32(0x42a50c4u,0);esp-=4;M32(esp,0)=t;}
edx=0x37760e8u;
esp-=4;M32(esp,0)=0x1cu;
CP(0x817dd3)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x30u,0);
M64(eax,16)=v_lo64(x0);
x0=S_psrldq(x0,8);
M32(eax,24)=x0[0];
goto L817e44;
L817def:;
SG(ebx);CP(0x817df4)g_esp=esp;eax=f_1263630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817f89;}
L817dfc:;
{u32 t=M32(0x42a50c4u,0);esp-=4;M32(esp,0)=t;}
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x37760e8u;
esp-=4;M32(esp,0)=0x1cu;
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,8);
x0=MV(eax,0);
esi=M32(eax,24);
MV(ebp-0x30u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x817e30)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=esi;
L817e44:;
esp=esp+0x8u;
L817e47:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L817e5f:;
esp-=4;M32(esp,0)=0x42a559cu;
CP(0x817e69)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a559cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817d78;}
L817e79:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x817e85)g_esp=esp;eax=f_1263630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,24);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x34u,0)=0xfu;
M32(ebp-0x38u,0)=0x1u;
M16(ebp-0x48u,0)=0x3fu;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x817eaf)g_esp=esp;eax=f_1263630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x60u);
edx=M32(eax,4);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x817ebe)g_esp=esp;eax=f_7f1980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817ecf;}
L817ecb:;
eax=M32(eax,0);
goto L817ecf;
L817ecf:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x42a55a0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x817ee4)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817efb;}
L817eec:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x817ef9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L817efb;
L817efb:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817f47;}
L817f19:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L817f38;}
L817f26:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L817f38;}
L817f33:;
SG(ebx);SG(edi);CP(0x817f38)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x817f38);
L817f38:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x817f42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L817f47;
L817f47:;
esp-=4;M32(esp,0)=0x2844120u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0x817f63)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42a559cu;
CP(0x817f77)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L817d78;
L817f7f:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x817f89)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x817f89);
L817f89:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x817f93)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x817f93);
}
u32 f_817fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L817fa0:;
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
esp-=4;M32(esp,0)=0x26f2051u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L818039;}
L817fdb:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42a5578u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L8180a3;}
L817ff4:;
{u32 a=esi,b=0x42a557cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8181c3;}
L818000:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
x0=MV(eax,0);
MV(ebp-0x28u,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(eax,24);
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,8);
M64(ebp-0x18u,0)=v_lo64(x0);
M32(ebp-0x5cu,0)=eax;
if((fa!=fb)){goto L818065;}
L818029:;
eax=M32(ecx,12);
M32(eax,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L81808b;
L818039:;
SG(ebx);CP(0x81803e)g_esp=esp;eax=f_881030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8181cd;}
L818046:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=M32(ebx,8);
x0=MV(eax,0);
MV(ebp-0x28u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x18u,0)=v_lo64(x0);
L818065:;
{u32 t=M32(0x42a50c8u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776260u;
esp-=4;M32(esp,0)=0x18u;
CP(0x818077)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(ebp-0x28u,0);
esp=esp+0x8u;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(eax,16)=v_lo64(x0);
L81808b:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L8180a3:;
esp-=4;M32(esp,0)=0x42a5578u;
CP(0x8180ad)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5578u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L817ff4;}
L8180bd:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x8180c9)g_esp=esp;eax=f_881030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,24);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x1u;
M16(ebp-0x40u,0)=0x3fu;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x8180f3)g_esp=esp;eax=f_881030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x58u);
edx=M32(eax,4);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x818102)g_esp=esp;eax=f_7f1980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L818113;}
L81810f:;
eax=M32(eax,0);
goto L818113;
L818113:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x42a557cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x818128)g_esp=esp;eax=f_1a5f5e0(ecx,edx);esp+=28;edx=RG(edx);
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L81813f;}
L818130:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x81813d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L81813f;
L81813f:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L81818b;}
L81815d:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L81817c;}
L81816a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L81817c;}
L818177:;
SG(ebx);SG(edi);CP(0x81817c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x81817c);
L81817c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x818186)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L81818b;
L81818b:;
esp-=4;M32(esp,0)=0x2844130u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
CP(0x8181a7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42a5578u;
CP(0x8181bb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L817ff4;
L8181c3:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x8181cd)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8181cd);
L8181cd:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x8181d7)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x8181d7);
}

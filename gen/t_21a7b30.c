#include "web.h"
u32 f_6fb950(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_701070(u32,u32);
u32 f_704710(u32,u32);
u32 f_72e690(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_99c320(u32,u32);
u32 f_a10860(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_20e8900(u32,u32);
u32 f_21a81b0(u32,u32);
u32 f_21a87b0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_21a7b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21a7b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
eax=ecx;
M32(esp,4)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,24);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x21a7b4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esp,16)=eax;
edi=0;
eax=M32(ebp,8);
esi=eax;
M32(esp,20)=edx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;

L21a7ba0:;
eax=M32(esp,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,272);
eax=(esp+40);
ecx=ecx+edi;
esp-=4;M32(esp,0)=eax;
CP(0x21a7bbb)g_esp=esp;eax=f_20e8900(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a7bc8;}
L21a7bc1:;
ecx=M32(eax,0);
eax=M32(eax,4);
goto L21a7bd9;
L21a7bc8:;
x0=(V){0,0,0,0};
M64(esp,24)=v_lo64(x0);
eax=M32(esp,28);
ecx=M32(esp,24);
L21a7bd9:;
edx=M32(esp,20);
edi=edi+0x40u;
M32(esi,0)=ecx;
M32(esi,4)=eax;
esi=esi+0x8u;
{u32 a=edi,b=0x140u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21a7ba0;}
L21a7bf0:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_21a7c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L21a7c00:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+64);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
x0=MV(edi,128);
eax=M32(ebx,8);
MV(eax,0)=x0;
x0=MV(edi,144);
MV(eax,16)=x0;
x0=MV(edi,160);
MV(eax,32)=x0;
x0=MV(edi,176);
MV(eax,48)=x0;
x0=v_q(M64(edi,192));
M64(eax,64)=v_lo64(x0);
x0=MV(edi,200);
eax=M32(ebx,12);
MV(eax,0)=x0;
x0=MV(edi,216);
MV(eax,16)=x0;
x0=MV(edi,232);
MV(eax,32)=x0;
x0=MV(edi,248);
MV(eax,48)=x0;
x0=v_q(M64(edi,264));
M64(eax,64)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_21a7ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21a7ce0:;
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
esp-=4;M32(esp,0)=0x28304b1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4cu,0)=0x0u;
{u8 a=M8(ecx,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=ecx;
if((fa!=fb)){goto L21a7d3d;}
L21a7d21:;
eax=M32(ebx,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
goto L21a7f22;
L21a7d3d:;
edi=0;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a7d7b;}
L21a7d61:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21a7f6d;}
L21a7d6c:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
CP(0x21a7d75)g_esp=esp;eax=f_a10860(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=eax;
L21a7d7b:;
edi=M32(ebp-0x28u,0);
esi=(edi+64);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebx,12);
eax=M32(ebx,16);
M32(ebp-0x24u,0)=ecx;
eax=(ecx+eax*2);
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a7f05;}
L21a7da6:;

L21a7db0:;
edx=M32(edi,284);
eax=M16(ecx,0);
M32(ebp-0x20u,0)=eax;
{u32 a=M32(edx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a7f37;}
L21a7dc6:;
ecx=M32(edx,12);
edi=M32(edx,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,8);
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
ecx=M32(edx,20);
edx=M32(edx,4);
ecx=ecx+edi;
M32(ebp-0x44u,0)=ecx;
eax=M16(eax,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a7df1;}
L21a7ded:;
eax=M32(edx,0);
goto L21a7df3;
L21a7df1:;
eax=0;
L21a7df3:;
M32(ebp-0x18u,0)=eax;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L21a7e5b;}
L21a7dfe:;
ecx=M32(ebp-0x20u,0);
ecx=ecx-M32(ebp-0x1cu,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=ecx;

L21a7e10:;
edx=M32(esi,8);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=ecx+edi;
edx=edx&ecx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x34u,0)=ecx;
ecx=M32(esi,4);
ecx=M32(ecx+edx*4,0);
ecx=(ecx&0xffff0000u)|(u16)(M16(ecx,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-M16(ebp-0x1cu,0));
{u16 a=(u16)ecx,b=M16(ebp-0x2cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21a7e4b;}
L21a7e38:;
edi=M32(ebp-0x34u,0);
ecx=0xffffffffu;
ecx=ecx-M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+ecx;
goto L21a7e4e;
L21a7e4b:;
eax=M32(ebp-0x18u,0);
L21a7e4e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L21a7e10;}
L21a7e52:;
esi=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x44u,0);
L21a7e5b:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a7ea8;}
L21a7e5f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a7e67;}
L21a7e63:;
eax=M32(edx,0);
goto L21a7e69;
L21a7e67:;
eax=0;
L21a7e69:;
ecx=M32(eax,8);
eax=M32(eax,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x20u,0);
{u16 a=M16(eax,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a7ea8;}
L21a7e7d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a7e85;}
L21a7e81:;
eax=M32(edx,0);
goto L21a7e87;
L21a7e85:;
eax=0;
L21a7e87:;
ecx=M32(eax,8);
eax=M32(eax,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
M8(ebp-0x68u,0)=0x1u;
ecx=M32(eax+ecx*4,0);
eax=M32(ecx,4);
ecx=M32(ecx,8);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x70u);
M32(ebp-0x6cu,0)=ecx;
goto L21a7eaf;
L21a7ea8:;
M8(ebp-0x74u,0)=0x0u;
eax=(ebp-0x7cu);
L21a7eaf:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x64u,0)=v_lo64(x0);
M32(ebp-0x5cu,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21a7f37;}
L21a7ec2:;
edi=M32(ebp-0x54u,0);
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a7edd;}
L21a7eca:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebp-0x60u,0);
M32(edi,0)=eax;
M32(edi,4)=ecx;
edi=edi+0x8u;
M32(ebp-0x54u,0)=edi;
goto L21a7ef0;
L21a7edd:;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0x21a7eea)g_esp=esp;eax=f_701070(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=edi;
L21a7ef0:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x28u,0);
ecx=ecx+0x2u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a7db0;}
L21a7f05:;
edi=M32(ebx,8);
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x58u,0);
M32(edi,4)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,0)=ecx;
M32(edi,8)=eax;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L21a7f20:;
eax=edi;
L21a7f22:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L21a7f37:;
edi=M32(ebx,8);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a7f20;}
L21a7f5c:;
eax=M32(ebp-0x14u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x21a7f6b)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L21a7f20;
L21a7f6d:;
CP(0x21a7f72)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x21a7f72);
}
u32 f_21a7f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L21a7f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28304cdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a8193;}
L21a7fa8:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21a8193;}
L21a7fb2:;
if(((i32)fa>(i32)fb)){goto L21a7fbe;}
L21a7fb4:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21a8193;}
L21a7fbe:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ebx+64);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=edi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+96);
ecx=M32(ebp,16);
eax=M32(ebp,20);
{u32 b=0x3e8u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x21a7ffb)g_esp=esp;eax=f_99c320(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
eax=M32(esi,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a8042;}
L21a800c:;

L21a8010:;
{u32 a=M32(ebx,104),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a801b;}
L21a8015:;
ecx=M32(ebx,96);
M32(ebx,104)=ecx;
L21a801b:;
eax=M32(eax,24);
ecx=(ebp-0x10u);
esi=M32(ebx,116);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+112);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
M32(ebx,116)=esi;
CP(0x21a8032)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a8010;}
L21a803c:;
edi=(ebx+64);
esi=(ebx+96);
L21a8042:;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
M32(ebp-0x18u,0)=eax;
esi=M32(eax,0);
M32(ebp-0x10u,0)=esi;
if((fa==fb)){goto L21a8074;}
L21a8052:;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esi=(ebx+96);
esp-=4;M32(esp,0)=esi;
ecx=esi;
CP(0x21a8060)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=eax;
M32(esi,4)=0x0u;
goto L21a80a8;
L21a8074:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a80a5;}
L21a8078:;
ecx=(ebp-0x10u);
CP(0x21a8080)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebx+96);
CP(0x21a8089)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21a8093)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a8078;}
L21a80a2:;
edi=(ebx+64);
L21a80a5:;
esi=(ebx+96);
L21a80a8:;
eax=M32(ebx,104);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a80b6;}
L21a80af:;
ecx=ebx;
CP(0x21a80b6)g_esp=esp;eax=f_21a81b0(ecx,0);esp+=4;
L21a80b6:;
edx=M32(ebp,16);
ecx=edx;
{u32 b=M32(ebp,8),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,20);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp,12),a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp,12)=eax;
eax=M32(ebp,20);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=edx;
CP(0x21a80e5)g_esp=esp;eax=f_21a87b0(ecx,0);esp+=12;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,16);
if((fa!=fb)){goto L21a8110;}
L21a80ee:;
ecx=M32(esi,24);
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+112);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(ebx+116),c=(ca<cb)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
edx=M32(ebp-0x10u,0);
M32(esi,24)=edx;
{u32 a=M32(ebx,104),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a8113;}
L21a8105:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L21a8113;}
L21a8109:;
ecx=ebx;
CP(0x21a8110)g_esp=esp;eax=f_21a81b0(ecx,0);esp+=4;
L21a8110:;
edx=M32(ebp-0x10u,0);
L21a8113:;
ecx=M32(ebx,104);
M32(ebp,20)=ecx;
{u32 a=ecx,b=M32(ebx,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a8129;}
L21a811e:;
eax=M32(ebp,20);
ecx=M32(esi,24);
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21a812f;}
L21a8129:;
M32(ebx,104)=esi;
M32(ebp,20)=esi;
L21a812f:;
ecx=M32(ebx,100);
eax=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+112);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=(ebx+116),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebx+120);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,120);
{u32 t=(ebx+124),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,124);
M32(ebp,12)=eax;
eax=M32(ebp,20);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=ecx;
eax=M32(eax,24);
M32(ebp,20)=eax;
eax=0;
{u32 b=M32(ebx,112),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,116),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21a816c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,48);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,4);CP(0x21a8191)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L21a8193:;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}

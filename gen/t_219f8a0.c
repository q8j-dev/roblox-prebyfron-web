#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_72c4c0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_73dd00(u32,u32);
u32 f_758e60(u32,u32);
u32 f_7f92e0(u32,u32);
u32 f_9fe740(u32,u32);
u32 f_a47920(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2166ad0(u32,u32);
u32 f_21670a0(u32,u32);
u32 f_219f1d0(u32,u32);
u32 f_219ff70(u32,u32);
u32 f_21a07b0(u32,u32);
u32 f_21a0b60(u32,u32);
u32 f_21a0d10(u32,u32);
u32 f_21a0e80(u32,u32);
u32 f_21a1110(u32,u32);
u32 f_21a1490(u32,u32);
u32 f_21a18e0(u32,u32);
u32 f_21a1b50(u32,u32);
u32 f_21a1d60(u32,u32);
u32 f_21a1f70(u32,u32);
u32 f_21a22a0(u32,u32);
u32 f_21a3550(u32,u32);
u32 f_21a35f0(u32,u32);
u32 f_21cf470(u32,u32);
u32 f_21cf520(u32,u32);
u32 f_21e55b0(u32,u32);
u32 f_21e5e70(u32,u32);
u32 f_21e6270(u32,u32);
u32 f_269d730(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_219f8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L219f8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705b50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,168);
esi=(edi+168);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x219f8d3)g_esp=esp;eax=f_73dd00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219f8e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,160);
esi=(edi+160);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x219f8fb)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219f909)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,152);
esi=(edi+152);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x219f923)g_esp=esp;eax=f_21a3550(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219f931)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,144);
esi=(edi+144);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x219f94b)g_esp=esp;eax=f_21a35f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219f959)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,112);
esi=(edi+112);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x219f96d)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219f97b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(edi+104);
SG(ebx);CP(0x219f986)g_esp=esp;eax=f_9fe740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi+52);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
eax=M32(edi,16);
esi=(edi+16);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x219f9a1)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219f9af)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_219f9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L219f9d0:;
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
esp-=4;M32(esp,0)=0x282febbu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x190u;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
if((fa!=fb)){goto L219fa2d;}
L219fa0c:;
esp-=4;M32(esp,0)=0x39800d4u;
esp-=4;M32(esp,0)=0x58au;
esp-=4;M32(esp,0)=0x3980068u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x219fa25)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L219fbde;
L219fa2d:;
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
M32(ebp-0x194u,0)=0x0u;
M32(ebp-0x190u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x18cu,0)=0x0u;
M32(ebp-0x188u,0)=0x0u;
SG(ebx);CP(0x219fa81)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fbf3;}
L219fa8c:;
M32(eax,0)=eax;
x0=(V){0,0,0,0};
M32(eax,4)=eax;
M32(ebp-0x18cu,0)=eax;
M32(ebp-0x184u,0)=0x0u;
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x17cu,0)=0x0u;
M64(ebp-0x178u,0)=v_lo64(x0);
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
M8(ebp-0xc0u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
esp=esp-0x8u;
ecx=M32(ebx,12);
edx=esp;
eax=M32(ebx,8);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edi;}
M32(edx,4)=ecx;
M32(edx,0)=eax;
ecx=esi;
eax=(ebp-0x1a0u);
esp-=4;M32(esp,0)=eax;
CP(0x219fb12)g_esp=esp;eax=f_219ff70(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L219fb24;}
L219fb16:;
eax=(ebp-0x1a0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x219fb24)g_esp=esp;eax=f_21a22a0(ecx,edx);esp+=8;edx=RG(edx);
L219fb24:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fb31;}
L219fb2b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x219fb31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L219fb31:;
ecx=M32(ebp-0x16cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fb41;}
L219fb3b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x219fb41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L219fb41:;
esi=M32(ebp-0x184u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fb7d;}
L219fb4b:;
ecx=M32(ebp-0x17cu,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x219fb6b)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x184u,0)=edi;
M32(ebp-0x180u,0)=edi;
M32(ebp-0x17cu,0)=edi;
L219fb7d:;
ecx=M32(ebp-0x18cu,0);
eax=M32(ecx,4);
M32(eax,0)=edi;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fba8;}
L219fb8e:;

L219fb90:;
esi=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x219fb9f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L219fb90;}
L219fba8:;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x18cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x219fbba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x198u,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fbde;}
L219fbc7:;
eax=M32(ebp-0x190u,0);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x198u);
SG(ebx);SG(edi);CP(0x219fbde)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L219fbde:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L219fbf3:;
ecx=(ebp-0x20u);
CP(0x219fbfb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x219fc09)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x219fc09);
}
u32 f_219fcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L219fcb0:;
esp-=4;M32(esp,0)=ebp;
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
esi=(edi+52);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ebx=M32(edi,176);
edi=M32(edi,180);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_219fd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L219fd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2711f00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+52);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ebx=(edi+152);
edi=edi+0xcu;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x219fd4f)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219fd5f;}
L219fd58:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L219fd61;}
L219fd5f:;
ecx=M32(ebx,0);
L219fd61:;
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fdee;}
L219fd69:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ebx=(ecx+20);
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x219fd7b)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219fd8c;}
L219fd84:;
eax=M32(ebp,8);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L219fd8e;}
L219fd8c:;
edi=M32(ebx,0);
L219fd8e:;
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fdee;}
L219fd92:;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fdee;}
L219fd98:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fdaa;}
L219fd9f:;
eax=M32(edi,64);
ecx=M32(edi,68);
M32(edx,0)=eax;
M32(edx,4)=ecx;
L219fdaa:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fdc6;}
L219fdb1:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
CP(0x219fdc1)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
M32(ebx,4)=edx;
L219fdc6:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fdd8;}
L219fdcd:;
eax=M32(edi,72);
ecx=M32(edi,76);
M32(edx,0)=eax;
M32(edx,4)=ecx;
L219fdd8:;
edx=M32(ebp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L219fdea;}
L219fddf:;
eax=M32(edi,80);
ecx=M32(edi,84);
M32(edx,0)=eax;
M32(edx,4)=ecx;
L219fdea:;
edi=0;
goto L219fdf1;
L219fdee:;
edi=edi|0xffffffffu;
L219fdf1:;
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
esp+=24;return eax;
}
u32 f_219fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L219fe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280b19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
edi=M32(esi,152);
edi=M32(edi,0);
M32(ebp-0x10u,0)=edi;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219ff4c;}
L219fe6b:;

L219fe70:;
esi=M32(edi,20);
esi=M32(esi,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219fef5;}
L219fe7b:;
edi=M32(ebp,8);

L219fe80:;
eax=M32(edi,4);
ecx=(esi+24);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fe9f;}
L219fe8b:;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=MV(ecx,16);
MV(eax,16)=x0;
{u32 t=(edi+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L219fea8;
L219fe9f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x219fea8)g_esp=esp;eax=f_a47920(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L219fea8:;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fed4;}
L219feb1:;
eax=M32(esi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219fed0;}
L219feba:;

L219fec0:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219fed0;}
L219fec5:;
esi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fec0;}
L219fed0:;
esi=eax;
goto L219feec;
L219fed4:;
esi=eax;
ecx=M32(esi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219feec;}
L219fede:;

L219fee0:;
eax=M32(ecx,0);
esi=ecx;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fee0;}
L219feec:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fe80;}
L219fef2:;
edi=M32(ebp-0x10u,0);
L219fef5:;
eax=M32(edi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219ff1e;}
L219fefe:;
eax=M32(edi,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219ff17;}
L219ff07:;
{u32 a=edi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219ff17;}
L219ff0c:;
edi=eax;
eax=M32(eax,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219ff07;}
L219ff17:;
edi=eax;
M32(ebp-0x10u,0)=edi;
goto L219ff3f;
L219ff1e:;
edi=eax;
M32(ebp-0x10u,0)=edi;
ecx=M32(edi,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219ff3f;}
L219ff2b:;

L219ff30:;
eax=M32(ecx,0);
edi=ecx;
M32(ebp-0x10u,0)=edi;
ecx=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219ff30;}
L219ff3f:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L219fe70;}
L219ff49:;
esi=M32(ebp-0x14u,0);
L219ff4c:;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_219ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L219ff70:;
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
esp-=4;M32(esp,0)=0x282ff0bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=esi;
edi=(esi+52);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xa8u,0)=edi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,12);
edx=M32(ebx,16);
M16(ebp-0x24u,0)=0x0u;
M8(ebp-0x22u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
eax=(ecx+edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a0673;}
L219ffec:;

L219fff0:;
edx=edx-ecx;
edx=edx+M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0x219ffff)g_esp=esp;eax=f_21cf520(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21a063b;}
L21a0007:;
eax=M32(esi,208);
eax=eax&M32(esi,212);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a002d;}
L21a0018:;
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x21a0021)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,208)=eax;
M32(esi,212)=edx;
L21a002d:;
eax=M8(ebp-0x24u,0);
eax=eax+0xffffff38u;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21a0593;}
L21a003f:;
switch(eax){case 0:goto L21a0046;case 1:goto L21a01e0;case 2:goto L21a0366;case 3:goto L21a038c;case 4:goto L21a039c;case 5:goto L21a03af;case 6:goto L21a0580;case 7:goto L21a0379;case 8:goto L21a03cb;case 9:goto L21a03de;case 10:goto L21a03f1;case 11:goto L21a0404;case 12:goto L21a04cc;case 13:goto L21a0593;default:BADJMP(0x21a003f,eax);}
L21a0046:;
x0=(V){0,0,0,0};
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x58u,0)=0x3984f68u;
M64(ebp-0x50u,0)=v_lo64(x0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
CP(0x21a0096)g_esp=esp;eax=f_21e5e70(ecx,0);esp+=8;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21a00d4;}
L21a009a:;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a055e;}
L21a00ae:;
ecx=M32(ebp-0x34u,0);
ecx=ecx-eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21a00cf)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
goto L21a055e;
L21a00d4:;
eax=M32(ebx,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0x14u,0)=ecx;
M32(eax,4)=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+144);
CP(0x21a00f6)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xacu,0);
M32(ebp-0x14u,0)=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a010d;}
L21a0105:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21a0116;}
L21a010d:;
ecx=M32(esi,144);
M32(ebp-0x14u,0)=ecx;
L21a0116:;
{u32 a=ecx,b=M32(esi,144);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a0130;}
L21a011e:;
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x21a0127)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
M32(ecx,24)=eax;
M32(ecx,28)=edx;
L21a0130:;
ecx=M32(ebx,8);
edx=M32(ebp-0x54u,0);
eax=M32(ecx,0);
{u32 a=M32(esi,76),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a0180;}
L21a013d:;
eax=eax|0x2u;
M32(ecx,0)=eax;
ecx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
M32(esi,84)=ecx;
ecx=M32(esi,0);
M32(esi,80)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,88)=eax;
eax=M32(ecx,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x21a015d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc0u);
SG(edi);CP(0x21a016a)g_esp=esp;eax=f_21e55b0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x54u,0);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,96)=ecx;
ecx=M32(ebx,8);
M32(esi,100)=eax;
goto L21a0185;
L21a0180:;
eax=eax|0x4u;
M32(ecx,0)=eax;
L21a0185:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a01ab;}
L21a018d:;
edi=eax;

L21a0190:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x21a019a)g_esp=esp;eax=f_21a07b0(ecx,0);esp+=16;
ecx=M32(ebx,8);
edi=edi+0x1cu;
edx=M32(ebp-0x54u,0);
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a0190;}
L21a01a8:;
edi=(esi+52);
L21a01ab:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a055e;}
L21a01ba:;
ecx=M32(ebp-0x34u,0);
ecx=ecx-eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21a01db)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
goto L21a055e;
L21a01e0:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x44u,0)=0x39854d4u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x4u,0)=0x3u;
eax=M8(ebp-0x23u,0);
M32(ebp-0x14u,0)=eax;
eax=(eax+eax*2);
eax=(eax*8+4);
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21a0248;}
L21a021d:;
esp-=4;M32(esp,0)=0x3984f34u;
esp-=4;M32(esp,0)=0x18au;
esp-=4;M32(esp,0)=0x3985458u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21a0236)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x0u;
goto L21a055e;
L21a0248:;
edx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M8(edx,0);
ecx=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0x4u;
ecx=ecx|eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x40u,0)=ecx;
ecx=(ebp-0x3cu);
CP(0x21a027d)g_esp=esp;eax=f_21e6270(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a02aa;}
L21a0285:;
esi=M32(ebp-0x18u,0);
edi=eax;

L21a0290:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x21a0299)g_esp=esp;eax=f_219f1d0(ecx,0);esp+=12;ecx=RG(ecx);
edi=edi+0x1cu;
esi=esi+0x18u;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a0290;}
L21a02a4:;
esi=M32(ebp-0x2cu,0);
edi=(esi+52);
L21a02aa:;
eax=M32(ebx,8);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=ecx;
M32(eax,4)=ecx;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+144);
CP(0x21a02cc)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x9cu,0);
M32(ebp-0x14u,0)=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a02e3;}
L21a02db:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21a02ec;}
L21a02e3:;
ecx=M32(esi,144);
M32(ebp-0x14u,0)=ecx;
L21a02ec:;
{u32 a=ecx,b=M32(esi,144);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a0306;}
L21a02f4:;
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x21a02fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
M32(ecx,24)=eax;
M32(ecx,28)=edx;
L21a0306:;
ecx=M32(ebx,8);
eax=M32(ebp-0x3cu,0);
{u32 t=(ecx),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a0330;}
L21a0314:;
edi=eax;
L21a0316:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x21a0322)g_esp=esp;eax=f_21a07b0(ecx,0);esp+=16;
ecx=M32(ebx,8);
edi=edi+0x1cu;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a0316;}
L21a032d:;
edi=(esi+52);
L21a0330:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a055e;}
L21a033f:;
ecx=M32(ebp-0x34u,0);
ecx=ecx-eax;
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x21a0361)g_esp=esp;eax=f_72c4c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
goto L21a055e;
L21a0366:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a0374)g_esp=esp;eax=f_21a0b60(ecx,edx);esp+=12;
goto L21a055e;
L21a0379:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a0387)g_esp=esp;eax=f_21a1490(ecx,edx);esp+=12;
goto L21a055e;
L21a038c:;
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a0397)g_esp=esp;eax=f_21a1110(ecx,0);esp+=8;
goto L21a055e;
L21a039c:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a03aa)g_esp=esp;eax=f_21a0e80(ecx,0);esp+=12;
goto L21a055e;
L21a03af:;
eax=M8(ebp-0x23u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21a0593;}
L21a03bd:;
eax=M8(eax+0x21a0794u,0);
switch(eax){case 0:goto L21a03cb;case 1:goto L21a03de;case 2:goto L21a03f1;case 3:goto L21a0404;case 4:goto L21a04cc;case 5:goto L21a0593;default:BADJMP(0x21a03c4,eax);}
L21a03cb:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x21a03d9)g_esp=esp;eax=f_21a0d10(ecx,edx);esp+=12;
goto L21a055e;
L21a03de:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a03ec)g_esp=esp;eax=f_21a18e0(ecx,edx);esp+=12;
goto L21a055e;
L21a03f1:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a03ff)g_esp=esp;eax=f_21a1b50(ecx,edx);esp+=12;
goto L21a055e;
L21a0404:;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x84u,0)=0x39800fcu;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21a04a2;}
L21a0428:;
esp-=4;M32(esp,0)=0x3985878u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39858a8u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x39858b8u;
ecx=(ebp-0x25u);
M32(ebp-0x64u,0)=0x39857f8u;
esp-=4;M32(esp,0)=0x12au;
M32(ebp-0x5cu,0)=ecx;
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x39857f8u;
esp-=4;M32(esp,0)=0x38fd9c4u;
M32(ebp-0x60u,0)=0x12au;
M32(ebp-0x8cu,0)=0x39858b8u;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x78u,0)=0x8u;
M32(ebp-0x98u,0)=0x39858a8u;
CP(0x21a0486)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x84u,0)=0x39800fcu;
goto L21a055e;
L21a04a2:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x84u);
CP(0x21a04b0)g_esp=esp;eax=f_21cf470(ecx,0);esp+=8;
ecx=M32(ebx,8);
{u32 t=(ecx),b=0x400u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x84u,0)=0x39800fcu;
goto L21a055e;
L21a04cc:;
esp-=4;M32(esp,0)=0x68u;
SG(ebx);CP(0x21a04d3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a073d;}
L21a04e3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x21a04ec)g_esp=esp;eax=f_2166ad0(ecx,0);esp+=12;
esi=ecx;
M32(ecx,0)=0x397ccf4u;
M32(ebp-0x18u,0)=esi;
eax=(ebp-0x24u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
CP(0x21a0504)g_esp=esp;eax=f_21670a0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L21a051f;}
L21a0508:;
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=(u8)eax;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x21a051d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L21a055e;
L21a051f:;
ecx=M32(ebx,8);
{u32 t=(ecx),b=0x100000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(ecx+52);
ecx=(ebp-0x18u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa==fb)){goto L21a054b;}
L21a0535:;
edx=M32(eax,0);
esi=0;
M32(eax,0)=ecx;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a054b;}
L21a0541:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x21a0549)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
L21a054b:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a055b;}
L21a0553:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x21a055b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L21a055b:;
esi=M32(ebp-0x2cu,0);
L21a055e:;
ecx=M8(ebp-0x22u,0);
ecx=ecx+M32(ebp-0x1cu,0);
eax=M32(ebx,12);
ecx=ecx+M32(ebp-0x20u,0);
edx=M32(ebx,16);
eax=eax+edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L219fff0;}
L21a057b:;
goto L21a0673;
L21a0580:;
eax=M8(ebp-0x23u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21a05bb;}
L21a0589:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21a05ab;}
L21a058e:;
{u32 b=0xbu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21a059b;}
L21a0593:;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L21a055e;
L21a059b:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a05a9)g_esp=esp;eax=f_21a1d60(ecx,edx);esp+=12;
goto L21a055e;
L21a05ab:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x21a05b9)g_esp=esp;eax=f_21a1f70(ecx,edx);esp+=12;
goto L21a055e;
L21a05bb:;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x70u,0)=0x3985430u;
M8(ebp-0x4u,0)=0x6u;
{u32 a=M32(ebp-0x20u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21a060c;}
L21a05da:;
esp-=4;M32(esp,0)=0x3985390u;
esp-=4;M32(esp,0)=0x192u;
esp-=4;M32(esp,0)=0x39853c0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21a05f3)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x70u,0)=0x3985430u;
goto L21a055e;
L21a060c:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
CP(0x21a0617)g_esp=esp;eax=f_21cf470(ecx,0);esp+=8;
eax=M32(esi,12);
{u32 a=eax,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a062b;}
L21a061f:;
eax=M32(ebx,8);
{u32 t=(esi+224);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(eax),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
L21a062b:;
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x70u,0)=0x3985430u;
goto L21a055e;
L21a063b:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21a066d;}
L21a0643:;
esp-=4;M32(esp,0)=0x3980048u;
esp-=4;M32(esp,0)=0xaa2u;
esp-=4;M32(esp,0)=0x3980068u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21a065c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
goto L21a0728;
L21a066d:;
{u32 t=(esi+252);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L21a0673:;
ecx=M32(esi,204);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21a068e;}
L21a067d:;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(esi+208);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x21a068e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L21a068e:;
{u32 a=M32(esi,252),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21a071f;}
L21a069b:;
ecx=M32(esi,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x21a06a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x18u,0)=eax;
ecx=edx;
{u32 b=M32(esi,256),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,260),a=ecx;u32 r=(u32)(a-b-c);ecx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(ebp-0x94u,0)=ecx;
if(sf){goto L21a071f;}
L21a06bd:;
if(!(zf||sf!=of)){goto L21a06c6;}
L21a06bf:;
{u32 a=eax,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21a071f;}
L21a06c6:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x397ffe0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
M32(esi,256)=eax;
eax=(ebp-0x25u);
esp-=4;M32(esp,0)=0x397ff78u;
M32(ebp-0x5cu,0)=eax;
eax=M32(esi,252);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xd32u;
esp-=4;M32(esp,0)=0x3980068u;
esp-=4;M32(esp,0)=0x39800f0u;
M32(esi,260)=edx;
M32(ebp-0x64u,0)=0x3980068u;
M32(ebp-0x60u,0)=0xd32u;
M32(ebp-0x98u,0)=0x397ff78u;
CP(0x21a071c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L21a071f:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L21a0728:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L21a073d:;
ecx=(ebp-0xa4u);
CP(0x21a0748)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x21a0759)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

{u32 a=esi;u32 r=a+1;esi=r;}
TRAP(0x21a075d);
}

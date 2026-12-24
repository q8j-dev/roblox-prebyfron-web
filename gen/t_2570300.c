#include "web.h"
u32 f_249c300(u32,u32);
u32 f_2503550(u32,u32);
u32 f_251cdd0(u32,u32);
u32 f_251ea10(u32,u32);
u32 f_251ec00(u32,u32);
u32 f_251f140(u32,u32);
u32 f_252b5c0(u32,u32);
u32 f_252b7b0(u32,u32);
u32 f_253ddd0(u32,u32);
u32 f_253de00(u32,u32);
u32 f_253df00(u32,u32);
u32 f_253eb10(u32,u32);
u32 f_2540410(u32,u32);
u32 f_25408d0(u32,u32);
u32 f_2540980(u32,u32);
u32 f_2543c40(u32,u32);
u32 f_256a340(u32,u32);
u32 f_256a4c0(u32,u32);
u32 f_256a710(u32,u32);
u32 f_256bcb0(u32,u32);
u32 f_2572bc0(u32,u32);
u32 f_2574370(u32,u32);
u32 f_25744b0(u32,u32);
u32 f_2574a60(u32,u32);
u32 f_2575410(u32,u32);
u32 f_25754c0(u32,u32);
u32 f_25757a0(u32,u32);
u32 f_2575800(u32,u32);
u32 f_2575870(u32,u32);
u32 f_2575920(u32,u32);
u32 f_2576660(u32,u32);
u32 f_2576840(u32,u32);
u32 f_25770d0(u32,u32);
u32 f_25771f0(u32,u32);
u32 f_25772a0(u32,u32);
u32 f_2577310(u32,u32);
u32 f_2577570(u32,u32);
u32 f_25775b0(u32,u32);
u32 f_2577cd0(u32,u32);
u32 f_2578250(u32,u32);
u32 f_269de90(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_2570300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2570300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
ecx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=(ecx+0x28cb0u);
esi=M32(ebp,32);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,24);
M32(ebx+0x13f78u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=(ebx+24768);
M32(ebp-0x4u,0)=0x0u;
M32(eax,404)=0x0u;
eax=M32(edi,292);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M8(eax,8)=0x0u;
eax=M32(edi,292);
M32(ebp-0x14u,0)=0x0u;
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x30u,0)=v_lo64(x0);
eax=M32(eax,0);
M8(eax,9)=0xffu;
eax=M32(edi,292);
eax=M32(eax,0);
M8(eax,7)=0x3u;
eax=M32(ebp,20);
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2570468;}
L25703a2:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x25703ba)g_esp=esp;eax=f_256a4c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x24u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25703d0;}
L25703c1:;
if(((i32)fa>(i32)fb)){goto L2570491;}
L25703c7:;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2570491;}
L25703d0:;
eax=M32(ebp,20);
edx=(u8)eax;
eax=M32(edi,292);
eax=M32(eax,0);
eax=M8(eax,2);
ecx=(eax+edx*4);
eax=M32(edi,92);
ecx=(eax+ecx*2);
eax=M32(edi,96);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*2+0x28d2618u,0));
M8(ebp-0x20u,0)=(u8)eax;
eax=0x3u;
{u8 a=M8(ebp,20),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
if((ca<cb)){edx=eax;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2570423)g_esp=esp;eax=f_256a340(0,0);esp+=4;edx=RG(edx);
esp=esp+0x24u;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25704a1;}
L257042c:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25704a1;}
L2570432:;
esi=M32(ebp-0x30u,0);
{u32 b=M32(ebp-0x28u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x2cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp,20)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x257044b)g_esp=esp;eax=f_256bcb0(0,0);esp+=4;
ecx=(u8)eax;
esp=esp+0x8u;
ecx=ecx+ecx;
eax=0x28dd7c8u;
eax=eax-ecx;
eax=M16(eax,0);
eax=eax-M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x8u,0);
goto L25704ef;
L2570468:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x257047b)g_esp=esp;eax=f_256a710(0,0);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25703d0;}
L2570486:;
if(((i32)fa>(i32)fb)){goto L2570491;}
L2570488:;
{u32 a=eax,b=M32(ebp,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25703d0;}
L2570491:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x7fffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L25704a1:;
eax=M32(edi,300);
ecx=M32(edi,296);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25704b7;}
L25704b1:;
edx=(u32)(i32)(i8)M8(eax,3);
goto L25704b9;
L25704b7:;
edx=0;
L25704b9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25704c3;}
L25704bd:;
ecx=(u32)(i32)(i8)M8(ecx,3);
goto L25704c5;
L25704c3:;
ecx=0;
L25704c5:;
esi=M32(ebp-0x30u,0);
{u32 b=M32(ebp-0x28u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x2cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x24u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp,20)=eax;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,4264);
eax=eax+ecx;
eax=M8(eax+edx,1967);
eax=M16(eax*2+0x28dd5c8u,0);
L25704ef:;
eax=eax+M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x4u,0);
ebx=M32(ebp,16);
edx=M32(ebp,24);
ecx=M32(ebp,12);
M32(ebx,0)=eax;
eax=M32(ebp,20);
M32(ebx,8)=esi;
M32(ebx,12)=eax;
eax=M32(edi,292);
eax=M32(eax,0);
x0=MV(eax,0);
MV(edx,0)=x0;
x0=MV(eax,16);
MV(edx,16)=x0;
x0=MV(eax,32);
MV(edx,32)=x0;
x0=MV(eax,48);
MV(edx,48)=x0;
eax=M32(eax,64);
M32(edx,64)=eax;
eax=M32(ecx,25200);
x0=MV(eax,0);
MV(edx,68)=x0;
x0=MV(eax,16);
MV(edx,84)=x0;
eax=M32(eax,32);
M32(edx,100)=eax;
eax=M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx,25252);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ecx,25248);
esi=eax;
edi=edx;
eax=M32(ebx,8);
{u32 b=0x100u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(ebx,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=9,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=9;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
SG(eax);CP(0x257057d)g_esp=esp;eax=f_269de90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebx,16)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebx,20)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2570590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2570590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
esp=esp-0x8u;
TRAP(0x2570599);
}
u32 f_25706b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25706b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp=esp-0x8u;
TRAP(0x25706b9);
}
u32 f_2570750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2570750:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,8);
eax=M32(ebx,16);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,20);
ecx=M16(edx,25424);
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x54u,0)=eax;
eax=M16(edx,25428);
M16(ebp-0x2cu,0)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edx,25420));
M16(ebp-0x2au,0)=(u16)eax;
eax=M32(ebp-0x2cu,0);
M16(ebp-0x2cu,0)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,25416));
TRAP(0x25707be);
}
u32 f_2570c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2570c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(u32)(i32)(i16)M16(eax,18);
ebx=(u32)(i32)(i16)M16(eax,22);
edi=(u32)(i32)(i16)M16(eax,26);
ecx=(u32)(i32)(i16)M16(eax,0);
esi=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x40u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,12);
M32(ebp-0x3cu,0)=edx;
edx=(u32)(i32)(i16)M16(eax,14);
M32(ebp-0x30u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,16);
M32(ebp-0x38u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,10);
M32(ebp-0x20u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,20);
M32(ebp-0x28u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,6);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,24);
M32(ebp-0xcu,0)=edx;
edx=(u32)(i32)(i16)M16(eax,2);
M32(ebp-0x4cu,0)=edx;
edx=(u32)(i32)(i16)M16(eax,28);
M32(ebp-0x48u,0)=edx;
edx=(u32)(i32)(i16)M16(eax,30);
M32(ebp-0x44u,0)=ebx;
ebx=(u32)(i32)(i16)M16(eax,8);
eax=edx*0x3fecu;
M32(ebp,8)=eax;
eax=ecx*0x324u;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx*0x3fecu;
ecx=edx*0x324u;
edx=M32(ebp-0x44u,0)*0x39dbu;
ecx=ecx-eax;
eax=esi*0xf8du;
M32(ebp-0x14u,0)=ecx;
ecx=edi*0x3e15u;
ecx=ecx+eax;
eax=esi*0x3e15u;
M32(ebp-0x10u,0)=ecx;
ecx=edi*0xf8du;
edi=M32(ebp-0x38u,0)*0x2f6cu;
esi=M32(ebp-0x28u,0)*0x36e5u;
ecx=ecx-eax;
eax=ebx*0x1b5du;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x44u,0)*0x1b5du;
edx=edx+eax;
eax=ebx*0x39dbu;
ebx=M32(ebp-0x40u,0)*0x3368u;
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x30u,0)*0x2f6cu;
ecx=ecx-eax;
eax=M32(ebp-0x3cu,0)*0x2620u;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x40u,0)*0x2620u;
ebx=ebx+eax;
eax=M32(ebp-0x3cu,0)*0x3368u;
M32(ebp-0x34u,0)=ebx;
ebx=M32(ebp-0xcu,0)*0x3c42u;
ecx=ecx-eax;
eax=M32(ebp-0x30u,0)*0x2afbu;
M32(ebp-0x3cu,0)=ecx;
edi=edi+eax;
eax=M32(ebp-0x38u,0)*0x2afbu;
M32(ebp-0x44u,0)=edi;
edx=edx-eax;
eax=M32(ebp-0x20u,0)*0x20e7u;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x20u,0)*0x36e5u;
esi=esi+eax;
eax=M32(ebp-0x28u,0)*0x20e7u;
M32(ebp-0x50u,0)=esi;
edx=edx-eax;
eax=M32(ebp-0x4u,0)*0x1590u;
M32(ebp-0x8u,0)=edx;
ebx=ebx+eax;
edx=M32(ebp-0x4u,0)*0x3c42u;
eax=M32(ebp-0xcu,0)*0x1590u;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x48u,0)*0x3f4fu;
edx=edx-eax;
eax=M32(ebp-0x4cu,0)*0x964u;
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x4cu,0)*0x3f4fu;
ebx=ebx+eax;
eax=M32(ebp-0x48u,0)*0x964u;
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x34u,0);
ebx=ebx-M32(ebp-0x30u,0);
ebx=ebx+0x2000u;
edx=edx-eax;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M32(ebp,8);
eax=eax-edi;
M32(ebp-0x38u,0)=edx;
eax=eax+0x2000u;
edi=M32(ebp-0x14u,0);
edi=edi-M32(ebp-0x18u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+0x2000u;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp,8);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax-M32(ebp-0x20u,0);
eax=eax+0x2000u;
esi=M32(ebp-0x1cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax+edi;
esi=esi-M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
esi=esi+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
edx=M32(ebp-0x2cu,0);
edx=edx-M32(ebp-0x28u,0);
ecx=ecx-M32(ebp-0x38u,0);
edx=edx+0x2000u;
M32(ebp-0x4u,0)=eax;
ecx=ecx+0x2000u;
eax=M32(ebp-0x18u,0);
eax=eax+edi;
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=M32(ebp-0x10u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x50u,0);
eax=eax+edi;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(ebp-0x1cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp,8)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=M32(ebp-0x24u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax+edi;
edi=M32(ebp-0x2cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x28u,0);
edi=edi+0x2000u;
eax=eax+edi;
edi=M32(ebp-0x34u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax+edi;
edi=M32(ebp-0x3cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x2000u;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+edi;
edi=M32(ebp-0x40u,0)*0xc7cu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x40u,0)*0x3ec5u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4cu,0)*0xc7cu;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4cu,0)*0x3ec5u;
edi=edi-eax;
eax=esi*0x3537u;
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x48u,0)*0x3537u;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x48u,0)*0x238eu;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi*0x238eu;
esi=M32(ebp-0x54u,0)*0x3ec5u;
edi=edi-eax;
eax=M32(ebp-0x54u,0)*0xc7cu;
M32(ebp-0x1cu,0)=edi;
edi=edx*0x3ec5u;
edi=edi-eax;
eax=edx*0xc7cu;
edx=ecx*0x238eu;
ecx=ecx*0x3537u;
M32(ebp-0x40u,0)=edi;
edi=M32(ebp,8);
esi=esi+eax;
edi=edi-M32(ebp-0x34u,0);
eax=ebx*0x3537u;
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x4u,0);
esi=esi-M32(ebp-0x24u,0);
edx=edx-eax;
eax=ebx*0x238eu;
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-M32(ebp-0x3cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
eax=eax-M32(ebp-0x40u,0);
eax=eax+0x2000u;
M32(ebp-0x20u,0)=ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-M32(ebp-0x20u,0);
M32(ebp-0x54u,0)=eax;
ebx=ebx+0x2000u;
eax=M32(ebp-0x30u,0);
eax=eax-M32(ebp-0x38u,0);
ecx=M32(ebp-0xcu,0);
eax=eax+0x2000u;
ecx=ecx-M32(ebp-0x2cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax-M32(ebp-0x28u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x24u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x2cu,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
eax=eax+M32(ebp-0x34u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x3cu,0);
M32(ebp-0x8u,0)=eax;
eax=esi*0x3b21u;
M32(ebp-0x18u,0)=eax;
eax=ecx*0x187eu;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx*0x3b21u;
ecx=esi*0x187eu;
esi=M32(ebp-0x54u,0)*0x3b21u;
ecx=ecx-eax;
eax=edi*0x187eu;
M32(ebp-0x44u,0)=ecx;
ecx=edx*0x3b21u;
ecx=ecx-eax;
eax=edx*0x187eu;
M32(ebp-0x3cu,0)=ecx;
ecx=edi*0x3b21u;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x4cu,0)*0x3b21u;
ecx=ecx+eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x2000u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x2000u;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x2000u;
edi=edi+eax;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=M32(ebp-0x54u,0)*0x187eu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x50u,0)*0x187eu;
M32(ebp-0x48u,0)=edi;
esi=esi+eax;
eax=M32(ebp-0x50u,0)*0x3b21u;
ecx=ecx-eax;
eax=M32(ebp-0x4cu,0)*0x187eu;
M32(ebp-0x20u,0)=ecx;
ecx=ebx*0x3b21u;
ecx=ecx-eax;
eax=ebx*0x187eu;
ebx=M32(ebp-0x10u,0);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ebp,8);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax-M32(ebp-0x8u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x3cu,0);
eax=eax+0x2000u;
M32(ebp-0x28u,0)=edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax-M32(ebp-0x24u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x40u,0);
eax=eax-edi;
ebx=ebx-M32(ebp-0x1cu,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp,8);
edx=esi;
eax=eax+M32(ebp-0x4u,0);
edx=edx-ecx;
edx=edx+0x2000u;
edi=M32(ebp-0x20u,0);
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x34u,0)=edx;
edx=M32(ebp,12);
edi=edi-M32(ebp-0x28u,0);
edi=edi+0x2000u;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M16(edx,0)=(u16)eax;
eax=M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x40u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,2)=(u16)eax;
eax=(esi+8192);
eax=eax+ecx;
esi=edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0x2000u;
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x2000u;
M16(esi,4)=(u16)eax;
eax=M32(ebp-0x3cu,0);
eax=eax+ecx;
ecx=edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(esi,6)=(u16)eax;
eax=M32(ebp-0x30u,0);
eax=eax+M32(ebp-0x2cu,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,8)=(u16)eax;
eax=M32(ebp-0x34u,0);
eax=eax+edi;
eax=eax*0x2d41u;
ecx=ecx-eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(esi,10)=(u16)ecx;
ecx=M32(ebp-0x54u,0);
eax=(ebx+ecx);
ebx=ebx-ecx;
eax=eax*0x2d41u;
eax=eax+edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi,12)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax+M32(ebp-0x50u,0);
eax=eax*0x2d41u;
edx=edx-eax;
eax=esi;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(eax,14)=(u16)edx;
edx=esi;
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x50u,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,16)=(u16)eax;
eax=ebx*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,18)=(u16)eax;
eax=M32(ebp-0x34u,0);
eax=eax-edi;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,20)=(u16)eax;
eax=M32(ebp-0x30u,0);
eax=eax-M32(ebp-0x2cu,0);
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,22)=(u16)eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x2000u;
eax=eax+M32(ebp-0x44u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,24)=(u16)eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x2000u;
eax=eax+M32(ebp-0x20u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,26)=(u16)eax;
eax=M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x10u,0);
M16(edx,28)=(u16)eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=M32(esp,0);esp+=4;
M16(edx,30)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25712d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L25712d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=(u32)(i32)(i16)M16(eax,2);
esi=(u32)(i32)(i16)M16(eax,0);
ebx=(u32)(i32)(i16)M16(eax,4);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(eax,6);
eax=edi;
M32(ebp,8)=edx;
eax=eax|ebx;
M32(ebp-0x4u,0)=edi;
eax=eax|edx;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L2571308;}
L25712fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
M32(ecx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2571308:;
eax=M32(ebp,8)*0x26c9u;
edx=edx-edi;
edi=edi*0x3b6cu;
edx=edx+esi;
ecx=esi*0x3b6cu;
ebx=ebx*0x3441u;
edi=edi+eax;
eax=esi*0x14a3u;
esi=M32(ebp-0x4u,0)*0x26c9u;
edi=edi+eax;
eax=M32(ebp,8)*0x14a3u;
esi=esi-eax;
eax=(ebx+8192);
eax=eax+edi;
esi=esi+ecx;
ecx=M32(ebp,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
eax=edx*0x3441u;
edx=ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,2)=(u16)eax;
eax=esi;
eax=eax-ebx;
ebx=ebx-edi;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=(esi+8192);
eax=eax+ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=(u16)eax;
esi=M32(esp,0);esp+=4;
M16(edx,6)=(u16)eax;
M16(edx,4)=(u16)ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25713a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25713a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=(u32)(i32)(i16)M16(eax,6);
edx=(u32)(i32)(i16)M16(eax,14);
edi=(u32)(i32)(i16)M16(eax,10);
ecx=(u32)(i32)(i16)M16(eax,0);
esi=(u32)(i32)(i16)M16(eax,4);
M32(ebp-0x8u,0)=ebx;
ebx=(u32)(i32)(i16)M16(eax,8);
M32(ebp,8)=ebx;
ebx=(u32)(i32)(i16)M16(eax,2);
eax=(u32)(i32)(i16)M16(eax,12);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ebx;
eax=ecx*0x646u;
ebx=edx*0x3fb1u;
ebx=ebx+eax;
eax=ecx*0x3fb1u;
ecx=edx*0x646u;
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,8);
edx=ebx*0x3179u;
ecx=ecx-eax;
eax=esi*0x1e2bu;
M32(ebp-0xcu,0)=ecx;
ecx=edi*0x3871u;
ecx=ecx+eax;
eax=esi*0x3871u;
M32(ebp-0x10u,0)=ecx;
esi=M32(ebp-0x1cu,0)*0x3d3fu;
ecx=edi*0x1e2bu;
edi=M32(ebp-0x18u,0)*0x3d3fu;
ecx=ecx-eax;
eax=M32(ebp-0x8u,0)*0x289au;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x8u,0)*0x3179u;
edx=edx+eax;
eax=ebx*0x289au;
ebx=M32(ebp-0x10u,0);
M32(ebp,8)=edx;
ecx=ecx-eax;
eax=M32(ebp-0x1cu,0)*0x1294u;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x8u,0);
ecx=ecx+0x2000u;
edi=edi+eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp-0x18u,0)*0x1294u;
ebx=ebx-edi;
ebx=ebx+0x2000u;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x4u,0);
esi=esi-eax;
ebx=ebx+0x2000u;
eax=M32(ebp-0x4u,0);
eax=eax-edx;
edx=M32(ebp-0x14u,0);
eax=eax+0x2000u;
edx=edx-esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x2000u;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=M32(ebp-0xcu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+0x2000u;
M32(ebp,8)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x2000u;
eax=eax+edi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x2000u;
edi=M32(ebp-0x1cu,0)*0x3b21u;
eax=eax+esi;
ebx=M32(ebp-0x18u,0)*0x3b21u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=ecx*0x187eu;
esi=M32(ebp-0x8u,0);
esi=esi-M32(ebp-0xcu,0);
edi=edi+eax;
eax=ecx*0x3b21u;
ecx=M32(ebp-0x1cu,0)*0x187eu;
ecx=ecx-eax;
eax=M32(ebp-0x18u,0)*0x187eu;
M32(ebp-0x10u,0)=ecx;
ecx=edx*0x3b21u;
ecx=ecx-eax;
eax=edx*0x187eu;
edx=M32(ebp-0x10u,0);
ebx=ebx+eax;
eax=M32(ebp,8);
eax=eax-M32(ebp-0x4u,0);
edx=edx-ebx;
M32(ebp-0x18u,0)=eax;
edx=edx+0x2000u;
eax=edi;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp,12);
eax=eax-ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
eax=eax+M32(ebp-0x4u,0);
M16(ebx,0)=(u16)eax;
eax=(edi+8192);
edi=M32(ebp-0x1cu,0);
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=M32(ebp-0x18u,0);
M16(ebx,2)=(u16)eax;
eax=(edx+edi);
edi=edi-edx;
eax=eax*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,4)=(u16)eax;
eax=(esi+ecx);
eax=eax*0x2d41u;
ecx=ecx-esi;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,6)=(u16)eax;
eax=ecx*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,8)=(u16)eax;
eax=edi*0x2d41u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,10)=(u16)eax;
eax=M32(ebp-0x14u,0);
eax=eax+0x2000u;
eax=eax+M32(ebp-0x10u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,12)=(u16)eax;
eax=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x8u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(ebx,14)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2571600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2571600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(edi,0);
eax=(u32)(i32)(i16)M16(edi,30);
eax=eax+ecx;
ebx=(u32)(i32)(i16)M16(edi,24);
M32(ebp-0x14u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,28);
esi=(u32)(i32)(i16)M16(edi,22);
edx=(u32)(i32)(i16)M16(edi,20);
M32(ebp-0x1cu,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,2);
eax=eax+ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=(u32)(i32)(i16)M16(edi,4);
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,26);
eax=eax+ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)M16(edi,6);
ecx=(u32)(i32)(i16)M16(edi,18);
M32(ebp-0x24u,0)=eax;
eax=eax+ebx;
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,8);
ebx=(u32)(i32)(i16)M16(edi,14);
M32(ebp-0x28u,0)=eax;
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(edi,10);
M32(ebp-0x20u,0)=eax;
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,12);
M32(ebp-0x4u,0)=eax;
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
eax=(u32)(i32)(i16)M16(edi,16);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x28u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x10u,0);
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+edx;
M32(ebp,8)=ebx;
ebx=ebx+eax;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)M16(edi,26);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)M16(edi,28);
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)M16(edi,30);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=ebx;
ebx=(u32)(i32)(i16)M16(edi,24);
{u32 t=(ebp-0x24u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=M32(ebp-0x30u,0);
eax=eax+ebx;
edi=M32(ebp-0x34u,0);
{u32 t=(ebp-0x14u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax+edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0xcu,0);
ebx=M32(ebp-0x34u,0);
eax=eax+esi;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=(ecx+edi);
edx=(eax+ebx);
ebx=ebx-eax;
edi=edi-ecx;
eax=(edx+esi);
eax=eax*0x2d41u;
esi=esi-edx;
ecx=M32(ebp,12);
edx=M32(ebp-0xcu,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,0)=(u16)eax;
ecx=edi*0x3b21u;
eax=ebx*0x187eu;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,8)=(u16)eax;
eax=esi*0x2d41u;
esi=M32(ebp-0x8u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,16)=(u16)eax;
eax=ebx*0x3b21u;
ebx=M32(ebp-0x10u,0);
ecx=edi*0x187eu;
ecx=ecx-eax;
eax=M32(ebp,12);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax,24)=(u16)ecx;
eax=esi;
eax=eax-edx;
ecx=eax*0x2d41u;
eax=(esi+edx);
eax=eax*0x2d41u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(ecx+ebx);
ebx=ebx-ecx;
ecx=M32(ebp-0x14u,0);
edx=ecx;
edx=edx-eax;
esi=(eax+ecx);
eax=edi*0xc7cu;
ecx=esi*0x3ec5u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,4)=(u16)eax;
ecx=edx*0x3537u;
eax=ebx*0x238eu;
ecx=ecx-eax;
eax=M32(ebp,12);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax,12)=(u16)ecx;
eax=edx*0x238eu;
edx=M32(ebp,12);
ecx=ebx*0x3537u;
eax=eax+0x2000u;
eax=eax+ecx;
ecx=esi*0xc7cu;
esi=M32(ebp-0x28u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,20)=(u16)eax;
eax=edi*0x3ec5u;
edi=M32(ebp-0x24u,0);
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x20u,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,28)=(u16)ecx;
edx=eax*0x2d41u;
eax=edi;
eax=eax-esi;
ecx=eax*0x2d41u;
edx=edx+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=M32(ebp,8);
eax=(esi+edi);
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx+ecx;
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x1cu,0);
edi=eax*0x2d41u;
eax=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x20u,0);
eax=eax*0x2d41u;
M32(ebp-0x18u,0)=ebx;
ebx=(esi+edx);
edi=edi+0x2000u;
M32(ebp-0x3cu,0)=ebx;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi-edx;
ecx=ecx-edi;
M32(ebp-0x4u,0)=esi;
eax=eax+0x2000u;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
edx=ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
esi=(eax+ecx);
eax=M32(ebp-0x1cu,0);
eax=eax+edi;
ecx=esi*0x187eu;
edi=M32(ebp-0x4u,0)*0x187eu;
M32(ebp-0x30u,0)=eax;
eax=ebx*0x3b21u;
ebx=M32(ebp-0x4u,0)*0x3b21u;
edi=edi+0x2000u;
ecx=ecx-eax;
eax=edx*0x187eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
ecx=edx*0x3b21u;
ebx=ebx-eax;
eax=M32(ebp-0x3cu,0)*0x187eu;
ebx=ebx+0x2000u;
{u32 n=14;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=edi+ecx;
ecx=esi*0x3b21u;
esi=M32(ebp-0x18u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+ecx;
ecx=M32(ebp-0x38u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ecx+esi);
esi=esi-ecx;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp,8);
M32(ebp-0x18u,0)=esi;
ecx=(edx+edi);
edx=edx-edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
edi=edi-eax;
eax=eax+M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp,8)=edx;
edx=ecx;
edx=edx-ebx;
esi=(ecx+ebx);
ebx=M32(ebp,12);
ecx=eax*0x3fb1u;
eax=M32(ebp-0x2cu,0)*0x646u;
eax=eax+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0)*0x3179u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
eax=edi*0x289au;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,18)=(u16)eax;
eax=M32(ebp-0x3cu,0)*0x1e2bu;
ecx=esi*0x3871u;
eax=eax+0x2000u;
eax=eax+ecx;
ecx=ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,10)=(u16)eax;
ecx=M32(ebp,8)*0x3d3fu;
eax=edx*0x1294u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx,26)=(u16)eax;
eax=M32(ebp,8)*0x1294u;
ecx=edx*0x3d3fu;
edx=ebx;
ecx=ecx-eax;
eax=M32(ebp-0x3cu,0)*0x3871u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,6)=(u16)ecx;
ecx=esi*0x1e2bu;
ecx=ecx-eax;
eax=M32(ebp-0x18u,0)*0x289au;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,22)=(u16)ecx;
ecx=edi*0x3179u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=ecx-eax;
eax=M32(ebp-0x2cu,0)*0x3fb1u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,14)=(u16)ecx;
ecx=M32(ebp-0x38u,0)*0x646u;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,30)=(u16)ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2571a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2571a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(u32)(i32)(i16)M16(ecx,6);
ebx=(u32)(i32)(i16)M16(ecx,0);
eax=(u32)(i32)(i16)M16(ecx,4);
edi=(u32)(i32)(i16)M16(ecx,2);
esi=(ebx+edx);
ebx=ebx-edx;
edx=M32(ebp,12);
ecx=(edi+eax);
edi=edi-eax;
eax=(ecx+esi);
esi=esi-ecx;
eax=eax*0x2d41u;
ecx=ebx*0x3b21u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x2000u;
M16(edx,0)=(u16)eax;
eax=esi*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,4)=(u16)eax;
eax=edi*0x187eu;
eax=eax+ecx;
ecx=ebx*0x187eu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,2)=(u16)eax;
eax=edi*0x3b21u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,6)=(u16)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2571ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2571ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(u32)(i32)(i16)M16(edx,0);
eax=(u32)(i32)(i16)M16(edx,14);
esi=(u32)(i32)(i16)M16(edx,12);
M32(ebp-0x14u,0)=ecx;
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(edx,2);
M32(ebp-0xcu,0)=eax;
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(edx,10);
edi=(eax+esi);
eax=(u32)(i32)(i16)M16(edx,4);
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=edi;
edi=(u32)(i32)(i16)M16(edx,6);
ebx=(eax+ecx);
eax=(u32)(i32)(i16)M16(edx,8);
ecx=M32(ebp-0x8u,0);
M32(ebp,8)=edi;
edi=edi+eax;
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)M16(edx,14);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x4u,0);
esi=(edi+ecx);
ecx=ecx-edi;
M32(ebp-0x8u,0)=ecx;
ecx=ecx*0x3b21u;
edx=(ebx+eax);
eax=eax-ebx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
eax=(edx+esi);
eax=eax*0x2d41u;
esi=esi-edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=M32(ebp-0x4u,0)*0x187eu;
eax=eax+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x8u,0)*0x187eu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,4)=(u16)eax;
eax=esi*0x2d41u;
esi=M32(ebp-0xcu,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,8)=(u16)eax;
eax=M32(ebp-0x4u,0)*0x3b21u;
ecx=ecx-eax;
eax=esi;
eax=eax-edx;
ecx=ecx+0x2000u;
eax=eax*0x2d41u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx,12)=(u16)ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=(esi+edx);
edx=M32(ebp,8);
eax=eax*0x2d41u;
edi=(ecx+edx);
edx=edx-ecx;
ecx=M32(ebp-0x14u,0);
eax=eax+0x2000u;
M32(ebp,8)=edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ecx;
eax=(u32)(i32)(i16)eax;
edx=edx-eax;
esi=(eax+ecx);
ecx=esi*0x3ec5u;
eax=edi*0xc7cu;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=edx*0x3537u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,2)=(u16)eax;
eax=M32(ebp,8)*0x238eu;
ecx=ecx-eax;
eax=edx*0x238eu;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx,6)=(u16)ecx;
ecx=M32(ebp,8)*0x3537u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=esi*0xc7cu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,10)=(u16)eax;
eax=edi*0x3ec5u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx,14)=(u16)ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2571c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2571c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
edx=(ebp-0x44u);
M32(ebp-0xb8u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp,40);
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp,48);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp,52);
M32(ebp-0xdcu,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=(eax+eax*2);
M32(ebp-0xc4u,0)=0xffffffffu;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edx;
M32(ebp-0x88u,0)=edx;
M32(ebp-0xa8u,0)=0x8u;
ebx=(ecx+esi);
esi=esi-edi;
edi=(eax+eax);
M32(ebp,8)=esi;
edi=edi-ecx;
M32(ebp-0xa4u,0)=ebx;
M32(ebp-0xb0u,0)=edi;
esi=(eax*8);
edi=(eax+eax*4);
esi=esi-eax;
edi=edi+edi;
esi=esi+esi;
edi=edi-ecx;
esi=esi-ecx;
M32(ebp-0xc8u,0)=edi;
edi=(eax*4);
edi=edi-ecx;
M32(ebp-0xacu,0)=esi;
M32(ebp-0xccu,0)=edi;
edi=(eax*8);
eax=(eax+eax*2);
edi=edi-ecx;
eax=eax+eax;
M32(ebp-0xd0u,0)=edi;
eax=eax-ecx;
M32(ebp-0xd4u,0)=eax;
L2571d12:;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(ebx+esi,0);
M32(ebp-0xd8u,0)=esi;
ecx=(u32)(i32)(i16)M16(eax+edx,0);
edx=(u32)(i32)(i16)M16(ebx,0);
eax=M32(ebp-0xb0u,0);
M32(ebp-0xa0u,0)=ecx;
ecx=ecx+esi;
esi=M32(ebp-0xd4u,0);
M32(ebp-0x94u,0)=ecx;
eax=(u32)(i32)(i16)M16(ebx+eax,0);
M32(ebp-0x98u,0)=eax;
{u32 t=(ebp-0x98u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(edx+eax);
eax=M32(ebp-0xc8u,0);
M32(ebp-0x90u,0)=edi;
ecx=(u32)(i32)(i16)M16(ebx+eax,0);
eax=M32(ebp-0xccu,0);
eax=(u32)(i32)(i16)M16(ebx+eax,0);
M32(ebp-0x9cu,0)=eax;
{u32 t=(ebp-0x9cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(eax+ecx);
eax=M32(ebp-0xd0u,0);
ecx=M32(ebp-0x94u,0);
eax=(u32)(i32)(i16)M16(ebx+eax,0);
ebx=(u32)(i32)(i16)M16(ebx+esi,0);
M32(ebp-0x8cu,0)=ebx;
ebx=ebx+eax;
{u32 t=(ebp-0x8cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0xa0u,0);
eax=eax-M32(ebp-0xd8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(ebx+ecx);
M32(ebp-0xa0u,0)=eax;
ecx=ecx-ebx;
eax=M32(ebp-0x90u,0);
ebx=M32(ebp-0x88u,0);
M32(ebp-0x94u,0)=ecx;
ecx=ecx*0xec84u;
edx=(edi+eax);
{u32 t=(ebp-0x8cu);u32 n=2;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=eax-edi;
M32(ebp-0x90u,0)=eax;
eax=(esi+edx);
eax=eax*0xb504u;
esi=esi-edx;
edx=M32(ebp-0x9cu,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx-0x40u,0)=(u16)eax;
eax=M32(ebp-0x90u,0)*0x61f8u;
eax=eax+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x94u,0)*0x61f8u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx-0x20u,0)=(u16)eax;
eax=esi*0xb504u;
esi=M32(ebp-0x98u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=M32(ebp-0x90u,0)*0xec84u;
ecx=ecx-eax;
eax=esi;
ecx=ecx+0x2000u;
eax=eax-edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx,32)=(u16)ecx;
ebx=M32(ebp-0x8cu,0);
ecx=eax*0xb504u;
eax=(esi+edx);
eax=eax*0xb504u;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(ecx+ebx);
ebx=ebx-ecx;
ecx=M32(ebp-0xa0u,0);
edx=ecx;
edx=edx-eax;
esi=(eax+ecx);
eax=edi*0xc7cu;
ecx=esi*0x3ec5u;
ecx=ecx+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x88u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx-0x30u,0)=(u16)eax;
eax=ebx*0x238eu;
ecx=edx*0x3537u;
ecx=ecx-eax;
eax=M32(ebp-0x88u,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax-0x10u,0)=(u16)ecx;
eax=edx*0x238eu;
edx=M32(ebp-0x88u,0);
ecx=ebx*0x3537u;
ebx=M32(ebp-0xa4u,0);
ebx=ebx+0x2u;
eax=eax+0x2000u;
M32(ebp-0xa4u,0)=ebx;
eax=eax+ecx;
ecx=esi*0xc7cu;
esi=M32(ebp-0xacu,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,16)=(u16)eax;
eax=edi*0x3ec5u;
ecx=ecx-eax;
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,48)=(u16)ecx;
edx=edx+0x2u;
{u32 t=(ebp-0xa8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x88u,0)=edx;
if((fa!=fb)){goto L2571d12;}
L2571f35:;
x2=MV(0x3994ac0u,0);
ebx=(ebp-0x78u);
eax=0x1u;
M32(ebp-0x8cu,0)=ebx;
M32(ebp-0xb0u,0)=0x8u;
x3=v_d(eax);
eax=M32(ebp-0xb8u,0);
M32(ebp-0xa8u,0)=eax;
ecx=(eax+8);
M32(ebp-0x88u,0)=ecx;
ecx=ebx;
eax=eax-ecx;
M32(ebp-0xacu,0)=eax;

L2571f80:;
edi=(u32)(i32)(i16)M16(ebx,2);
eax=(u32)(i32)(i16)M16(ebx-0xcu,0);
edx=(u32)(i32)(i16)M16(ebx,0);
M32(ebp-0xa4u,0)=eax;
{u32 t=(ebp-0xa4u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(eax+edi);
eax=(u32)(i32)(i16)M16(ebx-0xau,0);
M32(ebp-0x98u,0)=eax;
{u32 t=(ebp-0x98u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x9cu,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx-0x2u,0);
esi=(eax+edx);
eax=(u32)(i32)(i16)M16(ebx-0x8u,0);
M32(ebp-0x94u,0)=eax;
{u32 t=(ebp-0x94u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0xa0u,0)=esi;
ebx=(eax+ecx);
esi=M32(ebp-0x8cu,0);
ecx=M32(ebp-0x9cu,0);
eax=(u32)(i32)(i16)M16(esi-0x4u,0);
esi=(u32)(i32)(i16)M16(esi-0x6u,0);
M32(ebp-0x90u,0)=esi;
esi=esi+eax;
{u32 t=(ebp-0x90u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0xa0u,0);
edi=(esi+ecx);
ecx=ecx-esi;
esi=M32(ebp-0x8cu,0);
edx=(ebx+eax);
M32(ebp-0x9cu,0)=ecx;
eax=eax-ebx;
ecx=ecx*0x3b21u;
ebx=M32(ebp-0xacu,0);
M32(ebp-0xa0u,0)=eax;
eax=(edx+edi);
eax=eax*0x2d41u;
edi=edi-edx;
edx=M32(ebp-0x94u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx+esi,0)=(u16)eax;
eax=M32(ebp-0xa0u,0)*0x187eu;
ebx=M32(ebp-0x88u,0);
esi=M32(ebp-0x98u,0);
eax=eax+0x2000u;
eax=eax+ecx;
ecx=M32(ebp-0x9cu,0)*0x187eu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx-0x4u,0)=(u16)eax;
eax=edi*0x2d41u;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebx,0)=(u16)eax;
eax=M32(ebp-0xa0u,0)*0x3b21u;
ecx=ecx-eax;
eax=esi;
eax=eax-edx;
ecx=ecx+0x2000u;
eax=eax*0x2d41u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx,4)=(u16)ecx;
ebx=M32(ebp-0x90u,0);
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)(u16)eax;
eax=(esi+edx);
eax=eax*0x2d41u;
edi=(ecx+ebx);
ebx=ebx-ecx;
ecx=M32(ebp-0xa4u,0);
edx=ecx;
eax=eax+0x2000u;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
edx=edx-eax;
esi=(eax+ecx);
eax=edi*0xc7cu;
ecx=esi*0x3ec5u;
ecx=ecx+0x2000u;
eax=eax+ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x88u,0);
x0=(V){0,0,0,0};
M16(ecx-0x6u,0)=(u16)eax;
eax=ebx*0x238eu;
ecx=edx*0x3537u;
ecx=ecx-eax;
eax=M32(ebp-0x88u,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax-0x2u,0)=(u16)ecx;
ecx=ebx*0x3537u;
eax=edx*0x238eu;
edx=M32(ebp-0x88u,0);
ebx=M32(ebp-0x8cu,0);
ebx=ebx+0x10u;
ecx=ecx+0x2000u;
M32(ebp-0x8cu,0)=ebx;
eax=eax+ecx;
ecx=esi*0xc7cu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,2)=(u16)eax;
eax=edi*0x3ec5u;
ecx=ecx-eax;
eax=M32(ebp-0xa8u,0);
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,6)=(u16)ecx;
edx=edx+0x10u;
x1=v_q(M64(eax,0));
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
M32(ebp-0x88u,0)=edx;
x0=S_pcmpgtd(x0,x1);
x0=S_pand(x0,x2);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x1=v_q(M64(eax,8));
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=S_pcmpgtd(x0,x1);
x0=S_pand(x0,x2);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(eax,8)=v_lo64(x0);
eax=eax+0x10u;
{u32 t=(ebp-0xb0u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xa8u,0)=eax;
if((fa!=fb)){goto L2571f80;}
L25721ee:;
edi=M32(ebp,20);
esi=(edi+edi);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
CP(0x2572202)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
CP(0x2572210)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25722d9;}
L257221d:;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25722d9;}
L2572227:;

L2572230:;
eax=M32(ebp-0xdcu,0);
ecx=M32(ebp-0xb8u,0);
esi=(u32)(i32)(i16)M16(eax+ebx*2,0);
eax=(esi+esi);
edx=(u32)(i32)(i16)M16(eax+ecx,0);
edi=edx;
M32(ebp-0xacu,0)=eax;
eax=M32(ebp,28);
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
ecx=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
ecx=ecx^edx;
esi=esi&0x2u;
eax=(u32)(i32)(i16)M16(esi+eax,0);
eax=eax+ecx;
eax=eax-edi;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2572276;}
L257226f:;
eax=0xffff8000u;
goto L2572283;
L2572276:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x7fffu;
if(((i32)fa>(i32)fb)){eax=ecx;}
L2572283:;
ecx=M32(ebp,32);
edx=(u32)(i32)(i16)M16(esi+ecx,0);
ecx=M32(ebp-0xbcu,0);
edx=edx*eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
eax=eax^edi;
eax=eax-edi;
edi=M32(ebp-0xacu,0);
M16(edi+ecx,0)=(u16)eax;
ecx=M32(ebp,44);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)M16(esi+ecx,0);
ecx=ecx*eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0xc0u,0);
M16(edi+eax,0)=(u16)ecx;
eax=ebx;
if(((i32)fr==0)){eax=M32(ebp-0xc4u,0);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xc4u,0)=eax;
{u32 a=ebx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2572230;}
L25722d6:;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L25722df;
L25722d9:;
ecx=ecx|0xffffffffu;
eax=(ecx+1);
L25722df:;
ecx=M32(ebp-0xb4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2572300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2572300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x258u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,20);
ecx=M32(ebp,8);
M32(ebp-0x248u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x254u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L257234c;}
L2572331:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x2572339)g_esp=esp;eax=f_251cdd0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L257234c:;
ecx=M32(eax*8+0x28dd340u,0);
edi=edi+edi;
eax=M32(eax*8+0x28dd344u,0);
esi=M32(ebp-0x248u,0);
esp-=4;M32(esp,0)=ebx;
ebx=(ebp-0x224u);
M32(ebp-0x258u,0)=eax;
eax=ebx;
M32(ebp-0x24cu,0)=ecx;
M32(ebp-0x250u,0)=edi;
esi=esi-eax;
M32(ebp-0x248u,0)=0x10u;

L2572390:;
eax=0;
edx=(esi+ebx);
L2572395:;
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
edx=edx+edi;
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(ebp+eax*2-0x44u,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2572395;}
L25723a9:;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24cu,0);CP(0x25723b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
edx=ebx;
edi=0;

L25723c0:;
eax=M16(ebp+edi*2-0x24u,0);
edx=(edx+128);
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0xa0u,0)=(u16)eax;
eax=M16(ebp+edi*2-0x22u,0);
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0x80u,0)=(u16)eax;
eax=M16(ebp+edi*2-0x20u,0);
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0x60u,0)=(u16)eax;
eax=M16(ebp+edi*2-0x1eu,0);
edi=edi+0x4u;
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx-0x40u,0)=(u16)eax;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25723c0;}
L2572425:;
edi=M32(ebp-0x250u,0);
ebx=ebx+0x2u;
{u32 t=(ebp-0x248u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2572390;}
L257243b:;
esi=M32(ebp-0x254u,0);
ebx=(ebp-0x244u);
ebx=ebx-esi;
edi=0x10u;

L2572450:;
x0=MV(ebx+esi,0);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x44u,0)=x0;
eax=(ebp-0x44u);
x0=MV(ebx+esi,16);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x34u,0)=x0;
{u32 t=M32(ebp-0x258u,0);CP(0x257246f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebp-0x24u,0);
esp=esp+0x8u;
esi=(esi+32);
MV(esi-0x20u,0)=x0;
x0=MV(ebp-0x14u,0);
MV(esi-0x10u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2572450;}
L257248a:;
ecx=M32(ebp-0x4u,0);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25724a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L25724a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,20);
eax=M32(ebp,12);
M32(ebp-0x38u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L25724e0;}
L25724c5:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x25724cd)g_esp=esp;eax=f_251ea10(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L25724e0:;
edx=M32(ecx*8+0x28dd300u,0);
eax=M32(ecx*8+0x28dd304u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=edx;
esi=0;
M32(ebp-0x40u,0)=eax;

L2572500:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+esi*2,0));
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
M16(ebp-0xcu,0)=(u16)eax;
eax=(ebx+esi);
eax=M16(edi+eax*2,0);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0xau,0)=(u16)eax;
eax=(esi+ebx*2);
eax=M16(edi+eax*2,0);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x8u,0)=(u16)eax;
eax=(ebx+ebx*2);
eax=eax+esi;
eax=M16(edi+eax*2,0);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x6u,0)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L257254e;}
L2572542:;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L257254e;}
L2572547:;
eax=(ecx+1);
M16(ebp-0xcu,0)=(u16)eax;
L257254e:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x2572558)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(ebp-0x14u,0);
esp=esp+0x8u;
edx=M32(ebp-0x3cu,0);
M16(ebp+esi*2-0x34u,0)=(u16)eax;
eax=M16(ebp-0x12u,0);
M16(ebp+esi*2-0x2cu,0)=(u16)eax;
eax=M16(ebp-0x10u,0);
M16(ebp+esi*2-0x24u,0)=(u16)eax;
eax=M16(ebp-0xeu,0);
M16(ebp+esi*2-0x1cu,0)=(u16)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2572500;}
L257258c:;
ebx=M32(ebp-0x38u,0);
eax=(ebp-0x32u);
edi=0;
ebx=ebx-eax;
L2572596:;
esi=(ebp-0x32u);
esi=esi+edi;
eax=M16(esi-0x2u,0);
M16(ebp-0xcu,0)=(u16)eax;
eax=M16(esi,0);
M16(ebp-0xau,0)=(u16)eax;
eax=M16(esi,2);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(esi,4);
M16(ebp-0x6u,0)=(u16)eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);CP(0x25725c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(u32)(i32)(i16)M16(ebp-0x14u,0);
esp=esp+0x8u;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi+ebx,0)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp-0x12u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi+ebx,2)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi+ecx,4)=(u16)eax;
eax=(u32)(i32)(i16)M16(ebp-0xeu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi+ecx,6)=(u16)eax;
edi=edi+0x8u;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2572596;}
L2572606:;
ecx=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2572620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2572620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,20);
eax=M32(ebp,12);
M32(ebp-0xc0u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2572666;}
L257264b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2572653)g_esp=esp;eax=f_251ec00(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2572666:;
eax=M32(ecx*8+0x28dd320u,0);
M32(ebp-0xc4u,0)=eax;
eax=M32(ecx*8+0x28dd324u,0);
M32(ebp-0xc8u,0)=eax;
eax=(esi*8);
esp-=4;M32(esp,0)=ebx;
ebx=0;
eax=eax-esi;
ecx=(edi+eax*2);
eax=(esi+esi*2);
M32(ebp-0xbcu,0)=ecx;
edx=(edi+eax*4);
eax=(esi+esi*4);
M32(ebp-0xb8u,0)=edx;
eax=(edi+eax*2);
M32(ebp-0xb4u,0)=eax;
eax=(edi+esi*8);
M32(ebp-0xb0u,0)=eax;
eax=(esi+esi*2);
eax=(edi+eax*2);
M32(ebp-0xacu,0)=eax;
eax=(edi+esi*4);
M32(ebp-0xa8u,0)=eax;

L25726d0:;
eax=M16(edi+ebx*2,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x14u,0)=(u16)eax;
eax=(esi+ebx);
eax=M16(edi+eax*2,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x12u,0)=(u16)eax;
eax=M32(ebp-0xa8u,0);
eax=M16(eax,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x10u,0)=(u16)eax;
eax=M32(ebp-0xacu,0);
eax=M16(eax,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0xeu,0)=(u16)eax;
eax=M32(ebp-0xb0u,0);
eax=M16(eax,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0xcu,0)=(u16)eax;
eax=M32(ebp-0xb4u,0);
eax=M16(eax,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0xau,0)=(u16)eax;
eax=M16(edx,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(ecx,0);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x6u,0)=(u16)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xc4u,0);CP(0x2572753)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(ebp-0x24u,0);
esp=esp+0x8u;
edx=M32(ebp-0xb8u,0);
ecx=M32(ebp-0xbcu,0);
edx=edx+0x2u;
{u32 t=(ebp-0xa8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x2u;
{u32 t=(ebp-0xacu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xb0u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xb4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(ebp+ebx*2-0xa4u,0)=(u16)eax;
eax=M16(ebp-0x22u,0);
M16(ebp+ebx*2-0x94u,0)=(u16)eax;
eax=M16(ebp-0x20u,0);
M16(ebp+ebx*2-0x84u,0)=(u16)eax;
eax=M16(ebp-0x1eu,0);
M16(ebp+ebx*2-0x74u,0)=(u16)eax;
eax=M16(ebp-0x1cu,0);
M16(ebp+ebx*2-0x64u,0)=(u16)eax;
eax=M16(ebp-0x1au,0);
M16(ebp+ebx*2-0x54u,0)=(u16)eax;
eax=M16(ebp-0x18u,0);
M16(ebp+ebx*2-0x44u,0)=(u16)eax;
eax=M16(ebp-0x16u,0);
M16(ebp+ebx*2-0x34u,0)=(u16)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xb8u,0)=edx;
M32(ebp-0xbcu,0)=ecx;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25726d0;}
L25727eb:;
edi=M32(ebp-0xc0u,0);
eax=(ebp-0xa2u);
ebx=0;
edi=edi-eax;

L2572800:;
esi=(ebp-0xa2u);
esi=esi+ebx;
eax=M16(esi-0x2u,0);
M16(ebp-0x14u,0)=(u16)eax;
eax=M16(esi,0);
M16(ebp-0x12u,0)=(u16)eax;
eax=M16(esi,2);
M16(ebp-0x10u,0)=(u16)eax;
eax=M16(esi,4);
M16(ebp-0xeu,0)=(u16)eax;
eax=M16(esi,6);
M16(ebp-0xcu,0)=(u16)eax;
eax=M16(esi,8);
M16(ebp-0xau,0)=(u16)eax;
eax=M16(esi,10);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(esi,12);
M16(ebp-0x6u,0)=(u16)eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xc8u,0);CP(0x2572855)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x24u,0));
esp=esp+0x8u;
edx=M32(ebp-0xc0u,0);
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x22u,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edi+esi,0)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x20u,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edi+esi,2)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1eu,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+ebx,4)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1cu,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+ebx,6)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1au,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+ebx,8)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x18u,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+ebx,10)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x16u,0));
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+ebx,12)=(u16)ecx;
ecx=(u16)eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)eax;
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx+ebx,14)=(u16)ecx;
ebx=ebx+0x10u;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2572800;}
L257290c:;
ecx=M32(ebp-0x4u,0);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2572920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2572920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
edx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(edx,0);
ebx=(u32)(i32)(i16)M16(edx+eax*2,0);
ecx=(u32)(i32)(i16)M16(edx+eax*4,0);
esi=esi+ebx;
eax=(eax+eax*2);
eax=(edx+eax*2);
edx=(u32)(i32)(i16)M16(eax,0);
edx=edx-ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi-edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
edi=edi-ebx;
eax=eax-ecx;
esi=esi-eax;
ecx=(u16)eax;
M32(ebp-0x1cu,0)=ecx;
ecx=(u16)esi;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,12);
M16(ecx,0)=(u16)esi;
esi=ecx;
M16(esi,8)=(u16)eax;
eax=(edi+edx);
edx=M32(ebp,8);
M16(esi,16)=(u16)eax;
M16(esi,24)=(u16)edi;
edi=M32(ebp-0x4u,0);
ecx=(u16)eax;
eax=M32(ebp,16);
M32(ebp-0x28u,0)=ecx;
esi=(u32)(i32)(i16)M16(edi,2);
ebx=(u32)(i32)(i16)M16(edx+eax*2,2);
ecx=(u32)(i32)(i16)M16(edx+eax*4,2);
edx=(u32)(i32)(i16)M16(edx,2);
esi=esi-ecx;
edx=edx+ebx;
edi=edx;
edi=edi-esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
edi=edi-ebx;
eax=eax-ecx;
edx=edx-eax;
ecx=(u16)eax;
M32(ebp-0x14u,0)=ecx;
ecx=(u16)edx;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,12);
M16(ecx,2)=(u16)edx;
edx=ecx;
M16(edx,10)=(u16)eax;
eax=(u16)edi;
M32(ebp-0x30u,0)=eax;
eax=(edi+esi);
M16(edx,18)=(u16)eax;
ecx=(u16)eax;
eax=M32(ebp,16);
M16(edx,26)=(u16)edi;
edx=M32(ebp,8);
M32(ebp-0x20u,0)=ecx;
edi=(u32)(i32)(i16)M16(edx+eax*2,4);
ecx=(u32)(i32)(i16)M16(edx+eax*4,4);
eax=M32(ebp-0x4u,0);
ebx=(u32)(i32)(i16)M16(edx,4);
ebx=ebx+edi;
esi=ebx;
edx=(u32)(i32)(i16)M16(eax,4);
edx=edx-ecx;
esi=esi-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi;
eax=eax-ecx;
ecx=(u16)eax;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,12);
ebx=ebx-eax;
esi=esi-edi;
M32(ebp-0xcu,0)=ebx;
edi=M32(ebp-0x4u,0);
M16(ecx,12)=(u16)eax;
M16(ecx,28)=(u16)esi;
M16(ecx,4)=(u16)ebx;
eax=(u16)esi;
M32(ebp-0x34u,0)=eax;
eax=(esi+edx);
M16(ecx,20)=(u16)eax;
ecx=M32(ebp,8);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
ebx=(u32)(i32)(i16)M16(ecx+eax*2,6);
esi=(u32)(i32)(i16)M16(ecx+eax*4,6);
eax=(u32)(i32)(i16)M16(ecx,6);
ecx=(u32)(i32)(i16)M16(edi,6);
eax=eax+ebx;
edx=eax;
ecx=ecx-esi;
eax=(u16)eax;
edx=edx-ecx;
M32(ebp,8)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
edx=edx-ebx;
edi=edi-esi;
eax=(u16)edi;
M32(ebp-0x4u,0)=eax;
eax=(u16)ecx;
ecx=M32(ebp,12);
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x8u,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
M16(ecx,30)=(u16)edx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x10u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,8);
edx=edx+ebx;
eax=eax-edi;
edi=edx;
esi=(u32)(i32)(i16)(u16)eax;
esi=esi-ecx;
edi=edi-esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
edi=edi-ebx;
eax=eax-ecx;
ecx=M32(ebp,12);
edx=edx-eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M16(ecx,2)=(u16)eax;
eax=(edi+esi);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ecx,4)=(u16)eax;
eax=(edi*4);
M16(ecx,6)=(u16)eax;
eax=M32(ebp-0x14u,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x18u,0);
M16(ecx,0)=(u16)edx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x1cu,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4u,0);
edx=edx+ebx;
esi=(u32)(i32)(i16)(u16)eax;
edi=edx;
esi=esi-ecx;
edi=edi-esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
eax=eax-ecx;
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp,12);
edi=edi-ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ecx,10)=(u16)eax;
eax=(edi+esi);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ecx,12)=(u16)eax;
eax=(edi*4);
M16(ecx,14)=(u16)eax;
eax=M32(ebp-0x20u,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x24u,0);
M16(ecx,8)=(u16)edx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x28u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x2cu,0);
edx=edx+ebx;
esi=(u32)(i32)(i16)(u16)eax;
edi=edx;
esi=esi-ecx;
edi=edi-esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
edi=edi-ebx;
eax=eax-ecx;
ecx=M32(ebp,12);
edx=edx-eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M16(ecx,18)=(u16)eax;
eax=(edi+esi);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ecx,20)=(u16)eax;
eax=(edi*4);
M16(ecx,22)=(u16)eax;
eax=M32(ebp-0x30u,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x34u,0);
M16(ecx,16)=(u16)edx;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,12);
edx=(u32)(i32)(i16)M16(eax,24);
esi=(u32)(i32)(i16)M16(eax,30);
edx=edx+ebx;
esi=esi-ecx;
edi=edx;
edi=edi-esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=edi;
edi=edi-ebx;
eax=eax-ecx;
ecx=M32(ebp,12);
edx=edx-eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M16(ecx,26)=(u16)eax;
eax=(edi+esi);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M16(ecx,28)=(u16)eax;
eax=(edi*4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,24)=(u16)edx;
M16(ecx,30)=(u16)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2572bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2572bc0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x290u;
eax=M32(ebx,8);
x7=MV(eax,240);
x7=S_punpcklwd(x7,MV(eax,0));
MV(ebp-0x70u,0)=x7;
x7=MV(eax,240);
x7=S_punpckhwd(x7,MV(eax,0));
MV(ebp-0xd0u,0)=x7;
x7=MV(eax,208);
x7=S_punpcklwd(x7,MV(eax,32));
MV(ebp-0x130u,0)=x7;
x7=MV(eax,208);
x7=S_punpckhwd(x7,MV(eax,32));
MV(ebp-0x120u,0)=x7;
x7=MV(eax,176);
x7=S_punpcklwd(x7,MV(eax,64));
MV(ebp-0xb0u,0)=x7;
x7=MV(eax,176);
x7=S_punpckhwd(x7,MV(eax,64));
x0=MV(eax,128);
MV(ebp-0x40u,0)=x7;
x7=MV(eax,144);
x7=S_punpcklwd(x7,MV(eax,96));
MV(ebp-0x60u,0)=x7;
x7=MV(eax,144);
x7=S_punpckhwd(x7,MV(eax,96));
MV(ebp-0x140u,0)=x7;
x7=MV(eax,112);
x7=S_punpcklwd(x7,x0);
MV(ebp-0x10u,0)=x7;
x7=MV(eax,112);
x7=S_punpckhwd(x7,x0);
x0=MV(eax,160);
MV(ebp-0x50u,0)=x7;
x7=MV(eax,80);
x7=S_punpcklwd(x7,x0);
MV(ebp-0x220u,0)=x7;
x7=MV(eax,80);
x7=S_punpckhwd(x7,x0);
x0=MV(eax,192);
MV(ebp-0x230u,0)=x7;
x7=MV(eax,48);
x7=S_punpcklwd(x7,x0);
MV(ebp-0x180u,0)=x7;
x7=MV(eax,48);
x7=S_punpckhwd(x7,x0);
x0=MV(eax,224);
MV(ebp-0x190u,0)=x7;
x7=MV(eax,16);
x7=S_punpcklwd(x7,x0);
MV(ebp-0xa0u,0)=x7;
x7=MV(eax,16);
x7=S_punpckhwd(x7,x0);
x1=MV(ebp-0x130u,0);
MV(ebp-0x30u,0)=x7;
x7=MV(ebp-0x70u,0);
x0=x7;
x2=MV(ebp-0x120u,0);
x0=S_pmaddwd(x0,MV(0x28d9460u,0));
x7=S_pmaddwd(x7,MV(0x28d95d0u,0));
MV(ebp-0x1a0u,0)=x0;
x0=MV(ebp-0xd0u,0);
x0=S_pmaddwd(x0,MV(0x28d9460u,0));
MV(ebp-0x70u,0)=x7;
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0xd0u,0);
x0=S_pmaddwd(x0,MV(0x28d95d0u,0));
MV(ebp-0xd0u,0)=x0;
x0=x1;
x0=S_pmaddwd(x0,MV(0x28d9490u,0));
x1=S_pmaddwd(x1,MV(0x28d9600u,0));
MV(ebp-0x290u,0)=x0;
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d9490u,0));
x2=S_pmaddwd(x2,MV(0x28d9600u,0));
MV(ebp-0x130u,0)=x1;
x1=MV(ebp-0xb0u,0);
MV(ebp-0x1f0u,0)=x0;
x0=x1;
x0=S_pmaddwd(x0,MV(0x28d94b0u,0));
MV(ebp-0x120u,0)=x2;
MV(ebp-0x200u,0)=x0;
x1=S_pmaddwd(x1,MV(0x28d9620u,0));
x2=MV(ebp-0x40u,0);
x3=MV(ebp-0x10u,0);
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d94b0u,0));
x2=S_pmaddwd(x2,MV(0x28d9620u,0));
MV(ebp-0xb0u,0)=x1;
x1=MV(ebp-0x60u,0);
x4=MV(ebp-0x50u,0);
MV(ebp-0x80u,0)=x0;
x0=x1;
x0=S_pmaddwd(x0,MV(0x28d94e0u,0));
x1=S_pmaddwd(x1,MV(0x28d9650u,0));
MV(ebp-0x40u,0)=x2;
x2=MV(ebp-0x140u,0);
x6=MV(ebp-0x180u,0);
MV(ebp-0x170u,0)=x0;
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d94e0u,0));
x2=S_pmaddwd(x2,MV(0x28d9650u,0));
MV(ebp-0x60u,0)=x1;
x1=x4;
x4=S_pmaddwd(x4,MV(0x28d9670u,0));
x1=S_pmaddwd(x1,MV(0x28d9510u,0));
MV(ebp-0x20u,0)=x0;
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d9510u,0));
x3=S_pmaddwd(x3,MV(0x28d9670u,0));
x7=MV(ebp-0x30u,0);
MV(ebp-0x50u,0)=x4;
x4=MV(ebp-0x220u,0);
MV(ebp-0x160u,0)=x0;
x0=MV(ebp-0x230u,0);
MV(ebp-0x10u,0)=x3;
x3=x0;
x0=S_pmaddwd(x0,MV(0x28d96a0u,0));
MV(ebp-0x140u,0)=x2;
x2=x4;
x4=S_pmaddwd(x4,MV(0x28d96a0u,0));
x2=S_pmaddwd(x2,MV(0x28d9560u,0));
MV(ebp-0x280u,0)=x1;
MV(ebp-0x230u,0)=x0;
x0=MV(ebp-0x190u,0);
x5=x0;
MV(ebp-0x220u,0)=x4;
x0=S_pmaddwd(x0,MV(0x28d96b0u,0));
x4=x6;
x6=S_pmaddwd(x6,MV(0x28d96b0u,0));
x3=S_pmaddwd(x3,MV(0x28d9560u,0));
x4=S_pmaddwd(x4,MV(0x28d9590u,0));
x5=S_pmaddwd(x5,MV(0x28d9590u,0));
MV(ebp-0x190u,0)=x0;
x0=MV(ebp-0xa0u,0);
x0=S_pmaddwd(x0,MV(0x28d96d0u,0));
MV(ebp-0x180u,0)=x6;
x6=MV(ebp-0xa0u,0);
x6=S_pmaddwd(x6,MV(0x28d95c0u,0));
x7=S_pmaddwd(x7,MV(0x28d95c0u,0));
MV(ebp-0xa0u,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_pmaddwd(x0,MV(0x28d96d0u,0));
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x160u,0);
x1=x0;
x1=S_paddd(x1,MV(ebp-0x1a0u,0));
MV(ebp-0x210u,0)=x1;
x1=MV(ebp-0x280u,0);
MV(ebp-0xc0u,0)=x1;
x1=MV(ebp-0xc0u,0);
x1=S_paddd(x1,MV(ebp-0x90u,0));
MV(ebp-0xc0u,0)=x1;
x1=MV(ebp-0x10u,0);
x1=S_paddd(x1,MV(ebp-0x70u,0));
MV(ebp-0x1e0u,0)=x1;
x1=MV(ebp-0x50u,0);
x1=S_paddd(x1,MV(ebp-0xd0u,0));
MV(ebp-0x250u,0)=x1;
x1=x2;
x1=S_paddd(x1,MV(ebp-0x290u,0));
MV(ebp-0x100u,0)=x1;
x1=x3;
x1=S_paddd(x1,MV(ebp-0x1f0u,0));
MV(ebp-0x270u,0)=x1;
x1=MV(ebp-0x220u,0);
x1=S_paddd(x1,MV(ebp-0x130u,0));
MV(ebp-0x1d0u,0)=x1;
x1=MV(ebp-0x230u,0);
x1=S_paddd(x1,MV(ebp-0x120u,0));
MV(ebp-0x240u,0)=x1;
x1=x4;
x1=S_paddd(x1,MV(ebp-0x200u,0));
MV(ebp-0xe0u,0)=x1;
x1=x5;
x1=S_paddd(x1,MV(ebp-0x80u,0));
MV(ebp-0x260u,0)=x1;
x1=MV(ebp-0x180u,0);
x1=S_paddd(x1,MV(ebp-0xb0u,0));
MV(ebp-0xf0u,0)=x1;
x1=MV(ebp-0x190u,0);
x1=S_paddd(x1,MV(ebp-0x40u,0));
MV(ebp-0x1b0u,0)=x1;
x1=x6;
x1=S_paddd(x1,MV(ebp-0x170u,0));
MV(ebp-0x110u,0)=x1;
x1=x7;
x1=S_paddd(x1,MV(ebp-0x20u,0));
MV(ebp-0x160u,0)=x1;
x1=MV(ebp-0xa0u,0);
x1=S_paddd(x1,MV(ebp-0x60u,0));
MV(ebp-0x1c0u,0)=x1;
x1=MV(ebp-0x30u,0);
x1=S_paddd(x1,MV(ebp-0x140u,0));
MV(ebp-0x150u,0)=x1;
x1=MV(ebp-0x1a0u,0);
x1=S_psubd(x1,x0);
x0=MV(ebp-0x90u,0);
x0=S_psubd(x0,MV(ebp-0x280u,0));
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0x70u,0);
x0=S_psubd(x0,MV(ebp-0x10u,0));
MV(ebp-0x70u,0)=x0;
x0=MV(ebp-0xd0u,0);
x0=S_psubd(x0,MV(ebp-0x50u,0));
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x130u,0);
x0=S_psubd(x0,MV(ebp-0x220u,0));
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x120u,0);
x0=S_psubd(x0,MV(ebp-0x230u,0));
MV(ebp-0x120u,0)=x0;
x0=MV(ebp-0x80u,0);
x0=S_psubd(x0,x5);
MV(ebp-0x1a0u,0)=x1;
MV(ebp-0x80u,0)=x0;
x0=MV(ebp-0xb0u,0);
x0=S_psubd(x0,MV(ebp-0x180u,0));
x1=MV(ebp-0x290u,0);
MV(ebp-0xb0u,0)=x0;
x1=S_psubd(x1,x2);
x0=MV(ebp-0x40u,0);
x0=S_psubd(x0,MV(ebp-0x190u,0));
x2=MV(ebp-0x1f0u,0);
MV(ebp-0x40u,0)=x0;
x2=S_psubd(x2,x3);
x0=MV(ebp-0x170u,0);
x3=MV(ebp-0x200u,0);
x0=S_psubd(x0,x6);
MV(ebp-0x170u,0)=x0;
x3=S_psubd(x3,x4);
x0=MV(ebp-0x20u,0);
x4=MV(0x3997820u,0);
x0=S_psubd(x0,x7);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x60u,0);
x0=S_psubd(x0,MV(ebp-0xa0u,0));
MV(ebp-0x60u,0)=x0;
x0=MV(ebp-0x140u,0);
x0=S_psubd(x0,MV(ebp-0x30u,0));
MV(ebp-0x140u,0)=x0;
x0=x4;
x0=S_paddd(x0,MV(ebp-0x210u,0));
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0xc0u,0);
x7=x4;
x0=S_paddd(x0,x4);
x7=S_paddd(x7,MV(ebp-0x90u,0));
MV(ebp-0xc0u,0)=x0;
x5=x4;
x0=MV(ebp-0x1e0u,0);
x5=S_paddd(x5,x2);
x0=S_paddd(x0,x4);
MV(ebp-0x90u,0)=x7;
MV(ebp-0x1e0u,0)=x0;
x6=x4;
x0=MV(ebp-0x250u,0);
x0=S_paddd(x0,x4);
x7=MV(0x3997820u,0);
MV(ebp-0x250u,0)=x0;
x2=x7;
x0=MV(ebp-0x100u,0);
x0=S_paddd(x0,x4);
x2=S_paddd(x2,MV(ebp-0x40u,0));
MV(ebp-0x100u,0)=x0;
x0=MV(ebp-0x270u,0);
x0=S_paddd(x0,x4);
x6=S_paddd(x6,MV(ebp-0xd0u,0));
MV(ebp-0x270u,0)=x0;
x0=MV(ebp-0x1d0u,0);
x0=S_paddd(x0,x4);
MV(ebp-0x1d0u,0)=x0;
x0=MV(ebp-0x240u,0);
x0=S_paddd(x0,x4);
MV(ebp-0x240u,0)=x0;
x0=MV(ebp-0xe0u,0);
x0=S_paddd(x0,x4);
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x260u,0);
x0=S_paddd(x0,x4);
MV(ebp-0x260u,0)=x0;
x0=MV(ebp-0xf0u,0);
x0=S_paddd(x0,x4);
MV(ebp-0xf0u,0)=x0;
x0=MV(ebp-0x1b0u,0);
x0=S_paddd(x0,x4);
MV(ebp-0x1b0u,0)=x0;
x0=MV(ebp-0x110u,0);
x0=S_paddd(x0,x4);
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0x160u,0);
x0=S_paddd(x0,x4);
MV(ebp-0x160u,0)=x0;
x0=x4;
x0=S_paddd(x0,MV(ebp-0x1c0u,0));
MV(ebp-0xa0u,0)=x0;
x0=x4;
x0=S_paddd(x0,MV(ebp-0x150u,0));
MV(ebp-0x190u,0)=x0;
x0=x4;
x0=S_paddd(x0,MV(ebp-0x1a0u,0));
MV(ebp-0x10u,0)=x0;
x0=x4;
x0=S_paddd(x0,MV(ebp-0x70u,0));
MV(ebp-0x1a0u,0)=x0;
x0=x4;
x0=S_paddd(x0,x1);
x1=x7;
x1=S_paddd(x1,MV(ebp-0x20u,0));
MV(ebp-0x30u,0)=x0;
x0=x4;
x0=S_paddd(x0,MV(ebp-0x130u,0));
x4=S_paddd(x4,MV(ebp-0x120u,0));
MV(ebp-0x180u,0)=x0;
x0=x7;
x0=S_paddd(x0,x3);
x3=x7;
x3=S_paddd(x3,MV(ebp-0x80u,0));
MV(ebp-0x70u,0)=x0;
x0=x7;
x0=S_paddd(x0,MV(ebp-0xb0u,0));
MV(ebp-0x80u,0)=x0;
x0=x7;
x0=S_paddd(x0,MV(ebp-0x170u,0));
MV(ebp-0x40u,0)=x0;
x0=x7;
x6=S_psrad(x6,0xeull);
x0=S_paddd(x0,MV(ebp-0x60u,0));
MV(ebp-0x20u,0)=x0;
x0=x7;
x0=S_paddd(x0,MV(ebp-0x140u,0));
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0x50u,0);
x0=S_psrad(x0,0xeull);
x7=MV(ebp-0x190u,0);
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0xc0u,0);
x0=S_psrad(x0,0xeull);
x7=S_psrad(x7,0xeull);
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0x1e0u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x190u,0)=x7;
MV(ebp-0x1e0u,0)=x0;
x0=MV(ebp-0x250u,0);
x0=S_psrad(x0,0xeull);
x7=MV(ebp-0x90u,0);
MV(ebp-0x250u,0)=x0;
x0=MV(ebp-0x100u,0);
x0=S_psrad(x0,0xeull);
x7=S_psrad(x7,0xeull);
MV(ebp-0x100u,0)=x0;
x0=MV(ebp-0x270u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x90u,0)=x7;
MV(ebp-0x270u,0)=x0;
x0=MV(ebp-0x1d0u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x1c0u,0)=x6;
MV(ebp-0x1d0u,0)=x0;
x0=MV(ebp-0x240u,0);
x0=S_psrad(x0,0xeull);
x5=S_psrad(x5,0xeull);
MV(ebp-0x240u,0)=x0;
x0=MV(ebp-0xe0u,0);
x0=S_psrad(x0,0xeull);
x4=S_psrad(x4,0xeull);
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x260u,0);
x0=S_psrad(x0,0xeull);
x3=S_psrad(x3,0xeull);
MV(ebp-0x260u,0)=x0;
x0=MV(ebp-0xf0u,0);
x0=S_psrad(x0,0xeull);
x2=S_psrad(x2,0xeull);
MV(ebp-0xf0u,0)=x0;
x0=MV(ebp-0x1b0u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x1b0u,0)=x0;
x0=MV(ebp-0x110u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0x160u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x160u,0)=x0;
x0=MV(ebp-0xa0u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0xa0u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x10u,0)=x0;
x0=MV(ebp-0x1a0u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x1a0u,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x180u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x180u,0)=x0;
x0=MV(ebp-0x70u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x70u,0)=x0;
x0=MV(ebp-0x80u,0);
x0=S_psrad(x0,0xeull);
MV(ebp-0x80u,0)=x0;
x6=MV(ebp-0x50u,0);
x6=S_packssdw(x6,MV(ebp-0xc0u,0));
MV(ebp-0x50u,0)=x6;
x6=MV(ebp-0x1e0u,0);
x6=S_packssdw(x6,MV(ebp-0x250u,0));
MV(ebp-0x1e0u,0)=x6;
x6=MV(ebp-0x100u,0);
x6=S_packssdw(x6,MV(ebp-0x270u,0));
MV(ebp-0x100u,0)=x6;
x6=MV(ebp-0x1d0u,0);
x6=S_packssdw(x6,MV(ebp-0x240u,0));
x0=MV(ebp-0x40u,0);
MV(ebp-0x1d0u,0)=x6;
x6=MV(ebp-0xe0u,0);
x6=S_packssdw(x6,MV(ebp-0x260u,0));
MV(ebp-0xe0u,0)=x6;
x6=MV(ebp-0xf0u,0);
x6=S_packssdw(x6,MV(ebp-0x1b0u,0));
x7=MV(ebp-0xa0u,0);
x7=S_packssdw(x7,MV(ebp-0x190u,0));
MV(ebp-0xf0u,0)=x6;
x6=MV(ebp-0x110u,0);
x6=S_packssdw(x6,MV(ebp-0x160u,0));
x0=S_psrad(x0,0xeull);
MV(ebp-0x110u,0)=x6;
x6=MV(ebp-0x10u,0);
x6=S_packssdw(x6,MV(ebp-0x90u,0));
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0x20u,0);
MV(ebp-0x10u,0)=x6;
x6=MV(ebp-0x30u,0);
x0=S_psrad(x0,0xeull);
x6=S_packssdw(x6,x5);
x5=MV(ebp-0x180u,0);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x150u,0);
x5=S_packssdw(x5,x4);
x4=MV(ebp-0x70u,0);
x0=S_psrad(x0,0xeull);
x4=S_packssdw(x4,x3);
x3=MV(ebp-0x80u,0);
x3=S_packssdw(x3,x2);
x2=MV(ebp-0x40u,0);
x1=S_psrad(x1,0xeull);
MV(ebp-0xa0u,0)=x7;
x7=MV(ebp-0x1a0u,0);
x7=S_packssdw(x7,MV(ebp-0x1c0u,0));
x2=S_packssdw(x2,x1);
x1=MV(ebp-0x20u,0);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x10u,0);
x0=S_punpcklwd(x0,x7);
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_punpckhwd(x0,x7);
x7=x6;
MV(ebp-0x10u,0)=x0;
x0=MV(ebp-0xd0u,0);
x6=S_punpckhwd(x6,x5);
x7=S_punpcklwd(x7,x5);
x5=x4;
x5=S_punpcklwd(x5,x3);
x4=S_punpckhwd(x4,x3);
x3=MV(0x28d9480u,0);
x0=S_pmaddwd(x0,x3);
MV(ebp-0x30u,0)=x6;
x6=x2;
x2=S_punpckhwd(x2,x1);
x6=S_punpcklwd(x6,x1);
x1=MV(ebp-0x10u,0);
MV(ebp-0x60u,0)=x0;
x0=x1;
x1=S_pmaddwd(x1,MV(0x28d95f0u,0));
x0=S_pmaddwd(x0,x3);
MV(ebp-0x40u,0)=x2;
MV(ebp-0x10u,0)=x1;
MV(ebp-0x140u,0)=x0;
x0=MV(ebp-0xd0u,0);
x0=S_pmaddwd(x0,MV(0x28d95f0u,0));
MV(ebp-0xd0u,0)=x0;
x0=x7;
x0=S_pmaddwd(x0,MV(0x28d9550u,0));
x2=x6;
x1=MV(ebp-0x30u,0);
x2=S_pmaddwd(x2,MV(0x28d94d0u,0));
x6=S_pmaddwd(x6,MV(0x28d9550u,0));
x7=S_pmaddwd(x7,MV(0x28d9690u,0));
MV(ebp-0xb0u,0)=x0;
x0=x1;
x0=S_pmaddwd(x0,MV(0x28d9550u,0));
x1=S_pmaddwd(x1,MV(0x28d9690u,0));
MV(ebp-0x20u,0)=x0;
x0=x5;
x0=S_pmaddwd(x0,MV(0x28d95b0u,0));
MV(ebp-0x30u,0)=x1;
x1=x4;
x4=S_pmaddwd(x4,x3);
x1=S_pmaddwd(x1,MV(0x28d95b0u,0));
x5=S_pmaddwd(x5,x3);
MV(ebp-0x70u,0)=x4;
x4=MV(ebp-0x40u,0);
x3=x4;
x4=S_pmaddwd(x4,MV(0x28d9550u,0));
x3=S_pmaddwd(x3,MV(0x28d94d0u,0));
MV(ebp-0x40u,0)=x4;
x4=x0;
x4=S_paddd(x4,MV(ebp-0x60u,0));
MV(ebp-0x150u,0)=x4;
x4=x1;
x4=S_paddd(x4,MV(ebp-0x140u,0));
MV(ebp-0x80u,0)=x4;
x4=x5;
x4=S_paddd(x4,MV(ebp-0xd0u,0));
MV(ebp-0xc0u,0)=x4;
x4=MV(ebp-0x70u,0);
x4=S_paddd(x4,MV(ebp-0x10u,0));
MV(ebp-0x90u,0)=x4;
x4=x2;
x4=S_paddd(x4,MV(ebp-0xb0u,0));
MV(ebp-0x120u,0)=x4;
x4=x3;
x4=S_paddd(x4,MV(ebp-0x20u,0));
MV(ebp-0x1c0u,0)=x4;
x4=x6;
x4=S_paddd(x4,x7);
x7=S_psubd(x7,x6);
MV(ebp-0x130u,0)=x4;
x4=MV(ebp-0x40u,0);
x4=S_paddd(x4,MV(ebp-0x30u,0));
x6=MV(0x3997820u,0);
MV(ebp-0x210u,0)=x4;
x4=MV(ebp-0x60u,0);
x4=S_psubd(x4,x0);
x0=MV(ebp-0x140u,0);
x0=S_psubd(x0,x1);
MV(ebp-0x60u,0)=x4;
MV(ebp-0x140u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_psubd(x0,MV(ebp-0x70u,0));
x1=MV(ebp-0xd0u,0);
MV(ebp-0x10u,0)=x0;
x1=S_psubd(x1,x5);
x0=MV(ebp-0xb0u,0);
x5=MV(ebp-0x80u,0);
x0=S_psubd(x0,x2);
x4=MV(ebp-0x90u,0);
x5=S_paddd(x5,x6);
MV(ebp-0xb0u,0)=x0;
x4=S_paddd(x4,x6);
x0=MV(ebp-0x20u,0);
x0=S_psubd(x0,x3);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_psubd(x0,MV(ebp-0x40u,0));
MV(ebp-0x30u,0)=x0;
x0=x6;
x0=S_paddd(x0,MV(ebp-0x150u,0));
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0xc0u,0);
x0=S_paddd(x0,x6);
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0x120u,0);
x5=S_psrad(x5,0xeull);
x0=S_paddd(x0,x6);
MV(ebp-0x120u,0)=x0;
x1=S_paddd(x1,x6);
x0=MV(ebp-0x130u,0);
MV(ebp-0x80u,0)=x5;
x0=S_paddd(x0,x6);
x5=MV(ebp-0xc0u,0);
x5=S_psrad(x5,0xeull);
MV(ebp-0x130u,0)=x0;
x0=MV(ebp-0x60u,0);
MV(ebp-0xc0u,0)=x5;
x0=S_paddd(x0,x6);
x5=MV(ebp-0x120u,0);
x5=S_psrad(x5,0xeull);
MV(ebp-0x60u,0)=x0;
x0=MV(ebp-0x140u,0);
MV(ebp-0x120u,0)=x5;
x0=S_paddd(x0,x6);
x5=MV(ebp-0x130u,0);
x5=S_psrad(x5,0xeull);
MV(ebp-0x140u,0)=x0;
x0=MV(ebp-0x10u,0);
MV(ebp-0x130u,0)=x5;
x0=S_paddd(x0,x6);
x5=MV(ebp-0x60u,0);
x5=S_psrad(x5,0xeull);
MV(ebp-0xd0u,0)=x1;
MV(ebp-0x60u,0)=x5;
x5=MV(ebp-0xd0u,0);
x5=S_psrad(x5,0xeull);
MV(ebp-0x10u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0xd0u,0)=x5;
x0=S_paddd(x0,x6);
x5=MV(ebp-0x10u,0);
x5=S_psrad(x5,0xeull);
x3=MV(ebp-0x1c0u,0);
MV(ebp-0x10u,0)=x5;
x3=S_paddd(x3,x6);
x2=MV(ebp-0x210u,0);
MV(ebp-0xb0u,0)=x0;
x2=S_paddd(x2,x6);
x5=MV(ebp-0xb0u,0);
x0=MV(0x3997820u,0);
x5=S_psrad(x5,0xeull);
x1=x0;
x6=MV(ebp-0x20u,0);
x1=S_paddd(x1,x7);
x7=MV(ebp-0x40u,0);
x6=S_paddd(x6,x0);
MV(ebp-0xb0u,0)=x5;
x5=MV(ebp-0xe0u,0);
x5=S_paddw(x5,MV(ebp-0x50u,0));
x0=S_paddd(x0,MV(ebp-0x30u,0));
MV(ebp-0x70u,0)=x5;
x5=MV(ebp-0xf0u,0);
x5=S_paddw(x5,MV(ebp-0x1e0u,0));
MV(ebp-0x170u,0)=x5;
x5=MV(ebp-0x110u,0);
x5=S_paddw(x5,MV(ebp-0x100u,0));
MV(ebp-0x200u,0)=x5;
x5=MV(ebp-0xa0u,0);
x5=S_paddw(x5,MV(ebp-0x1d0u,0));
MV(ebp-0x1f0u,0)=x5;
x5=MV(ebp-0x50u,0);
x5=S_psubw(x5,MV(ebp-0xe0u,0));
x7=S_psrad(x7,0xeull);
MV(ebp-0x50u,0)=x5;
x5=MV(ebp-0x1e0u,0);
x5=S_psubw(x5,MV(ebp-0xf0u,0));
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x140u,0);
x4=S_psrad(x4,0xeull);
x3=S_psrad(x3,0xeull);
MV(ebp-0x90u,0)=x4;
x2=S_psrad(x2,0xeull);
x7=S_psrad(x7,0xeull);
x6=S_psrad(x6,0xeull);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
x4=MV(ebp-0x1d0u,0);
x4=S_psubw(x4,MV(ebp-0xa0u,0));
MV(ebp-0x1d0u,0)=x4;
x4=MV(ebp-0x40u,0);
x4=S_packssdw(x4,MV(ebp-0x80u,0));
MV(ebp-0x1e0u,0)=x5;
x5=MV(ebp-0x100u,0);
x5=S_psubw(x5,MV(ebp-0x110u,0));
MV(ebp-0x40u,0)=x4;
x4=MV(ebp-0x120u,0);
x4=S_packssdw(x4,x3);
x3=MV(ebp-0x130u,0);
x3=S_packssdw(x3,x2);
x2=MV(ebp-0x60u,0);
x2=S_packssdw(x2,x7);
MV(ebp-0x100u,0)=x5;
x5=MV(ebp-0xc0u,0);
x5=S_packssdw(x5,MV(ebp-0x90u,0));
x1=S_packssdw(x1,x0);
MV(ebp-0x60u,0)=x2;
x0=MV(ebp-0x60u,0);
MV(ebp-0x130u,0)=x3;
x7=x0;
x3=MV(ebp-0xd0u,0);
x3=S_packssdw(x3,MV(ebp-0x10u,0));
x0=S_punpckhwd(x0,x3);
MV(ebp-0xc0u,0)=x5;
x5=MV(ebp-0x50u,0);
MV(ebp-0x120u,0)=x4;
x2=x5;
x2=S_punpcklwd(x2,MV(ebp-0x1e0u,0));
x5=S_punpckhwd(x5,MV(ebp-0x1e0u,0));
x4=MV(ebp-0xb0u,0);
x4=S_packssdw(x4,x6);
x6=MV(ebp-0x100u,0);
MV(ebp-0x60u,0)=x0;
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d94a0u,0));
x2=S_pmaddwd(x2,MV(0x28d9610u,0));
MV(ebp-0x50u,0)=x5;
x5=x6;
x6=S_punpckhwd(x6,MV(ebp-0x1d0u,0));
x5=S_punpcklwd(x5,MV(ebp-0x1d0u,0));
MV(ebp-0x100u,0)=x6;
x6=x4;
x6=S_punpcklwd(x6,x1);
x4=S_punpckhwd(x4,x1);
x1=MV(ebp-0x50u,0);
MV(ebp-0x30u,0)=x0;
x0=x1;
x1=S_pmaddwd(x1,MV(0x28d9610u,0));
x0=S_pmaddwd(x0,MV(0x28d94a0u,0));
MV(ebp-0xa0u,0)=x2;
x2=MV(ebp-0x100u,0);
x7=S_punpcklwd(x7,x3);
x3=MV(0x28d94a0u,0);
MV(ebp-0x50u,0)=x1;
x1=x2;
x2=S_pmaddwd(x2,x3);
x1=S_pmaddwd(x1,MV(0x28d9570u,0));
MV(ebp-0x20u,0)=x0;
x0=x5;
x0=S_pmaddwd(x0,MV(0x28d9570u,0));
x5=S_pmaddwd(x5,x3);
MV(ebp-0x100u,0)=x2;
x2=x7;
x7=S_pmaddwd(x7,MV(0x28d9610u,0));
x2=S_pmaddwd(x2,x3);
x3=MV(ebp-0x60u,0);
MV(ebp-0x10u,0)=x2;
x2=x3;
x2=S_pmaddwd(x2,MV(0x28d94a0u,0));
x3=S_pmaddwd(x3,MV(0x28d9610u,0));
MV(ebp-0x80u,0)=x2;
x2=x6;
x2=S_pmaddwd(x2,MV(0x28d9570u,0));
x6=S_pmaddwd(x6,MV(0x28d94a0u,0));
MV(ebp-0x60u,0)=x3;
x3=x4;
x3=S_pmaddwd(x3,MV(0x28d9570u,0));
x4=S_pmaddwd(x4,MV(0x28d94a0u,0));
MV(ebp-0xb0u,0)=x4;
x4=x0;
x4=S_paddd(x4,MV(ebp-0x30u,0));
MV(ebp-0x150u,0)=x4;
x4=x1;
x4=S_paddd(x4,MV(ebp-0x20u,0));
MV(ebp-0x90u,0)=x4;
x4=x5;
x4=S_paddd(x4,MV(ebp-0xa0u,0));
MV(ebp-0xf0u,0)=x4;
x4=MV(ebp-0x100u,0);
x4=S_paddd(x4,MV(ebp-0x50u,0));
MV(ebp-0x1c0u,0)=x4;
x4=MV(ebp-0x30u,0);
x4=S_psubd(x4,x0);
x0=MV(ebp-0x20u,0);
x0=S_psubd(x0,x1);
MV(ebp-0x30u,0)=x4;
x4=MV(ebp-0x10u,0);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0xa0u,0);
x0=S_psubd(x0,x5);
x1=MV(ebp-0x80u,0);
MV(ebp-0xa0u,0)=x0;
x5=x6;
x0=MV(ebp-0x50u,0);
x5=S_paddd(x5,x7);
x0=S_psubd(x0,MV(ebp-0x100u,0));
x7=S_psubd(x7,x6);
x6=MV(ebp-0x20u,0);
MV(ebp-0x50u,0)=x0;
x0=x2;
x0=S_paddd(x0,x4);
MV(ebp-0xe0u,0)=x5;
x5=MV(ebp-0xb0u,0);
x4=S_psubd(x4,x2);
x2=MV(ebp-0x60u,0);
x2=S_psubd(x2,MV(ebp-0xb0u,0));
x5=S_paddd(x5,MV(ebp-0x60u,0));
MV(ebp-0x210u,0)=x7;
x7=MV(0x3997820u,0);
MV(ebp-0x60u,0)=x2;
x6=S_paddd(x6,x7);
x2=x7;
MV(ebp-0x110u,0)=x0;
x2=S_paddd(x2,MV(ebp-0x150u,0));
x0=x3;
MV(ebp-0x10u,0)=x4;
x0=S_paddd(x0,x1);
x4=MV(ebp-0x30u,0);
x1=S_psubd(x1,x3);
x3=MV(ebp-0x90u,0);
x4=S_paddd(x4,x7);
MV(ebp-0x160u,0)=x2;
x3=S_paddd(x3,x7);
x2=MV(ebp-0xf0u,0);
x2=S_paddd(x2,x7);
MV(ebp-0x30u,0)=x4;
x4=MV(ebp-0xa0u,0);
MV(ebp-0xf0u,0)=x2;
x4=S_paddd(x4,x7);
x2=MV(ebp-0x1c0u,0);
x2=S_paddd(x2,x7);
x7=MV(ebp-0x50u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x50u,0)=x7;
x7=MV(ebp-0x110u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x110u,0)=x7;
x7=MV(0x3997820u,0);
x0=S_paddd(x0,x7);
x1=S_paddd(x1,x7);
MV(ebp-0x20u,0)=x0;
x5=S_paddd(x5,x7);
x0=MV(ebp-0xe0u,0);
x0=S_paddd(x0,x7);
MV(ebp-0x80u,0)=x1;
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_paddd(x0,x7);
MV(ebp-0x10u,0)=x0;
x3=S_psrad(x3,0xeull);
x1=x7;
x4=S_psrad(x4,0xeull);
MV(ebp-0x90u,0)=x3;
x3=MV(ebp-0xf0u,0);
x3=S_psrad(x3,0xeull);
MV(ebp-0xa0u,0)=x4;
MV(ebp-0xf0u,0)=x3;
x3=MV(ebp-0x30u,0);
x4=MV(ebp-0x20u,0);
x3=S_psrad(x3,0xeull);
x4=S_psrad(x4,0xeull);
MV(ebp-0x30u,0)=x3;
x3=MV(ebp-0x50u,0);
x3=S_psrad(x3,0xeull);
MV(ebp-0x20u,0)=x4;
x4=MV(ebp-0x70u,0);
MV(ebp-0x50u,0)=x3;
x3=MV(ebp-0x110u,0);
x3=S_psrad(x3,0xeull);
x2=S_psrad(x2,0xeull);
MV(ebp-0x110u,0)=x3;
x3=MV(ebp-0xe0u,0);
x3=S_psrad(x3,0xeull);
x7=MV(ebp-0x160u,0);
MV(ebp-0xe0u,0)=x3;
x3=MV(ebp-0x200u,0);
x3=S_paddw(x3,x4);
x0=MV(0x3997820u,0);
MV(ebp-0x290u,0)=x3;
x3=MV(ebp-0x1f0u,0);
x3=S_paddw(x3,MV(ebp-0x170u,0));
MV(ebp-0x220u,0)=x3;
x3=MV(ebp-0x170u,0);
x3=S_psubw(x3,MV(ebp-0x1f0u,0));
MV(ebp-0x170u,0)=x3;
x3=MV(ebp-0xf0u,0);
x3=S_packssdw(x3,x2);
x2=MV(ebp-0x30u,0);
x4=S_psubw(x4,MV(ebp-0x200u,0));
x6=S_psrad(x6,0xeull);
x1=S_paddd(x1,MV(ebp-0x210u,0));
x2=S_packssdw(x2,x6);
MV(ebp-0x30u,0)=x2;
x2=MV(ebp-0x120u,0);
x2=S_paddw(x2,MV(ebp-0x40u,0));
MV(ebp-0x280u,0)=x2;
x2=MV(ebp-0x130u,0);
x2=S_paddw(x2,MV(ebp-0xc0u,0));
x0=S_paddd(x0,MV(ebp-0x60u,0));
MV(ebp-0x230u,0)=x2;
x2=MV(ebp-0x40u,0);
x2=S_psubw(x2,MV(ebp-0x120u,0));
MV(ebp-0x40u,0)=x2;
x2=MV(ebp-0xc0u,0);
x2=S_psubw(x2,MV(ebp-0x130u,0));
x7=S_psrad(x7,0xeull);
MV(ebp-0xc0u,0)=x2;
x2=MV(ebp-0x110u,0);
x2=S_packssdw(x2,MV(ebp-0x20u,0));
MV(ebp-0x160u,0)=x7;
x7=MV(ebp-0x10u,0);
x7=S_psrad(x7,0xeull);
MV(ebp-0x110u,0)=x2;
x2=MV(ebp-0xe0u,0);
x5=S_psrad(x5,0xeull);
MV(ebp-0x70u,0)=x4;
x4=MV(ebp-0x160u,0);
x4=S_packssdw(x4,MV(ebp-0x90u,0));
MV(ebp-0x10u,0)=x7;
x7=MV(ebp-0x80u,0);
MV(ebp-0xf0u,0)=x3;
x3=MV(ebp-0xa0u,0);
x3=S_packssdw(x3,MV(ebp-0x50u,0));
x2=S_packssdw(x2,x5);
MV(ebp-0xe0u,0)=x2;
x2=MV(ebp-0x10u,0);
x7=S_psrad(x7,0xeull);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
MV(ebp-0x160u,0)=x4;
x4=MV(ebp-0x70u,0);
x1=S_packssdw(x1,x0);
x5=MV(ebp-0x30u,0);
x2=S_packssdw(x2,x7);
MV(ebp-0x10u,0)=x2;
x2=x4;
x0=MV(ebp-0x10u,0);
x2=S_punpcklwd(x2,MV(ebp-0x170u,0));
x7=x0;
x4=S_punpckhwd(x4,MV(ebp-0x170u,0));
x0=S_punpckhwd(x0,x1);
MV(ebp-0x10u,0)=x0;
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d9660u,0));
x2=S_pmaddwd(x2,MV(0x28d8830u,0));
MV(ebp-0x70u,0)=x4;
x4=x5;
x4=S_punpcklwd(x4,x3);
x7=S_punpcklwd(x7,x1);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0x70u,0);
x1=x0;
x5=S_punpckhwd(x5,x3);
x0=S_pmaddwd(x0,MV(0x28d8830u,0));
x3=MV(ebp-0x40u,0);
x1=S_pmaddwd(x1,MV(0x28d9660u,0));
x6=x3;
x3=S_punpckhwd(x3,MV(ebp-0xc0u,0));
x6=S_punpcklwd(x6,MV(ebp-0xc0u,0));
MV(ebp-0x70u,0)=x0;
MV(ebp-0x40u,0)=x3;
x3=x5;
x5=S_pmaddwd(x5,MV(0x28d9500u,0));
x0=MV(ebp-0x40u,0);
MV(ebp-0x210u,0)=x2;
x2=x4;
x4=S_pmaddwd(x4,MV(0x28d9500u,0));
MV(ebp-0x1c0u,0)=x1;
x1=MV(0x28d86d0u,0);
MV(ebp-0x30u,0)=x5;
x5=x0;
x0=S_pmaddwd(x0,MV(0x28d9500u,0));
MV(ebp-0x200u,0)=x4;
x4=x6;
x6=S_pmaddwd(x6,MV(0x28d9500u,0));
MV(ebp-0x20u,0)=x7;
x2=S_pmaddwd(x2,x1);
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0x20u,0);
x0=S_pmaddwd(x0,MV(0x28d8830u,0));
x3=S_pmaddwd(x3,x1);
x4=S_pmaddwd(x4,x1);
x5=S_pmaddwd(x5,x1);
x1=MV(ebp-0x10u,0);
MV(ebp-0x20u,0)=x0;
x0=MV(0x3997820u,0);
MV(ebp-0x1f0u,0)=x6;
x6=x7;
x7=x1;
MV(ebp-0x1b0u,0)=x0;
x1=S_pmaddwd(x1,MV(0x28d8830u,0));
x0=MV(0x3997820u,0);
x0=S_paddd(x0,MV(ebp-0x1c0u,0));
x6=S_pmaddwd(x6,MV(0x28d9660u,0));
x7=S_pmaddwd(x7,MV(0x28d9660u,0));
MV(ebp-0x10u,0)=x1;
x1=MV(ebp-0x1b0u,0);
x1=S_paddd(x1,MV(ebp-0x150u,0));
MV(ebp-0x80u,0)=x0;
MV(ebp-0x1b0u,0)=x1;
x1=MV(0x3997820u,0);
x0=x1;
x0=S_paddd(x0,MV(ebp-0x210u,0));
MV(ebp-0x90u,0)=x0;
x0=x1;
x0=S_paddd(x0,MV(ebp-0x70u,0));
MV(ebp-0x1a0u,0)=x0;
x0=x1;
x0=S_paddd(x0,x2);
MV(ebp-0x170u,0)=x0;
x0=x1;
x0=S_paddd(x0,x3);
x3=MV(0x3997820u,0);
MV(ebp-0x150u,0)=x0;
x2=x3;
x0=x1;
x2=S_paddd(x2,x6);
x0=S_paddd(x0,MV(ebp-0x200u,0));
x6=MV(0x3997820u,0);
x6=S_paddd(x6,MV(ebp-0x10u,0));
MV(ebp-0x190u,0)=x0;
x0=x1;
x0=S_paddd(x0,MV(ebp-0x30u,0));
MV(ebp-0x180u,0)=x0;
x0=x1;
x0=S_paddd(x0,x4);
x2=S_psrad(x2,0xeull);
x4=x1;
x0=S_psrad(x0,0xeull);
x1=S_paddd(x1,MV(ebp-0x1f0u,0));
x4=S_paddd(x4,x5);
MV(ebp-0x1c0u,0)=x1;
x5=x3;
x1=x3;
x5=S_paddd(x5,MV(ebp-0x40u,0));
x3=S_paddd(x3,MV(ebp-0x20u,0));
x1=S_paddd(x1,x7);
MV(ebp-0x20u,0)=x6;
x6=MV(ebp-0x1b0u,0);
x6=S_psrad(x6,0xeull);
x7=MV(ebp-0x190u,0);
MV(ebp-0x1b0u,0)=x6;
x6=MV(ebp-0x80u,0);
x6=S_psrad(x6,0xeull);
x7=S_psrad(x7,0xeull);
MV(ebp-0x80u,0)=x6;
x6=MV(ebp-0x90u,0);
x6=S_psrad(x6,0xeull);
MV(ebp-0x190u,0)=x7;
MV(ebp-0x90u,0)=x6;
x6=MV(ebp-0x1a0u,0);
x6=S_psrad(x6,0xeull);
x7=MV(ebp-0x180u,0);
MV(ebp-0x1a0u,0)=x6;
x6=MV(ebp-0x170u,0);
x6=S_psrad(x6,0xeull);
x4=S_psrad(x4,0xeull);
MV(ebp-0x170u,0)=x6;
x6=MV(ebp-0x150u,0);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0x20u,0);
x0=S_psrad(x0,0xeull);
x6=S_psrad(x6,0xeull);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x290u,0);
MV(eax,0)=x0;
x0=(V){0,0,0,0};
x0=S_psubw(x0,MV(ebp-0x280u,0));
MV(eax,16)=x0;
x0=MV(ebp-0x110u,0);
MV(eax,32)=x0;
x0=(V){0,0,0,0};
x0=S_psubw(x0,MV(ebp-0x160u,0));
MV(eax,48)=x0;
x0=MV(ebp-0x170u,0);
x0=S_packssdw(x0,x6);
MV(eax,64)=x0;
x0=MV(ebp-0x150u,0);
x0=S_packssdw(x0,x4);
x7=S_psrad(x7,0xeull);
MV(eax,96)=x0;
x0=MV(ebp-0x1b0u,0);
x0=S_packssdw(x0,MV(ebp-0x80u,0));
x1=S_psrad(x1,0xeull);
MV(ebp-0x180u,0)=x7;
x7=MV(ebp-0x1c0u,0);
x2=S_packssdw(x2,x1);
x7=S_psrad(x7,0xeull);
x5=S_psrad(x5,0xeull);
x3=S_psrad(x3,0xeull);
MV(eax,80)=x2;
MV(eax,112)=x0;
x0=MV(ebp-0x90u,0);
x1=(V){0,0,0,0};
x0=S_packssdw(x0,MV(ebp-0x1a0u,0));
x3=S_packssdw(x3,MV(ebp-0x20u,0));
x1=S_psubw(x1,MV(ebp-0x220u,0));
MV(eax,128)=x0;
x0=MV(ebp-0x190u,0);
x0=S_packssdw(x0,MV(ebp-0x180u,0));
MV(eax,176)=x0;
x0=(V){0,0,0,0};
x0=S_psubw(x0,MV(ebp-0xe0u,0));
MV(eax,160)=x3;
x3=MV(ebp-0xf0u,0);
MV(eax,208)=x0;
x0=MV(ebp-0x230u,0);
x7=S_packssdw(x7,x5);
MV(eax,144)=x7;
MV(eax,192)=x3;
MV(eax,224)=x0;
MV(eax,240)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2574370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2574370:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebx,8);
x1=(V){0,0,0,0};
x4=MV(0x28dd380u,0);
x7=MV(eax,16);
x7=S_paddw(x7,MV(eax,0));
x6=MV(eax,32);
x2=MV(eax,48);
x3=x6;
x5=MV(eax,0);
x5=S_punpcklwd(x5,MV(eax,16));
x6=S_punpcklwd(x6,x1);
x3=S_punpcklwd(x3,x2);
x2=S_punpcklwd(x2,x1);
MV(ebp-0x10u,0)=x7;
x0=MV(ebp-0x10u,0);
x0=S_punpcklwd(x0,x1);
MV(ebp-0x10u,0)=x0;
x0=x5;
x1=MV(ebp-0x10u,0);
x0=S_pmaddwd(x0,MV(0x28dd360u,0));
x5=S_pmaddwd(x5,MV(0x28dd3a0u,0));
x1=S_pmaddwd(x1,x4);
x7=MV(0x3997820u,0);
x2=S_pmaddwd(x2,x4);
MV(ebp-0x20u,0)=x3;
x3=S_pmaddwd(x3,MV(0x28dd390u,0));
MV(ebp-0x10u,0)=x1;
x1=MV(ebp-0x20u,0);
x1=S_pmaddwd(x1,MV(0x28dd370u,0));
x6=S_pmaddwd(x6,x4);
x3=S_paddd(x3,x0);
x0=MV(ebp-0x10u,0);
x0=S_psubd(x0,x2);
x2=x7;
MV(ebp-0x10u,0)=x0;
x2=S_paddd(x2,x3);
MV(ebp-0x20u,0)=x1;
x4=MV(ebp-0x20u,0);
x1=x6;
x1=S_pslld(x1,0x2ull);
x4=S_paddd(x4,x5);
x0=x4;
x2=S_psrad(x2,0xeull);
x0=S_psubd(x0,x3);
x1=S_psubd(x1,x6);
x1=S_paddd(x1,x0);
x4=S_paddd(x4,x7);
x0=MV(ebp-0x10u,0);
x1=S_paddd(x1,x7);
x0=S_paddd(x0,x7);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
x4=S_psrad(x4,0xeull);
x0=S_packssdw(x0,x1);
x2=S_packssdw(x2,x4);
x1=x2;
x2=S_punpckhwd(x2,x0);
x1=S_punpcklwd(x1,x0);
x0=x1;
x1=S_punpckhdq(x1,x2);
x0=S_punpckldq(x0,x2);
MV(eax,0)=x0;
MV(eax,32)=x1;
x0=S_punpckhqdq(x0,x0);
x1=S_punpckhqdq(x1,x1);
MV(eax,16)=x0;
MV(eax,48)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_25744b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L25744b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xe0u;
eax=M32(ebx,8);
x7=MV(eax,112);
x7=S_punpcklwd(x7,MV(eax,0));
x2=MV(eax,16);
MV(ebp-0x80u,0)=x7;
x7=MV(eax,112);
x7=S_punpckhwd(x7,MV(eax,0));
x3=MV(ebp-0x80u,0);
MV(ebp-0x90u,0)=x7;
x7=MV(eax,80);
x0=x7;
x7=S_punpckhwd(x7,MV(eax,32));
x0=S_punpcklwd(x0,MV(eax,32));
MV(ebp-0xa0u,0)=x0;
x0=MV(eax,48);
x1=x0;
MV(ebp-0x60u,0)=x7;
x0=S_punpckhwd(x0,MV(eax,64));
MV(ebp-0x40u,0)=x0;
x0=x2;
x0=S_punpcklwd(x0,MV(eax,96));
x2=S_punpckhwd(x2,MV(eax,96));
MV(ebp-0x50u,0)=x0;
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d9470u,0));
MV(ebp-0x70u,0)=x2;
x2=MV(ebp-0x90u,0);
x1=S_punpcklwd(x1,MV(eax,64));
x3=S_pmaddwd(x3,MV(0x28d95e0u,0));
MV(ebp-0x10u,0)=x0;
x0=x2;
x0=S_pmaddwd(x0,MV(0x28d9470u,0));
x2=S_pmaddwd(x2,MV(0x28d95e0u,0));
x6=MV(ebp-0x50u,0);
x5=MV(ebp-0x70u,0);
x4=x6;
x6=S_pmaddwd(x6,MV(0x28d96c0u,0));
MV(ebp-0xb0u,0)=x0;
MV(ebp-0x90u,0)=x2;
x2=MV(ebp-0xa0u,0);
x0=x2;
x4=S_pmaddwd(x4,MV(0x28d95a0u,0));
x0=S_pmaddwd(x0,MV(0x28d94c0u,0));
x2=S_pmaddwd(x2,MV(0x28d9630u,0));
x5=S_pmaddwd(x5,MV(0x28d95a0u,0));
MV(ebp-0x80u,0)=x3;
MV(ebp-0x50u,0)=x6;
MV(ebp-0x30u,0)=x0;
x0=x7;
x0=S_pmaddwd(x0,MV(0x28d94c0u,0));
x7=MV(ebp-0x40u,0);
x6=MV(ebp-0x70u,0);
x3=x7;
x3=S_pmaddwd(x3,MV(0x28d9520u,0));
x6=S_pmaddwd(x6,MV(0x28d96c0u,0));
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0x60u,0);
x0=S_pmaddwd(x0,MV(0x28d9630u,0));
x7=S_pmaddwd(x7,MV(0x28d9680u,0));
MV(ebp-0xa0u,0)=x2;
x2=x1;
x2=S_pmaddwd(x2,MV(0x28d9520u,0));
x1=S_pmaddwd(x1,MV(0x28d9680u,0));
MV(ebp-0x60u,0)=x0;
MV(ebp-0x70u,0)=x6;
MV(ebp-0x40u,0)=x7;
x0=x2;
x0=S_paddd(x0,MV(ebp-0x10u,0));
x0=S_paddd(x0,MV(0x3997820u,0));
x0=S_psrad(x0,0xeull);
MV(ebp-0xe0u,0)=x1;
MV(ebp-0x20u,0)=x0;
x0=x3;
x0=S_paddd(x0,MV(ebp-0xb0u,0));
x0=S_paddd(x0,MV(0x3997820u,0));
x6=MV(ebp-0x20u,0);
x0=S_psrad(x0,0xeull);
x6=S_packssdw(x6,x0);
MV(ebp-0x20u,0)=x6;
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
x1=S_paddd(x1,MV(ebp-0x80u,0));
x0=x7;
x0=S_paddd(x0,MV(ebp-0x90u,0));
x6=MV(0x3997820u,0);
x0=S_paddd(x0,x6);
x7=MV(ebp-0xc0u,0);
x0=S_psrad(x0,0xeull);
x1=S_paddd(x1,x6);
x1=S_psrad(x1,0xeull);
x1=S_packssdw(x1,x0);
x0=x5;
x0=S_paddd(x0,x7);
MV(ebp-0xd0u,0)=x1;
x0=S_paddd(x0,x6);
x1=x4;
x1=S_paddd(x1,MV(ebp-0x30u,0));
x7=S_psubd(x7,x5);
x0=S_psrad(x0,0xeull);
x1=S_paddd(x1,x6);
x1=S_psrad(x1,0xeull);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x70u,0);
x0=S_paddd(x0,MV(ebp-0x60u,0));
x0=S_paddd(x0,x6);
x0=S_psrad(x0,0xeull);
MV(ebp-0xc0u,0)=x1;
x1=MV(ebp-0x50u,0);
x1=S_paddd(x1,MV(ebp-0xa0u,0));
x1=S_paddd(x1,x6);
x1=S_psrad(x1,0xeull);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x10u,0);
x0=S_psubd(x0,x2);
x2=MV(0x3997820u,0);
x0=S_paddd(x0,x6);
x7=S_paddd(x7,x2);
x6=MV(ebp-0xb0u,0);
x6=S_psubd(x6,x3);
x0=S_psrad(x0,0xeull);
x6=S_paddd(x6,MV(0x3997820u,0));
x3=MV(ebp-0x80u,0);
x3=S_psubd(x3,MV(ebp-0xe0u,0));
x3=S_paddd(x3,MV(0x3997820u,0));
x6=S_psrad(x6,0xeull);
x3=S_psrad(x3,0xeull);
x0=S_packssdw(x0,x6);
x6=MV(ebp-0x30u,0);
MV(ebp-0x10u,0)=x0;
x6=S_psubd(x6,x4);
x4=MV(ebp-0xa0u,0);
x6=S_paddd(x6,x2);
x4=S_psubd(x4,MV(ebp-0x50u,0));
MV(eax,64)=x0;
x4=S_paddd(x4,x2);
x0=MV(ebp-0x90u,0);
x0=S_psubd(x0,MV(ebp-0x40u,0));
x0=S_paddd(x0,x2);
x4=S_psrad(x4,0xeull);
x0=S_psrad(x0,0xeull);
x6=S_psrad(x6,0xeull);
x3=S_packssdw(x3,x0);
x0=MV(ebp-0x60u,0);
x0=S_psubd(x0,MV(ebp-0x70u,0));
x0=S_paddd(x0,x2);
x7=S_psrad(x7,0xeull);
x0=S_psrad(x0,0xeull);
x2=x1;
x6=S_packssdw(x6,x7);
x4=S_packssdw(x4,x0);
x0=MV(ebp-0xd0u,0);
x2=S_paddw(x2,x0);
x0=S_psubw(x0,x1);
x1=MV(eax,64);
MV(ebp-0x50u,0)=x2;
x2=MV(ebp-0x20u,0);
x2=S_psubw(x2,MV(ebp-0xc0u,0));
MV(ebp-0xd0u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_punpcklwd(x0,x3);
MV(ebp-0x20u,0)=x2;
MV(ebp-0x10u,0)=x0;
x5=MV(0x28d94a0u,0);
x7=x0;
x1=S_punpckhwd(x1,x3);
x3=x6;
x6=S_punpckhwd(x6,x4);
x0=x1;
x1=S_pmaddwd(x1,MV(0x28d9610u,0));
x3=S_punpcklwd(x3,x4);
x4=MV(ebp-0x10u,0);
x4=S_pmaddwd(x4,MV(0x28d9610u,0));
x0=S_pmaddwd(x0,x5);
MV(ebp-0x30u,0)=x6;
x6=x3;
x2=MV(ebp-0x30u,0);
x6=S_pmaddwd(x6,MV(0x28d9570u,0));
x2=S_pmaddwd(x2,x5);
x3=S_pmaddwd(x3,x5);
x7=S_pmaddwd(x7,x5);
MV(ebp-0x10u,0)=x4;
x4=MV(ebp-0x30u,0);
x4=S_pmaddwd(x4,MV(0x28d9570u,0));
MV(ebp-0xe0u,0)=x0;
MV(ebp-0x30u,0)=x2;
x5=x7;
x2=MV(ebp-0x10u,0);
x5=S_psubd(x5,x6);
MV(ebp-0x60u,0)=x1;
x2=S_psubd(x2,x3);
x1=S_psubd(x1,MV(ebp-0x30u,0));
x0=S_psubd(x0,x4);
x4=S_paddd(x4,MV(ebp-0xe0u,0));
x6=S_paddd(x6,x7);
x7=MV(0x28d86d0u,0);
MV(ebp-0xb0u,0)=x3;
x3=MV(0x3997820u,0);
x0=S_paddd(x0,x3);
x1=S_paddd(x1,x3);
x0=S_psrad(x0,0xeull);
x5=S_paddd(x5,x3);
x1=S_psrad(x1,0xeull);
x2=S_paddd(x2,x3);
x5=S_psrad(x5,0xeull);
x2=S_psrad(x2,0xeull);
x5=S_packssdw(x5,x0);
x2=S_packssdw(x2,x1);
x1=MV(ebp-0x20u,0);
MV(ebp-0x40u,0)=x5;
x3=x1;
x0=MV(ebp-0x40u,0);
x1=S_punpckhwd(x1,MV(ebp-0xd0u,0));
x0=S_punpckhwd(x0,x2);
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0xc0u,0);
x3=S_punpcklwd(x3,MV(ebp-0xd0u,0));
x0=S_paddw(x0,MV(eax,0));
x5=S_punpcklwd(x5,x2);
x2=MV(0x3997820u,0);
x6=S_paddd(x6,x2);
MV(eax,0)=x0;
x4=S_paddd(x4,x2);
x6=S_psrad(x6,0xeull);
x0=(V){0,0,0,0};
x4=S_psrad(x4,0xeull);
MV(ebp-0x20u,0)=x1;
x1=x5;
x6=S_packssdw(x6,x4);
x4=MV(ebp-0x40u,0);
x0=S_psubw(x0,x6);
MV(eax,16)=x0;
x0=x4;
x1=S_pmaddwd(x1,x7);
x0=S_pmaddwd(x0,x7);
x1=S_paddd(x1,x2);
x0=S_paddd(x0,x2);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
x2=(V){0,0,0,0};
x1=S_packssdw(x1,x0);
MV(eax,32)=x1;
x1=x3;
x1=S_pmaddwd(x1,x7);
x6=MV(ebp-0x20u,0);
x1=S_paddd(x1,MV(0x3997820u,0));
x0=x6;
x0=S_pmaddwd(x0,x7);
x7=MV(0x3997820u,0);
x1=S_psrad(x1,0xeull);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
x0=S_paddd(x0,x7);
x0=S_psrad(x0,0xeull);
x1=S_packssdw(x1,x0);
x0=(V){0,0,0,0};
x2=S_psubw(x2,x1);
x1=MV(0x28d8830u,0);
x5=S_pmaddwd(x5,x1);
x4=S_pmaddwd(x4,x1);
x3=S_pmaddwd(x3,x1);
x6=S_pmaddwd(x6,x1);
x1=MV(ebp-0x30u,0);
x1=S_paddd(x1,MV(ebp-0x60u,0));
x5=S_paddd(x5,x7);
x4=S_paddd(x4,x7);
x5=S_psrad(x5,0xeull);
x4=S_psrad(x4,0xeull);
x3=S_paddd(x3,x7);
x6=S_paddd(x6,x7);
MV(eax,48)=x2;
x5=S_packssdw(x5,x4);
x1=S_paddd(x1,x7);
x0=S_psubw(x0,x5);
x3=S_psrad(x3,0xeull);
MV(eax,80)=x0;
x2=(V){0,0,0,0};
x0=MV(ebp-0xb0u,0);
x0=S_paddd(x0,MV(ebp-0x10u,0));
x2=S_psubw(x2,MV(ebp-0x50u,0));
x0=S_paddd(x0,x7);
x6=S_psrad(x6,0xeull);
x0=S_psrad(x0,0xeull);
x1=S_psrad(x1,0xeull);
x3=S_packssdw(x3,x6);
x0=S_packssdw(x0,x1);
MV(eax,64)=x3;
MV(eax,96)=x0;
MV(eax,112)=x2;
CP(0x2574a36)g_esp=esp;eax=f_2540980(0,0);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2574a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2574a60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xe0u;
eax=M32(ebx,8);
x0=MV(eax,0);
MV(ebp-0x70u,0)=x0;
x0=S_paddw(x0,MV(eax,240));
MV(ebp-0x50u,0)=x0;
x0=MV(eax,16);
x0=S_paddw(x0,MV(eax,224));
MV(ebp-0x60u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x80u,0)=x0;
x0=S_paddw(x0,MV(eax,208));
x4=MV(eax,192);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,48);
x0=S_paddw(x0,x4);
x3=MV(eax,176);
MV(ebp-0x30u,0)=x0;
x0=MV(eax,64);
x2=MV(eax,160);
MV(ebp-0x10u,0)=x0;
x0=S_paddw(x0,x3);
MV(ebp-0xb0u,0)=x0;
x0=MV(eax,80);
x0=S_paddw(x0,x2);
x5=MV(eax,112);
x7=MV(eax,112);
x1=MV(eax,144);
MV(ebp-0xd0u,0)=x0;
x0=MV(eax,96);
MV(ebp-0x20u,0)=x0;
x6=x0;
x0=MV(eax,128);
x6=S_paddw(x6,x1);
x7=S_psubw(x7,x0);
x5=S_paddw(x5,x0);
x0=MV(ebp-0x20u,0);
x0=S_psubw(x0,x1);
MV(ebp-0x40u,0)=x7;
MV(ebp-0x20u,0)=x0;
x7=x6;
x0=MV(eax,80);
x0=S_psubw(x0,x2);
x7=S_paddw(x7,MV(ebp-0x60u,0));
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0x10u,0);
x0=S_psubw(x0,x3);
x2=MV(ebp-0xb0u,0);
MV(ebp-0x10u,0)=x0;
x3=x5;
x0=MV(eax,48);
x0=S_psubw(x0,x4);
x1=MV(ebp-0xd0u,0);
MV(ebp-0xa0u,0)=x0;
x0=MV(ebp-0x80u,0);
x0=S_psubw(x0,MV(eax,208));
MV(ebp-0x80u,0)=x0;
x0=MV(eax,16);
x0=S_psubw(x0,MV(eax,224));
x3=S_paddw(x3,MV(ebp-0x50u,0));
x1=S_paddw(x1,MV(ebp-0x90u,0));
x4=MV(ebp-0x90u,0);
x4=S_psubw(x4,MV(ebp-0xd0u,0));
MV(ebp-0xc0u,0)=x0;
x0=MV(ebp-0x70u,0);
x0=S_psubw(x0,MV(eax,240));
MV(ebp-0x70u,0)=x0;
x0=MV(ebp-0x30u,0);
x2=S_paddw(x2,x0);
MV(ebp-0x90u,0)=x4;
x0=S_psubw(x0,MV(ebp-0xb0u,0));
MV(ebp-0x30u,0)=x0;
x0=MV(ebp-0x60u,0);
x0=S_psubw(x0,x6);
x6=x2;
MV(ebp-0x60u,0)=x0;
x6=S_paddw(x6,x3);
x0=MV(ebp-0x50u,0);
x0=S_psubw(x0,x5);
MV(ebp-0x50u,0)=x0;
x0=x1;
x0=S_paddw(x0,x7);
x3=S_psubw(x3,x2);
x7=S_psubw(x7,x1);
x5=x6;
x4=x7;
x4=S_punpcklwd(x4,x3);
x5=S_punpcklwd(x5,x0);
x1=x4;
x1=S_pmaddwd(x1,MV(0x28d8760u,0));
x4=S_pmaddwd(x4,MV(0x28d8650u,0));
x6=S_punpckhwd(x6,x0);
x7=S_punpckhwd(x7,x3);
x2=x6;
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x3=x5;
x3=S_pmaddwd(x3,MV(0x28d86d0u,0));
x0=x7;
x0=S_pmaddwd(x0,MV(0x28d8760u,0));
x1=S_paddd(x1,MV(0x3997820u,0));
x7=S_pmaddwd(x7,MV(0x28d8650u,0));
x2=S_paddd(x2,MV(0x3997820u,0));
x3=S_paddd(x3,MV(0x3997820u,0));
x0=S_paddd(x0,MV(0x3997820u,0));
x4=S_paddd(x4,MV(0x3997820u,0));
x7=S_paddd(x7,MV(0x3997820u,0));
x5=S_pmaddwd(x5,MV(0x28d8830u,0));
x6=S_pmaddwd(x6,MV(0x28d8830u,0));
x2=S_psrad(x2,0xeull);
x3=S_psrad(x3,0xeull);
x0=S_psrad(x0,0xeull);
x5=S_paddd(x5,MV(0x3997820u,0));
x6=S_paddd(x6,MV(0x3997820u,0));
x3=S_packssdw(x3,x2);
MV(eax,0)=x3;
x3=MV(ebp-0x90u,0);
x1=S_psrad(x1,0xeull);
x2=x3;
x2=S_punpcklwd(x2,MV(ebp-0x60u,0));
x3=S_punpckhwd(x3,MV(ebp-0x60u,0));
x1=S_packssdw(x1,x0);
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d9500u,0));
x3=S_pmaddwd(x3,MV(0x28d86d0u,0));
MV(eax,64)=x1;
x1=x2;
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x1=S_pmaddwd(x1,MV(0x28d9500u,0));
x4=S_psrad(x4,0xeull);
x7=S_psrad(x7,0xeull);
x6=S_psrad(x6,0xeull);
x4=S_packssdw(x4,x7);
MV(eax,192)=x4;
x4=MV(0x3997820u,0);
x2=S_paddd(x2,x4);
x5=S_psrad(x5,0xeull);
x0=S_paddd(x0,x4);
x2=S_psrad(x2,0xeull);
x3=S_paddd(x3,x4);
x0=S_psrad(x0,0xeull);
x1=S_paddd(x1,x4);
x3=S_psrad(x3,0xeull);
x5=S_packssdw(x5,x6);
x2=S_packssdw(x2,x3);
x3=MV(ebp-0x30u,0);
x1=S_psrad(x1,0xeull);
MV(eax,128)=x5;
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x50u,0);
x6=x1;
x6=S_paddw(x6,x3);
x0=S_psubw(x0,x2);
x2=S_paddw(x2,MV(ebp-0x50u,0));
x5=x6;
x3=S_psubw(x3,x1);
x5=S_punpcklwd(x5,x2);
x6=S_punpckhwd(x6,x2);
x4=x3;
x3=S_punpckhwd(x3,x0);
x2=x5;
x2=S_pmaddwd(x2,MV(0x28d87b0u,0));
x4=S_punpcklwd(x4,x0);
MV(ebp-0x30u,0)=x3;
x5=S_pmaddwd(x5,MV(0x28d8600u,0));
x3=x4;
x4=S_pmaddwd(x4,MV(0x28d8720u,0));
x0=x6;
x3=S_pmaddwd(x3,MV(0x28d8690u,0));
x0=S_pmaddwd(x0,MV(0x28d87b0u,0));
x6=S_pmaddwd(x6,MV(0x28d8600u,0));
x1=MV(ebp-0x30u,0);
x1=S_pmaddwd(x1,MV(0x28d8690u,0));
x7=MV(0x3997820u,0);
x5=S_paddd(x5,MV(0x3997820u,0));
x4=S_paddd(x4,x7);
x6=S_paddd(x6,MV(0x3997820u,0));
x3=S_paddd(x3,x7);
MV(ebp-0xb0u,0)=x2;
x0=S_paddd(x0,x7);
x2=MV(ebp-0x30u,0);
x1=S_paddd(x1,x7);
x2=S_pmaddwd(x2,MV(0x28d8720u,0));
x1=S_psrad(x1,0xeull);
x5=S_psrad(x5,0xeull);
x6=S_psrad(x6,0xeull);
x3=S_psrad(x3,0xeull);
MV(ebp-0x30u,0)=x2;
x2=MV(ebp-0xb0u,0);
x2=S_paddd(x2,x7);
x3=S_packssdw(x3,x1);
x7=MV(ebp-0x30u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
x1=MV(ebp-0x10u,0);
x5=S_packssdw(x5,x6);
x4=S_psrad(x4,0xeull);
x7=S_psrad(x7,0xeull);
MV(eax,224)=x5;
x5=MV(ebp-0xe0u,0);
x4=S_packssdw(x4,x7);
x6=x5;
x5=S_punpckhwd(x5,MV(ebp-0x80u,0));
x7=x1;
x1=S_punpckhwd(x1,MV(ebp-0xa0u,0));
x7=S_punpcklwd(x7,MV(ebp-0xa0u,0));
x6=S_punpcklwd(x6,MV(ebp-0x80u,0));
MV(ebp-0x10u,0)=x1;
x1=x5;
MV(eax,96)=x4;
x4=MV(0x28d9500u,0);
x1=S_pmaddwd(x1,x4);
x2=S_psrad(x2,0xeull);
x0=S_psrad(x0,0xeull);
MV(eax,160)=x3;
x3=x6;
x2=S_packssdw(x2,x0);
x0=MV(ebp-0x10u,0);
MV(eax,32)=x2;
x2=x7;
x3=S_pmaddwd(x3,x4);
x2=S_pmaddwd(x2,x4);
x0=S_pmaddwd(x0,x4);
x4=MV(0x28d86d0u,0);
MV(ebp-0xa0u,0)=x1;
x1=MV(ebp-0x10u,0);
x1=S_pmaddwd(x1,x4);
x7=S_pmaddwd(x7,x4);
x6=S_pmaddwd(x6,x4);
x5=S_pmaddwd(x5,x4);
x4=MV(0x3997820u,0);
MV(ebp-0x10u,0)=x1;
x3=S_paddd(x3,x4);
x1=MV(ebp-0xa0u,0);
x2=S_paddd(x2,x4);
x6=S_paddd(x6,MV(0x3997820u,0));
x1=S_paddd(x1,x4);
x5=S_paddd(x5,MV(0x3997820u,0));
x0=S_paddd(x0,x4);
x7=S_paddd(x7,x4);
x3=S_psrad(x3,0xeull);
x4=MV(ebp-0x10u,0);
x4=S_paddd(x4,MV(0x3997820u,0));
x1=S_psrad(x1,0xeull);
x2=S_psrad(x2,0xeull);
x0=S_psrad(x0,0xeull);
x2=S_packssdw(x2,x0);
x3=S_packssdw(x3,x1);
x0=x2;
x1=MV(ebp-0x40u,0);
x0=S_paddw(x0,x1);
x4=S_psrad(x4,0xeull);
MV(ebp-0x10u,0)=x0;
x1=S_psubw(x1,x2);
x0=MV(ebp-0x20u,0);
x7=S_psrad(x7,0xeull);
x6=S_psrad(x6,0xeull);
x7=S_packssdw(x7,x4);
x4=x3;
x4=S_paddw(x4,x0);
x5=S_psrad(x5,0xeull);
x0=S_psubw(x0,x3);
MV(ebp-0x40u,0)=x1;
x6=S_packssdw(x6,x5);
x5=MV(ebp-0x70u,0);
MV(ebp-0x20u,0)=x0;
x5=S_psubw(x5,x7);
x7=S_paddw(x7,MV(ebp-0x70u,0));
x0=MV(ebp-0xc0u,0);
x1=MV(ebp-0x20u,0);
x0=S_psubw(x0,x6);
x6=S_paddw(x6,MV(ebp-0xc0u,0));
MV(ebp-0xc0u,0)=x7;
x7=x4;
x4=S_punpckhwd(x4,x6);
x7=S_punpcklwd(x7,x6);
x6=x1;
x1=S_punpckhwd(x1,x0);
x2=x7;
x2=S_pmaddwd(x2,MV(0x28d8650u,0));
x7=S_pmaddwd(x7,MV(0x28d8760u,0));
x6=S_punpcklwd(x6,x0);
MV(ebp-0x20u,0)=x1;
x3=x6;
x0=MV(ebp-0x20u,0);
x1=x4;
x0=S_pmaddwd(x0,MV(0x28d8760u,0));
x4=S_pmaddwd(x4,MV(0x28d8760u,0));
x1=S_pmaddwd(x1,MV(0x28d8650u,0));
x3=S_pmaddwd(x3,MV(0x28d8760u,0));
x2=S_paddd(x2,MV(0x3997820u,0));
x0=S_paddd(x0,MV(0x3997820u,0));
x4=S_paddd(x4,MV(0x3997820u,0));
x1=S_paddd(x1,MV(0x3997820u,0));
x3=S_paddd(x3,MV(0x3997820u,0));
x7=S_paddd(x7,MV(0x3997820u,0));
x6=S_pmaddwd(x6,MV(0x28d8850u,0));
MV(ebp-0xa0u,0)=x5;
x5=MV(ebp-0x20u,0);
x5=S_pmaddwd(x5,MV(0x28d8850u,0));
x0=S_psrad(x0,0xeull);
x6=S_paddd(x6,MV(0x3997820u,0));
x2=S_psrad(x2,0xeull);
x4=S_psrad(x4,0xeull);
x5=S_paddd(x5,MV(0x3997820u,0));
x1=S_psrad(x1,0xeull);
x3=S_psrad(x3,0xeull);
x2=S_packssdw(x2,x1);
x3=S_packssdw(x3,x0);
x0=MV(ebp-0x10u,0);
x7=S_psrad(x7,0xeull);
x5=S_psrad(x5,0xeull);
x7=S_packssdw(x7,x4);
x4=x2;
x4=S_paddw(x4,x0);
x6=S_psrad(x6,0xeull);
x0=S_psubw(x0,x2);
MV(ebp-0x20u,0)=x5;
x6=S_packssdw(x6,MV(ebp-0x20u,0));
x2=x3;
MV(ebp-0x10u,0)=x0;
x0=MV(ebp-0x40u,0);
x2=S_paddw(x2,x0);
MV(ebp-0x30u,0)=x4;
x0=S_psubw(x0,x3);
MV(ebp-0x20u,0)=x2;
MV(ebp-0x40u,0)=x0;
x0=MV(ebp-0xc0u,0);
x0=S_psubw(x0,x7);
x5=MV(ebp-0x30u,0);
x7=S_paddw(x7,MV(ebp-0xc0u,0));
x1=MV(ebp-0xa0u,0);
x4=S_punpcklwd(x4,x7);
x1=S_psubw(x1,x6);
x6=S_paddw(x6,MV(ebp-0xa0u,0));
x5=S_punpckhwd(x5,x7);
x7=MV(ebp-0x10u,0);
x3=x7;
x2=S_punpcklwd(x2,x6);
x7=S_punpckhwd(x7,x0);
MV(ebp-0x10u,0)=x7;
x7=x4;
x7=S_pmaddwd(x7,MV(0x28d87d0u,0));
x3=S_punpcklwd(x3,x0);
x0=MV(ebp-0x20u,0);
x0=S_punpckhwd(x0,x6);
x6=MV(ebp-0x40u,0);
MV(ebp-0x90u,0)=x7;
MV(ebp-0x20u,0)=x0;
x0=x6;
x0=S_punpcklwd(x0,x1);
MV(ebp-0x70u,0)=x0;
x7=MV(ebp-0x70u,0);
x7=S_pmaddwd(x7,MV(0x28d8790u,0));
x6=S_punpckhwd(x6,x1);
x1=MV(ebp-0x20u,0);
MV(ebp-0x40u,0)=x6;
x6=x3;
MV(ebp-0x60u,0)=x4;
x4=x2;
MV(ebp-0x70u,0)=x7;
x7=MV(ebp-0x40u,0);
x7=S_pmaddwd(x7,MV(0x28d8790u,0));
MV(ebp-0x80u,0)=x2;
x2=x0;
x0=MV(ebp-0x40u,0);
MV(ebp-0x50u,0)=x3;
x3=MV(ebp-0x10u,0);
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x80u,0);
x7=S_pmaddwd(x7,MV(0x28d8670u,0));
x6=S_pmaddwd(x6,MV(0x28d86b0u,0));
x3=S_pmaddwd(x3,MV(0x28d86b0u,0));
x4=S_pmaddwd(x4,MV(0x28d8740u,0));
x1=S_pmaddwd(x1,MV(0x28d8740u,0));
MV(ebp-0x80u,0)=x7;
x7=MV(ebp-0x20u,0);
x7=S_pmaddwd(x7,MV(0x28d8670u,0));
x2=S_pmaddwd(x2,MV(0x28d8620u,0));
x0=S_pmaddwd(x0,MV(0x28d8620u,0));
MV(ebp-0x30u,0)=x5;
x5=S_pmaddwd(x5,MV(0x28d87d0u,0));
MV(ebp-0x20u,0)=x7;
x7=MV(ebp-0x50u,0);
x7=S_pmaddwd(x7,MV(0x28d8700u,0));
MV(ebp-0x50u,0)=x7;
x7=MV(ebp-0x10u,0);
x7=S_pmaddwd(x7,MV(0x28d8700u,0));
MV(ebp-0x10u,0)=x7;
x7=MV(ebp-0x60u,0);
x7=S_pmaddwd(x7,MV(0x28d85e0u,0));
MV(ebp-0x60u,0)=x7;
x7=MV(ebp-0x30u,0);
x7=S_pmaddwd(x7,MV(0x28d85e0u,0));
MV(ebp-0x30u,0)=x7;
x7=MV(ebp-0x90u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x90u,0)=x7;
x7=MV(0x3997820u,0);
x5=S_paddd(x5,x7);
x6=S_paddd(x6,x7);
x3=S_paddd(x3,x7);
x4=S_paddd(x4,x7);
x1=S_paddd(x1,x7);
x2=S_paddd(x2,x7);
x0=S_paddd(x0,x7);
x7=MV(ebp-0x70u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x70u,0)=x7;
x7=MV(ebp-0x40u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x80u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x80u,0)=x7;
x7=MV(ebp-0x20u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x20u,0)=x7;
x7=MV(ebp-0x50u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x50u,0)=x7;
x7=MV(ebp-0x10u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x10u,0)=x7;
x7=MV(ebp-0x60u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x60u,0)=x7;
x7=MV(ebp-0x30u,0);
x7=S_paddd(x7,MV(0x3997820u,0));
MV(ebp-0x30u,0)=x7;
x7=MV(ebp-0x90u,0);
x7=S_psrad(x7,0xeull);
x0=S_psrad(x0,0xeull);
MV(ebp-0x90u,0)=x7;
x7=MV(ebp-0x70u,0);
x7=S_psrad(x7,0xeull);
x2=S_psrad(x2,0xeull);
MV(ebp-0x70u,0)=x7;
x7=MV(ebp-0x40u,0);
x7=S_psrad(x7,0xeull);
x2=S_packssdw(x2,x0);
MV(ebp-0x40u,0)=x7;
x7=MV(ebp-0x80u,0);
x0=MV(ebp-0x70u,0);
x0=S_packssdw(x0,MV(ebp-0x40u,0));
x7=S_psrad(x7,0xeull);
MV(eax,48)=x0;
MV(ebp-0x80u,0)=x7;
x7=MV(ebp-0x20u,0);
x0=MV(ebp-0x80u,0);
x7=S_psrad(x7,0xeull);
x5=S_psrad(x5,0xeull);
MV(ebp-0x20u,0)=x7;
x7=MV(ebp-0x50u,0);
x0=S_packssdw(x0,MV(ebp-0x20u,0));
x7=S_psrad(x7,0xeull);
MV(eax,176)=x0;
MV(ebp-0x50u,0)=x7;
x7=MV(ebp-0x10u,0);
x0=MV(ebp-0x50u,0);
x7=S_psrad(x7,0xeull);
x6=S_psrad(x6,0xeull);
MV(ebp-0x10u,0)=x7;
x7=MV(ebp-0x60u,0);
x0=S_packssdw(x0,MV(ebp-0x10u,0));
x7=S_psrad(x7,0xeull);
MV(eax,112)=x0;
MV(ebp-0x60u,0)=x7;
x7=MV(ebp-0x30u,0);
x0=MV(ebp-0x60u,0);
x7=S_psrad(x7,0xeull);
x3=S_psrad(x3,0xeull);
MV(ebp-0x30u,0)=x7;
x7=MV(ebp-0x90u,0);
x0=S_packssdw(x0,MV(ebp-0x30u,0));
x4=S_psrad(x4,0xeull);
x1=S_psrad(x1,0xeull);
x7=S_packssdw(x7,x5);
x6=S_packssdw(x6,x3);
x4=S_packssdw(x4,x1);
MV(eax,16)=x7;
MV(eax,144)=x6;
MV(eax,80)=x4;
MV(eax,208)=x2;
MV(eax,240)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2575410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L2575410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x1=MV(0x3997820u,0);
x3=x1;
x0=MV(eax,48);
x0=S_punpcklwd(x0,MV(eax,32));
x5=MV(eax,0);
x4=x0;
x5=S_punpcklwd(x5,MV(eax,16));
x4=S_paddw(x4,x5);
x5=S_psubw(x5,x0);
x0=x4;
x2=x5;
x0=S_pmaddwd(x0,MV(0x28d86d0u,0));
x4=S_pmaddwd(x4,MV(0x28d8830u,0));
x2=S_pmaddwd(x2,MV(0x28d94a0u,0));
x5=S_pmaddwd(x5,MV(0x28d9610u,0));
x3=S_paddd(x3,x0);
x4=S_paddd(x4,x1);
x3=S_psrad(x3,0xeull);
x2=S_paddd(x2,x1);
x4=S_psrad(x4,0xeull);
x5=S_paddd(x5,x1);
x2=S_psrad(x2,0xeull);
x5=S_psrad(x5,0xeull);
x3=S_packssdw(x3,x4);
x2=S_packssdw(x2,x5);
x1=x3;
x1=S_punpcklwd(x1,x2);
x0=x1;
x3=S_punpckhwd(x3,x2);
x0=S_punpckldq(x0,x3);
x1=S_punpckhdq(x1,x3);
MV(eax,0)=x0;
MV(eax,32)=x1;
x0=S_punpckhqdq(x0,x0);
x1=S_punpckhqdq(x1,x1);
MV(eax,16)=x0;
MV(eax,48)=x1;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_25754c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L25754c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x50u;
eax=M32(ebx,8);
x0=MV(eax,0);
MV(ebp-0x40u,0)=x0;
x6=x0;
x0=MV(eax,16);
x0=S_paddw(x0,MV(eax,96));
x2=MV(eax,48);
MV(ebp-0x10u,0)=x0;
x0=MV(eax,32);
x6=S_paddw(x6,MV(eax,112));
x4=x0;
x4=S_paddw(x4,MV(eax,80));
x1=MV(ebp-0x10u,0);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x20u,0);
x0=S_psubw(x0,MV(eax,80));
MV(ebp-0x20u,0)=x0;
x0=MV(eax,16);
x0=S_psubw(x0,MV(eax,96));
MV(ebp-0x50u,0)=x0;
x0=MV(ebp-0x40u,0);
x0=S_psubw(x0,MV(eax,112));
MV(ebp-0x30u,0)=x2;
x2=S_paddw(x2,MV(eax,64));
x7=MV(ebp-0x30u,0);
x5=x2;
x7=S_psubw(x7,MV(eax,64));
x5=S_paddw(x5,x6);
MV(ebp-0x40u,0)=x0;
x6=S_psubw(x6,x2);
x0=x4;
MV(ebp-0x30u,0)=x7;
x0=S_paddw(x0,x1);
x7=MV(0x3997820u,0);
x1=S_psubw(x1,x4);
x2=x5;
x2=S_punpcklwd(x2,x0);
x5=S_punpckhwd(x5,x0);
MV(ebp-0x10u,0)=x1;
x0=x5;
x0=S_pmaddwd(x0,MV(0x28d86d0u,0));
x1=x2;
x1=S_pmaddwd(x1,MV(0x28d86d0u,0));
x4=MV(ebp-0x10u,0);
x3=x4;
x4=S_punpckhwd(x4,x6);
x3=S_punpcklwd(x3,x6);
x0=S_paddd(x0,MV(0x3997820u,0));
x1=S_paddd(x1,MV(0x3997820u,0));
x6=MV(0x28d8830u,0);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
x2=S_pmaddwd(x2,x6);
x1=S_packssdw(x1,x0);
x0=x4;
x4=S_pmaddwd(x4,MV(0x28d8650u,0));
x0=S_pmaddwd(x0,MV(0x28d8760u,0));
MV(eax,0)=x1;
x1=x3;
x3=S_pmaddwd(x3,MV(0x28d8650u,0));
x2=S_paddd(x2,x7);
x1=S_pmaddwd(x1,MV(0x28d8760u,0));
x5=S_pmaddwd(x5,x6);
x4=S_paddd(x4,x7);
x0=S_paddd(x0,x7);
x4=S_psrad(x4,0xeull);
x0=S_psrad(x0,0xeull);
x3=S_paddd(x3,x7);
x2=S_psrad(x2,0xeull);
x1=S_paddd(x1,MV(0x3997820u,0));
x5=S_paddd(x5,x7);
x3=S_psrad(x3,0xeull);
x1=S_psrad(x1,0xeull);
x5=S_psrad(x5,0xeull);
x3=S_packssdw(x3,x4);
x1=S_packssdw(x1,x0);
x2=S_packssdw(x2,x5);
MV(eax,96)=x3;
x3=MV(ebp-0x50u,0);
MV(eax,32)=x1;
MV(eax,64)=x2;
x5=MV(ebp-0x30u,0);
x1=x3;
x1=S_punpcklwd(x1,MV(ebp-0x20u,0));
x3=S_punpckhwd(x3,MV(ebp-0x20u,0));
x2=x1;
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x0=x3;
x3=S_pmaddwd(x3,MV(0x28d86d0u,0));
x1=S_pmaddwd(x1,x6);
x0=S_pmaddwd(x0,x6);
esp-=4;M32(esp,0)=eax;
x2=S_paddd(x2,x7);
x3=S_paddd(x3,x7);
x2=S_psrad(x2,0xeull);
x1=S_paddd(x1,x7);
x3=S_psrad(x3,0xeull);
x0=S_paddd(x0,x7);
x1=S_psrad(x1,0xeull);
x0=S_psrad(x0,0xeull);
x2=S_packssdw(x2,x3);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x40u,0);
x4=x1;
x0=S_psubw(x0,x2);
x4=S_paddw(x4,x5);
x2=S_paddw(x2,MV(ebp-0x40u,0));
x5=S_psubw(x5,x1);
x3=x4;
x4=S_punpckhwd(x4,x2);
x3=S_punpcklwd(x3,x2);
x2=x5;
x2=S_punpcklwd(x2,x0);
x1=x3;
x1=S_pmaddwd(x1,MV(0x28d87b0u,0));
x3=S_pmaddwd(x3,MV(0x28d8600u,0));
x5=S_punpckhwd(x5,x0);
x0=x4;
x0=S_pmaddwd(x0,MV(0x28d87b0u,0));
x4=S_pmaddwd(x4,MV(0x28d8600u,0));
x1=S_paddd(x1,x7);
x1=S_psrad(x1,0xeull);
x3=S_paddd(x3,x7);
x3=S_psrad(x3,0xeull);
x0=S_paddd(x0,x7);
x0=S_psrad(x0,0xeull);
x4=S_paddd(x4,x7);
x4=S_psrad(x4,0xeull);
x1=S_packssdw(x1,x0);
x0=x5;
x0=S_pmaddwd(x0,MV(0x28d8720u,0));
x5=S_pmaddwd(x5,MV(0x28d8690u,0));
MV(eax,16)=x1;
x1=x2;
x1=S_pmaddwd(x1,MV(0x28d8720u,0));
x2=S_pmaddwd(x2,MV(0x28d8690u,0));
x0=S_paddd(x0,x7);
x3=S_packssdw(x3,x4);
x5=S_paddd(x5,x7);
x0=S_psrad(x0,0xeull);
x5=S_psrad(x5,0xeull);
x1=S_paddd(x1,x7);
MV(eax,112)=x3;
x2=S_paddd(x2,x7);
x1=S_psrad(x1,0xeull);
x2=S_psrad(x2,0xeull);
x1=S_packssdw(x1,x0);
x2=S_packssdw(x2,x5);
esp-=4;M32(esp,0)=eax;
MV(eax,48)=x1;
MV(eax,80)=x2;
CP(0x257578e)g_esp=esp;eax=f_2540980(0,0);esp+=4;
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_25757a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25757a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x25757b7)g_esp=esp;eax=f_2575870(0,0);esp+=4;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=edi+edi;
eax=(esi+128);
esp-=4;M32(esp,0)=eax;
eax=(ebx+edi*8);
esp-=4;M32(esp,0)=eax;
CP(0x25757cc)g_esp=esp;eax=f_2575870(0,0);esp+=4;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,16);
ebx=ebx+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x25757dc)g_esp=esp;eax=f_2575870(0,0);esp+=4;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(esi+128);
esp-=4;M32(esp,0)=eax;
eax=(ebx+edi*8);
esp-=4;M32(esp,0)=eax;
CP(0x25757ef)g_esp=esp;eax=f_2575870(0,0);esp+=4;
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2575800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L2575800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
eax=M32(ebp,16);
x3=v_q(M64(ecx,0));
MV(edx,0)=x3;
x2=v_q(M64(ecx+eax*2,0));
MV(edx,16)=x2;
x1=v_q(M64(ecx+eax*4,0));
eax=(eax+eax*2);
MV(edx,32)=x1;
x0=v_q(M64(ecx+eax*2,0));
x0=S_psllw(x0,0x4ull);
x3=S_psllw(x3,0x4ull);
MV(edx,48)=x0;
x0=MV(0x28d85c0u,0);
x0=S_pcmpeqw(x0,x3);
x2=S_psllw(x2,0x4ull);
x0=S_paddw(x0,x3);
x1=S_psllw(x1,0x4ull);
x0=S_paddw(x0,MV(0x39939a0u,0));
MV(edx,16)=x2;
MV(edx,32)=x1;
MV(edx,0)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2575870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L2575870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x7=MV(edx,0);
eax=(ecx+ecx*2);
MV(esi,0)=x7;
x6=MV(edx+ecx*2,0);
MV(esi,16)=x6;
x5=MV(edx+ecx*4,0);
MV(esi,32)=x5;
x4=MV(edx+eax*2,0);
eax=(ecx+ecx*4);
MV(esi,48)=x4;
x3=MV(edx+ecx*8,0);
MV(esi,64)=x3;
x2=MV(edx+eax*2,0);
eax=(ecx+ecx*2);
MV(esi,80)=x2;
x1=MV(edx+eax*4,0);
eax=(ecx*8);
eax=eax-ecx;
MV(esi,96)=x1;
x7=S_psllw(x7,0x2ull);
x6=S_psllw(x6,0x2ull);
x5=S_psllw(x5,0x2ull);
x0=MV(edx+eax*2,0);
x4=S_psllw(x4,0x2ull);
x3=S_psllw(x3,0x2ull);
x2=S_psllw(x2,0x2ull);
x1=S_psllw(x1,0x2ull);
x0=S_psllw(x0,0x2ull);
MV(esi,0)=x7;
MV(esi,16)=x6;
MV(esi,32)=x5;
MV(esi,48)=x4;
MV(esi,64)=x3;
MV(esi,80)=x2;
MV(esi,96)=x1;
MV(esi,112)=x0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2575920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2575920:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa0u;
eax=M32(ebx,8);
ecx=M32(ebx,12);
x1=MV(eax,0);
x2=MV(eax,16);
x0=x1;
x3=MV(eax,32);
x4=MV(eax,48);
x0=S_psraw(x0,0xfull);
x5=MV(eax,64);
MV(ebp-0x30u,0)=x0;
x0=x2;
x6=MV(eax,80);
x0=S_psraw(x0,0xfull);
x7=MV(eax,96);
MV(ebp-0x40u,0)=x0;
x0=x3;
x0=S_psraw(x0,0xfull);
MV(ebp-0x10u,0)=x1;
MV(ebp-0x50u,0)=x0;
x0=x4;
x0=S_psraw(x0,0xfull);
MV(ebp-0x60u,0)=x0;
x0=x5;
x0=S_psraw(x0,0xfull);
MV(ebp-0x70u,0)=x0;
x0=x6;
x0=S_psraw(x0,0xfull);
MV(ebp-0x80u,0)=x0;
x0=x7;
x0=S_psraw(x0,0xfull);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,112);
MV(ebp-0x20u,0)=x0;
x1=x0;
x1=S_psraw(x1,0xfull);
MV(ebp-0xa0u,0)=x1;
x1=MV(ebp-0x10u,0);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2575a13;}
L25759d8:;
x0=MV(0x39978e0u,0);
x1=S_paddw(x1,x0);
x2=S_paddw(x2,x0);
MV(ebp-0x10u,0)=x1;
x3=S_paddw(x3,x0);
x1=MV(ebp-0x20u,0);
x4=S_paddw(x4,x0);
x1=S_paddw(x1,x0);
x5=S_paddw(x5,x0);
MV(ebp-0x20u,0)=x1;
x6=S_paddw(x6,x0);
x1=MV(ebp-0x10u,0);
x7=S_paddw(x7,x0);
x0=MV(ebp-0x20u,0);
L2575a13:;
x1=S_psubw(x1,MV(ebp-0x30u,0));
x2=S_psubw(x2,MV(ebp-0x40u,0));
x3=S_psubw(x3,MV(ebp-0x50u,0));
x4=S_psubw(x4,MV(ebp-0x60u,0));
x5=S_psubw(x5,MV(ebp-0x70u,0));
x6=S_psubw(x6,MV(ebp-0x80u,0));
x7=S_psubw(x7,MV(ebp-0x90u,0));
x0=S_psubw(x0,MV(ebp-0xa0u,0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2575a70;}
L2575a46:;
x1=S_psraw(x1,0x1ull);
x2=S_psraw(x2,0x1ull);
x3=S_psraw(x3,0x1ull);
x4=S_psraw(x4,0x1ull);
x5=S_psraw(x5,0x1ull);
x6=S_psraw(x6,0x1ull);
x7=S_psraw(x7,0x1ull);
x0=S_psraw(x0,0x1ull);
goto L2575a98;
L2575a70:;
x1=S_psraw(x1,0x2ull);
x2=S_psraw(x2,0x2ull);
x3=S_psraw(x3,0x2ull);
x4=S_psraw(x4,0x2ull);
x5=S_psraw(x5,0x2ull);
x6=S_psraw(x6,0x2ull);
x7=S_psraw(x7,0x2ull);
x0=S_psraw(x0,0x2ull);
L2575a98:;
MV(eax,112)=x0;
MV(eax,96)=x7;
MV(eax,80)=x6;
MV(eax,64)=x5;
MV(eax,48)=x4;
MV(eax,32)=x3;
MV(eax,16)=x2;
MV(eax,0)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2575ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2575ac0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,8);
ecx=M32(ebx,12);
eax=M32(ebx,48);
M32(ebp-0x68u,0)=eax;
x7=MV(edx,0);
eax=M32(ebx,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebx,40);
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,44);
M32(ebp-0x34u,0)=eax;
eax=(ecx+ecx*2);
MV(ebp-0xd0u,0)=x7;
x0=MV(edx+ecx*2,0);
MV(ebp-0xe0u,0)=x0;
x1=MV(edx+ecx*4,0);
MV(ebp-0xf0u,0)=x1;
x6=MV(edx+eax*2,0);
eax=(ecx+ecx*4);
MV(ebp-0x100u,0)=x6;
x4=MV(edx+ecx*8,0);
MV(ebp-0x110u,0)=x4;
x2=MV(edx+eax*2,0);
eax=(ecx+ecx*2);
MV(ebp-0x120u,0)=x2;
x3=MV(edx+eax*4,0);
eax=(ecx*8);
eax=eax-ecx;
MV(ebp-0x60u,0)=x3;
MV(ebp-0xc0u,0)=x3;
x1=S_psllw(x1,0x2ull);
x3=MV(edx+eax*2,0);
eax=(ebp-0xd0u);
esi=M32(ebx,20);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0xe0u);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0xf0u);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x100u);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x110u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x120u);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0xc0u);
MV(ebp-0xa0u,0)=x1;
x1=MV(ebp-0x60u,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x130u);
x4=S_psllw(x4,0x2ull);
x2=S_psllw(x2,0x2ull);
x1=S_psllw(x1,0x2ull);
edi=M32(ebx,36);
M32(ebp-0x8u,0)=eax;
eax=0x2u;
x7=S_psllw(x7,0x2ull);
x0=S_psllw(x0,0x2ull);
x6=S_psllw(x6,0x2ull);
MV(ebp-0x50u,0)=x4;
MV(ebp-0x80u,0)=x2;
MV(ebp-0x60u,0)=x1;
x3=S_psllw(x3,0x2ull);
goto L2575c17;
L2575c10:;
x0=MV(ebp-0x90u,0);
L2575c17:;
x5=x1;
x4=x3;
x5=S_paddw(x5,x0);
x1=x2;
x0=S_psubw(x0,MV(ebp-0x60u,0));
x4=S_paddw(x4,x7);
x1=S_paddw(x1,MV(ebp-0xa0u,0));
x7=S_psubw(x7,x3);
x2=MV(ebp-0x50u,0);
x2=S_paddw(x2,x6);
MV(ebp-0x90u,0)=x0;
x6=S_psubw(x6,MV(ebp-0x50u,0));
x0=x1;
x0=S_paddw(x0,x5);
MV(ebp-0x50u,0)=x6;
x6=MV(ebp-0xa0u,0);
x5=S_psubw(x5,x1);
x6=S_psubw(x6,MV(ebp-0x80u,0));
x3=x2;
x3=S_paddw(x3,x4);
MV(ebp-0x80u,0)=x7;
x4=S_psubw(x4,x2);
MV(ebp-0xa0u,0)=x6;
x1=x3;
x7=x5;
x1=S_punpcklwd(x1,x0);
x3=S_punpckhwd(x3,x0);
x2=x1;
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d86d0u,0));
x1=S_pmaddwd(x1,MV(0x28d8830u,0));
x3=S_pmaddwd(x3,MV(0x28d8830u,0));
x7=S_punpcklwd(x7,x4);
x5=S_punpckhwd(x5,x4);
x6=x7;
x4=MV(0x3997820u,0);
x6=S_pmaddwd(x6,MV(0x28d8760u,0));
x0=S_paddd(x0,x4);
x7=S_pmaddwd(x7,MV(0x28d8650u,0));
x2=S_paddd(x2,x4);
x0=S_psrad(x0,0xeull);
x1=S_paddd(x1,x4);
x2=S_psrad(x2,0xeull);
x3=S_paddd(x3,x4);
x1=S_psrad(x1,0xeull);
x2=S_packssdw(x2,x0);
x6=S_paddd(x6,x4);
x0=x5;
x3=S_psrad(x3,0xeull);
x0=S_pmaddwd(x0,MV(0x28d8760u,0));
x7=S_paddd(x7,x4);
x5=S_pmaddwd(x5,MV(0x28d8650u,0));
x1=S_packssdw(x1,x3);
x3=MV(ebp-0x90u,0);
MV(ebp-0x60u,0)=x2;
x2=x3;
x2=S_punpcklwd(x2,MV(ebp-0xa0u,0));
x0=S_paddd(x0,x4);
x3=S_punpckhwd(x3,MV(ebp-0xa0u,0));
x5=S_paddd(x5,x4);
x0=S_psrad(x0,0xeull);
MV(ebp-0xc0u,0)=x1;
x1=x2;
x1=S_pmaddwd(x1,MV(0x28d8830u,0));
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x6=S_psrad(x6,0xeull);
x7=S_psrad(x7,0xeull);
x6=S_packssdw(x6,x0);
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d8830u,0));
x1=S_paddd(x1,x4);
x3=S_pmaddwd(x3,MV(0x28d86d0u,0));
x2=S_paddd(x2,x4);
x5=S_psrad(x5,0xeull);
x1=S_psrad(x1,0xeull);
x7=S_packssdw(x7,x5);
x0=S_paddd(x0,x4);
x2=S_psrad(x2,0xeull);
x0=S_psrad(x0,0xeull);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x80u,0);
x3=S_paddd(x3,x4);
x4=MV(ebp-0x50u,0);
x3=S_psrad(x3,0xeull);
x2=S_packssdw(x2,x3);
x3=x1;
x0=S_psubw(x0,x2);
x3=S_paddw(x3,x4);
x2=S_paddw(x2,MV(ebp-0x80u,0));
x4=S_psubw(x4,x1);
x5=x3;
MV(ebp-0x50u,0)=x4;
x1=MV(ebp-0x50u,0);
x1=S_punpckhwd(x1,x0);
x4=S_punpcklwd(x4,x0);
x3=S_punpckhwd(x3,x2);
x5=S_punpcklwd(x5,x2);
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d87b0u,0));
x2=x5;
x3=S_pmaddwd(x3,MV(0x28d8600u,0));
x5=S_pmaddwd(x5,MV(0x28d8600u,0));
x2=S_pmaddwd(x2,MV(0x28d87b0u,0));
MV(ebp-0x50u,0)=x1;
x1=MV(0x3997820u,0);
x0=S_paddd(x0,x1);
x3=S_paddd(x3,x1);
x5=S_paddd(x5,x1);
x0=S_psrad(x0,0xeull);
x2=S_paddd(x2,x1);
x3=S_psrad(x3,0xeull);
x5=S_psrad(x5,0xeull);
x1=x4;
x4=S_pmaddwd(x4,MV(0x28d8720u,0));
x1=S_pmaddwd(x1,MV(0x28d8690u,0));
x5=S_packssdw(x5,x3);
x3=MV(ebp-0x50u,0);
x2=S_psrad(x2,0xeull);
x4=S_paddd(x4,MV(0x3997820u,0));
x1=S_paddd(x1,MV(0x3997820u,0));
x2=S_packssdw(x2,x0);
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d8690u,0));
x3=S_pmaddwd(x3,MV(0x28d8720u,0));
x4=S_psrad(x4,0xeull);
x1=S_psrad(x1,0xeull);
x0=S_paddd(x0,MV(0x3997820u,0));
x3=S_paddd(x3,MV(0x3997820u,0));
x0=S_psrad(x0,0xeull);
x3=S_psrad(x3,0xeull);
x1=S_packssdw(x1,x0);
x4=S_packssdw(x4,x3);
x3=MV(ebp-0x60u,0);
x0=x3;
x3=S_punpckhwd(x3,x2);
x0=S_punpcklwd(x0,x2);
x2=x7;
MV(ebp-0x50u,0)=x0;
x0=x6;
x0=S_punpcklwd(x0,x4);
x6=S_punpckhwd(x6,x4);
x4=MV(ebp-0xc0u,0);
MV(ebp-0x60u,0)=x3;
x3=x4;
x3=S_punpcklwd(x3,x1);
x2=S_punpcklwd(x2,x5);
x4=S_punpckhwd(x4,x1);
x1=MV(ebp-0x50u,0);
x7=S_punpckhwd(x7,x5);
x5=x1;
x5=S_punpckldq(x5,x0);
x1=S_punpckhdq(x1,x0);
x0=MV(ebp-0x60u,0);
MV(ebp-0x90u,0)=x5;
x5=MV(ebp-0x60u,0);
x0=S_punpckhdq(x0,x6);
x5=S_punpckldq(x5,x6);
MV(ebp-0x60u,0)=x0;
x0=x3;
MV(ebp-0x80u,0)=x5;
MV(ebp-0x50u,0)=x1;
x5=MV(ebp-0x90u,0);
x1=x4;
x6=MV(ebp-0x50u,0);
x0=S_punpckldq(x0,x2);
x1=S_punpckldq(x1,x7);
x4=S_punpckhdq(x4,x7);
x7=x5;
x3=S_punpckhdq(x3,x2);
x2=MV(ebp-0x80u,0);
x5=S_punpckhqdq(x5,x0);
x7=S_punpcklqdq(x7,x0);
x0=x6;
x0=S_punpcklqdq(x0,x3);
MV(ebp-0xa0u,0)=x0;
x0=x2;
x6=S_punpckhqdq(x6,x3);
x3=MV(ebp-0x60u,0);
x0=S_punpcklqdq(x0,x1);
x2=S_punpckhqdq(x2,x1);
x1=x3;
x1=S_punpcklqdq(x1,x4);
MV(ebp-0x90u,0)=x5;
MV(ebp-0x50u,0)=x0;
MV(ebp-0x80u,0)=x2;
MV(ebp-0x60u,0)=x1;
x3=S_punpckhqdq(x3,x4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2575c10;}
L2575f99:;
x1=MV(ebp-0xa0u,0);
edi=(edi+esi*2);
x0=x7;
eax=M32(ebx,56);
x0=S_psraw(x0,0xfull);
M32(ebp-0x30u,0)=edi;
x7=S_psubw(x7,x0);
x0=x5;
x0=S_psraw(x0,0xfull);
ecx=(eax+esi*2);
eax=M32(ebp-0x28u,0);
x5=S_psubw(x5,x0);
x7=S_psraw(x7,0x1ull);
x0=x1;
x5=S_psraw(x5,0x1ull);
x0=S_psraw(x0,0xfull);
edx=(eax+esi*2);
MV(ebp-0x80u,0)=x7;
x1=S_psubw(x1,x0);
MV(ebp-0xd0u,0)=x7;
x1=S_psraw(x1,0x1ull);
x0=x6;
x0=S_psraw(x0,0xfull);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=S_psubw(x6,x0);
MV(ebp-0xf0u,0)=x1;
x1=MV(ebp-0x50u,0);
x0=x1;
x6=S_psraw(x6,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0x100u,0)=x6;
x6=(V){0,0,0,0};
x1=S_psubw(x1,x0);
MV(ebp-0x90u,0)=x5;
x1=S_psraw(x1,0x1ull);
x0=x2;
x0=S_psraw(x0,0xfull);
MV(ebp-0x110u,0)=x1;
x1=MV(ebp-0x60u,0);
x2=S_psubw(x2,x0);
x0=x1;
x2=S_psraw(x2,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0xe0u,0)=x5;
x1=S_psubw(x1,x0);
MV(ebp-0x120u,0)=x2;
x0=x3;
x1=S_psraw(x1,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0xc0u,0)=x1;
x3=S_psubw(x3,x0);
M32(ebp-0x64u,0)=ecx;
x3=S_psraw(x3,0x1ull);
M32(ebp-0x28u,0)=edx;
MV(ebp-0x130u,0)=x3;
if((fa!=fb)){goto L257628e;}
L257609a:;
eax=M32(ebp-0x2cu,0);
x0=MV(ebp-0x80u,0);
x1=MV(ebp-0x90u,0);
x0=S_psraw(x0,0xfull);
x4=MV(eax,0);
eax=M32(ebp-0xa4u,0);
x3=x0;
x3=S_pxor(x3,MV(ebp-0x80u,0));
x3=S_psubw(x3,x0);
x1=S_psraw(x1,0xfull);
x3=S_paddsw(x3,x4);
x4=S_punpckhqdq(x4,x4);
x5=MV(eax,0);
x2=x1;
x2=S_pxor(x2,MV(ebp-0x90u,0));
eax=M32(ebp-0x34u,0);
x2=S_psubw(x2,x1);
x3=S_pmulhw(x3,x5);
x2=S_paddsw(x2,x4);
x5=S_punpckhqdq(x5,x5);
x2=S_pmulhw(x2,x5);
x7=MV(eax,0);
eax=(esi+16);
MV(ebp-0x80u,0)=x4;
MV(ebp-0xa0u,0)=x5;
x3=S_pxor(x3,x0);
M32(ebp-0x34u,0)=eax;
x3=S_psubw(x3,x0);
MV(edi+esi*2,0)=x3;
x2=S_pxor(x2,x1);
x3=S_pmullw(x3,x7);
x2=S_psubw(x2,x1);
MV(edi+esi*2,16)=x2;
x7=S_punpckhqdq(x7,x7);
x2=S_pmullw(x2,x7);
MV(ebp-0x60u,0)=x7;
MV(edx+esi*2,0)=x3;
x3=S_pcmpeqw(x3,x6);
x3=S_pcmpeqw(x3,x6);
MV(edx+esi*2,16)=x2;
x2=S_pcmpeqw(x2,x6);
x7=MV(ecx+esi*2,0);
x2=S_pcmpeqw(x2,x6);
x0=MV(ecx+esi*2,16);
x7=S_psubw(x7,x3);
x0=S_psubw(x0,x2);
x7=S_pand(x7,x3);
x0=S_pand(x0,x2);
x7=S_pmaxsw(x7,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2576269;}
L257616f:;
eax=M32(ebp-0x28u,0);
edx=(ecx+32);
edx=(edx+esi*2);
esi=esi+0x18u;
edi=(ebp-0x18u);
ecx=(eax+esi*2);
esi=M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x64u,0);
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x30u,0);
esi=esi-M32(ebp-0x64u,0);
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x34u,0);
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
L25761a5:;
eax=M32(edi-0x4u,0);
ecx=(ecx+32);
edx=(edx+32);
edi=(edi+8);
x0=MV(eax,0);
eax=M32(edi-0x8u,0);
x1=x0;
x1=S_psraw(x1,0xfull);
x5=x1;
x3=MV(eax,0);
x5=S_pxor(x5,x0);
x3=S_psraw(x3,0xfull);
x5=S_psubw(x5,x1);
x5=S_paddsw(x5,x4);
x5=S_pmulhw(x5,MV(ebp-0xa0u,0));
x4=x3;
x4=S_pxor(x4,MV(eax,0));
eax=M32(ebp-0x30u,0);
x4=S_psubw(x4,x3);
x4=S_paddsw(x4,MV(ebp-0x80u,0));
x4=S_pmulhw(x4,MV(ebp-0xa0u,0));
x5=S_pxor(x5,x1);
x5=S_psubw(x5,x1);
MV(eax+edx-0x20u,0)=x5;
eax=M32(ebp-0x2cu,0);
x5=S_pmullw(x5,MV(ebp-0x60u,0));
x4=S_pxor(x4,x3);
x4=S_psubw(x4,x3);
MV(eax+ecx-0x20u,0)=x4;
x4=S_pmullw(x4,MV(ebp-0x60u,0));
eax=M32(ebp-0x28u,0);
MV(ecx-0x30u,0)=x5;
x5=S_pcmpeqw(x5,x6);
x5=S_pcmpeqw(x5,x6);
MV(ecx-0x20u,0)=x4;
x4=S_pcmpeqw(x4,x6);
x1=MV(edx-0x20u,0);
x4=S_pcmpeqw(x4,x6);
x0=MV(eax+ecx-0x20u,0);
x1=S_psubw(x1,x5);
x0=S_psubw(x0,x4);
x1=S_pand(x1,x5);
x0=S_pand(x0,x4);
x4=MV(ebp-0x80u,0);
x1=S_pmaxsw(x1,x0);
x7=S_pmaxsw(x7,x1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L25761a5;}
L2576269:;
x0=S_pshufd(x0,x7,14);
x7=S_pmaxsw(x7,x0);
x0=S_pshuflw(x0,x7,14);
x7=S_pmaxsw(x7,x0);
x0=S_pshuflw(x0,x7,1);
x7=S_pmaxsw(x7,x0);
eax=((v8u16)x7)[1];
eax=(u16)eax;
goto L25762bc;
L257628e:;
eax=(esi+8);
ecx=(edx+esi*2);
edx=edx-edi;
eax=(edi+eax*2);

L25762a0:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
MV(ecx,0)=x6;
MV(edx+eax,0)=x6;
ecx=(ecx+32);
MV(eax-0x10u,0)=x6;
eax=(eax+32);
MV(eax-0x20u,0)=x6;
if(((i32)fr<0)){goto L25762a0;}
L25762ba:;
eax=0;
L25762bc:;
ecx=M32(ebp-0x68u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25762e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L25762e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,20);
esp=esp-0x200u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2576494;}
L257630b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L25763ce;}
L2576314:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2576349;}
L257632a:;
CP(0x257632f)g_esp=esp;eax=f_25757a0(0,0);esp+=4;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x257633b)g_esp=esp;eax=f_2572bc0(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x2576347)g_esp=esp;eax=f_2572bc0(0,0);esp+=4;
goto L2576366;
L2576349:;
CP(0x257634e)g_esp=esp;eax=f_25757a0(0,0);esp+=4;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x257635a)g_esp=esp;eax=f_2574a60(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x2576366)g_esp=esp;eax=f_2574a60(0,0);esp+=4;
L2576366:;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x2576379)g_esp=esp;eax=f_25408d0(0,0);esp+=4;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x2576387)g_esp=esp;eax=f_2575920(0,0);esp+=4;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x2576395)g_esp=esp;eax=f_2575920(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x25763a3)g_esp=esp;eax=f_2575920(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x25763ae)g_esp=esp;eax=f_2575920(0,0);esp+=4;
esp=esp+0x40u;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x25763bd)g_esp=esp;eax=f_2572bc0(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x25763c9)g_esp=esp;eax=f_2572bc0(0,0);esp+=4;
goto L257645f;
L25763ce:;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x25763e4)g_esp=esp;eax=f_25757a0(0,0);esp+=4;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x25763f0)g_esp=esp;eax=f_2572bc0(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x25763fc)g_esp=esp;eax=f_2572bc0(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x257640f)g_esp=esp;eax=f_25408d0(0,0);esp+=4;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x257641d)g_esp=esp;eax=f_2575920(0,0);esp+=4;
eax=(ebp-0x180u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x257642b)g_esp=esp;eax=f_2575920(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x2576439)g_esp=esp;eax=f_2575920(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x2576444)g_esp=esp;eax=f_2575920(0,0);esp+=4;
esp=esp+0x40u;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x2576453)g_esp=esp;eax=f_2574a60(0,0);esp+=4;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
CP(0x257645f)g_esp=esp;eax=f_2574a60(0,0);esp+=4;
L257645f:;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
CP(0x2576472)g_esp=esp;eax=f_25408d0(0,0);esp+=4;
esp-=4;M32(esp,0)=0x10u;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x200u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x257648a)g_esp=esp;eax=f_2576660(0,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2576494:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x257649f)g_esp=esp;eax=f_251f140(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25764b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L25764b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,20);
esp=esp-0x40u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2576579;}
L25764d8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L257651b;}
L25764dd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2576502;}
L25764e9:;
CP(0x25764ee)g_esp=esp;eax=f_2575800(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x25764f7)g_esp=esp;eax=f_2574370(0,0);esp+=4;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x2576500)g_esp=esp;eax=f_2574370(0,0);esp+=4;
goto L2576539;
L2576502:;
CP(0x2576507)g_esp=esp;eax=f_2575800(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x2576510)g_esp=esp;eax=f_2575410(0,0);esp+=4;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x2576519)g_esp=esp;eax=f_2574370(0,0);esp+=4;
goto L2576539;
L257651b:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2576527)g_esp=esp;eax=f_2575800(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x2576530)g_esp=esp;eax=f_2574370(0,0);esp+=4;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x2576539)g_esp=esp;eax=f_2575410(0,0);esp+=4;
L2576539:;
x0=MV(ebp-0x40u,0);
esp=esp+0x14u;
x0=S_punpcklqdq(x0,MV(ebp-0x30u,0));
x0=S_paddw(x0,MV(0x39978e0u,0));
eax=M32(ebx,12);
x0=S_psraw(x0,0x2ull);
MV(eax,0)=x0;
x0=MV(ebp-0x20u,0);
x0=S_punpcklqdq(x0,MV(ebp-0x10u,0));
x0=S_paddw(x0,MV(0x39978e0u,0));
x0=S_psraw(x0,0x2ull);
MV(eax,16)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2576579:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x2576584)g_esp=esp;eax=f_252b5c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2576590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2576590:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,20);
esp=esp-0x80u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L257663f;}
L25765bb:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L25765fe;}
L25765c0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L25765e5;}
L25765cc:;
CP(0x25765d1)g_esp=esp;eax=f_2575870(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x25765da)g_esp=esp;eax=f_25744b0(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x25765e3)g_esp=esp;eax=f_25744b0(0,0);esp+=4;
goto L257661c;
L25765e5:;
CP(0x25765ea)g_esp=esp;eax=f_2575870(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x25765f3)g_esp=esp;eax=f_25754c0(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x25765fc)g_esp=esp;eax=f_25744b0(0,0);esp+=4;
goto L257661c;
L25765fe:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x257660a)g_esp=esp;eax=f_2575870(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x2576613)g_esp=esp;eax=f_25744b0(0,0);esp+=4;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x257661c)g_esp=esp;eax=f_25754c0(0,0);esp+=4;
L257661c:;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x2576627)g_esp=esp;eax=f_2575920(0,0);esp+=4;
esp-=4;M32(esp,0)=0x8u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x2576635)g_esp=esp;eax=f_2576840(0,0);esp+=4;edx=RG(edx);
esp=esp+0x28u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L257663f:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x257664a)g_esp=esp;eax=f_252b7b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2576660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2576660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
ecx=M32(ebp,12);
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
x0=MV(ecx,0);
esi=M32(ebp,8);
edx=(eax+eax);
M32(ebp-0x4u,0)=edx;
ebx=(eax*8);
esp-=4;M32(esp,0)=edi;
edi=(eax+eax*4);
MV(esi,0)=x0;
x0=MV(ecx,16);
MV(edx+esi,0)=x0;
edx=(eax*4);
x0=MV(ecx,32);
MV(edx+esi,0)=x0;
x0=MV(ecx,48);
M32(ebp-0x8u,0)=edx;
edx=(eax+eax*2);
edx=edx+edx;
M32(ebp-0xcu,0)=edx;
MV(edx+esi,0)=x0;
x0=MV(ecx,64);
edx=M32(ebp,8);
MV(ebx+esi,0)=x0;
x0=MV(ecx,80);
MV(esi+edi*2,0)=x0;
esi=(eax+eax*2);
x0=MV(ecx,96);
MV(edx+esi*4,0)=x0;
edx=(eax*8);
x0=MV(ecx,112);
edx=edx-eax;
ecx=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,20)=eax;
eax=eax+ecx;
MV(ecx+edx*2,0)=x0;
ecx=M32(ebp,12);
x0=MV(ecx,128);
MV(eax,0)=x0;
x0=MV(ecx,144);
ecx=M32(ebp-0x4u,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,12);
x0=MV(ecx,160);
ecx=M32(ebp-0x8u,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,12);
x0=MV(ecx,176);
ecx=M32(ebp-0xcu,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,12);
x0=MV(ecx,192);
MV(ebx+eax,0)=x0;
x0=MV(ecx,208);
MV(eax+edi*2,0)=x0;
x0=MV(ecx,224);
MV(eax+esi*4,0)=x0;
x0=MV(ecx,240);
ecx=M32(ebp,16);
MV(eax+edx*2,0)=x0;
eax=M32(ebp,8);
eax=eax+0x10u;
x0=MV(ecx,0);
M32(ebp,8)=eax;
MV(eax,0)=x0;
x0=MV(ecx,16);
ecx=M32(ebp-0x4u,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,16);
eax=M32(ebp-0x8u,0);
x0=MV(ecx,32);
ecx=M32(ebp,8);
MV(eax+ecx,0)=x0;
ecx=M32(ebp,16);
eax=M32(ebp-0xcu,0);
x0=MV(ecx,48);
ecx=M32(ebp,8);
MV(eax+ecx,0)=x0;
ecx=M32(ebp,16);
eax=M32(ebp,8);
x0=MV(ecx,64);
MV(ebx+eax,0)=x0;
x0=MV(ecx,80);
MV(eax+edi*2,0)=x0;
x0=MV(ecx,96);
MV(eax+esi*4,0)=x0;
x0=MV(ecx,112);
MV(eax+edx*2,0)=x0;
x0=MV(ecx,128);
eax=M32(ebp,20);
eax=eax+M32(ebp,8);
MV(eax,0)=x0;
x0=MV(ecx,144);
ecx=M32(ebp-0x4u,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,16);
x0=MV(ecx,160);
ecx=M32(ebp-0x8u,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,16);
x0=MV(ecx,176);
ecx=M32(ebp-0xcu,0);
MV(ecx+eax,0)=x0;
ecx=M32(ebp,16);
x0=MV(ecx,192);
MV(ebx+eax,0)=x0;
x0=MV(ecx,208);
MV(eax+edi*2,0)=x0;
x0=MV(ecx,224);
MV(eax+esi*4,0)=x0;
x0=MV(ecx,240);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax+edx*2,0)=x0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2576840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2576840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=MV(edx,0);
eax=(ecx+ecx*2);
MV(esi,0)=x0;
x0=MV(edx,16);
MV(esi+ecx*2,0)=x0;
x0=MV(edx,32);
MV(esi+ecx*4,0)=x0;
x0=MV(edx,48);
MV(esi+eax*2,0)=x0;
eax=(ecx+ecx*4);
x0=MV(edx,64);
MV(esi+ecx*8,0)=x0;
x0=MV(edx,80);
MV(esi+eax*2,0)=x0;
eax=(ecx+ecx*2);
x0=MV(edx,96);
MV(esi+eax*4,0)=x0;
eax=(ecx*8);
x0=MV(edx,112);
eax=eax-ecx;
MV(esi+eax*2,0)=x0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_25768a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L25768a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,8);
ecx=M32(ebx,12);
eax=M32(ebx,48);
M32(ebp-0x64u,0)=eax;
x7=MV(edx,0);
eax=M32(ebx,28);
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,40);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,44);
M32(ebp-0x38u,0)=eax;
eax=(ecx+ecx*2);
MV(ebp-0xd0u,0)=x7;
x0=MV(edx+ecx*2,0);
MV(ebp-0xe0u,0)=x0;
x1=MV(edx+ecx*4,0);
MV(ebp-0xf0u,0)=x1;
x6=MV(edx+eax*2,0);
eax=(ecx+ecx*4);
MV(ebp-0x100u,0)=x6;
x4=MV(edx+ecx*8,0);
MV(ebp-0x110u,0)=x4;
x2=MV(edx+eax*2,0);
eax=(ecx+ecx*2);
MV(ebp-0x120u,0)=x2;
x3=MV(edx+eax*4,0);
eax=(ecx*8);
eax=eax-ecx;
MV(ebp-0x50u,0)=x3;
MV(ebp-0xc0u,0)=x3;
x1=S_psllw(x1,0x2ull);
x3=MV(edx+eax*2,0);
eax=(ebp-0xd0u);
esi=M32(ebx,20);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0xe0u);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0xf0u);
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x100u);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0x110u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x120u);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0xc0u);
MV(ebp-0xa0u,0)=x1;
x1=MV(ebp-0x50u,0);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x130u);
x4=S_psllw(x4,0x2ull);
x2=S_psllw(x2,0x2ull);
x1=S_psllw(x1,0x2ull);
edi=M32(ebx,36);
M32(ebp-0x8u,0)=eax;
eax=0x2u;
x7=S_psllw(x7,0x2ull);
x0=S_psllw(x0,0x2ull);
x6=S_psllw(x6,0x2ull);
MV(ebp-0x60u,0)=x4;
MV(ebp-0x80u,0)=x2;
MV(ebp-0x50u,0)=x1;
x3=S_psllw(x3,0x2ull);
goto L25769f7;
L25769f0:;
x0=MV(ebp-0x90u,0);
L25769f7:;
x5=x1;
x4=x3;
x5=S_paddw(x5,x0);
x1=x2;
x0=S_psubw(x0,MV(ebp-0x50u,0));
x4=S_paddw(x4,x7);
x1=S_paddw(x1,MV(ebp-0xa0u,0));
x7=S_psubw(x7,x3);
x2=MV(ebp-0x60u,0);
x2=S_paddw(x2,x6);
MV(ebp-0x90u,0)=x0;
x6=S_psubw(x6,MV(ebp-0x60u,0));
x3=x2;
x0=x1;
MV(ebp-0x60u,0)=x6;
x6=MV(ebp-0xa0u,0);
x0=S_paddw(x0,x5);
x6=S_psubw(x6,MV(ebp-0x80u,0));
x5=S_psubw(x5,x1);
x3=S_paddw(x3,x4);
MV(ebp-0x80u,0)=x7;
x4=S_psubw(x4,x2);
MV(ebp-0xa0u,0)=x6;
x1=x3;
x7=x5;
x1=S_punpcklwd(x1,x0);
x3=S_punpckhwd(x3,x0);
x2=x1;
x2=S_pmaddwd(x2,MV(0x28d86d0u,0));
x0=x3;
x0=S_pmaddwd(x0,MV(0x28d86d0u,0));
x1=S_pmaddwd(x1,MV(0x28d8830u,0));
x3=S_pmaddwd(x3,MV(0x28d8830u,0));
x5=S_punpckhwd(x5,x4);
x7=S_punpcklwd(x7,x4);
x4=MV(0x3997820u,0);
x6=x7;
x6=S_pmaddwd(x6,MV(0x28d8760u,0));
x0=S_paddd(x0,x4);
x7=S_pmaddwd(x7,MV(0x28d8650u,0));
x2=S_paddd(x2,x4);
x0=S_psrad(x0,0xeull);
x1=S_paddd(x1,x4);
x2=S_psrad(x2,0xeull);
x3=S_paddd(x3,x4);
x1=S_psrad(x1,0xeull);
x2=S_packssdw(x2,x0);
x6=S_paddd(x6,x4);
x0=x5;
MV(ebp-0x50u,0)=x2;
x0=S_pmaddwd(x0,MV(0x28d8760u,0));
x7=S_paddd(x7,x4);
x5=S_pmaddwd(x5,MV(0x28d8650u,0));
x2=MV(ebp-0x90u,0);
x6=S_psrad(x6,0xeull);
x3=S_psrad(x3,0xeull);
x0=S_paddd(x0,x4);
x7=S_psrad(x7,0xeull);
x0=S_psrad(x0,0xeull);
x5=S_paddd(x5,x4);
x1=S_packssdw(x1,x3);
x6=S_packssdw(x6,x0);
x0=x2;
x0=S_psubw(x0,MV(ebp-0xa0u,0));
x0=S_pmulhrsw(x0,MV(0x28d9770u,0));
x2=S_paddw(x2,MV(ebp-0xa0u,0));
x2=S_pmulhrsw(x2,MV(0x28d9770u,0));
x5=S_psrad(x5,0xeull);
MV(ebp-0xc0u,0)=x1;
x7=S_packssdw(x7,x5);
x1=x0;
x5=MV(ebp-0x60u,0);
x1=S_paddw(x1,x5);
x5=S_psubw(x5,x0);
x0=MV(ebp-0x80u,0);
x4=x1;
x0=S_psubw(x0,x2);
x3=x5;
x2=S_paddw(x2,MV(ebp-0x80u,0));
x4=S_punpcklwd(x4,x2);
x1=S_punpckhwd(x1,x2);
x3=S_punpcklwd(x3,x0);
x2=x4;
x2=S_pmaddwd(x2,MV(0x28d87b0u,0));
x4=S_pmaddwd(x4,MV(0x28d8600u,0));
x5=S_punpckhwd(x5,x0);
x0=x1;
x0=S_pmaddwd(x0,MV(0x28d87b0u,0));
x1=S_pmaddwd(x1,MV(0x28d8600u,0));
x2=S_paddd(x2,MV(0x3997820u,0));
x2=S_psrad(x2,0xeull);
x0=S_paddd(x0,MV(0x3997820u,0));
x0=S_psrad(x0,0xeull);
x2=S_packssdw(x2,x0);
x0=MV(0x3997820u,0);
x1=S_paddd(x1,x0);
x4=S_paddd(x4,x0);
x1=S_psrad(x1,0xeull);
x4=S_psrad(x4,0xeull);
x4=S_packssdw(x4,x1);
x1=x3;
x1=S_pmaddwd(x1,MV(0x28d8690u,0));
x3=S_pmaddwd(x3,MV(0x28d8720u,0));
x1=S_paddd(x1,x0);
x0=x5;
x0=S_pmaddwd(x0,MV(0x28d8690u,0));
x5=S_pmaddwd(x5,MV(0x28d8720u,0));
x3=S_paddd(x3,MV(0x3997820u,0));
x3=S_psrad(x3,0xeull);
x1=S_psrad(x1,0xeull);
x0=S_paddd(x0,MV(0x3997820u,0));
x5=S_paddd(x5,MV(0x3997820u,0));
x0=S_psrad(x0,0xeull);
x5=S_psrad(x5,0xeull);
x1=S_packssdw(x1,x0);
x3=S_packssdw(x3,x5);
x5=MV(ebp-0x50u,0);
x0=x5;
x5=S_punpckhwd(x5,x2);
x0=S_punpcklwd(x0,x2);
x2=x7;
MV(ebp-0x60u,0)=x0;
x0=x6;
x0=S_punpcklwd(x0,x3);
MV(ebp-0x50u,0)=x5;
x5=MV(ebp-0xc0u,0);
x6=S_punpckhwd(x6,x3);
x3=x5;
x7=S_punpckhwd(x7,x4);
x2=S_punpcklwd(x2,x4);
x3=S_punpcklwd(x3,x1);
x5=S_punpckhwd(x5,x1);
x1=MV(ebp-0x60u,0);
x4=x1;
x1=S_punpckhdq(x1,x0);
x4=S_punpckldq(x4,x0);
x0=MV(ebp-0x50u,0);
MV(ebp-0x90u,0)=x4;
x4=MV(ebp-0x50u,0);
x0=S_punpckhdq(x0,x6);
x4=S_punpckldq(x4,x6);
MV(ebp-0x50u,0)=x0;
x0=x3;
MV(ebp-0x60u,0)=x1;
x1=x5;
x6=MV(ebp-0x60u,0);
MV(ebp-0x80u,0)=x4;
x4=MV(ebp-0x90u,0);
x0=S_punpckldq(x0,x2);
x1=S_punpckldq(x1,x7);
x5=S_punpckhdq(x5,x7);
x7=x4;
x4=S_punpckhqdq(x4,x0);
x7=S_punpcklqdq(x7,x0);
x0=x6;
x3=S_punpckhdq(x3,x2);
x2=MV(ebp-0x80u,0);
x0=S_punpcklqdq(x0,x3);
MV(ebp-0xa0u,0)=x0;
x0=x2;
MV(ebp-0x90u,0)=x4;
x6=S_punpckhqdq(x6,x3);
x3=MV(ebp-0x50u,0);
x0=S_punpcklqdq(x0,x1);
x2=S_punpckhqdq(x2,x1);
x1=x3;
x1=S_punpcklqdq(x1,x5);
MV(ebp-0x60u,0)=x0;
MV(ebp-0x80u,0)=x2;
MV(ebp-0x50u,0)=x1;
x3=S_punpckhqdq(x3,x5);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L25769f0;}
L2576d30:;
x1=MV(ebp-0xa0u,0);
eax=(esi+esi);
x0=x7;
edx=M32(ebx,56);
x0=S_psraw(x0,0xfull);
edx=edx+eax;
ecx=M32(ebp-0x2cu,0);
edi=edi+eax;
x7=S_psubw(x7,x0);
M32(ebx,56)=edx;
x0=x4;
x7=S_psraw(x7,0x1ull);
x0=S_psraw(x0,0xfull);
ecx=ecx+eax;
{u32 a=esi;u32 r=0-a;esi=r;}
MV(ebp-0x80u,0)=x7;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=S_psubw(x4,x0);
x0=x1;
x4=S_psraw(x4,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0x90u,0)=x4;
x1=S_psubw(x1,x0);
MV(ebp-0xe0u,0)=x4;
x1=S_psraw(x1,0x1ull);
x0=x6;
x0=S_psraw(x0,0xfull);
x4=(V){0,0,0,0};
MV(ebp-0xf0u,0)=x1;
x1=MV(ebp-0x60u,0);
x6=S_psubw(x6,x0);
x0=x1;
x6=S_psraw(x6,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0xd0u,0)=x7;
x1=S_psubw(x1,x0);
MV(ebp-0x100u,0)=x6;
x1=S_psraw(x1,0x1ull);
x0=x2;
x0=S_psraw(x0,0xfull);
MV(ebp-0x110u,0)=x1;
x1=MV(ebp-0x50u,0);
x2=S_psubw(x2,x0);
x0=x1;
x2=S_psraw(x2,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0x120u,0)=x2;
x1=S_psubw(x1,x0);
M32(ebp-0x30u,0)=edi;
x0=x3;
x1=S_psraw(x1,0x1ull);
x0=S_psraw(x0,0xfull);
MV(ebp-0xc0u,0)=x1;
x3=S_psubw(x3,x0);
M32(ebp-0xa4u,0)=ecx;
x3=S_psraw(x3,0x1ull);
MV(ebp-0x130u,0)=x3;
if((fa!=fb)){goto L2577088;}
L2576e34:;
eax=M32(ebp-0x28u,0);
x0=MV(ebp-0x80u,0);
x1=MV(ebp-0x90u,0);
x0=S_psraw(x0,0xfull);
x5=MV(eax,0);
eax=M32(ebp-0x34u,0);
x3=x0;
x3=S_pxor(x3,MV(ebp-0x80u,0));
x3=S_psubw(x3,x0);
x1=S_psraw(x1,0xfull);
x3=S_paddsw(x3,x5);
x5=S_punpckhqdq(x5,x5);
x7=MV(eax,0);
x2=x1;
x2=S_pxor(x2,MV(ebp-0x90u,0));
eax=M32(ebp-0x38u,0);
x2=S_psubw(x2,x1);
x2=S_paddsw(x2,x5);
x3=S_pmulhw(x3,x7);
x7=S_punpckhqdq(x7,x7);
x2=S_pmulhw(x2,x7);
x6=MV(eax,0);
eax=(esi+16);
MV(ebp-0x60u,0)=x5;
MV(ebp-0xa0u,0)=x7;
x3=S_pxor(x3,x0);
x3=S_psubw(x3,x0);
MV(edi+esi*2,0)=x3;
x2=S_pxor(x2,x1);
x3=S_pmullw(x3,x6);
x2=S_psubw(x2,x1);
MV(edi+esi*2,16)=x2;
x6=S_punpckhqdq(x6,x6);
x2=S_pmullw(x2,x6);
MV(ebp-0x50u,0)=x6;
MV(ecx+esi*2,0)=x3;
x3=S_pcmpeqw(x3,x4);
x6=S_psraw(x6,0x1ull);
x3=S_pcmpeqw(x3,x4);
MV(ecx+esi*2,16)=x2;
x2=S_pcmpeqw(x2,x4);
x5=MV(edx+esi*2,0);
x2=S_pcmpeqw(x2,x4);
x0=MV(edx+esi*2,16);
x5=S_psubw(x5,x3);
MV(ebp-0x80u,0)=x6;
x0=S_psubw(x0,x2);
x5=S_pand(x5,x3);
x0=S_pand(x0,x2);
x5=S_pmaxsw(x5,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L2577063;}
L2576f0c:;
edx=(ebp-0x18u);
M32(ebp-0x28u,0)=edx;
eax=(esi+24);
edx=M32(ebp-0x30u,0);
eax=(ecx+eax*2);
edx=edx-ecx;
edi=(edi+esi*2);
M32(ebp-0xa8u,0)=edx;
edi=edi+0x20u;
edx=M32(ebx,56);
edx=edx-ecx;
M32(ebp-0x34u,0)=edx;
edx=0xfffffff0u;
edx=edx-ecx;
ecx=M32(ebx,56);
ecx=ecx-M32(ebp-0x30u,0);
M32(ebx,56)=ecx;
ecx=(esi+16);
esi=M32(ebp-0xa4u,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;

L2576f60:;
ecx=M32(edx-0x4u,0);
x0=MV(ecx,0);
ecx=M32(edx,0);
x6=x0;
x6=S_psraw(x6,0xfull);
x2=x6;
x7=MV(ecx,0);
x2=S_pxor(x2,x0);
x7=S_psraw(x7,0xfull);
x2=S_psubw(x2,x6);
x3=x7;
x3=S_pxor(x3,MV(ecx,0));
x3=S_psubw(x3,x7);
x0=x3;
x0=S_pcmpgtw(x0,MV(ebp-0x80u,0));
edx=S_pmovmskb(x0);
x0=x2;
x0=S_pcmpgtw(x0,MV(ebp-0x80u,0));
ecx=S_pmovmskb(x0);
edx=edx|ecx;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2577036;}
L2576fb1:;
x2=S_paddsw(x2,MV(ebp-0x60u,0));
x3=S_paddsw(x3,MV(ebp-0x60u,0));
x2=S_pmulhw(x2,MV(ebp-0xa0u,0));
x3=S_pmulhw(x3,MV(ebp-0xa0u,0));
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x30u,0);
ecx=ecx+eax;
x2=S_pxor(x2,x6);
x3=S_pxor(x3,x7);
x2=S_psubw(x2,x6);
MV(edi,0)=x2;
x3=S_psubw(x3,x7);
x2=S_pmullw(x2,MV(ebp-0x50u,0));
MV(edx+ecx,16)=x3;
x3=S_pmullw(x3,MV(ebp-0x50u,0));
MV(eax-0x10u,0)=x2;
x2=S_pcmpeqw(x2,x4);
x2=S_pcmpeqw(x2,x4);
MV(esi+ecx,16)=x3;
x3=S_pcmpeqw(x3,x4);
ecx=M32(ebx,56);
x3=S_pcmpeqw(x3,x4);
x1=MV(edi+ecx,0);
ecx=M32(ebp-0x34u,0);
x1=S_psubw(x1,x2);
x1=S_pand(x1,x2);
x0=MV(ecx+eax,0);
x0=S_psubw(x0,x3);
x0=S_pand(x0,x3);
x1=S_pmaxsw(x1,x0);
x5=S_pmaxsw(x5,x1);
goto L257704a;
L2577036:;
ecx=M32(ebp-0xa8u,0);
MV(edi,0)=x4;
MV(ecx+eax,0)=x4;
MV(eax-0x10u,0)=x4;
MV(eax,0)=x4;
L257704a:;
edx=M32(ebp-0x28u,0);
edi=edi+0x20u;
edx=edx+0x8u;
eax=eax+0x20u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L2576f60;}
L2577063:;
x0=S_pshufd(x0,x5,14);
x5=S_pmaxsw(x5,x0);
x0=S_pshuflw(x0,x5,14);
x5=S_pmaxsw(x5,x0);
x0=S_pshuflw(x0,x5,1);
x5=S_pmaxsw(x5,x0);
eax=((v8u16)x5)[1];
eax=(u16)eax;
goto L25770af;
L2577088:;
eax=(esi+8);
edx=(ecx+esi*2);
ecx=ecx-edi;
eax=(edi+eax*2);
L2577093:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
MV(edx,0)=x4;
MV(ecx+eax,0)=x4;
edx=(edx+32);
MV(eax-0x10u,0)=x4;
eax=(eax+32);
MV(eax-0x20u,0)=x4;
if(((i32)fr<0)){goto L2577093;}
L25770ad:;
eax=0;
L25770af:;
ecx=M32(ebp-0x64u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)eax;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_25770d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L25770d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,48));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2577127;}
L25770de:;
eax=M32(ebp,28);
edx=0x10u;
ecx=M32(ebp,8);
esi=M32(ebp,40);
edi=M32(ebp,20);

L25770f0:;
x0=MV(ecx,0);
ecx=ecx+edi;
MV(eax,0)=x0;
eax=eax+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L25770f0;}
L25770ff:;
edi=M32(ebp,44);
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2577112)g_esp=esp;eax=f_2503550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x257711f)g_esp=esp;eax=f_2503550(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2577127:;
edi=M32(ebp,40);
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x257713a)g_esp=esp;eax=f_25771f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)ebx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2577184;}
L2577142:;
eax=M32(ebp,32);
edx=0x10u;
ecx=M32(ebp,12);
esi=M32(ebp,44);
edi=M32(ebp,24);
L2577153:;
x0=MV(ecx,0);
ecx=ecx+edi;
MV(eax,0)=x0;
eax=eax+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2577153;}
L2577162:;
eax=M32(ebp,36);
edx=0x10u;
ecx=M32(ebp,16);

L2577170:;
x0=MV(ecx,0);
ecx=ecx+edi;
MV(eax,0)=x0;
eax=eax+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2577170;}
L257717f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2577184:;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebx+32);
esp-=4;M32(esp,0)=eax;
eax=(edi+32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2577199)g_esp=esp;eax=f_25771f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=(eax+ebx);
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x25771b1)g_esp=esp;eax=f_25771f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
eax=(edi+32);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x25771c2)g_esp=esp;eax=f_25771f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,44);
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x25771d5)g_esp=esp;eax=f_25771f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x25771e5)g_esp=esp;eax=f_25771f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25771f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L25771f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x10u;

L2577210:;
x0=MV(esi,0);
esi=esi+edx;
MV(eax,0)=x0;
eax=eax+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2577210;}
L257721f:;
esi=M32(ebp,8);
eax=(ebx+16);
esi=esi+0x10u;
edi=0x10u;

L2577230:;
x0=MV(esi,0);
esi=esi+edx;
MV(eax,0)=x0;
eax=eax+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2577230;}
L257723f:;
eax=ecx;
edi=0x10u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
ebx=M32(ebp,8);
M32(ebp,16)=eax;
esi=eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
eax=ebx;

L2577260:;
x0=MV(eax,0);
eax=eax+edx;
MV(esi,0)=x0;
esi=esi+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2577260;}
L257726f:;
eax=M32(ebp,16);
esi=(ebx+16);
eax=eax+0x10u;
edi=0x10u;

L2577280:;
x0=MV(esi,0);
esi=esi+edx;
MV(eax,0)=x0;
eax=eax+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2577280;}
L257728f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_25772a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L25772a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x433a358u,0);CP(0x25772be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
eax=(edi+16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a358u,0);CP(0x25772d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
eax=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
eax=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=edi+eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x433a358u,0);CP(0x25772f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
eax=(edi+16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a358u,0);CP(0x2577308)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x50u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2577310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2577310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,52);
ecx=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L257732e;}
L2577327:;
eax=0x7u;
goto L2577339;
L257732e:;
eax=0;
{u8 a=(u8)ebx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+0x5u;
L2577339:;
edi=M32(ebp,44);
ecx=ecx+eax;
M32(ebp,52)=ecx;
eax=(edx+125);
M32(ebp-0x4u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)ebx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2577388;}
L2577357:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x433a538u,0);CP(0x2577361)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=(eax+128);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=M32(0x433a694u,0);CP(0x257737a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x24u;
ecx=(eax+128);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L25773e8;
L2577388:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u8 a=(u8)ebx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25773bd;}
L2577390:;
{u32 t=M32(0x433a528u,0);CP(0x2577396)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=(eax+512);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=10;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=M32(0x433a654u,0);CP(0x25773af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x24u;
ecx=(eax+512);
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
goto L25773e8;
L25773bd:;
{u32 t=M32(0x433a514u,0);CP(0x25773c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=(eax+2048);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=12;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=M32(0x433a610u,0);CP(0x25773dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x24u;
ecx=(eax+2048);
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
L25773e8:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2577542;}
L25773f1:;
eax=(ecx+ecx*2);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2577542;}
L25773fc:;
eax=M32(ebp,52);
eax=eax*M32(ebp-0x4u,0);
ecx=ecx*esi;
M32(ebp,52)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,52);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x257740f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
M32(ebp,52)=esi;
{u8 a=(u8)ebx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2577467;}
L2577426:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a358u,0);CP(0x2577437)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,48);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a354u,0);CP(0x257744c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a354u,0);CP(0x257745d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x3cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2577467:;
{u8 a=(u8)ebx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L25774ac;}
L257746c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x257747c)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,48);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a358u,0);CP(0x2577491)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a358u,0);CP(0x25774a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x3cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L25774ac:;
{u8 a=(u8)ebx,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2577567;}
L25774b5:;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x25774c7)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=(esi+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x25774dc)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=edi;
edi=ebx;
ebx=M32(ebp,44);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ebx;
esi=esi+eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x25774fc)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=(esi+32);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(edi+32);
esp-=4;M32(esp,0)=eax;
CP(0x2577510)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,52);
esp=esp+0x50u;
edi=M32(ebp,48);
esi=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x257752a)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x2577538)g_esp=esp;eax=f_25772a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L2577542:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2577564)g_esp=esp;eax=f_25770d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
L2577567:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2577570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L2577570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u8 a=M8(eax,1),b=0xau;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L257759e;}
L257757c:;
{u8 a=M8(ebp,12),b=0x6u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L257759e;}
L2577582:;
ecx=(u32)(i32)(i16)M16(eax,14);
eax=(u32)(i32)(i16)M16(eax,12);
eax=eax*eax;
ecx=ecx*ecx;
eax=eax+ecx;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L257759e;}
L2577597:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L257759e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_25775b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L25775b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,12);
ecx=M32(ebp,8);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp,16))<<8);
esp-=4;M32(esp,0)=ebx;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ecx,772);
eax=eax-M32(ecx,17524);
M32(ebp-0x4u,0)=eax;
eax=(u8)(edx>>8);
M8(ebp-0x24u,0)=(u8)edx;
eax=M8(eax+0x28d2400u,0);
ecx=eax*0xdu;
eax=(u8)edx;
ecx=ecx+eax;
ebx=M32(ecx*4+0x28d2490u,0);
M32(ebp-0x20u,0)=ebx;
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2577b41;}
L25775f9:;
eax=M32(ebp,56);
ecx=M32(ebp,52);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,36);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(esi+1);
M32(ebp-0x18u,0)=eax;

L2577620:;
ecx=ebx*0xdu;
edi=0x20u;
eax=(u8)(edx>>8);
ebx=0;
{u8 a=(u8)(edx>>8),b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax+0x28d2594u,0));
ebx=(ebx*8+8);
M8(ebp-0x1cu,0)=(u8)eax;
eax=0x10u;
if((fa!=fb)){edi=eax;}
eax=0;
{u8 a=(u8)(edx>>8),b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*2+2);
M32(ebp-0x14u,0)=eax;
eax=0;
{u8 a=(u8)(edx>>8),b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x20u,0);}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2577b3f;}
L2577670:;
switch(eax){case 0:goto L2577ad6;case 1:goto L25777fe;case 2:goto L257797c;case 3:goto L2577677;default:BADJMP(0x2577670,eax);}
L2577677:;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x1cu,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25776a2)g_esp=esp;eax=f_25775b0(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,40);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,32);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,28);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25776ec)g_esp=esp;eax=f_25775b0(0,0);esp+=4;edx=RG(edx);
eax=M32(ebp,56);
esp=esp+0x68u;
ecx=ebx;
edx=ebx;
ecx=ecx*eax;
edx=edx*M32(ebp,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ecx;
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*M32(ebp,52);
eax=eax+M32(ebp,40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
eax=eax+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*ecx;
ecx=M32(edx,764);
eax=eax+M32(ebp,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=ecx*M32(ebp-0x14u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp,12);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2577755)g_esp=esp;eax=f_25775b0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,56);
eax=ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1cu,0))<<8);
eax=eax*ecx;
esp=esp+0x34u;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,52);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp,32);
M32(ebp-0x10u,0)=ecx;
{u32 t=(ebp+48),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+44),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=edi;
eax=eax*ecx;
M8(ebp,16)=(u8)(edx>>8);
{u32 t=(ebp+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx*eax;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi*eax;
M32(ebp-0x18u,0)=eax;
{u32 t=(ebp+28),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+24),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+20),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp,8);
ecx=M32(edi,764);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*M32(ebp-0x14u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(M8(ecx+eax*4,0));
ecx=(ecx+eax*4);
eax=M32(edi,772);
eax=eax-M32(edi,17524);
M32(ebp-0x4u,0)=eax;
eax=(u8)(edx>>8);
M32(ebp,12)=ecx;
M8(ebp-0x24u,0)=(u8)edx;
eax=M8(eax+0x28d2400u,0);
ecx=eax*0xdu;
eax=(u8)edx;
ecx=ecx+eax;
ebx=M32(ecx*4+0x28d2490u,0);
M32(ebp-0x20u,0)=ebx;
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2577620;}
L25777f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L25777fe:;
{u8 a=(u8)(edx>>8),b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x6u;
eax=0x9u;
if((fa!=fb)){eax=ecx;}
ecx=0x8u;
M8(ebp,16)=(u8)eax;
eax=0xbu;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
CP(0x257782a)g_esp=esp;eax=f_2577570(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25778ac;}
L2577831:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2577858)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,40);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
eax=eax+ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2577891)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x60u;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0xcu,0)=eax;
eax=(esi+1);
M32(ebp-0x18u,0)=eax;
L25778ac:;
eax=M32(ebp,8);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,764);
ecx=ecx*M32(ebp-0x14u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp,12);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x25778cf)g_esp=esp;eax=f_2577570(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2577b3f;}
L25778da:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,56);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
ecx=ecx*eax;
edx=ebx;
eax=M32(ebp,48);
esi=M32(ebp,36);
edx=edx*esi;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*M32(ebp,52);
eax=eax+M32(ebp,40);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
eax=eax+edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*esi;
eax=eax+M32(ebp,20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2577929)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
ecx=ebx;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
ecx=ecx*M32(ebp-0x8u,0);
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
ebx=ebx*M32(ebp-0xcu,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
edi=edi*M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x10u,0);
edi=edi+M32(ebp,20);
eax=eax+M32(ebp,40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x2577972)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x60u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L257797c:;
{u8 a=(u8)(edx>>8),b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x6u;
eax=0x9u;
if((fa!=fb)){eax=ecx;}
ecx=0x7u;
M8(ebp,8)=(u8)eax;
eax=0xau;
if((fa!=fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp,16)=eax;
CP(0x25779a8)g_esp=esp;eax=f_2577570(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2577a25;}
L25779af:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x25779d6)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,56);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
ecx=ecx*eax;
edx=ebx;
eax=M32(ebp,48);
edx=edx*M32(ebp,36);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*M32(ebp,52);
eax=eax+M32(ebp,40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
eax=eax+edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*esi;
eax=eax+M32(ebp,20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2577a22)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x60u;
L2577a25:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,12);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x14u,0);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x2577a3d)g_esp=esp;eax=f_2577570(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2577b3f;}
L2577a48:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,40);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
eax=eax+ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2577a81)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,48);
ecx=ebx;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
ecx=ecx*M32(ebp-0x8u,0);
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
ebx=ebx*M32(ebp-0xcu,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,44);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
eax=eax*M32(ebp-0x10u,0);
eax=eax+M32(ebp,40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,28);
eax=eax+ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,24);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
edi=edi*eax;
edi=edi+M32(ebp,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2577acc)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x60u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2577ad6:;
edx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x2577ae2)g_esp=esp;eax=f_2577570(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2577b18;}
L2577ae9:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x2577b0e)g_esp=esp;eax=f_2577310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2577b18:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x2577b3c)g_esp=esp;eax=f_25770d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
L2577b3f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L2577b41:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2577b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2577b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
ecx=M32(esi,196);
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(esi,752),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2577cc0;}
L2577b82:;
eax=M32(esi,760);
esp-=4;M32(esp,0)=edi;

L2577b90:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2577cb0;}
L2577b9a:;

L2577ba0:;
eax=M32(esi,488);
ecx=(edi*8);
esi=M32(ebp-0x4u,0);
edx=(edi*4);
M32(ebp-0xcu,0)=eax;
eax=(ebx*8);
eax=eax*M32(esi,16);
eax=eax+M32(esi,52);
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=eax;
eax=(ebx*4);
eax=eax*M32(esi,36);
esi=(eax+edx);
esi=esi+M32(ecx,56);
M32(ebp-0x18u,0)=esi;
esi=ecx;
ecx=(edi*8);
esi=M32(esi,60);
esi=esi+eax;
eax=(ebx*8);
eax=eax*M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=esi;
esi=M32(ebp,8);
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
eax=eax+M32(esi,524);
eax=eax+ecx;
ecx=M32(esi,528);
M32(ebp-0x14u,0)=eax;
eax=(ebx*4);
eax=eax*M32(esi,508);
ecx=ecx+eax;
ecx=ecx+edx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(esi,532);
ecx=ecx+eax;
eax=M32(esi,764);
eax=eax*ebx;
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
eax=eax+edi;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
CP(0x2577c54)g_esp=esp;eax=f_249c300(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2577c63;}
L2577c5b:;
eax=M32(esi,17536);
goto L2577c69;
L2577c63:;
eax=M32(esi,860);
L2577c69:;
{u32 t=M32(esi,508);esp-=4;M32(esp,0)=t;}
edx=M32(esi,488);
eax=eax+ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2577c9c)g_esp=esp;eax=f_25775b0(0,0);esp+=4;edx=RG(edx);
eax=M32(esi,760);
edi=edi+0x8u;
esp=esp+0x34u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2577ba0;}
L2577cb0:;
ebx=ebx+0x8u;
{u32 a=ebx,b=M32(esi,752);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2577b90;}
L2577cbf:;
edi=M32(esp,0);esp+=4;
L2577cc0:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2577cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L2577cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=MV(ecx,32);
MV(eax,16)=x0;
x0=MV(ecx,64);
MV(eax,32)=x0;
x0=MV(ecx,96);
MV(eax,48)=x0;
x0=MV(ecx,128);
MV(eax,64)=x0;
x0=MV(ecx,160);
MV(eax,80)=x0;
x0=MV(ecx,192);
MV(eax,96)=x0;
x0=MV(ecx,224);
MV(eax,112)=x0;
x0=MV(ecx,256);
MV(eax,128)=x0;
x0=MV(ecx,288);
MV(eax,144)=x0;
x0=MV(ecx,320);
MV(eax,160)=x0;
x0=MV(ecx,352);
MV(eax,176)=x0;
x0=MV(ecx,384);
MV(eax,192)=x0;
x0=MV(ecx,416);
MV(eax,208)=x0;
x0=MV(ecx,448);
MV(eax,224)=x0;
x0=MV(ecx,480);
MV(eax,240)=x0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2577da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2577da0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x21cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
edx=M32(ebx,8);
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2577dda)g_esp=esp;eax=f_2577cd0(0,0);esp+=4;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x2577dea)g_esp=esp;eax=f_2577cd0(0,0);esp+=4;
eax=M32(ebx,20);
esp=esp+0x10u;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2577e56;}
L2577df5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2577e2e;}
L2577dfa:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2577e27;}
L2577e0d:;
CP(0x2577e12)g_esp=esp;eax=f_253ddd0(0,0);esp+=4;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x2577e25)g_esp=esp;eax=f_253ddd0(0,0);esp+=4;
goto L2577e7c;
L2577e27:;
CP(0x2577e2c)g_esp=esp;eax=f_253ddd0(0,0);esp+=4;
goto L2577e69;
L2577e2e:;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x2577e41)g_esp=esp;eax=f_253eb10(0,0);esp+=4;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x2577e54)g_esp=esp;eax=f_253ddd0(0,0);esp+=4;
goto L2577e7c;
L2577e56:;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x2577e69)g_esp=esp;eax=f_253eb10(0,0);esp+=4;
L2577e69:;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0x2577e7c)g_esp=esp;eax=f_253eb10(0,0);esp+=4;
L2577e7c:;
esp=esp+0x10u;
eax=(ebp-0x110u);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x2577e8f)g_esp=esp;eax=f_2578250(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
CP(0x2577ea2)g_esp=esp;eax=f_2578250(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x18u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2577ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L2577ec0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
x0=MV(eax,0);
MV(ebp-0x30u,0)=x0;
x0=MV(eax,16);
eax=M32(ebx,20);
MV(ebp-0x20u,0)=x0;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2577f3a;}
L2577f01:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2577f26;}
L2577f06:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2577f1f;}
L2577f0f:;
CP(0x2577f14)g_esp=esp;eax=f_253de00(0,0);esp+=4;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2577f1d)g_esp=esp;eax=f_253de00(0,0);esp+=4;
goto L2577f4c;
L2577f1f:;
CP(0x2577f24)g_esp=esp;eax=f_253de00(0,0);esp+=4;
goto L2577f43;
L2577f26:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2577f2f)g_esp=esp;eax=f_2540410(0,0);esp+=4;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2577f38)g_esp=esp;eax=f_253de00(0,0);esp+=4;
goto L2577f4c;
L2577f3a:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2577f43)g_esp=esp;eax=f_2540410(0,0);esp+=4;
L2577f43:;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x2577f4c)g_esp=esp;eax=f_2540410(0,0);esp+=4;
L2577f4c:;
ecx=M32(ebx,16);
x2=(V){0,0,0,0};
x5=v_d(M32(esi,0));
esp=esp+0x8u;
x3=MV(ebp-0x30u,0);
x4=MV(ebp-0x20u,0);
x0=v_d(M32(esi+ecx,0));
edx=(esi+ecx*2);
x1=v_d(M32(edx+ecx,0));
x3=S_paddw(x3,MV(0x28d9440u,0));
x4=S_paddw(x4,MV(0x28d9440u,0));
x5=S_punpckldq(x5,x0);
x0=v_d(M32(esi+ecx*2,0));
x5=S_punpcklbw(x5,x2);
x0=S_punpckldq(x0,x1);
x3=S_psraw(x3,0x4ull);
x4=S_psraw(x4,0x4ull);
x5=S_paddw(x5,x3);
x0=S_punpcklbw(x0,x2);
x0=S_paddw(x0,x4);
x5=S_packuswb(x5,x0);
M32(esi,0)=x5[0];
x5=S_psrldq(x5,4);
M32(esi+ecx,0)=x5[0];
x5=S_psrldq(x5,4);
M32(esi+ecx*2,0)=x5[0];
x5=S_psrldq(x5,4);
M32(edx+ecx,0)=x5[0];
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2577ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2577ff0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
x0=MV(eax,0);
edi=M32(ebx,12);
MV(ebp-0x90u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x80u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x70u,0)=x0;
x0=MV(eax,48);
MV(ebp-0x60u,0)=x0;
x0=MV(eax,64);
MV(ebp-0x50u,0)=x0;
x0=MV(eax,80);
MV(ebp-0x40u,0)=x0;
x0=MV(eax,96);
MV(ebp-0x30u,0)=x0;
x0=MV(eax,112);
eax=M32(ebx,20);
MV(ebp-0x20u,0)=x0;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L25780b0;}
L257806b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2578096;}
L2578070:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L257808f;}
L257807c:;
CP(0x2578081)g_esp=esp;eax=f_253df00(0,0);esp+=4;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x257808d)g_esp=esp;eax=f_253df00(0,0);esp+=4;
goto L25780c8;
L257808f:;
CP(0x2578094)g_esp=esp;eax=f_253df00(0,0);esp+=4;
goto L25780bc;
L2578096:;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x25780a2)g_esp=esp;eax=f_2543c40(0,0);esp+=4;edx=RG(edx);
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x25780ae)g_esp=esp;eax=f_253df00(0,0);esp+=4;
goto L25780c8;
L25780b0:;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x25780bc)g_esp=esp;eax=f_2543c40(0,0);esp+=4;edx=RG(edx);
L25780bc:;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x25780c8)g_esp=esp;eax=f_2543c40(0,0);esp+=4;edx=RG(edx);
L25780c8:;
x4=MV(0x28d9450u,0);
eax=(edi+esi*2);
x1=MV(ebp-0x90u,0);
esp=esp+0x8u;
x2=MV(ebp-0x80u,0);
x1=S_paddsw(x1,x4);
x3=MV(ebp-0x70u,0);
x2=S_paddsw(x2,x4);
x5=MV(ebp-0x60u,0);
x3=S_paddsw(x3,x4);
x6=MV(ebp-0x50u,0);
x5=S_paddsw(x5,x4);
x7=MV(ebp-0x40u,0);
x6=S_paddsw(x6,x4);
x0=MV(ebp-0x30u,0);
x7=S_paddsw(x7,x4);
x0=S_paddsw(x0,x4);
x1=S_psraw(x1,0x5ull);
x4=MV(ebp-0x20u,0);
x4=S_paddsw(x4,MV(0x28d9450u,0));
x0=S_psraw(x0,0x5ull);
MV(ebp-0x90u,0)=x1;
MV(ebp-0xa0u,0)=x0;
MV(ebp-0x30u,0)=x0;
x4=S_psraw(x4,0x5ull);
x2=S_psraw(x2,0x5ull);
MV(ebp-0x20u,0)=x4;
MV(ebp-0x80u,0)=x2;
x3=S_psraw(x3,0x5ull);
x5=S_psraw(x5,0x5ull);
MV(ebp-0x70u,0)=x3;
MV(ebp-0x60u,0)=x5;
x6=S_psraw(x6,0x5ull);
x7=S_psraw(x7,0x5ull);
MV(ebp-0x50u,0)=x6;
MV(ebp-0x40u,0)=x7;
x0=v_q(M64(edi,0));
MV(ebp-0xb0u,0)=x4;
x4=(V){0,0,0,0};
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,x1);
x0=S_packuswb(x0,x0);
M64(edi,0)=v_lo64(x0);
x0=v_q(M64(esi+edi,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,x2);
x0=S_packuswb(x0,x0);
M64(esi+edi,0)=v_lo64(x0);
x0=v_q(M64(edi+esi*2,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,x3);
x0=S_packuswb(x0,x0);
M64(edi+esi*2,0)=v_lo64(x0);
x0=v_q(M64(eax+esi,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,x5);
x0=S_packuswb(x0,x0);
M64(eax+esi,0)=v_lo64(x0);
eax=(edi+esi*4);
x0=v_q(M64(edi+esi*4,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,x6);
x0=S_packuswb(x0,x0);
M64(edi+esi*4,0)=v_lo64(x0);
x0=v_q(M64(eax+esi,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,x7);
x0=S_packuswb(x0,x0);
M64(eax+esi,0)=v_lo64(x0);
eax=(esi+esi*2);
x0=v_q(M64(edi+eax*2,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,MV(ebp-0xa0u,0));
x0=S_packuswb(x0,x0);
M64(edi+eax*2,0)=v_lo64(x0);
eax=(esi*8);
eax=eax-esi;
x0=v_q(M64(eax+edi,0));
x0=S_punpcklbw(x0,x4);
x0=S_paddw(x0,MV(ebp-0xb0u,0));
x0=S_packuswb(x0,x0);
ecx=M32(ebp-0x4u,0);
M64(eax+edi,0)=v_lo64(x0);
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

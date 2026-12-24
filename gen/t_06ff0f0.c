#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6ebcf0(u32,u32);
u32 f_6fcc50(u32,u32);
u32 f_6fefc0(u32,u32);
u32 f_701dd0(u32,u32);
u32 f_704960(u32,u32);
u32 f_704d80(u32,u32);
u32 f_705b60(u32,u32);
u32 f_709420(u32,u32);
u32 f_70ba60(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70c480(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_6ff0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L6ff0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e71fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
eax=M32(eax,4);
eax=M32(eax+esi,48);
edi=M32(eax,4);
ecx=edi;
M32(ebp-0x10u,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x6ff127)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x14u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x6ff137)g_esp=esp;eax=f_701dd0(0,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0xau;
{u32 t=M32(eax,48);CP(0x6ff143)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=(u16)eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff164;}
L6ff151:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0x6ff158)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff164;}
L6ff15c:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x6ff164)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6ff164:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x6ff16c)g_esp=esp;eax=f_704960(ecx,edx);esp+=8;edx=RG(edx);
ecx=esi;
CP(0x6ff173)g_esp=esp;eax=f_6fcc50(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_6ff190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6ff190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e705du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff1ef;}
L6ff1b2:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff1bf;}
L6ff1b8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x6ff1bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L6ff1c4;
L6ff1bf:;
eax=0x3d1ede0u;
L6ff1c4:;
eax=eax+0x4u;
esp-=4;M32(esp,0)=0x3d2003cu;
esp-=4;M32(esp,0)=eax;
CP(0x6ff1d2)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6ff1ef;}
L6ff1d9:;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
{u32 b=0x4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L6ff1ef;}
L6ff1e1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L6ff1ef:;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x0u;
ecx=(ebp-0x18u);
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x6ff206)g_esp=esp;eax=f_70ba60(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x6ff214)g_esp=esp;eax=f_70c480(ecx,0);esp=RG(esp);
TRAP(0x6ff214);
}
u32 f_6ff220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6ff220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e705du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff27f;}
L6ff242:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff24f;}
L6ff248:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x6ff24d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L6ff254;
L6ff24f:;
eax=0x3d1ede0u;
L6ff254:;
eax=eax+0x4u;
esp-=4;M32(esp,0)=0x3d20088u;
esp-=4;M32(esp,0)=eax;
CP(0x6ff262)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6ff27f;}
L6ff269:;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
{u32 b=0x8u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L6ff27f;}
L6ff271:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L6ff27f:;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x0u;
ecx=(ebp-0x18u);
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x6ff296)g_esp=esp;eax=f_70ba60(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x6ff2a4)g_esp=esp;eax=f_70c480(ecx,0);esp=RG(esp);
TRAP(0x6ff2a4);
}
u32 f_6ff2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6ff2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e721du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,8)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x6ff2f0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff327;}
L6ff2f7:;
ecx=M32(ebp-0xcu,0);
M32(eax,12)=edi;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x295fbccu;
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L6ff327:;
ecx=(ebp-0x18u);
CP(0x6ff32f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x6ff33d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6ff33d);
}
u32 f_6ff340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6ff340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1cu;
edi=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0x6ff355)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff45c;}
L6ff362:;
edx=(ebx+4);
M32(ebx,8)=0x1u;
M32(edx,0)=0x1u;
esi=(ebx+12);
M32(ebx,0)=0x295fbe0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff386;}
L6ff382:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L6ff386:;
eax=M32(edi,0);
edi=M32(edi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff454;}
L6ff3ae:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
M32(esi,8)=eax;
eax=eax|0xffffffffu;
M32(esi,12)=edi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff3dc;}
L6ff3c2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff3c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff3d9;}
L6ff3d2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff3d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L6ff3d9:;
edx=(ebx+4);
L6ff3dc:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(eax,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff44a;}
L6ff3e8:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff3f5;}
L6ff3ef:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6ff44a;}
L6ff3f5:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
edi=M32(eax,4);
edx=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff40b;}
L6ff403:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L6ff40b:;
ecx=M32(esi,4);
ebx=ebx|0xffffffffu;
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff428;}
L6ff41a:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff428;}
L6ff423:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x6ff428)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6ff428:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff44a;}
L6ff42c:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff44a;}
L6ff435:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff43b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L6ff44a;}
L6ff443:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff44a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L6ff44a:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L6ff454:;
M32(esi,8)=eax;
M32(esi,12)=edi;
goto L6ff3dc;
L6ff45c:;
ecx=(ebp-0x14u);
CP(0x6ff464)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x6ff472)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6ff472);
}
u32 f_6ff480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6ff480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1cu;
edi=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0x6ff495)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff59c;}
L6ff4a2:;
edx=(ebx+4);
M32(ebx,8)=0x1u;
M32(edx,0)=0x1u;
esi=(ebx+12);
M32(ebx,0)=0x295fbf4u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff4c6;}
L6ff4c2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L6ff4c6:;
eax=M32(edi,0);
edi=M32(edi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff594;}
L6ff4ee:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
M32(esi,8)=eax;
eax=eax|0xffffffffu;
M32(esi,12)=edi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff51c;}
L6ff502:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff508)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff519;}
L6ff512:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff519)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L6ff519:;
edx=(ebx+4);
L6ff51c:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(eax,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff58a;}
L6ff528:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff535;}
L6ff52f:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6ff58a;}
L6ff535:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
edi=M32(eax,4);
edx=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff54b;}
L6ff543:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L6ff54b:;
ecx=M32(esi,4);
ebx=ebx|0xffffffffu;
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff568;}
L6ff55a:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff568;}
L6ff563:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x6ff568)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6ff568:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff58a;}
L6ff56c:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff58a;}
L6ff575:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff57b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L6ff58a;}
L6ff583:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff58a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L6ff58a:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L6ff594:;
M32(esi,8)=eax;
M32(esi,12)=edi;
goto L6ff51c;
L6ff59c:;
ecx=(ebp-0x14u);
CP(0x6ff5a4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x6ff5b2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6ff5b2);
}
u32 f_6ff5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6ff5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1cu;
edi=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0x6ff5d5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff6dc;}
L6ff5e2:;
edx=(ebx+4);
M32(ebx,8)=0x1u;
M32(edx,0)=0x1u;
esi=(ebx+12);
M32(ebx,0)=0x295fc08u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff606;}
L6ff602:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L6ff606:;
eax=M32(edi,0);
edi=M32(edi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff6d4;}
L6ff62e:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
M32(esi,8)=eax;
eax=eax|0xffffffffu;
M32(esi,12)=edi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff65c;}
L6ff642:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff648)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff659;}
L6ff652:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff659)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L6ff659:;
edx=(ebx+4);
L6ff65c:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(eax,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff6ca;}
L6ff668:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff675;}
L6ff66f:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6ff6ca;}
L6ff675:;
{u32 a=AADD32((edx),1);u32 r=a+1;(void)r;}
edi=M32(eax,4);
edx=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff68b;}
L6ff683:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L6ff68b:;
ecx=M32(esi,4);
ebx=ebx|0xffffffffu;
M32(esi,0)=eax;
M32(esi,4)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff6a8;}
L6ff69a:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff6a8;}
L6ff6a3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x6ff6a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6ff6a8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff6ca;}
L6ff6ac:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff6ca;}
L6ff6b5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff6bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L6ff6ca;}
L6ff6c3:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff6ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L6ff6ca:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L6ff6d4:;
M32(esi,8)=eax;
M32(esi,12)=edi;
goto L6ff65c;
L6ff6dc:;
ecx=(ebp-0x14u);
CP(0x6ff6e4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x6ff6f2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6ff6f2);
}
u32 f_6ff700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6ff700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0xe8u;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x6ff72d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff905;}
L6ff73a:;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+16);
M32(edi,4)=0x1u;
M32(edi,8)=0x1u;
M32(edi,0)=0x295fc1cu;
M32(ebp-0x1cu,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
eax=(esi+20);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x6ff78b)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,68)=0x0u;
M32(esi,72)=0xffffffffu;
M32(esi,76)=0xffffffffu;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0xfu;
M8(esi,84)=0x0u;
M32(esi,108)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0xfu;
M8(esi,108)=0x0u;
M32(esi,132)=0x0u;
M32(esi,148)=0x0u;
M32(esi,152)=0xfu;
M32(esi,196)=0x0u;
M8(esi,200)=0x0u;
M32(esi,204)=0x0u;
M32(esi,208)=0x0u;
M8(ebp-0x4u,0)=0xbu;
M32(esi,212)=0x0u;
{u8 a=M8(0x3cfa23cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6ff868;}
L6ff839:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x38d328au;
edx=0;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfa23cu,0));
ecx=ecx-0x132432u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x6ff865)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L6ff868:;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6ff884;}
L6ff871:;
{u8 a=M8(0x3cfab88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6ff884;}
L6ff87a:;
M32(esi,212)=0x1u;
L6ff884:;
M32(ebx,0)=esi;
M32(ebx,4)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff8f2;}
L6ff88d:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff89a;}
L6ff894:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6ff8f2;}
L6ff89a:;
eax=(edi+4);
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
edi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff8b3;}
L6ff8ab:;
eax=esi;
edx=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L6ff8b3:;
ecx=M32(esi,4);
M32(esi,0)=eax;
M32(esi,4)=edx;
esi=esi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff8d0;}
L6ff8c2:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff8d0;}
L6ff8cb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x6ff8d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6ff8d0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff8f2;}
L6ff8d4:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6ff8f2;}
L6ff8dd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x6ff8e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L6ff8f2;}
L6ff8eb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x6ff8f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6ff8f2:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L6ff905:;
ecx=(ebp-0x28u);
CP(0x6ff90d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x6ff91b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6ff91b);
}
u32 f_6ff920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6ff920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x6ff96f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0x6ff979)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff9bb;}
L6ff982:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x70b100u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff9b1;}
L6ff9ad:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L6ff9b1:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto L6ff9bd;
L6ff9bb:;
ebx=0;
L6ff9bd:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0x6ff9c8)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x6ff9d0)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6ffa9b;}
L6ff9db:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6ff9fd;}
L6ff9e5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ff9ec;}
L6ff9e9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L6ff9ec:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffa66;}
L6ff9f6:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L6ffa46;
L6ff9fd:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffa35;}
L6ffa0d:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffa32;}
L6ffa14:;
ecx=esi;
SG(ebx);CP(0x6ffa1b)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffa2f;}
L6ffa28:;
ecx=esi;
SG(ebx);CP(0x6ffa2f)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6ffa2f:;
ecx=M32(ebp,12);
L6ffa32:;
eax=eax|0xffffffffu;
L6ffa35:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffa3c;}
L6ffa39:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L6ffa3c:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffa66;}
L6ffa46:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffa66;}
L6ffa4d:;
ecx=esi;
SG(ebx);CP(0x6ffa54)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffa66;}
L6ffa5f:;
ecx=esi;
SG(ebx);CP(0x6ffa66)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6ffa66:;
esp-=4;M32(esp,0)=edi;
CP(0x6ffa6c)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffa7d;}
L6ffa79:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L6ffa7d:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L6ffa9b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x6ffaa1)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x6ffaa1);
}
u32 f_6ffab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6ffab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x6ffb00)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xe0u;
SG(ebx);CP(0x6ffb0a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffc38;}
L6ffb17:;
M32(ebp-0x1cu,0)=ebx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x70b080u;
M32(ebx,12)=0x70b040u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffb49;}
L6ffb45:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L6ffb49:;
edx=M32(ebp,12);
ecx=(ebx+32);
M8(ebp-0x4u,0)=0x2u;
eax=M32(edx,0);
M32(ebx,24)=eax;
eax=(edx+8);
esp-=4;M32(esp,0)=eax;
CP(0x6ffb61)g_esp=esp;eax=f_6ebcf0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esi=M32(esi,0);
M32(ebp,12)=esi;
SG(ebx);SG(edi);CP(0x6ffb6f)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x6ffb77)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6ffc4e;}
L6ffb82:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6ffba0;}
L6ffb89:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(esi,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffc05;}
L6ffb99:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L6ffbe5;
L6ffba0:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffbd5;}
L6ffbb0:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffbd2;}
L6ffbb7:;
ecx=esi;
SG(ebx);CP(0x6ffbbe)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffbd2;}
L6ffbcb:;
ecx=esi;
SG(ebx);CP(0x6ffbd2)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6ffbd2:;
eax=eax|0xffffffffu;
L6ffbd5:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6ffc05;}
L6ffbe5:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffc05;}
L6ffbec:;
ecx=esi;
SG(ebx);CP(0x6ffbf3)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L6ffc05;}
L6ffbfe:;
ecx=esi;
SG(ebx);CP(0x6ffc05)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6ffc05:;
esp-=4;M32(esp,0)=edi;
CP(0x6ffc0b)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(ebx+4);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L6ffc38:;
ecx=(ebp-0x28u);
CP(0x6ffc40)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x6ffc4e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L6ffc4e:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x6ffc54)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x6ffc54);
}
u32 f_6ffc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L6ffc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x6ffc71)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
eax=M32(ebp,8);
M32(esi,4)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(esi,8)=(u8)eax;
CP(0x6ffc87)g_esp=esp;eax=f_709420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_6ffca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6ffca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
edi=(eax+1);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;

L6ffcd0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L6ffcd0;}
L6ffcd7:;
eax=eax-edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x6ffce2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M32(esi,24)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
x0=MV(eax,0);
edi=M32(esp,0);esp+=4;
MV(esi,24)=x0;
x0=v_q(M64(eax,16));
M64(esi,40)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_6ffd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6ffd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=0x3cfc3b0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e735bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6ffd5f;}
L6ffd5c:;
edx=(esi+12);
L6ffd5f:;
{u32 a=M32(esi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6fffb6;}
L6ffd69:;
{u32 a=M32(esi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6fffb6;}
L6ffd73:;
ecx=M32(edx,16);
esp-=4;M32(esp,0)=edi;
edi=0x7fffffffu;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7000c9;}
L6ffd89:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6ffd91;}
L6ffd8f:;
edx=M32(edx,0);
L6ffd91:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x295f038u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x74u);
CP(0x6ffda6)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x295f034u;
ecx=(ebp-0x74u);
M32(ebp-0x4u,0)=0x0u;
CP(0x6ffdbc)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x3cu,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=(esi+68);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x3cu);
ecx=(ebp-0x8cu);
CP(0x6ffe09)g_esp=esp;eax=f_6fefc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x295f030u;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
CP(0x6ffe1e)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(eax,0);
MV(ebp-0x1cu,0)=x0;
MV(ebp-0x54u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x5cu,0)=v_lo64(x0);
M64(ebp-0x44u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x78u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6ffe64;}
L6ffe51:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6ffe64)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6ffe64:;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0x8cu,0)=0x0u;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6ffeb0;}
L6ffe85:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6ffea3;}
L6ffe92:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7000ce;}
L6ffea3:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x6ffead)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6ffeb0:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6ffedb;}
L6ffece:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6ffedb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6ffedb:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
if((fa==fb)){goto L6fff7c;}
L6ffef7:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6fff7c;}
L6ffefd:;
eax=M32(esi,56);
esi=esi+0x28u;
edi=edi-eax;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7000d3;}
L6fff0e:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6fff16;}
L6fff14:;
esi=M32(esi,0);
L6fff16:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x295f040u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
CP(0x6fff2b)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x295f03cu;
edx=(ebp-0x24u);
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0xa4u);
CP(0x6fff42)g_esp=esp;eax=f_705b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x9u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L6fff54;}
L6fff52:;
eax=M32(eax,0);
L6fff54:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0x6fff5e)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0xa4u);
SG(ebx);SG(edi);CP(0x6fff69)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0x6fff71)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(ebp-0x44u,0));
x0=MV(ebp-0x54u,0);
goto L6fff85;
L6fff7c:;
x1=v_q(M64(ebp-0x5cu,0));
x0=MV(ebp-0x1cu,0);
L6fff85:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
MV(eax,0)=x0;
M64(eax,16)=v_lo64(x1);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L6fffb6:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7000ac;}
L6fffc0:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7000ac;}
L6fffca:;
ecx=M32(edx,16);
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7000d8;}
L6fffdd:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6fffe5;}
L6fffe3:;
edx=M32(edx,0);
L6fffe5:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x295f040u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
CP(0x6ffffa)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=(esi+40);
M32(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x54u);
ecx=(ebp-0x24u);
CP(0x700010)g_esp=esp;eax=f_6fefc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295f03cu;
ecx=eax;
M8(ebp-0x4u,0)=0xcu;
CP(0x700025)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=v_q(M64(eax,16));
M64(esi,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L700072;}
L700065:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x700072)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L700072:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L700099;}
L70008c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
SG(ebx);SG(edi);CP(0x700099)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L700099:;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L7000ac:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
CP(0x7000b5)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L7000c9:;
CP(0x7000ce)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7000ce);
L7000ce:;
SG(ebx);SG(edi);CP(0x7000d3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7000d3);
L7000d3:;
CP(0x7000d8)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7000d8);
L7000d8:;
CP(0x7000dd)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7000dd);
}

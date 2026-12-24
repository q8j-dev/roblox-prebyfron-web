#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_6f63c0(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_763870(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_897930(u32,u32);
u32 f_8c14d0(u32,u32);
u32 f_958b90(u32,u32);
u32 f_9769d0(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_cd1db0(u32,u32);
u32 f_cd2850(u32,u32);
u32 f_ee6ff0(u32,u32);
u32 f_180e3d0(u32,u32);
u32 f_18c20c0(u32,u32);
u32 f_18c22e0(u32,u32);
u32 f_18c2560(u32,u32);
u32 f_18d0350(u32,u32);
u32 f_18d0540(u32,u32);
u32 f_18d0580(u32,u32);
u32 f_18d0610(u32,u32);
u32 f_18d53c0(u32,u32);
u32 f_18d5530(u32,u32);
u32 f_18d75c0(u32,u32);
u32 f_18d76a0(u32,u32);
u32 f_18dbc80(u32,u32);
u32 f_18dc020(u32,u32);
u32 f_18dc190(u32,u32);
u32 f_18dfd90(u32,u32);
u32 f_18e2930(u32,u32);
u32 f_18e9b50(u32,u32);
u32 f_18ea9a0(u32,u32);
u32 f_18ed500(u32,u32);
u32 f_18ef090(u32,u32);
u32 f_18ef1c0(u32,u32);
u32 f_18f07a0(u32,u32);
u32 f_18f0b80(u32,u32);
u32 f_18f0ea0(u32,u32);
u32 f_18f12b0(u32,u32);
u32 f_18f1390(u32,u32);
u32 f_18f18f0(u32,u32);
u32 f_18f1940(u32,u32);
u32 f_18f1c00(u32,u32);
u32 f_18f21b0(u32,u32);
u32 f_18f2630(u32,u32);
u32 f_18f2750(u32,u32);
u32 f_18f29b0(u32,u32);
u32 f_18f2aa0(u32,u32);
u32 f_18f2b50(u32,u32);
u32 f_18f3290(u32,u32);
u32 f_18f33d0(u32,u32);
u32 f_18f38e0(u32,u32);
u32 f_18f3cb0(u32,u32);
u32 f_18f3e50(u32,u32);
u32 f_18f4090(u32,u32);
u32 f_18f45d0(u32,u32);
u32 f_18f47e0(u32,u32);
u32 f_18f4850(u32,u32);
u32 f_18f4930(u32,u32);
u32 f_18f4b40(u32,u32);
u32 f_18f4e10(u32,u32);
u32 f_18f4f60(u32,u32);
u32 f_18f5070(u32,u32);
u32 f_18f5170(u32,u32);
u32 f_18f51b0(u32,u32);
u32 f_18f52b0(u32,u32);
u32 f_18f5310(u32,u32);
u32 f_18f5400(u32,u32);
u32 f_18f5b80(u32,u32);
u32 f_18f5e50(u32,u32);
u32 f_18f6aa0(u32,u32);
u32 f_18f6ce0(u32,u32);
u32 f_18f7330(u32,u32);
u32 f_18f8790(u32,u32);
u32 f_18f8810(u32,u32);
u32 f_18f9070(u32,u32);
u32 f_18fa490(u32,u32);
u32 f_18fa520(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_18f0240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f0240:;
eax=0x3d53c40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_18f0250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f0250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
ecx=ecx+0x4u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f0269)g_esp=esp;eax=f_18ed500(ecx,0);esp+=20;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_18f0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L18f0270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x38dd18cu;
x0=v_q(M64(ecx,4));
M64(eax,4)=v_lo64(x0);
ecx=M32(ecx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_18f0290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f0290:;
eax=0x3d53c08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_18f02a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f02a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=ecx+0x4u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18f02b0)g_esp=esp;eax=f_18e9b50(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_18f02c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L18f02c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x38dd170u;
x0=MV(ecx,4);
MV(eax,4)=x0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_18f02e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f02e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esi=M32(ebx,0);
edi=M32(ebx,12);
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x1cu,0)=esi;
CP(0x18f0317)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(ebx,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f032f;}
L18f032b:;
eax=0;
goto L18f0346;
L18f032f:;
eax=(ecx+ecx*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f033b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f04ad;}
L18f0346:;
M32(ebx,0)=eax;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
ecx=M32(ebx,12);
ecx=(ecx+ecx*4);
ecx=(eax+ecx*8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0390;}
L18f0363:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f037d;}
L18f0367:;

L18f0370:;
M32(eax,0)=0xffffffffu;
eax=eax+0x28u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0370;}
L18f037d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0390:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f03a1;}
L18f0394:;
M32(eax,0)=0xffffffffu;
eax=eax+0x28u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0394;}
L18f03a1:;
eax=(edi+edi*4);
eax=(esi+eax*8);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f048a;}
L18f03b2:;
esi=esi+0x14u;
ecx=eax;
M32(ebp,8)=esi;

L18f03c0:;
edi=M32(esi-0x14u,0);
eax=(esi-0x14u);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0476;}
L18f03cf:;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0476;}
L18f03db:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x18f03e7)g_esp=esp;eax=f_18ef090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
M32(ebx,0)=edi;
edi=(esi-0x10u);
edx=M32(esi-0x8u,0);
ecx=M32(esi-0xcu,0);
eax=M32(edi,0);
M32(esi-0x8u,0)=0x0u;
M32(esi-0xcu,0)=0x0u;
M32(edi,0)=0x0u;
M32(ebx,8)=ecx;
M32(ebx,4)=eax;
M32(ebx,12)=edx;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esi-0x4u,0);
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(ebx,20)=ecx;
ecx=M32(ebp,8);
M32(ebx,16)=eax;
M32(ebx,24)=edx;
esi=M32(esi,16);
edx=M32(ecx,12);
eax=M32(ecx,8);
M32(ecx,16)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,8)=0x0u;
ecx=edi;
M32(ebx,28)=eax;
M32(ebx,32)=edx;
M32(ebx,36)=esi;
ebx=M32(ebp-0x18u,0);
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);CP(0x18f0470)g_esp=esp;eax=f_18ea9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
L18f0476:;
esi=esi+0x28u;
M32(ebp,8)=esi;
eax=(esi-0x14u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f03c0;}
L18f0487:;
esi=M32(ebp-0x1cu,0);
L18f048a:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18f0497)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f04ad:;
ecx=(ebp-0x28u);
CP(0x18f04b5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x18f04c3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18f04c3);
}
u32 f_18f04d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f04d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0520;}
L18f04f7:;
esi=M32(ebx,0);
eax=(eax+eax*4);
edi=(esi+eax*8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0520;}
L18f0503:;
eax=M32(esi,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0519;}
L18f050a:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0519;}
L18f0511:;
ecx=(esi+4);
SG(ebx);CP(0x18f0519)g_esp=esp;eax=f_18ea9a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18f0519:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0503;}
L18f0520:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f052e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(edi,12);
M32(ebx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0560;}
L18f0545:;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
M32(ebx,8)=eax;
L18f054d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0560:;
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f056c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0698;}
L18f0577:;
M32(ebx,0)=eax;
esi=0;
eax=M32(edi,4);
M32(ebx,4)=eax;
eax=M32(edi,8);
M32(ebx,8)=eax;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(ebx,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f054d;}
L18f058f:;
edx=0;
M32(ebp-0x14u,0)=edx;
L18f0594:;
eax=M32(edi,0);
ecx=M32(ebx,0);
eax=M32(edx+eax,0);
M32(ecx+edx,0)=eax;
ecx=M32(ebx,0);
eax=M32(ecx+edx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0672;}
L18f05ac:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0672;}
L18f05b7:;
edi=M32(edi,0);
esi=(ecx+4);
esi=esi+edx;
edx=edx+0x4u;
edi=edi+edx;
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x18f05ce)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(edi+12);
M32(ebp-0x4u,0)=0x2u;
ecx=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0x18f05e1)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
eax=(esi+24);
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
ecx=M32(edi,28);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0662;}
L18f0610:;
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f06ae;}
L18f062d:;
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18f0639)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18u,0);
esp=esp+0x4u;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=eax;
M32(edi,4)=eax;
eax=eax+esi;
M32(edi,8)=eax;
M8(ebp-0x4u,0)=0x4u;
ecx=edi;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f065f)g_esp=esp;eax=f_180e3d0(ecx,edx);esp+=16;ecx=RG(ecx);
M32(edi,4)=eax;
L18f0662:;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
L18f0672:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x28u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f0594;}
L18f0685:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0698:;
ecx=(ebp-0x30u);
CP(0x18f06a0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x18f06ae)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L18f06ae:;
CP(0x18f06b3)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18f06b3);
}
u32 f_18f06c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f06c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=M32(esi,12);
ebx=M32(esi,0);
CP(0x18f06f1)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(esi,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0709;}
L18f0705:;
eax=0;
goto L18f0719;
L18f0709:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18f0712)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0782;}
L18f0719:;
M32(esi,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0751;}
L18f071f:;
ecx=M32(esi,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(esi,4)=ebx;
M32(esi,8)=ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f073e;}
L18f0731:;
M32(eax,0)=0xffffffffu;
eax=eax+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0731;}
L18f073e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0751:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=esi;
edi=edi+ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f075f)g_esp=esp;eax=f_18f07a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f076c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0782:;
ecx=(ebp-0x18u);
CP(0x18f078a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x18f0798)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18f0798);
}
u32 f_18f07a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f07a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
edx=M32(esi,12);
eax=M32(esi,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f07dd;}
L18f07ca:;

L18f07d0:;
M32(eax,0)=0xffffffffu;
eax=eax+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f07d0;}
L18f07dd:;
edi=M32(ebp,8);
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f08cd;}
L18f07e9:;
edi=edi+0xcu;

L18f07f0:;
ebx=M32(edi-0xcu,0);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f08be;}
L18f07fc:;
{u32 a=ebx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f08be;}
L18f0808:;
eax=M32(esi,12);
edx=M32(esi,0);
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0868;}
L18f0814:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=ebx*0x25u;
M32(ebp-0x4u,0)=eax;
ecx=0;
M32(ebp,8)=0x1u;
esi=esi&eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=M32(eax,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0868;}
L18f0833:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0863;}
L18f0838:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0845;}
L18f0840:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
L18f0845:;
edx=M32(ebp,8);
eax=edx;
esi=esi+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi&M32(ebp-0x4u,0);
eax=esi;
M32(ebp,8)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x8u,0);
edx=M32(eax,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0833;}
L18f0861:;
goto L18f0868;
L18f0863:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
L18f0868:;
M32(eax,0)=ebx;
esi=M32(edi,0);
ecx=M32(edi-0x8u,0);
edx=M32(edi-0x4u,0);
M32(edi,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(edi-0x8u,0)=0x0u;
M32(eax,12)=esi;
esi=M32(ebp-0xcu,0);
M32(eax,4)=ecx;
M32(eax,8)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f08be;}
L18f089c:;
eax=M32(edi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18f08aa)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi-0x8u,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0x0u;
L18f08be:;
edi=edi+0x10u;
eax=(edi-0xcu);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f07f0;}
L18f08cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18f08e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18f08e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,0);
if((fa==fb)){goto L18f092f;}
L18f08f9:;
eax=M32(edx,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0913;}
L18f0902:;
edi=M32(ebp,16);
eax=M32(edx,8);
edi=M32(edi,0);
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f0a13;}
L18f0913:;
eax=M32(ebp,8);
ecx=M32(edx,8);
M32(eax,0)=ecx;
M8(eax,8)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f092f:;
edi=M32(ebp,16);
eax=M32(esi,16);
edi=M32(edi,0);
{u32 a=esi,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f095c;}
L18f093b:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f0a13;}
L18f0943:;
eax=M32(ebp,8);
M32(eax,0)=esi;
M32(eax,4)=0x1u;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f095c:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f09f5;}
L18f0964:;
edx=M32(esi,0);
eax=esi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f09a7;}
L18f096e:;
edx=M32(esi,4);
ebx=esi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f099b;}
L18f0979:;
ecx=esi;

L18f0980:;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=edx;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f099b;}
L18f098c:;
eax=edx;
edx=M32(edx,4);
ecx=eax;
ebx=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0980;}
L18f099b:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ebx;}
ebx=M32(ebp-0x8u,0);
goto L18f09bb;
L18f09a7:;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f09bb;}
L18f09b0:;
edx=eax;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f09b0;}
L18f09bb:;
{u32 a=M32(edx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f0a13;}
L18f09c0:;
eax=M32(edx,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f09e3;}
L18f09d1:;
M32(eax,0)=edx;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f09e3:;
M32(eax,0)=esi;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f09f5:;
if(((i32)fa<=(i32)fb)){goto L18f0a86;}
L18f09fb:;
ecx=(ebp+12);
M32(ebp,12)=esi;
CP(0x18f0a06)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0a63;}
L18f0a0e:;
{u32 a=edi,b=M32(edx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f0a63;}
L18f0a13:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x18f0a21)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0a48;}
L18f0a2a:;
{u32 a=edi,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f0a48;}
L18f0a2f:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x2u;
M8(eax,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f0a48:;
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f0a63:;
eax=M32(esi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f0a8d;}
L18f0a74:;
M32(eax,0)=edx;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f0a86:;
eax=M32(ebp,8);
M8(eax,8)=0x1u;
L18f0a8d:;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18f0aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18f0aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,4);
edi=M32(esi,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(edi+edi*2);
eax=(ebx*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f0ac3;}
L18f0abd:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
goto L18f0ad6;
L18f0ac3:;
ecx=edi;
eax=edi;
ecx=ecx-M32(esi,8);
ecx=ecx-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f0ae9;}
L18f0ad3:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
L18f0ad6:;
CP(0x18f0adb)g_esp=esp;eax=f_18f0b80(ecx,0);esp+=8;
eax=(ebp+16);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x18f0ae9)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L18f0ae9:;
eax=M32(ebp,16);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(eax,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0af7;}
L18f0af4:;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L18f0af7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_18f0b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18f0b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
ebx=ecx;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0b70;}
L18f0b14:;
esi=M32(ebp,8);
L18f0b17:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0b5d;}
L18f0b1b:;
ecx=M32(ebx,0);
eax=M32(ebx,4);
eax=eax-ecx;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
M32(ebp,8)=eax;
eax=M32(esi,8);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f0b41;}
L18f0b39:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x18f0b41)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L18f0b41:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=M32(esi,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x18f0b4f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
eax=eax+edi;
M32(esi,4)=eax;
eax=M32(ebp-0x8u,0);
L18f0b5d:;
ebx=ebx+0xcu;
esi=esi+0xcu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0b17;}
L18f0b67:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f0b70:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f0b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L18f0b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18f0bb7)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(ebx,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0bcf;}
L18f0bcb:;
edi=0;
goto L18f0be9;
L18f0bcf:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f0bdc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0ca3;}
L18f0be9:;
edx=M32(ebp-0x10u,0);
M32(ebx,0)=edi;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(ebx,12);
ecx=(eax*4+3);
esi=(edi+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0c33;}
L18f0c12:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0c20;}
L18f0c1b:;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L18f0c20:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0c33:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0c41;}
L18f0c3c:;
eax=eax|0xffffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L18f0c41:;
eax=M32(ebp-0x14u,0);
esi=edx;
eax=(edx+eax*4);
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0c80;}
L18f0c50:;
edi=M32(esi,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0c76;}
L18f0c57:;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0c76;}
L18f0c5f:;
eax=(ebp+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x18f0c6b)g_esp=esp;eax=f_18ef1c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
M32(eax,0)=edi;
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x14u,0);
L18f0c76:;
esi=esi+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0c50;}
L18f0c7d:;
edx=M32(ebp-0x10u,0);
L18f0c80:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f0c8d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18f0ca3:;
ecx=(ebp-0x20u);
CP(0x18f0cab)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x18f0cb9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18f0cb9);
}
u32 f_18f0cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f0cc0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b54u;
esp-=4;M32(esp,0)=0x38dd1a4u;
SG(edi);CP(0x18f0cd8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f0ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f0ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=0x190u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
CP(0x18f0cf8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(0x3d14bacu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0d0a;}
L18f0d04:;
M32(ebx,0)=0xbadbeefu;
L18f0d0a:;
eax=M32(ebp,20);
ecx=ebx;
x1=v_d(M32(0x3990df0u,0));
M32(ebx,396)=eax;
g_x1=x1;CP(0x18f0d22)g_esp=esp;eax=f_18f12b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0d30;}
L18f0d26:;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L18f0d30:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=0xffffffffu;
ecx=M32(eax,4);
esi=M32(eax,0);
M32(ebp,20)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0d87;}
L18f0d47:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);

L18f0d50:;
ecx=M32(ebp-0x4u,0);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,12);CP(0x18f0d5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0d72;}
L18f0d67:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18f0d7e;
L18f0d72:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x18f0d7e)g_esp=esp;eax=f_9769d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L18f0d7e:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0d50;}
L18f0d86:;
edi=M32(esp,0);esp+=4;
L18f0d87:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_18f0da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f0da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(eax,4);
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp,12)=0xfffeu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0e0a;}
L18f0dc8:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18f0dd1)g_esp=esp;eax=f_18f0ea0(ecx,0);esp+=16;edx=RG(edx);
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0e6f;}
L18f0ddc:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0dff;}
L18f0de2:;
ecx=M32(ebx,64);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*2,0));
edx=(ecx+edi*2);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(ebp,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
L18f0dff:;
ecx=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0dc8;}
L18f0e0a:;
eax=M32(ebp,28);
M32(eax,0)=edi;
edi=edi|0xffffffffu;
eax=M32(ebp,16);
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp,20)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0e5f;}
L18f0e21:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x18f0e2a)g_esp=esp;eax=f_18f0ea0(ecx,0);esp+=16;edx=RG(edx);
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0e6f;}
L18f0e31:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0e54;}
L18f0e37:;
ecx=M32(ebx,64);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi*2,0));
edx=(ecx+edi*2);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=(u8)eax;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(ebp,12));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M16(edx,0)=(u16)ecx;
L18f0e54:;
ecx=M32(ebp-0x4u,0);
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0e21;}
L18f0e5f:;
eax=M32(ebp,32);
M32(eax,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L18f0e6f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_18f0e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f0e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f0e90)g_esp=esp;eax=f_18f0ea0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp,16);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_18f0ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f0ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
eax=M32(esi,144);
edx=M32(eax+ecx*4,0);
eax=M32(esi,140);
M32(ebp-0x1cu,0)=edx;
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0ed7;}
L18f0ecd:;
eax=eax|edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L18f0ed7:;
eax=M32(esi,108);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=0xffffffffu;
M32(ebp-0x14u,0)=0xffffffffu;
ecx=M32(eax+edi*4,0);
eax=M32(esi,120);
ebx=M32(eax+ecx*4,0);
ecx=edx;
eax=M32(esi,296);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
eax=0xfffffffeu;
eax=eax-ebx;
M32(ebp-0x18u,0)=ecx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}

L18f0f10:;
eax=M32(esi,120);
ecx=(edi*4);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ecx+eax,0);
eax=0xfffffffeu;
eax=eax-ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x18f0f39)g_esp=esp;eax=f_18c2560(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f0ffc;}
L18f0f41:;
{u8 a=M8(0x3d14b54u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0fc5;}
L18f0f49:;
eax=M32(esi,296);
ecx=ebx;
esi=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(eax,0);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+edx;
eax=eax+edx;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x18f0f6b)g_esp=esp;eax=f_18dc190(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f0fc8;}
L18f0f72:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,4);
eax=M32(ecx,120);
esi=M32(esi+eax,0);
CP(0x18f0f88)g_esp=esp;eax=f_18c22e0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f0ffc;}
L18f0f8d:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
esi=M32(eax,4);
ecx=ecx+M32(esi,120);
edx=M32(ecx,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f0fa9;}
L18f0fa0:;
eax=0xfffffffeu;
eax=eax-edx;
M32(ecx,0)=eax;
L18f0fa9:;
eax=M32(esi,120);
edi=edi^0x1u;
edx=M32(eax+edi*4,0);
ecx=(eax+edi*4);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f0ffc;}
L18f0fba:;
eax=0xfffffffeu;
eax=eax-edx;
M32(ecx,0)=eax;
goto L18f0ffc;
L18f0fc5:;
esi=M32(ebp-0xcu,0);
L18f0fc8:;
ebx=M32(ebp,8);
edx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=ebx;
CP(0x18f0fd6)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,80);
edx=eax;
esp=esp+0x4u;
{u32 a=M32(ebp-0x14u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx+edx*4,0)=0xffffffffu;
if((fa!=fb)){goto L18f0ff0;}
L18f0feb:;
M32(ebp-0x14u,0)=edx;
goto L18f0ff9;
L18f0ff0:;
eax=M32(ebx,80);
esi=M32(ebp-0x10u,0);
M32(eax+esi*4,0)=edx;
L18f0ff9:;
M32(ebp-0x10u,0)=edx;
L18f0ffc:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
esi=M32(edx,4);
eax=M32(esi,104);
edi=M32(ecx+eax,0);
eax=M32(esi,140);
ecx=M32(ebp,12);
{u32 a=edi,b=M32(eax+ecx*4,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0f10;}
L18f1020:;
ecx=M32(ebp,8);
esi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x14u,0);
eax=M32(ecx,80);
M32(eax+esi*4,0)=ebx;
eax=M32(edx,4);
edx=M32(ebp,12);
eax=M32(eax,148);
eax=M32(eax+edx*4,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x18f1051)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18f1060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f1060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
M32(ebp-0x4u,0)=edx;
ebx=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f10b8;}
L18f1077:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);

L18f1080:;
eax=M32(edx,4);
ecx=M32(esi,0);
eax=M32(eax,144);
ecx=M32(eax+ecx*4,0);
eax=M32(edi,4);
M32(ebp,8)=ecx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f10a1;}
L18f1099:;
M32(eax,0)=ecx;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18f10b0;
L18f10a1:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18f10ad)g_esp=esp;eax=f_8c14d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
L18f10b0:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1080;}
L18f10b7:;
edi=M32(esp,0);esp+=4;
L18f10b8:;
eax=M32(edx,4);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(eax,296);
ecx=M32(eax,0);
eax=M32(ebp,16);
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_18f10e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f10e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
eax=M32(eax,296);
ecx=M32(eax,0);
eax=M32(ebp,8);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_18f1100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f1100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
ecx=M32(eax,144);
eax=M32(ebp,8);
ecx=M32(ecx+eax*4,0);
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_18f1120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f1120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(edi,0);
{u32 t=M32(eax,24);CP(0x18f1133)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,4);
edi=M32(esp,0);esp+=4;
eax=M32(eax,148);
ecx=M32(eax+esi*4,0);
eax=M32(ebp,16);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
esi=M32(esp,0);esp+=4;
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_18f1160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f1160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27d9c1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x10u,0)=eax;
ecx=0;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4u,0)=ecx;
esi=M32(edx,4);
ebx=M32(edx,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f11fa;}
L18f11a6:;
eax=esi;
L18f11a8:;
esi=M32(ebx,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f11ed;}
L18f11af:;
ebx=M32(ebp-0x10u,0);
L18f11b2:;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f11c3;}
L18f11b9:;
M32(edi,0)=esi;
edi=edi+0x4u;
M32(ebp-0x24u,0)=edi;
goto L18f11d6;
L18f11c3:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x28u);
CP(0x18f11d0)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
L18f11d6:;
eax=M32(ebx,4);
eax=M32(eax,136);
esi=M32(eax+esi*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f11b2;}
L18f11e7:;
ebx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
L18f11ed:;
ebx=ebx+0x4u;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f11a8;}
L18f11f7:;
eax=M32(ebp-0x10u,0);
L18f11fa:;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,4);
CP(0x18f1206)g_esp=esp;eax=f_18c20c0(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x28u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f1234;}
L18f120f:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
ecx=M32(eax,12);
eax=M32(ebp-0x24u,0);
eax=eax-esi;
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18f1227)g_esp=esp;eax=f_18f6aa0(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1232;}
L18f122b:;
edi=0xfffffff3u;
goto L18f1234;
L18f1232:;
edi=0;
L18f1234:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f126d;}
L18f123f:;
eax=M32(ebp-0x20u,0);
ecx=esi;
eax=eax-esi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f125d;}
L18f1250:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f1280;}
L18f125d:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18f126a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18f126d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f1280:;
SG(ebx);SG(edi);CP(0x18f1285)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18f1285);
}
u32 f_18f1290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f1290:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b6cu;
esp-=4;M32(esp,0)=0x38dd1c0u;
SG(edi);CP(0x18f12a8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f12b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L18f12b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=x1[0];
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+140);
esp-=4;M32(esp,0)=eax;
CP(0x18f12cf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0x4u,0));
esp=esp+0xcu;
M32(esi,8)=0x0u;
eax=0;
M32(esi,136)=x0[0];
M32(esi,40)=0x0u;
M32(esi,72)=0x0u;
M32(esi,100)=0x0u;
M32(esi,128)=0x0u;
M32(esi,36)=0xffffffffu;
M32(esi,68)=0xffffffffu;
M32(esi,96)=0xffffffffu;
M32(esi,124)=0xffffffffu;
M32(esi,44)=0x0u;
M32(esi,76)=0x0u;
M32(esi,104)=0x0u;
M32(esi,132)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f1350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f1350:;
M32(ecx,40)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,36)=0xffffffffu;
M32(ecx,68)=0xffffffffu;
M32(ecx,96)=0xffffffffu;
M32(ecx,124)=0xffffffffu;
esp+=4;return eax;
}
u32 f_18f1390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f1390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
x0=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebp,8);
x3=v_d(M32(esi,0));
x7=v_d(M32(edx,0));
x2=x3;
x1=v_d(M32(esi,4));
x2=S_andps(x2,x0);
x1=S_andps(x1,x0);
M32(ebp-0x4u,0)=x2[0];
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x7=S_andps(x7,x0);
x4=x2;
x5=x7;
if((!(da>db))){goto L18f13d5;}
L18f13cd:;
x2=x1;
M32(ebp-0x4u,0)=x1[0];
L18f13d5:;
eax=0;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(edx,4));
x1=S_andps(x1,x0);
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L18f13ed;}
L18f13ea:;
x7=x1;
L18f13ed:;
ecx=0;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(esi,8));
x1=S_andps(x1,x0);
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18f140f;}
L18f1402:;
x2=x1;
eax=0x2u;
M32(ebp-0x4u,0)=x2[0];
L18f140f:;
x1=v_d(M32(edx,8));
x1=S_andps(x1,x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L18f1424;}
L18f141c:;
x7=x1;
ecx=0x2u;
L18f1424:;
x1=v_d(M32(esi,12));
x1=S_andps(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18f143e;}
L18f1431:;
x2=x1;
eax=0x3u;
M32(ebp-0x4u,0)=x2[0];
L18f143e:;
x1=v_d(M32(edx,12));
x1=S_andps(x1,x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L18f1453;}
L18f144b:;
x7=x1;
ecx=0x3u;
L18f1453:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f18dd;}
L18f145b:;
x6=v_d(M32(0x3ef6ce8u,0));
x0=x3;
x0=S_mulss(x0,x7);
x5=x7;
x1=x3;
x4=x7;
M32(ebp-0x20u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x6);
x5=S_subss(x5,x0);
x5=S_addss(x5,x0);
x0=x3;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x4=S_subss(x4,x5);
x1=S_addss(x1,x0);
x3=S_subss(x3,x1);
M32(ebp,8)=x3[0];
x3=x1;
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x5);
x3=S_subss(x3,v_d(M32(ebp-0x20u,0)));
x3=S_addss(x3,x1);
x1=v_d(M32(ebp,8));
x0=x1;
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x5);
x3=S_addss(x3,x0);
x3=S_addss(x3,x1);
x1=v_d(M32(edx,0));
x0=x1;
x0=S_mulss(x0,x2);
M32(ebp-0x38u,0)=x3[0];
x3=x2;
M32(ebp-0x1cu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x6);
x3=S_subss(x3,x0);
x3=S_addss(x3,x0);
x0=x1;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x2=S_subss(x2,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_subss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_addss(x0,x1);
M32(ebp,8)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(ebp,8)=x1[0];
x1=v_d(M32(esi,4));
x0=x1;
x0=S_mulss(x0,x7);
M32(ebp-0x28u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(esi,4));
x0=S_subss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x0=S_subss(x0,v_d(M32(ebp-0x28u,0)));
x0=S_addss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(edx,4));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,4));
x0=S_subss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x0=S_subss(x0,v_d(M32(ebp-0x24u,0)));
x0=S_addss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x3);
x1=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(ebp-0x8u,0)=x1[0];
x1=v_d(M32(esi,8));
x0=x1;
x0=S_mulss(x0,x7);
M32(ebp-0x30u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_subss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x0=S_subss(x0,v_d(M32(ebp-0x30u,0)));
x0=S_addss(x0,x1);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
x1=v_d(M32(edx,8));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_subss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x0=S_subss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_addss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(esi,12));
M32(ebp-0x10u,0)=x1[0];
x0=S_mulss(x0,x7);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
x7=v_d(M32(esi,12));
x1=x7;
M32(ebp-0x34u,0)=x0[0];
x0=x7;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x1=S_addss(x1,x0);
x0=x1;
x7=S_subss(x7,x1);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x0=S_subss(x0,v_d(M32(ebp-0x34u,0)));
x0=S_addss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
x0=x7;
x1=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x4);
x1=S_addss(x1,x0);
x1=S_addss(x1,x7);
x7=v_d(M32(edx,12));
x0=x7;
x5=x7;
x5=S_mulss(x5,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x6);
M32(ebp-0x18u,0)=x1[0];
x1=x7;
x1=S_subss(x1,x0);
x1=S_addss(x1,x0);
x4=x1;
x7=S_subss(x7,x1);
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x2);
x4=S_subss(x4,x5);
x0=x7;
x7=S_mulss(x7,x2);
x2=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x3);
x4=S_addss(x4,x1);
x1=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x4=S_addss(x4,x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
x4=S_addss(x4,x7);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f17c2;}
L18f17c0:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f17c2:;
x0=v_d(M32(0x399a9d0u,0));
x1=S_xorps(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f17d8;}
L18f17d6:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f17d8:;
x1=v_d(M32(ebp,8));
x2=v_d(M32(ebp-0x38u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f17ed;}
L18f17eb:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f17ed:;
x1=S_xorps(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f17fb;}
L18f17f9:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f17fb:;
x1=v_d(M32(ebp-0x24u,0));
x2=v_d(M32(ebp-0x28u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1810;}
L18f180e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f1810:;
x1=S_xorps(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f181e;}
L18f181c:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f181e:;
x1=v_d(M32(ebp-0x8u,0));
x2=v_d(M32(ebp-0xcu,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1833;}
L18f1831:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f1833:;
x1=S_xorps(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1841;}
L18f183f:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f1841:;
x1=v_d(M32(ebp-0x2cu,0));
x2=v_d(M32(ebp-0x30u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1856;}
L18f1854:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f1856:;
x1=S_xorps(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1864;}
L18f1862:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f1864:;
x1=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x14u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1879;}
L18f1877:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f1879:;
x1=S_xorps(x1,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1887;}
L18f1885:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f1887:;
x1=v_d(M32(ebp-0x34u,0));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f1897;}
L18f1895:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f1897:;
x5=S_xorps(x5,x0);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f18a5;}
L18f18a3:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f18a5:;
x1=v_d(M32(ebp-0x18u,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f18b5;}
L18f18b3:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f18b5:;
x4=S_xorps(x4,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f18c3;}
L18f18c1:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f18c3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f18d1;}
L18f18c7:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f18d1:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f18dd;}
L18f18d5:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f18dd:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f18f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f18f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=ecx;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1903;}
L18f18fd:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f1903:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f192d;}
L18f190c:;
edx=M32(edx,48);
ecx=esi;
eax=M32(edx+esi*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f192a;}
L18f1919:;

L18f1920:;
ecx=eax;
eax=M32(edx+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1920;}
L18f192a:;
M32(edx+ecx*4,0)=edi;
L18f192d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f1940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f1940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=M32(ebp,16);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1962;}
L18f1958:;
eax=(edx-0x3u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f1962:;
eax=M32(esi,396);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(eax,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=edx;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp,12)=eax;
eax=M32(esi,84);
edi=M32(edx+eax,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;

L18f1990:;
eax=M32(esi,80);
edx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebx+eax,0);
eax=M32(esi,84);
ecx=(ebx*4);
edi=M32(ecx+eax,0);
eax=M32(esi,396);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,12);
edi=edi+M32(eax,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18f19bf)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f1bf0;}
L18f19cb:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f1bf0;}
L18f19d4:;
ecx=M32(esi,92);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx+ecx,0)=(u8)eax;
ebx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L18f1990;}
L18f19e4:;
edi=edi|0xffffffffu;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edi;
CP(0x18f19f2)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1be4;}
L18f1a02:;
esp-=4;M32(esp,0)=edi;
edx=edi;
ecx=esi;
CP(0x18f1a0c)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1be4;}
L18f1a1a:;
ecx=M32(esi,80);
edi=eax;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=ebx;
edx=M32(ecx+eax*4,0);
ecx=M32(esi,92);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
M32(ebp-0x8u,0)=eax;
eax=(u32)(i32)(i8)M8(ecx+edx,0);
M32(ebp-0x10u,0)=eax;

L18f1a40:;
eax=M32(esi,80);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ebx=M32(edx+eax,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,92);
M32(ebp-0x20u,0)=ebx;
ebx=(u32)(i32)(i8)M8(eax+ebx,0);
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=ebx;
eax=(eax+ebx*4);
eax=(ecx+eax*4);
ebx=M32(eax*4+0x38dd488u,0);
eax=M32(ebp,20);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f1ab6;}
L18f1a7d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1ab6;}
L18f1a81:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x18f1a8e)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1be4;}
L18f1a9a:;
ecx=M32(esi,80);
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+edx*4,0)=eax;
edx=M32(ebp-0x18u,0);
eax=M32(ebp,20);
L18f1ab6:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f1af5;}
L18f1abb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1af5;}
L18f1abf:;
eax=M32(esi,88);
ecx=M32(edx+eax,0);
eax=M32(esi,84);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
edx=M32(edx+eax,0);
CP(0x18f1ad3)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1be4;}
L18f1adf:;
ecx=M32(esi,80);
edx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+edx*4,0)=eax;
L18f1af5:;
eax=M32(ebp,24);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f1b2f;}
L18f1afd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1b2f;}
L18f1b01:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x18f1b0e)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1be4;}
L18f1b1a:;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+edi*4,0)=eax;
edi=eax;
eax=M32(ebp,24);
L18f1b2f:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f1b6d;}
L18f1b34:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1b6d;}
L18f1b38:;
eax=M32(esi,88);
edx=M32(ebp-0x18u,0);
ecx=M32(edx+eax,0);
eax=M32(esi,84);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
edx=M32(edx+eax,0);
CP(0x18f1b4f)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1be4;}
L18f1b5b:;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+edi*4,0)=eax;
edi=eax;
L18f1b6d:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1a40;}
L18f1b7c:;
ecx=M32(esi,80);
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
ebx=M32(ebp-0x24u,0);
eax=M32(ecx+eax*4,0);
M32(ecx+edx*4,0)=eax;
ecx=M32(esi,80);
eax=M32(ecx+ebx*4,0);
M32(ecx+edi*4,0)=eax;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1ba9;}
L18f1b9e:;
eax=eax|0xffffffffu;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
M32(ecx,0)=eax;
L18f1ba9:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f1bbc;}
L18f1bb0:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa!=fb)){ecx=edi;}
M32(eax,0)=ecx;
L18f1bbc:;
eax=M32(esi,80);
ecx=M32(ebp-0xcu,0);
edx=ecx;
M32(eax+ecx*4,0)=ecx;
ecx=esi;
eax=M32(esi,80);
M32(eax+ebx*4,0)=ebx;
CP(0x18f1bd4)g_esp=esp;eax=f_18f5400(ecx,edx);esp+=4;edx=RG(edx);
edx=ebx;
CP(0x18f1bdb)g_esp=esp;eax=f_18f5400(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f1be4:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f1bf0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f1c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f1c00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
x2=v_d(M32(0x399a940u,0));
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x20u,0)=eax;
ecx=eax;
M32(ebp-0x10u,0)=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x1u;
M32(ebp-0x24u,0)=ecx;
eax=M32(esi,396);
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
eax=eax+ecx;
ecx=0;
M32(ebp-0x14u,0)=eax;
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,0));
x1=S_andps(x1,x2);
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(eax,8));
x1=S_andps(x1,x2);
if((da>db)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(eax+ecx*4,0));
x0=S_andps(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18f1d2a;}
L18f1c7a:;
M32(ebp-0x4u,0)=0x2u;
L18f1c81:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0;
ecx=esi;
CP(0x18f1c8c)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1c9a:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x1u;
ecx=esi;
CP(0x18f1ca8)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1cb9:;
ecx=M32(esi,80);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=esi;
eax=M32(esi,80);
M32(eax+edi*4,0)=edx;
edx=0x3u;
CP(0x18f1cd7)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1ce8:;
ecx=M32(esi,80);
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=edx;
edx=0x4u;
ecx=esi;
CP(0x18f1d09)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1d17:;
M32(ebp-0xcu,0)=0x2u;
M32(ebp-0x8u,0)=0x5u;
goto L18f1ec6;
L18f1d2a:;
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f1e24;}
L18f1d35:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f1d7b;}
L18f1d3a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f1c81;}
L18f1d43:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f1d6d;}
L18f1d4c:;
M32(ebp-0x1cu,0)=0x41ec9e4u;
eax=M32(ebp-0x1cu,0);
eax=eax-0x90f6d0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18f1d6a)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L18f1d6d:;
eax=0xfffffffbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f1d7b:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x2u;
ecx=esi;
CP(0x18f1d89)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1d97:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0;
ecx=esi;
CP(0x18f1da2)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1db3:;
ecx=M32(esi,80);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=esi;
eax=M32(esi,80);
M32(eax+edi*4,0)=edx;
edx=0x5u;
CP(0x18f1dd1)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1de2:;
ecx=M32(esi,80);
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=edx;
edx=0x3u;
ecx=esi;
CP(0x18f1e03)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1e11:;
M32(ebp-0xcu,0)=0x1u;
M32(ebp-0x8u,0)=0x4u;
goto L18f1ec6;
L18f1e24:;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=esi;
CP(0x18f1e2d)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1e3b:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x2u;
ecx=esi;
CP(0x18f1e49)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1e5a:;
ecx=M32(esi,80);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=esi;
eax=M32(esi,80);
M32(eax+edi*4,0)=edx;
edx=0x4u;
CP(0x18f1e78)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1e89:;
ecx=M32(esi,80);
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=edx;
edx=0x5u;
ecx=esi;
CP(0x18f1eaa)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1eb8:;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x3u;
L18f1ec6:;
ecx=M32(esi,80);
x0=(V){0,0,0,0};
eax=M32(ebp-0x18u,0);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=edx;
eax=M32(esi,80);
ecx=M32(ebp-0x14u,0);
M32(eax+edx*4,0)=edi;
eax=M32(ebp-0x4u,0);
{double a=v_f(x0),b=MF(ecx+eax*4,0);da=a;db=b;}
if((!(da>db))){goto L18f1f11;}
L18f1eee:;
eax=M32(esi,80);
M32(ebp-0x4u,0)=edi;
edx=M32(eax+edi*4,0);
L18f1ef7:;
eax=M32(esi,80);
esi=M32(ebp-0x4u,0);
ecx=M32(eax+edx*4,0);
M32(eax+edx*4,0)=esi;
eax=edx;
esi=M32(ebp-0x10u,0);
edx=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1ef7;}
L18f1f11:;
edx=M32(ebp-0xcu,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x18f1f2e)g_esp=esp;eax=f_18f1940(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f2199;}
L18f1f39:;
edx=edi;
ecx=esi;
CP(0x18f1f42)g_esp=esp;eax=f_18f5400(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1f56;}
L18f1f4a:;
eax=(edx-0x3u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f1f56:;
eax=M32(esi,396);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,0);
eax=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(esi,84);
edi=M32(edx+eax,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
ecx=edx;
L18f1f84:;
eax=M32(esi,80);
edx=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx+eax,0);
M32(ebp-0x1cu,0)=eax;
ecx=(eax*4);
eax=M32(esi,84);
M32(ebp-0x18u,0)=ecx;
edi=M32(ecx+eax,0);
eax=M32(esi,396);
ecx=M32(ebp-0x24u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18f1fb6)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f2186;}
L18f1fc2:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f2186;}
L18f1fcb:;
ecx=M32(esi,92);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=M32(ebp-0x1cu,0);
M8(edx+ecx,0)=(u8)eax;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f1f84;}
L18f1fde:;
edi=edi|0xffffffffu;
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
edx=edi;
CP(0x18f1fec)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f1ffa:;
esp-=4;M32(esp,0)=edi;
edx=edi;
ecx=esi;
CP(0x18f2004)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f2012:;
ecx=M32(ebp-0x14u,0);
edi=eax;
eax=M32(esi,80);
edx=M32(ecx+eax,0);
eax=M32(esi,92);
ecx=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i8)M8(eax+ecx,0);
eax=(u32)(i32)(i8)M8(eax+edx,0);
M32(ebp-0xcu,0)=eax;

L18f2030:;
eax=M32(esi,80);
M32(ebp-0x28u,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x24u,0)=edx;
eax=M32(edx+eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,92);
esi=M32(ebp-0x14u,0);
esi=(u32)(i32)(i8)M8(eax+esi,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=esi;
eax=(eax+esi*4);
esi=M32(ebp-0x10u,0);
eax=(ecx+eax*4);
eax=M32(eax*4+0x38dd488u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,8);
if(((i8)fr==0)){goto L18f20a6;}
L18f2072:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f20a6;}
L18f2076:;
edx=M32(ebp-0x8u,0);
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x18f2082)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f208e:;
ecx=M32(esi,80);
edx=M32(ebp-0x24u,0);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+edi*4,0)=eax;
edi=eax;
eax=M32(ebx,8);
L18f20a6:;
{u8 a=M8(ebp-0x20u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f20e2;}
L18f20ac:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f20e2;}
L18f20b0:;
eax=M32(esi,88);
ecx=M32(edx+eax,0);
eax=M32(esi,84);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
edx=M32(edx+eax,0);
CP(0x18f20c4)g_esp=esp;eax=f_18f5310(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2194;}
L18f20d0:;
ecx=M32(esi,80);
M32(ecx+eax*4,0)=0xffffffffu;
ecx=M32(esi,80);
M32(ecx+edi*4,0)=eax;
edi=eax;
L18f20e2:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f20f5;}
L18f20ea:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
goto L18f2030;
L18f20f5:;
ecx=M32(esi,80);
edx=M32(ebp-0x1cu,0);
eax=M32(ecx+edx*4,0);
M32(ecx+edi*4,0)=eax;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f2114;}
L18f2108:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa!=fb)){ecx=edi;}
M32(eax,0)=ecx;
L18f2114:;
eax=M32(esi,80);
ecx=M32(ebp-0x2cu,0);
M32(eax+ecx*4,0)=ecx;
eax=M32(esi,80);
M32(eax+edx*4,0)=edx;
edx=ecx;
ecx=esi;
CP(0x18f212c)g_esp=esp;eax=f_18f5400(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
CP(0x18f2134)g_esp=esp;eax=f_18f5400(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x4u,0);

L18f2140:;
eax=M32(esi,80);
edx=M32(eax+edi*4,0);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,84);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,88);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,92);
M8(edi+eax,0)=0x9du;
ecx=M32(esi,80);
eax=M32(esi,96);
M32(ecx+edi*4,0)=eax;
M32(esi,96)=edi;
edi=edx;
{u32 a=edx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2140;}
L18f217b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2186:;
eax=0xfffffffdu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2194:;
eax=0xfffffffeu;
L18f2199:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f21b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f21b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,48);
edi=M32(eax+ebx*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2276;}
L18f21d0:;
eax=M32(esi,52);
edi=M32(eax+ebx*4,0);
M32(esp,32)=edi;
CP(0x18f21df)g_esp=esp;eax=f_18f4f60(ecx,0);esp+=4;
ebx=eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f21eb;}
L18f21e6:;
edi=(eax-0x1u);
goto L18f2202;
L18f21eb:;
eax=(esp+28);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x18f21f9)g_esp=esp;eax=f_18f1c00(ecx,edx);esp+=4;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f2237;}
L18f2202:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f222e;}
L18f220b:;
M32(esp,32)=0x4438a7cu;
ecx=M32(esp,32);
ecx=ecx-0xb5b730u;
esp-=4;M32(esp,0)=ecx;
ecx=M16(0x3d14b10u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18f222b)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18f222e:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2237:;
eax=M32(esi,16);
ecx=M32(esp,32);
M32(eax+ebx*4,0)=ecx;
ecx=M32(esi,20);
eax=M32(esp,28);
M32(ecx+ebx*4,0)=eax;
eax=M32(esi,28);
ecx=M32(ebp,12);
M32(eax+ebx*4,0)=0xffffffffu;
eax=M32(esi,32);
M32(eax+ebx*4,0)=0xffffffffu;
eax=M32(ebp,8);
M32(eax,0)=ebx;
eax=M32(esi,24);
M32(eax+ebx*4,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2276:;
CP(0x18f227b)g_esp=esp;eax=f_18f4f60(ecx,0);esp+=4;
M32(esp,32)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2290;}
L18f2284:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2290:;
eax=M32(esi,52);
ecx=(esp+24);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(eax+ebx*4,0);
edx=eax;
M32(esp,32)=eax;
SG(edi);CP(0x18f22a8)g_esp=esp;eax=f_18f1c00(ecx,edx);esp+=4;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f22e6;}
L18f22b1:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f22dd;}
L18f22ba:;
M32(esp,32)=0x44a2c1cu;
ecx=M32(esp,32);
eax=M16(0x3d14b10u,0);
ecx=ecx-0xbc59ecu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18f22da)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L18f22dd:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f22e6:;
eax=M32(esi,16);
edx=M32(esp,32);
ebx=M32(esp,28);
M32(esp,20)=0xffffffffu;
M32(esp,12)=0xffffffffu;
M32(eax+edx*4,0)=ebx;
ecx=M32(esi,20);
eax=M32(esp,24);
M32(esp,16)=0xffffffffu;
M32(ecx+edx*4,0)=eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;

L18f2320:;
eax=M32(esi,52);
ebx=(edi*4);
edx=M32(ebx+eax,0);
eax=M32(esi,396);
M32(esp,24)=edx;
ecx=M32(eax,0);
eax=edx;
edx=M32(esp,36);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+ecx);
CP(0x18f234d)g_esp=esp;eax=f_18f1390(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f238c;}
L18f2356:;
eax=M32(esi,64);
edx=M32(esp,16);
eax=M16(eax+edi*2,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,56);
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x18f2377)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f242d;}
L18f2383:;
M32(esp,16)=eax;
goto L18f241e;
L18f238c:;
edx=M32(esp,28);
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,56);
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x18f23ab)g_esp=esp;eax=f_18f1940(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f242d;}
L18f23b2:;
ecx=M32(esp,40);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f23e7;}
L18f23bb:;
eax=M32(esi,64);
edx=M32(esp,20);
eax=M16(eax+edi*2,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18f23db)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f242d;}
L18f23e3:;
M32(esp,20)=eax;
L18f23e7:;
ecx=M32(esp,44);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f241e;}
L18f23f0:;
eax=M32(esi,64);
eax=M16(eax+edi*2,0);
edi=M32(esp,12);
edx=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18f2412)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2431;}
L18f241a:;
M32(esp,12)=eax;
L18f241e:;
eax=M32(esi,48);
edi=M32(ebx+eax,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2320;}
L18f242d:;
edi=M32(esp,12);
L18f2431:;
ecx=M32(ebp,12);
edx=edx|0xffffffffu;
eax=M32(esi,64);
eax=M16(eax+ecx*2,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,56);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18f2458)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,32);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18f2464)g_esp=esp;eax=f_18f18f0(ecx,edx);esp+=4;
ecx=M32(esi,24);
esp=esp+0x14u;
ebx=M32(esp,32);
M32(ecx+ebx*4,0)=eax;
eax=M32(esp,20);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f249c;}
L18f247a:;
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18f2489)g_esp=esp;eax=f_18f21b0(ecx,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f24ea;}
L18f2490:;
ecx=M32(esi,28);
eax=M32(esp,44);
M32(ecx+ebx*4,0)=eax;
goto L18f24a6;
L18f249c:;
eax=M32(esi,28);
M32(eax+ebx*4,0)=0xffffffffu;
L18f24a6:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f24d9;}
L18f24ab:;
eax=(esp+44);
edx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18f24ba)g_esp=esp;eax=f_18f21b0(ecx,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f24ea;}
L18f24c1:;
ecx=M32(esi,32);
eax=M32(esp,44);
M32(ecx+ebx*4,0)=eax;
eax=M32(ebp,8);
M32(eax,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f24d9:;
eax=M32(esi,32);
M32(eax+ebx*4,0)=0xffffffffu;
eax=M32(ebp,8);
M32(eax,0)=ebx;
eax=0;
L18f24ea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f2500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f2500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2611;}
L18f2514:;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;

L18f2520:;
eax=M32(esi,64);
edi=(edx*4);
ebx=M16(eax+edx*2,0);
eax=M32(esi,52);
M32(ebp-0x4u,0)=ebx;
edx=M32(edi+eax,0);
eax=M32(esi,396);
M32(ebp-0xcu,0)=edx;
ecx=M32(eax,0);
eax=edx;
edx=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+ecx);
CP(0x18f2555)g_esp=esp;eax=f_18f1390(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f25a3;}
L18f255c:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2583;}
L18f2564:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f258c;}
L18f2568:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f256a:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2590;}
L18f2570:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f259b;}
L18f2574:;
eax=M32(esi,56);
{u32 t=(ebp-0x4u),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(edi+eax,0);
goto L18f25d7;
L18f2583:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2568;}
L18f2588:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f2568;}
L18f258c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L18f256a;
L18f2590:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f259b;}
L18f2594:;
{u32 t=(ebp-0x4u),b=0x200u;M32(t,0)=(u32)(M32(t,0)|b);}
L18f259b:;
eax=M32(esi,56);
eax=M32(edi+eax,0);
goto L18f25d7;
L18f25a3:;
edx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,56);
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x18f25c0)g_esp=esp;eax=f_18f1940(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f2613;}
L18f25c7:;
{u8 a=M8(ebp,12),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((fa!=fb)){goto L18f25d2;}
L18f25cf:;
eax=M32(ebp-0x14u,0);
L18f25d2:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2602;}
L18f25d7:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2602;}
L18f25dc:;
ecx=M32(esi,60);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,16);
{u32 t=M32(ecx+edi,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
edx=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,52);
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x18f25f8)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f261a;}
L18f2600:;
M32(ebx,0)=eax;
L18f2602:;
eax=M32(esi,48);
edx=M32(edi+eax,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2520;}
L18f2611:;
eax=0;
L18f2613:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f261a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f2630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f2630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f273b;}
L18f2646:;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;

L18f2650:;
eax=M32(esi,52);
ebx=(edi*4);
edx=M32(ebx+eax,0);
eax=M32(esi,396);
M32(ebp-0x4u,0)=edx;
ecx=M32(eax,0);
eax=edx;
edx=M32(ebp-0x8u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+ecx);
CP(0x18f267b)g_esp=esp;eax=f_18f1390(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f269e;}
L18f2682:;
eax=M32(esi,64);
eax=M16(eax+edi*2,0);
edi=M32(ebp,28);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,56);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
goto L18f2719;
L18f269e:;
eax=M32(esi,56);
ecx=(ebp-0x10u);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x18f26bc)g_esp=esp;eax=f_18f1940(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f273d;}
L18f26c3:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f26f9;}
L18f26cb:;
eax=M32(esi,64);
eax=M16(eax+edi*2,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
edx=M32(eax,0);
CP(0x18f26ec)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2744;}
L18f26f4:;
ecx=M32(ebp,20);
M32(ecx,0)=eax;
L18f26f9:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f272c;}
L18f2701:;
eax=M32(esi,64);
eax=M16(eax+edi*2,0);
edi=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
L18f2719:;
edx=M32(edi,0);
ecx=esi;
CP(0x18f2722)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2744;}
L18f272a:;
M32(edi,0)=eax;
L18f272c:;
eax=M32(esi,48);
edi=M32(ebx+eax,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2650;}
L18f273b:;
eax=0;
L18f273d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2744:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f2750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f2750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(esp,20)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2992;}
L18f276e:;
esi=M32(ebp,12);
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
M32(esp,20)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esp+24);
M32(esp,28)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,24);
edx=esi;
esp-=4;M32(esp,0)=ecx;
M32(esp,28)=0xffffffffu;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,16);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f27ac)g_esp=esp;eax=f_18f2630(ecx,edx);esp+=4;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f299d;}
L18f27b7:;
edx=esi;
ecx=edi;
CP(0x18f27c0)g_esp=esp;eax=f_18f52b0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,12);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f287c;}
L18f27cd:;
eax=M32(edi,28);
edx=(esp+12);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f27dd)g_esp=esp;eax=f_18f2750(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f299d;}
L18f27e8:;
esi=M32(esp,12);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f287c;}
L18f27f5:;
eax=M32(edi,32);
edx=(esp+12);
esp-=4;M32(esp,0)=esi;
ecx=edi;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f2807)g_esp=esp;eax=f_18f2750(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f299d;}
L18f2812:;
esi=M32(esp,12);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f287c;}
L18f281b:;

L18f2820:;
eax=(esp+24);
edx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,24);
ecx=edi;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f2834)g_esp=esp;eax=f_18f33d0(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f294e;}
L18f2841:;
edx=M32(esp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f286d;}
L18f2849:;
eax=M32(edi,64);
ecx=(eax+esi*2);
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax|0x40u);
eax=(u16)eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2865;}
L18f285e:;
eax=eax|0x80u;
goto L18f286a;
L18f2865:;
eax=eax&0xff7fu;
L18f286a:;
M16(ecx,0)=(u16)eax;
L18f286d:;
eax=M32(edi,48);
esi=M32(eax+esi*4,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2820;}
L18f2878:;
esi=M32(esp,12);
L18f287c:;
ebx=M32(esp,16);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f28ad;}
L18f2885:;
eax=M32(edi,28);
edx=(esp+16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x18f289a)g_esp=esp;eax=f_18f2750(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f299d;}
L18f28a5:;
ebx=M32(esp,16);
esi=M32(esp,12);
L18f28ad:;
ecx=M32(esp,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f28e2;}
L18f28b6:;
eax=M32(edi,32);
edx=(esp+20);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x18f28cb)g_esp=esp;eax=f_18f2750(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f299d;}
L18f28d6:;
ebx=M32(esp,16);
ecx=M32(esp,20);
esi=M32(esp,12);
L18f28e2:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2913;}
L18f28e7:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2911;}
L18f28ec:;
esi=M32(edi,48);
edx=ebx;
eax=M32(esi+ebx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f290a;}
L18f28f9:;

L18f2900:;
edx=eax;
eax=M32(esi+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2900;}
L18f290a:;
M32(esi+edx*4,0)=ecx;
esi=M32(esp,12);
L18f2911:;
ecx=ebx;
L18f2913:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2995;}
L18f2918:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f293d;}
L18f291d:;
edi=M32(edi,48);
edx=esi;
eax=M32(edi+esi*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f293a;}
L18f292a:;

L18f2930:;
edx=eax;
eax=M32(edi+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2930;}
L18f293a:;
M32(edi+edx*4,0)=ecx;
L18f293d:;
eax=M32(esp,28);
ecx=esi;
M32(eax,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f294e:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2988;}
L18f2957:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,32)=0x482529cu;
ecx=M32(esp,32);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d14b0cu,0));
ecx=ecx-0xf47fd4u;
esp-=4;M32(esp,0)=0x0u;
M16(esp,36)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
CP(0x18f2985)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L18f2988:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2992:;
ecx=M32(ebp,12);
L18f2995:;
eax=M32(esp,28);
M32(eax,0)=ecx;
eax=0;
L18f299d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f29b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18f29b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=(edx*4);
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,56);
edx=M32(esi+eax,0);
M32(esp,20)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f29de;}
L18f29d4:;
eax=(edx-0x8u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f29de:;
eax=M32(ebx,396);
ecx=M32(eax,0);
eax=M32(ebx,52);
eax=M32(esi+eax,0);
esi=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(esp,16)=eax;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(esi,0)=0x0u;
M32(ebp,8)=eax;
ecx=(edx*4);
eax=M32(ebx,84);
edi=M32(ecx+eax,0);
eax=M32(ebx,396);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
L18f2a21:;
eax=M32(ebx,80);
edx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx+eax,0);
M32(esp,28)=eax;
ecx=(eax*4);
eax=M32(ebx,84);
M32(esp,32)=ecx;
edi=M32(ecx+eax,0);
eax=M32(ebx,396);
ecx=M32(esp,20);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18f2a56)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f2a91;}
L18f2a5e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f2a91;}
L18f2a63:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2a72;}
L18f2a68:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2a75;}
L18f2a6d:;
{u32 t=(esi),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L18f2a75;
L18f2a72:;
{u32 t=(esi),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L18f2a75:;
{u32 a=M32(esi,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2a88;}
L18f2a7a:;
eax=M32(esp,20);
ecx=M32(esp,28);
{u32 a=M32(esp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2a21;}
L18f2a88:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f2a91:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f2aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18f2aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,396);
esi=M32(eax,0);
edx=edx+esi;
eax=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(esp,16)=edx;
M32(ebp,8)=eax;
eax=M32(ebp,12);
ecx=(eax*4);
eax=M32(ebx,84);
edi=M32(ecx+eax,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;

L18f2ae0:;
eax=M32(ebx,80);
edx=edi;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ecx+eax,0);
eax=M32(ebx,84);
ecx=(esi*4);
edi=M32(ecx+eax,0);
eax=M32(ebx,396);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=ecx;
ecx=M32(ebp,8);
edi=edi+M32(eax,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18f2b11)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f2b38;}
L18f2b19:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f2b38;}
L18f2b1e:;
ecx=M32(ebx,92);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi+ecx,0)=(u8)eax;
ecx=M32(esp,20);
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2ae0;}
L18f2b2f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2b38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f2b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f2b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
eax=M32(edi,56);
eax=M32(eax+edx*4,0);
M32(ebp-0xcu,0)=eax;

L18f2b70:;
ebx=(eax*4);
ecx=edi;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,84);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x18f2b88)g_esp=esp;eax=f_18f29b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f2be1;}
L18f2b8f:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2b9c;}
L18f2b97:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2bd3;}
L18f2b9c:;
ecx=0;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2bb7;}
L18f2baf:;
M32(eax,0)=ecx;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18f2bc3;
L18f2bb7:;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18f2bc3)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18f2bc3:;
eax=M32(edi,80);
eax=M32(ebx+eax,0);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2bdf;}
L18f2bce:;
edx=M32(ebp-0x10u,0);
goto L18f2b70;
L18f2bd3:;
eax=0xfffffff6u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f2bdf:;
eax=0;
L18f2be1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f2bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f2bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e206du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
eax=M32(edi,56);
eax=M32(eax+esi*4,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2c3d;}
L18f2c28:;
edi=M32(esp,0);esp+=4;
eax=0xfffffff9u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f2c3d:;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
ecx=(ebp-0x7cu);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f2c63)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x7cu);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18f2c70)g_esp=esp;eax=f_18f2b50(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3233;}
L18f2c7d:;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x78u,0);
esi=esi-M32(ebp-0x7cu,0);
M32(eax,0)=0x0u;
eax=M32(edi,80);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x2cu,0)=0x1u;
ecx=M32(eax+ecx*4,0);
MV(ebp-0x8cu,0)=x0;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x68u,0)=ecx;
edx=M32(eax+ecx*4,0);
M32(ebp-0x20u,0)=edx;

L18f2cc0:;
eax=M32(edi,88);
ecx=M32(eax+ecx*4,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f314d;}
L18f2cd2:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,52);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=edi;
CP(0x18f2ce8)g_esp=esp;eax=f_18f29b0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3233;}
L18f2cf5:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f31d8;}
L18f2d00:;
ecx=0;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x44u,0)=ecx;
ecx=M32(edi,52);
edx=(eax*4);
eax=M32(edi,56);
M32(ebp-0x1cu,0)=edx;
{u32 t=M32(edx+eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
{u32 t=M32(edx+ecx,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx+eax*4,0);
ecx=edi;
CP(0x18f2d31)g_esp=esp;eax=f_18f2aa0(ecx,edx);esp+=4;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3233;}
L18f2d3e:;
ecx=M32(ebp-0x1cu,0);
eax=M32(edi,56);
edx=M32(edi,92);
M32(ebp-0x54u,0)=edx;
M32(ebp-0x6cu,0)=0xffffffffu;
eax=M32(ecx+eax,0);
ecx=M32(edi,80);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
ecx=M32(ecx+eax*4,0);
eax=(u32)(i32)(i8)M8(edx+eax,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x70u,0)=0xffffffffu;
eax=(u32)(i32)(i8)M8(edx+ecx,0);
edx=M32(ebp-0x30u,0);

L18f2d80:;
edi=M32(ebp-0x54u,0);
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x50u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(edx+ecx*4,0);
edx=M32(ebp-0x38u,0);
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x38u,0)=eax;
ecx=(u32)(i32)(i8)M8(edi+ecx,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2db0;}
L18f2da7:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2db0;}
L18f2dac:;

goto L18f2db2;
L18f2db0:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f2db2:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2dc1;}
L18f2db7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f2dd9;}
L18f2dbb:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f2dd9;}
L18f2dbf:;
goto L18f2dea;
L18f2dc1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f2dd0;}
L18f2dc5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2dd9;}
L18f2dca:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f2dd9;}
L18f2dce:;
goto L18f2dea;
L18f2dd0:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2dea;}
L18f2dd5:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2dea;}
L18f2dd9:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f3178;}
L18f2de2:;
eax=M32(ebp-0x58u,0);
M32(ebp+esi*4-0x70u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
L18f2dea:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x60u,0);
eax=M32(ebp-0x64u,0);
{u32 a=edx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2d80;}
L18f2df8:;
{u32 a=M32(ebp-0x6cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3132;}
L18f2e02:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp-0x7cu,0);
eax=eax+M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x34u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18f2e0d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x1cu,0);
eax=(ecx+edx*4);
ecx=M32(edi,84);
eax=M32(eax,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x28u,0);
edx=M32(ecx+eax*4,0);
eax=M32(edi,396);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(eax,0);
edx=edx+edi;
eax=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=edx;
edx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,52);
esi=M32(eax+esi,0);
edx=M32(eax+edx*4,0);
eax=M32(ebp-0x70u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi+edi;
edx=edx+edi;
M32(ebp-0x60u,0)=eax;
ecx=M32(eax+ecx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18f2e67)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f31b8;}
L18f2e76:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f31b8;}
L18f2e7f:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2ea1;}
L18f2e85:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2e93;}
L18f2e8a:;
M32(ebp-0x30u,0)=0x1u;
goto L18f2ea1;
L18f2e93:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa==fb)){eax=ecx;}
M32(ebp-0x30u,0)=eax;
L18f2ea1:;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x28u,0);
ecx=M32(esi,84);
edx=M32(ecx+eax*4,0);
eax=M32(esi,396);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(eax,0);
edx=edx+edi;
eax=M32(esi,52);
M32(ebp-0x64u,0)=edx;
edx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
esi=M32(eax+edx,0);
edx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
esp-=4;M32(esp,0)=esi;
edx=M32(eax+edx*4,0);
eax=M32(ebp-0x6cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
M32(ebp-0x5cu,0)=eax;
ecx=M32(eax+ecx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
SG(ebx);CP(0x18f2ef0)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f31b8;}
L18f2efc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f31b8;}
L18f2f05:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2f22;}
L18f2f0b:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2f17;}
L18f2f10:;
eax=0x1u;
goto L18f2f22;
L18f2f17:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa==fb)){eax=ecx;}
L18f2f22:;
ecx=M32(ebp-0x30u,0);
edi=M32(ebp-0x14u,0);
eax=(eax+ecx*2);
eax=eax+ecx;
eax=M32(eax*4+0x29af6f8u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2f98;}
L18f2f39:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x3cu);
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,52);
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x18f2f50)g_esp=esp;eax=f_18f29b0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3233;}
L18f2f5d:;
eax=M32(edi,64);
ecx=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*2,0));
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L18f2f8b;}
L18f2f6a:;
{u32 a=M32(ebp-0x3cu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f2f91;}
L18f2f70:;
eax=eax|0xffffffffu;
L18f2f73:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(ebp-0x8cu);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=eax+ecx;
ecx=M32(ebp-0x44u,0);
{u32 t=(eax+ecx*8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18f2fa1;
L18f2f8b:;
{u32 a=M32(ebp-0x3cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2f70;}
L18f2f91:;
eax=0x1u;
goto L18f2f73;
L18f2f98:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3132;}
L18f2fa1:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x7cu,0);
eax=eax+M32(ebp-0x34u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x34u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18f2fac);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(ecx+edx*4);
ecx=M32(edi,84);
eax=M32(eax,0);
edx=M32(ebp-0x20u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,396);
edx=M32(ecx+edx*4,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(eax,0);
edx=edx+edi;
eax=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=edx;
edx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,52);
esi=M32(eax+edx,0);
edx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
esp-=4;M32(esp,0)=esi;
edx=M32(eax+edx*4,0);
eax=M32(ebp-0x60u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
ecx=M32(ecx+eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
SG(ebx);CP(0x18f3000)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f31b8;}
L18f300f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f31b8;}
L18f3018:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f303a;}
L18f301e:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f302c;}
L18f3023:;
M32(ebp-0x30u,0)=0x1u;
goto L18f303a;
L18f302c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa==fb)){eax=ecx;}
M32(ebp-0x30u,0)=eax;
L18f303a:;
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x20u,0);
ecx=M32(esi,84);
edx=M32(ecx+eax*4,0);
eax=M32(esi,396);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=M32(eax,0);
edx=edx+edi;
eax=M32(esi,52);
M32(ebp-0x64u,0)=edx;
edx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
esi=M32(eax+edx,0);
edx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edi;
esp-=4;M32(esp,0)=esi;
edx=M32(eax+edx*4,0);
eax=M32(ebp-0x5cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+edi;
ecx=M32(ecx+eax,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
SG(ebx);CP(0x18f3083)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f31b8;}
L18f308f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f31b8;}
L18f3098:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f30b5;}
L18f309e:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f30aa;}
L18f30a3:;
eax=0x1u;
goto L18f30b5;
L18f30aa:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if((fa==fb)){eax=ecx;}
L18f30b5:;
ecx=M32(ebp-0x30u,0);
eax=(eax+ecx*2);
eax=eax+ecx;
eax=M32(eax*4+0x29af6f8u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f30cd;}
L18f30c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f312f;}
L18f30cd:;
edi=M32(ebp-0x14u,0);
eax=(ebp-0x40u);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,52);
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x18f30e7)g_esp=esp;eax=f_18f29b0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3233;}
L18f30f4:;
eax=M32(edi,64);
ecx=M32(ebp-0x24u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*2,0));
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L18f3122;}
L18f3101:;
{u32 a=M32(ebp-0x40u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3128;}
L18f3107:;
eax=eax|0xffffffffu;
L18f310a:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(ebp-0x8cu);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x4u;
eax=eax+ecx;
ecx=M32(ebp-0x44u,0);
{u32 t=(eax+ecx*8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18f3132;
L18f3122:;
{u32 a=M32(ebp-0x40u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3107;}
L18f3128:;
eax=0x1u;
goto L18f310a;
L18f312f:;
edi=M32(ebp-0x14u,0);
L18f3132:;
eax=M32(edi,48);
ecx=M32(ebp-0x1cu,0);
ecx=M32(ecx+eax,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f2cd2;}
L18f3147:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x20u,0);
L18f314d:;
eax=M32(ebp-0x48u,0);
ecx=edx;
M32(ebp-0x28u,0)=eax;
eax=M32(edi,80);
M32(ebp-0x48u,0)=edx;
edx=M32(eax+edx*4,0);
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18f3166);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f31bf;}
L18f3170:;
edx=M32(ebp-0x20u,0);
goto L18f2cc0;
L18f3178:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f31b1;}
L18f3181:;
edx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x68u,0)=0x4e76344u;
ecx=M32(ebp-0x68u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d14b0cu,0));
ecx=ecx-0x15990dcu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x68u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f31ae)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L18f31b1:;
esi=0xfffffff4u;
goto L18f3233;
L18f31b8:;
esi=0xfffffffdu;
goto L18f3233;
L18f31bf:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f31df;}
L18f31c9:;
{u32 a=M32(ebp-0x88u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f31d8;}
L18f31d2:;
{u32 a=M32(ebp-0x80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f320a;}
L18f31d8:;
esi=0xfffffff9u;
goto L18f3233;
L18f31df:;
{u32 a=M32(ebp-0x88u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f31f9;}
L18f31e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f31d8;}
L18f31ec:;
{u32 a=M32(ebp-0x84u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f321d;}
L18f31f4:;
esi=(eax-0x7u);
goto L18f3233;
L18f31f9:;
eax=M32(ebp-0x84u,0);
ecx=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f3215;}
L18f3206:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3217;}
L18f320a:;
eax=M32(ebp,8);
M32(eax,0)=0x1u;
goto L18f3231;
L18f3215:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L18f3217:;
if(((i32)fr<=0)){goto L18f3228;}
L18f3219:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3228;}
L18f321d:;
eax=M32(ebp,8);
M32(eax,0)=0xffffffffu;
goto L18f3231;
L18f3228:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
L18f3231:;
esi=0;
L18f3233:;
M32(ebp-0x4u,0)=0xffffffffu;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f326f;}
L18f3241:;
eax=M32(ebp-0x74u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f325f;}
L18f3252:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f3281;}
L18f325f:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18f326c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18f326f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f3281:;
SG(ebx);SG(edi);CP(0x18f3286)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18f3286);
}
u32 f_18f3290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f3290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277c87du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(eax,0)=0x0u;
edi=ecx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
ecx=(ebp-0x20u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f32e1)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x20u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18f32ee)g_esp=esp;eax=f_18f2b50(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f33a7;}
L18f32fb:;
eax=M32(edi,52);
esi=M32(ebp-0x20u,0);
edx=M32(eax+ebx*4,0);
eax=M32(edi,396);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
eax=M32(ebp,16);
M32(ebp-0x14u,0)=edx;
M32(eax,0)=0x1u;
eax=M32(edi,56);
eax=M32(eax+ebx*4,0);
M32(ebp-0x10u,0)=eax;


L18f3330:;
ebx=(eax*4);
eax=M32(edi,84);
ecx=M32(ebx+eax,0);
eax=M32(edi,396);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
SG(ebx);CP(0x18f3355)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f33a2;}
L18f335d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f3395;}
L18f3361:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3378;}
L18f3366:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3382;}
L18f336b:;
eax=M32(ebp,16);
esi=0;
M32(eax,0)=0x2u;
goto L18f33a7;
L18f3378:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3382;}
L18f337d:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f336b;}
L18f3382:;
eax=M32(edi,80);
esi=esi+0x4u;
eax=M32(ebx+eax,0);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f339e;}
L18f3390:;
edx=M32(ebp-0x14u,0);
goto L18f3330;
L18f3395:;
eax=M32(ebp,16);
M32(eax,0)=0x3u;
L18f339e:;
esi=0;
goto L18f33a7;
L18f33a2:;
esi=0xffffffe7u;
L18f33a7:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f33bd;}
L18f33ae:;
ecx=M32(ebp-0x18u,0);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18f33bd)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18f33bd:;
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
u32 f_18f33d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f33d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e208du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0;
ecx=M32(ebp,8);
esi=edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=ebx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3629;}
L18f3409:;
edx=(esi*4);
M32(ebp-0x28u,0)=edx;
L18f3413:;
eax=M32(edi,52);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x20u,0)=ecx;
edx=M32(eax+edx,0);
ecx=M32(ecx+eax,0);
eax=M32(edi,396);
M32(ebp-0x2cu,0)=ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax,0);
ecx=ecx+eax;
edx=edx+eax;
esp-=4;M32(esp,0)=ecx;
CP(0x18f343d)g_esp=esp;eax=f_18f1390(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f3591;}
L18f344b:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
ecx=(ebp-0x48u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f3471)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x48u);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x18f347e)g_esp=esp;eax=f_18f2b50(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3600;}
L18f348b:;
eax=M32(edi,56);
ebx=0;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x28u,0);
M8(ebp-0xdu,0)=0x1u;
esi=M32(eax+esi,0);
eax=M32(eax+ecx,0);
M32(ebp-0x3cu,0)=eax;
L18f34a3:;
edx=M32(edi,84);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(eax+edx,0);
ecx=edi;
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x38u,0)=eax;
CP(0x18f34c4)g_esp=esp;eax=f_18f1940(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x48u,0);
esi=eax;
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3603;}
L18f34d4:;
{u32 a=M32(ecx+ebx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
esi=eax;
edx=M32(ebp-0x34u,0);
if((fa!=fb)){esi=edx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f34f6;}
L18f34e7:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
if((fa==fb)){edx=eax;}
CP(0x18f34f3)g_esp=esp;eax=f_18f5400(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x48u,0);
L18f34f6:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3566;}
L18f34fb:;
eax=M32(edi,80);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x38u,0);
eax=M32(edx+eax,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f34a3;}
L18f350a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L18f350d:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f353c;}
L18f3518:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18f3527)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
L18f353c:;
esi=M32(ebp-0x1cu,0);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f358e;}
L18f3543:;
eax=M32(edi,64);
edx=M32(ebp-0x24u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edx*2,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^M8(eax+esi*2,0));
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f356a;}
L18f3554:;
eax=0;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=(eax*2-0x1u);
goto L18f356d;
L18f3566:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L18f350d;
L18f356a:;
ecx=M32(ebp-0x18u,0);
L18f356d:;
eax=0;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*2-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f3587;}
L18f3583:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f35b2;}
L18f3587:;
ebx=eax;
M32(ebp-0x14u,0)=ebx;
goto L18f3591;
L18f358e:;
ebx=M32(ebp-0x14u,0);
L18f3591:;
eax=M32(edi,48);
ecx=M32(ebp-0x20u,0);
ecx=M32(ecx+eax,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3629;}
L18f35a6:;
edx=(esi*4);
goto L18f3413;
L18f35b2:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f35ea;}
L18f35bb:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x3cu,0)=0x5c779b0u;
ecx=M32(ebp-0x3cu,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d14b0cu,0));
ecx=ecx-0x239a5d0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M16(ebp-0x3cu,0)=(u16)eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=esi;
CP(0x18f35e7)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L18f35ea:;
eax=0xfffffff8u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f3600:;
ecx=M32(ebp-0x48u,0);
L18f3603:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f3616;}
L18f3607:;
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18f3616)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18f3616:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f3629:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=0;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f3650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f3650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=edx;
M32(esp,20)=edi;
esi=0;
L18f3668:;
ecx=edi;
CP(0x18f366f)g_esp=esp;eax=f_18f5070(ecx,0);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp+esi*4,48)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f38d3;}
L18f367c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f3668;}
L18f3682:;
eax=M32(ebp,8);
ebx=0;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,12)=ebx;
M32(ebp,8)=eax;
L18f3691:;
esi=eax;
edx=(esp+36);
eax=(esp+44);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x18f36a8)g_esp=esp;eax=f_18d5530(ecx,edx);esp+=4;
eax=ebx;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f3703;}
L18f36b9:;
ecx=M8(ebp,12);
eax=0xaaaaaaabu;
x0=v_q(M64(0x39902e0u,0));
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f36dc)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
edx=(esp+44);
ecx=(esp+40);
x0=S_addss(x0,v_d(M32(esp+edi*4,40)));
M32(esp+edi*4,40)=x0[0];
CP(0x18f36fe)g_esp=esp;eax=f_18d53c0(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;
esp=esp+0x4u;
esi=eax;
L18f3703:;
eax=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3728;}
L18f370a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3720;}
L18f370f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3718;}
L18f3714:;
esi=0;
goto L18f372e;
L18f3718:;
esi=esi&0x9249249u;
goto L18f372e;
L18f3720:;
esi=esi&0x12492492u;
goto L18f372e;
L18f3728:;
esi=esi&0x24924924u;
L18f372e:;
ebx=(edi+1);
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|esi;
esi=M32(ebp,16);
eax=(u8)ebx;
eax=eax^0x811c9dc5u;
M32(esp,16)=ebx;
ecx=eax*0x1000193u;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=ebx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x18f378a)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f38c9;}
L18f3795:;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f38c9;}
L18f379e:;
eax=M32(esp,12);
M32(esp+eax*4,72)=ebx;
ebx=M32(esp,12);
eax=M32(ecx,12);
M32(esp+ebx*4,96)=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=M32(ebp,8);
M32(esp,12)=ebx;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f3691;}
L18f37c2:;
ebx=M32(esp,20);
edi=M32(esp,48);
eax=M32(esp,72);
edx=M32(esp,52);
ecx=M32(ebx,108);
esi=M32(esp,56);
M32(ecx+edi*4,0)=eax;
ecx=M32(ebx,112);
eax=M32(esp,96);
M32(ecx+edi*4,0)=eax;
eax=M32(ebx,116);
M32(eax+edi*4,0)=0xfffffffeu;
eax=M32(ebx,120);
M32(eax+edi*4,0)=edx;
ecx=M32(ebx,108);
eax=M32(esp,76);
M32(ecx+edx*4,0)=eax;
ecx=M32(ebx,112);
eax=M32(esp,100);
M32(ecx+edx*4,0)=eax;
eax=M32(ebx,116);
M32(eax+edx*4,0)=esi;
eax=M32(ebx,120);
M32(eax+edx*4,0)=0xfffffffeu;
ecx=M32(ebx,108);
eax=M32(esp,80);
edx=M32(esp,60);
M32(ecx+esi*4,0)=eax;
ecx=M32(ebx,112);
eax=M32(esp,104);
M32(ecx+esi*4,0)=eax;
eax=M32(ebx,116);
M32(eax+esi*4,0)=0xfffffffeu;
eax=M32(ebx,120);
M32(eax+esi*4,0)=edx;
ecx=M32(ebx,108);
eax=M32(esp,84);
esi=M32(esp,64);
M32(ecx+edx*4,0)=eax;
ecx=M32(ebx,112);
eax=M32(esp,108);
M32(ecx+edx*4,0)=eax;
eax=M32(ebx,116);
M32(eax+edx*4,0)=esi;
eax=M32(ebx,120);
M32(eax+edx*4,0)=0xfffffffeu;
ecx=M32(ebx,108);
eax=M32(esp,88);
edx=M32(esp,68);
M32(ecx+esi*4,0)=eax;
ecx=M32(ebx,112);
eax=M32(esp,112);
M32(ecx+esi*4,0)=eax;
eax=M32(ebx,116);
M32(eax+esi*4,0)=0xfffffffeu;
eax=M32(ebx,120);
M32(eax+esi*4,0)=edx;
ecx=M32(ebx,108);
eax=M32(esp,92);
M32(ecx+edx*4,0)=eax;
ecx=M32(ebx,112);
eax=M32(esp,116);
M32(ecx+edx*4,0)=eax;
eax=M32(ebx,116);
M32(eax+edx*4,0)=0xfffffffdu;
eax=M32(ebx,120);
M32(eax+edx*4,0)=0xfffffffeu;
eax=M32(esp,24);
M32(eax,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f38c9:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f38d3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f38e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f38e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(esp,12)=edx;
edi=ecx;
eax=M32(esi,16);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f39bb;}
L18f3901:;
edx=M32(esi,12);
eax=eax+edx;
M32(esp,60)=eax;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx&0x3u;
ebx=(eax-0x1u);
eax=ebx;
ebx=ebx&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,16)=eax;
eax=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,16);
edx=M32(eax+edx*4,0);
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+ebx*4,0);
eax=edx;
ecx=ecx&0x24924924u;
eax=eax&0x24924924u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f39a4;}
L18f3952:;
ecx=M32(esi,8);
eax=M32(esp,60);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,16);
M32(esp,44)=eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+ebx*4,0);
eax=edx;
ecx=ecx&0x12492492u;
eax=eax&0x12492492u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f39a4;}
L18f397c:;
eax=M32(esp,60);
edx=edx&0x9249249u;
M32(esp,60)=eax;
ecx=M32(esi,8);
eax=M32(esi,4);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,16);
eax=M32(eax+ecx*4,0);
eax=M32(eax+ebx*4,0);
eax=eax&0x9249249u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f39b7;}
L18f39a4:;
ecx=M32(esp,12);
eax=0;
M32(ecx,0)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f39b7:;
edx=M32(esp,12);
L18f39bb:;
eax=M32(ebp,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f39c7;}
L18f39c3:;
{u32 a=eax;u32 r=~a;eax=r;}
goto L18f39ca;
L18f39c7:;
eax=eax|0xffffffffu;
L18f39ca:;
ebx=M32(ebp,12);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f39d8;}
L18f39d2:;
ecx=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
goto L18f39db;
L18f39d8:;
ecx=ecx|0xffffffffu;
L18f39db:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3a04;}
L18f39e0:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3a04;}
L18f39e5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f39f4;}
L18f39ea:;
eax=0xfffffffeu;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f39f9;}
L18f39f4:;
eax=0xfffffffdu;
L18f39f9:;
M32(edx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3a04:;
edx=M32(ebp,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,108);
ecx=M32(esi,12);
if((fa==fb)){edx=ebx;}
if((fa==fb)){ebx=M32(ebp,8);}
M32(esp,40)=edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx&0x3u;
eax=M32(eax+ebx*4,0);
eax=eax|0x7u;
M32(esp,16)=eax;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,20)=eax;
eax=M32(esi,8);
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
eax=M32(esi,4);
eax=M32(eax+edx*4,0);
edx=M32(esp,20);
eax=M32(eax+ecx*4,0);
ecx=eax;
M32(esp,40)=eax;
M32(esp,28)=eax;
CP(0x18f3a5b)g_esp=esp;eax=f_18fa520(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f3a7e;}
L18f3a62:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
ecx=(esp+28);
CP(0x18f3a73)g_esp=esp;eax=f_18fa490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,28);
esp=esp+0x4u;
M32(esp,36)=eax;
L18f3a7e:;
{u8 a=M8(esi,12),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f3a9a;}
L18f3a84:;
eax=M32(esi,16);
eax=eax+0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f3a9a;}
L18f3a92:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x18f3a9a)g_esp=esp;eax=f_cd2850(ecx,0);esp+=8;edx=RG(edx);
L18f3a9a:;
edx=M32(esi,8);
ecx=(edx*4);
eax=(ecx-0x1u);
{u32 t=(esi+12);u32 b=eax,a=M32(t,0);u32 r=a&b;M32(t,0)=r;fr=r;}
eax=M32(esi,12);
if(((i32)fr==0)){eax=ecx;}
ecx=(edx-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,16)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(esi,4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,24)=ecx;
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3aeb;}
L18f3acd:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x18f3ad4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f3c90;}
L18f3ae1:;
eax=M32(esi,4);
edx=M32(esp,24);
M32(edx+eax,0)=ecx;
L18f3aeb:;
eax=M32(esi,4);
esi=M32(esp,24);
edx=M32(esp,16);
ecx=edx;
ecx=ecx&0x3u;
eax=M32(esi+eax,0);
esi=M32(esp,36);
M32(eax+ecx*4,0)=esi;
ecx=edi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,12)=edx;
edx=(esp+64);
eax=M32(edi,116);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3b24)g_esp=esp;eax=f_18f38e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3c89;}
L18f3b2f:;
ecx=M32(esi,16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esi,16)=ecx;
if((fa!=fb)){goto L18f3b41;}
L18f3b3a:;
M32(esi,12)=eax;
edx=0;
goto L18f3b47;
L18f3b41:;
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(esi,12);
L18f3b47:;
eax=M32(edi,108);
eax=M32(eax+ebx*4,0);
eax=eax|0x7u;
M32(esp,16)=eax;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,36)=eax;
eax=(ecx+edx);
ecx=M32(esi,8);
edx=(eax-0x1u);
M32(esp,28)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=edx;
edx=edx&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
eax=M32(eax+edx*4,0);
edx=M32(esp,36);
ecx=edx;
M32(esp,24)=eax;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3ba8;}
L18f3b8c:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3ba1;}
L18f3b91:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3b9a;}
L18f3b96:;
eax=0;
goto L18f3bad;
L18f3b9a:;
eax=eax&0x9249249u;
goto L18f3bad;
L18f3ba1:;
eax=eax&0x12492492u;
goto L18f3bad;
L18f3ba8:;
eax=eax&0x24924924u;
L18f3bad:;
ecx=edx;
edx=M32(esp,16);
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3bda;}
L18f3bb8:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3bd0;}
L18f3bbd:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f3bc6;}
L18f3bc2:;
ecx=0;
goto L18f3be2;
L18f3bc6:;
ecx=edx;
ecx=ecx&0x9249249u;
goto L18f3be2;
L18f3bd0:;
ecx=edx;
ecx=ecx&0x12492492u;
goto L18f3be2;
L18f3bda:;
ecx=edx;
ecx=ecx&0x24924924u;
L18f3be2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f3bf6;}
L18f3be6:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=(esp+28);
CP(0x18f3bf3)g_esp=esp;eax=f_18fa490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L18f3bf6:;
eax=(esp+24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18f3c02)g_esp=esp;eax=f_cd1db0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,120);
edx=(esp+20);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3c18)g_esp=esp;eax=f_18f38e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3c89;}
L18f3c1f:;
{u32 t=(esi+16);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L18f3c28;}
L18f3c25:;
M32(esi,12)=eax;
L18f3c28:;
eax=M32(esp,56);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3c44;}
L18f3c31:;
eax=M32(esp,20);
L18f3c35:;
ecx=M32(esp,12);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3c44:;
{u32 a=M32(esp,20),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3c35;}
L18f3c4b:;
ecx=edi;
CP(0x18f3c52)g_esp=esp;eax=f_18f5070(ecx,0);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,12);
edx=eax;
M32(ecx,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3c69;}
L18f3c5f:;
eax=(edx-0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3c69:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
eax=M32(edi,112);
ecx=edi;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,108);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3c84)g_esp=esp;eax=f_18f5170(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
L18f3c89:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3c90:;
ecx=(esp+40);
CP(0x18f3c99)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x18f3ca8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18f3ca8);
}
u32 f_18f3cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f3cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3e34;}
L18f3cc6:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3d36;}
L18f3ccc:;
eax=M32(esi,52);
ebx=(edi*4);
edx=M32(ebx+eax,0);
eax=M32(esi,396);
M32(ebp-0xcu,0)=edx;
ecx=M32(eax,0);
eax=edx;
edx=M32(ebp,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
edx=edx+ecx;
CP(0x18f3cf9)g_esp=esp;eax=f_18f1390(0,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f3d36;}
L18f3d00:;
eax=M32(esi,64);
ecx=esi;
eax=M16(eax+edi*2,0);
edi=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
edx=M32(edi,0);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,56);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3d23)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3e3d;}
L18f3d2f:;
M32(edi,0)=eax;
goto L18f3e25;
L18f3d36:;
eax=M32(esi,56);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
ebx=(edi*4);
edx=(ebp-0x8u);
ecx=M32(ebx+eax,0);
eax=M32(esi,52);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x18f3d5e)g_esp=esp;eax=f_18f1940(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f3e36;}
L18f3d69:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3da3;}
L18f3d71:;
eax=M32(esi,64);
eax=M16(eax+edi*2,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
edx=M32(eax,0);
CP(0x18f3d92)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3e3d;}
L18f3d9e:;
ecx=M32(ebp,12);
M32(ecx,0)=eax;
L18f3da3:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3ddc;}
L18f3dab:;
eax=M32(esi,64);
eax=M16(eax+edi*2,0);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
edx=M32(eax,0);
CP(0x18f3dcc)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3e3d;}
L18f3dd4:;
ecx=M32(ebp,16);
M32(ecx,0)=eax;
ecx=M32(ebp-0x4u,0);
L18f3ddc:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3e25;}
L18f3de2:;
{u32 a=M32(ebp-0x8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3e25;}
L18f3de8:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3e25;}
L18f3ded:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3e25;}
L18f3df6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xcu,0)=0x6293762u;
edx=edi;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d14b0cu,0));
ecx=ecx-0x29b657au;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3e22)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L18f3e25:;
eax=M32(esi,48);
edi=M32(ebx+eax,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f3cc6;}
L18f3e34:;
eax=0;
L18f3e36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3e3d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f3e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f3e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f3fb9;}
L18f3e71:;
eax=M32(ebp,12);
{u32 a=ebx;u32 r=~a;ebx=r;}
edi=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3f95;}
L18f3e81:;
ecx=M32(ebp,16);
eax=(u8)ecx;
ecx=0;
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
eax=(u16)eax;
if((fa!=fb)){eax=ecx;}
{u32 a=edx;u32 r=~a;edx=r;}
ebx=(u16)eax;
M32(ebp-0x4u,0)=edx;
M32(ebp-0xcu,0)=ebx;
L18f3ea5:;
ecx=M32(esi,64);
eax=(edi+edi);
ecx=ecx+eax;
eax=edx;
eax=(eax&0xffff0000u)|(u16)((u16)eax&M16(ecx,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ebx);
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)eax;
ebx=(u16)eax;
M32(ebp,8)=edx;
M16(ecx,0)=(u16)eax;
if((fa!=fb)){goto L18f3f70;}
L18f3ecb:;
edx=ebx;
ebx=ebx&0x20u;
edx=edx&0x10u;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L18f3ee1;}
L18f3ed8:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L18f3f70;}
L18f3ee1:;
eax=M32(ebp,8);
eax=eax|0x8u;
M32(ebp,8)=eax;
M16(ecx,0)=(u16)eax;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L18f3ef7;}
L18f3ef2:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L18f3f46;}
L18f3ef7:;
eax=M32(esi,52);
x1=(V){0,0,0,0};
ecx=M32(eax+edi*4,0);
eax=M32(esi,396);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
x0=v_d(M32(ecx,4));
x0=S_addss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(ecx,8)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L18f3f23;}
L18f3f1e:;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
goto L18f3f26;
L18f3f23:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
L18f3f26:;
eax=M32(esi,64);
ebx=(ebx&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
edx=(edx&0xffffff00u)|(u8)(M8(eax+edi*2,0));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
{u8 b=0x1u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
ecx=(u8)eax;
eax=(u8)ebx;
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f3f70;}
L18f3f43:;
eax=M32(ebp,8);
L18f3f46:;
edx=M32(ebp-0x8u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,60);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,56);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,52);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3f63)g_esp=esp;eax=f_18f51b0(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3f86;}
L18f3f70:;
eax=M32(esi,48);
edi=M32(eax+edi*4,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f3f92;}
L18f3f7b:;
edx=M32(ebp-0x4u,0);
ebx=M32(ebp-0xcu,0);
goto L18f3ea5;
L18f3f86:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3f92:;
eax=M32(ebp,12);
L18f3f95:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4073;}
L18f3f9f:;
edx=eax;
ecx=esi;
CP(0x18f3fa8)g_esp=esp;eax=f_18f52b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
ebx=M32(ebp-0x8u,0);
M32(eax,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f3fb9:;
edx=M32(ebp,12);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0xcu,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,112);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f3fe3)g_esp=esp;eax=f_18f3cb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f407d;}
L18f3fee:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp,16);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4015;}
L18f3ff9:;
eax=M32(esi,116);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x4u);
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x18f400b)g_esp=esp;eax=f_18f3e50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f407d;}
L18f4012:;
edx=M32(ebp-0x4u,0);
L18f4015:;
ebx=M32(ebp-0x8u,0);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f403f;}
L18f401d:;
eax=M32(esi,120);
edx=(ebp-0x8u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18f4032)g_esp=esp;eax=f_18f3e50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f407d;}
L18f4039:;
edx=M32(ebp-0x4u,0);
ebx=M32(ebp-0x8u,0);
L18f403f:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4076;}
L18f4044:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4063;}
L18f4049:;
esi=M32(esi,48);
ecx=edx;
eax=M32(esi+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4060;}
L18f4056:;
ecx=eax;
eax=M32(esi+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4056;}
L18f4060:;
M32(esi+ecx*4,0)=ebx;
L18f4063:;
eax=M32(ebp-0x10u,0);
ebx=edx;
M32(eax,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f4073:;
ebx=M32(ebp,12);
L18f4076:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=ebx;
eax=0;
L18f407d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f4090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18f4090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(ebp,8);
M32(esp,16)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f40fc;}
L18f40aa:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f40e2;}
L18f40b1:;
ecx=M32(ebp,12);
edx=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f425d;}
L18f40bf:;

L18f40c0:;
eax=M32(esi,64);
{u32 t=(eax+edx*2),b=0x8u;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M32(esi,48);
edx=M32(eax+edx*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f40c0;}
L18f40d3:;
eax=M32(esp,28);
M32(eax,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f40e2:;
edx=M32(ebp,12);
CP(0x18f40ea)g_esp=esp;eax=f_18f52b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,28);
ecx=ecx|0xffffffffu;
M32(eax,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f40fc:;
edx=M32(ebp,12);
edi=(eax*4);
esp-=4;M32(esp,0)=0x1u;
eax=(esp+16);
M32(esp,24)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
M32(esp,24)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
M32(esp,24)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,112);
M32(esp,40)=edi;
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f413e)g_esp=esp;eax=f_18f3cb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4265;}
L18f4149:;
ebx=M32(esp,12);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4196;}
L18f4152:;
eax=M32(esi,116);
edx=(esp+12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f4166)g_esp=esp;eax=f_18f3e50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4265;}
L18f4171:;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,120);
edx=(esp+16);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(eax+edi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f4187)g_esp=esp;eax=f_18f3e50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4265;}
L18f4192:;
ebx=M32(esp,12);
L18f4196:;
edi=M32(esp,16);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f41c4;}
L18f419f:;
eax=M32(esi,116);
edx=(esp+16);
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18f41b5)g_esp=esp;eax=f_18f4090(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4265;}
L18f41c0:;
edi=M32(esp,16);
L18f41c4:;
ecx=M32(esp,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f41f2;}
L18f41cd:;
eax=M32(esi,120);
edx=(esp+20);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18f41e3)g_esp=esp;eax=f_18f4090(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4265;}
L18f41ea:;
edi=M32(esp,16);
ecx=M32(esp,20);
L18f41f2:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4226;}
L18f41f7:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4224;}
L18f41fc:;
eax=M32(esi,48);
edx=edi;
eax=M32(eax+edi*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f421e;}
L18f4209:;
ebx=M32(esi,48);

L18f4210:;
edx=eax;
eax=M32(ebx+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4210;}
L18f421a:;
ebx=M32(esp,12);
L18f421e:;
eax=M32(esi,48);
M32(eax+edx*4,0)=ecx;
L18f4224:;
ecx=edi;
L18f4226:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f423c;}
L18f422b:;
eax=M32(esp,28);
ecx=ebx;
M32(eax,0)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18f423c:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f425d;}
L18f4241:;
esi=M32(esi,48);
edx=ecx;
eax=M32(esi+ecx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f425a;}
L18f424e:;

L18f4250:;
edx=eax;
eax=M32(esi+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4250;}
L18f425a:;
M32(esi+edx*4,0)=ebx;
L18f425d:;
eax=M32(esp,28);
M32(eax,0)=ecx;
eax=0;
L18f4265:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f4270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f4270:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b74u;
esp-=4;M32(esp,0)=0x38dd534u;
SG(edi);CP(0x18f4288)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f4290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x18u,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=M32(esi,4);
eax=edx;
ecx=M32(esi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=edi;
CP(0x18f42ba)g_esp=esp;eax=f_18d0350(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,4);
esp=esp+0x8u;
ecx=M32(esi,0);
eax=ebx;
eax=eax-ecx;
M32(ebp-0x18u,0)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L18f44ab;}
L18f42d9:;
eax=0x1u;
M32(ebp-0x4u,0)=eax;
L18f42e1:;
M32(ebp-0x8u,0)=eax;
esi=ebx;
eax=ebx;
edx=ecx;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f447f;}
L18f42f9:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
L18f4300:;
esi=ebx;
M32(ebp-0x10u,0)=eax;
ebx=ebx-ecx;
edx=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f4460;}
L18f4314:;
ebx=eax;
L18f4316:;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x18f4330)g_esp=esp;eax=f_18f4850(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f44ad;}
L18f4338:;
eax=M32(ebp,12);
ebx=M32(ebp-0x20u,0);
M32(eax,0)=0xffffffffu;
esi=M32(edi,4);
ecx=M32(edi,12);
M32(ebp-0x24u,0)=ecx;
eax=(esi-0x1u);
M32(ebp-0x28u,0)=eax;
eax=(ebx+ebx*2);
edx=(ecx+eax*4);
eax=M32(edx,0)*0xcc9e2d51u;
M32(ebp-0xcu,0)=edx;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
ecx=(eax+eax*4);
eax=M32(edx,4)*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
ecx=ecx^eax;
eax=M32(edx,8)*0xcc9e2d51u;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=0;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=(ecx+ecx*4);
eax=eax*0x1b873593u;
ecx=ecx+0xe6546b64u;
ecx=ecx^eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+0xfaddaf14u;
eax=(ecx+ecx*4);
ecx=(esi-0x1u);
eax=eax&ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4412;}
L18f43bd:;
ecx=M32(edi,8);
ecx=M32(ecx+eax*8,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4412;}
L18f43c8:;
esi=M32(ebp-0x24u,0);
ecx=(ecx+ecx*2);
edi=M32(ebp-0xcu,0);
esi=(esi+ecx*4);
ecx=M32(esi,0);
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L18f4406;}
L18f43dd:;
edi=M32(ebp-0xcu,0);
ecx=M32(esi,4);
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L18f4406;}
L18f43eb:;
ecx=M32(esi,8);
esi=M32(ebp-0xcu,0);
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4406;}
L18f43f6:;
ecx=M32(edi,8);
ecx=M32(ecx+eax*8,4);
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f44a1;}
L18f4406:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax&M32(ebp-0x28u,0);
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f43bd;}
L18f4412:;
esi=M32(ebp,12);
L18f4415:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4438;}
L18f441a:;

L18f4420:;
eax=M32(edi,16);
edx=M32(eax+ebx*4,0);
ecx=(eax+ebx*4);
eax=M32(edi,20);
M32(ecx,0)=eax;
M32(edi,20)=ebx;
ebx=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4420;}
L18f4438:;
{u32 a=M32(esi,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f44ab;}
L18f443d:;
eax=M32(ebp,8);
ebx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
edx=M32(eax,0);
ecx=edx;
esi=M32(eax,4);
eax=esi;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4316;}
L18f445d:;
eax=M32(ebp-0x14u,0);
L18f4460:;
{u32 t=(ebp-0x8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
ebx=esi;
eax=esi;
ecx=edx;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca<cb)){goto L18f4300;}
L18f447f:;
eax=M32(ebp-0x18u,0);
ebx=esi;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=esi-edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi-0x2u;
M32(ebp-0x18u,0)=eax;
ecx=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f44ab;}
L18f4499:;
eax=M32(ebp-0x4u,0);
goto L18f42e1;
L18f44a1:;
esi=M32(ebp,12);
M32(esi,0)=ecx;
goto L18f4415;
L18f44ab:;
eax=0;
L18f44ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18f44c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f44c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x10u,0)=0x0u;
edx=M32(esi,4);
eax=edx;
ecx=M32(esi,0);
eax=eax-ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18f44e8)g_esp=esp;eax=f_18d0350(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,4);
esp=esp+0x8u;
eax=M32(esi,0);
ecx=ebx;
ecx=ecx-eax;
M32(ebp-0xcu,0)=0x0u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f45b6;}
L18f4507:;
esi=0x1u;
M32(ebp-0x10u,0)=esi;

L18f4510:;
ecx=ebx;
M32(ebp-0x4u,0)=esi;
ecx=ecx-eax;
edi=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f4597;}
L18f4523:;
ecx=(esi+1);
M32(ebp-0x8u,0)=ecx;

L18f4530:;
edi=ebx;
esi=ecx;
ebx=ebx-eax;
edx=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f4576;}
L18f453f:;
ebx=M32(ebp-0x4u,0);
L18f4542:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0xcu,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
CP(0x18f4559)g_esp=esp;eax=f_18f45d0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f45b8;}
L18f455d:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=M32(eax,4);
ecx=edi;
edx=M32(eax,0);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4542;}
L18f4573:;
ecx=M32(ebp-0x8u,0);
L18f4576:;
esi=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=edi;
M32(ebp-0x4u,0)=esi;
ecx=ecx-edx;
ebx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
if((ca<cb)){goto L18f4530;}
L18f4594:;
esi=M32(ebp-0x10u,0);
L18f4597:;
ecx=M32(ebp-0xcu,0);
ebx=edi;
edi=edi-edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi-0x2u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=esi;
eax=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4510;}
L18f45b6:;
eax=0;
L18f45b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18f45d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f45d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=(esp+8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f45f1)g_esp=esp;eax=f_18f4850(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f477b;}
L18f45f9:;

L18f4600:;
esi=M32(edi,4);
ecx=edi;
ebx=M32(esp,20);
{u32 a=esi;u32 r=a-1;esi=r;}
esp-=4;M32(esp,0)=ebx;
M32(esp,28)=esi;
CP(0x18f4614)g_esp=esp;eax=f_18f47e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=eax&esi;
esi=0;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f4681;}
L18f461d:;
edx=M32(edi,8);
L18f4620:;
ecx=M32(edx+eax*8,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f471a;}
L18f462c:;
edx=M32(edi,12);
ecx=(ecx+ecx*2);
ecx=(edx+ecx*4);
M32(esp,12)=ecx;
ecx=(ebx+ebx*2);
ecx=(edx+ecx*4);
edx=M32(esp,12);
M32(esp,16)=ecx;
ecx=M32(edx,0);
edx=M32(esp,16);
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,12);
if((fa!=fb)){goto L18f4671;}
L18f4655:;
ecx=M32(edx,4);
edx=M32(esp,16);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,12);
if((fa!=fb)){goto L18f4671;}
L18f4665:;
ecx=M32(edx,8);
edx=M32(esp,16);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f46c3;}
L18f4671:;
edx=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax&M32(esp,24);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4620;}
L18f4681:;
{u8 a=M8(0x3d14b74u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4776;}
L18f468e:;
ecx=edi;
CP(0x18f4695)g_esp=esp;eax=f_18f4930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4768;}
L18f469d:;
eax=(esp+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f46b2)g_esp=esp;eax=f_18f4850(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4600;}
L18f46ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f46c3:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f46e8;}
L18f46c8:;

L18f46d0:;
ecx=M32(edi,16);
esi=M32(ecx+ebx*4,0);
edx=(ecx+ebx*4);
ecx=M32(edi,20);
M32(edx,0)=ecx;
M32(edi,20)=ebx;
ebx=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f46d0;}
L18f46e8:;
ecx=M32(edi,8);
{u32 a=M32(ecx+eax*8,4),b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f475d;}
L18f46f2:;
edx=M32(ebp,20);
{u32 a=edx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f475d;}
L18f46fa:;
M32(ecx+eax*8,4)=edx;
ecx=M32(edi,0);
ecx=M32(ecx,92);
{u32 a=M32(ecx+edx*4,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f475d;}
L18f4709:;
eax=eax+0x2u;
M32(ecx+edx*4,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f471a:;
{u32 a=M32(ebp,20),b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4740;}
L18f4720:;
ecx=(eax*8);
M32(edx+ecx,0)=ebx;
eax=M32(edi,8);
M32(ecx+eax,4)=0xfffffffeu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f4740:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f475d;}
L18f4745:;
eax=M32(edi,16);
edx=M32(eax+ebx*4,0);
ecx=(eax+ebx*4);
eax=M32(edi,20);
M32(ecx,0)=eax;
M32(edi,20)=ebx;
ebx=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4745;}
L18f475d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f4768:;
eax=0xfffffff2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f4776:;
eax=0xfffffff3u;
L18f477b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_18f4790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L18f4790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
edx=M32(eax,92);
eax=M32(ebp,8);
ecx=M32(edx+eax*4,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f47ae;}
L18f47a6:;
eax=(ecx-0xfu);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L18f47ae:;
eax=M32(esi,8);
eax=M32(eax+ecx*8-0x10u,0);
ecx=(eax+eax*2);
eax=M32(esi,12);
x0=v_q(M64(eax+ecx*4,0));
eax=(eax+ecx*4);
ecx=M32(ebp,12);
eax=M32(eax,8);
esi=M32(esp,0);esp+=4;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_18f47e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f47e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=(eax+eax*2);
eax=M32(ecx,12);
edx=(eax+edx*4);
eax=M32(edx,0)*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
ecx=(eax+eax*4);
eax=M32(edx,4)*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
ecx=ecx^eax;
eax=M32(edx,8)*0xcc9e2d51u;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=(ecx+ecx*4);
eax=eax*0x1b873593u;
ecx=ecx+0xe6546b64u;
eax=eax^ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
eax=(eax+eax*4);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_18f4850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,20);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f48c5;}
L18f485f:;
edi=M32(esi,28);
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f48ba;}
L18f4867:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4873;}
L18f4870:;
eax=(edi+edi);
L18f4873:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+12);
M32(esi,28)=eax;
edx=0xcu;
CP(0x18f4885)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f48a6;}
L18f488d:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=(esi+16);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f489e)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f48ba;}
L18f48a6:;
eax=M32(ebp,20);
M32(eax,0)=0xffffffffu;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f48ba:;
ecx=M32(esi,24);
eax=(ecx+1);
M32(esi,24)=eax;
goto L18f48ce;
L18f48c5:;
eax=M32(esi,16);
eax=M32(eax+ecx*4,0);
M32(esi,20)=eax;
L18f48ce:;
eax=M32(esi,12);
edx=(ecx+ecx*2);
M32(eax+edx*4,0)=0xffffffffu;
eax=M32(esi,12);
M32(eax+edx*4,4)=0xffffffffu;
eax=M32(esi,12);
M32(eax+edx*4,8)=0xffffffffu;
eax=M32(esi,16);
M32(eax+ecx*4,0)=0xffffffffu;
eax=M32(ebp,20);
M32(eax,0)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f490e;}
L18f4905:;
eax=(ecx-0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L18f490e:;
ecx=M32(esi,12);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
eax=M32(ebp,12);
M32(ecx+edx*4,4)=eax;
eax=M32(ebp,16);
M32(ecx+edx*4,8)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_18f4930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274b19du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
ecx=M32(ebx,4);
eax=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=ecx;
eax=(ecx+ecx);
M32(ebx,4)=eax;
ecx=(eax*8);
eax=M32(g_fs,44);
edi=M32(eax,0);
eax=M32(0x40f77c8u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x24u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f4999)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
M32(ebx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f49cf;}
L18f49ad:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f49bb;}
L18f49b4:;
ecx=eax;
SG(ebx);CP(0x18f49bb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f49bb:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f49cf:;
eax=M32(ebx,4);
ecx=0;
{u32 b=eax,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18f49f4;}
L18f49d8:;

L18f49e0:;
eax=M32(ebx,8);
M32(eax+ecx*4,0)=0xffffffffu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx,4);
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f49e0;}
L18f49f4:;
esi=0;
edi=0;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f4af7;}
L18f4a01:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax+esi*8,0);
eax=M32(eax+esi*8,4);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4aed;}
L18f4a1a:;
eax=M32(ebx,4);
ecx=(ecx+ecx*2);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,12);
edx=(eax+ecx*4);
eax=M32(edx,0)*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
ecx=(eax+eax*4);
eax=M32(edx,4)*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
ecx=ecx^eax;
eax=M32(edx,8)*0xcc9e2d51u;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=0;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=(ecx+ecx*4);
eax=eax*0x1b873593u;
ecx=ecx+0xe6546b64u;
eax=eax^ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
eax=(eax+eax*4);
eax=eax&M32(ebp-0x1cu,0);
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f4ae5;}
L18f4a89:;
ecx=M32(ebx,8);

L18f4a90:;
{u32 a=M32(ecx+eax*8,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4aa4;}
L18f4a96:;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax&M32(ebp-0x1cu,0);
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4a90;}
L18f4aa2:;
goto L18f4ae2;
L18f4aa4:;
ebx=M32(ebp-0x24u,0);
M32(ecx+eax*8,0)=ebx;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebx,8);
ebx=M32(ebp-0x10u,0);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx+eax*8,4)=ebx;
ebx=M32(ebp-0x14u,0);
if(((i32)fa<=(i32)fb)){goto L18f4ae2;}
L18f4abf:;
ecx=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
ecx=M32(ecx,92);
ecx=(ecx+ebx*4);
M32(ebp-0x1cu,0)=ecx;
ecx=(esi+2);
ebx=M32(ebp-0x1cu,0);
{u32 a=M32(ebx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L18f4ae2;}
L18f4ada:;
ecx=M32(ebp-0x1cu,0);
eax=eax+0x2u;
M32(ecx,0)=eax;
L18f4ae2:;
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
L18f4ae5:;
eax=0xfffffff2u;
if((fa==fb)){edi=eax;}
L18f4aed:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4a01;}
L18f4af7:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4b05;}
L18f4afe:;
ecx=eax;
SG(ebx);CP(0x18f4b05)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f4b05:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f4b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f4b20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b8cu;
esp-=4;M32(esp,0)=0x38dd550u;
SG(edi);CP(0x18f4b38)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f4b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
edx=M32(ebp,16);
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa<(i32)fb)){eax=ebx;}
eax=eax*0xcc9e2d51u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=edi;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+eax*4);
eax=ebx;
if(((i32)fa<(i32)fb)){eax=edx;}
eax=eax*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=eax*0x1b873593u;
edx=edx^ecx;
{u32 n=13;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+0xfaddaf14u;
edx=(edx+edx*4);
M32(esp,28)=edx;
L18f4ba1:;
eax=M32(edi,4);
esi=0;
ecx=(eax-0x1u);
edx=edx&ecx;
M32(esp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4c0d;}
L18f4bb3:;
ecx=M32(edi,8);
M32(esp,20)=ecx;
eax=M32(ecx+edx*4,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4c2a;}
L18f4bc2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18f4c00;}
L18f4bc6:;
ecx=M32(edi,0);
ebx=M32(ecx,112);
ecx=M32(ebp,12);
{u32 a=M32(ebx+eax*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4c00;}
L18f4bd3:;
edi=M32(ebp,16);
ecx=eax;
ecx=ecx^0x1u;
{u32 a=M32(ebx+ecx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,16);
if((fa!=fb)){goto L18f4c00;}
L18f4be4:;
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4c30;}
L18f4beb:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4c00;}
L18f4bf0:;
eax=M32(esp,20);
M32(eax+edx*4,0)=ecx;
{u8 a=M8(0x3d14b8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4c30;}
L18f4c00:;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx&M32(esp,24);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4bb3;}
L18f4c0d:;
{u8 a=M8(0x3d14b8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4c30;}
L18f4c16:;
ecx=edi;
CP(0x18f4c1d)g_esp=esp;eax=f_18f4e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4c3b;}
L18f4c21:;
edx=M32(esp,28);
goto L18f4ba1;
L18f4c2a:;
eax=M32(ebp,8);
M32(ecx+edx*4,0)=eax;
L18f4c30:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L18f4c3b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff4u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_18f4c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
edx=M32(ebp,12);
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa<(i32)fb)){eax=ebx;}
eax=eax*0xcc9e2d51u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,20)=edi;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
{u32 n=13;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+0xfaddaf14u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+eax*4);
eax=ebx;
if(((i32)fa<(i32)fb)){eax=edx;}
eax=eax*0xcc9e2d51u;
{u32 n=15;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax*0x1b873593u;
ecx=ecx^eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=(ecx+ecx*4);
ecx=ecx+0xe6546b64u;
M32(esp,28)=ecx;
L18f4cb1:;
eax=M32(ebp,20);
esi=ecx;
ebx=0;
M32(eax,0)=0xffffffffu;
edx=M32(edi,4);
eax=(edx-0x1u);
esi=esi&eax;
M32(esp,12)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4d90;}
L18f4cd2:;
eax=M32(edi,8);
ecx=M32(esp,12);
M32(esp,16)=eax;

L18f4ce0:;
edx=M32(eax+esi*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4dad;}
L18f4cec:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L18f4d81;}
L18f4cf4:;
ecx=M32(edi,0);
edi=(edx*4);
M32(esp,24)=ecx;
eax=M32(ecx,112);
ecx=M32(ebp,8);
{u32 a=M32(eax+edi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4d75;}
L18f4d0c:;
ecx=M32(ebp,12);
edx=edx^0x1u;
{u32 a=M32(eax+edx*4,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,24);
if((fa!=fb)){goto L18f4d75;}
L18f4d1b:;
eax=M32(ecx,116);
edi=M32(edi+eax,0);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f4d36;}
L18f4d26:;
eax=M32(ecx,148);
{u8 a=M8(eax+edi*4,0),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f4d36;}
L18f4d32:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L18f4d38;
L18f4d36:;
eax=(eax&0xffffff00u)|(u8)(0);
L18f4d38:;
ecx=M32(ebp,16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f4d6f;}
L18f4d40:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L18f4d71;}
L18f4d45:;
eax=M32(esp,16);
ecx=M32(ebp,12);
M32(eax+esi*4,0)=0xffffffffu;
eax=M32(esp,20);
eax=M32(eax,0);
eax=M32(eax,112);
M32(eax+edx*4,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L18f4d6f:;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
L18f4d71:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f4d45;}
L18f4d75:;
edi=M32(esp,20);
eax=M32(esp,16);
ecx=M32(esp,12);
L18f4d81:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi&ecx;
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4ce0;}
L18f4d90:;
{u8 a=M8(0x3d14b8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4dfa;}
L18f4d99:;
ecx=edi;
CP(0x18f4da0)g_esp=esp;eax=f_18f4e10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4dfa;}
L18f4da4:;
ecx=M32(esp,28);
goto L18f4cb1;
L18f4dad:;
ecx=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
CP(0x18f4db6)g_esp=esp;eax=f_18dfd90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f4dc9;}
L18f4dbd:;
eax=(edx-0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L18f4dc9:;
eax=M32(edi,0);
ecx=M32(ebp,12);
ebx=M32(ebp,8);
eax=M32(eax,112);
M32(eax+edx*4,0)=ecx;
ecx=edx;
eax=M32(edi,0);
ecx=ecx^0x1u;
eax=M32(eax,112);
M32(eax+ecx*4,0)=ebx;
eax=M32(edi,8);
M32(eax+esi*4,0)=edx;
eax=M32(ebp,20);
M32(eax,0)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L18f4dfa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffff4u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_18f4e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,4);
eax=M32(ebx,8);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
eax=(ecx+ecx);
M32(ebx,4)=eax;
ecx=(eax*4);
eax=M32(g_fs,44);
edi=M32(eax,0);
eax=M32(0x40f77c8u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x18u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f4e76)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
M32(ebx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4eac;}
L18f4e8a:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4e98;}
L18f4e91:;
ecx=eax;
SG(ebx);CP(0x18f4e98)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f4e98:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f4eac:;
ecx=0;
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f4ec3;}
L18f4eb3:;
eax=M32(ebx,8);
M32(eax+ecx*4,0)=0xffffffffu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4eb3;}
L18f4ec3:;
eax=M32(ebp-0x14u,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4efc;}
L18f4ecc:;
edi=M32(ebp-0x10u,0);

L18f4ed0:;
edx=M32(edi+esi*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f4ef7;}
L18f4ed8:;
eax=M32(ebx,0);
ecx=M32(eax,112);
eax=edx;
eax=eax^0x1u;
{u32 t=M32(ecx+edx*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
CP(0x18f4ef0)g_esp=esp;eax=f_18f4b40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f4f0c;}
L18f4ef4:;
eax=M32(ebp-0x14u,0);
L18f4ef7:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f4ed0;}
L18f4efc:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4f0a;}
L18f4f03:;
ecx=eax;
SG(ebx);CP(0x18f4f0a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f4f0a:;
eax=0;
L18f4f0c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f4f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f4f20:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14bacu;
esp-=4;M32(esp,0)=0x38dd570u;
SG(edi);CP(0x18f4f38)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f4f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f4f40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14b9cu;
esp-=4;M32(esp,0)=0x38dd5c4u;
SG(edi);CP(0x18f4f58)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f4f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f4f60:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,36);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5019;}
L18f4f71:;
edi=M32(esi,44);
{u32 a=M32(esi,40),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f500e;}
L18f4f7d:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f4f89;}
L18f4f86:;
eax=(edi+edi);
L18f4f89:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+16);
M32(esi,44)=eax;
edx=0x4u;
CP(0x18f4f9b)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5007;}
L18f4fa3:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=(esi+20);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f4fb4)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5007;}
L18f4fbc:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f4fcd)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5007;}
L18f4fd5:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=(esi+28);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f4fe6)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5007;}
L18f4fee:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
ecx=(esi+32);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f4fff)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f500e;}
L18f5007:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
L18f500e:;
edx=M32(esi,40);
eax=(edx+1);
M32(esi,40)=eax;
goto L18f502a;
L18f5019:;
eax=M32(esi,32);
ecx=(eax+edx*4);
eax=M32(ecx,0);
M32(esi,36)=eax;
M32(ecx,0)=0xffffffffu;
L18f502a:;
ecx=M32(esi,16);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,20);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,24);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,28);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,32);
esi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f5070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f5070:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,124);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5128;}
L18f5081:;
edi=M32(esi,132);
{u32 a=M32(esi,128),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f5117;}
L18f5093:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f509f;}
L18f509c:;
eax=(edi+edi);
L18f509f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+108);
M32(esi,132)=eax;
edx=0x4u;
CP(0x18f50b4)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5110;}
L18f50bc:;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
ecx=(esi+112);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f50d0)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5110;}
L18f50d8:;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
ecx=(esi+116);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f50ec)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5110;}
L18f50f4:;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
ecx=(esi+120);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5108)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5117;}
L18f5110:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f5117:;
edx=M32(esi,128);
eax=(edx+1);
M32(esi,128)=eax;
goto L18f5139;
L18f5128:;
eax=M32(esi,120);
ecx=(eax+edx*4);
eax=M32(ecx,0);
M32(esi,124)=eax;
M32(ecx,0)=0xffffffffu;
L18f5139:;
ecx=M32(esi,108);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=0x0u;
ecx=M32(esi,112);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,116);
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esi,120);
esi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=0xffffffffu;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f5170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f5170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(edx*4);
edx=M32(esi,108);
M32(edi+edx,0)=eax;
edx=M32(esi,112);
eax=M32(ebp,12);
M32(edi+edx,0)=eax;
ecx=M32(esi,116);
eax=M32(ebp,16);
M32(edi+ecx,0)=eax;
ecx=M32(esi,120);
eax=M32(ebp,20);
M32(edi+ecx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f51b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f51b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,68);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5271;}
L18f51c7:;
edi=M32(esi,76);
{u32 a=M32(esi,72),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f5266;}
L18f51d3:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f51df;}
L18f51dc:;
eax=(edi+edi);
L18f51df:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+48);
M32(esi,76)=eax;
edx=0x4u;
CP(0x18f51f1)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f525d;}
L18f51f9:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=(esi+52);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f520a)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f525d;}
L18f5212:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=(esi+56);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5223)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f525d;}
L18f522b:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=(esi+60);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f523c)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f525d;}
L18f5244:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
ecx=(esi+64);
edx=0x2u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5255)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5266;}
L18f525d:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f5266:;
edi=M32(esi,72);
eax=(edi+1);
M32(esi,72)=eax;
goto L18f527a;
L18f5271:;
eax=M32(esi,48);
eax=M32(eax+edi*4,0);
M32(esi,68)=eax;
L18f527a:;
eax=M32(esi,48);
M32(eax+edi*4,0)=ebx;
ecx=M32(esi,52);
eax=M32(ebp,8);
M32(ecx+edi*4,0)=eax;
eax=edi;
edx=M32(esi,56);
ecx=M32(ebp,12);
M32(edx+edi*4,0)=ecx;
edx=M32(esi,60);
ecx=M32(ebp,16);
M32(edx+edi*4,0)=ecx;
edx=M32(esi,64);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,20));
M16(edx+edi*2,0)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f52b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f52b0:;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5308;}
L18f52b8:;
esp-=4;M32(esp,0)=esi;

L18f52c0:;
eax=M32(ecx,48);
edx=0;
esi=M32(eax+edi*4,0);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,52);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,56);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,60);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,64);
M16(eax+edi*2,0)=(u16)edx;
edx=M32(ecx,48);
eax=M32(ecx,68);
M32(edx+edi*4,0)=eax;
M32(ecx,68)=edi;
edi=esi;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f52c0;}
L18f5307:;
esi=M32(esp,0);esp+=4;
L18f5308:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f5310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f5310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,96);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f53b2;}
L18f5326:;
edi=M32(esi,104);
{u32 a=M32(esi,100),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f53a7;}
L18f532e:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f533a;}
L18f5337:;
eax=(edi+edi);
L18f533a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+80);
M32(esi,104)=eax;
edx=0x4u;
CP(0x18f534c)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f539f;}
L18f5354:;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
ecx=(esi+84);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5365)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f539f;}
L18f536d:;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
ecx=(esi+88);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f537e)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f539f;}
L18f5386:;
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
ecx=(esi+92);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5397)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f53a7;}
L18f539f:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f53a7:;
edi=M32(esi,100);
eax=(edi+1);
M32(esi,100)=eax;
goto L18f53bb;
L18f53b2:;
eax=M32(esi,80);
eax=M32(eax+edi*4,0);
M32(esi,96)=eax;
L18f53bb:;
eax=M32(esi,80);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,84);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(esi,88);
M32(eax+edi*4,0)=0xffffffffu;
eax=edi;
ecx=M32(esi,92);
M8(edi+ecx,0)=0x9du;
ecx=M32(esi,84);
M32(ecx+edi*4,0)=ebx;
edx=M32(esi,88);
ecx=M32(ebp,8);
M32(edx+edi*4,0)=ecx;
ecx=M32(esi,80);
M32(ecx+edi*4,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f5400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18f5400:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f544c;}
L18f5408:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ebx;

L18f5410:;
eax=M32(ecx,80);
esi=M32(eax+edi*4,0);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,84);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,88);
M32(eax+edi*4,0)=0xffffffffu;
eax=M32(ecx,92);
M8(edi+eax,0)=0x9du;
edx=M32(ecx,80);
eax=M32(ecx,96);
M32(edx+edi*4,0)=eax;
M32(ecx,96)=edi;
edi=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5410;}
L18f544a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L18f544c:;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18f5450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f5450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3d14bacu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L18f54a5;}
L18f5460:;
{u32 a=M32(esi,0),b=0xbadbeefu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f549f;}
L18f5468:;
{u8 a=M8(0x3d14b10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f549f;}
L18f5471:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x3f637f2u;
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d14b10u,0));
ecx=ecx-0x686266u;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x4u,0)=(u16)eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f549c)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
L18f549f:;
M32(esi,0)=0x1badbeefu;
L18f54a5:;
{u8 a=M8(0x3d14b9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,4);
if((fa==fb)){goto L18f568d;}
L18f54b5:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f54cb;}
L18f54c2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f54cb;}
L18f54c6:;
SG(ebx);CP(0x18f54cb)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f54cb:;
ecx=M32(esi,16);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f54e4;}
L18f54db:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f54e4;}
L18f54df:;
SG(ebx);CP(0x18f54e4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f54e4:;
ecx=M32(esi,20);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f54fd;}
L18f54f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f54fd;}
L18f54f8:;
SG(ebx);CP(0x18f54fd)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f54fd:;
ecx=M32(esi,24);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5516;}
L18f550d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5516;}
L18f5511:;
SG(ebx);CP(0x18f5516)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5516:;
ecx=M32(esi,28);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f552f;}
L18f5526:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f552f;}
L18f552a:;
SG(ebx);CP(0x18f552f)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f552f:;
ecx=M32(esi,32);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5548;}
L18f553f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5548;}
L18f5543:;
SG(ebx);CP(0x18f5548)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5548:;
ecx=M32(esi,48);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5561;}
L18f5558:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5561;}
L18f555c:;
SG(ebx);CP(0x18f5561)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5561:;
ecx=M32(esi,52);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f557a;}
L18f5571:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f557a;}
L18f5575:;
SG(ebx);CP(0x18f557a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f557a:;
ecx=M32(esi,56);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5593;}
L18f558a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5593;}
L18f558e:;
SG(ebx);CP(0x18f5593)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5593:;
ecx=M32(esi,60);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f55ac;}
L18f55a3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f55ac;}
L18f55a7:;
SG(ebx);CP(0x18f55ac)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f55ac:;
ecx=M32(esi,64);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f55c5;}
L18f55bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f55c5;}
L18f55c0:;
SG(ebx);CP(0x18f55c5)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f55c5:;
ecx=M32(esi,80);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f55de;}
L18f55d5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f55de;}
L18f55d9:;
SG(ebx);CP(0x18f55de)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f55de:;
ecx=M32(esi,84);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f55f7;}
L18f55ee:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f55f7;}
L18f55f2:;
SG(ebx);CP(0x18f55f7)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f55f7:;
ecx=M32(esi,92);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5610;}
L18f5607:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5610;}
L18f560b:;
SG(ebx);CP(0x18f5610)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5610:;
ecx=M32(esi,88);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5629;}
L18f5620:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5629;}
L18f5624:;
SG(ebx);CP(0x18f5629)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5629:;
ecx=M32(esi,108);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5642;}
L18f5639:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5642;}
L18f563d:;
SG(ebx);CP(0x18f5642)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5642:;
ecx=M32(esi,112);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f565b;}
L18f5652:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f565b;}
L18f5656:;
SG(ebx);CP(0x18f565b)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f565b:;
ecx=M32(esi,116);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5674;}
L18f566b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5674;}
L18f566f:;
SG(ebx);CP(0x18f5674)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5674:;
ecx=M32(esi,120);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f576e;}
L18f5688:;
goto L18f5765;
L18f568d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5696;}
L18f5691:;
SG(ebx);CP(0x18f5696)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5696:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56a2;}
L18f569d:;
SG(ebx);CP(0x18f56a2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56a2:;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56ae;}
L18f56a9:;
SG(ebx);CP(0x18f56ae)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56ae:;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56ba;}
L18f56b5:;
SG(ebx);CP(0x18f56ba)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56ba:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56c6;}
L18f56c1:;
SG(ebx);CP(0x18f56c6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56c6:;
ecx=M32(esi,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56d2;}
L18f56cd:;
SG(ebx);CP(0x18f56d2)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56d2:;
ecx=M32(esi,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56de;}
L18f56d9:;
SG(ebx);CP(0x18f56de)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56de:;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56ea;}
L18f56e5:;
SG(ebx);CP(0x18f56ea)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56ea:;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f56f6;}
L18f56f1:;
SG(ebx);CP(0x18f56f6)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f56f6:;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5702;}
L18f56fd:;
SG(ebx);CP(0x18f5702)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5702:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f570e;}
L18f5709:;
SG(ebx);CP(0x18f570e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f570e:;
ecx=M32(esi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f571a;}
L18f5715:;
SG(ebx);CP(0x18f571a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f571a:;
ecx=M32(esi,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5726;}
L18f5721:;
SG(ebx);CP(0x18f5726)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5726:;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5732;}
L18f572d:;
SG(ebx);CP(0x18f5732)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5732:;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f573e;}
L18f5739:;
SG(ebx);CP(0x18f573e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f573e:;
ecx=M32(esi,108);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f574a;}
L18f5745:;
SG(ebx);CP(0x18f574a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f574a:;
ecx=M32(esi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5756;}
L18f5751:;
SG(ebx);CP(0x18f5756)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5756:;
ecx=M32(esi,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5762;}
L18f575d:;
SG(ebx);CP(0x18f5762)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f5762:;
ecx=M32(esi,120);
L18f5765:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f576e;}
L18f5769:;
SG(ebx);CP(0x18f576e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f576e:;
esp-=4;M32(esp,0)=0x190u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x18f577b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f5790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f5790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+12);
edi=edx;
esi=0;
eax=ecx;
edi=edi-ebx;

L18f57b0:;
x0=v_d(M32(eax-0xcu,0));
{double a=v_f(x0),b=MF(edi+eax,0);da=a;db=b;}
if((da>db)){goto L18f59e2;}
L18f57bf:;
x0=v_d(M32(edx+esi*4,0));
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){goto L18f59e2;}
L18f57cd:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f57b0;}
L18f57d6:;
x5=v_d(M32(ebx,0));
esi=(ebx+16);
x0=v_d(M32(edx,0));
edi=(ebx+20);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=ebx;
x0=v_d(M32(ecx,0));
x4=(V){0,0,0,0};
x6=v_d(M32(ebx,4));
if((da>db)){eax=edx;}
x7=v_d(M32(ebx,8));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(edx+12);
x0=v_d(M32(edx,4));
if((da>db)){ecx=eax;}
M32(ebp-0x18u,0)=x5[0];
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
eax=(edx+4);
M32(ebp-0x10u,0)=ecx;
ecx=(ebx+4);
x0=v_d(M32(esi,0));
M32(ebp-0x1cu,0)=x6[0];
if((da>db)){ecx=eax;}
M32(ebp-0x20u,0)=x7[0];
{double a=v_f(x0),b=MF(edx,16);da=a;db=b;}
eax=(edx+16);
x0=v_d(M32(edx,8));
x2=v_d(M32(ecx,0));
ecx=(ebx+8);
if((da>db)){esi=eax;}
eax=(edx+8);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
x0=v_d(M32(edi,0));
if((da>db)){ecx=eax;}
eax=(edx+20);
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
x0=v_d(M32(esi,0));
x3=v_d(M32(ecx,0));
x0=S_subss(x0,x2);
if((da>db)){edi=eax;}
eax=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edi,0));
x0=S_subss(x0,x3);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L18f58b0;}
L18f5890:;
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L18f58b0;}
L18f589e:;
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f59e2;}
L18f58b0:;
eax=M32(ebp-0x14u,0);
x1=S_subss(x1,x5);
x2=S_subss(x2,x6);
x3=S_subss(x3,x7);
edx=(ebp-0x8u);
ecx=(ebp-0xcu);
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_mulss(x2,v_d(M32(eax,4)));
x3=S_mulss(x3,v_d(M32(eax,8)));
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=x1[0];
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x4u,0)=x3[0];
CP(0x18f58eb)g_esp=esp;eax=f_18d53c0(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;
ebx=eax;
edx=(ebp-0x8u);
eax=M32(ebp-0x10u,0);
ecx=(ebp-0xcu);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
x0=v_d(M32(eax,0));
x0=S_subss(x0,v_d(M32(ebp-0x18u,0)));
eax=M32(ebp-0x14u,0);
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(edi,0));
x0=S_subss(x0,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=x0[0];
CP(0x18f593d)g_esp=esp;eax=f_18d53c0(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;
edi=eax;
esp=esp+0x8u;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=ebx,a=edi;u32 r=a^b;edi=r;fr=r;}
if(!((i32)fr==0)){goto L18f595e;}
L18f5949:;
ebx=ebx&0x7ffffffu;
ebx=ebx|0x48000000u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L18f595e:;
eax=0xffffu;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x10u;
ecx=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0xffu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x8u;
eax=eax|ecx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0xfu;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x4u;
eax=eax|ecx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0x3u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
esi=esi|0xffffffffu;
ecx=ecx&0x2u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi|ecx;
edi=edi|eax;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x55555556u;
ecx=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
ecx=(ecx+ecx*2);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=0x1au;
ecx=ecx-edi;
esi=esi&ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=esi&0x7ffffffu;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=27;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L18f59e2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_18f59f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fr=0;double da=0,db=0;
L18f59f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,24)=x3[0];
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=(edx+8);
ecx=(edx+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
ecx=ecx&0x7ffffffu;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
CP(0x18f5a21)g_esp=esp;eax=f_18d5530(ecx,edx);esp+=4;
ebx=M32(ebp,8);
esp=esp+0x8u;
{u32 n=27;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x0=v_d(M32(ebx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=v_d(edi);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x0=S_addss(x0,v_d(M32(esi,0)));
x1=S_addsd(x1,v_q(M64(edi*8+0x399a4e0u,0)));
M32(esp,16)=x0[0];
M32(edx,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(ebx,4)));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esp,20)=x0[0];
M32(edx,4)=x0[0];
x0=v_d(M32(ebx,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
x0=S_addss(x0,v_d(M32(esi,8)));
M32(esp,24)=x0[0];
M32(edx,8)=x0[0];
x0=v_q(M64(0x39902e0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f5a95)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
x2=(V){0,0,0,0};
x1=v_d(M32(esp,28));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
x2=S_cvtsd2ss(x2,x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
x3=x2;
x4=x2;
x3=S_mulss(x3,v_d(M32(ebx,0)));
x3=S_addss(x3,v_d(M32(esp,16)));
M32(ecx,12)=x3[0];
x4=S_mulss(x4,v_d(M32(ebx,4)));
x4=S_addss(x4,v_d(M32(esp,20)));
M32(ecx,16)=x4[0];
x2=S_mulss(x2,v_d(M32(ebx,8)));
x2=S_addss(x2,v_d(M32(esp,24)));
M32(ecx,20)=x2[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L18f5b2a;}
L18f5ae7:;
x0=v_d(M32(ecx,0));
x3=S_addss(x3,x1);
x0=S_subss(x0,x1);
x4=S_addss(x4,x1);
x2=S_addss(x2,x1);
M32(ecx,12)=x3[0];
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,x1);
M32(ecx,16)=x4[0];
M32(ecx,20)=x2[0];
M32(ecx,4)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,x1);
M32(ecx,8)=x0[0];
L18f5b2a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f5b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f5b40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14bccu;
esp-=4;M32(esp,0)=0x38dd5e8u;
SG(edi);CP(0x18f5b58)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f5b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18f5b60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d14bb4u;
esp-=4;M32(esp,0)=0x38dd600u;
SG(edi);CP(0x18f5b78)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18f5b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f5b80:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5ba1;}
L18f5b8e:;

L18f5b90:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f5b9b;}
L18f5b94:;
eax=0x400u;
goto L18f5b9d;
L18f5b9b:;
eax=eax+eax;
L18f5b9d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f5b90;}
L18f5ba1:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0x18u;
M32(esi,16)=eax;
CP(0x18f5bb0)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5bf0;}
L18f5bb8:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0xcu;
esp-=4;M32(esp,0)=edi;
CP(0x18f5bc9)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5bf0;}
L18f5bd1:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+8);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5be2)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5bf0;}
L18f5bea:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f5bf0:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f5c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f5c00:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=(ecx+44);
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5c21;}
L18f5c0f:;

L18f5c10:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f5c1b;}
L18f5c14:;
eax=0x400u;
goto L18f5c1d;
L18f5c1b:;
eax=eax+eax;
L18f5c1d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f5c10;}
L18f5c21:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=0x4u;
M32(esi,12)=eax;
ecx=esi;
CP(0x18f5c32)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5c59;}
L18f5c3a:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x18f5c4b)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5c59;}
L18f5c53:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L18f5c59:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_18f5c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18f5c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0x0u;
MV(esi,0)=x0;
eax=(esi+60);
M32(esi,16)=0x0u;
esp-=4;M32(esp,0)=eax;
MV(esi,44)=x0;
CP(0x18f5c85)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,164)=0x40u;
M32(esp,4)=0x41000000u;
M32(esp,0)=0x3f000000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f5ca6)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
esp=esp+0x8u;
{u8 a=M8(0x3d14bb4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,168)=x0[0];
if((fa==fb)){goto L18f5ce5;}
L18f5cc2:;
esp=esp-0x8u;
M32(esp,4)=0x41000000u;
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f5cd7)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MF(esi,172)=(float)ST(0);fp_pop();
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f5ce5:;
M32(esi,172)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f5d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f5d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(esp,76)=0x0u;
M32(esp,64)=0x0u;
M32(esp,80)=0x0u;
eax=M32(esi,52);
M32(esp,8)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,72)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(esp,104)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,96)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f5d65)g_esp=esp;eax=f_18f7330(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f5e46;}
L18f5d6d:;
x1=v_d(M32(esi,168));
x0=v_d(M32(esp,32));
x0=S_subss(x0,x1);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,48);
eax=eax+M32(esp,16);
M32(esp,40)=x0[0];
x0=v_d(M32(esp,52));
x0=S_addss(x0,x1);
esp-=4;M32(esp,0)=eax;
M32(esp,56)=x0[0];
x0=v_d(M32(esp,48));
x0=S_subss(x0,x1);
M32(esp,48)=x0[0];
x0=v_d(M32(esp,60));
x0=S_addss(x0,x1);
MV(esp,28)=x0;
x0=v_d(M32(esp,52));
x0=S_subss(x0,x1);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,64));
x0=S_addss(x0,x1);
M32(esp,24)=x0[0];
CP(0x18f5de3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esp,76);
eax=M32(esp,20);
esp=esp+0xcu;
x1=MV(esp,16);
M32(esp,156)=eax;
eax=(esp+104);
MV(esp,104)=x0;
ecx=(esi+32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
x0=v_q(M64(esp,80));
M64(esp,120)=v_lo64(x0);
M8(esp,152)=(((i32)fr==0)?1:0);
x0=MV(esp,32);
esp-=4;M32(esp,0)=eax;
MV(esp,132)=x0;
x0=v_d(M32(esp,16));
x1=S_unpcklps(x1,x0);
M64(esp,148)=v_lo64(x1);
CP(0x18f5e42)g_esp=esp;eax=f_18f8790(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
L18f5e46:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_18f5e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f5e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,16);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5fc2;}
L18f5e6c:;
eax=M32(ebp,20);
edi=(eax+eax*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,24)=edi;

L18f5e80:;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5fc2;}
L18f5e89:;
ecx=M32(esi,60);
eax=(ebx+ebx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=v_d(M32(edi+ecx,0));
L18f5e97:;
{double a=v_f(x0),b=MF(eax+ecx,0);da=a;db=b;}
if((!(da>db))){goto L18f5ea5;}
L18f5e9d:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0xcu;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5e97;}
L18f5ea5:;
eax=M32(edi+ecx,8);
M32(esp,28)=eax;
eax=M32(edi+ecx,4);
M32(esp,12)=ebx;
ecx=(eax+eax*2);
eax=M32(esi,0);
edi=(eax+ecx*8);
eax=M32(ebp,8);
M32(esp,20)=edi;
x0=v_d(M32(edi+eax*4,12));
M32(esp,36)=x0[0];
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5fa8;}
L18f5ed8:;
ecx=(ebx+ebx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,16)=ecx;
L18f5ee2:;
eax=M32(esi,60);
{double a=v_f(x0),b=MF(ecx+eax,0);da=a;db=b;}
if((!(da>=db))){goto L18f5fa5;}
L18f5eef:;
edx=M32(ecx+eax,8);
eax=M32(ecx+eax,4);
M32(esp,32)=edx;
edx=0;
ecx=(eax+eax*2);
eax=M32(esi,0);
eax=(eax+ecx*8);
ecx=(eax+12);
edi=edi-eax;
eax=M32(esp,20);

L18f5f10:;
x0=v_d(M32(ecx-0xcu,0));
{double a=v_f(x0),b=MF(ecx+edi,0);da=a;db=b;}
if((da>db)){goto L18f5f7e;}
L18f5f1b:;
x0=v_d(M32(eax+edx*4,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){goto L18f5f7e;}
L18f5f25:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f5f10;}
L18f5f2e:;
eax=M32(esi,92);
{u32 a=M32(esi,88),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f5f5c;}
L18f5f36:;
ecx=0x400u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f5f42;}
L18f5f3f:;
ecx=(eax+eax);
L18f5f42:;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
edx=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+80);
CP(0x18f5f54)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f5fcd;}
L18f5f5c:;
eax=M32(esp,28);
edx=eax;
edi=M32(esp,32);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,80);
if(((i32)fa<=(i32)fb)){edx=edi;}
if(((i32)fa<=(i32)fb)){edi=eax;}
eax=M32(esi,88);
M32(ecx+eax*8,0)=edx;
M32(ecx+eax*8,4)=edi;
{u32 t=(esi+88);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18f5f7e:;
edx=M32(esp,12);
ecx=M32(esp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(esp,36));
ecx=ecx+0xcu;
edi=M32(esp,20);
M32(esp,12)=edx;
M32(esp,16)=ecx;
{u32 a=edx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5ee2;}
L18f5fa5:;
edx=M32(ebp,16);
L18f5fa8:;
eax=M32(ebp,20);
edi=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0xcu;
M32(ebp,20)=eax;
M32(esp,24)=edi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f5e80;}
L18f5fc2:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L18f5fcd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_18f5fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f5fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27116fdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(ebx,36),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f6021;}
L18f6009:;
eax=0xfffffffbu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L18f6021:;
eax=M32(ebx,36);
ecx=M32(ebx,32);
M32(ebp-0x18u,0)=ecx;
edx=(eax*8);
edx=edx-eax;
eax=eax+0xfffffffeu;
M32(ebp-0x1cu,0)=edx;
esi=(eax*8);
esi=esi-eax;
M32(ebp-0x10u,0)=esi;
{u8 a=M8(ecx+esi*8,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f631a;}
L18f6050:;
{u8 a=M8(ecx+edx*8-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f631a;}
L18f605b:;
edx=edx+0xfffffffcu;
edx=(ecx+edx*8);
ecx=(ecx+esi*8);
ecx=ecx+0x18u;
CP(0x18f606c)g_esp=esp;eax=f_18d0540(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f631a;}
L18f6074:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M8(eax,0)=0x0u;
CP(0x18f6080)g_esp=esp;eax=f_18d0610(ecx,edx);esp+=4;
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
eax=M32(ebp-0x1cu,0);
esi=M32(edx+esi*8,52);
eax=M32(edx+eax*8-0x4u,0);
ecx=eax;
M32(ebp-0x24u,0)=eax;
ecx=ecx-esi;
eax=M32(ebx,52);
eax=eax-M32(ebp-0x24u,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp,16)=eax;
{u32 a=M32(ebx,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f6123;}
L18f60ab:;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f60ba;}
L18f60b2:;
SG(ebx);CP(0x18f60b7)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,16);
L18f60ba:;
edx=0x400u;
ecx=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(g_fs,44);
if((ca<cb)){ecx=edx;}
M32(ebp-0x20u,0)=ecx;
edi=M32(eax,0);
eax=M32(0x40f77c8u,0);
esi=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x28u,0)=esi;
ecx=(ecx+ecx*2);
M32(ebp-0x4u,0)=0x0u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x10u;
SG(ebx);CP(0x18f60fc)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,180)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f6304;}
L18f6111:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp,8);
edx=M32(ebp-0x18u,0);
M32(ebx,60)=eax;
eax=M32(ebp-0x20u,0);
M32(ebx,68)=eax;
L18f6123:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
M32(ebx,64)=0x0u;
M32(ebp-0x10u,0)=0x0u;
x6=v_d(M32(edx+ecx*8-0x2cu,0));
x1=v_d(M32(edx+eax*8,0));
x6=S_addss(x6,v_d(M32(edx+eax*8,12)));
x2=v_d(M32(edx+ecx*8-0x34u,0));
x2=S_addss(x2,v_d(M32(edx+eax*8,4)));
x4=v_d(M32(edx+ecx*8-0x28u,0));
x4=S_addss(x4,v_d(M32(edx+eax*8,16)));
x3=v_d(M32(edx+ecx*8-0x30u,0));
x3=S_addss(x3,v_d(M32(edx+eax*8,8)));
x5=v_d(M32(edx+ecx*8-0x24u,0));
x5=S_addss(x5,v_d(M32(edx+eax*8,20)));
eax=M32(ebp,16);
x1=S_addss(x1,v_d(M32(edx+ecx*8-0x38u,0)));
x2=S_mulss(x2,x2);
ecx=0x1u;
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=0;
x3=S_mulss(x3,x3);
x0=S_cvtpd2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x6=S_subss(x6,x1);
x3=S_mulss(x3,x0);
x4=S_subss(x4,x2);
x5=S_subss(x5,x3);
M32(ebp-0x34u,0)=x6[0];
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
M32(ebp-0x30u,0)=x4[0];
M32(ebp-0x2cu,0)=x5[0];
if((da>db)){eax=ecx;}
ecx=0x2u;
{double a=v_f(x5),b=MF(ebp+eax*4-0x34u,0);da=a;db=b;}
if((da>db)){eax=ecx;}
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp,16)=eax;
{u32 a=esi,b=M32(ebx,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f6271;}
L18f61f3:;
eax=M32(ebx,44);
edx=edi;
eax=M32(eax+esi*4,0);
M32(ebp-0x28u,0)=eax;
ecx=(eax+eax*2);
eax=M32(ebx,0);
eax=(eax+ecx*8);
ecx=0;
M32(ebp-0x20u,0)=eax;
eax=eax+0xcu;
edx=edx-M32(ebp-0x20u,0);
L18f6211:;
x0=v_d(M32(eax-0xcu,0));
{double a=v_f(x0),b=MF(edx+eax,0);da=a;db=b;}
if((da>db)){goto L18f6268;}
L18f621c:;
x0=v_d(M32(edi+ecx*4,0));
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((da>db)){goto L18f6268;}
L18f6226:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f6211;}
L18f622f:;
eax=M32(ebx,64);
ecx=M32(ebx,60);
edi=M32(ebp-0x14u,0);
edx=(eax+eax*2);
eax=M32(ebp-0x20u,0);
eax=M32(eax+edi*4,0);
edi=M32(ebp,8);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ecx+edx*4,4)=eax;
eax=M32(ebp,16);
M32(ecx+edx*4,8)=esi;
{u32 t=(ebx+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f6263;}
L18f625d:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
goto L18f626b;
L18f6263:;
{u32 t=(ebp-0x10u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18f626b;
L18f6268:;
eax=M32(ebp,16);
L18f626b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f61f3;}
L18f6271:;
ecx=M32(ebx,60);
edi=(eax+eax*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(ebp,8)=0x0u;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=(ecx+edi);
CP(0x18f628a)g_esp=esp;eax=f_18f8810(ecx,edx);esp+=4;
eax=M32(ebp,16);
esp=esp+0x4u;
eax=eax+M32(ebp-0x10u,0);
ecx=M32(ebx,60);
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=esi;
eax=(eax+eax*2);
edx=(ecx+eax*4);
ecx=ecx+edi;
CP(0x18f62a7)g_esp=esp;eax=f_18f8810(ecx,edx);esp+=4;
esi=M32(ebp,16);
esp=esp+0x4u;
edi=M32(ebp,8);
ecx=ebx;
eax=M32(ebp-0x14u,0);
M32(ebx,72)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebx,76)=eax;
M32(ebx,88)=0x0u;
M32(ebx,84)=0xffffffffu;
CP(0x18f62d4)g_esp=esp;eax=f_18f5e50(ecx,0);esp+=24;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6304;}
L18f62d8:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x18f62e6)g_esp=esp;eax=f_18f5e50(ecx,0);esp+=24;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6304;}
L18f62ea:;
{u32 a=M32(ebx,88),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(eax,0)=(u8)ecx;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
eax=M32(ecx+eax*8-0x4u,0);
M32(ebx,84)=eax;
goto L18f6326;
L18f6304:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L18f631a:;
eax=M32(ebp,12);
M8(eax,0)=0x0u;
eax=M32(ebp,16);
M8(eax,0)=0x1u;
L18f6326:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_18f6340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f6340:;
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
esp-=4;M32(esp,0)=0x27e20b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x3cu,0)=0x0u;
ecx=0x3u;
M32(ebp-0x34u,0)=edi;
eax=(esi+1);
M32(ebp-0x38u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18f6390);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,28);
eax=(esi+2);
M32(ebp-0x24u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=0x14u;
x1=v_d(M32(ecx,12));
ecx=0x3u;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x18f63a8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x1=S_xorps(x1,MV(0x399a9d0u,0));
eax=M32(ebx,32);
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x2cu,0)=edx;
x1=v_d(M32(eax,12));
eax=M32(ebx,44);
x1=S_xorps(x1,MV(0x399a9d0u,0));
M32(ebp-0x28u,0)=x1[0];
M8(eax,0)=0x1u;
SG(ebx);CP(0x18f63d8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f66f7;}
L18f63e3:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x3cu,0)=eax;
ecx=M32(ebx,16);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f66b6;}
L18f6407:;
eax=M32(edi,44);
edx=M32(eax+ecx*4,0);
eax=M32(edi,0);
ecx=(edx+edx*2);
esi=(eax+ecx*8);
eax=M32(edi,8);
ecx=(ebp-0x3cu);
edi=M32(eax+edx*4,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=edi;
CP(0x18f6431)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x54u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6448;}
L18f643a:;
{u32 a=edi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f6448;}
L18f643f:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6695;}
L18f6448:;
eax=M32(ebp-0x24u,0);
x1=v_d(M32(ebp-0x20u,0));
{double a=v_f(x1),b=MF(esi+eax*4,0);da=a;db=b;}
if((!(da>=db))){goto L18f6695;}
L18f645a:;
x0=v_d(M32(esi+eax*4,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L18f6695;}
L18f6469:;
eax=M32(ebp-0x2cu,0);
x1=v_d(M32(ebp-0x28u,0));
{double a=v_f(x1),b=MF(esi+eax*4,0);da=a;db=b;}
if((!(da>=db))){goto L18f6695;}
L18f647b:;
x0=v_d(M32(esi+eax*4,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L18f6695;}
L18f648a:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3cu);
CP(0x18f649a)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x50u,0)=v_lo64(x0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f64b5;}
L18f64ac:;
{u32 a=edi,b=M32(eax,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f65fd;}
L18f64b5:;
{u32 a=M32(ebp-0x38u,0),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f66f2;}
L18f64c2:;
edi=M32(ebp-0x3cu,0);
eax=(ebp-0x3cu);
M32(ebp-0x44u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x18f64dd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f66f7;}
L18f64ea:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x50u,0);
M32(esi,0)=edi;
M32(esi,4)=edi;
M32(esi,8)=edi;
M16(esi,12)=0x0u;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x3cu,0);
M32(ebp-0x40u,0)=0x0u;
M32(esi,4)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f652a;}
L18f6519:;
M32(edi,0)=esi;
M32(edi,4)=esi;
M32(edi,8)=esi;
M8(esi,12)=0x1u;
goto L18f65fa;
L18f652a:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f653d;}
L18f6530:;
M32(eax,8)=esi;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6545;}
L18f6538:;
M32(edi,8)=esi;
goto L18f6545;
L18f653d:;
M32(eax,0)=esi;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6545;}
L18f6543:;
M32(edi,0)=esi;
L18f6545:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f65f3;}
L18f6552:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6598;}
L18f655e:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f659e;}
L18f6567:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6577;}
L18f656c:;
esi=eax;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=esi;
CP(0x18f6577)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L18f6577:;
eax=M32(esi,4);
ecx=(ebp-0x3cu);
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x18f6596)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L18f65e6;
L18f6598:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f65b8;}
L18f659e:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L18f65e6;
L18f65b8:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f65c7;}
L18f65bc:;
esi=eax;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=esi;
CP(0x18f65c7)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L18f65c7:;
eax=M32(esi,4);
ecx=(ebp-0x3cu);
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x18f65e6)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L18f65e6:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6552;}
L18f65f3:;
eax=M32(edi,4);
M8(eax,12)=0x1u;
L18f65fa:;
edi=M32(ebp-0x14u,0);
L18f65fd:;
eax=M32(ebx,8);
edx=(ebp-0x1cu);
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x18f6610)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esi,52);
eax=M32(ebp-0x1cu,0);
edx=M32(ebx,32);
edi=M32(ecx+eax*4,0);
eax=M32(esi,396);
esi=M32(ebx,28);
ecx=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x18f6632)g_esp=esp;eax=f_18dc020(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f6695;}
L18f6639:;
edx=M32(ebp-0x1cu,0);
eax=(ebp-0x30u);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18f664c)g_esp=esp;eax=f_18f3290(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f66b8;}
L18f6655:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f66b0;}
L18f665d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6695;}
L18f6662:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,32);
ecx=M32(ebx,28);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x18f6671)g_esp=esp;eax=f_18dbc80(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f66a9;}
L18f6679:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f6685;}
L18f667e:;
eax=M32(ebx,40);
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18f6695;
L18f6685:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,40);
if((fa!=fb)){goto L18f6692;}
L18f668d:;
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18f6695;
L18f6692:;
{u32 t=(eax+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18f6695:;
ecx=M32(ebx,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,16)=ecx;
{u32 a=ecx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f66b6;}
L18f66a1:;
edi=M32(ebp-0x34u,0);
goto L18f6407;
L18f66a9:;
esi=0xfffffff9u;
goto L18f66b8;
L18f66b0:;
eax=M32(ebx,44);
M8(eax,0)=0x0u;
L18f66b6:;
esi=0;
L18f66b8:;
eax=M32(ebp-0x3cu,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x18f66c9)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f66d8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L18f66f2:;
CP(0x18f66f7)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x18f66f7);
L18f66f7:;
ecx=(ebp-0x68u);
CP(0x18f66ff)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x18f670d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18f670d);
}
u32 f_18f6710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f6710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=(V){0,0,0,0};
M32(esp,20)=x0[0];
x1=(V){0,0,0,0};
M32(esp,100)=x0[0];
M32(esp,32)=x0[0];
{u32 t=(edi+36);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(edi,36);
edx=M32(edi,32);
M32(esp,96)=x0[0];
M32(esp,16)=x1[0];
eax=(ecx*8);
M32(esp,88)=x1[0];
eax=eax-ecx;
M32(esp,28)=x1[0];
M32(esp,104)=x1[0];
M32(esp,24)=x1[0];
M32(esp,92)=x1[0];
x0=MV(edx+eax*8,0);
M32(esp,36)=x1[0];
MV(esp,208)=x0;
x0=MV(edx+eax*8,16);
M32(esp,108)=x1[0];
MV(esp,224)=x0;
x0=MV(edx+eax*8,32);
MV(esp,240)=x0;
x0=v_q(M64(edx+eax*8,48));
eax=(ecx-0x1u);
ecx=(eax*8);
M64(esp,256)=v_lo64(x0);
ecx=ecx-eax;
M32(edi,36)=eax;
x0=MV(edx+ecx*8,0);
MV(esp,144)=x0;
x0=MV(edx+ecx*8,16);
MV(esp,160)=x0;
x0=MV(edx+ecx*8,32);
MV(esp,176)=x0;
x0=v_q(M64(edx+ecx*8,48));
M64(esp,192)=v_lo64(x0);
{u8 a=M8(esp,192),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6835;}
L18f6803:;
{u8 a=M8(esp,256),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f68c3;}
L18f6811:;
x0=MV(esp,232);
MV(esp,112)=x0;
x0=v_q(M64(esp,248));
M64(esp,128)=v_lo64(x0);
goto L18f68c3;
L18f6835:;
{u8 a=M8(esp,256),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6860;}
L18f683f:;
x0=MV(esp,168);
MV(esp,112)=x0;
x0=v_q(M64(esp,184));
M64(esp,128)=v_lo64(x0);
goto L18f68c3;
L18f6860:;
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
edx=(esp+236);
ecx=(esp+172);
CP(0x18f6878)g_esp=esp;eax=f_18d0580(ecx,edx);esp+=4;
x1=v_d(M32(esp,112));
esp=esp+0x4u;
x0=v_d(M32(esp,100));
M32(esp,36)=x1[0];
x1=v_d(M32(esp,104));
M32(esp,28)=x1[0];
x1=v_d(M32(esp,92));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,96));
M32(esp,24)=x1[0];
x1=v_d(M32(esp,88));
M32(esp,32)=x0[0];
M32(esp,16)=x1[0];
L18f68c3:;
esi=M32(esp,196);
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(esp,60)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,52)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esp,72)=0x0u;
M32(esp,60)=0x0u;
M32(esp,76)=0x0u;
M32(esp,64)=0x0u;
SG(ebx);SG(esi);SG(edi);CP(0x18f690d)g_esp=esp;eax=f_18f6ce0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);esi=RG(esi);edi=RG(edi);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6a92;}
L18f6915:;
M32(esp,76)=eax;
ecx=edi;
M32(esp,64)=eax;
M32(esp,80)=eax;
M32(esp,68)=eax;
M32(esp,84)=eax;
M32(esp,72)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
eax=(esp+284);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18f694f)g_esp=esp;eax=f_18f7330(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6a92;}
L18f6957:;
eax=M32(edi,52);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,48);
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18f696a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esp,140)=esi;
{u32 a=M32(edi,52),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,136)=((fa==fb)?1:0);
if((fa==fb)){goto L18f6a81;}
L18f6985:;
x0=v_d(M32(esp,16));
x0=S_subss(x0,v_d(M32(esp,144)));
x0=S_subss(x0,v_d(M32(esp,208)));
x0=S_addss(x0,v_d(M32(esp,40)));
x0=S_subss(x0,v_d(M32(esp,64)));
M32(esp,88)=x0[0];
x0=v_d(M32(esp,20));
x0=S_subss(x0,v_d(M32(esp,156)));
x0=S_subss(x0,v_d(M32(esp,220)));
x0=S_addss(x0,v_d(M32(esp,52)));
x0=S_subss(x0,v_d(M32(esp,76)));
M32(esp,100)=x0[0];
x0=v_d(M32(esp,24));
x0=S_subss(x0,v_d(M32(esp,148)));
x0=S_subss(x0,v_d(M32(esp,212)));
x0=S_addss(x0,v_d(M32(esp,44)));
x0=S_subss(x0,v_d(M32(esp,68)));
M32(esp,92)=x0[0];
x0=v_d(M32(esp,28));
x0=S_subss(x0,v_d(M32(esp,160)));
x0=S_subss(x0,v_d(M32(esp,224)));
x0=S_addss(x0,v_d(M32(esp,56)));
x0=S_subss(x0,v_d(M32(esp,80)));
M32(esp,104)=x0[0];
x0=v_d(M32(esp,32));
x0=S_subss(x0,v_d(M32(esp,152)));
x0=S_subss(x0,v_d(M32(esp,216)));
x0=S_addss(x0,v_d(M32(esp,48)));
x0=S_subss(x0,v_d(M32(esp,72)));
M32(esp,96)=x0[0];
x0=v_d(M32(esp,36));
x0=S_subss(x0,v_d(M32(esp,164)));
x0=S_subss(x0,v_d(M32(esp,228)));
x0=S_addss(x0,v_d(M32(esp,60)));
x0=S_subss(x0,v_d(M32(esp,84)));
M32(esp,108)=x0[0];
L18f6a81:;
eax=(esp+88);
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x18f6a8e)g_esp=esp;eax=f_18f8790(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
L18f6a92:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);return eax;
}
u32 f_18f6aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f6aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x5cu;
{u32 t=(ecx+36);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ecx,36);
esp-=4;M32(esp,0)=esi;
esi=(ecx+32);
M32(esp,20)=0x0u;
M32(esp,8)=0x0u;
edx=(eax*8);
M32(esp,24)=0x0u;
edx=edx-eax;
M32(esp,12)=0x0u;
eax=M32(esi,0);
M32(esp,28)=0x0u;
M32(esp,16)=0x0u;
x0=MV(eax+edx*8,0);
MV(esp,32)=x0;
x0=MV(eax+edx*8,16);
MV(esp,48)=x0;
x0=MV(eax+edx*8,32);
MV(esp,64)=x0;
x0=v_q(M64(eax+edx*8,48));
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M64(esp,88)=v_lo64(x0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x18f6b2b)g_esp=esp;eax=f_18f6ce0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);esi=RG(esi);edi=RG(edi);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6bab;}
L18f6b2f:;
x0=v_d(M32(esp,32));
eax=(esp+32);
x0=S_addss(x0,v_d(M32(esp,8)));
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,36)=x0[0];
x0=v_d(M32(esp,48));
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,40));
x0=S_addss(x0,v_d(M32(esp,16)));
M32(esp,40)=x0[0];
x0=v_d(M32(esp,52));
x0=S_addss(x0,v_d(M32(esp,28)));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(esp,20)));
M32(esp,44)=x0[0];
x0=v_d(M32(esp,56));
x0=S_addss(x0,v_d(M32(esp,32)));
M32(esp,56)=x0[0];
CP(0x18f6ba7)g_esp=esp;eax=f_18f8790(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
L18f6bab:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18f6bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18f6bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax,148);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=M32(eax+ebx*4,0);
edx=esi;
{u32 n=27;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi&0x7ffffffu;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)edx);
M32(ecx,0)=esi;
esi=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)edx);
M8(ecx,4)=(u8)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,148);
eax=M32(eax+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f6c78;}
L18f6c0b:;

L18f6c10:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,8)=eax;
eax=M32(ecx,148);
ecx=M32(eax+ebx*4,0);
eax=M32(ebp-0x4u,0);
edx=(ecx*4);
eax=M32(eax,108);
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,100);
if((fa==fb)){goto L18f6c51;}
L18f6c37:;
ecx=M32(edi,4);
eax=eax+edx;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6c4b;}
L18f6c41:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(edi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18f6c6e;
L18f6c4b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
goto L18f6c69;
L18f6c51:;
ecx=M32(esi,4);
eax=eax+edx;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6c65;}
L18f6c5b:;
eax=M32(eax,0);
M32(ecx,0)=eax;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L18f6c6e;
L18f6c65:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
L18f6c69:;
CP(0x18f6c6e)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18f6c6e:;
eax=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6c10;}
L18f6c78:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f6c82)g_esp=esp;eax=f_18d75c0(ecx,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp+8);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f6c8f)g_esp=esp;eax=f_18d76a0(ecx,0);esp+=4;
eax=M32(ebp,8);
esp=esp+0x10u;
eax=eax-M32(esi,0);
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18f6ca2)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f6cac)g_esp=esp;eax=f_18d75c0(ecx,0);esp+=4;ecx=RG(ecx);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp+8);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x18f6cb9)g_esp=esp;eax=f_18d76a0(ecx,0);esp+=4;
esp=esp+0x10u;
ecx=edi;
eax=M32(eax,0);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18f6ccb)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+1);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_18f6ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L18f6ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e20e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
eax=0x1028u;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6d24;}
L18f6d11:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);SG(esi);SG(edi);return eax;
L18f6d24:;
ebx=(eax*4);
eax=M32(ebp,12);
edx=(ebx+eax);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f6d52;}
L18f6d3f:;
M8(ebp,16)=0x0u;
ecx=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x18f6d4d)g_esp=esp;eax=f_ee6ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L18f6e17;
L18f6d52:;
eax=ebx;
esi=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
eax=0x7fffffffu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f6dba;}
L18f6d6f:;
esi=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18f6da3;}
L18f6d78:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f6da3;}
L18f6d7c:;

L18f6d80:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18f6d94)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f6e7c;}
L18f6d9f:;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L18f6d80;}
L18f6da3:;
eax=0;
L18f6da5:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18f6db2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=0x400u;
L18f6dba:;
eax=(ebp-0x1028u);
L18f6dc0:;
M32(ebp-0x1030u,0)=eax;
M32(ebp-0x102cu,0)=esi;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp,12);
M8(ebp,16)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x18f6de8)g_esp=esp;eax=f_18f9070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebp-0x102cu,0),b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f6e1a;}
L18f6dfe:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x1030u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f6e10)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
L18f6e17:;
esp=esp+0x4u;
L18f6e1a:;
edx=M32(ebp,8);
eax=eax|0xffffffffu;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x18u,0)=eax;
ebx=edx;
M8(ebp,19)=(u8)ecx;
{u32 a=edx,b=M32(edi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f6fcc;}
L18f6e33:;
x2=v_d(M32(0x398fc00u,0));

L18f6e40:;
esi=M32(edi,44);
M32(ebp-0x24u,0)=esi;
eax=M32(esi+ebx*4,0);
M32(ebp-0x10u,0)=eax;
eax=M32(edi,8);
edi=M32(ebp-0x10u,0);
edi=M32(eax+edi*4,0);
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6eae;}
L18f6e5a:;
edx=M32(ebp-0x20u,0);
esi=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18f6e93;}
L18f6e64:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=M32(esi+ecx*4,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+ecx*4);
if(((i32)fa>=(i32)fb)){goto L18f6e8d;}
L18f6e70:;
esi=(eax+4);
eax=eax|0xffffffffu;
eax=eax-ecx;
edx=edx+eax;
goto L18f6e8f;
L18f6e7c:;
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f6da5;}
L18f6e88:;
goto L18f6dc0;
L18f6e8d:;
edx=ecx;
L18f6e8f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18f6e64;}
L18f6e93:;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6ea0;}
L18f6e98:;
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f6ea0;}
L18f6e9c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L18f6ea2;
L18f6ea0:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L18f6ea2:;
edx=M32(ebp,8);
esi=M32(ebp-0x24u,0);
M8(ebp,19)=(u8)ecx;
M32(ebp-0x18u,0)=edi;
L18f6eae:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f6fa0;}
L18f6eb6:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp,20);
eax=M32(edi,0);
ecx=(edx+edx*2);
x1=v_d(M32(eax+ecx*8,12));
x1=S_addss(x1,v_d(M32(eax+ecx*8,0)));
x1=S_mulss(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(esi,0)));
x1=S_addss(x1,v_d(M32(esi,12)));
M32(esi,0)=x0[0];
M32(esi,12)=x1[0];
x1=v_d(M32(eax+ecx*8,4));
x1=S_addss(x1,v_d(M32(eax+ecx*8,16)));
x1=S_mulss(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,v_d(M32(esi,16)));
M32(esi,4)=x0[0];
M32(esi,16)=x1[0];
x1=v_d(M32(eax+ecx*8,20));
x1=S_addss(x1,v_d(M32(eax+ecx*8,8)));
x1=S_mulss(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,v_d(M32(esi,20)));
M32(esi,8)=x0[0];
M32(esi,20)=x1[0];
eax=M32(edi,44);
M32(eax+ebx*4,0)=0xffffffffu;
eax=M32(edi,8);
M32(eax+edx*4,0)=0xffffffffu;
ecx=M32(edi,28);
{u32 a=M32(edi,24),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f6f8f;}
L18f6f5e:;
eax=0x80u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f6f6a;}
L18f6f67:;
eax=(ecx+ecx);
L18f6f6a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
edx=0x4u;
M32(edi,28)=eax;
ecx=(edi+20);
CP(0x18f6f7c)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6fc5;}
L18f6f84:;
x2=v_d(M32(0x398fc00u,0));
edx=M32(ebp-0x10u,0);
L18f6f8f:;
ecx=M32(edi,24);
eax=M32(edi,20);
M32(eax+ecx*4,0)=edx;
{u32 t=(edi+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp,8);
goto L18f6fb7;
L18f6fa0:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f6fb0;}
L18f6fa4:;
ecx=M32(esi+edx*4,0);
eax=M32(esi+ebx*4,0);
M32(esi+edx*4,0)=eax;
M32(esi+ebx*4,0)=ecx;
L18f6fb0:;
edi=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,8)=edx;
L18f6fb7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(edi,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f6fcc;}
L18f6fbd:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,19));
goto L18f6e40;
L18f6fc5:;
eax=0xfffffffdu;
goto L18f6fce;
L18f6fcc:;
eax=0;
L18f6fce:;
ecx=M32(ebp,8);
M32(edi,52)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);SG(esi);SG(edi);return eax;
}
u32 f_18f6ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f6ff0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7033;}
L18f7016:;
edx=M32(esi,12);
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f7028;}
L18f701e:;
{u32 a=edx;u32 r=a+1;edx=r;}
CP(0x18f7024)g_esp=esp;eax=f_18f5b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f7044;}
L18f7028:;
edi=M32(esi,12);
eax=(edi+1);
M32(esi,12)=eax;
goto L18f703f;
L18f7033:;
{u32 t=(esi+24);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(esi,24);
eax=M32(esi,20);
edi=M32(eax+ecx*4,0);
L18f703f:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7052;}
L18f7044:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L18f7052:;
ecx=M32(esi,8);
eax=M32(ebx,24);
edx=M32(ebx,20);
M32(eax,0)=edi;
eax=M32(ebx,16);
eax=M32(eax+edx*4,0);
M32(ecx+edi*4,0)=eax;
ecx=(edi+edi*2);
eax=M32(esi,0);
edi=(edi+edi*2);
eax=(eax+ecx*8);
M32(ebp-0x4u,0)=eax;
eax=(edx+edx*2);
edx=M32(ebx,12);
M32(ebp-0x8u,0)=eax;
ecx=M32(edx+eax*4,0);
eax=M32(esi,4);
esi=M32(ebx,8);
M32(eax+edi*4,0)=ecx;
eax=(ecx+ecx*2);
x0=v_d(M32(esi+eax*4,4));
x1=v_d(M32(esi+eax*4,0));
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi+eax*4,8));
M32(ebp-0x20u,0)=x0[0];
M32(ecx,12)=x1[0];
M32(ecx,0)=x1[0];
x0=v_d(M32(esi+eax*4,4));
M32(ecx,16)=x0[0];
M32(ecx,4)=x0[0];
x0=v_d(M32(esi+eax*4,8));
eax=M32(ebp-0x14u,0);
M32(ecx,20)=x0[0];
M32(ecx,8)=x0[0];
ecx=M32(ebp-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x24u,0)=x1[0];
ecx=M32(edx+ecx*4,4);
M32(eax+edi*4,4)=ecx;
eax=(ecx+ecx*2);
x0=v_d(M32(esi+eax*4,4));
ecx=(esi+eax*4);
x1=v_d(M32(ecx,0));
edx=(ecx+8);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x1cu,0)=x1[0];
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(esi,0)=eax;
eax=(esi+12);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
eax=M32(eax,0);
M32(esi,12)=eax;
eax=esi;
eax=eax+0x4u;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(esi,4)=eax;
eax=(esi+16);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,16);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=esi;
eax=M32(eax,0);
M32(ecx,16)=eax;
eax=(ecx+8);
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(ecx,8)=eax;
eax=(ecx+20);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,20);da=a;db=b;}
esi=M32(ebx,8);
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(ecx,20)=eax;
eax=M32(ebp-0x8u,0);
ecx=M32(ebx,12);
ecx=M32(ecx+eax*4,8);
eax=M32(ebp-0x14u,0);
eax=M32(eax,4);
M32(eax+edi*4,8)=ecx;
eax=(ecx+ecx*2);
edi=M32(ebp-0x4u,0);
ecx=(esi+eax*4);
x6=v_d(M32(ecx,0));
edx=(ecx+8);
x0=v_d(M32(edx,0));
esi=(edi+4);
x5=v_d(M32(ecx,4));
eax=edi;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){eax=ecx;}
x0=v_d(M32(eax,0));
eax=(edi+12);
M32(edi,0)=x0[0];
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=ecx+0x4u;
x7=v_d(M32(eax,0));
eax=esi;
M32(edi,12)=x7[0];
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
M32(ebp-0x28u,0)=x7[0];
x7=v_d(M32(ebp-0x8u,0));
if((da>db)){eax=ecx;}
x4=v_d(M32(eax,0));
eax=(edi+16);
M32(esi,0)=x4[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edi,16);da=a;db=b;}
M32(ebp-0x2cu,0)=x4[0];
if((da>db)){eax=ecx;}
ecx=edi;
x3=v_d(M32(eax,0));
eax=(ecx+8);
M32(edi,16)=x3[0];
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((da>db)){eax=edx;}
x2=v_d(M32(eax,0));
eax=(edi+20);
M32(ecx,8)=x2[0];
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(edi,20);da=a;db=b;}
x0=v_d(M32(0x399a940u,0));
x5=S_andps(x5,x0);
x6=S_andps(x6,x0);
x5=S_maxss(x5,x6);
x7=S_andps(x7,x0);
x6=x7;
if((da>db)){eax=edx;}
x7=v_d(M32(ebp-0x1cu,0));
x7=S_andps(x7,x0);
x1=v_d(M32(eax,0));
x6=S_maxss(x6,x5);
x5=v_d(M32(ebp-0xcu,0));
x5=S_andps(x5,x0);
M32(ebp-0xcu,0)=x5[0];
x5=v_d(M32(ebp-0x18u,0));
x5=S_andps(x5,x0);
x5=S_maxss(x5,x7);
x7=v_d(M32(ebp-0xcu,0));
x4=v_d(M32(ebp-0x10u,0));
x7=S_maxss(x7,x5);
x5=v_d(M32(ebp-0x20u,0));
x4=S_andps(x4,x0);
M32(ebp-0x10u,0)=x4[0];
x5=S_andps(x5,x0);
x4=v_d(M32(ebp-0x24u,0));
edx=edi;
x4=S_andps(x4,x0);
eax=0;
x0=v_d(M32(ebp-0x10u,0));
x0=S_maxss(x0,x4);
x4=v_d(M32(ebp-0x2cu,0));
x5=S_maxss(x5,x0);
x0=v_d(M32(ebp-0x14u,0));
x7=S_maxss(x7,x5);
x6=S_maxss(x6,x7);
x7=v_d(M32(ebp-0x28u,0));
x6=S_mulss(x6,v_d(M32(0x3ef6cd8u,0)));
x1=S_addss(x1,x6);
x4=S_subss(x4,x6);
x0=S_subss(x0,x6);
x7=S_addss(x7,x6);
x3=S_addss(x3,x6);
x2=S_subss(x2,x6);
M32(edi,20)=x1[0];
edi=M32(esp,0);esp+=4;
M32(esi,0)=x4[0];
M32(edx,0)=x0[0];
M32(edx,12)=x7[0];
M32(edx,16)=x3[0];
M32(ecx,8)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}

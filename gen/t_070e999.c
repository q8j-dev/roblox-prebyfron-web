#include "web.h"
u32 f_6e34b0(u32,u32);
u32 f_6ec780(u32,u32);
u32 f_6f2cb0(u32,u32);
u32 f_6f5510(u32,u32);
u32 f_6f6f50(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_7011a0(u32,u32);
u32 f_7022b0(u32,u32);
u32 f_702340(u32,u32);
u32 f_7025c0(u32,u32);
u32 f_7027e0(u32,u32);
u32 f_702ac0(u32,u32);
u32 f_702d20(u32,u32);
u32 f_702f80(u32,u32);
u32 f_703140(u32,u32);
u32 f_7031c0(u32,u32);
u32 f_703210(u32,u32);
u32 f_703260(u32,u32);
u32 f_7032f0(u32,u32);
u32 f_703340(u32,u32);
u32 f_7033d0(u32,u32);
u32 f_703420(u32,u32);
u32 f_7034b0(u32,u32);
u32 f_703500(u32,u32);
u32 f_703590(u32,u32);
u32 f_7035e0(u32,u32);
u32 f_704470(u32,u32);
u32 f_707e40(u32,u32);
u32 f_708150(u32,u32);
u32 f_708220(u32,u32);
u32 f_70b1f0(u32,u32);
u32 f_70bb20(u32,u32);
u32 f_70bcf0(u32,u32);
u32 f_70bef0(u32,u32);
u32 f_70bf40(u32,u32);
u32 f_70c9a0(u32,u32);
u32 f_70cf00(u32,u32);
u32 f_70cf50(u32,u32);
u32 f_70cfe0(u32,u32);
u32 f_70d030(u32,u32);
u32 f_70dbe0(u32,u32);
u32 f_70dc70(u32,u32);
u32 f_70dd70(u32,u32);
u32 f_70ddc0(u32,u32);
u32 f_70e7a0(u32,u32);
u32 f_70e820(u32,u32);
u32 f_70ebf0(u32,u32);
u32 f_70eee0(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70f410(u32,u32);
u32 f_70f520(u32,u32);
u32 f_70f830(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_70fdb0(u32,u32);
u32 f_71006c(u32,u32);
u32 f_7101e0(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719500(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_ba8790(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_26886df(u32,u32);
u32 f_2688ab9(u32,u32);
u32 f_2688dc8(u32,u32);
u32 f_268902f(u32,u32);
u32 f_26891b8(u32,u32);
u32 f_268922b(u32,u32);
u32 f_2689287(u32,u32);
u32 f_26892eb(u32,u32);
u32 f_268934b(u32,u32);
u32 f_268936b(u32,u32);
u32 f_269eefe(u32,u32);
u32 f_269ef61(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_70e999(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70e999;
L70c0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e82c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x74u;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x70c11e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70c1f6;}
L70c12b:;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=esi+0xffffff90u;
M32(edi,104)=0x295f38cu;
M32(edi,112)=0x295fe18u;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1u;
CP(0x70c159)g_esp=esp;eax=f_70bcf0(ecx,0);esp+=8;edx=RG(edx);
M32(edi,0)=0x295f5f8u;
eax=M32(esi,80);
M32(edi,80)=eax;
M32(edi,0)=0x295f474u;
M32(ebp-0x4u,0)=0x2u;
eax=(esi+84);
M32(edi,84)=0x3766c88u;
ecx=M32(esi,88);
M32(ebp-0x14u,0)=eax;
M32(edi,88)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70c18e;}
L70c189:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x70c18e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L70c18e:;
eax=M32(esi,92);
M32(edi,92)=eax;
eax=M32(esi,96);
M32(edi,96)=eax;
eax=M32(esi,100);
M32(edi,100)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+84);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,104);
M32(edi,0)=0x295f4acu;
M32(edi,84)=0x295f4a4u;
eax=M32(eax,4);
M32(eax+edi,104)=0x295f494u;
eax=M32(edi,104);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,100)=eax;
CP(0x70c1da)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,104);
edi=edi+0x68u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L70c1f6:;
ecx=(ebp-0x24u);
CP(0x70c1fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70c20c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70c20c);
L70e999:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70c0f0;
}
u32 f_70e9a1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70e9a1;
L703670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x703684)g_esp=esp;eax=f_702f80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde5a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x703692)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x703692);
L70e9a1:;
ecx=ecx-M32(ecx-0x4u,0);
goto L703670;
}
u32 f_70e9a9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70e9a9:;
ecx=ecx-0x54u;
SG(ebx);g_esp=esp;eax=f_70d030(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70e9b1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70e9b1;
L70c0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
eax=(ecx-0x70u);
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x70c0d4)g_esp=esp;eax=f_70bb20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde418u;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0x70c0e2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70c0e2);
L70e9b1:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70c0c0;
}
u32 f_70e9b9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70e9b9;
L6f91a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi-0x68u,0);
esp-=4;M32(esp,0)=edi;
edi=(esi-0x68u);
ecx=(esi-0x50u);
eax=M32(eax,4);
M32(eax+esi-0x68u,0)=0x2960780u;
eax=M32(edi,0);
edx=M32(eax,4);
eax=(edx-0x68u);
M32(edx+esi-0x6cu,0)=eax;
SG(ebx);SG(edi);CP(0x6f91e1)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi-0x48u);
CP(0x6f91e9)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x2949030u;
SG(ebx);CP(0x6f91fc)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f921c;}
L6f920c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6f9219)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f921c:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70e9b9:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f91a0;
}
u32 f_70e9c1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70e9c1:;
ecx=ecx-0x14u;
SG(ebx);g_esp=esp;eax=f_70dd70(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70e9c9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70e9c9:;
ecx=ecx-0x14u;
SG(ebx);g_esp=esp;eax=f_708220(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70e9d1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70e9d1:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_7035e0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70e9d9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70e9d9;
L70e040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
eax=(ecx-0x30u);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x70e054)g_esp=esp;eax=f_70dbe0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde208u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x70e062)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70e062);
L70e9d9:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70e040;
}
u32 f_70e9e1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70e9e1:;
ecx=ecx-0x2cu;
SG(ebx);SG(edi);g_esp=esp;eax=f_7031c0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70e9e9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70e9e9;
L6f9570:;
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
edi=(esi-0x20u);
CP(0x6f9594)g_esp=esp;eax=f_6f6f50(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x2949030u;
SG(ebx);CP(0x6f95a7)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f95c7;}
L6f95b7:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6f95c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f95c7:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70e9e9:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f9570;
}
u32 f_70e9f1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70e9f1;
L6f95e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ecx-0x8u,0);
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x8u);
eax=M32(eax,4);
M32(eax+ecx-0x8u,0)=0x29606a8u;
eax=M32(esi,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0xcu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(ecx,0)=0x2949030u;
SG(ebx);CP(0x6f9629)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f9649;}
L6f9639:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6f9646)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f9649:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70e9f1:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f95e0;
}
u32 f_70e9f9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70e9f9:;
ecx=ecx-0x4u;
SG(ebx);SG(edi);g_esp=esp;eax=f_70b1f0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea01(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea01:;
ecx=ecx-0x14u;
SG(ebx);g_esp=esp;eax=f_6e34b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea09(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70ea09;
L6f9300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x70u);
ecx=esi;
SG(ebx);CP(0x6f9323)g_esp=esp;eax=f_6ec780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x5=g_x5;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f9339;}
L6f9329:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x6f9336)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f9339:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70ea09:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f9300;
}
u32 f_70ea11(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70ea11;
L70aed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x70aee4)g_esp=esp;eax=f_707e40(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde498u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x70aef2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70aef2);
L70ea11:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70aed0;
}
u32 f_70ea19(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea19:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_7033d0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea24(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea24:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_703420(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea2c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea2c:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_703210(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea37(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea37:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x48u;
SG(ebx);SG(edi);g_esp=esp;eax=f_703140(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea42(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70ea42;
L7041a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x7041b4)g_esp=esp;eax=f_7025c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde878u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x7041c2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7041c2);
L70ea42:;
ecx=ecx-M32(ecx-0x4u,0);
goto L7041a0;
}
u32 f_70ea4a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70ea4a;
L6f9360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ecx-0x18u,0);
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x18u);
eax=M32(eax,4);
M32(eax+ecx-0x18u,0)=0x2960750u;
eax=M32(esi,0);
edx=M32(eax,4);
eax=(edx-0x18u);
M32(edx+ecx-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(ecx,0)=0x2949030u;
SG(ebx);CP(0x6f93a9)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f93c9;}
L6f93b9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6f93c6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f93c9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70ea4a:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f9360;
}
u32 f_70ea52(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70ea52;
L6f9140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x68u);
ecx=esi;
SG(ebx);CP(0x6f9163)g_esp=esp;eax=f_6f2cb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f9179;}
L6f9169:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x6f9176)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f9179:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70ea52:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f9140;
}
u32 f_70ea5a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea5a:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x70u;
SG(ebx);g_esp=esp;eax=f_70cfe0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea65(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea65:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_70cf00(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea70:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_7033d0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea78(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea78:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_703210(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea80:;
ecx=ecx-0x2cu;
SG(ebx);SG(edi);g_esp=esp;eax=f_703140(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea88(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70ea88;
L6f9670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ecx-0x18u,0);
esp-=4;M32(esp,0)=esi;
esi=(ecx-0x18u);
eax=M32(eax,4);
M32(eax+ecx-0x18u,0)=0x29606a0u;
eax=M32(esi,0);
edx=M32(eax,4);
eax=(edx-0x18u);
M32(edx+ecx-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(ecx,0)=0x2949030u;
SG(ebx);CP(0x6f96b9)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f96d9;}
L6f96c9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6f96d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f96d9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70ea88:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f9670;
}
u32 f_70ea90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ea90:;
ecx=ecx-0x54u;
SG(ebx);g_esp=esp;eax=f_70bf40(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ea98(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70ea98;
L7036a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e76d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x7036ce)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7037a1;}
L7036db:;
M32(ebp-0x18u,0)=edi;
M32(edi,32)=0x295f3ccu;
M32(edi,40)=0x295fe18u;
eax=(edi+4);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(esi-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70370d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x3766d24u;
M32(ebp-0x4u,0)=0x2u;
eax=(esi-0x1cu);
M32(edi,12)=0x3766c88u;
ecx=M32(esi-0x18u,0);
M32(ebp-0x14u,0)=eax;
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L703739;}
L703734:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x703739)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L703739:;
eax=M32(esi-0x14u,0);
M32(edi,20)=eax;
eax=M32(esi-0x10u,0);
M32(edi,24)=eax;
eax=M32(esi-0xcu,0);
M32(edi,28)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+12);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,32);
M32(edi,0)=0x295fcc0u;
M32(edi,12)=0x295fcb8u;
eax=M32(eax,4);
M32(eax+edi,32)=0x295fca8u;
eax=M32(edi,32);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,28)=eax;
CP(0x703785)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,32);
edi=edi+0x20u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7037a1:;
ecx=(ebp-0x24u);
CP(0x7037a9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x7037b7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7037b7);
L70ea98:;
ecx=ecx-M32(ecx-0x4u,0);
goto L7036a0;
}
u32 f_70eaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70eaa0;
L703830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x703844)g_esp=esp;eax=f_702d20(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde628u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x703852)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x703852);
L70eaa0:;
ecx=ecx-M32(ecx-0x4u,0);
goto L703830;
}
u32 f_70eaa8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eaa8:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_7032f0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eab3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70eab3;
L70d4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x70d504)g_esp=esp;eax=f_70c9a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde2fcu;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x70d512)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70d512);
L70eab3:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70d4f0;
}
u32 f_70eabb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eabb:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_708150(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eac6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70eac6;
L704360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
eax=(ecx-0x48u);
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x704374)g_esp=esp;eax=f_7022b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde958u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0x704382)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x704382);
L70eac6:;
ecx=ecx-M32(ecx-0x4u,0);
goto L704360;
}
u32 f_70eace(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eace:;
ecx=ecx-0x54u;
SG(ebx);g_esp=esp;eax=f_70cfe0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70ead6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70ead6:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_70cf00(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eade(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70eade;
L703b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x703b34)g_esp=esp;eax=f_702ac0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde6acu;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x703b42)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x703b42);
L70eade:;
ecx=ecx-M32(ecx-0x4u,0);
goto L703b20;
}
u32 f_70eae6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70eae6;
L703b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7780u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x703b7e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L703c51;}
L703b8b:;
M32(ebp-0x18u,0)=edi;
M32(edi,32)=0x295f3ccu;
M32(edi,40)=0x295fe18u;
eax=(edi+4);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(esi-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x703bbd)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x296068cu;
M32(ebp-0x4u,0)=0x2u;
eax=(esi-0x1cu);
M32(edi,12)=0x3766c88u;
ecx=M32(esi-0x18u,0);
M32(ebp-0x14u,0)=eax;
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L703be9;}
L703be4:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x703be9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L703be9:;
eax=M32(esi-0x14u,0);
M32(edi,20)=eax;
eax=M32(esi-0x10u,0);
M32(edi,24)=eax;
eax=M32(esi-0xcu,0);
M32(edi,28)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+12);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,32);
M32(edi,0)=0x295fd30u;
M32(edi,12)=0x295fd28u;
eax=M32(eax,4);
M32(eax+edi,32)=0x295fd18u;
eax=M32(edi,32);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,28)=eax;
CP(0x703c35)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,32);
edi=edi+0x20u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L703c51:;
ecx=(ebp-0x24u);
CP(0x703c59)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x703c67)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x703c67);
L70eae6:;
ecx=ecx-M32(ecx-0x4u,0);
goto L703b50;
}
u32 f_70eaee(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70eaee;
L6f9240:;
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
edi=(esi-0x20u);
CP(0x6f9264)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x2949030u;
SG(ebx);CP(0x6f9277)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6f9297;}
L6f9287:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6f9294)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6f9297:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70eaee:;
ecx=ecx-M32(ecx-0x4u,0);
goto L6f9240;
}
u32 f_70eaf6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eaf6:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_7032f0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eafe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eafe:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_703260(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb06(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70eb06;
L70d360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8470u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x74u;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x70d38e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70d460;}
L70d39b:;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=esi+0xffffff90u;
M32(edi,104)=0x295f38cu;
M32(edi,112)=0x295fe18u;
M8(ebp-0x4u,0)=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1u;
CP(0x70d3c9)g_esp=esp;eax=f_70bcf0(ecx,0);esp+=8;edx=RG(edx);
M32(edi,0)=0x295f5f8u;
eax=M32(esi,80);
M32(edi,80)=eax;
M32(ebp-0x4u,0)=0x2u;
eax=(esi+84);
M32(edi,84)=0x3766c88u;
ecx=M32(esi,88);
M32(ebp-0x14u,0)=eax;
M32(edi,88)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70d3f8;}
L70d3f3:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x70d3f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L70d3f8:;
eax=M32(esi,92);
M32(edi,92)=eax;
eax=M32(esi,96);
M32(edi,96)=eax;
eax=M32(esi,100);
M32(edi,100)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+84);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,104);
M32(edi,0)=0x295f37cu;
M32(edi,84)=0x295f374u;
eax=M32(eax,4);
M32(eax+edi,104)=0x295f364u;
eax=M32(edi,104);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,100)=eax;
CP(0x70d444)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,104);
edi=edi+0x68u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L70d460:;
ecx=(ebp-0x24u);
CP(0x70d468)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70d476)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70d476);
L70eb06:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70d360;
}
u32 f_70eb0e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb0e:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_70cf50(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb16(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb16:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_703500(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb1e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70eb1e;
L704010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e77d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x70403e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L704111;}
L70404b:;
M32(ebp-0x18u,0)=edi;
M32(edi,32)=0x295f3ccu;
M32(edi,40)=0x295fe18u;
eax=(edi+4);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(esi-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70407d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x3766d30u;
M32(ebp-0x4u,0)=0x2u;
eax=(esi-0x1cu);
M32(edi,12)=0x3766c88u;
ecx=M32(esi-0x18u,0);
M32(ebp-0x14u,0)=eax;
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7040a9;}
L7040a4:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x7040a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7040a9:;
eax=M32(esi-0x14u,0);
M32(edi,20)=eax;
eax=M32(esi-0x10u,0);
M32(edi,24)=eax;
eax=M32(esi-0xcu,0);
M32(edi,28)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+12);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,32);
M32(edi,0)=0x295fd68u;
M32(edi,12)=0x295fd60u;
eax=M32(eax,4);
M32(eax+edi,32)=0x295fd50u;
eax=M32(edi,32);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,28)=eax;
CP(0x7040f5)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,32);
edi=edi+0x20u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L704111:;
ecx=(ebp-0x24u);
CP(0x704119)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x704127)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x704127);
L70eb1e:;
ecx=ecx-M32(ecx-0x4u,0);
goto L704010;
}
u32 f_70eb26(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
goto L70eb26;
L703fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(ecx-0x28u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x703ff4)g_esp=esp;eax=f_7027e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cde7dcu;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x704002)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x704002);
L70eb26:;
ecx=ecx-M32(ecx-0x4u,0);
goto L703fe0;
}
u32 f_70eb2e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb2e:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_703340(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb36(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L70eb36;
L70e070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8628u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x34u;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x70e09e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70e134;}
L70e0ab:;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
edi=edi+0xffffffd0u;
M32(ebx,40)=0x295f314u;
M32(ebx,48)=0x295fe18u;
M8(ebp-0x4u,0)=0x1u;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x1u;
CP(0x70e0d9)g_esp=esp;eax=f_70dc70(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=(ebx+20);
eax=M32(ebx,40);
edx=(edi+20);
M32(ebx,0)=0x295f30cu;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ecx,0)=0x295f304u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
eax=M32(eax,4);
edx=edx&edi;
M32(eax+ebx,40)=0x295f2f4u;
eax=M32(ebx,40);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+ebx,36)=eax;
CP(0x70e118)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,40);
ebx=ebx+0x28u;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
eax=eax+ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L70e134:;
ecx=(ebp-0x20u);
CP(0x70e13c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x70e14a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70e14a);
L70eb36:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70e070;
}
u32 f_70eb3e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70eb3e;
L70d520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e84c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x70d54e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70d621;}
L70d55b:;
M32(ebp-0x18u,0)=edi;
M32(edi,32)=0x295f3ccu;
M32(edi,40)=0x295fe18u;
eax=(edi+4);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(esi-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70d58d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x295f548u;
M32(ebp-0x4u,0)=0x2u;
eax=(esi-0x1cu);
M32(edi,12)=0x3766c88u;
ecx=M32(esi-0x18u,0);
M32(ebp-0x14u,0)=eax;
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70d5b9;}
L70d5b4:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x70d5b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L70d5b9:;
eax=M32(esi-0x14u,0);
M32(edi,20)=eax;
eax=M32(esi-0x10u,0);
M32(edi,24)=eax;
eax=M32(esi-0xcu,0);
M32(edi,28)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+12);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,32);
M32(edi,0)=0x295f3c4u;
M32(edi,12)=0x295f3bcu;
eax=M32(eax,4);
M32(eax+edi,32)=0x295f3acu;
eax=M32(edi,32);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,28)=eax;
CP(0x70d605)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,32);
edi=edi+0x20u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L70d621:;
ecx=(ebp-0x24u);
CP(0x70d629)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70d637)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70d637);
L70eb3e:;
ecx=ecx-M32(ecx-0x4u,0);
goto L70d520;
}
u32 f_70eb46(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb46:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_708220(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb51(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb51:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_7034b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb5c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L70eb5c;
L704390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7868u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4cu;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x7043be)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L704454;}
L7043cb:;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
edi=edi+0xffffffb8u;
M32(ebx,64)=0x295fde0u;
M32(ebx,72)=0x295fe18u;
M8(ebp-0x4u,0)=0x1u;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x1u;
CP(0x7043f9)g_esp=esp;eax=f_702340(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=(ebx+44);
eax=M32(ebx,64);
edx=(edi+44);
M32(ebx,0)=0x295fdd8u;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
M32(ecx,0)=0x295fdd0u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
eax=M32(eax,4);
edx=edx&edi;
M32(eax+ebx,64)=0x295fdc0u;
eax=M32(ebx,64);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+ebx,60)=eax;
CP(0x704438)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,64);
ebx=ebx+0x40u;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
eax=eax+ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L704454:;
ecx=(ebp-0x20u);
CP(0x70445c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x70446a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
M8(esi-0x24u,0)=(u8)(edx>>8);
{u32 t=(edi+107);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);SG(edi);g_esp=esp;eax=f_704470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
L70eb5c:;
ecx=ecx-M32(ecx-0x4u,0);
goto L704390;
}
u32 f_70eb64(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb64:;
ecx=ecx-0x14u;
SG(ebx);g_esp=esp;eax=f_70ddc0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb6c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb6c:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x70u;
SG(ebx);g_esp=esp;eax=f_70bef0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb77(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
goto L70eb77;
L7041d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7820u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x7041fe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7042d1;}
L70420b:;
M32(ebp-0x18u,0)=edi;
M32(edi,32)=0x295f3ccu;
M32(edi,40)=0x295fe18u;
eax=(edi+4);
M32(edi,0)=0x2947c64u;
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M64(eax,0)=v_lo64(x0);
eax=(esi-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x70423d)g_esp=esp;eax=f_269eefe(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(edi,0)=0x2947c70u;
M32(ebp-0x4u,0)=0x2u;
eax=(esi-0x1cu);
M32(edi,12)=0x3766c88u;
ecx=M32(esi-0x18u,0);
M32(ebp-0x14u,0)=eax;
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L704269;}
L704264:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x704269)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L704269:;
eax=M32(esi-0x14u,0);
M32(edi,20)=eax;
eax=M32(esi-0x10u,0);
M32(edi,24)=eax;
eax=M32(esi-0xcu,0);
M32(edi,28)=eax;
edx=M32(ebp-0x14u,0);
ecx=(edi+12);
M32(ebp-0x4u,0)=0x3u;
eax=M32(edi,32);
M32(edi,0)=0x295fda0u;
M32(edi,12)=0x295fd98u;
eax=M32(eax,4);
M32(eax+edi,32)=0x295fd88u;
eax=M32(edi,32);
esi=M32(eax,4);
eax=(esi-0x8u);
M32(esi+edi,28)=eax;
CP(0x7042b5)g_esp=esp;eax=f_70fdb0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,32);
edi=edi+0x20u;
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
eax=eax+edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7042d1:;
ecx=(ebp-0x24u);
CP(0x7042d9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x7042e7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7042e7);
L70eb77:;
ecx=ecx-M32(ecx-0x4u,0);
goto L7041d0;
}
u32 f_70eb7f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb7f:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx-0x28u;
SG(ebx);g_esp=esp;eax=f_703590(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eb8a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eb8a:;
ecx=ecx-0xcu;
SG(ebx);g_esp=esp;eax=f_7034b0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_70eba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70eba0:;
eax=0x295f268u;
esp+=4;g_esp=esp;return eax;
}
u32 f_70ebb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70ebb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=(esi+1);

L70ebc0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L70ebc0;}
L70ebc7:;
esi=esi-edx;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L70ebd4;}
L70ebd2:;
ecx=M32(ecx,0);
L70ebd4:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x70ebdd)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_70ebf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70ebf0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x3cu;
eax=M32(ecx,4);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70ec6f;}
L70ec2e:;
edx=M32(eax,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L70ec38;}
L70ec35:;
edx=(eax+28);
L70ec38:;
ecx=edx;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
esi=(ecx+1);
L70ec52:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L70ec52;}
L70ec59:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x30u);
CP(0x70ec65)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=(ebp-0x30u);
eax=0x5u;
goto L70ec8c;
L70ec6f:;
M32(ebp-0x48u,0)=0x0u;
ecx=(ebp-0x48u);
M32(ebp-0x38u,0)=0x0u;
eax=0x6u;
M32(ebp-0x34u,0)=0xfu;
L70ec8c:;
esi=M32(ebx,8);
x0=MV(ecx,0);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi,16)=v_lo64(x0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70ed0c;}
L70ecc8:;
ecx=M32(ebp-0x34u,0);
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70ed0c;}
L70ecd6:;
eax=(ecx+1);
ecx=M32(ebp-0x48u,0);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70ecf2;}
L70ece5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L70ed58;}
L70ecf2:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x70ecff)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L70ed0c:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70ed42;}
L70ed10:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70ed42;}
L70ed18:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70ed32;}
L70ed25:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L70ed58;}
L70ed32:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x70ed3f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70ed42:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L70ed58:;
SG(ebx);SG(edi);CP(0x70ed5d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x70ed5d);
}
u32 f_70ed70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70ed70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8727u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ebx=0;
M32(ebp-0x14u,0)=ebx;
eax=M32(esi,4);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70ee2f;}
L70eda4:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x70edad)g_esp=esp;eax=f_70ebf0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=ebx;
ebx=0x1u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
M32(ebp-0x14u,0)=ebx;
if((ca<cb)){goto L70edc3;}
L70edc1:;
eax=M32(eax,0);
L70edc3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295f2d8u;
ecx=eax;
CP(0x70edd1)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70ee29;}
L70edd8:;
eax=(ebp-0x44u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x70ede3)g_esp=esp;eax=f_70ebf0(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x14u,0)=0x3u;
SG(edi);CP(0x70edfe)g_esp=esp;eax=f_70ebf0(ecx,0);esp+=8;edx=RG(edx);
ebx=0x7u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L70ee0e;}
L70ee0c:;
eax=M32(eax,0);
L70ee0e:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,16);
if((ca<cb)){goto L70ee19;}
L70ee17:;
esi=M32(esi,0);
L70ee19:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x70ee22)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70ee2f;}
L70ee29:;
M8(ebp,11)=0x0u;
goto L70ee33;
L70ee2f:;
M8(ebp,11)=0x1u;
L70ee33:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70ee62;}
L70ee38:;
eax=M32(ebp-0x18u,0);
ebx=ebx&0xfffffffbu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70ee50;}
L70ee43:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70ee50)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70ee50:;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
L70ee62:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70ee91;}
L70ee67:;
eax=M32(ebp-0x30u,0);
ebx=ebx&0xfffffffdu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70ee7f;}
L70ee72:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70ee7f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70ee7f:;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
L70ee91:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70eeab;}
L70ee96:;
ecx=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70eeab;}
L70ee9e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
SG(ebx);SG(edi);CP(0x70eeab)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70eeab:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_70eee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L70eee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e874du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70ef35;}
L70ef1b:;

L70ef20:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x70ef28)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi+0x18u;
esi=esi+0x18u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70ef20;}
L70ef35:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x70ef3f)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_70ef60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L70ef60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e876du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
ebx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70eff0;}
L70efa1:;
ecx=eax;
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L70f005;}
L70efbd:;
esi=(eax+eax*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x70efc9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x4u;
M32(edi,4)=eax;
M32(ebp-0x10u,0)=edi;
ecx=(esi+eax);
M32(edi,8)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x70efed)g_esp=esp;eax=f_70eee0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
L70eff0:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L70f005:;
CP(0x70f00a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x70f00a);
}
u32 f_70f030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70f030:;
eax=0x295f3f0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_70f040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L70f040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
M64(ecx,4)=v_lo64(x0);
M32(ecx,12)=eax;
eax=M32(ebp,12);
M32(ecx,16)=eax;
eax=ecx;
M32(ecx,4)=0x295fea0u;
M32(ecx,0)=0x295f43cu;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_70f070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L70f070:;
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
M32(esi,0)=0x295fe18u;
if(((i8)fr==0)){goto L70f0a7;}
L70f097:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x70f0a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70f0a7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70f0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70f0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e69adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0xffffffe2u;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L70f117;}
L70f0ed:;
switch(eax){case 0:goto L70f102;case 1:goto L70f109;case 2:goto L70f0f4;case 3:goto L70f0fb;case 4:goto L70f110;default:BADJMP(0x70f0ed,eax);}
L70f0f4:;
edx=0x37b8578u;
goto L70f11c;
L70f0fb:;
edx=0x37b84a0u;
goto L70f11c;
L70f102:;
edx=0x37b8434u;
goto L70f11c;
L70f109:;
edx=0x37b84e4u;
goto L70f11c;
L70f110:;
edx=0x37b8520u;
goto L70f11c;
L70f117:;
edx=0x37b7e28u;
L70f11c:;
ecx=edx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
edi=(ecx+1);

L70f140:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L70f140;}
L70f147:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x28u);
CP(0x70f153)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x70f16d)g_esp=esp;eax=f_ba8790(ecx,0);esp+=20;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f1a6;}
L70f17c:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f196;}
L70f189:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L70f1c0;}
L70f196:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x70f1a3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70f1a6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x295f5f8u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L70f1c0:;
SG(ebx);SG(edi);CP(0x70f1c5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x70f1c5);
}
u32 f_70f1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70f1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=0;
edx=0x811c9dc5u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70f208;}
L70f1f2:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
L70f1f6:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f1f6;}
L70f207:;
edi=M32(esp,0);esp+=4;
L70f208:;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_70f210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L70f210:;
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
M32(esi,0)=0x295f5c4u;
if(((i8)fr==0)){goto L70f247;}
L70f237:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x70f244)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70f247:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70f260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L70f260:;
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
M32(esi,0)=0x295f5d0u;
if(((i8)fr==0)){goto L70f297;}
L70f287:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x70f294)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70f297:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70f2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L70f2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x70f2d0)g_esp=esp;eax=f_70f830(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70f2e6;}
L70f2d6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x70f2e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70f2e6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70f300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70f300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f33e;}
L70f30c:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=esi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(eax,16);
if((ca<cb)){goto L70f31b;}
L70f319:;
eax=M32(eax,0);
L70f31b:;
ecx=M32(ebp,12);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L70f329;}
L70f327:;
ecx=M32(ecx,0);
L70f329:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x70f330)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L70f33e;}
L70f338:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L70f33e:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_70f350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L70f350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
eax=M32(esi,8);
M32(edx,0)=eax;
eax=M32(esi,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f36a;}
L70f367:;
M32(eax,4)=edx;
L70f36a:;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(ecx,0);
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f385;}
L70f377:;
M32(eax,4)=esi;
M32(esi,8)=edx;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L70f385:;
eax=M32(edx,4);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f39b;}
L70f38d:;
M32(eax,8)=esi;
M32(esi,8)=edx;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L70f39b:;
M32(eax,0)=esi;
M32(esi,8)=edx;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_70f3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L70f3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,8);
eax=M32(esi,0);
M32(edx,8)=eax;
eax=M32(esi,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f3ca;}
L70f3c7:;
M32(eax,4)=edx;
L70f3ca:;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(ecx,0);
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f3e4;}
L70f3d7:;
M32(eax,4)=esi;
M32(esi,0)=edx;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L70f3e4:;
eax=M32(edx,4);
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f3f7;}
L70f3eb:;
M32(eax,0)=esi;
M32(esi,0)=edx;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L70f3f7:;
M32(eax,8)=esi;
M32(esi,0)=edx;
M32(edx,4)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_70f410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L70f410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(edi,4)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f43f;}
L70f42a:;
M32(edx,0)=edi;
eax=edi;
M32(edx,4)=edi;
M32(edx,8)=edi;
M8(edi,12)=0x1u;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L70f43f:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f452;}
L70f445:;
M32(eax,8)=edi;
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f45a;}
L70f44d:;
M32(edx,8)=edi;
goto L70f45a;
L70f452:;
M32(eax,0)=edi;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f45a;}
L70f458:;
M32(edx,0)=edi;
L70f45a:;
eax=M32(edi,4);
esp-=4;M32(esp,0)=esi;
esi=edi;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f509;}
L70f46a:;
esp-=4;M32(esp,0)=ebx;

L70f470:;
eax=M32(esi,4);
ebx=M32(eax,4);
edx=M32(ebx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f4b0;}
L70f47c:;
edx=M32(ebx,8);
{u8 a=M8(edx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70f4b6;}
L70f485:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f492;}
L70f48a:;
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x70f492)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L70f492:;
eax=M32(esi,4);
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x70f4ae)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L70f4f8;
L70f4b0:;
{u8 a=M8(edx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f4d0;}
L70f4b6:;
M8(eax,12)=0x1u;
M8(edx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L70f4f8;
L70f4d0:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f4dc;}
L70f4d4:;
esi=eax;
esp-=4;M32(esp,0)=esi;
CP(0x70f4dc)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L70f4dc:;
eax=M32(esi,4);
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x70f4f8)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L70f4f8:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70f470;}
L70f505:;
edx=M32(ebp-0x4u,0);
ebx=M32(esp,0);esp+=4;
L70f509:;
eax=M32(edx,4);
esi=M32(esp,0);esp+=4;
M8(eax,12)=0x1u;
eax=edi;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_70f520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70f520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8795u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ebx=ecx;
CP(0x70f54d)g_esp=esp;eax=f_7011a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x1cu,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70f586;}
L70f556:;
{u32 a=M32(esi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+16);
edx=M32(eax,16);
if((ca<cb)){goto L70f564;}
L70f562:;
eax=M32(eax,0);
L70f564:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L70f56e;}
L70f56c:;
ecx=M32(edi,0);
L70f56e:;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x70f578)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70f608;}
L70f586:;
{u32 a=M32(ebx,4),b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70f61e;}
L70f593:;
eax=M32(ebx,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x70f5b0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70f623;}
L70f5ba:;
M32(ebp-0x14u,0)=eax;
esi=(eax+16);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x70f5cf)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
M32(esi,24)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(eax,0)=ecx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(eax,4)=ecx;
M32(eax,8)=ecx;
ecx=ebx;
M16(eax,12)=0x0u;
CP(0x70f606)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
esi=eax;
L70f608:;
ecx=M32(ebp-0xcu,0);
eax=(esi+40);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L70f61e:;
CP(0x70f623)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x70f623);
L70f623:;
ecx=(ebp-0x30u);
CP(0x70f62b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x70f639)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70f639);
}
u32 f_70f640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L70f640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(0x295f608u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x295f60cu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x6u;
M16(ebp-0x20u,0)=(u16)eax;
M8(ebp-0x1eu,0)=0x0u;
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x70f692)g_esp=esp;eax=f_70f520(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70f6ad;}
L70f699:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L70f6a4;}
L70f6a2:;
ecx=M32(ecx,0);
L70f6a4:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x70f6ad)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L70f6ad:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f6e6;}
L70f6bc:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f6d6;}
L70f6c9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L70f6f6;}
L70f6d6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x70f6e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70f6e6:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L70f6f6:;
SG(ebx);SG(edi);CP(0x70f6fb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x70f6fb);
}
u32 f_70f700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L70f700:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f71a;}
L70f70d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f71a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f71a:;
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
M8(esi,24)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f73f;}
L70f734:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f73f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f73f:;
edi=M32(esp,0);esp+=4;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_70f760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L70f760:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,68);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f77a;}
L70f76d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f77a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f77a:;
M32(esi,64)=0x0u;
M32(esi,68)=0xfu;
M8(esi,48)=0x0u;
eax=M32(esi,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f7a1;}
L70f794:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f7a1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f7a1:;
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
M8(esi,24)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f7c6;}
L70f7bb:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f7c6)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f7c6:;
edi=M32(esp,0);esp+=4;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_70f830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L70f830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x295f614u;
eax=M32(edi,76);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f868;}
L70f85b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+56);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f868)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f868:;
M32(edi,72)=0x0u;
M32(edi,76)=0xfu;
M8(edi,56)=0x0u;
eax=M32(edi,52);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f88f;}
L70f882:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x70f88f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L70f88f:;
esi=(edi+24);
M32(edi,48)=0x0u;
M32(edi,52)=0xfu;
ecx=esi;
M8(edi,32)=0x0u;
eax=M32(esi,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x70f8b1)g_esp=esp;eax=f_70e7a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x70f8bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,16);
esi=(edi+16);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x70f8d3)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x70f8e1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=0x2947c64u;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x70f8f3)g_esp=esp;eax=f_269ef61(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_70f920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L70f920:;
x0=(V){0,0,0,0};
eax=ecx;
M64(ecx,4)=v_lo64(x0);
M32(ecx,4)=0x295f648u;
M32(ecx,0)=0x2948fb4u;
esp+=4;return eax;
}
u32 f_70f940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70f940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_70f950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70f950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70f97b;}
L70f95d:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
L70f964:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L70f964;}
L70f975:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L70f97b:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_70f990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L70f990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
ecx=ebx;
M64(esp,16)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=(ecx+1);

L70f9b0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L70f9b0;}
L70f9b7:;
ecx=ecx-edx;
esi=0;
eax=(ecx+1);
M32(esp,16)=eax;
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70f9ed;}
L70f9c8:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x70f9dc)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L70f9ea;}
L70f9e3:;
ebx=ebx+eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L70f9c8;}
L70f9ea:;
ebx=M32(ebp,8);
L70f9ed:;
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
CP(0x70f9f6)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fa44;}
L70fa01:;
x0=(V){0,0,0,0};
edi=eax;
M64(esp,32)=v_lo64(x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fa38;}
L70fa10:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x70fa23)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L70fa34;}
L70fa2a:;
ebx=ebx+eax;
edi=edi+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L70fa10;}
L70fa34:;
eax=M32(esp,20);
L70fa38:;
ecx=0;
M16(edi,0)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L70fa44:;
CP(0x70fa49)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x70fa49);
}
u32 f_70fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70fa50:;
esp-=4;M32(esp,0)=0x295fbb4u;
CP(0x70fa5a)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x70fa5a);
}
u32 f_70fa60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L70fa60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,0)=0x2949804u;
if((fa==fb)){goto L70fa92;}
L70fa87:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x70fa8f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70fa92:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x70fa9a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=0x2948dccu;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70fab9;}
L70faa9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x70fab6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L70fab9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70fae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x70faf5)g_esp=esp;eax=f_268936b(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_70fb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L70fb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70fb2d;}
L70fb12:;
ecx=M16(esi,0);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
eax=M32(eax,16);
{u32 t=eax;CP(0x70fb22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L70fb2d;}
L70fb26:;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70fb12;}
L70fb2d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_70fb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L70fb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x70fb4f)g_esp=esp;eax=f_268934b(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u16 a=M16(ebp,8),b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_70fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L70fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70fb8d;}
L70fb72:;
ecx=M16(esi,0);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
eax=M32(eax,16);
{u32 t=eax;CP(0x70fb82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L70fb8d;}
L70fb86:;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70fb72;}
L70fb8d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_70fba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L70fba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70fbcb;}
L70fbaf:;
esp-=4;M32(esp,0)=ebx;
ebx=(ecx+8);
L70fbb3:;
eax=M16(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x70fbbd)g_esp=esp;eax=f_26892eb(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M16(esi,0)=(u16)eax;
esp=esp+0x8u;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70fbb3;}
L70fbca:;
ebx=M32(esp,0);esp+=4;
L70fbcb:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_70fbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70fbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x70fbef)g_esp=esp;eax=f_26892eb(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70fc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L70fc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70fc2b;}
L70fc0f:;
esp-=4;M32(esp,0)=ebx;
ebx=(ecx+8);
L70fc13:;
eax=M16(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x70fc1d)g_esp=esp;eax=f_2689287(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M16(esi,0)=(u16)eax;
esp=esp+0x8u;
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70fc13;}
L70fc2a:;
ebx=M32(esp,0);esp+=4;
L70fc2b:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_70fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x70fc4f)g_esp=esp;eax=f_2689287(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70fc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L70fc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L70fcc0;}
L70fc76:;
edi=M32(ebp,20);
ecx=ecx+0x18u;
M32(esp,12)=ecx;
L70fc80:;
eax=M16(esi,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=ecx;
ecx=(esp+28);
M64(esp,28)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
CP(0x70fc9d)g_esp=esp;eax=f_268922b(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M8(ebp,16);
edi=(edi+1);
edx=M8(esp,32);
esp=esp+0x10u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
ecx=M32(esp,12);
esi=esi+0x2u;
M8(edi-0x1u,0)=(u8)edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L70fc80;}
L70fcc0:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_70fcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L70fcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=(ecx+24);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M64(ebp-0x10u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x70fcf2)g_esp=esp;eax=f_268922b(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M8(ebp-0x8u,0);
esp=esp+0x10u;
ecx=M8(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_70fd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L70fd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
SG(ebx);SG(esi);CP(0x70fd22)g_esp=esp;eax=f_2688dc8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
x0=MV(eax,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
MV(esi,8)=x0;
SG(ebx);CP(0x70fd35)g_esp=esp;eax=f_26891b8(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
x0=MV(eax,0);
MV(esi,24)=x0;
x0=MV(eax,16);
MV(esi,40)=x0;
x0=v_q(M64(eax,32));
M64(esi,56)=v_lo64(x0);
eax=M32(eax,40);
M32(esi,64)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_70fd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L70fd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(eax,16);
if((ca<cb)){goto L70fd72;}
L70fd70:;
eax=M32(eax,0);
L70fd72:;
ecx=M32(ebp,8);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L70fd80;}
L70fd7e:;
ecx=M32(ecx,0);
L70fd80:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x70fd87)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_70fdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L70fdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e87c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
ecx=M32(ebx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fe12;}
L70fde1:;
eax=M32(ecx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,20);CP(0x70fdea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
esi=M32(eax,0);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fdfe;}
L70fdf7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x70fdfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L70fdfe:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fe0e;}
L70fe09:;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x70fe0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L70fe0e:;
M8(ebp-0x4u,0)=0x0u;
L70fe12:;
eax=M32(ebx,12);
M32(edi,12)=eax;
eax=M32(ebx,16);
M32(edi,16)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fe30;}
L70fe2b:;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x70fe30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L70fe30:;
M32(edi,4)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fe3e;}
L70fe37:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,12);CP(0x70fe3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L70fe3e:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70fe50;}
L70fe49:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,16);CP(0x70fe50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L70fe50:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_70fe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L70fe70:;
M32(ecx,0)=0x295fe18u;
eax=ecx;
esp+=8;g_esp=esp;return eax;
}
u32 f_70fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L70fe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
x0=(V){0,0,0,0};
M8(ebp,8)=(u8)eax;
eax=(ecx+24);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
M64(ebp-0xcu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x70feab)g_esp=esp;eax=f_268902f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M16(ebp-0x4u,0);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0xffffu;
if(((i32)fr<0)){ecx=edx;}
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_70fed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L70fed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,48)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x201u;
M32(esi,24)=0x6u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
CP(0x70ff3e)g_esp=esp;eax=f_7101e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x70ff45)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L70ff75;}
L70ff4e:;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0x70ff5c)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(edi,4)=eax;
M32(esi,48)=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L70ff75:;
ecx=(ebp-0x18u);
CP(0x70ff7d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x70ff8b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x70ff8b);
}
u32 f_70ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L70ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e69adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=M32(eax,4);
esi=ecx;
ecx=edx;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
M32(ebp-0x10u,0)=esi;
eax=(ecx+1);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M32(ebp,12)=eax;

L70fff0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L70fff0;}
L70fff7:;
ecx=ecx-M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x28u);
CP(0x710004)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x710018)g_esp=esp;eax=f_719500(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L710051;}
L710027:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L710041;}
L710034:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){SG(ebx);SG(edi);g_esp=esp;eax=f_71006c(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;}
L710041:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x71004e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L710051:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x2949024u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}

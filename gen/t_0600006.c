#include "web.h"
u32 f_606060(u32,u32);
u32 f_6f8200(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_736220(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_7390a0(u32,u32);
u32 f_7eff50(u32,u32);
u32 f_7effd0(u32,u32);
u32 f_7f0460(u32,u32);
u32 f_7f8a20(u32,u32);
u32 f_800630(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_8500e0(u32,u32);
u32 f_850f00(u32,u32);
u32 f_887f20(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_8ae940(u32,u32);
u32 f_914830(u32,u32);
u32 f_989330(u32,u32);
u32 f_989420(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_c74fc0(u32,u32);
u32 f_c74fd0(u32,u32);
u32 f_c74fe0(u32,u32);
u32 f_c74ff0(u32,u32);
u32 f_cd83d0(u32,u32);
u32 f_d0e810(u32,u32);
u32 f_d0e820(u32,u32);
u32 f_d82080(u32,u32);
u32 f_d82090(u32,u32);
u32 f_d820a0(u32,u32);
u32 f_e683e0(u32,u32);
u32 f_ff63b0(u32,u32);
u32 f_1171750(u32,u32);
u32 f_11718e0(u32,u32);
u32 f_122de80(u32,u32);
u32 f_1310d10(u32,u32);
u32 f_1449d60(u32,u32);
u32 f_144a230(u32,u32);
u32 f_144a2d0(u32,u32);
u32 f_144a4a0(u32,u32);
u32 f_144c1f0(u32,u32);
u32 f_144c520(u32,u32);
u32 f_144c750(u32,u32);
u32 f_144c980(u32,u32);
u32 f_144cbb0(u32,u32);
u32 f_144cde0(u32,u32);
u32 f_144d010(u32,u32);
u32 f_144d240(u32,u32);
u32 f_144dc90(u32,u32);
u32 f_144e090(u32,u32);
u32 f_144e130(u32,u32);
u32 f_144e1d0(u32,u32);
u32 f_144e270(u32,u32);
u32 f_144e4e0(u32,u32);
u32 f_144e5d0(u32,u32);
u32 f_144fdc0(u32,u32);
u32 f_1450370(u32,u32);
u32 f_14504a0(u32,u32);
u32 f_1450540(u32,u32);
u32 f_1450910(u32,u32);
u32 f_1451700(u32,u32);
u32 f_1451a60(u32,u32);
u32 f_1451b90(u32,u32);
u32 f_1451c30(u32,u32);
u32 f_1451cd0(u32,u32);
u32 f_1453230(u32,u32);
u32 f_1453560(u32,u32);
u32 f_1453c00(u32,u32);
u32 f_1453f20(u32,u32);
u32 f_1454cd0(u32,u32);
u32 f_1454dc0(u32,u32);
u32 f_1454ee0(u32,u32);
u32 f_1455000(u32,u32);
u32 f_1455770(u32,u32);
u32 f_1455810(u32,u32);
u32 f_14568f0(u32,u32);
u32 f_1456d70(u32,u32);
u32 f_1456fb0(u32,u32);
u32 f_1457380(u32,u32);
u32 f_1457420(u32,u32);
u32 f_1458130(u32,u32);
u32 f_1458350(u32,u32);
u32 f_1458820(u32,u32);
u32 f_1458c30(u32,u32);
u32 f_1458f20(u32,u32);
u32 f_14594b0(u32,u32);
u32 f_14597a0(u32,u32);
u32 f_1459fc0(u32,u32);
u32 f_145a2b0(u32,u32);
u32 f_145a350(u32,u32);
u32 f_145a920(u32,u32);
u32 f_145ac10(u32,u32);
u32 f_145b540(u32,u32);
u32 f_145bc20(u32,u32);
u32 f_14649d0(u32,u32);
u32 f_1464ef0(u32,u32);
u32 f_189c6b0(u32,u32);
u32 f_189cee0(u32,u32);
u32 f_1a5e0f0(u32,u32);
u32 f_1a5e270(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1a5fe20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_600006(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L600006:;
ecx=(ebp-0x20u);
CP(0x60000e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60001c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60001c);
}
u32 f_600020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dc948u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449730u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449760u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376a1acu;
esp-=4;M32(esp,0)=0x3870290u;
MV(eax,0)=x0;
CP(0x600077)g_esp=esp;eax=f_144a230(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28817a0u;
CP(0x600081)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L600090:;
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
esp-=4;M32(esp,0)=0x279ace9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x6000de)g_esp=esp;eax=f_144a2d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x6000e5)g_esp=esp;eax=f_1449d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376a1acu;
esp-=4;M32(esp,0)=0x387029cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dc97cu;
SG(ebx);CP(0x60010d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dc9acu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dc97cu,0)=0x3870788u;
SG(ebx);CP(0x60012b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6001e6;}
L600136:;
M32(eax,0)=0x38705e8u;
M32(eax,8)=0x1449cf0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1449d00u;
M32(eax,20)=0x0u;
M32(0x40dc9b0u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x600166)g_esp=esp;eax=f_144a2d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40dc9b4u,0)=eax;
eax=M32(0x40dc97cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600187;}
L60017a:;
ecx=M32(0x40dc9b0u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L60018c;
L600187:;
ecx=0x40dc97cu;
L60018c:;
{u32 t=eax;CP(0x60018e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L600199;}
L600192:;
{u32 t=(0x40dc99cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L600199:;
eax=M32(0x40dc97cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6001b5;}
L6001a8:;
ecx=M32(0x40dc9b0u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6001ba;
L6001b5:;
ecx=0x40dc97cu;
L6001ba:;
{u32 t=eax;CP(0x6001bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6001c7;}
L6001c0:;
{u32 t=(0x40dc99cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6001c7:;
esp-=4;M32(esp,0)=0x28817c0u;
CP(0x6001d1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6001e6:;
ecx=(ebp-0x20u);
CP(0x6001ee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x6001fc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6001fc);
}
u32 f_600200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L600200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60022d)g_esp=esp;eax=f_1449d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60024c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6002a9;}
L600253:;
esp-=4;M32(esp,0)=0x376a1acu;
esp-=4;M32(esp,0)=0x387057cu;
M32(eax,0)=0x3870604u;
ecx=0x40dc9b8u;
M32(eax,8)=0x122e540u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1449d30u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60028c)g_esp=esp;eax=f_ff63b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28817e0u;
M32(0x40dc9b8u,0)=0x3870740u;
CP(0x6002a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6002a9:;
ecx=(esp+40);
CP(0x6002b2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6002c1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6002c1);
}
u32 f_6002d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6002d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dc9ecu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449cb0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449ce0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38704e4u;
esp-=4;M32(esp,0)=0x3870590u;
MV(eax,0)=x0;
CP(0x600327)g_esp=esp;eax=f_144a230(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881800u;
CP(0x600331)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dca20u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449c70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449ca0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38704e4u;
esp-=4;M32(esp,0)=0x38705acu;
MV(eax,0)=x0;
CP(0x600397)g_esp=esp;eax=f_144a230(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881820u;
CP(0x6003a1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6003b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6003b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dca54u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14497b0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449c60u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38704e4u;
esp-=4;M32(esp,0)=0x38705b8u;
MV(eax,0)=x0;
CP(0x600407)g_esp=esp;eax=f_144a230(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881840u;
CP(0x600411)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L600420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40dca88u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1449770u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14497a0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38704e4u;
esp-=4;M32(esp,0)=0x3870554u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1cu;
CP(0x600467)g_esp=esp;eax=f_144a230(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881860u;
CP(0x600471)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L600480:;
M32(0x3ef68d0u,0)=0x144a000u;
esp+=4;g_esp=esp;return eax;
}
u32 f_600490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L600490:;
CP(0x600495)g_esp=esp;eax=f_1449d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3ef68b0u,0)=eax;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6004a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6004a0:;
g_esp=esp;eax=f_1449d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6004b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6004b0:;
g_esp=esp;eax=f_144a4a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6004c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6004c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bd68u,0)=eax;
M32(0x41e4980u,0)=0x3d0bd64u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6004e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6004e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bd78u,0)=eax;
M32(0x41e4980u,0)=0x3d0bd74u;
esp+=4;g_esp=esp;return eax;
}
u32 f_600500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L600500:;
eax=M32(0x41e4980u,0);
M32(0x3d0bd80u,0)=eax;
M32(0x41e4980u,0)=0x3d0bd7cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_600520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L600520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60054d)g_esp=esp;eax=f_144c1f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60056c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6005c9;}
L600573:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x37966acu;
M32(eax,0)=0x38711d4u;
ecx=0x40dcabcu;
M32(eax,8)=0xbbb180u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b8c0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6005ac)g_esp=esp;eax=f_989420(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2881930u;
M32(0x40dcabcu,0)=0x38713e8u;
CP(0x6005c0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6005c9:;
ecx=(esp+40);
CP(0x6005d2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6005e1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6005e1);
}
u32 f_6005f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6005f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60061d)g_esp=esp;eax=f_144c1f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60063c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L600692;}
L600643:;
esp=esp-0x8u;
M32(eax,0)=0x38711f0u;
M32(eax,8)=0x1380b00u;
ecx=0x40dcaf0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b930u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x600675)g_esp=esp;eax=f_144e5d0(ecx,edx);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881950u;
M32(0x40dcaf0u,0)=0x38713a0u;
CP(0x600689)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L600692:;
ecx=(esp+40);
CP(0x60069b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6006aa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6006aa);
}
u32 f_6006b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6006b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dcb24u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b980u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x883b70u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3843ed0u;
CP(0x600703)g_esp=esp;eax=f_144e090(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881970u;
CP(0x60070d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dcb58u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b9c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x13200e0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x37754bcu;
CP(0x600773)g_esp=esp;eax=f_144e090(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881990u;
CP(0x60077d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dcb8cu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144ba00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x883ae0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3870c9cu;
CP(0x6007e3)g_esp=esp;eax=f_144e090(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28819b0u;
CP(0x6007ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b1a0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79000u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x377dc9cu;
ecx=0x40dcbc0u;
MV(eax,0)=x0;
CP(0x600856)g_esp=esp;eax=f_144e130(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28819d0u;
CP(0x600860)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L600870:;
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
esp-=4;M32(esp,0)=0x279af69u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x6008be)g_esp=esp;eax=f_144cde0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x6008c5)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3870cb0u;
esp-=4;M32(esp,0)=0x3870ec8u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dcbf4u;
SG(ebx);CP(0x6008ed)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dcc24u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dcbf4u,0)=0x3871430u;
SG(ebx);CP(0x60090b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6009c6;}
L600916:;
M32(eax,0)=0x3871180u;
M32(eax,8)=0xab1ed0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b1d0u;
M32(eax,20)=0x0u;
M32(0x40dcc28u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x600946)g_esp=esp;eax=f_144cde0(0,edx);esp+=4;edx=RG(edx);
M32(0x40dcc2cu,0)=eax;
eax=M32(0x40dcbf4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600967;}
L60095a:;
ecx=M32(0x40dcc28u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L60096c;
L600967:;
ecx=0x40dcbf4u;
L60096c:;
{u32 t=eax;CP(0x60096e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L600979;}
L600972:;
{u32 t=(0x40dcc14u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L600979:;
eax=M32(0x40dcbf4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600995;}
L600988:;
ecx=M32(0x40dcc28u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L60099a;
L600995:;
ecx=0x40dcbf4u;
L60099a:;
{u32 t=eax;CP(0x60099c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6009a7;}
L6009a0:;
{u32 t=(0x40dcc14u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6009a7:;
esp-=4;M32(esp,0)=0x28819f0u;
CP(0x6009b1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6009c6:;
ecx=(ebp-0x20u);
CP(0x6009ce)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x6009dc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6009dc);
}
u32 f_6009e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6009e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b200u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd790d0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870cb0u;
esp-=4;M32(esp,0)=0x3870ed8u;
ecx=0x40dcc30u;
MV(eax,0)=x0;
CP(0x600a36)g_esp=esp;eax=f_144e1d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881a10u;
CP(0x600a40)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L600a50:;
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
esp-=4;M32(esp,0)=0x279af99u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x600a9e)g_esp=esp;eax=f_144d010(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x600aa5)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3870cb0u;
esp-=4;M32(esp,0)=0x3870eecu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dcc64u;
SG(ebx);CP(0x600acd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dcc94u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dcc64u,0)=0x3871570u;
SG(ebx);CP(0x600aeb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L600ba6;}
L600af6:;
M32(eax,0)=0x38711b8u;
M32(eax,8)=0xd790c0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b250u;
M32(eax,20)=0x0u;
M32(0x40dcc98u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x600b26)g_esp=esp;eax=f_144d010(0,edx);esp+=4;edx=RG(edx);
M32(0x40dcc9cu,0)=eax;
eax=M32(0x40dcc64u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600b47;}
L600b3a:;
ecx=M32(0x40dcc98u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L600b4c;
L600b47:;
ecx=0x40dcc64u;
L600b4c:;
{u32 t=eax;CP(0x600b4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L600b59;}
L600b52:;
{u32 t=(0x40dcc84u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L600b59:;
eax=M32(0x40dcc64u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600b75;}
L600b68:;
ecx=M32(0x40dcc98u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L600b7a;
L600b75:;
ecx=0x40dcc64u;
L600b7a:;
{u32 t=eax;CP(0x600b7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L600b87;}
L600b80:;
{u32 t=(0x40dcc84u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L600b87:;
esp-=4;M32(esp,0)=0x2881a30u;
CP(0x600b91)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L600ba6:;
ecx=(ebp-0x20u);
CP(0x600bae)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x600bbc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x600bbc);
}
u32 f_600bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b280u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa921a0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870cb0u;
esp-=4;M32(esp,0)=0x3870efcu;
ecx=0x40dcca0u;
MV(eax,0)=x0;
CP(0x600c16)g_esp=esp;eax=f_144e130(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881a50u;
CP(0x600c20)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L600c30:;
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
esp-=4;M32(esp,0)=0x279afc9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x600c7e)g_esp=esp;eax=f_144cbb0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x600c85)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x3870cb0u;
esp-=4;M32(esp,0)=0x3870e74u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dccd4u;
SG(ebx);CP(0x600cad)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dcd04u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dccd4u,0)=0x3871518u;
SG(ebx);CP(0x600ccb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L600d86;}
L600cd6:;
M32(eax,0)=0x3871110u;
M32(eax,8)=0xd790e0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b2b0u;
M32(eax,20)=0x0u;
M32(0x40dcd08u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x600d06)g_esp=esp;eax=f_144cbb0(0,edx);esp+=4;edx=RG(edx);
M32(0x40dcd0cu,0)=eax;
eax=M32(0x40dccd4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600d27;}
L600d1a:;
ecx=M32(0x40dcd08u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L600d2c;
L600d27:;
ecx=0x40dccd4u;
L600d2c:;
{u32 t=eax;CP(0x600d2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L600d39;}
L600d32:;
{u32 t=(0x40dccf4u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L600d39:;
eax=M32(0x40dccd4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L600d55;}
L600d48:;
ecx=M32(0x40dcd08u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L600d5a;
L600d55:;
ecx=0x40dccd4u;
L600d5a:;
{u32 t=eax;CP(0x600d5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L600d67;}
L600d60:;
{u32 t=(0x40dccf4u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L600d67:;
esp-=4;M32(esp,0)=0x2881a70u;
CP(0x600d71)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L600d86:;
ecx=(ebp-0x20u);
CP(0x600d8e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x600d9c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x600d9c);
}
u32 f_600da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L600da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x600dcd)g_esp=esp;eax=f_144c1f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x600dec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L600e49;}
L600df3:;
esp-=4;M32(esp,0)=0x3870cb0u;
esp-=4;M32(esp,0)=0x3870e90u;
M32(eax,0)=0x387112cu;
ecx=0x40dcd10u;
M32(eax,8)=0x144b450u;
M32(eax,12)=0x0u;
M32(eax,16)=0x6e2e60u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x600e2c)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2881a90u;
M32(0x40dcd10u,0)=0x38714d0u;
CP(0x600e40)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L600e49:;
ecx=(esp+40);
CP(0x600e52)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x600e61)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x600e61);
}
u32 f_600e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b510u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8d8960u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870ea8u;
ecx=0x40dcd44u;
MV(eax,0)=x0;
CP(0x600ec6)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881ab0u;
CP(0x600ed0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b590u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f090u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870eb8u;
ecx=0x40dcd78u;
MV(eax,0)=x0;
CP(0x600f36)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881ad0u;
CP(0x600f40)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b550u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79010u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x386c468u;
ecx=0x40dcdacu;
MV(eax,0)=x0;
CP(0x600fa6)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881af0u;
CP(0x600fb0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_600fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L600fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b5d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f0a0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x37efc30u;
ecx=0x40dcde0u;
MV(eax,0)=x0;
CP(0x601016)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881b10u;
CP(0x601020)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b610u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79020u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x379cc98u;
ecx=0x40dce14u;
MV(eax,0)=x0;
CP(0x601086)g_esp=esp;eax=f_144e1d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881b30u;
CP(0x601090)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6010a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6010a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6010cd)g_esp=esp;eax=f_144c1f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6010ec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L601149;}
L6010f3:;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3870e40u;
M32(eax,0)=0x38710a0u;
ecx=0x40dce48u;
M32(eax,8)=0xd79030u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b6a0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60112c)g_esp=esp;eax=f_122de80(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2881b50u;
M32(0x40dce48u,0)=0x38716b0u;
CP(0x601140)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L601149:;
ecx=(esp+40);
CP(0x601152)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x601161)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x601161);
}
u32 f_601170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M32(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x15u;
M8(esp,16)=0x1u;
M32(esp,20)=0x40dce48u;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b660u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1226ed0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3870e4cu;
ecx=0x40dce7cu;
MV(eax,0)=x0;
CP(0x6011c6)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881b70u;
CP(0x6011d0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6011e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6011e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b6f0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79050u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3775ac8u;
ecx=0x40dceb0u;
MV(eax,0)=x0;
CP(0x601236)g_esp=esp;eax=f_144e1d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881b90u;
CP(0x601240)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b740u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79060u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3870e5cu;
ecx=0x40dcee4u;
MV(eax,0)=x0;
CP(0x6012a6)g_esp=esp;eax=f_144e1d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881bb0u;
CP(0x6012b0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6012c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6012c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b790u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79070u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3870e68u;
ecx=0x40dcf18u;
MV(eax,0)=x0;
CP(0x601316)g_esp=esp;eax=f_144e1d0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881bd0u;
CP(0x601320)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L601330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60135d)g_esp=esp;eax=f_144c1f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60137c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6013d9;}
L601383:;
esp-=4;M32(esp,0)=0x3870e14u;
esp-=4;M32(esp,0)=0x3870e1cu;
M32(eax,0)=0x38710bcu;
ecx=0x40dcf4cu;
M32(eax,8)=0x88bae0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144b7e0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6013bc)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2881bf0u;
M32(0x40dcf4cu,0)=0x3871668u;
CP(0x6013d0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6013d9:;
ecx=(esp+40);
CP(0x6013e2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6013f1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6013f1);
}
u32 f_601400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b840u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa92280u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870e2cu;
ecx=0x40dcf80u;
MV(eax,0)=x0;
CP(0x601456)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881c10u;
CP(0x601460)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144b880u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd79080u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3830400u;
esp-=4;M32(esp,0)=0x3870e34u;
ecx=0x40dcfb4u;
MV(eax,0)=x0;
CP(0x6014c6)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881c30u;
CP(0x6014d0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6014e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6014e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144ba40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa92290u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3830400u;
esp-=4;M32(esp,0)=0x3870dccu;
ecx=0x40dcfe8u;
MV(eax,0)=x0;
CP(0x601536)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881c50u;
CP(0x601540)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144ba70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa921d0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3830400u;
esp-=4;M32(esp,0)=0x37acb78u;
ecx=0x40dd01cu;
MV(eax,0)=x0;
CP(0x6015a6)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881c70u;
CP(0x6015b0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6015c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6015c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144bb70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8d8ac0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3830400u;
esp-=4;M32(esp,0)=0x3870de0u;
ecx=0x40dd050u;
MV(eax,0)=x0;
CP(0x601616)g_esp=esp;eax=f_144e130(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881c90u;
CP(0x601620)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L601630:;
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
esp-=4;M32(esp,0)=0x279aff9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x60167e)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x601685)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3870df0u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd084u;
SG(ebx);CP(0x6016ad)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd0b4u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd084u,0)=0x3871610u;
SG(ebx);CP(0x6016cb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L601786;}
L6016d6:;
M32(eax,0)=0x38710d8u;
M32(eax,8)=0xd790f0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144bba0u;
M32(eax,20)=0x0u;
M32(0x40dd0b8u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x601706)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd0bcu,0)=eax;
eax=M32(0x40dd084u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601727;}
L60171a:;
ecx=M32(0x40dd0b8u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L60172c;
L601727:;
ecx=0x40dd084u;
L60172c:;
{u32 t=eax;CP(0x60172e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601739;}
L601732:;
{u32 t=(0x40dd0a4u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L601739:;
eax=M32(0x40dd084u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601755;}
L601748:;
ecx=M32(0x40dd0b8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L60175a;
L601755:;
ecx=0x40dd084u;
L60175a:;
{u32 t=eax;CP(0x60175c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601767;}
L601760:;
{u32 t=(0x40dd0a4u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L601767:;
esp-=4;M32(esp,0)=0x2881cb0u;
CP(0x601771)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L601786:;
ecx=(ebp-0x20u);
CP(0x60178e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60179c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60179c);
}
u32 f_6017a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6017a0:;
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
esp-=4;M32(esp,0)=0x279b029u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x6017ee)g_esp=esp;eax=f_144d240(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x6017f5)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378bb1cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd0c0u;
SG(ebx);CP(0x60181d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd0f0u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd0c0u,0)=0x3871848u;
SG(ebx);CP(0x60183b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6018f6;}
L601846:;
M32(eax,0)=0x38710f4u;
M32(eax,8)=0xd79100u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144bbd0u;
M32(eax,20)=0x0u;
M32(0x40dd0f4u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x601876)g_esp=esp;eax=f_144d240(0,edx);esp+=4;edx=RG(edx);
M32(0x40dd0f8u,0)=eax;
eax=M32(0x40dd0c0u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601897;}
L60188a:;
ecx=M32(0x40dd0f4u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L60189c;
L601897:;
ecx=0x40dd0c0u;
L60189c:;
{u32 t=eax;CP(0x60189e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6018a9;}
L6018a2:;
{u32 t=(0x40dd0e0u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6018a9:;
eax=M32(0x40dd0c0u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6018c5;}
L6018b8:;
ecx=M32(0x40dd0f4u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6018ca;
L6018c5:;
ecx=0x40dd0c0u;
L6018ca:;
{u32 t=eax;CP(0x6018cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6018d7;}
L6018d0:;
{u32 t=(0x40dd0e0u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6018d7:;
esp-=4;M32(esp,0)=0x2881cd0u;
CP(0x6018e1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6018f6:;
ecx=(ebp-0x20u);
CP(0x6018fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60190c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60190c);
}
u32 f_601910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L601910:;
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
esp-=4;M32(esp,0)=0x279b059u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x60195e)g_esp=esp;eax=f_144c980(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x601965)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3870e04u;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd0fcu;
SG(ebx);CP(0x60198d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd12cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd0fcu,0)=0x38717f0u;
SG(ebx);CP(0x6019ab)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L601a66;}
L6019b6:;
M32(eax,0)=0x3871304u;
M32(eax,8)=0xd79090u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144baa0u;
M32(eax,20)=0x0u;
M32(0x40dd130u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6019e6)g_esp=esp;eax=f_144c980(0,edx);esp+=4;edx=RG(edx);
M32(0x40dd134u,0)=eax;
eax=M32(0x40dd0fcu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601a07;}
L6019fa:;
ecx=M32(0x40dd130u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L601a0c;
L601a07:;
ecx=0x40dd0fcu;
L601a0c:;
{u32 t=eax;CP(0x601a0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601a19;}
L601a12:;
{u32 t=(0x40dd11cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L601a19:;
eax=M32(0x40dd0fcu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601a35;}
L601a28:;
ecx=M32(0x40dd130u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L601a3a;
L601a35:;
ecx=0x40dd0fcu;
L601a3a:;
{u32 t=eax;CP(0x601a3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601a47;}
L601a40:;
{u32 t=(0x40dd11cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L601a47:;
esp-=4;M32(esp,0)=0x2881cf0u;
CP(0x601a51)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L601a66:;
ecx=(ebp-0x20u);
CP(0x601a6e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x601a7c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x601a7c);
}
u32 f_601a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L601a80:;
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
esp-=4;M32(esp,0)=0x279b089u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x601ace)g_esp=esp;eax=f_144c750(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x601ad5)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3870e04u;
esp-=4;M32(esp,0)=0x3870d94u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd138u;
SG(ebx);CP(0x601afd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd168u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd138u,0)=0x3871798u;
SG(ebx);CP(0x601b1b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L601bd6;}
L601b26:;
M32(eax,0)=0x3871320u;
M32(eax,8)=0xd790a0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144bad0u;
M32(eax,20)=0x0u;
M32(0x40dd16cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x601b56)g_esp=esp;eax=f_144c750(0,edx);esp+=4;edx=RG(edx);
M32(0x40dd170u,0)=eax;
eax=M32(0x40dd138u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601b77;}
L601b6a:;
ecx=M32(0x40dd16cu,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L601b7c;
L601b77:;
ecx=0x40dd138u;
L601b7c:;
{u32 t=eax;CP(0x601b7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601b89;}
L601b82:;
{u32 t=(0x40dd158u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L601b89:;
eax=M32(0x40dd138u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601ba5;}
L601b98:;
ecx=M32(0x40dd16cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L601baa;
L601ba5:;
ecx=0x40dd138u;
L601baa:;
{u32 t=eax;CP(0x601bac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601bb7;}
L601bb0:;
{u32 t=(0x40dd158u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L601bb7:;
esp-=4;M32(esp,0)=0x2881d10u;
CP(0x601bc1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L601bd6:;
ecx=(ebp-0x20u);
CP(0x601bde)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x601bec)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x601bec);
}
u32 f_601bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L601bf0:;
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
esp-=4;M32(esp,0)=0x279b0b9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x601c3e)g_esp=esp;eax=f_144c520(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x601c45)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3870e04u;
esp-=4;M32(esp,0)=0x3870da0u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd174u;
SG(ebx);CP(0x601c6d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd1a4u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd174u,0)=0x3871740u;
SG(ebx);CP(0x601c8b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L601d46;}
L601c96:;
M32(eax,0)=0x387133cu;
M32(eax,8)=0xd26550u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144bb00u;
M32(eax,20)=0x0u;
M32(0x40dd1a8u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x601cc6)g_esp=esp;eax=f_144c520(0,edx);esp+=4;edx=RG(edx);
M32(0x40dd1acu,0)=eax;
eax=M32(0x40dd174u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601ce7;}
L601cda:;
ecx=M32(0x40dd1a8u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L601cec;
L601ce7:;
ecx=0x40dd174u;
L601cec:;
{u32 t=eax;CP(0x601cee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601cf9;}
L601cf2:;
{u32 t=(0x40dd194u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L601cf9:;
eax=M32(0x40dd174u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L601d15;}
L601d08:;
ecx=M32(0x40dd1a8u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L601d1a;
L601d15:;
ecx=0x40dd174u;
L601d1a:;
{u32 t=eax;CP(0x601d1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L601d27;}
L601d20:;
{u32 t=(0x40dd194u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L601d27:;
esp-=4;M32(esp,0)=0x2881d30u;
CP(0x601d31)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L601d46:;
ecx=(ebp-0x20u);
CP(0x601d4e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x601d5c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x601d5c);
}
u32 f_601d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L601d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144bb30u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd790b0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870e04u;
esp-=4;M32(esp,0)=0x3870dacu;
ecx=0x40dd1b0u;
MV(eax,0)=x0;
CP(0x601db6)g_esp=esp;eax=f_144e270(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881d50u;
CP(0x601dc0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L601dd0:;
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
esp-=4;M32(esp,0)=0x279b0e9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d5cu;
M32(eax,8)=0x0u;
CP(0x601e2b)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40dd218u;
SG(ebx);CP(0x601e36)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(0x40dd218u,0)=0x3871b10u;
M32(0x40dd258u,0)=0x144bc00u;
M32(0x40dd25cu,0)=0x0u;
SG(ebx);CP(0x601e62)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L601ea5;}
L601e69:;
M32(eax,0)=0x10u;
M32(0x40dd260u,0)=eax;
esp-=4;M32(esp,0)=0x3870dbcu;
ecx=0x40dd218u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x601e87)g_esp=esp;eax=f_144dc90(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881d70u;
CP(0x601e91)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L601ea5:;
ecx=(ebp-0x28u);
CP(0x601ead)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x601ebb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x601ebb);
}
u32 f_601ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L601ec0:;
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
esp-=4;M32(esp,0)=0x279b10fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789f84u;
M32(eax,8)=0x0u;
CP(0x601f1b)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40dd268u;
SG(ebx);CP(0x601f26)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40dd268u,0)=0x3871ab8u;
M32(0x40dd2a8u,0)=0x144bd20u;
M32(0x40dd2acu,0)=0x0u;
SG(ebx);CP(0x601f50)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd288u;
CP(0x601f5d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2881de0u;
CP(0x601f67)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_601f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L601f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279b142u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=esi;
esp=esp-0xcu;
M8(ebp-0x2cu,0)=0x0u;
eax=esp;
M32(ebp-0x28u,0)=0x0u;
x0=v_q(M64(ebp-0x2cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d64u;
M32(eax,8)=0x0u;
CP(0x601fc8)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40dd2b0u;
SG(ebx);CP(0x601fd3)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd2e8u,0)=0x68u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40dd2b0u,0)=0x3871a38u;
SG(ebx);CP(0x601ff3)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd2d0u;
CP(0x602000)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L60200e;}
L602009:;
SG(ebx);CP(0x60200e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L60200e:;
esp-=4;M32(esp,0)=0x3870dbcu;
ecx=eax;
SG(ebx);CP(0x60201a)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=eax;
SG(ebx);CP(0x602021)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=0x0u;
SG(ebx);CP(0x602033)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x70u,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x80u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x602052)g_esp=esp;eax=f_7effd0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd2d0u;
CP(0x60205d)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6020a5;}
L602064:;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x60206d)g_esp=esp;eax=f_7f8a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x602090)g_esp=esp;eax=f_7f0460(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
L6020a5:;
esp-=4;M32(esp,0)=0x7ef8f0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x54u;
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6020bb)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2881e10u;
M32(0x40dd2b0u,0)=0x3871ac8u;
M32(0x40dd2ecu,0)=0x0u;
M32(0x40dd2f0u,0)=0x0u;
CP(0x6020e3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L602100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279b15fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x28u,0)=0x0u;
eax=esp;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x28u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d74u;
M32(eax,8)=0x0u;
CP(0x602149)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40dd330u;
SG(ebx);CP(0x602154)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd368u,0)=0x70u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40dd330u,0)=0x3871a5cu;
SG(ebx);CP(0x602174)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd350u;
CP(0x602181)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd350u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
CP(0x6021a4)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L602218;}
L6021ab:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L6021dc;}
L6021b2:;
esi=esi+0x10u;
L6021b5:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6021cb;}
L6021bf:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x6021c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6021cb:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6021b5;}
L6021d9:;
esi=M32(ebp-0x18u,0);
L6021dc:;
ecx=M32(ebp-0x10u,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L60220b;}
L6021fe:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L602253;}
L60220b:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x602215)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L602218:;
esp-=4;M32(esp,0)=0x2881e30u;
M32(0x40dd330u,0)=0x3871aecu;
M32(0x40dd36cu,0)=0x0u;
M32(0x40dd370u,0)=0x0u;
CP(0x602240)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L602253:;
SG(ebx);SG(edi);CP(0x602258)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x602258);
}
u32 f_602260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602260:;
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
esp-=4;M32(esp,0)=0x279b189u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d18u;
M32(eax,8)=0x0u;
CP(0x6022bb)g_esp=esp;eax=f_c74fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40dd3a8u;
SG(ebx);CP(0x6022c6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40dd3a8u,0)=0x3871b10u;
M32(0x40dd3e8u,0)=0x144be00u;
M32(0x40dd3ecu,0)=0x0u;
M32(0x40dd3f0u,0)=0x0u;
esp-=4;M32(esp,0)=0x3870d88u;
ecx=0x40dd3a8u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x602308)g_esp=esp;eax=f_144dc90(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x2881e50u;
CP(0x602312)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602330:;
g_esp=esp;eax=f_144c1f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602340:;
SG(ebx);g_esp=esp;eax=f_144d240(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602350:;
SG(ebx);g_esp=esp;eax=f_144d240(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602360:;
SG(ebx);g_esp=esp;eax=f_144d010(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602370:;
SG(ebx);g_esp=esp;eax=f_144d010(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602380:;
SG(ebx);g_esp=esp;eax=f_144cde0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602390:;
SG(ebx);g_esp=esp;eax=f_144cde0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6023a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6023a0:;
SG(ebx);g_esp=esp;eax=f_144cbb0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6023b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6023b0:;
SG(ebx);g_esp=esp;eax=f_144cbb0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6023c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6023c0:;
SG(ebx);g_esp=esp;eax=f_144c980(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6023d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6023d0:;
SG(ebx);g_esp=esp;eax=f_144c980(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6023e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6023e0:;
SG(ebx);g_esp=esp;eax=f_144c520(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6023f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6023f0:;
SG(ebx);g_esp=esp;eax=f_144c520(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602400:;
SG(ebx);g_esp=esp;eax=f_144c750(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L602410:;
SG(ebx);g_esp=esp;eax=f_144c750(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_602420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L602420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60244d)g_esp=esp;eax=f_144fdc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60246c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6024c9;}
L602473:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x37966acu;
M32(eax,0)=0x3871eccu;
ecx=0x40dd1e4u;
M32(eax,8)=0x883b70u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144f710u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6024ac)g_esp=esp;eax=f_989420(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882020u;
M32(0x40dd1e4u,0)=0x387205cu;
CP(0x6024c0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6024c9:;
ecx=(esp+40);
CP(0x6024d2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6024e1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6024e1);
}
u32 f_6024f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6024f0:;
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
esp-=4;M32(esp,0)=0x279b3f9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x60253e)g_esp=esp;eax=f_1450910(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x602545)g_esp=esp;eax=f_c74fd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3871dd4u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd2f4u;
SG(ebx);CP(0x60256d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd324u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd2f4u,0)=0x3872004u;
SG(ebx);CP(0x60258b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L602646;}
L602596:;
M32(eax,0)=0x3871e5cu;
M32(eax,8)=0x9ea3d0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144f8d0u;
M32(eax,20)=0x0u;
M32(0x40dd328u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6025c6)g_esp=esp;eax=f_1450910(0,edx);esp+=4;edx=RG(edx);
M32(0x40dd32cu,0)=eax;
eax=M32(0x40dd2f4u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6025e7;}
L6025da:;
ecx=M32(0x40dd328u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6025ec;
L6025e7:;
ecx=0x40dd2f4u;
L6025ec:;
{u32 t=eax;CP(0x6025ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6025f9;}
L6025f2:;
{u32 t=(0x40dd314u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6025f9:;
eax=M32(0x40dd2f4u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L602615;}
L602608:;
ecx=M32(0x40dd328u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L60261a;
L602615:;
ecx=0x40dd2f4u;
L60261a:;
{u32 t=eax;CP(0x60261c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L602627;}
L602620:;
{u32 t=(0x40dd314u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L602627:;
esp-=4;M32(esp,0)=0x2882040u;
CP(0x602631)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L602646:;
ecx=(ebp-0x20u);
CP(0x60264e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60265c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60265c);
}
u32 f_602660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dd3f8u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa23670u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x378ec24u;
CP(0x6026b3)g_esp=esp;eax=f_1450370(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882060u;
CP(0x6026bd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6026d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6026d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dd430u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f3c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa236c0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x378ec30u;
CP(0x602723)g_esp=esp;eax=f_1450370(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882080u;
CP(0x60272d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f4a0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f030u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=0x3871de0u;
ecx=0x40dd374u;
MV(eax,0)=x0;
CP(0x602796)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28820a0u;
CP(0x6027a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6027b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6027b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f4e0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f040u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=0x3871de8u;
ecx=0x40dd468u;
MV(eax,0)=x0;
CP(0x602806)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28820c0u;
CP(0x602810)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f850u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f050u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=0x3871df0u;
ecx=0x40dd49cu;
MV(eax,0)=x0;
CP(0x602876)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28820e0u;
CP(0x602880)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f890u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f060u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=0x3871da0u;
ecx=0x40dd4d0u;
MV(eax,0)=x0;
CP(0x6028e6)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882100u;
CP(0x6028f0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L602900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60292d)g_esp=esp;eax=f_144fdc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60294c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6029a9;}
L602953:;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=0x3871dacu;
M32(eax,0)=0x3871eb0u;
ecx=0x40dd504u;
M32(eax,8)=0xbfe340u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144f6d0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60298c)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882120u;
M32(0x40dd504u,0)=0x3872220u;
CP(0x6029a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6029a9:;
ecx=(esp+40);
CP(0x6029b2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6029c1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6029c1);
}
u32 f_6029d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6029d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f900u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7b2b0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x386a9acu;
esp-=4;M32(esp,0)=0x3871db8u;
ecx=0x40dd538u;
MV(eax,0)=x0;
CP(0x602a26)g_esp=esp;eax=f_1450540(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882140u;
CP(0x602a30)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f480u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7b280u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x377dc9cu;
ecx=0x40dd56cu;
MV(eax,0)=x0;
CP(0x602a96)g_esp=esp;eax=f_1450540(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882160u;
CP(0x602aa0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L602ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x602add)g_esp=esp;eax=f_144fdc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x602afc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L602b52;}
L602b03:;
esp=esp-0x8u;
M32(eax,0)=0x3871e24u;
M32(eax,8)=0xbbb180u;
ecx=0x40dd5a0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144f520u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x602b35)g_esp=esp;eax=f_144e5d0(ecx,edx);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882180u;
M32(0x40dd5a0u,0)=0x3872190u;
CP(0x602b49)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L602b52:;
ecx=(esp+40);
CP(0x602b5b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x602b6a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x602b6a);
}
u32 f_602b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L602b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x602b9d)g_esp=esp;eax=f_144fdc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x602bbc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L602c19;}
L602bc3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3843ed0u;
M32(eax,0)=0x3871e40u;
ecx=0x40dd5d4u;
M32(eax,8)=0x985450u;
M32(eax,12)=0x0u;
M32(eax,16)=0x144f560u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x602bfc)g_esp=esp;eax=f_144e4e0(ecx,edx);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x28821a0u;
M32(0x40dd5d4u,0)=0x3872148u;
CP(0x602c10)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L602c19:;
ecx=(esp+40);
CP(0x602c22)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x602c31)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x602c31);
}
u32 f_602c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f610u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7b290u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870ea8u;
ecx=0x40dd608u;
MV(eax,0)=x0;
CP(0x602c96)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28821c0u;
CP(0x602ca0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f690u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7b2a0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x386c468u;
ecx=0x40dd63cu;
MV(eax,0)=x0;
CP(0x602d06)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28821e0u;
CP(0x602d10)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f7d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa85930u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3871dc4u;
ecx=0x40dd670u;
MV(eax,0)=x0;
CP(0x602d76)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882200u;
CP(0x602d80)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f810u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f000u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3871d74u;
ecx=0x40dd6a4u;
MV(eax,0)=x0;
CP(0x602de6)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882220u;
CP(0x602df0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f790u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f010u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870e2cu;
ecx=0x40dd6d8u;
MV(eax,0)=x0;
CP(0x602e56)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882240u;
CP(0x602e60)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L602e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x144f650u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8d8960u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870eb8u;
ecx=0x40dd70cu;
MV(eax,0)=x0;
CP(0x602ec6)g_esp=esp;eax=f_14504a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882260u;
CP(0x602ed0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_602ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L602ee0:;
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
esp-=4;M32(esp,0)=0x279b45eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3871d8cu;
M32(eax,8)=0x0u;
CP(0x602f47)g_esp=esp;eax=f_c74fd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40dd740u;
SG(ebx);CP(0x602f52)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(0x40dd740u,0)=0x387227cu;
M32(0x40dd780u,0)=0x144f930u;
M32(0x40dd784u,0)=0x0u;
SG(ebx);CP(0x602f7e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6030ae;}
L602f89:;
M32(eax,0)=0x0u;
M32(0x40dd788u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x602f9d)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd760u;
CP(0x602faa)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40dd788u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L602fe2;}
L602fb4:;
SG(ebx);CP(0x602fb9)g_esp=esp;eax=f_189cee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
x0=v_d(M32(esi,0));
M32(ebp-0x60u,0)=x0[0];
CP(0x602fd1)g_esp=esp;eax=f_8500e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L603009;
L602fe2:;
SG(ebx);CP(0x602fe7)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L603009:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x603011)g_esp=esp;eax=f_189cee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L603021;}
L60301c:;
SG(ebx);CP(0x603021)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L603021:;
esp-=4;M32(esp,0)=0x3871d84u;
ecx=eax;
SG(ebx);CP(0x60302d)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd760u;
CP(0x60303c)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L60306c;}
L603043:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60306c;}
L60305a:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x603066)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L60306c:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L60308e;}
L603077:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60308e;}
L603082:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x60308b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L60308e:;
esp-=4;M32(esp,0)=0x2882280u;
CP(0x603098)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
L6030ae:;
ecx=(ebp-0x20u);
CP(0x6030b6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x6030c4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6030c4);
}
u32 f_6030d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6030d0:;
g_esp=esp;eax=f_144fdc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6030e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6030e0:;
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
esp-=4;M32(esp,0)=0x279b589u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x60312e)g_esp=esp;eax=f_1450910(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x603135)g_esp=esp;eax=f_c74fe0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3871dd4u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dd790u;
SG(ebx);CP(0x60315d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dd7c0u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dd790u,0)=0x3872614u;
SG(ebx);CP(0x60317b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L603236;}
L603186:;
M32(eax,0)=0x3872458u;
M32(eax,8)=0xab1ed0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14512d0u;
M32(eax,20)=0x0u;
M32(0x40dd7c4u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6031b6)g_esp=esp;eax=f_1450910(0,edx);esp+=4;edx=RG(edx);
M32(0x40dd7c8u,0)=eax;
eax=M32(0x40dd790u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6031d7;}
L6031ca:;
ecx=M32(0x40dd7c4u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6031dc;
L6031d7:;
ecx=0x40dd790u;
L6031dc:;
{u32 t=eax;CP(0x6031de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6031e9;}
L6031e2:;
{u32 t=(0x40dd7b0u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6031e9:;
eax=M32(0x40dd790u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L603205;}
L6031f8:;
ecx=M32(0x40dd7c4u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L60320a;
L603205:;
ecx=0x40dd790u;
L60320a:;
{u32 t=eax;CP(0x60320c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L603217;}
L603210:;
{u32 t=(0x40dd7b0u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L603217:;
esp-=4;M32(esp,0)=0x2882390u;
CP(0x603221)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L603236:;
ecx=(ebp-0x20u);
CP(0x60323e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60324c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60324c);
}
u32 f_603250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dd7ccu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1450d00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa236c0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x378ec24u;
CP(0x6032a3)g_esp=esp;eax=f_1451a60(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28823b0u;
CP(0x6032ad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6032c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6032c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dd804u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1450dc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf8be0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x378ec30u;
CP(0x603313)g_esp=esp;eax=f_1451a60(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28823d0u;
CP(0x60331d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1450e80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0c0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x377dc9cu;
ecx=0x40dd83cu;
MV(eax,0)=x0;
CP(0x603386)g_esp=esp;eax=f_1451b90(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28823f0u;
CP(0x603390)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6033a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6033a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1450eb0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3870e68u;
ecx=0x40dd870u;
MV(eax,0)=x0;
CP(0x6033f6)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882410u;
CP(0x603400)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L603410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60343d)g_esp=esp;eax=f_1451700(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60345c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6034b2;}
L603463:;
esp=esp-0x8u;
M32(eax,0)=0x3872404u;
M32(eax,8)=0x985450u;
ecx=0x40dd8a4u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1450f00u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x603495)g_esp=esp;eax=f_144e5d0(ecx,edx);esp+=40;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882430u;
M32(0x40dd8a4u,0)=0x38726b4u;
CP(0x6034a9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6034b2:;
ecx=(esp+40);
CP(0x6034bb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6034ca)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6034ca);
}
u32 f_6034d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6034d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451010u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1380b00u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3843ed0u;
ecx=0x40dd8d8u;
MV(eax,0)=x0;
CP(0x603526)g_esp=esp;eax=f_1451cd0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882450u;
CP(0x603530)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14510c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf8c30u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870ea8u;
ecx=0x40dd90cu;
MV(eax,0)=x0;
CP(0x603596)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882470u;
CP(0x6035a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6035b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6035b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451150u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf8c40u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x386c468u;
ecx=0x40dd940u;
MV(eax,0)=x0;
CP(0x603606)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882490u;
CP(0x603610)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451190u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xc9f940u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x387236cu;
ecx=0x40dd974u;
MV(eax,0)=x0;
CP(0x603676)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28824b0u;
CP(0x603680)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L603690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6036bd)g_esp=esp;eax=f_1451700(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6036dc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L603739;}
L6036e3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x37966acu;
M32(eax,0)=0x387243cu;
ecx=0x40dd9a8u;
M32(eax,8)=0x13200e0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14511d0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60371c)g_esp=esp;eax=f_989420(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28824d0u;
M32(0x40dd9a8u,0)=0x38723a0u;
CP(0x603730)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L603739:;
ecx=(esp+40);
CP(0x603742)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x603751)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x603751);
}
u32 f_603760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451250u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f020u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3871dc4u;
ecx=0x40dd9dcu;
MV(eax,0)=x0;
CP(0x6037b6)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28824f0u;
CP(0x6037c0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6037d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6037d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf8c50u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3871db8u;
ecx=0x40dda10u;
MV(eax,0)=x0;
CP(0x603826)g_esp=esp;eax=f_1451b90(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882510u;
CP(0x603830)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451110u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f040u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3870eb8u;
ecx=0x40dda44u;
MV(eax,0)=x0;
CP(0x603896)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882530u;
CP(0x6038a0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6038b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6038b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451290u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xa7f050u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x3872378u;
ecx=0x40dda78u;
MV(eax,0)=x0;
CP(0x603906)g_esp=esp;eax=f_1451c30(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882550u;
CP(0x603910)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1451330u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe070u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3870ca4u;
esp-=4;M32(esp,0)=0x378c298u;
ecx=0x40ddaacu;
MV(eax,0)=x0;
CP(0x603976)g_esp=esp;eax=f_1451cd0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882570u;
CP(0x603980)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L603990:;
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
esp-=4;M32(esp,0)=0x279b5afu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3789f84u;
M32(eax,8)=0x0u;
CP(0x6039eb)g_esp=esp;eax=f_c74fe0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40ddae0u;
SG(ebx);CP(0x6039f6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40ddae0u,0)=0x38727dcu;
M32(0x40ddb20u,0)=0x14513e0u;
M32(0x40ddb24u,0)=0x0u;
SG(ebx);CP(0x603a20)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40ddb00u;
CP(0x603a2d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882590u;
CP(0x603a37)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L603a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279b5cfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M8(ebp-0x28u,0)=0x0u;
eax=esp;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x28u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d74u;
M32(eax,8)=0x0u;
CP(0x603a99)g_esp=esp;eax=f_c74fe0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40ddb28u;
SG(ebx);CP(0x603aa4)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40ddb60u,0)=0x68u;
M32(ebp-0x4u,0)=0x0u;
M32(0x40ddb28u,0)=0x38724c0u;
SG(ebx);CP(0x603ac4)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40ddb48u;
CP(0x603ad1)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40ddb48u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
CP(0x603af4)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L603b68;}
L603afb:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L603b2c;}
L603b02:;
esi=esi+0x10u;
L603b05:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L603b1b;}
L603b0f:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x603b18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L603b1b:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L603b05;}
L603b29:;
esi=M32(ebp-0x18u,0);
L603b2c:;
ecx=M32(ebp-0x10u,0);
eax=0x30c30c31u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L603b5b;}
L603b4e:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L603ba3;}
L603b5b:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x603b65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L603b68:;
esp-=4;M32(esp,0)=0x28825c0u;
M32(0x40ddb28u,0)=0x38727a4u;
M32(0x40ddb64u,0)=0x0u;
M32(0x40ddb68u,0)=0x0u;
CP(0x603b90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L603ba3:;
SG(ebx);SG(edi);CP(0x603ba8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x603ba8);
}
u32 f_603bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L603bb0:;
g_esp=esp;eax=f_1451700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_603bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L603bc0:;
SG(ebx);g_esp=esp;eax=f_1450910(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_603bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L603bd0:;
SG(ebx);g_esp=esp;eax=f_1450910(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_603be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L603be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x40ddb6cu;
SG(ebx);CP(0x603ddd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x603df9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2882660u;
CP(0x603e03)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L603e20:;
eax=0;
L603e22:;
ecx=(eax+1);
M32(eax*4+0x41dc610u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L603e22;}
L603e33:;
esp+=4;g_esp=esp;return eax;
}
u32 f_603e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddb78u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1452540u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcf8c30u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x38728c4u;
CP(0x603e93)g_esp=esp;eax=f_1453f20(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882670u;
CP(0x603e9d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddbacu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14524d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd77140u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3870e34u;
CP(0x603f03)g_esp=esp;eax=f_1453f20(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882690u;
CP(0x603f0d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L603f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddbe0u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1452580u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xc9f940u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3872984u;
CP(0x603f73)g_esp=esp;eax=f_1453f20(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28826b0u;
CP(0x603f7d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_603f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L603f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279b71fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x603fc9)g_esp=esp;eax=f_c74ff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x38729a0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40ddc14u;
CP(0x603ff5)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ddc14u,0)=0x383dc98u;
SG(ebx);CP(0x60400d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6040cb;}
L60401a:;
M32(ecx,0)=0x3872aa0u;
M32(ecx,4)=0x40ddc14u;
M32(ecx,8)=0xa4u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40ddc44u,0);
M32(0x40ddc44u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60405a;}
L60404c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x604054)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40ddc44u,0);
L60405a:;
eax=M32(0x40ddc14u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L604070;}
L604069:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L604075;
L604070:;
ecx=0x40ddc14u;
L604075:;
{u32 t=eax;CP(0x604077)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604082;}
L60407b:;
{u32 t=(0x40ddc34u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L604082:;
eax=M32(0x40ddc14u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L60409e;}
L604091:;
ecx=M32(0x40ddc44u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6040a3;
L60409e:;
ecx=0x40ddc14u;
L6040a3:;
{u32 t=eax;CP(0x6040a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6040b0;}
L6040a9:;
{u32 t=(0x40ddc34u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6040b0:;
esp-=4;M32(esp,0)=0x28826d0u;
CP(0x6040ba)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6040cb:;
ecx=(ebp-0x1cu);
CP(0x6040d3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6040e1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6040e1);
}
u32 f_6040f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6040f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279b73fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x604129)g_esp=esp;eax=f_c74ff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3775ad4u;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40ddc48u;
CP(0x604155)g_esp=esp;eax=f_914830(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ddc48u,0)=0x3847054u;
SG(ebx);CP(0x60416d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60422b;}
L60417a:;
M32(ecx,0)=0x3872abcu;
M32(ecx,4)=0x40ddc48u;
M32(ecx,8)=0x94u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40ddc78u,0);
M32(0x40ddc78u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6041ba;}
L6041ac:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x6041b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40ddc78u,0);
L6041ba:;
eax=M32(0x40ddc48u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6041d0;}
L6041c9:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6041d5;
L6041d0:;
ecx=0x40ddc48u;
L6041d5:;
{u32 t=eax;CP(0x6041d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6041e2;}
L6041db:;
{u32 t=(0x40ddc68u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6041e2:;
eax=M32(0x40ddc48u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6041fe;}
L6041f1:;
ecx=M32(0x40ddc78u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L604203;
L6041fe:;
ecx=0x40ddc48u;
L604203:;
{u32 t=eax;CP(0x604205)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604210;}
L604209:;
{u32 t=(0x40ddc68u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L604210:;
esp-=4;M32(esp,0)=0x28826f0u;
CP(0x60421a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60422b:;
ecx=(ebp-0x1cu);
CP(0x604233)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x604241)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x604241);
}
u32 f_604250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L604250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279b75fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x604289)g_esp=esp;eax=f_c74ff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x378bbe4u;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40ddc7cu;
CP(0x6042b5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ddc7cu,0)=0x377405cu;
SG(ebx);CP(0x6042cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60438b;}
L6042da:;
M32(ecx,0)=0x3872ad8u;
M32(ecx,4)=0x40ddc7cu;
M32(ecx,8)=0xacu;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40ddcacu,0);
M32(0x40ddcacu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60431a;}
L60430c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x604314)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40ddcacu,0);
L60431a:;
eax=M32(0x40ddc7cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L604330;}
L604329:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L604335;
L604330:;
ecx=0x40ddc7cu;
L604335:;
{u32 t=eax;CP(0x604337)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604342;}
L60433b:;
{u32 t=(0x40ddc9cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L604342:;
eax=M32(0x40ddc7cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L60435e;}
L604351:;
ecx=M32(0x40ddcacu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L604363;
L60435e:;
ecx=0x40ddc7cu;
L604363:;
{u32 t=eax;CP(0x604365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604370;}
L604369:;
{u32 t=(0x40ddc9cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L604370:;
esp-=4;M32(esp,0)=0x2882710u;
CP(0x60437a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60438b:;
ecx=(ebp-0x1cu);
CP(0x604393)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6043a1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6043a1);
}
u32 f_6043b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6043b0:;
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
esp-=4;M32(esp,0)=0x279b789u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x6043fe)g_esp=esp;eax=f_1453560(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x604405)g_esp=esp;eax=f_c74ff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x38729b0u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40ddcb0u;
SG(ebx);CP(0x60442d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40ddce0u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ddcb0u,0)=0x3872a48u;
SG(ebx);CP(0x60444b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L604506;}
L604456:;
M32(eax,0)=0x3872b2cu;
M32(eax,8)=0x1452100u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1452510u;
M32(eax,20)=0x0u;
M32(0x40ddce4u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x604486)g_esp=esp;eax=f_1453560(0,edx);esp+=4;edx=RG(edx);
M32(0x40ddce8u,0)=eax;
eax=M32(0x40ddcb0u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6044a7;}
L60449a:;
ecx=M32(0x40ddce4u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6044ac;
L6044a7:;
ecx=0x40ddcb0u;
L6044ac:;
{u32 t=eax;CP(0x6044ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6044b9;}
L6044b2:;
{u32 t=(0x40ddcd0u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6044b9:;
eax=M32(0x40ddcb0u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6044d5;}
L6044c8:;
ecx=M32(0x40ddce4u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6044da;
L6044d5:;
ecx=0x40ddcb0u;
L6044da:;
{u32 t=eax;CP(0x6044dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6044e7;}
L6044e0:;
{u32 t=(0x40ddcd0u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6044e7:;
esp-=4;M32(esp,0)=0x2882730u;
CP(0x6044f1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L604506:;
ecx=(ebp-0x20u);
CP(0x60450e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60451c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60451c);
}
u32 f_604520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp=esp-0xcu;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x384d7c4u;
esp-=4;M32(esp,0)=0x377ef44u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x60454d)g_esp=esp;eax=f_1453c00(0,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882750u;
M32(0x40ddcecu,0)=0x3872d80u;
CP(0x604561)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604570:;
g_esp=esp;eax=f_1453230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_604580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604580:;
SG(ebx);g_esp=esp;eax=f_1453560(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_604590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604590:;
SG(ebx);g_esp=esp;eax=f_1453560(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6045a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6045a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddd28u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1454a80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dae0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3872dccu;
CP(0x6045f3)g_esp=esp;eax=f_1455770(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882810u;
CP(0x6045fd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L604610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddd5cu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1454ae0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3775658u;
CP(0x604663)g_esp=esp;eax=f_1455770(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882830u;
CP(0x60466d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L604680:;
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
esp-=4;M32(esp,0)=0x279b979u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x6046ce)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x6046d5)g_esp=esp;eax=f_d0e820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378392cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40ddd90u;
SG(ebx);CP(0x6046fd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dddc0u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ddd90u,0)=0x3872e84u;
SG(ebx);CP(0x60471b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6047d6;}
L604726:;
M32(eax,0)=0x3872fccu;
M32(eax,8)=0x9aa210u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1454b40u;
M32(eax,20)=0x0u;
M32(0x40dddc4u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x604756)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40dddc8u,0)=eax;
eax=M32(0x40ddd90u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L604777;}
L60476a:;
ecx=M32(0x40dddc4u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L60477c;
L604777:;
ecx=0x40ddd90u;
L60477c:;
{u32 t=eax;CP(0x60477e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604789;}
L604782:;
{u32 t=(0x40dddb0u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L604789:;
eax=M32(0x40ddd90u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6047a5;}
L604798:;
ecx=M32(0x40dddc4u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6047aa;
L6047a5:;
ecx=0x40ddd90u;
L6047aa:;
{u32 t=eax;CP(0x6047ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6047b7;}
L6047b0:;
{u32 t=(0x40dddb0u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6047b7:;
esp-=4;M32(esp,0)=0x2882850u;
CP(0x6047c1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6047d6:;
ecx=(ebp-0x20u);
CP(0x6047de)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x6047ec)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6047ec);
}
u32 f_6047f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6047f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dddccu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1454be0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dae0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3872dccu;
CP(0x604843)g_esp=esp;eax=f_1455810(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882870u;
CP(0x60484d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L604860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40dde00u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1454c40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3775658u;
CP(0x6048b3)g_esp=esp;eax=f_1455810(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882890u;
CP(0x6048bd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6048d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6048d0:;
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
esp-=4;M32(esp,0)=0x279b9a9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x60491e)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x604925)g_esp=esp;eax=f_d0e810(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x378392cu;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dde34u;
SG(ebx);CP(0x60494d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40dde64u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dde34u,0)=0x3872de4u;
SG(ebx);CP(0x60496b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L604a26;}
L604976:;
M32(eax,0)=0x3873004u;
M32(eax,8)=0x9aa210u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1454ca0u;
M32(eax,20)=0x0u;
M32(0x40dde68u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6049a6)g_esp=esp;eax=f_850f00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x40dde6cu,0)=eax;
eax=M32(0x40dde34u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6049c7;}
L6049ba:;
ecx=M32(0x40dde68u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6049cc;
L6049c7:;
ecx=0x40dde34u;
L6049cc:;
{u32 t=eax;CP(0x6049ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6049d9;}
L6049d2:;
{u32 t=(0x40dde54u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6049d9:;
eax=M32(0x40dde34u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6049f5;}
L6049e8:;
ecx=M32(0x40dde68u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6049fa;
L6049f5:;
ecx=0x40dde34u;
L6049fa:;
{u32 t=eax;CP(0x6049fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604a07;}
L604a00:;
{u32 t=(0x40dde54u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L604a07:;
esp-=4;M32(esp,0)=0x28828b0u;
CP(0x604a11)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L604a26:;
ecx=(ebp-0x20u);
CP(0x604a2e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x604a3c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x604a3c);
}
u32 f_604a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604a40:;
g_esp=esp;eax=f_1454cd0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_604a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604a50:;
g_esp=esp;eax=f_1454dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_604a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L604a60:;
g_esp=esp;eax=f_1454ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_604a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L604a70:;
g_esp=esp;eax=f_1455000(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_604a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L604a80:;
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
esp-=4;M32(esp,0)=0x279bbb9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x604ace)g_esp=esp;eax=f_887f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x604ad5)g_esp=esp;eax=f_cd83d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3873730u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40dde70u;
SG(ebx);CP(0x604afd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40dde70u,0)=0x387388cu;
M32(0x40ddea0u,0)=0x3873970u;
SG(ebx);CP(0x604b1f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L604bcd;}
L604b2c:;
M32(ecx,0)=0x38737ecu;
M32(ecx,8)=0x1456070u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x1456780u;
M32(ecx,20)=0x0u;
M32(0x40ddea4u,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x40dde70u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L604b6e;}
L604b67:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L604b73;
L604b6e:;
ecx=0x40dde70u;
L604b73:;
{u32 t=eax;CP(0x604b75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604b80;}
L604b79:;
{u32 t=(0x40dde90u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L604b80:;
eax=M32(0x40dde70u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L604b9c;}
L604b8f:;
ecx=M32(0x40ddea4u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L604ba1;
L604b9c:;
ecx=0x40dde70u;
L604ba1:;
{u32 t=eax;CP(0x604ba3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L604bae;}
L604ba7:;
{u32 t=(0x40dde90u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L604bae:;
esp-=4;M32(esp,0)=0x2882a60u;
CP(0x604bb8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L604bcd:;
ecx=(ebp-0x20u);
CP(0x604bd5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x604be3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x604be3);
}
u32 f_604bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L604bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x604c1d)g_esp=esp;eax=f_14568f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x604c3c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L604c99;}
L604c43:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x377dc9cu;
M32(eax,0)=0x3873808u;
ecx=0x40ddea8u;
M32(eax,8)=0x7a0100u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1456540u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x604c7c)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882a80u;
M32(0x40ddea8u,0)=0x3873928u;
CP(0x604c90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L604c99:;
ecx=(esp+40);
CP(0x604ca2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x604cb1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x604cb1);
}
u32 f_604cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L604cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddedcu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1456560u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcd67b0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x38737a4u;
CP(0x604d13)g_esp=esp;eax=f_1457380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882aa0u;
CP(0x604d1d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L604d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddf10u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14565c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dad0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x38737b0u;
CP(0x604d83)g_esp=esp;eax=f_1457420(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882ac0u;
CP(0x604d8d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L604da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddf44u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14565f0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x98a860u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x38737c4u;
CP(0x604df3)g_esp=esp;eax=f_1457380(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882ae0u;
CP(0x604dfd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604e10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L604e10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40ddf78u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1456660u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcd67d0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x38737d4u;
CP(0x604e63)g_esp=esp;eax=f_1457420(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882b00u;
CP(0x604e6d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_604e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L604e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x12u;
CP(0x604ead)g_esp=esp;eax=f_14568f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x604ecc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L604f29;}
L604ed3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3869d94u;
M32(eax,0)=0x3873ab8u;
ecx=0x40ddfacu;
M32(eax,8)=0x88cd20u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14566a0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x604f0c)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882b20u;
M32(0x40ddfacu,0)=0x3873a28u;
CP(0x604f20)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L604f29:;
ecx=(esp+40);
CP(0x604f32)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x604f41)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x604f41);
}
u32 f_604f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L604f60:;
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
esp-=4;M32(esp,0)=0x279bbe9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x1fu;
SG(ebx);CP(0x604fae)g_esp=esp;eax=f_1456fb0(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x604fb5)g_esp=esp;eax=f_cd83d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3873774u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40ddfe0u;
SG(ebx);CP(0x604fdd)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40de010u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ddfe0u,0)=0x38739d0u;
SG(ebx);CP(0x604ffb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6050b6;}
L605006:;
M32(eax,0)=0x3873ad4u;
M32(eax,8)=0xcd67e0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x14566d0u;
M32(eax,20)=0x0u;
M32(0x40de014u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x605036)g_esp=esp;eax=f_1456fb0(0,edx);esp+=4;edx=RG(edx);
M32(0x40de018u,0)=eax;
eax=M32(0x40ddfe0u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L605057;}
L60504a:;
ecx=M32(0x40de014u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L60505c;
L605057:;
ecx=0x40ddfe0u;
L60505c:;
{u32 t=eax;CP(0x60505e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L605069;}
L605062:;
{u32 t=(0x40de000u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L605069:;
eax=M32(0x40ddfe0u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L605085;}
L605078:;
ecx=M32(0x40de014u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L60508a;
L605085:;
ecx=0x40ddfe0u;
L60508a:;
{u32 t=eax;CP(0x60508c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L605097;}
L605090:;
{u32 t=(0x40de000u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L605097:;
esp-=4;M32(esp,0)=0x2882b40u;
CP(0x6050a1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6050b6:;
ecx=(ebp-0x20u);
CP(0x6050be)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x6050cc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6050cc);
}
u32 f_6050d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6050d0:;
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
esp-=4;M32(esp,0)=0x279bc19u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x12u;
SG(ebx);CP(0x60511e)g_esp=esp;eax=f_1456d70(0,edx);esp+=4;edx=RG(edx);
esi=eax;
CP(0x605125)g_esp=esp;eax=f_cd83d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=MV(ebp-0x30u,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3873780u;
esp-=4;M32(esp,0)=esi;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40de01cu;
SG(ebx);CP(0x60514d)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(0x40de04cu,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40de01cu,0)=0x3873978u;
SG(ebx);CP(0x60516b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L605226;}
L605176:;
M32(eax,0)=0x3873af0u;
M32(eax,8)=0xcd67f0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1456700u;
M32(eax,20)=0x0u;
M32(0x40de050u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6051a6)g_esp=esp;eax=f_1456d70(0,edx);esp+=4;edx=RG(edx);
M32(0x40de054u,0)=eax;
eax=M32(0x40de01cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6051c7;}
L6051ba:;
ecx=M32(0x40de050u,0);
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6051cc;
L6051c7:;
ecx=0x40de01cu;
L6051cc:;
{u32 t=eax;CP(0x6051ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6051d9;}
L6051d2:;
{u32 t=(0x40de03cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6051d9:;
eax=M32(0x40de01cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6051f5;}
L6051e8:;
ecx=M32(0x40de050u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6051fa;
L6051f5:;
ecx=0x40de01cu;
L6051fa:;
{u32 t=eax;CP(0x6051fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L605207;}
L605200:;
{u32 t=(0x40de03cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L605207:;
esp-=4;M32(esp,0)=0x2882b60u;
CP(0x605211)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L605226:;
ecx=(ebp-0x20u);
CP(0x60522e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x60523c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x60523c);
}
u32 f_605240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5={0,0,0,0};V x7={0,0,0,0};
L605240:;
g_esp=esp;eax=f_14568f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_605250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605250:;
SG(ebx);g_esp=esp;eax=f_1456fb0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_605260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605260:;
SG(ebx);g_esp=esp;eax=f_1456fb0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_605270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605270:;
SG(ebx);g_esp=esp;eax=f_1456d70(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_605280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605280:;
SG(ebx);g_esp=esp;eax=f_1456d70(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_605290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L605290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6052bd)g_esp=esp;eax=f_1454dc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6052dc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60532b;}
L6052e3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3872dccu;
M32(eax,0)=0x3873d70u;
ecx=0x40de058u;
M32(eax,4)=0x1392b30u;
M32(eax,8)=0x1457910u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60530e)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882c40u;
M32(0x40de058u,0)=0x3873d8cu;
CP(0x605322)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60532b:;
ecx=(esp+40);
CP(0x605334)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x605343)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x605343);
}
u32 f_605350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L605350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60537d)g_esp=esp;eax=f_1454cd0(0,edx);esp+=4;edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60539c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6053eb;}
L6053a3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x386c468u;
M32(eax,0)=0x3873eacu;
ecx=0x40de08cu;
M32(eax,4)=0x1392b30u;
M32(eax,8)=0x1457a10u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6053ce)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882c60u;
M32(0x40de08cu,0)=0x3873e64u;
CP(0x6053e2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6053eb:;
ecx=(esp+40);
CP(0x6053f4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x605403)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x605403);
}
u32 f_605410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L605410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60543d)g_esp=esp;eax=f_1454cd0(0,edx);esp+=4;edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60545c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6054ab;}
L605463:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x3775840u;
M32(eax,0)=0x3873ec8u;
ecx=0x40de0c0u;
M32(eax,4)=0x1457a60u;
M32(eax,8)=0x1457a80u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60548e)g_esp=esp;eax=f_989330(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882c80u;
M32(0x40de0c0u,0)=0x3873e1cu;
CP(0x6054a2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6054ab:;
ecx=(esp+40);
CP(0x6054b4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6054c3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6054c3);
}
u32 f_6054d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6054d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6054fd)g_esp=esp;eax=f_1454cd0(0,edx);esp+=4;edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60551c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60556b;}
L605523:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x377dc9cu;
M32(eax,0)=0x3873ee4u;
ecx=0x40de0f4u;
M32(eax,4)=0x1457ae0u;
M32(eax,8)=0x1457af0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60554e)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882ca0u;
M32(0x40de0f4u,0)=0x3873dd4u;
CP(0x605562)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60556b:;
ecx=(esp+40);
CP(0x605574)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x605583)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x605583);
}
u32 f_605590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L605590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6055bd)g_esp=esp;eax=f_1454cd0(0,edx);esp+=4;edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6055dc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60562b;}
L6055e3:;
esp-=4;M32(esp,0)=0x3789f68u;
esp-=4;M32(esp,0)=0x37ca80cu;
M32(eax,0)=0x3873ee4u;
ecx=0x40de128u;
M32(eax,4)=0x1457b20u;
M32(eax,8)=0x1457b30u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60560e)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882cc0u;
M32(0x40de128u,0)=0x3873dd4u;
CP(0x605622)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60562b:;
ecx=(esp+40);
CP(0x605634)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x605643)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x605643);
}
u32 f_605650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L605650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1457e10u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0xc2f550u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3873f10u;
ecx=0x40de15cu;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x6056c9)g_esp=esp;eax=f_1458820(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882ce0u;
CP(0x6056d3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6056e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6056e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp=esp-0x14u;
M32(ebp-0xcu,0)=0x1457e10u;
eax=esp;
M32(ebp-0x8u,0)=0x0u;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0xcu;
M32(ebp-0x18u,0)=0xc2f550u;
M32(ebp-0x14u,0)=0x0u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x18u,0));
M32(eax,8)=0x0u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3776b94u;
ecx=0x40de198u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x605759)g_esp=esp;eax=f_1458820(ecx,edx);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882d00u;
CP(0x605763)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605770:;
g_esp=esp;eax=f_1458130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_605780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605780:;
SG(ebx);g_esp=esp;eax=f_1458350(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_605790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605790:;
SG(ebx);g_esp=esp;eax=f_1458350(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6057a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6057a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de1d4u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1458bd0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0b0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x38743e0u;
CP(0x6057e3)g_esp=esp;eax=f_1458f20(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882dc0u;
CP(0x6057ed)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de208u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1458bf0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcd67d0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x38743e8u;
CP(0x605843)g_esp=esp;eax=f_1458f20(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882de0u;
CP(0x60584d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de23cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1458c10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7b270u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x38743f8u;
CP(0x6058a3)g_esp=esp;eax=f_1458f20(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882e00u;
CP(0x6058ad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6058c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6058c0:;
g_esp=esp;eax=f_1458c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6058d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6058d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x6058f1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x605913)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3874680u,0);
edx=eax;
M32(ebp-0x20u,0)=0x1eu;
M32(ebp-0x1cu,0)=0x1fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x6fa840u;
MV(edx,0)=x0;
x0=v_q(M64(0x3874690u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3874698u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x387469cu,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x605978)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L60598d;}
L605980:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x60598d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L60598d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6059a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6059a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279beafu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x6059d9)g_esp=esp;eax=f_d820a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x377dc9cu;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40de270u;
CP(0x605a05)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40de270u,0)=0x377405cu;
SG(ebx);CP(0x605a1d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L605adb;}
L605a2a:;
M32(ecx,0)=0x3874778u;
M32(ecx,4)=0x40de270u;
M32(ecx,8)=0x68u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40de2a0u,0);
M32(0x40de2a0u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L605a6a;}
L605a5c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x605a64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40de2a0u,0);
L605a6a:;
eax=M32(0x40de270u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L605a80;}
L605a79:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L605a85;
L605a80:;
ecx=0x40de270u;
L605a85:;
{u32 t=eax;CP(0x605a87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L605a92;}
L605a8b:;
{u32 t=(0x40de290u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L605a92:;
eax=M32(0x40de270u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L605aae;}
L605aa1:;
ecx=M32(0x40de2a0u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L605ab3;
L605aae:;
ecx=0x40de270u;
L605ab3:;
{u32 t=eax;CP(0x605ab5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L605ac0;}
L605ab9:;
{u32 t=(0x40de290u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L605ac0:;
esp-=4;M32(esp,0)=0x2882e30u;
CP(0x605aca)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L605adb:;
ecx=(ebp-0x1cu);
CP(0x605ae3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x605af1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x605af1);
}
u32 f_605b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L605b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x605b2d)g_esp=esp;eax=f_14594b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x605b4c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L605ba9;}
L605b53:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3775840u;
M32(eax,0)=0x3874824u;
ecx=0x40de2a4u;
M32(eax,8)=0xd7e2c0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1459080u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x605b8c)g_esp=esp;eax=f_989330(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2882e50u;
M32(0x40de2a4u,0)=0x38747dcu;
CP(0x605ba0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L605ba9:;
ecx=(esp+40);
CP(0x605bb2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x605bc1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x605bc1);
}
u32 f_605bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de2d8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459120u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dac0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x37754bcu;
CP(0x605c13)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882e70u;
CP(0x605c1d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de30cu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14591d0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dad0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x3874650u;
CP(0x605c73)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882e90u;
CP(0x605c7d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de340u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459280u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dae0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x3874658u;
CP(0x605cd3)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882eb0u;
CP(0x605cdd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L605cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40de374u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14590e0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3870e34u;
CP(0x605d43)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882ed0u;
CP(0x605d4d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de3a8u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459190u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dac0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x3874668u;
CP(0x605da3)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882ef0u;
CP(0x605dad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de3dcu;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459240u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dad0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x3874674u;
CP(0x605e03)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882f10u;
CP(0x605e0d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L605e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de410u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459300u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92dae0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x3874634u;
CP(0x605e63)g_esp=esp;eax=f_14597a0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2882f30u;
CP(0x605e6d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_605e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L605e80:;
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
esp-=4;M32(esp,0)=0x279bf0eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d18u;
M32(eax,8)=0x0u;
CP(0x605ee7)g_esp=esp;eax=f_d820a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40de478u;
SG(ebx);CP(0x605ef2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40de478u,0)=0x3874960u;
M32(0x40de4b8u,0)=0x1459350u;
M32(0x40de4bcu,0)=0x0u;
M32(0x40de4c0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x605f2a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40de498u;
CP(0x605f37)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40de4c0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L605f6b;}
L605f41:;
SG(ebx);CP(0x605f46)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x605f5a)g_esp=esp;eax=f_7390a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L605f92;
L605f6b:;
SG(ebx);CP(0x605f70)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L605f92:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x605f9a)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L605faa;}
L605fa5:;
SG(ebx);CP(0x605faa)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L605faa:;
esp-=4;M32(esp,0)=0x3870d88u;
ecx=eax;
SG(ebx);CP(0x605fb6)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40de498u;
CP(0x605fc5)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L605ff5;}
L605fcc:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L605ff5;}
L605fe3:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x605fef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L605ff5:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606017;}
L606000:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L606017;}
L60600b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x606014)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L606017:;
esp-=4;M32(esp,0)=0x2882f50u;
CP(0x606021)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
}
u32 f_606040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606040:;
g_esp=esp;eax=f_14594b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_606050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279bfcfu;
eax=M32(g_fs,0);
SG(eax);SG(ebx);SG(ebp);g_esp=esp;eax=f_606060(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_606060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L606060:;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x606089)g_esp=esp;eax=f_d82080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x377dc9cu;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40de444u;
CP(0x6060b5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40de444u,0)=0x377405cu;
SG(ebx);CP(0x6060cd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60618b;}
L6060da:;
M32(ecx,0)=0x3874b0cu;
M32(ecx,4)=0x40de444u;
M32(ecx,8)=0x68u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40de474u,0);
M32(0x40de474u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60611a;}
L60610c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x606114)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40de474u,0);
L60611a:;
eax=M32(0x40de444u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L606130;}
L606129:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L606135;
L606130:;
ecx=0x40de444u;
L606135:;
{u32 t=eax;CP(0x606137)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606142;}
L60613b:;
{u32 t=(0x40de464u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L606142:;
eax=M32(0x40de444u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L60615e;}
L606151:;
ecx=M32(0x40de474u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L606163;
L60615e:;
ecx=0x40de444u;
L606163:;
{u32 t=eax;CP(0x606165)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606170;}
L606169:;
{u32 t=(0x40de464u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L606170:;
esp-=4;M32(esp,0)=0x2883040u;
CP(0x60617a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60618b:;
ecx=(ebp-0x1cu);
CP(0x606193)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6061a1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6061a1);
}
u32 f_6061b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6061b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40de4c8u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459bb0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7e2c0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3775840u;
CP(0x606203)g_esp=esp;eax=f_145a2b0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2883060u;
CP(0x60620d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L606220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40de4fcu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459c10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7e2e0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x387496cu;
CP(0x606273)g_esp=esp;eax=f_145a2b0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2883080u;
CP(0x60627d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de530u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459cc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x37754bcu;
CP(0x6062d3)g_esp=esp;eax=f_145a350(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28830a0u;
CP(0x6062dd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6062f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6062f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M32(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x15u;
M8(esp,16)=0x1u;
ecx=0x40de564u;
M32(esp,20)=0x40de530u;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459cc0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3775d88u;
CP(0x606343)g_esp=esp;eax=f_145a350(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28830c0u;
CP(0x60634d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de598u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459d90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0b0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x15u;
esp-=4;M32(esp,0)=0x387497cu;
CP(0x6063a3)g_esp=esp;eax=f_145a350(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28830e0u;
CP(0x6063ad)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6063c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6063c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40de5ccu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459c80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcd67d0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3870e34u;
CP(0x606413)g_esp=esp;eax=f_145a350(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2883100u;
CP(0x60641d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de600u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459d40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0a0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x3874668u;
CP(0x606473)g_esp=esp;eax=f_145a350(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2883120u;
CP(0x60647d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de634u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1459e10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbfe0b0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0xeu;
esp-=4;M32(esp,0)=0x3874984u;
CP(0x6064d3)g_esp=esp;eax=f_145a350(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2883140u;
CP(0x6064dd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6064f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6064f0:;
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
esp-=4;M32(esp,0)=0x279c02eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d18u;
M32(eax,8)=0x0u;
CP(0x606557)g_esp=esp;eax=f_d82080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40de668u;
SG(ebx);CP(0x606562)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40de668u,0)=0x3874c50u;
M32(0x40de6a8u,0)=0x1459e60u;
M32(0x40de6acu,0)=0x0u;
M32(0x40de6b0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x60659a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40de688u;
CP(0x6065a7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40de6b0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6065db;}
L6065b1:;
SG(ebx);CP(0x6065b6)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x6065ca)g_esp=esp;eax=f_7390a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L606602;
L6065db:;
SG(ebx);CP(0x6065e0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L606602:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x60660a)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L60661a;}
L606615:;
SG(ebx);CP(0x60661a)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L60661a:;
esp-=4;M32(esp,0)=0x3870d88u;
ecx=eax;
SG(ebx);CP(0x606626)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40de688u;
CP(0x606635)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606665;}
L60663c:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L606665;}
L606653:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x60665f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L606665:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606687;}
L606670:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L606687;}
L60667b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x606684)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L606687:;
esp-=4;M32(esp,0)=0x2883160u;
CP(0x606691)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
}
u32 f_6066b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6066b0:;
g_esp=esp;eax=f_1459fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6066c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6066c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6066ed)g_esp=esp;eax=f_1310d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0xcu;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60670c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60675b;}
L606713:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x378bbe4u;
M32(eax,0)=0x3874c60u;
ecx=0x40de6b8u;
M32(eax,4)=0x6dec60u;
M32(eax,8)=0x145a6b0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x60673e)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2883250u;
M32(0x40de6b8u,0)=0x3874c7cu;
CP(0x606752)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L60675b:;
ecx=(esp+40);
CP(0x606764)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x606773)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x606773);
}
u32 f_606780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L606780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279c0efu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x6067b9)g_esp=esp;eax=f_d82090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x377dc9cu;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x40de6ecu;
CP(0x6067e5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40de6ecu,0)=0x377405cu;
SG(ebx);CP(0x6067fd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6068bb;}
L60680a:;
M32(ecx,0)=0x3874e44u;
M32(ecx,4)=0x40de6ecu;
M32(ecx,8)=0x68u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x40de71cu,0);
M32(0x40de71cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L60684a;}
L60683c:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x606844)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x40de71cu,0);
L60684a:;
eax=M32(0x40de6ecu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L606860;}
L606859:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L606865;
L606860:;
ecx=0x40de6ecu;
L606865:;
{u32 t=eax;CP(0x606867)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606872;}
L60686b:;
{u32 t=(0x40de70cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L606872:;
eax=M32(0x40de6ecu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L60688e;}
L606881:;
ecx=M32(0x40de71cu,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L606893;
L60688e:;
ecx=0x40de6ecu;
L606893:;
{u32 t=eax;CP(0x606895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6068a0;}
L606899:;
{u32 t=(0x40de70cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6068a0:;
esp-=4;M32(esp,0)=0x2883270u;
CP(0x6068aa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6068bb:;
ecx=(ebp-0x1cu);
CP(0x6068c3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6068d1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6068d1);
}
u32 f_6068e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6068e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x40de720u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x145a790u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7e2c0u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3874cc0u;
CP(0x606933)g_esp=esp;eax=f_145ac10(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x2883290u;
CP(0x60693d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L606950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x60697d)g_esp=esp;eax=f_145a920(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x60699c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6069f9;}
L6069a3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3870e34u;
M32(eax,0)=0x3874e7cu;
ecx=0x40de754u;
M32(eax,8)=0x92dac0u;
M32(eax,12)=0x0u;
M32(eax,16)=0x145a7f0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6069dc)g_esp=esp;eax=f_8ae940(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28832b0u;
M32(0x40de754u,0)=0x3874db4u;
CP(0x6069f0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6069f9:;
ecx=(esp+40);
CP(0x606a02)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x606a11)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x606a11);
}
u32 f_606a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=0x40de788u;
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x145a820u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x145a8a0u;
esp=esp-0x8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x14u;
esp-=4;M32(esp,0)=0x3775840u;
CP(0x606a63)g_esp=esp;eax=f_145ac10(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28832d0u;
CP(0x606a6d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L606a80:;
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
esp-=4;M32(esp,0)=0x279c14eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3870d18u;
M32(eax,8)=0x0u;
CP(0x606ae7)g_esp=esp;eax=f_d82090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40de7c8u;
SG(ebx);CP(0x606af2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40de7c8u,0)=0x3874eacu;
M32(0x40de808u,0)=0x145a8f0u;
M32(0x40de80cu,0)=0x0u;
M32(0x40de810u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x606b2a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40de7e8u;
CP(0x606b37)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40de810u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L606b6b;}
L606b41:;
SG(ebx);CP(0x606b46)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x606b5a)g_esp=esp;eax=f_7390a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L606b92;
L606b6b:;
SG(ebx);CP(0x606b70)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L606b92:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x606b9a)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L606baa;}
L606ba5:;
SG(ebx);CP(0x606baa)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L606baa:;
esp-=4;M32(esp,0)=0x3870d88u;
ecx=eax;
SG(ebx);CP(0x606bb6)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40de7e8u;
CP(0x606bc5)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606bf5;}
L606bcc:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L606bf5;}
L606be3:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x606bef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L606bf5:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L606c17;}
L606c00:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L606c17;}
L606c0b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x606c14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L606c17:;
esp-=4;M32(esp,0)=0x28832f0u;
CP(0x606c21)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
}
u32 f_606c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606c40:;
g_esp=esp;eax=f_145a920(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_606c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606c50:;
g_esp=esp;eax=f_145b540(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_606c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606c60:;
g_esp=esp;eax=f_145bc20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_606c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L606c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x606c8f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3848c00u,0);
edx=eax;
M32(0x3d0bdacu,0)=0x1bu;
M32(0x3d0bdb0u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2883470u;
MV(edx,0)=x0;
x0=v_q(M64(0x3848c10u,0));
M64(edx,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3848c18u,0));
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3848c1au,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
M32(0x3d0bd9cu,0)=edx;
CP(0x606ce3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L606d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x40de7bcu;
SG(ebx);CP(0x606efd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x606f19)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28834b0u;
CP(0x606f23)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606f40:;
eax=M32(0x41e4980u,0);
M32(0x3d0bdb8u,0)=eax;
M32(0x41e4980u,0)=0x3d0bdb4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_606f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606f60:;
eax=M32(0x41e4980u,0);
M32(0x3d0bdc0u,0)=eax;
M32(0x41e4980u,0)=0x3d0bdbcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_606f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606f80:;
eax=M32(0x41e4980u,0);
M32(0x3d0bdc8u,0)=eax;
M32(0x41e4980u,0)=0x3d0bdc4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_606fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28834c0u;
CP(0x606fc2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_606fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L606fe0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bde8u,0)=eax;
M32(0x41e4980u,0)=0x3d0bde4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2883500u;
CP(0x607022)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607040:;
eax=M32(0x41e4980u,0);
M32(0x3d0be08u,0)=eax;
M32(0x41e4980u,0)=0x3d0be04u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2883540u;
CP(0x607082)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6070a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6070a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0be28u,0)=eax;
M32(0x41e4980u,0)=0x3d0be24u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6070c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6070c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0be30u,0)=eax;
M32(0x41e4980u,0)=0x3d0be2cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6070e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6070e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0be38u,0)=eax;
M32(0x41e4980u,0)=0x3d0be34u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607100:;
eax=M32(0x41e4980u,0);
M32(0x3d0be40u,0)=eax;
M32(0x41e4980u,0)=0x3d0be3cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607120:;
eax=M32(0x41e4980u,0);
M32(0x3d0be48u,0)=eax;
M32(0x41e4980u,0)=0x3d0be44u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607140:;
eax=M32(0x41e4980u,0);
M32(0x3d0be50u,0)=eax;
M32(0x41e4980u,0)=0x3d0be4cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607160:;
eax=M32(0x41e4980u,0);
M32(0x3d0be58u,0)=eax;
M32(0x41e4980u,0)=0x3d0be54u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607180:;
eax=M32(0x41e4980u,0);
M32(0x3d0be60u,0)=eax;
M32(0x41e4980u,0)=0x3d0be5cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6071a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6071a0:;
eax=M32(0x41e4980u,0);
M32(0x3d0be68u,0)=eax;
M32(0x41e4980u,0)=0x3d0be64u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6071c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6071c0:;
eax=M32(0x41e4980u,0);
M32(0x3d0be70u,0)=eax;
M32(0x41e4980u,0)=0x3d0be6cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6071e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6071e0:;
eax=M32(0x41e4980u,0);
M32(0x3d0be78u,0)=eax;
M32(0x41e4980u,0)=0x3d0be74u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607200:;
eax=M32(0x41e4980u,0);
M32(0x3d0be88u,0)=eax;
M32(0x41e4980u,0)=0x3d0be84u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607220:;
eax=M32(0x41e4980u,0);
M32(0x3d0be90u,0)=eax;
M32(0x41e4980u,0)=0x3d0be8cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607240:;
eax=M32(0x41e4980u,0);
M32(0x3d0be98u,0)=eax;
M32(0x41e4980u,0)=0x3d0be94u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607260:;
eax=M32(0x41e4980u,0);
M32(0x3d0bea0u,0)=eax;
M32(0x41e4980u,0)=0x3d0be9cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L607280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x60729f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387579cu,0);
ecx=eax;
M32(0x3d0beb4u,0)=0x2cu;
M32(0x3d0beb8u,0)=0x2fu;
esp-=4;M32(esp,0)=0x2883580u;
MV(ecx,0)=x0;
x0=MV(0x38757acu,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x38757bcu,0));
M64(ecx,32)=v_lo64(x0);
eax=M32(0x38757c4u,0);
M32(ecx,40)=eax;
M8(ecx,44)=0x0u;
M32(0x3d0bea4u,0)=ecx;
CP(0x6072f3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607310:;
eax=M32(0x41e4980u,0);
M32(0x3d0bec0u,0)=eax;
M32(0x41e4980u,0)=0x3d0bebcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607330:;
eax=M32(0x41e4980u,0);
M32(0x3d0bec8u,0)=eax;
M32(0x41e4980u,0)=0x3d0bec4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607350:;
eax=M32(0x41e4980u,0);
M32(0x3d0bed0u,0)=eax;
M32(0x41e4980u,0)=0x3d0beccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607370:;
eax=M32(0x41e4980u,0);
M32(0x3d0bee0u,0)=eax;
M32(0x41e4980u,0)=0x3d0bedcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_607390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607390:;
eax=M32(0x41e4980u,0);
M32(0x3d0bef0u,0)=eax;
M32(0x41e4980u,0)=0x3d0beecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6073b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6073b0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf00u,0)=eax;
M32(0x41e4980u,0)=0x3d0befcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6073d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6073d0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf10u,0)=eax;
M32(0x41e4980u,0)=0x3d0bf0cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_6073f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6073f0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf18u,0)=eax;
M32(0x41e4980u,0)=0x3d0bf14u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L607410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3d0bf1cu;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x38756c8u;
CP(0x60742a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28835c0u;
M32(0x3d0bf34u,0)=0x3cef544u;
CP(0x60743e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607450:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf44u,0)=eax;
M32(0x41e4980u,0)=0x3d0bf40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607470:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf54u,0)=eax;
M32(0x41e4980u,0)=0x3d0bf50u;
esp+=4;g_esp=esp;return eax;
}
u32 f_607490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607490:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf5cu,0)=eax;
M32(0x41e4980u,0)=0x3d0bf58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6074b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6074b0:;
eax=M32(0x41e4980u,0);
M32(0x3d0bf6cu,0)=eax;
M32(0x41e4980u,0)=0x3d0bf68u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6074d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6074d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x387567cu,0);
x0=v_q(M64(0x3875674u,0));
M32(0x3d0bf78u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3875680u,0));
M16(0x3d0bf7cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3875682u,0));
esp-=4;M32(esp,0)=0x2883600u;
M64(0x3d0bf70u,0)=v_lo64(x0);
M8(0x3d0bf7eu,0)=(u8)eax;
CP(0x607522)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L607540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x60755f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3875684u,0);
M32(0x3d0bf98u,0)=0x10u;
M32(0x3d0bf9cu,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
esp-=4;M32(esp,0)=0x2883640u;
M32(0x3d0bf88u,0)=eax;
CP(0x607590)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6075b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6075b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6075cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38755ecu,0);
M32(0x3d0bfb0u,0)=0x13u;
M32(0x3d0bfb4u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x38755fcu,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x38755feu,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
esp-=4;M32(esp,0)=0x2883680u;
M32(0x3d0bfa0u,0)=eax;
CP(0x607614)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L607630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x60764f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3875600u,0);
M32(0x3d0bfc8u,0)=0x12u;
M32(0x3d0bfccu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3875610u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
esp-=4;M32(esp,0)=0x28836c0u;
M32(0x3d0bfb8u,0)=eax;
CP(0x60768b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6076b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6076b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6076cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3875614u,0);
M32(0x3d0bfe0u,0)=0x11u;
M32(0x3d0bfe4u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3875624u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
esp-=4;M32(esp,0)=0x2883700u;
M32(0x3d0bfd0u,0)=eax;
CP(0x607709)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L607720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x60773f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3875628u,0);
M32(0x3d0bff8u,0)=0x10u;
M32(0x3d0bffcu,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
esp-=4;M32(esp,0)=0x2883740u;
M32(0x3d0bfe8u,0)=eax;
CP(0x607770)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x379fa8cu,0));
M16(0x3d0c000u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x379fa8eu,0));
esp-=4;M32(esp,0)=0x2883780u;
M8(0x3d0c002u,0)=(u8)eax;
CP(0x6077c8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6077e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6077e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6077ff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38755b0u,0);
M32(0x3d0c028u,0)=0x14u;
M32(0x3d0c02cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x38755c0u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x28837c0u;
M32(0x3d0c018u,0)=eax;
CP(0x607839)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3822bb4u,0);
M32(0x3d0c030u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3822bb8u,0));
esp-=4;M32(esp,0)=0x2883800u;
M16(0x3d0c034u,0)=(u16)eax;
CP(0x607888)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6078a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6078a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a5cb4u,0);
M32(0x3d0c048u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a5cb8u,0));
esp-=4;M32(esp,0)=0x2883840u;
M16(0x3d0c04cu,0)=(u16)eax;
CP(0x6078d8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6078f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6078f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37e1b1cu,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37e1b24u,0));
esp-=4;M32(esp,0)=0x2883880u;
M64(0x3d0c060u,0)=v_lo64(x0);
M16(0x3d0c068u,0)=(u16)eax;
CP(0x60792e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L607950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x376ed34u,0);
M32(0x3d0c078u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x376ed38u,0));
M16(0x3d0c07cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x376ed3au,0));
esp-=4;M32(esp,0)=0x28838c0u;
M8(0x3d0c07eu,0)=(u8)eax;
CP(0x607992)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6079b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6079b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x38755c8u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x38755d0u,0));
esp-=4;M32(esp,0)=0x2883900u;
M64(0x3d0c090u,0)=v_lo64(x0);
M16(0x3d0c098u,0)=(u16)eax;
CP(0x6079ee)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L607a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x38755dcu,0));
x0=v_q(M64(0x38755d4u,0));
M16(0x3d0c0b0u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38755deu,0));
esp-=4;M32(esp,0)=0x2883940u;
M64(0x3d0c0a8u,0)=v_lo64(x0);
M8(0x3d0c0b2u,0)=(u8)eax;
CP(0x607a58)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L607a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x38755e8u,0));
x0=v_q(M64(0x38755e0u,0));
M16(0x3d0c0c8u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38755eau,0));
esp-=4;M32(esp,0)=0x2883980u;
M64(0x3d0c0c0u,0)=v_lo64(x0);
M8(0x3d0c0cau,0)=(u8)eax;
CP(0x607ab8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L607ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x607aef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x387556cu,0);
edx=eax;
M32(0x3d0c0e8u,0)=0x25u;
M32(0x3d0c0ecu,0)=0x2fu;
esp-=4;M32(esp,0)=0x28839c0u;
MV(edx,0)=x0;
x0=MV(0x387557cu,0);
MV(edx,16)=x0;
ecx=M32(0x387558cu,0);
M32(edx,32)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x3875590u,0));
M8(edx,36)=(u8)eax;
M8(edx,37)=0x0u;
M32(0x3d0c0d8u,0)=edx;
CP(0x607b3f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_607b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L607b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279c39fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x607b8f)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xbcu,0)=eax;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x70u,0)=0x0u;
M8(ebp-0x2cu,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x1u;
x0=v_q(M64(ebp-0x28u,0));
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37f76a4u;
M32(eax,8)=0x0u;
CP(0x607bd9)g_esp=esp;eax=f_e683e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40de818u;
SG(ebx);CP(0x607be4)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40de818u,0)=0x387620cu;
M32(0x40de850u,0)=0x145f000u;
M32(0x40de854u,0)=0x0u;
M32(0x40de858u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x607c17)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607cd8;}
L607c22:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
M8(eax,0)=(u8)ecx;
M32(0x40de85cu,0)=eax;
esp-=4;M32(esp,0)=0x48u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x607c37)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607cd8;}
L607c44:;
M32(ebp-0x10u,0)=esi;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x74u,0);
M32(esi,0)=ecx;
M32(esi,4)=0x0u;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607c70;}
L607c5e:;
ecx=M32(eax,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x607c6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x70u,0);
esp=esp+0x8u;
L607c70:;
M32(esi,4)=eax;
M32(0x40de860u,0)=esi;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x607c85)g_esp=esp;eax=f_1464ef0(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607c9c;}
L607c90:;
eax=M32(eax,8);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x607c99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L607c9c:;
M32(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0xb8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607cbc;}
L607cad:;
eax=M32(eax,8);
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x607cb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L607cbc:;
esp-=4;M32(esp,0)=0x2883a00u;
CP(0x607cc6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L607cd8:;
ecx=(ebp-0x1cu);
CP(0x607ce0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x607cee)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x607cee);
}
u32 f_607cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L607cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x279c413u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x607d1f)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xc0u,0)=eax;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x78u,0)=eax;
M32(ebp-0x74u,0)=0x0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x1u;
x0=v_q(M64(ebp-0x28u,0));
eax=esp;
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3858ebcu;
M32(eax,8)=0x0u;
CP(0x607d70)g_esp=esp;eax=f_e683e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40de868u;
SG(ebx);CP(0x607d7b)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(0x40de868u,0)=0x3876218u;
M32(0x40de8a0u,0)=0x145eb30u;
M32(0x40de8a4u,0)=0x0u;
M32(0x40de8a8u,0)=0x0u;
M32(0x40de8acu,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x607db8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607e99;}
L607dc3:;
ecx=M32(ebp-0x2cu,0);
M32(eax,0)=ecx;
M32(0x40de8b0u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x607dd8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607e99;}
L607de3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M8(eax,0)=(u8)ecx;
M32(0x40de8b4u,0)=eax;
esp-=4;M32(esp,0)=0x48u;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x607df8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607e99;}
L607e05:;
M32(ebp-0x10u,0)=esi;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x78u,0);
M32(esi,0)=ecx;
M32(esi,4)=0x0u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607e31;}
L607e1f:;
ecx=M32(eax,0);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x607e2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x74u,0);
esp=esp+0x8u;
L607e31:;
M32(esi,4)=eax;
M32(0x40de8b8u,0)=esi;
esp=esp-0x14u;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x607e46)g_esp=esp;eax=f_14649d0(ecx,edx);esp+=24;edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607e5d;}
L607e51:;
eax=M32(eax,8);
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x607e5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L607e5d:;
M32(ebp-0x4u,0)=0xau;
eax=M32(ebp-0xbcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607e7d;}
L607e6e:;
eax=M32(eax,8);
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x607e7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L607e7d:;
esp-=4;M32(esp,0)=0x2883a10u;
CP(0x607e87)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L607e99:;
ecx=(ebp-0x1cu);
CP(0x607ea1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x607eaf)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x607eaf);
}
u32 f_607eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L607eb0:;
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
esp-=4;M32(esp,0)=0x279c46eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3858e40u;
M32(eax,8)=0x0u;
CP(0x607f17)g_esp=esp;eax=f_e683e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x40de8c0u;
SG(ebx);CP(0x607f22)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x40de8c0u,0)=0x38761e0u;
M32(0x40de8f8u,0)=0x1462f30u;
M32(0x40de8fcu,0)=0x0u;
M32(0x40de900u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x607f5a)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x40de8e0u;
CP(0x607f67)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40de900u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607fba;}
L607f71:;
SG(ebx);CP(0x607f76)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L607f99;}
L607f95:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L607f99:;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
CP(0x607fa9)g_esp=esp;eax=f_800630(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L607fe1;
L607fba:;
SG(ebx);CP(0x607fbf)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L607fe1:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x607fe9)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L607ff9;}
L607ff4:;
SG(ebx);CP(0x607ff9)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L607ff9:;
esp-=4;M32(esp,0)=0x3858dd0u;
ecx=eax;
SG(ebx);CP(0x608005)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40de8e0u;
CP(0x608014)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L608044;}
L60801b:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L608044;}
L608032:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x60803e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L608044:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L608066;}
L60804f:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L608066;}
L60805a:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x608063)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L608066:;
esp-=4;M32(esp,0)=0x2883a20u;
CP(0x608070)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
}

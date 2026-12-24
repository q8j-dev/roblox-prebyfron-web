#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f87c0(u32,u32);
u32 f_6fb550(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_73d220(u32,u32);
u32 f_7753b0(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_7fe720(u32,u32);
u32 f_802910(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_8ac880(u32,u32);
u32 f_8afc50(u32,u32);
u32 f_9740e0(u32,u32);
u32 f_974180(u32,u32);
u32 f_974400(u32,u32);
u32 f_97ef40(u32,u32);
u32 f_97f100(u32,u32);
u32 f_980540(u32,u32);
u32 f_9805d0(u32,u32);
u32 f_981590(u32,u32);
u32 f_12e3890(u32,u32);
u32 f_12e5670(u32,u32);
u32 f_1890a60(u32,u32);
u32 f_1896710(u32,u32);
u32 f_189c610(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_97f580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L97f580:;
eax=M32(0x41e708cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L97f596;}
L97f589:;
CP(0x97f58e)g_esp=esp;eax=f_97f100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x41e708cu,0)=eax;
L97f596:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_97f5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L97f5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2706fbfu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=0xccu;
SG(ebx);CP(0x97f5c5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f6ad;}
L97f5d0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x97f5e3)g_esp=esp;eax=f_97ef40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
M32(ebp,8)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x97f606)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f6c3;}
L97f611:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x378996cu;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f699;}
L97f634:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f641;}
L97f63b:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L97f699;}
L97f641:;
esp-=4;M32(esp,0)=esi;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f658;}
L97f650:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L97f658:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f676;}
L97f668:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L97f676;}
L97f671:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x97f676)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L97f676:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f698;}
L97f67a:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L97f698;}
L97f683:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x97f689)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L97f698;}
L97f691:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x97f698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L97f698:;
esi=M32(esp,0);esp+=4;
L97f699:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L97f6ad:;
ecx=(ebp-0x28u);
CP(0x97f6b5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x97f6c3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L97f6c3:;
ecx=(ebp-0x1cu);
CP(0x97f6cb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x97f6d9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x97f6d9);
}
u32 f_97f6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L97f6e0:;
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
CP(0x97f72f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0x97f739)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f79c;}
L97f742:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x97f9a0u;
M32(ebx,12)=0x7fe000u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f771;}
L97f76d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L97f771:;
ecx=M32(ebp,12);
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=M32(ecx,4);
M32(ebx,28)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
goto L97f79e;
L97f79c:;
ebx=0;
L97f79e:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0x97f7a9)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x97f7b1)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L97f87c;}
L97f7bc:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L97f7de;}
L97f7c6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f7cd;}
L97f7ca:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L97f7cd:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f847;}
L97f7d7:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L97f827;
L97f7de:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f816;}
L97f7ee:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L97f813;}
L97f7f5:;
ecx=esi;
SG(ebx);CP(0x97f7fc)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L97f810;}
L97f809:;
ecx=esi;
SG(ebx);CP(0x97f810)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L97f810:;
ecx=M32(ebp,12);
L97f813:;
eax=eax|0xffffffffu;
L97f816:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f81d;}
L97f81a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L97f81d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f847;}
L97f827:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L97f847;}
L97f82e:;
ecx=esi;
SG(ebx);CP(0x97f835)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L97f847;}
L97f840:;
ecx=esi;
SG(ebx);CP(0x97f847)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L97f847:;
esp-=4;M32(esp,0)=edi;
CP(0x97f84d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f85e;}
L97f85a:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L97f85e:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L97f87c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x97f882)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x97f882);
}
u32 f_97f890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L97f890:;
esp-=4;M32(esp,0)=ecx;
CP(0x97f896)g_esp=esp;eax=f_12e5670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_97f8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L97f8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x97f8c0)g_esp=esp;eax=f_12e3890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L97f8d6;}
L97f8c6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x97f8d3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L97f8d6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97f8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L97f8f0:;
eax=0x3d270a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_97f900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L97f900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x14u;
esi=ecx;
SG(ebx);CP(0x97f925)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f97f;}
L97f92e:;
M32(edx,0)=0x3789950u;
eax=M32(esi,4);
M32(edx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f941;}
L97f93e:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
L97f941:;
eax=M32(esi,8);
M32(edx,8)=eax;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97f960;}
L97f95c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L97f960:;
eax=M32(esi,12);
ecx=M32(ebp-0xcu,0);
M32(edx,12)=eax;
eax=M32(esi,16);
M32(edx,16)=eax;
eax=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L97f97f:;
ecx=(ebp-0x18u);
CP(0x97f987)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x97f995)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x97f995);
}
u32 f_97f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L97f9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f6a10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
eax=M32(g_fs,44);
edx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp,8)=edx;
esi=M32(edx,180);
M32(ebp-0x10u,0)=esi;
M32(edx,180)=eax;
M32(ebp-0x14u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ecx,24);
eax=M32(edi,0);
esi=M32(eax,4);
SG(ebx);CP(0x97f9fa)g_esp=esp;eax=f_189c610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x5cu,0)=eax;
M32(ebp,12)=0x0u;
M32(ebp,16)=0x0u;
CP(0x97fa23)g_esp=esp;eax=f_8afc50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0x97fa3b)g_esp=esp;eax=f_7fe720(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x3u;
{u32 t=esi;CP(0x97fa44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fa8c;}
L97fa4b:;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0x97fa54)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=0x38e38e39u;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x97fa77)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L97fa8c:;
esp-=4;M32(esp,0)=0x6e0b20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x48u;
eax=(ebp-0x68u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x97faa2)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esi=M32(ebp,16);
ecx=M32(ebp-0x10u,0);
M32(eax,180)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fad6;}
L97fab5:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L97fad6;}
L97fac1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x97fac7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L97fad6;}
L97facf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x97fad6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L97fad6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_97faf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L97faf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(edi+244);
M32(edi,0)=0x3789e98u;
CP(0x97fb1d)g_esp=esp;eax=f_6fb550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,236);
esi=(edi+216);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L97fb39;}
L97fb2e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x97fb39)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L97fb39:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+188);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L97fb63;}
L97fb58:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x97fb63)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L97fb63:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+164);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L97fb8d;}
L97fb82:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x97fb8d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L97fb8d:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x3789dc4u;
if((fa==fb)){goto L97fbd8;}
L97fbb4:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L97fbd8;}
L97fbbd:;
CP(0x97fbc2)g_esp=esp;eax=f_8ac880(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x97fbc9)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x97fbd1)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x97fbd8)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L97fbd8:;
ecx=edi;
SG(ebx);CP(0x97fbdf)g_esp=esp;eax=f_9740e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L97fbfc;}
L97fbec:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x97fbf9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L97fbfc:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97fc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L97fc10:;
TRAP(0x97fc10);
}
u32 f_97fc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L97fc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2707045u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
CP(0x97fc47)g_esp=esp;eax=f_980540(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+164);
M32(esi,0)=0x3789e98u;
CP(0x97fc62)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(esi+188);
M8(ebp-0x4u,0)=0x1u;
CP(0x97fc74)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
M8(esi,212)=(u8)eax;
M8(esi,213)=0x1u;
M32(esi,216)=0x0u;
M32(esi,236)=0xfu;
M32(esi,232)=0x0u;
M8(esi,216)=0x0u;
M8(esi,240)=0x0u;
M32(esi,244)=0x0u;
edx=M32(ebp,8);
ecx=(ebp-0x18u);
M8(ebp-0x4u,0)=0x5u;
CP(0x97fcc9)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x6u;
edi=M32(ebp-0x14u,0);
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fcf2;}
L97fce6:;
eax=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
M32(ecx,4)=edi;
{u32 a=AADD32((edi+8),1);u32 r=a+1;(void)r;}
L97fcf2:;
ecx=esi;
CP(0x97fcf9)g_esp=esp;eax=f_974400(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp,16);
ecx=(esi+108);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L97fd15;}
L97fd03:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L97fd0e;}
L97fd0c:;
eax=M32(eax,0);
L97fd0e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x97fd15)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L97fd15:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
CP(0x97fd20)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x30u);
CP(0x97fd28)g_esp=esp;eax=f_7753b0(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+136);
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x30u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L97fd4a;}
L97fd39:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=eax;
CP(0x97fd4a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L97fd4a:;
ecx=(esi+160);
SG(ebx);CP(0x97fd55)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L97fd6a;}
L97fd5d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x97fd6a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L97fd6a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fd7f;}
L97fd6e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L97fd7f;}
L97fd78:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x97fd7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L97fd7f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_97fda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L97fda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(esp+12);
ecx=ecx+0x64u;
esp-=4;M32(esp,0)=eax;
CP(0x97fdb9)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fde2;}
L97fdc1:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L97fde2;}
L97fdcd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x97fdd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L97fde2;}
L97fddb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x97fde2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L97fde2:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fe30;}
L97fde9:;
ebx=M32(esp,12);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L97fe30;}
L97fdf1:;
esi=M32(edi,12);
CP(0x97fdf9)g_esp=esp;eax=f_981590(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L97fe39;}
L97fe14:;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
ecx=(edi+100);
CP(0x97fe21)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+12);
CP(0x97fe2a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L97fe39;}
L97fe30:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L97fe39:;
eax=(esp+12);
esp-=4;M32(esp,0)=0x3789c08u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x97fe48)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(esp+12);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x97fe5a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x97fe5a);
}
u32 f_97fe60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L97fe60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0x97fe77)g_esp=esp;eax=f_1890a60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L97fee9;}
L97fe7b:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
ecx=(edi+100);
CP(0x97fe88)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97feb1;}
L97fe90:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L97feb1;}
L97fe9c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x97fea2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L97feb1;}
L97feaa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x97feb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L97feb1:;
ecx=edi;
SG(ebx);CP(0x97feb8)g_esp=esp;eax=f_974180(ecx,0);esp+=4;edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L97fee9;}
L97febe:;
eax=M32(ebp,8);
eax=M32(eax,8);
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L97fed0;}
L97feca:;
ecx=M32(ebx,0);
esi=M32(ecx,0);
goto L97fed9;
L97fed0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L97fee9;}
L97fed4:;
eax=M32(ebx,0);
esi=M32(eax,4);
L97fed9:;
esp=esp-0x8u;
edx=edi;
ecx=esp;
CP(0x97fee5)g_esp=esp;eax=f_9805d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
{u32 t=esi;CP(0x97fee9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L97fee9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97ff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L97ff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+164);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x97ff13)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97ff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L97ff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+188);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x97ff33)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L97ff40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,212));
esp+=4;g_esp=esp;return eax;
}
u32 f_97ff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L97ff50:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,213));
esp+=4;g_esp=esp;return eax;
}
u32 f_97ff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L97ff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=M8(ecx,213),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L97ff7f;}
L97ff6f:;
esp-=4;M32(esp,0)=0x3f32e30u;
M8(ecx,213)=(u8)eax;
SG(esi);CP(0x97ff7f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L97ff7f:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97ff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L97ff90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+216);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x97ffa3)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_97ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L97ffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef06du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edi=(eax+216);
esi=M32(ebp,28);
eax=(ebp+8);
ebx=M32(ebp,8);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca>=cb)){eax=ebx;}
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L97fff9;}
L97fff7:;
ecx=M32(edi,0);
L97fff9:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x980005)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L980037;}
L98000c:;
eax=(ebp+8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L980024;}
L980013:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca>=cb)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
CP(0x980024)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L980024:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x3f32e64u;
SG(esi);CP(0x980031)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(ebp,28);
ebx=M32(ebp,8);
L980037:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L980049;}
L98003c:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp+8);
SG(ebx);SG(edi);CP(0x980049)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L980049:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}

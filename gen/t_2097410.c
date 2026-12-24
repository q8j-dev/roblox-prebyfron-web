#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7ec610(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e67aa0(u32,u32);
u32 f_1e936a0(u32,u32);
u32 f_1eabb30(u32,u32);
u32 f_1f34750(u32,u32);
u32 f_1f577c0(u32,u32);
u32 f_1f6b3d0(u32,u32);
u32 f_1feb850(u32,u32);
u32 f_2081ca0(u32,u32);
u32 f_2096230(u32,u32);
u32 f_20965a0(u32,u32);
u32 f_20977b0(u32,u32);
u32 f_2097b60(u32,u32);
u32 f_2098030(u32,u32);
u32 f_2098330(u32,u32);
u32 f_2121e50(u32,u32);
u32 f_2122130(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2097410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2097410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2820c15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp,12);
esi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2097515;}
L2097446:;
ecx=M32(esi,0);
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x2097451)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x28u);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
{u32 t=M32(edx,16);CP(0x2097463)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edi,16);
if((ca<cb)){goto L209746e;}
L209746c:;
edi=M32(edi,0);
L209746e:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L2097479;}
L2097477:;
eax=M32(eax,0);
L2097479:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x2097482)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20974bb;}
L209748f:;
edx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20974ae;}
L209749d:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2097541;}
L20974ae:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20974b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20974bb:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097505;}
L20974d9:;
eax=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20974f4;}
L20974e7:;
eax=M32(eax-0x4u,0);
edx=edx-eax;
ecx=(edx-0x4u);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2097541;}
L20974f4:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20974fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L2097505:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L209753d;}
L2097509:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2097446;}
L2097515:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L2097517:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L209752a;}
L2097525:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x209752a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L209752a:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L209753d:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L2097517;
L2097541:;
SG(ebx);SG(edi);CP(0x2097546)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2097546);
}
u32 f_2097550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2097550:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,28));
esp+=4;g_esp=esp;return eax;
}
u32 f_2097560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2097560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,56);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097574;}
L2097570:;
edx=M32(ecx,0);
{u32 t=M32(edx,0);CP(0x2097574)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097574:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2097580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2097580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,92);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097594;}
L2097590:;
edx=M32(ecx,0);
{u32 t=M32(edx,0);CP(0x2097594)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097594:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20975a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L20975a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ecx+60);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x20975af)g_esp=esp;eax=f_20965a0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20975c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L20975c0:;
{u8 a=M8(ecx,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20975ca;}
L20975c6:;
eax=M32(ecx,44);
esp+=4;g_esp=esp;return eax;
L20975ca:;
eax=0;
esp+=4;g_esp=esp;return eax;
}
u32 f_20975d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L20975d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280312du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,8);
edi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097603;}
L20975fc:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x2097600)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
L2097603:;
edx=M32(esi,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097614;}
L209760a:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,4);CP(0x2097611)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
L2097614:;
M32(esi,92)=edi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097627;}
L2097622:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097627:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2097640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2097640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282092du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
esp=esp-0xcu;
ecx=M32(ebp,16);
esi=esp;
edx=M32(ebp,20);
eax=M32(ebp,12);
M32(ebp,20)=0x0u;
M32(ebp,16)=0x0u;
M32(ebp,12)=0x0u;
M32(esi,4)=ecx;
ecx=(ebp-0x1cu);
M32(esi,0)=eax;
M32(esi,8)=edx;
CP(0x209769d)g_esp=esp;eax=f_2121e50(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
eax=(ebp+24);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
SG(ebx);CP(0x20976b3)g_esp=esp;eax=f_20977b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20976d5;}
L20976ba:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x20976c3)g_esp=esp;eax=f_1e936a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x20976d5)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20976d5:;
eax=M32(ebp,44);
M32(ebx,0)=0x396bafcu;
M32(ebx,8)=0x396bb70u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20976f7;}
L20976ea:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20976f7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20976f7:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp,12);
M32(ebp,40)=0x0u;
M32(ebp,44)=0xfu;
M8(ebp,24)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097790;}
L2097717:;
edi=M32(ebp,16);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2097773;}
L209771e:;

L2097720:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097758;}
L2097728:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097741;}
L2097732:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20977a5;}
L209773f:;
ecx=edx;
L2097741:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x209774e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2097758:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2097720;}
L2097770:;
esi=M32(ebp,12);
L2097773:;
ecx=M32(ebp,20);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2097790)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L2097790:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;return eax;
L20977a5:;
SG(ebx);SG(edi);CP(0x20977aa)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20977aa);
}
u32 f_20977b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20977b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2820ce5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
M32(edi,4)=0x0u;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edi,8)=0x396bcacu;
M32(edi,12)=ecx;
ecx=(edi+16);
M32(edi,0)=0x396bafcu;
M32(edi,8)=0x396bb70u;
CP(0x2097806)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
M32(edi,40)=0x0u;
esp-=4;M32(esp,0)=0x9cu;
M8(edi,48)=0x0u;
SG(ebx);CP(0x209781f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097aeb;}
L209782c:;
M32(ebp-0x18u,0)=ebx;
ecx=ebx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x209783a)g_esp=esp;eax=f_1eabb30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x28b633cu,0);
eax=(ebx+56);
M32(ebx,24)=0x0u;
M8(ebx,28)=0x1u;
M32(ebx,0)=0x3976f30u;
M32(ebx,4)=0x3976f68u;
M32(ebx,8)=0x3976f20u;
esp-=4;M32(esp,0)=eax;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,36)=0x397700cu;
M32(ebx,52)=0x397701cu;
lock_init(M32(esp,0));esp+=4;
eax=(ebx+112);
M16(ebx,80)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebx,84)=0x7fffffffu;
M8(ebx,92)=0x0u;
M32(ebx,96)=0x7fffffffu;
M32(ebx,100)=0x1u;
M32(ebx,104)=0x0u;
M8(ebx,108)=0x1u;
lock_init(M32(esp,0));esp+=4;
M32(ebx,136)=0x0u;
eax=(edi+8);
M32(ebx,140)=0x0u;
ecx=ebx;
M32(ebx,144)=0x0u;
M32(ebx,148)=eax;
M32(ebx,0)=0x396bc70u;
M32(ebx,4)=0x396bbdcu;
M32(ebx,8)=0x396bcd8u;
M32(ebx,152)=0x0u;
M8(ebp-0x4u,0)=0x1u;
M32(edi,52)=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,0);CP(0x209790a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x3u;
eax=M32(edi,52);
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x2097919)g_esp=esp;eax=f_1f34750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1cu;
esi=eax;
SG(ebx);CP(0x2097922)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097aeb;}
L209792f:;
M32(ebp-0x20u,0)=ebx;
ecx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x5u;
M32(ebx,12)=esi;
esi=M32(ebp,8);
M32(ebx,0)=0x396bb80u;
M32(ebx,4)=0x396bcbcu;
M32(ebx,8)=0x396bbb4u;
M32(ebx,16)=esi;
M32(ebx,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097961;}
L209795d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x2097961)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097961:;
M32(ebx,0)=0x396bab8u;
ecx=ebx;
M32(ebx,4)=0x396bc60u;
M32(ebx,8)=0x396bc44u;
M8(ebp-0x4u,0)=0x3u;
M32(ebx,24)=0x0u;
M32(ebp-0x20u,0)=ebx;
{u32 t=M32(0x396bab8u,0);CP(0x209798b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x18u);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x209799c)g_esp=esp;eax=f_1feb850(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
esi=M32(eax,0);
SG(ebx);CP(0x20979a7)g_esp=esp;eax=f_1f34750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edx=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x14u);
CP(0x20979b6)g_esp=esp;eax=f_1f6b3d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(edi,56)=ecx;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20979d4;}
L20979cf:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x20979d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20979d4:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20979e4;}
L20979df:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x20979e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20979e4:;
M8(ebp-0x4u,0)=0xdu;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0x20979ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
eax=M32(0x4264688u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(edi,72)=0x1u;
M32(edi,76)=0x0u;
M8(edi,80)=0x0u;
M32(edi,84)=eax;
M32(0x4264688u,0)=eax;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M32(edi,96)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x2097a41)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097aeb;}
L2097a4e:;
M32(ebp-0x20u,0)=esi;
M8(ebp-0x4u,0)=0x13u;
M32(esi,0)=0x3976d08u;
SG(ebx);CP(0x2097a60)g_esp=esp;eax=f_1f34750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
M32(esi,4)=eax;
M32(esi,8)=ebx;
M32(esi,12)=0x0u;
M8(esi,20)=0x0u;
M8(esi,32)=0x0u;
M32(esi,0)=0x396b17cu;
M32(esi,40)=0x0u;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x2097a8e)g_esp=esp;eax=f_1f34750(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
edx=eax;
ecx=(ebp+12);
CP(0x2097a9a)g_esp=esp;eax=f_2096230(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(edi,100)=ecx;
M8(ebp-0x4u,0)=0x15u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097ab8;}
L2097ab3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097ab8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2097ab8:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x14u;
ecx=edi;
M16(edi,104)=0x0u;
CP(0x2097acc)g_esp=esp;eax=f_2098330(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,52);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x2097ad6)g_esp=esp;eax=f_2122130(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L2097aeb:;
ecx=(ebp-0x2cu);
CP(0x2097af3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x2097b01)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2097b01);
}
u32 f_2097b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2097b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0x2097b30)g_esp=esp;eax=f_2097b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2097b46;}
L2097b36:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2097b43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2097b46:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2097b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2097b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705b50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x396bafcu;
M32(esi,8)=0x396bb70u;
SG(ebx);CP(0x2097b91)g_esp=esp;eax=f_2098030(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
edx=(ebp-0x10u);
esp=esp-0x8u;
M32(ebp-0x20u,0)=0x396b794u;
eax=esp;
M32(ebp-0x1cu,0)=0x396b7c0u;
M32(ebp-0x18u,0)=0x46u;
M32(ebp-0x10u,0)=esi;
M32(eax,4)=0x2099850u;
M32(eax,0)=edx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2097bc6)g_esp=esp;eax=f_1e67aa0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097bd9;}
L2097bd4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097bd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097bd9:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097bec;}
L2097be7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097bec:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097bff;}
L2097bfa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097bff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097bff:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(esi,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097c12;}
L2097c0d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097c12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097c12:;
eax=M32(esi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097c49;}
L2097c19:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2097c22)g_esp=esp;eax=f_1e936a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,60);
eax=M32(esi,68);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2097c34)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
L2097c49:;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097c5c;}
L2097c57:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097c5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097c5c:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097c6f;}
L2097c6a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097c6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097c6f:;
eax=M32(esi,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097c84;}
L2097c77:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2097c84)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2097c84:;
ecx=M32(ebp-0xcu,0);
M32(esi,32)=0x0u;
M32(esi,36)=0xfu;
M8(esi,16)=0x0u;
M32(esi,0)=0x38fe1b4u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2097cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2097cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2820a5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
eax=M32(esi,64);
eax=eax-M32(esi,60);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=esi;
CP(0x2097d02)g_esp=esp;eax=f_7ec610(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=0;
eax=M32(esi,64);
ecx=M32(esi,60);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097e0f;}
L2097d28:;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;

L2097d30:;
ecx=M32(ecx+edx*4,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x2097d3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
eax=M32(ebp,8);
esi=M32(eax,0);
esi=esi+M32(ebp-0x10u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2097db7;}
L2097d4c:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097d85;}
L2097d54:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097d71;}
L2097d5e:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2097e23;}
L2097d6f:;
ecx=edx;
L2097d71:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2097d7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L2097d85:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
L2097db7:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097ded;}
L2097dbf:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097dd9;}
L2097dcc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2097e23;}
L2097dd9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2097de6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L2097ded:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x10u),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,60);
eax=M32(eax,64);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2097d30;}
L2097e0e:;
edi=M32(esp,0);esp+=4;
L2097e0f:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2097e23:;
SG(ebx);SG(edi);CP(0x2097e28)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2097e28);
}
u32 f_2097e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2097e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=ecx;
esp=esp-0x18u;
{u32 a=M32(eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2097e8e;}
L2097e41:;
{u8 a=M8(eax,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2097e8e;}
L2097e47:;
ecx=M32(eax,12);
edx=(esp+4);
M32(esp,4)=eax;
esp=esp-0x8u;
eax=esp;
M32(esp,20)=0x396b8c0u;
M32(esp,24)=0x396b7c0u;
M32(esp,28)=0x55u;
M32(eax,4)=0x2099870u;
M32(eax,0)=edx;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2097e85)g_esp=esp;eax=f_2081ca0(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2097e8e:;
ecx=M32(ebp,8);
CP(0x2097e96)g_esp=esp;eax=f_1f577c0(ecx,0);esp+=4;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2097ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2097ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281ef6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp,8);
ecx=M32(esi,88);
M32(ebp,8)=0x0u;
M32(esi,88)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097ee2;}
L2097edd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2097ee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097ee2:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2097f60;}
L2097eec:;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2097f4f;}
L2097ef2:;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2097f3e;}
L2097ef8:;
ecx=M32(esi,12);
edx=(ebp-0x10u);
esp=esp-0x8u;
M32(ebp-0x20u,0)=0x396b894u;
eax=esp;
M32(ebp-0x1cu,0)=0x396b7c0u;
M32(ebp-0x18u,0)=0x60u;
M32(ebp-0x10u,0)=esi;
M32(eax,4)=0x2099920u;
M32(eax,0)=edx;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2097f2d)g_esp=esp;eax=f_1e67aa0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2097f3e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2097f4f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2097f60:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2097f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2097f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,88);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2097f94;}
L2097f90:;
edx=M32(ecx,0);
{u32 t=M32(edx,0);CP(0x2097f94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2097f94:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2097fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2097fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280312du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp+8);
edx=M32(ecx,12);
esp=esp-0x8u;
M32(ebp-0x14u,0)=eax;
eax=esp;
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x18u);
M32(ebp-0x24u,0)=0x396b850u;
M32(ebp-0x20u,0)=0x396b7c0u;
M32(ebp-0x1cu,0)=0x6du;
M32(eax,0)=ecx;
ecx=edx;
M32(eax,4)=0x2099950u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2097fff)g_esp=esp;eax=f_1e67aa0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2098012;}
L209800d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2098012)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2098012:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

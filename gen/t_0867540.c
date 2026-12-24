#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6df260(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_73d220(u32,u32);
u32 f_777670(u32,u32);
u32 f_7ddfa0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_802720(u32,u32);
u32 f_805b80(u32,u32);
u32 f_81d020(u32,u32);
u32 f_852c20(u32,u32);
u32 f_853fc0(u32,u32);
u32 f_865360(u32,u32);
u32 f_866810(u32,u32);
u32 f_866900(u32,u32);
u32 f_867860(u32,u32);
u32 f_8684e0(u32,u32);
u32 f_868700(u32,u32);
u32 f_868970(u32,u32);
u32 f_86ab70(u32,u32);
u32 f_b972a0(u32,u32);
u32 f_b974b0(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_11f5190(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1a5fee0(u32,u32);
u32 f_1a5ff50(u32,u32);
u32 f_1a5ff70(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2ca0(u32,u32);
u32 f_1cc3bf0(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc48f0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_867540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L867540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L867634;}
L867577:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a503cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L867634;}
L867589:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L867634;}
L867592:;
eax=M32(0x3773618u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x377361cu,0));
M16(ebp-0x20u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377361eu,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x7u;
M8(ebp-0x1eu,0)=(u8)eax;
M8(ebp-0x1du,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ecx,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L8675d3;}
L8675d1:;
eax=M32(eax,0);
L8675d3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0x8675dd)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebp-0x24u);
ecx=esi;
CP(0x8675e7)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L867621;}
L8675f7:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L867611;}
L867604:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L867645;}
L867611:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x86761e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L867621:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L867634:;
esp-=4;M32(esp,0)=0x37781ccu;
edx=0x1u;
ecx=esi;
CP(0x867645)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x867645);
L867645:;
SG(ebx);SG(edi);CP(0x86764a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x86764a);
}
static u32 b_867650(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0x867787:ebp=RG(ebp);goto L867787;}
L867650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f45cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
ebx=ecx;
M32(ebp-0x10u,0)=esp;
ecx=M32(eax,180);
M32(ebp-0x14u,0)=ecx;
M32(eax,180)=0x0u;
M32(ebp-0x1cu,0)=ecx;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+8);
CP(0x8676a4)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8676b6;}
L8676af:;
ecx=esi;
SG(edi);CP(0x8676b6)g_esp=esp;eax=f_1cc3bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L8676b6:;
edi=edi|0xffffffffu;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8676e2;}
L8676c1:;
eax=edi;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8676e2;}
L8676ca:;
ecx=esi;
SG(ebx);CP(0x8676d1)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8676e2;}
L8676db:;
ecx=esi;
SG(ebx);CP(0x8676e2)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8676e2:;
{u8 a=M8(ebx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8677ab;}
L8676ec:;
eax=(ebp-0x2cu);
ecx=(ebx+40);
esp-=4;M32(esp,0)=eax;
CP(0x8676f8)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867762;}
L867702:;
esp=esp-0x28u;
M32(ebp-0x44u,0)=0x866740u;
esi=esp;
ecx=(ebp-0x40u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x867719)g_esp=esp;eax=f_802720(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,52);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86773b;}
L86772e:;
eax=M32(ebx,48);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
L86773b:;
eax=(ebp-0x44u);
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x86774d)g_esp=esp;eax=f_86ab70(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x40u);
M32(esi,36)=eax;
SG(ebx);CP(0x867758)g_esp=esp;eax=f_866900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0x867762)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
L867762:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867787;}
L867769:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867787;}
L867772:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x867778)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L867787;}
L867780:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x867787)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867787:;
eax=M32(g_fs,44);
ecx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
ebx=M32(esp,0);esp+=4;
M32(eax,180)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L8677ab:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebx+8);
SG(ebx);CP(0x8677b6)g_esp=esp;eax=f_866810(ecx,0);esp+=8;edx=RG(edx);
goto L867787;
}
static const u32 e_867650[]={0x867787,0};
u32 f_867650(u32 ecx,u32 edx){return eh_run(b_867650,e_867650,0,ecx,edx);}
u32 f_8677b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8677b8:;
{u8 a=M8(0x3d17b68u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86780a;}
L8677c1:;
ecx=M32(ebp-0x24u,0);
M32(ebp,8)=0x38cb3e2u;
esi=M32(ebp,8);
esi=esi-0x152ee2u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x8677d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x8u;
M32(ebp,8)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3d17b68u,0));
edx=(ebp+8);
ecx=esp;
M16(ebp-0x18u,0)=(u16)eax;
edi=(esi+1);
M32(ecx,0)=esi;
L8677f3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L8677f3;}
L8677fa:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esi=esi-edi;
M32(ecx,4)=esi;
SG(ebx);CP(0x867807)g_esp=esp;eax=f_867860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L86780a:;
eax=0x867787u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_867810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L867810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=0x3f2d724u;
CP(0x867822)g_esp=esp;eax=f_b972a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867854;}
L867829:;
eax=M32(0x3f2d724u,0);
esp=esp-0x8u;
esi=esp;
M32(esi,0)=eax;
eax=M32(0x3f2d728u,0);
M32(esi,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867845;}
L867841:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L867845:;
esp-=4;M32(esp,0)=0x1u;
ecx=0x3f2d724u;
CP(0x867851)g_esp=esp;eax=f_b974b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L867854:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_867860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L867860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=M32(esp,4);
ecx=M32(edx,0);
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp=esp-0x10u;
M32(esp,28)=eax;
eax=esp;
M32(esp,24)=ecx;
ecx=(esp+24);
esp-=4;M32(esp,0)=esi;
M32(eax,8)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x3u);
M32(eax,0)=0xcu;
M32(eax,4)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x8678a6)g_esp=esp;eax=f_1cc2ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_8678b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8678b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f461eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(g_fs,44);
ebx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x24u,0)=ebx;
esi=M32(ebx,180);
M32(ebp-0x28u,0)=esi;
M32(ebx,180)=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86790d;}
L867905:;
eax=M32(edx,72);
M32(ebp-0x18u,0)=eax;
goto L867914;
L86790d:;
M32(ebp-0x18u,0)=0x0u;
L867914:;
M32(ecx,0)=0x0u;
esi=M32(ebp,8);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=0x1u;
ecx=M32(esi,0);
ecx=ecx+0xcu;
CP(0x867932)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=ebx;
edi=edi|0xffffffffu;
M8(ebp-0x4u,0)=0x3u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867a4e;}
L86794d:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867a4e;}
L867957:;
eax=M32(ebp-0x18u,0);
eax=M32(eax,12);
eax=M32(eax,4);
{u8 a=M8(eax,1093),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L867a4e;}
L86796d:;
eax=M32(esi,16);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86799f;}
L867977:;
CP(0x86797c)g_esp=esp;eax=f_1a5ff50(0,edx);esp+=4;edx=RG(edx);
esi=M32(esi,4);
ecx=eax;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L867989;}
L867987:;
esi=M32(esi,0);
L867989:;
edx=M32(ebp-0x18u,0);
CP(0x867991)g_esp=esp;eax=f_1a5fee0(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L867ab6;}
L867999:;
esi=M32(ebp,8);
edx=M32(ebp-0x34u,0);
L86799f:;
ecx=M32(ebp,16);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8679bb;}
L8679b4:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,16);
L8679bb:;
eax=M32(ebp,12);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
eax=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x8679d8)g_esp=esp;eax=f_865360(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x14u,0);
ecx=M32(eax,0);
edx=M32(esi,0);
M32(esi,0)=ecx;
M32(eax,0)=edx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8679f9;}
L8679ea:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8679f9;}
L8679f4:;
SG(ebx);CP(0x8679f9)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8679f9:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867a1f;}
L867a00:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867a1f;}
L867a09:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x867a0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867a1f;}
L867a18:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x867a1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867a1f:;
ecx=M32(ebp,12);
esi=M32(ebp-0x14u,0);
M32(ebp,8)=ecx;
ecx=M32(ecx,4);
esi=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867a40;}
L867a31:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L867a40;}
L867a3b:;
SG(ebx);CP(0x867a40)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L867a40:;
eax=M32(ebp,8);
M32(eax,4)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867a4e;}
L867a4a:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L867a4e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867a71;}
L867a52:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867a71;}
L867a5b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x867a61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867a71;}
L867a6a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x867a71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867a71:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp,16);
ecx=M32(ebp-0x28u,0);
M32(eax,180)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867aa2;}
L867a84:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867aa2;}
L867a8d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x867a93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L867aa2;}
L867a9b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x867aa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867aa2:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L867ab6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x867abd)g_esp=esp;eax=f_1a5ff70(ecx,0);esp=RG(esp);
TRAP(0x867abd);
}
u32 f_867ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L867ac0:;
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
esp-=4;M32(esp,0)=0x26f467bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x108u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edx;
esi=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x4cu,0)=esi;
edi=M32(esi,180);
M32(ebp-0x50u,0)=edi;
M32(esi,180)=eax;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867b2f;}
L867b27:;
eax=M32(ecx,72);
M32(ebp-0x14u,0)=eax;
goto L867b36;
L867b2f:;
M32(ebp-0x14u,0)=0x0u;
L867b36:;
esi=0;
M32(ebp-0x34u,0)=esi;
ecx=M32(edx,0);
eax=(ebp-0x3cu);
ecx=ecx+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x867b49)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=ecx;
edi=edi|0xffffffffu;
M8(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867ea2;}
L867b64:;
ecx=M32(ebp-0x1cu,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867ea2;}
L867b71:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,12);
eax=M32(eax,4);
{u8 a=M8(eax,1093),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L867ea2;}
L867b87:;
eax=M32(ecx,16);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867bb6;}
L867b91:;
CP(0x867b96)g_esp=esp;eax=f_1a5ff50(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esi=M32(ecx,4);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L867ba4;}
L867ba2:;
esi=M32(esi,0);
L867ba4:;
edx=M32(ebp-0x24u,0);
ecx=eax;
CP(0x867bae)g_esp=esp;eax=f_1a5fee0(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L867f91;}
L867bb6:;
SG(ebx);CP(0x867bbb)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xb4u,0)=0x0u;
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x867be5)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp-0xb8u,0);
esp=esp+0x8u;
SG(ebx);CP(0x867bf3)g_esp=esp;eax=f_853fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867c15;}
L867bf7:;
esp-=4;M32(esp,0)=0x37785acu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x867c03)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
edx=0;
esp-=4;M32(esp,0)=0x0u;
CP(0x867c12)g_esp=esp;eax=f_7ddfa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L867c15:;
ecx=M32(ebp-0x3cu,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x867c1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M8(ebp-0x24u,0)=(u8)eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x4u;
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
CP(0x867c3e)g_esp=esp;eax=f_868970(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x74u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x867c4e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867f7b;}
L867c5e:;
eax=(ecx+4);
M32(ecx,8)=0x1u;
M32(eax,0)=0x1u;
M32(ebp-0x30u,0)=eax;
eax=(ecx+8);
M32(ebp-0x24u,0)=eax;
M32(ecx,0)=0x37787b4u;
{u32 a=AADD32((0x4264a08u),1);u32 r=a+1;(void)r;}
M32(ecx,12)=0x377882cu;
{u32 a=AADD32((0x42a5dacu),1);u32 r=a+1;(void)r;}
M32(ecx,12)=0x3778670u;
M32(ecx,20)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867cb6;}
L867ca6:;
eax=M32(eax,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867cb6;}
L867cad:;
eax=M32(esi,0);
M32(ecx,20)=eax;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L867cb6:;
x0=MV(esi,4);
MV(ecx,24)=x0;
eax=M32(esi,20);
esi=(ecx+44);
M32(ecx,40)=eax;
ecx=esi;
eax=M32(ebp-0x14u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x867cd5)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(esi,0)=0x3774264u;
eax=eax+0x30u;
esi=M32(ebp-0x18u,0);
esi=esi+0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+56);
SG(ebx);CP(0x867cf0)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,72);
M32(esi,80)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,76));
M8(esi,84)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,77));
M8(esi,85)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,78));
M8(esi,86)=(u8)eax;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
{u32 a=M32(ecx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867d2f;}
L867d1f:;
eax=M32(ecx,80);
M32(esi,88)=eax;
eax=M32(ecx,84);
M32(esi,92)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L867d2f:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
{u32 a=M32(ecx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867d53;}
L867d43:;
eax=M32(ecx,88);
M32(esi,96)=eax;
eax=M32(ecx,92);
M32(esi,100)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L867d53:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x64u,0)=esi;
M32(ebp-0x60u,0)=eax;
ecx=(ebp-0x118u);
SG(ebx);CP(0x867d67)g_esp=esp;eax=f_8684e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
eax=(esi+8);
M32(ebp-0x14u,0)=eax;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
edx=M32(eax,84);
ecx=M32(ebp-0x18u,0);
M32(eax,80)=esi;
M32(eax,84)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867d99;}
L867d86:;
eax=edi;
{u32 b=eax,a=AADD32((edx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867d99;}
L867d8f:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,4);CP(0x867d96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
L867d99:;
eax=edi;
edx=(ecx+8);
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867da9;}
L867da4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x867da9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L867da9:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=eax;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x48u);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x867ddd)g_esp=esp;eax=f_865360(ecx,0);esp+=16;edx=RG(edx);
esi=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867dfe;}
L867def:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L867dfe;}
L867df9:;
SG(ebx);CP(0x867dfe)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L867dfe:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867e2a;}
L867e0c:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867e2a;}
L867e15:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x867e19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867e2a;}
L867e25:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x867e2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L867e2a:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867e47;}
L867e33:;
eax=edi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L867e47;}
L867e3d:;
ecx=edx;
SG(ebx);CP(0x867e44)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
L867e47:;
M32(ecx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867e51;}
L867e4d:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L867e51:;
{u8 a=M8(ecx,78),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867e5c;}
L867e57:;
SG(ebx);SG(edi);CP(0x867e5c)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L867e5c:;
ecx=M32(ebp-0x30u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867e81;}
L867e67:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x867e6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867e81;}
L867e79:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x867e81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867e81:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867e9e;}
L867e8f:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x867e9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L867e9e:;
M8(ebp-0x4u,0)=0x2u;
L867ea2:;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ecx,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867ebf;}
L867eaf:;
eax=M32(esi,0);

esi=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867ebf;}
L867eb9:;
M32(ecx,0)=esi;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L867ebf:;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x867ec7)g_esp=esp;eax=f_81d020(ecx,0);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u8 a=M8(0x3d12bc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L867f1f;}
L867ed3:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,0);
eax=(ebp-0x28u);
ecx=ecx+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x867ee4)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867efa;}
L867eef:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,120);CP(0x867efa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867efa:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867f1f;}
L867f01:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867f1f;}
L867f0a:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x867f0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867f1f;}
L867f1a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x867f1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867f1f:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867f44;}
L867f26:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867f44;}
L867f2f:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x867f33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x38u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L867f44;}
L867f3f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x867f44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L867f44:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L867f57;}
L867f48:;
{u32 b=edi,a=AADD32((esi+4),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L867f57;}
L867f50:;
ecx=esi;
SG(ebx);CP(0x867f57)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L867f57:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,180)=ecx;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L867f7b:;
ecx=(ebp-0x70u);
CP(0x867f83)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x867f91)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L867f91:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x867f98)g_esp=esp;eax=f_1a5ff70(ecx,0);esp=RG(esp);
TRAP(0x867f98);
}
u32 f_867fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L867fa0:;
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
esp-=4;M32(esp,0)=0x26f467bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x108u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=edx;
esi=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x4cu,0)=esi;
edi=M32(esi,180);
M32(ebp-0x50u,0)=edi;
M32(esi,180)=eax;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86800f;}
L868007:;
eax=M32(ecx,72);
M32(ebp-0x14u,0)=eax;
goto L868016;
L86800f:;
M32(ebp-0x14u,0)=0x0u;
L868016:;
esi=0;
M32(ebp-0x34u,0)=esi;
ecx=M32(edx,0);
eax=(ebp-0x3cu);
ecx=ecx+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x868029)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=ecx;
edi=edi|0xffffffffu;
M8(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868380;}
L868044:;
ecx=M32(ebp-0x1cu,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868380;}
L868051:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,12);
eax=M32(eax,4);
{u8 a=M8(eax,1093),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L868380;}
L868067:;
eax=M32(ecx,16);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868096;}
L868071:;
CP(0x868076)g_esp=esp;eax=f_1a5ff50(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esi=M32(ecx,4);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L868084;}
L868082:;
esi=M32(esi,0);
L868084:;
edx=M32(ebp-0x24u,0);
ecx=eax;
CP(0x86808e)g_esp=esp;eax=f_1a5fee0(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L86846f;}
L868096:;
SG(ebx);CP(0x86809b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb8u,0)=eax;
M32(ebp-0xb4u,0)=0x0u;
ecx=M32(ebp-0x2cu,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0x2u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x8680c5)g_esp=esp;eax=f_805b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp-0xb8u,0);
esp=esp+0x8u;
SG(ebx);CP(0x8680d3)g_esp=esp;eax=f_853fc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8680f5;}
L8680d7:;
esp-=4;M32(esp,0)=0x37785acu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x8680e3)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
edx=0;
esp-=4;M32(esp,0)=0x0u;
CP(0x8680f2)g_esp=esp;eax=f_7ddfa0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L8680f5:;
ecx=M32(ebp-0x3cu,0);
eax=M32(ecx,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x8680ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x24u,0)=(u8)eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x4u;
ecx=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
CP(0x86811c)g_esp=esp;eax=f_868700(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x74u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x86812c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868459;}
L86813c:;
eax=(ecx+4);
M32(ecx,8)=0x1u;
M32(eax,0)=0x1u;
M32(ebp-0x30u,0)=eax;
eax=(ecx+8);
M32(ebp-0x24u,0)=eax;
M32(ecx,0)=0x37787a0u;
{u32 a=AADD32((0x4264a08u),1);u32 r=a+1;(void)r;}
M32(ecx,12)=0x377882cu;
{u32 a=AADD32((0x42a5db0u),1);u32 r=a+1;(void)r;}
M32(ecx,12)=0x3778664u;
M32(ecx,20)=0x0u;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868194;}
L868184:;
eax=M32(eax,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868194;}
L86818b:;
eax=M32(esi,0);
M32(ecx,20)=eax;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L868194:;
x0=MV(esi,4);
MV(ecx,24)=x0;
eax=M32(esi,20);
esi=(ecx+44);
M32(ecx,40)=eax;
ecx=esi;
eax=M32(ebp-0x14u,0);
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x8681b3)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
M32(esi,0)=0x3774264u;
eax=eax+0x30u;
esi=M32(ebp-0x18u,0);
esi=esi+0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(esi+56);
SG(ebx);CP(0x8681ce)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx,72);
M32(esi,80)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,76));
M8(esi,84)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,77));
M8(esi,85)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,78));
M8(esi,86)=(u8)eax;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
{u32 a=M32(ecx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86820d;}
L8681fd:;
eax=M32(ecx,80);
M32(esi,88)=eax;
eax=M32(ecx,84);
M32(esi,92)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L86820d:;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
{u32 a=M32(ecx,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L868231;}
L868221:;
eax=M32(ecx,88);
M32(esi,96)=eax;
eax=M32(ecx,92);
M32(esi,100)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L868231:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x64u,0)=esi;
M32(ebp-0x60u,0)=eax;
ecx=(ebp-0x118u);
SG(ebx);CP(0x868245)g_esp=esp;eax=f_8684e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
eax=(esi+8);
M32(ebp-0x14u,0)=eax;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
edx=M32(eax,84);
ecx=M32(ebp-0x18u,0);
M32(eax,80)=esi;
M32(eax,84)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868277;}
L868264:;
eax=edi;
{u32 b=eax,a=AADD32((edx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868277;}
L86826d:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,4);CP(0x868274)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
L868277:;
eax=edi;
edx=(ecx+8);
{u32 b=eax,a=AADD32((edx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868287;}
L868282:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868287)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L868287:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
eax=M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=eax;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x48u);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x8682bb)g_esp=esp;eax=f_865360(ecx,0);esp+=16;edx=RG(edx);
esi=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8682dc;}
L8682cd:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L8682dc;}
L8682d7:;
SG(ebx);CP(0x8682dc)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L8682dc:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868308;}
L8682ea:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868308;}
L8682f3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x8682f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868308;}
L868303:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868308)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L868308:;
ecx=M32(ebp-0x14u,0);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868325;}
L868311:;
eax=edi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L868325;}
L86831b:;
ecx=edx;
SG(ebx);CP(0x868322)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
L868325:;
M32(ecx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86832f;}
L86832b:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L86832f:;
{u8 a=M8(ecx,78),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L86833a;}
L868335:;
SG(ebx);SG(edi);CP(0x86833a)g_esp=esp;eax=f_6df260(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L86833a:;
ecx=M32(ebp-0x30u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L86835f;}
L868345:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x86834c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L86835f;}
L868357:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x86835f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L86835f:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86837c;}
L86836d:;
eax=M32(eax,8);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x868379)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
L86837c:;
M8(ebp-0x4u,0)=0x2u;
L868380:;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ecx,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86839d;}
L86838d:;
eax=M32(esi,0);

esi=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L86839d;}
L868397:;
M32(ecx,0)=esi;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L86839d:;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x8683a5)g_esp=esp;eax=f_81d020(ecx,0);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u8 a=M8(0x3d12bc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L8683fd;}
L8683b1:;
eax=M32(ebp-0x1cu,0);
ecx=M32(eax,0);
eax=(ebp-0x28u);
ecx=ecx+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x8683c2)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x9u;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8683d8;}
L8683cd:;
eax=M32(edx,0);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,120);CP(0x8683d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8683d8:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8683fd;}
L8683df:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8683fd;}
L8683e8:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x8683ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8683fd;}
L8683f8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x8683fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8683fd:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868422;}
L868404:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868422;}
L86840d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x868411)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x38u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L868422;}
L86841d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x868422)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L868422:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L868435;}
L868426:;
{u32 b=edi,a=AADD32((esi+4),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L868435;}
L86842e:;
ecx=esi;
SG(ebx);CP(0x868435)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L868435:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x50u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,180)=ecx;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L868459:;
ecx=(ebp-0x70u);
CP(0x868461)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
CP(0x86846f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L86846f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x868476)g_esp=esp;eax=f_1a5ff70(ecx,0);esp=RG(esp);
TRAP(0x868476);
}

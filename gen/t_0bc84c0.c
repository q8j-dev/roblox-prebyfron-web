#include "web.h"
u32 f_6df480(u32,u32);
u32 f_6f8f30(u32,u32);
u32 f_6f8fe0(u32,u32);
u32 f_6fb9b0(u32,u32);
u32 f_6fbd60(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fdaf0(u32,u32);
u32 f_701410(u32,u32);
u32 f_704710(u32,u32);
u32 f_704c80(u32,u32);
u32 f_704d80(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719010(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_722720(u32,u32);
u32 f_7635d0(u32,u32);
u32 f_763650(u32,u32);
u32 f_763930(u32,u32);
u32 f_79f110(u32,u32);
u32 f_7eb7e0(u32,u32);
u32 f_7f92e0(u32,u32);
u32 f_8024d0(u32,u32);
u32 f_9df490(u32,u32);
u32 f_b61f20(u32,u32);
u32 f_b73510(u32,u32);
u32 f_b96110(u32,u32);
u32 f_bc3460(u32,u32);
u32 f_bc5910(u32,u32);
u32 f_bc5cb0(u32,u32);
u32 f_bc67d0(u32,u32);
u32 f_bc6880(u32,u32);
u32 f_bc6980(u32,u32);
u32 f_bc8530(u32,u32);
u32 f_bc85a0(u32,u32);
u32 f_bc8690(u32,u32);
u32 f_bc86c0(u32,u32);
u32 f_bc8870(u32,u32);
u32 f_bc8c10(u32,u32);
u32 f_bc9110(u32,u32);
u32 f_bc9270(u32,u32);
u32 f_bc9430(u32,u32);
u32 f_bca120(u32,u32);
u32 f_bca160(u32,u32);
u32 f_bca280(u32,u32);
u32 f_bca6f0(u32,u32);
u32 f_bca8f0(u32,u32);
u32 f_bca940(u32,u32);
u32 f_bca9b0(u32,u32);
u32 f_bcab80(u32,u32);
u32 f_bcb840(u32,u32);
u32 f_bcb900(u32,u32);
u32 f_bcb980(u32,u32);
u32 f_bcbea0(u32,u32);
u32 f_bcbee0(u32,u32);
u32 f_bcbfd0(u32,u32);
u32 f_bcc060(u32,u32);
u32 f_bcc0e0(u32,u32);
u32 f_bcc290(u32,u32);
u32 f_bccbf0(u32,u32);
u32 f_bcdfa0(u32,u32);
u32 f_bce060(u32,u32);
u32 f_bce3f0(u32,u32);
u32 f_bce440(u32,u32);
u32 f_bce490(u32,u32);
u32 f_bce570(u32,u32);
u32 f_bce880(u32,u32);
u32 f_bcf190(u32,u32);
u32 f_bcfe50(u32,u32);
u32 f_bcfef0(u32,u32);
u32 f_bd0000(u32,u32);
u32 f_1a4df06(u32,u32);
u32 f_1a65e40(u32,u32);
u32 f_1a667c0(u32,u32);
u32 f_1ca88b0(u32,u32);
u32 f_1ca8a30(u32,u32);
u32 f_1ca98e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc31e0(u32,u32);
u32 f_1cc51e0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1ccf6a0(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_2688384(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269fc22(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b1dec(u32,u32);
u32 f_26b218f(u32,u32);
u32 f_26b3671(u32,u32);
u32 f_26bb817(u32,u32);
u32 f_bc84c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbc84c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc8513;}
Lbc84e3:;
{u32 a=ebx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbc851c;}
Lbc84eb:;
esi=(ebx*8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbc84f8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,0)=eax;
M32(edi,4)=eax;
ecx=(esi+eax);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edi,8)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xbc8510)g_esp=esp;eax=f_bc8530(0,edx);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
Lbc8513:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbc851c:;
CP(0xbc8521)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbc8521);
}
u32 f_bc8530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbc8530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc8578;}
Lbc854f:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc8578;}
Lbc8557:;
edi=(esi*8);
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xbc856a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(edi+esi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbc8578:;
eax=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc8592;}
Lbc857f:;

Lbc8580:;
ecx=M32(edi,0);
edx=M32(edi,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
eax=eax+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc8580;}
Lbc8592:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_bc85a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbc85a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27285efu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(esi,0)=eax;
eax=M32(ebp,12);
M32(esi,4)=eax;
eax=0;
M32(esi,8)=0x0u;
M32(esi,12)=0xffffffffu;
M32(esi,16)=0xffffffffu;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x7u;
M16(esi,24)=(u16)eax;
M32(ebp-0x4u,0)=eax;
M32(esi,48)=eax;
M32(esi,64)=eax;
M32(esi,68)=0x7u;
M16(esi,48)=(u16)eax;
M32(esi,72)=eax;
M32(esi,76)=eax;
M32(esi,80)=eax;
M32(esi,84)=eax;
M32(esi,100)=eax;
M32(esi,104)=0x7u;
M32(esi,108)=eax;
M32(esi,112)=eax;
M32(esi,116)=eax;
M32(esi,120)=eax;
M32(esi,136)=eax;
M32(esi,140)=0x7u;
M32(esi,144)=eax;
M32(esi,148)=eax;
M32(esi,152)=eax;
M32(esi,156)=eax;
M32(esi,172)=eax;
M32(esi,176)=0x7u;
M8(ebp-0x4u,0)=0x4u;
SG(edi);CP(0xbc867a)g_esp=esp;eax=f_bc9430(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_bc8690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbc8690:;
eax=M32(ecx,32);
esp-=4;M32(esp,0)=esi;
esi=(ecx+12);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc86a7;}
Lbc869c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc86a7)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc86a7:;
eax=0;
M32(esi,16)=0x0u;
M32(esi,20)=0x7u;
M16(esi,0)=(u16)eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bc86c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbc86c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0xbc86e2)g_esp=esp;eax=f_bc9110(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,176);
esi=(edi+156);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc86fe;}
Lbc86f3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc86fe)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc86fe:;
eax=0;
M32(esi,16)=0x0u;
M32(esi,20)=0x7u;
M16(esi,0)=(u16)eax;
eax=M32(edi,140);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc8729;}
Lbc871c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+120);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc8729)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc8729:;
eax=0;
M32(edi,136)=0x0u;
M32(edi,140)=0x7u;
M16(edi,120)=(u16)eax;
eax=M32(edi,104);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc8758;}
Lbc874b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+84);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc8758)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc8758:;
eax=0;
M32(edi,100)=0x0u;
M32(edi,104)=0x7u;
M16(edi,84)=(u16)eax;
eax=M32(edi,68);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc8781;}
Lbc8774:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc8781)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc8781:;
eax=0;
M32(edi,64)=0x0u;
M32(edi,68)=0x7u;
M16(edi,48)=(u16)eax;
eax=M32(edi,44);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc87aa;}
Lbc879d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc87aa)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc87aa:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(edi,40)=0x0u;
M32(edi,44)=0x7u;
M16(edi,24)=(u16)eax;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bc87e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbc87e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728611u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42b97a8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lbc8821;}
Lbc880e:;
ecx=M32(ebp-0xcu,0);
eax=0x42b97b0u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbc8821:;
esp-=4;M32(esp,0)=0x42b97a8u;
CP(0xbc882b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b97a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc880e;}
Lbc8837:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=0x42b97b0u;
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0xbc884c)g_esp=esp;eax=f_bc85a0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2857b10u;
CP(0xbc8856)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42b97a8u;
CP(0xbc8863)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbc880e;
}
u32 f_bc8870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lbc8870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728635u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=M32(0x3cec720u,0);
{u32 b=0x1314ce1au,a=edx;u32 r=a^b;edx=r;fr=r;}
if(!((i32)fr==0)){goto Lbc88ef;}
Lbc88c7:;
edx=M32(0x3cec71cu,0);
eax=edx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc88e9;}
Lbc88d6:;
edx=M32(0x3cec718u,0);
eax=edx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc8b4f;}
Lbc88e9:;
edx=edx^0x1314ce1au;
Lbc88ef:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5u;
{u32 t=edx;CP(0xbc88fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc8b4f;}
Lbc8906:;
ecx=M32(0x3cec51cu,0);
eax=eax+0x1000u;
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=eax;
if(!((i32)fr==0)){goto Lbc8947;}
Lbc891f:;
ecx=M32(0x3cec518u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc8941;}
Lbc892e:;
ecx=M32(0x3cec514u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc8b4f;}
Lbc8941:;
ecx=ecx^0x1314ce1au;
Lbc8947:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1000u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=ecx;CP(0xbc895c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbc8b4f;}
Lbc8964:;
ecx=M32(0x3cec720u,0);
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lbc899a;}
Lbc8972:;
ecx=M32(0x3cec71cu,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc8994;}
Lbc8981:;
ecx=M32(0x3cec718u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc8b4f;}
Lbc8994:;
ecx=ecx^0x1314ce1au;
Lbc899a:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x5u;
{u32 t=ecx;CP(0xbc89a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbc8b4f;}
Lbc89b0:;
esi=M32(ebp-0x14u,0);


Lbc89c0:;
eax=0;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x7u;
M16(ebp-0x78u,0)=(u16)eax;
M32(ebp-0x60u,0)=0xffffffffu;
M32(ebp-0x5cu,0)=0xffffffffu;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=M32(esi,68);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,80);
M32(ebp-0x5cu,0)=eax;
eax=M32(esi,4);
M32(ebp-0x58u,0)=eax;
eax=M32(esi,64);
M32(ebp-0x54u,0)=eax;
eax=M32(esi,76);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,88);
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,92);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,100);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,104);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,112);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,120);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,124);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,128);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,132);
M32(ebp-0x2cu,0)=eax;
eax=M16(esi,56);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lbc8aab;}
Lbc8a74:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto Lbc8a84;}
Lbc8a78:;
ecx=0;
M32(ebp-0x68u,0)=eax;
M16(ebp+eax*2-0x78u,0)=(u16)ecx;
goto Lbc8a8f;
Lbc8a84:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0xbc8a8f)g_esp=esp;eax=f_6fb9b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbc8a8f:;
eax=M16(esi,56);
ecx=(ebp-0x78u);
{u32 a=M32(ebp-0x64u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=M32(ebp-0x78u,0);}
esp-=4;M32(esp,0)=ecx;
CP(0xbc8aa8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lbc8aab:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc8ab5;}
Lbc8ab1:;
esi=0;
goto Lbc8ab7;
Lbc8ab5:;
esi=esi+eax;
Lbc8ab7:;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc8b66;}
Lbc8ac2:;
eax=M32(ecx,0);
edx=(ebp-0x78u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0xbc8acd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbc8b28;}
Lbc8ad1:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc8b0e;}
Lbc8add:;
ecx=M32(ebp-0x78u,0);
eax=(eax*2+2);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc8afd;}
Lbc8af0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbc8b61;}
Lbc8afd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbc8b07)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lbc8b0e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc89c0;}
Lbc8b16:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbc8b28:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc8b3d;}
Lbc8b30:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc8b3d)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc8b3d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbc8b4f:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbc8b61:;
SG(ebx);SG(edi);CP(0xbc8b66)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbc8b66);
Lbc8b66:;
CP(0xbc8b6b)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbc8b6b);
}
u32 f_bc8c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbc8c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=0;
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=MV(edx,0);
MV(ecx,0)=x0;
x0=v_q(M64(edx,16));
M64(ecx,16)=v_lo64(x0);
M16(edx,0)=(u16)eax;
M32(edx,16)=0x0u;
M32(edx,20)=0x7u;
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,40);
M32(ecx,40)=eax;
eax=M32(edx,44);
M32(ecx,44)=eax;
eax=M32(edx,48);
M32(ecx,48)=eax;
eax=M32(edx,52);
M32(ecx,52)=eax;
eax=M32(edx,56);
M32(ecx,56)=eax;
eax=M32(edx,60);
M32(ecx,60)=eax;
eax=M32(edx,64);
M32(ecx,64)=eax;
eax=M32(edx,68);
M32(ecx,68)=eax;
eax=M32(edx,72);
M32(ecx,72)=eax;
eax=M32(edx,76);
M32(ecx,76)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_bc9100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbc9100:;
eax=eax|0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_bc9110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbc9110:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc91ab;}
Lbc911e:;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc9162;}
Lbc9123:;
esi=M32(0x3cec5a0u,0);
{u32 b=0x1314ce1au,a=esi;u32 r=a^b;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lbc915f;}
Lbc9131:;
esi=M32(0x3cec59cu,0);
eax=esi;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc9148;}
Lbc9140:;
esi=esi^0x1314ce1au;
goto Lbc915f;
Lbc9148:;
ecx=M32(0x3cec598u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc916e;}
Lbc9157:;
ecx=ecx^0x1314ce1au;
esi=ecx;
Lbc915f:;
esp-=4;M32(esp,0)=edx;
{u32 t=esi;CP(0xbc9162)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lbc9162:;
ecx=M32(0x3cec598u,0);
esi=M32(0x3cec59cu,0);
Lbc916e:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc91aa;}
Lbc9175:;
eax=M32(0x3cec5a0u,0);
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc91a5;}
Lbc9181:;
eax=esi;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc9192;}
Lbc918a:;
esi=esi^0x1314ce1au;
goto Lbc91a7;
Lbc9192:;
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc91aa;}
Lbc919b:;
ecx=ecx^0x1314ce1au;
esi=ecx;
goto Lbc91a7;
Lbc91a5:;
esi=eax;
Lbc91a7:;
esp-=4;M32(esp,0)=edx;
{u32 t=esi;CP(0xbc91aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbc91aa:;
esi=M32(esp,0);esp+=4;
Lbc91ab:;
M32(edi,0)=0x0u;
ecx=(edi+24);
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0xffffffffu;
M32(edi,16)=0xffffffffu;
M32(edi,20)=0x0u;
{u32 a=M32(edi,44),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc91e0;}
Lbc91dd:;
ecx=M32(edi,24);
Lbc91e0:;
eax=0;
M32(edi,40)=0x0u;
M16(ecx,0)=(u16)eax;
eax=(edi+48);
{u32 a=M32(edi,68),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc91f8;}
Lbc91f5:;
eax=M32(edi,48);
Lbc91f8:;
M32(edi,64)=0x0u;
ecx=0;
M16(eax,0)=(u16)ecx;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bc9270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbc9270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3b6d1c8u;
esp-=4;M32(esp,0)=0x26df9c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esp;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ecx,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc92b9;}
Lbc92a4:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xbc92b2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbc9330;
Lbc92b9:;
M32(ebp-0x20u,0)=0x0u;
eax=M32(0x3cec564u,0);
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
edx=M32(0x3cec560u,0);
if(((i32)fr==0)){goto Lbc92d6;}
Lbc92d2:;
ecx=eax;
goto Lbc92ec;
Lbc92d6:;
ecx=edx;
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lbc92ec;}
Lbc92e0:;
ecx=M32(0x3cec55cu,0);
ecx=ecx^0x1314ce1au;
Lbc92ec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc932e;}
Lbc92f0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9307;}
Lbc92f4:;
eax=edx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc9307;}
Lbc92fd:;
eax=M32(0x3cec55cu,0);
eax=eax^0x1314ce1au;
Lbc9307:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
edi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0xbc9318)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbc932e;}
Lbc931c:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc932e;}
Lbc9321:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbc9330;
Lbc932e:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbc9330:;
M8(ebp-0x19u,0)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_bc9325(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbc9325:;
eax=0x1u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bc932b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbc932b:;
esp=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x19u,0)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_bc9350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbc9350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3b6d1d8u;
esp-=4;M32(esp,0)=0x26df9c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esp;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ecx,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc9399;}
Lbc9384:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbc9392)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbc9410;
Lbc9399:;
M32(ebp-0x20u,0)=0x0u;
eax=M32(0x3cec570u,0);
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
edx=M32(0x3cec56cu,0);
if(((i32)fr==0)){goto Lbc93b6;}
Lbc93b2:;
ecx=eax;
goto Lbc93cc;
Lbc93b6:;
ecx=edx;
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lbc93cc;}
Lbc93c0:;
ecx=M32(0x3cec568u,0);
ecx=ecx^0x1314ce1au;
Lbc93cc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc940e;}
Lbc93d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc93e7;}
Lbc93d4:;
eax=edx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc93e7;}
Lbc93dd:;
eax=M32(0x3cec568u,0);
eax=eax^0x1314ce1au;
Lbc93e7:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
edi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0xbc93f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbc940e;}
Lbc93fc:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc940e;}
Lbc9401:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbc9410;
Lbc940e:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbc9410:;
M8(ebp-0x19u,0)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_bc9405(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbc9405:;
eax=0x1u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bc940b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbc940b:;
esp=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x19u,0)=(u8)eax;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_bc9430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbc9430:;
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
esp-=4;M32(esp,0)=0x2728734u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x36cu;
M32(ebp-0x18u,0)=0x0u;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(0x3cec5acu,0);
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
M64(ebp-0x50u,0)=v_lo64(x0);
MV(ebp-0x60u,0)=x0;
if(!((i32)fr==0)){goto Lbc94b5;}
Lbc948d:;
ecx=M32(0x3cec5a8u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc94af;}
Lbc949c:;
ecx=M32(0x3cec5a4u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc96d2;}
Lbc94af:;
ecx=ecx^0x1314ce1au;
Lbc94b5:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0xbc94c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbc96d2;}
Lbc94cd:;
eax=M32(ebp-0x50u,0);
M32(esi,12)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,8)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xbc94de)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc954c;}
Lbc94e4:;
ecx=M32(0x3cec5acu,0);
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
if(!((i32)fr==0)){goto Lbc9524;}
Lbc9500:;
ecx=M32(0x3cec5a8u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbc951e;}
Lbc950f:;
ecx=M32(0x3cec5a4u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbc9545;}
Lbc951e:;
ecx=ecx^0x1314ce1au;
Lbc9524:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1au;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0xbc9534)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc9545;}
Lbc953a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbc9545;}
Lbc953e:;
eax=0x3u;
goto Lbc9551;
Lbc9545:;
eax=0x1u;
goto Lbc9551;
Lbc954c:;
eax=0x2u;
Lbc9551:;
M32(esi,20)=eax;
ecx=esi;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xbc955f)g_esp=esp;eax=f_bca280(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
SG(ebx);CP(0xbc9568)g_esp=esp;eax=f_6f8f30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc957d;}
Lbc9570:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc957d)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc957d:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc961c;}
Lbc9587:;
eax=M32(esi,12);
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x0u;
CP(0xbc959f)g_esp=esp;eax=f_bc5910(ecx,0);esp+=4;
eax=(ebp-0x14u);
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x48u,0)=0x37baae4u;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbc95c7)g_esp=esp;eax=f_bc8870(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc95df;}
Lbc95ce:;
edx=M32(ecx,0);
eax=(ebp-0x48u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xbc95df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbc95df:;
eax=M32(ebp-0x94u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc96d2;}
Lbc95f7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc960a)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbc961c:;
esp-=4;M32(esp,0)=0x2c8u;
eax=(ebp-0x378u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbc962f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,20);
esp=esp+0xcu;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc9643;}
Lbc963a:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc9643;}
Lbc963f:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto Lbc9645;
Lbc9643:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
Lbc9645:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
edx=0x1d8u;
eax=0x2c8u;
ecx=esi;
if(!((i8)fr==0)){eax=edx;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x378u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0xbc9666)g_esp=esp;eax=f_bc9270(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbc96d2;}
Lbc966a:;
eax=M32(esi,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc967b;}
Lbc9672:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc967b;}
Lbc9677:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto Lbc967d;
Lbc967b:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
Lbc967d:;
eax=M32(ebp-0xb8u,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x88u,0)=0x37baac8u;
if(!((i8)fr==0)){eax=M32(ebp-0x1a4u,0);}
M32(esi,16)=eax;
eax=(ebp-0x88u);
M32(ebp-0x84u,0)=esi;
M32(ebp-0x64u,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x2u;
CP(0xbc96b7)g_esp=esp;eax=f_bca6f0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc96d2;}
Lbc96be:;
edx=M32(ecx,0);
eax=(ebp-0x88u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0xbc96d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbc96d2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bca120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbca120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(edx,0);
M32(esi,0)=eax;
ecx=(esi+12);
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(edx,8);
edx=edx+0xcu;
M32(esi,8)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca155;}
Lbca143:;
{u32 a=M32(edx,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,16);
if((ca<cb)){goto Lbca14e;}
Lbca14c:;
edx=M32(edx,0);
Lbca14e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xbca155)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbca155:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_bca160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbca160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x218u;
eax=M32(0x37baab0u,0);
x0=v_q(M64(0x37baaa8u,0));
esp-=4;M32(esp,0)=esi;
M32(esp,12)=eax;
esi=0x43u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37baab4u,0));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M64(esp,8)=v_lo64(x0);
M16(esp,20)=(u16)eax;

Lbca1a0:;
esp-=4;M32(esp,0)=0x208u;
eax=(esp+28);
M16(esp,20)=(u16)esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbca1b6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(esp+24);
ecx=(esp+8);
esp-=4;M32(esp,0)=0x104u;
CP(0xbca1cb)g_esp=esp;eax=f_bc3460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbca1f3;}
Lbca1d2:;
{u32 a=M32(edi,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto Lbca1dc;}
Lbca1da:;
eax=M32(edi,0);
Lbca1dc:;
esp-=4;M32(esp,0)=0x104u;
ecx=(esp+28);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbca1ec)g_esp=esp;eax=f_26b3671(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbca22d;}
Lbca1f3:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u16 a=(u16)esi,b=0x5au;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbca1a0;}
Lbca1fa:;
esi=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3767fd4u;
ecx=esi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x7u;
M16(esi,0)=(u16)eax;
CP(0xbca223)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lbca22d:;
esi=M32(ebp,8);
ecx=(esp+16);
eax=0;
edx=(ecx+2);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x7u;
M16(esi,0)=(u16)eax;
Lbca250:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbca250;}
Lbca25b:;
ecx=ecx-edx;
eax=(esp+16);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xbca26c)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_bca280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbca280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728835u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x40au;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xbca2c2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbca6c1;}
Lbca2cf:;
esp-=4;M32(esp,0)=0x402u;
eax=(esi+8);
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=0x0u;
edi=(esi+1034);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=edi;
CP(0xbca2eb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+8);
M32(esi,4)=eax;
M32(esi,0)=0x4000000u;
ecx=M32(0x3cec5acu,0);
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
M32(ebp-0x18u,0)=0x0u;
if(!((i32)fr==0)){goto Lbca341;}
Lbca319:;
ecx=M32(0x3cec5a8u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbca33b;}
Lbca328:;
ecx=M32(0x3cec5a4u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbca679;}
Lbca33b:;
ecx=ecx^0x1314ce1au;
Lbca341:;
edx=(ebp-0x18u);
eax=edi;
esp-=4;M32(esp,0)=edx;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1bu;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0xbca351)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbca679;}
Lbca359:;
eax=0;
{u16 a=(u16)eax,b=M16(esi,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca679;}
Lbca364:;
edx=M32(esi,4);
ecx=edx;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x7u;
M16(ebp-0x54u,0)=(u16)eax;
ebx=(ecx+2);

Lbca380:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbca380;}
Lbca38b:;
ecx=ecx-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x54u);
CP(0xbca399)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x54u);
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x54u,0);
if((ca>=cb)){eax=edx;}
{u16 a=M16(eax,0),b=0x5cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca616;}
Lbca3b6:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x54u);
if((ca>=cb)){eax=edx;}
{u16 a=M16(eax,14),b=0x5cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca616;}
Lbca3ca:;
esp=esp-0x8u;
ecx=(ebp-0x54u);
CP(0xbca3d5)g_esp=esp;eax=f_bca8f0(ecx,0);esp+=12;edx=RG(edx);
ebx=eax;
eax=(ebp-0x54u);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca45c;}
Lbca3df:;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xbca3ea)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca3ff;}
Lbca3f2:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca3ff)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca3ff:;
eax=0;
M32(ebp-0x44u,0)=0x0u;
edi=edi-esi;
M32(ebp-0x40u,0)=0x7u;
M16(ebp-0x54u,0)=(u16)eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca437;}
Lbca424:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca6dc;}
Lbca435:;
esi=ecx;
Lbca437:;
M32(ebp-0x4u,0)=0x4u;
Lbca43e:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbca444)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lbca45c:;
{u32 a=M32(ebp-0x44u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
M32(ebp-0x3cu,0)=0x0u;
if((ca<cb)){ecx=M32(ebp-0x44u,0);}
{u32 a=M32(ebp-0x40u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
if((ca>=cb)){eax=M32(ebp-0x54u,0);}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x7u;
CP(0xbca48c)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
ecx=(eax+48);
SG(ebx);CP(0xbca49b)g_esp=esp;eax=f_6f8f30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca4b0;}
Lbca4a3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca4b0)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca4b0:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0xbca4bf)g_esp=esp;eax=f_b73510(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
eax=eax+0x30u;
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbca4d3)g_esp=esp;eax=f_bca160(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x6u;
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbca566;}
Lbca4e2:;
ebx=M32(ebp,8);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbca4f0)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca505;}
Lbca4f8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca505)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca505:;
ecx=(ebp-0x6cu);
SG(ebx);SG(edi);CP(0xbca50d)g_esp=esp;eax=f_6df480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca522;}
Lbca515:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca522)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca522:;
eax=0;
M32(ebp-0x44u,0)=0x0u;
edi=edi-esi;
M32(ebp-0x40u,0)=0x7u;
M16(ebp-0x54u,0)=(u16)eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca55a;}
Lbca547:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca6dc;}
Lbca558:;
esi=ecx;
Lbca55a:;
M32(ebp-0x4u,0)=0x7u;
goto Lbca43e;
Lbca566:;
ebx=M32(ebp-0x5cu,0);
eax=0x7ffffffeu;
eax=eax-edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca6d7;}
Lbca578:;
{u32 a=M32(ebp-0x28u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ebx;
if((ca>=cb)){ecx=M32(ebp-0x3cu,0);}
eax=(ebp-0x6cu);
{u32 a=M32(ebp-0x58u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp,8);
if((ca>=cb)){eax=M32(ebp-0x6cu,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0xbca5a0)g_esp=esp;eax=f_704c80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca5b5;}
Lbca5a8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca5b5)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca5b5:;
ecx=(ebp-0x6cu);
SG(ebx);SG(edi);CP(0xbca5bd)g_esp=esp;eax=f_6df480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca5d2;}
Lbca5c5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca5d2)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca5d2:;
eax=0;
M32(ebp-0x44u,0)=0x0u;
edi=edi-esi;
M32(ebp-0x40u,0)=0x7u;
M16(ebp-0x54u,0)=(u16)eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca60a;}
Lbca5f7:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca6dc;}
Lbca608:;
esi=ecx;
Lbca60a:;
M32(ebp-0x4u,0)=0x8u;
goto Lbca43e;
Lbca616:;
ebx=M32(ebp,8);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xbca624)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca639;}
Lbca62c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbca639)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca639:;
eax=0;
M32(ebp-0x44u,0)=0x0u;
edi=edi-esi;
M32(ebp-0x40u,0)=0x7u;
M16(ebp-0x54u,0)=(u16)eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca66d;}
Lbca65e:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca6dc;}
Lbca66b:;
esi=ecx;
Lbca66d:;
M32(ebp-0x4u,0)=0x3u;
goto Lbca43e;
Lbca679:;
ebx=M32(ebp,8);
eax=0;
edi=edi-esi;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebx,0)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x7u;
M16(ebx,0)=(u16)eax;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca6b5;}
Lbca6a6:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca6dc;}
Lbca6b3:;
esi=ecx;
Lbca6b5:;
M32(ebp-0x4u,0)=0x1u;
goto Lbca43e;
Lbca6c1:;
ecx=(ebp-0x30u);
CP(0xbca6c9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xbca6d7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lbca6d7:;
CP(0xbca6dc)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbca6dc);
Lbca6dc:;
SG(ebx);SG(edi);CP(0xbca6e1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbca6e1);
}
u32 f_bca6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lbca6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272885du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,20);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca724;}
Lbca71b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca8c5;}
Lbca724:;
esp-=4;M32(esp,0)=0x1d8u;
eax=(ebp-0x294u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0xbca738)g_esp=esp;eax=f_bc9270(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbca8c5;}
Lbca740:;
esp-=4;M32(esp,0)=0x28u;
eax=(ebp-0xbcu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x288u,0);esp-=4;M32(esp,0)=t;}
CP(0xbca756)g_esp=esp;eax=f_bc9270(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbca8c5;}
Lbca75e:;
eax=M32(ebp-0x288u,0);
esi=M32(ebp-0xa8u,0);
eax=eax+0x14u;
M32(ebp-0x38u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca8a6;}
Lbca778:;
esp-=4;M32(esp,0)=0x8u;
eax=(ebp-0x40u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ebx=(esi-0x8u);
CP(0xbca789)g_esp=esp;eax=f_bc9270(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbca8c5;}
Lbca791:;
esi=M32(ebp-0x40u,0);
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0xbca7a5)g_esp=esp;eax=f_bc9270(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbca8c5;}
Lbca7ad:;
eax=0;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x7u;
M16(ebp-0x28u,0)=(u16)eax;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x70u,0));
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto Lbca83a;}
Lbca7e6:;
eax=(u16)eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto Lbca7f9;}
Lbca7ed:;
ecx=0;
M32(ebp-0x18u,0)=eax;
M16(ebp+eax*2-0x28u,0)=(u16)ecx;
goto Lbca804;
Lbca7f9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0xbca804)g_esp=esp;eax=f_6fb9b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbca804:;
{u32 a=M32(ebp-0x14u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
eax=M16(ebp-0x70u,0);
if((ca>=cb)){ecx=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xbca81f)g_esp=esp;eax=f_bc9270(ecx,edx);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbca83a;}
Lbca823:;
{u32 a=M32(ebp-0x14u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
M32(ebp-0x18u,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
ecx=0;
M16(eax,0)=(u16)ecx;
Lbca83a:;
eax=M32(ebp,8);
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbca8df;}
Lbca848:;
eax=M32(ecx,0);
edx=(ebp-0x34u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0xbca853)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbca8bb;}
Lbca857:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca89d;}
Lbca866:;
ecx=M32(ebp-0x28u,0);
eax=(eax*2+2);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca886;}
Lbca879:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca8da;}
Lbca886:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbca893)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lbca89d:;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca778;}
Lbca8a6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lbca8bb:;
ecx=(ebp-0x34u);
SG(ebx);SG(edi);CP(0xbca8c3)g_esp=esp;eax=f_bc8690(ecx,edx);esp+=4;edx=RG(edx);
goto Lbca8a6;
Lbca8c5:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lbca8da:;
SG(ebx);SG(edi);CP(0xbca8df)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbca8df);
Lbca8df:;
CP(0xbca8e4)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbca8e4);
}
u32 f_bca8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbca8f0:;
edx=ecx;
{u32 a=M32(edx,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(edx,16);
if((ca<cb)){goto Lbca8fd;}
Lbca8fb:;
edx=M32(edx,0);
Lbca8fd:;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbca932;}
Lbca903:;
esi=0;
eax=(edx+44);
{u32 b=0xffffffeau,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbca924;}
Lbca90d:;
{u16 a=M16(eax,0),b=0x5cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca922;}
Lbca913:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca924;}
Lbca918:;
eax=eax+0x2u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u16 a=M16(eax,0),b=0x5cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca913;}
Lbca922:;
esi=eax;
Lbca924:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbca932;}
Lbca928:;
esi=esi-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lbca932:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_bca940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbca940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xbca952)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=M32(esi,44);
M32(edi,44)=eax;
eax=M32(esi,48);
M32(edi,48)=eax;
eax=M32(esi,52);
M32(edi,52)=eax;
eax=M32(esi,56);
M32(edi,56)=eax;
eax=M32(esi,60);
M32(edi,60)=eax;
eax=M32(esi,64);
M32(edi,64)=eax;
eax=M32(esi,68);
M32(edi,68)=eax;
eax=M32(esi,72);
M32(edi,72)=eax;
eax=M32(esi,76);
M32(edi,76)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bca9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbca9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728870u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=0x66666667u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
edx=edx-M32(edi,0);
ecx=M32(edi,4);
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x66666667u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=0x3333333u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcab65;}
Lbcaa0d:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-M32(edi,0);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x3333333u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbcaab0;}
Lbcaa35:;
ecx=0x3333333u;
M32(ebp-0x1cu,0)=ecx;
Lbcaa3d:;
eax=(ecx+ecx*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0xbcaa4c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+esi*4);
M32(ebp-0x14u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
edx=eax;
M32(ebp-0x28u,0)=eax;
ecx=(eax+80);
M32(ebp-0x18u,0)=ecx;
CP(0xbcaa73)g_esp=esp;eax=f_bca940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(edi,4);
esp=esp+0x8u;
eax=M32(ebp,8);
esi=M32(edi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcaace;}
Lbcaa82:;
ecx=M32(ebp-0x14u,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcaaa0;}
Lbcaa89:;

Lbcaa90:;
esp-=4;M32(esp,0)=esi;
CP(0xbcaa96)g_esp=esp;eax=f_bc8c10(ecx,0);esp+=8;
esi=esi+0x50u;
ecx=ecx+0x50u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcaa90;}
Lbcaaa0:;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
SG(ebx);CP(0xbcaaa8)g_esp=esp;eax=f_bc6980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
esp=esp+0x4u;
goto Lbcaae7;
Lbcaab0:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcab6a;}
Lbcaac9:;
goto Lbcaa3d;
Lbcaace:;
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xbcaad9)g_esp=esp;eax=f_bcab80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcaae7)g_esp=esp;eax=f_bcab80(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lbcaae7:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcab18;}
Lbcaaed:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbcaaf6)g_esp=esp;eax=f_bc6980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xbcab18)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lbcab18:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=ebx;
ecx=(eax+eax*4);
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
M32(edi,4)=ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx+ebx;
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lbcab65:;
CP(0xbcab6a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbcab6a);
Lbcab6a:;
CP(0xbcab6f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xbcab6f);
}
u32 f_bcab47(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Lbcab47:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbcab51)g_esp=esp;eax=f_bc6880(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcab5c)g_esp=esp;eax=f_7f92e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xbcab65)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0xbcab6a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbcab6a);
}
u32 f_bcab80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbcab80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcaba5;}
Lbcab93:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xbcab9b)g_esp=esp;eax=f_bc8c10(ecx,0);esp+=8;
esi=esi+0x50u;
edi=edi+0x50u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcab93;}
Lbcaba5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xbcabaf)g_esp=esp;eax=f_bc6980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_bcabc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcabc0:;
eax=0x3d2d958u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bcabd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
goto Lbcabd0;
Lbc96f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27287ffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=ecx;
esi=esi+0xcu;
esp-=4;M32(esp,0)=0x5cu;
ecx=esi;
M32(ebp-0x10u,0)=0x0u;
CP(0xbc972b)g_esp=esp;eax=f_b96110(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc974a;}
Lbc9730:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x128u);
CP(0xbc973c)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
goto Lbc9768;
Lbc974a:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
CP(0xbc975c)g_esp=esp;eax=f_b73510(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ebx=0x2u;
Lbc9768:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x30u);
M32(ebp-0x10u,0)=ebx;
CP(0xbc9774)g_esp=esp;eax=f_6f8fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbc97c1;}
Lbc9780:;
eax=M32(ebp-0xfcu,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc97a4;}
Lbc9791:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x110u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc97a4)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc97a4:;
eax=0;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x7u;
M16(ebp-0x110u,0)=(u16)eax;
Lbc97c1:;
M8(ebp-0x4u,0)=0x4u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbc980b;}
Lbc97ca:;
eax=M32(ebp-0x114u,0);
ebx=ebx&0xfffffffeu;
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc97ee;}
Lbc97db:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x128u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x128u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbc97ee)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc97ee:;
eax=0;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x7u;
M16(ebp-0x128u,0)=(u16)eax;
Lbc980b:;
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x30u);
edx=M32(ebp-0x30u,0);
edi=(ebp-0x30u);
eax=M32(ebp-0x20u,0);
ebx=(ebp-0x30u);
if((ca>=cb)){ecx=edx;}
if((ca>=cb)){edi=edx;}
if((ca>=cb)){ebx=edx;}
eax=(ecx+eax*2);
esi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbc9849;}
Lbc9830:;
ebx=ebx-edi;
Lbc9832:;
eax=M16(edi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xbc983b)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M16(ebx+edi,0)=(u16)eax;
esp=esp+0x4u;
edi=edi+0x2u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc9832;}
Lbc9849:;
eax=0x401u;
M16(ebp-0x46u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc985d;}
Lbc9859:;
M32(esp,0)=0x6cb858eau;
goto Lbc9860;
Lbc985d:;
eax=M32(esp,0);esp+=4;
eax=0x86cu;
goto Lbc9863;
Lbc9860:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9865;
Lbc9863:;
M16(ebp-0x44u,0)=(u16)eax;
goto Lbc9867;
Lbc9865:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
esp=0x85e08950u;
goto Lbc986b;
Lbc9867:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
goto Lbc986c;
Lbc986b:;
{u32 t=(ebp+4);u32 n=7;u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
goto Lbc986f;
Lbc986c:;
if(!((i32)fr==0)){goto Lbc9872;}
Lbc986e:;
M32(esp,0)=0x70b858eau;
goto Lbc9875;
Lbc986f:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x24u);
VMTRAP(0xbcabd0,0x0);
Lbc9872:;
eax=M32(esp,0);esp+=4;
eax=0x1070u;
goto Lbc9878;
Lbc9875:;
{u32 t=(eax),c=0?1:0;u8 b=(u8)eax,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc987a;
Lbc9878:;
M16(ebp-0x42u,0)=(u16)eax;
goto Lbc987c;
Lbc987a:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
esi=0x85e08950u;
goto Lbc9880;
Lbc987c:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
goto Lbc9881;
Lbc9880:;
{u32 t=(ebp+4);u32 n=7;u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
goto Lbc9884;
Lbc9881:;
if(!((i32)fr==0)){goto Lbc9887;}
Lbc9883:;
M32(esp,0)=0x6cb858eau;
goto Lbc988a;
Lbc9884:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x24u);
VMTRAP(0xbcabd0,0x0);
Lbc9887:;
eax=M32(esp,0);esp+=4;
eax=0x206cu;
goto Lbc988d;
Lbc988a:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
{u32 t=(esi-0x77u);u8 b=(u8)(eax>>8),a=M8(t,0);u8 r=a+b;M8(t,0)=r;ca=a;cb=b;}
goto Lbc988f;
Lbc988d:;
M16(ebp-0x40u,0)=(u16)eax;
goto Lbc9891;
Lbc988f:;
{u32 a=ebp;u32 r=a+1;ebp=r;}

goto Lbc9894;
Lbc9891:;
esp-=4;M32(esp,0)=eax;
eax=esp;
Lbc9894:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc989c;}
Lbc9898:;
M32(esp,0)=0x7cb858eau;
goto Lbc989f;
Lbc989c:;
eax=M32(esp,0);esp+=4;
eax=0x407cu;
goto Lbc98a2;
Lbc989f:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc98a2:;
M16(ebp-0x3eu,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc98b1;}
Lbc98ad:;
M32(esp,0)=0x4cb858eau;
goto Lbc98b4;
Lbc98b1:;
eax=M32(esp,0);esp+=4;
eax=0x804cu;
goto Lbc98b7;
Lbc98b4:;
{u32 t=(eax),b=0x0u;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc98b7:;
M16(ebp-0x3cu,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc98c6;}
Lbc98c2:;
M32(esp,0)=0x6fb858eau;
goto Lbc98c9;
Lbc98c6:;
eax=M32(esp,0);esp+=4;
eax=0x6fu;
goto Lbc98cc;
Lbc98c9:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc98ce;
Lbc98cc:;
M16(ebp-0x3au,0)=(u16)eax;
goto Lbc98d0;
Lbc98ce:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
TRAP(0xbc98cf);
Lbc98d0:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc98db;}
Lbc98d7:;
M32(esp,0)=0xe6b858eau;
goto Lbc98de;
Lbc98db:;
eax=M32(esp,0);esp+=4;
eax=0xe6u;
goto Lbc98e1;
Lbc98de:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc98e3;
Lbc98e1:;
M16(ebp-0x38u,0)=(u16)eax;
goto Lbc98e5;
Lbc98e3:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
TRAP(0xbc98e4);
Lbc98e5:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc98f0;}
Lbc98ec:;
M32(esp,0)=0x68b858eau;
goto Lbc98f3;
Lbc98f0:;
eax=M32(esp,0);esp+=4;
eax=0x168u;
goto Lbc98f6;
Lbc98f3:;
{u32 t=(eax),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc98f8;
Lbc98f6:;
M16(ebp-0x36u,0)=(u16)eax;
goto Lbc98fa;
Lbc98f8:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
TRAP(0xbc98f9);
Lbc98fa:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9905;}
Lbc9901:;
M32(esp,0)=0x64b858eau;
goto Lbc9908;
Lbc9905:;
eax=M32(esp,0);esp+=4;
eax=0x264u;
goto Lbc990b;
Lbc9908:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(eax,0));
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc990d;
Lbc990b:;
M16(ebp-0x34u,0)=(u16)eax;
goto Lbc990f;
Lbc990d:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
TRAP(0xbc990e);
Lbc990f:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc991a;}
Lbc9916:;
M32(esp,0)=0x10b858eau;
goto Lbc991d;
Lbc991a:;
eax=M32(esp,0);esp+=4;
eax=0x410u;
goto Lbc9920;
Lbc991d:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x0u);
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9922;
Lbc9920:;
M16(ebp-0x32u,0)=(u16)eax;
goto Lbc9924;
Lbc9922:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
TRAP(0xbc9923);
Lbc9924:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x44u,0));
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9937;}
Lbc9933:;
M32(esp,0)=0x458d58eau;
goto Lbc993a;
Lbc9937:;
eax=M32(esp,0);esp+=4;
eax=(ebp-0x18u);
goto Lbc993b;
Lbc993a:;
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xbc993f)g_esp=esp;eax=f_1a4df06(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
goto Lbc993f;
Lbc993b:;
M32(ebp-0x18u,0)=0x0u;
goto Lbc9942;
Lbc993f:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(ecx+80),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9944;
Lbc9942:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
Lbc9944:;
esp-=4;M32(esp,0)=0xau;
ecx=(ebp-0x90u);
CP(0xbc9951)g_esp=esp;eax=f_bc67d0(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0x6u;
ebx=(ebp-0x44u);
esi=M32(ebp-0x90u,0);
edi=0;
ebx=ebx-esi;

Lbc9970:;
edx=M16(ebp-0x46u,0);
esi=(esi+2);
eax=M16(ebx+esi-0x2u,0);
ecx=(edx+edi);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx^(u16)eax);
M16(esi-0x2u,0)=(u16)edx;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9970;}
Lbc9992:;
esi=M32(ebp-0x90u,0);
eax=0;
ecx=esi;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x7u;
M16(ebp-0xb4u,0)=(u16)eax;
edx=(ecx+2);
Lbc99c4:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbc99c4;}
Lbc99cf:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb4u);
CP(0xbc99e0)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
edi=edi|0x8u;
M8(ebp-0x4u,0)=0x5u;
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc9a45;}
Lbc99f1:;
eax=M32(ebp-0x88u,0);
ecx=esi;
eax=eax-esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9a17;}
Lbc9a06:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca113;}
Lbc9a17:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbc9a24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
Lbc9a45:;
M32(ebp-0x4u,0)=0x4u;
edx=(ebp-0xb4u);
esi=M32(ebp-0xa0u,0);
ecx=(ebp-0x30u);
eax=M32(ebp-0x20u,0);
edi=edi&0xfffffff7u;
edi=edi|0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xb4u,0);
if((ca>=cb)){edx=edi;}
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(ebp-0x30u,0);}
{u32 a=eax,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc9a94;}
Lbc9a83:;
esp-=4;M32(esp,0)=eax;
CP(0xbc9a89)g_esp=esp;eax=f_722720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9a94;}
Lbc9a90:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto Lbc9a96;
Lbc9a94:;
ebx=(ebx&0xffffff00u)|(u8)(0);
Lbc9a96:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9aab;}
Lbc9a9b:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xb4u);
SG(ebx);SG(edi);CP(0xbc9aab)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc9aab:;
eax=0;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x7u;
M16(ebp-0xb4u,0)=(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbc9b0a;}
Lbc9acc:;
esi=M32(ebp-0x14u,0);
edx=M32(ebp,8);
ecx=M32(esi,0);
eax=M32(edx,0);
M32(ecx,72)=eax;
eax=M32(edx,4);
M32(ecx,76)=eax;
eax=M32(edx,8);
M32(ecx,80)=eax;
ecx=ecx+0x54u;
eax=(edx+12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca0cc;}
Lbc9af3:;
{u32 a=M32(eax,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto Lbc9afe;}
Lbc9afc:;
eax=M32(eax,0);
Lbc9afe:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xbc9b05)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lbca0cc;
Lbc9b0a:;
eax=0x201u;
M16(ebp-0x62u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9b1e;}
Lbc9b1a:;
M32(esp,0)=0x69b858eau;
goto Lbc9b21;
Lbc9b1e:;
eax=M32(esp,0);esp+=4;
eax=0x469u;
goto Lbc9b24;
Lbc9b21:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x0u);
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9b26;
Lbc9b24:;
M16(ebp-0x60u,0)=(u16)eax;
goto Lbc9b28;
Lbc9b26:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=(eax&0xffffff00u)|(u8)(M8(0x85e08950u,0));
goto Lbc9b2c;
Lbc9b28:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
goto Lbc9b2d;
Lbc9b2c:;
{u32 t=(ebp+4);u32 n=7;u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
goto Lbc9b30;
Lbc9b2d:;
if(!((i32)fr==0)){goto Lbc9b33;}
Lbc9b2f:;
M32(esp,0)=0x61b858eau;
goto Lbc9b36;
Lbc9b30:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x24u);
VMTRAP(0xbcabd0,0x0);
Lbc9b33:;
eax=M32(esp,0);esp+=4;
eax=0x861u;
goto Lbc9b39;
Lbc9b36:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9b3b;
Lbc9b39:;
M16(ebp-0x5eu,0)=(u16)eax;
goto Lbc9b3d;
Lbc9b3b:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
M8(0x85e08950u,0)=(u8)eax;
goto Lbc9b41;
Lbc9b3d:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
goto Lbc9b42;
Lbc9b41:;
{u32 t=(ebp+4);u32 n=7;u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
goto Lbc9b45;
Lbc9b42:;
if(!((i32)fr==0)){goto Lbc9b48;}
Lbc9b44:;
M32(esp,0)=0x7ab858eau;
goto Lbc9b4b;
Lbc9b45:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x24u);
VMTRAP(0xbcabd0,0x0);
Lbc9b48:;
eax=M32(esp,0);esp+=4;
eax=0x107au;
goto Lbc9b4e;
Lbc9b4b:;
{u32 t=(eax),c=0?1:0;u8 b=(u8)eax,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9b50;
Lbc9b4e:;
M16(ebp-0x5cu,0)=(u16)eax;
goto Lbc9b52;
Lbc9b50:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
M8(edi,0)=M8(esi,0);esi+=(df?-1:1);edi+=(df?-1:1);
Lbc9b52:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9b5d;}
Lbc9b59:;
M32(esp,0)=0x7eb858eau;
goto Lbc9b60;
Lbc9b5d:;
eax=M32(esp,0);esp+=4;
eax=0x207eu;
goto Lbc9b63;
Lbc9b60:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9b65;
Lbc9b63:;
M16(ebp-0x5au,0)=(u16)eax;
goto Lbc9b67;
Lbc9b65:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u8 a,b;a=M8(esi,0);b=M8(edi,0);esi+=(df?-1:1);edi+=(df?-1:1);u8 r=a-b;(void)r;}
Lbc9b67:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9b72;}
Lbc9b6e:;
M32(esp,0)=0x45b858eau;
goto Lbc9b75;
Lbc9b72:;
eax=M32(esp,0);esp+=4;
eax=0x4045u;
goto Lbc9b78;
Lbc9b75:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc9b78:;
M16(ebp-0x58u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9b87;}
Lbc9b83:;
M32(esp,0)=0x2cb858eau;
goto Lbc9b8a;
Lbc9b87:;
eax=M32(esp,0);esp+=4;
eax=0x802cu;
goto Lbc9b8d;
Lbc9b8a:;
{u32 t=(eax),b=0x0u;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc9b8d:;
M16(ebp-0x56u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9b9c;}
Lbc9b98:;
M32(esp,0)=0xb2b858eau;
goto Lbc9b9f;
Lbc9b9c:;
eax=M32(esp,0);esp+=4;
eax=0xb2u;
goto Lbc9ba2;
Lbc9b9f:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9ba4;
Lbc9ba2:;
M16(ebp-0x54u,0)=(u16)eax;
goto Lbc9ba6;
Lbc9ba4:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=(eax&0xffffff00u)|M8(esi,0);esi+=(df?-1:1);
Lbc9ba6:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9bb1;}
Lbc9bad:;
M32(esp,0)=0x30b858eau;
goto Lbc9bb4;
Lbc9bb1:;
eax=M32(esp,0);esp+=4;
eax=0x130u;
goto Lbc9bb7;
Lbc9bb4:;
{u32 t=(eax),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9bb9;
Lbc9bb7:;
M16(ebp-0x52u,0)=(u16)eax;
goto Lbc9bbb;
Lbc9bb9:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u8 a,b;a=(u8)eax;b=M8(edi,0);edi+=(df?-1:1);u8 r=a-b;(void)r;}
Lbc9bbb:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9bc6;}
Lbc9bc2:;
M32(esp,0)=0x2ab858eau;
goto Lbc9bc9;
Lbc9bc6:;
eax=M32(esp,0);esp+=4;
eax=0x22au;
goto Lbc9bcc;
Lbc9bc9:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(eax,0));
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9bce;
Lbc9bcc:;
M16(ebp-0x50u,0)=(u16)eax;
goto Lbc9bd0;
Lbc9bce:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=(eax&0xffffff00u)|(u8)(0x50u);
goto Lbc9bd1;
Lbc9bd0:;
esp-=4;M32(esp,0)=eax;
Lbc9bd1:;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9bdb;}
Lbc9bd7:;
M32(esp,0)=0x6cb858eau;
goto Lbc9bde;
Lbc9bdb:;
eax=M32(esp,0);esp+=4;
eax=0x46cu;
goto Lbc9be1;
Lbc9bde:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x0u);
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9be3;
Lbc9be1:;
M16(ebp-0x4eu,0)=(u16)eax;
goto Lbc9be5;
Lbc9be3:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
edx=(edx&0xffffff00u)|(u8)(0x50u);
goto Lbc9be6;
Lbc9be5:;
esp-=4;M32(esp,0)=eax;
Lbc9be6:;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9bf0;}
Lbc9bec:;
M32(esp,0)=0x7cb858eau;
goto Lbc9bf3;
Lbc9bf0:;
eax=M32(esp,0);esp+=4;
eax=0x87cu;
goto Lbc9bf6;
Lbc9bf3:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9bf8;
Lbc9bf6:;
M16(ebp-0x4cu,0)=(u16)eax;
goto Lbc9bfa;
Lbc9bf8:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=(eax&0xffff00ffu)|((u32)(u8)(0x50u)<<8);
goto Lbc9bfb;
Lbc9bfa:;
esp-=4;M32(esp,0)=eax;
Lbc9bfb:;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9c05;}
Lbc9c01:;
M32(esp,0)=0x4cb858eau;
goto Lbc9c08;
Lbc9c05:;
eax=M32(esp,0);esp+=4;
eax=0x104cu;
goto Lbc9c0b;
Lbc9c08:;
{u32 t=(eax),c=0?1:0;u8 b=(u8)eax,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9c0d;
Lbc9c0b:;
M16(ebp-0x4au,0)=(u16)eax;
goto Lbc9c0f;
Lbc9c0d:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)(0x50u)<<8);
goto Lbc9c10;
Lbc9c0f:;
esp-=4;M32(esp,0)=eax;
Lbc9c10:;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9c1a;}
Lbc9c16:;
M32(esp,0)=0x40b858eau;
goto Lbc9c1d;
Lbc9c1a:;
eax=M32(esp,0);esp+=4;
eax=0x2040u;
goto Lbc9c20;
Lbc9c1d:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9c22;
Lbc9c20:;
M16(ebp-0x48u,0)=(u16)eax;
goto Lbc9c24;
Lbc9c22:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=0xa0458b66u;
goto Lbc9c28;
Lbc9c24:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x60u,0));
Lbc9c28:;
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9c37;}
Lbc9c33:;
M32(esp,0)=0x858d58eau;
goto Lbc9c3a;
Lbc9c37:;
eax=M32(esp,0);esp+=4;
eax=(ebp-0xd0u);
goto Lbc9c3e;
Lbc9c3a:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
TRAP(0xbc9c3c);
Lbc9c3e:;
M32(ebp-0xd0u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xdu;
ecx=(ebp-0x9cu);
CP(0xbc9c57)g_esp=esp;eax=f_bc67d0(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0x9u;
ebx=(ebp-0x60u);
esi=M32(ebp-0x9cu,0);
edi=0;
ebx=ebx-esi;

Lbc9c70:;
edx=M16(ebp-0x62u,0);
esi=(esi+2);
eax=M16(ebx+esi-0x2u,0);
ecx=(edx+edi);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx^(u16)eax);
M16(esi-0x2u,0)=(u16)edx;
{u32 a=edi,b=0xdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9c70;}
Lbc9c92:;
esi=M32(ebp-0x9cu,0);
eax=0;
ecx=esi;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x7u;
M16(ebp-0xccu,0)=(u16)eax;
edx=(ecx+2);
Lbc9cc4:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbc9cc4;}
Lbc9ccf:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xccu);
CP(0xbc9ce0)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
edi=edi|0x20u;
M8(ebp-0x4u,0)=0x8u;
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbc9d45;}
Lbc9cf1:;
eax=M32(ebp-0x94u,0);
ecx=esi;
eax=eax-esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9d17;}
Lbc9d06:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca113;}
Lbc9d17:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xbc9d24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
Lbc9d45:;
M32(ebp-0x4u,0)=0x4u;
edx=(ebp-0xccu);
esi=M32(ebp-0xb8u,0);
ecx=(ebp-0x30u);
eax=M32(ebp-0x20u,0);
edi=edi&0xffffffdfu;
edi=edi|0x10u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xccu,0);
if((ca>=cb)){edx=edi;}
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(ebp-0x30u,0);}
{u32 a=eax,b=M32(ebp-0xbcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbc9d94;}
Lbc9d83:;
esp-=4;M32(esp,0)=eax;
CP(0xbc9d89)g_esp=esp;eax=f_722720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9d94;}
Lbc9d90:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto Lbc9d96;
Lbc9d94:;
ebx=(ebx&0xffffff00u)|(u8)(0);
Lbc9d96:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9dab;}
Lbc9d9b:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xccu);
SG(ebx);SG(edi);CP(0xbc9dab)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbc9dab:;
eax=0;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x7u;
M16(ebp-0xccu,0)=(u16)eax;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbc9e0a;}
Lbc9dcc:;
esi=M32(ebp-0x14u,0);
edx=M32(ebp,8);
ecx=M32(esi,0);
eax=M32(edx,0);
M32(ecx,108)=eax;
eax=M32(edx,4);
M32(ecx,112)=eax;
eax=M32(edx,8);
M32(ecx,116)=eax;
ecx=ecx+0x78u;
eax=(edx+12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca0cc;}
Lbc9df3:;
{u32 a=M32(eax,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto Lbc9dfe;}
Lbc9dfc:;
eax=M32(eax,0);
Lbc9dfe:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xbc9e05)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lbca0cc;
Lbc9e0a:;
eax=0x301u;
M16(ebp-0x82u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e21;}
Lbc9e1d:;
M32(esp,0)=0x69b858eau;
goto Lbc9e24;
Lbc9e21:;
eax=M32(esp,0);esp+=4;
eax=0x669u;
goto Lbc9e27;
Lbc9e24:;
esp-=4;M32(esp,0)=0x2b;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc9e27:;
M16(ebp-0x80u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e36;}
Lbc9e32:;
M32(esp,0)=0x61b858eau;
goto Lbc9e39;
Lbc9e36:;
eax=M32(esp,0);esp+=4;
eax=0xc61u;
goto Lbc9e3c;
Lbc9e39:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x0u);
{u32 t=(esi-0x77u);u8 b=(u8)(eax>>8),a=M8(t,0);u8 r=a+b;M8(t,0)=r;ca=a;cb=b;}
goto Lbc9e3e;
Lbc9e3c:;
M16(ebp-0x7eu,0)=(u16)eax;
goto Lbc9e40;
Lbc9e3e:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u32 t=(eax-0x77u),c=((ca+cb)>>8)?1:0;u8 b=0xe0u,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
goto Lbc9e43;
Lbc9e40:;
esp-=4;M32(esp,0)=eax;
eax=esp;
Lbc9e43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e4b;}
Lbc9e47:;
M32(esp,0)=0x7ab858eau;
goto Lbc9e4e;
Lbc9e4b:;
eax=M32(esp,0);esp+=4;
eax=0x187au;
goto Lbc9e51;
Lbc9e4e:;
{u32 t=(eax),c=0?1:0;u8 b=(u8)eax,a=M8(t,0);u8 r=(u8)(a-b-c);M8(t,0)=r;}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9e53;
Lbc9e51:;
M16(ebp-0x7cu,0)=(u16)eax;
goto Lbc9e55;
Lbc9e53:;
{u32 a=ebp;u32 r=a+1;ebp=r;}

goto Lbc9e57;
Lbc9e55:;
esp-=4;M32(esp,0)=eax;
eax=esp;
goto Lbc9e58;
Lbc9e57:;
TRAP(0xbc9e57);
Lbc9e58:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e60;}
Lbc9e5c:;
M32(esp,0)=0x7eb858eau;
goto Lbc9e63;
Lbc9e60:;
eax=M32(esp,0);esp+=4;
eax=0x307eu;
goto Lbc9e66;
Lbc9e63:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9e68;
Lbc9e66:;
M16(ebp-0x7au,0)=(u16)eax;
goto Lbc9e6a;
Lbc9e68:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u32 t=(u8)edx;t=AXCHG8((eax-0x77u),t);edx=(edx&0xffffff00u)|(u8)(t);}
goto Lbc9e6c;
Lbc9e6a:;
esp-=4;M32(esp,0)=eax;
eax=esp;
goto Lbc9e6d;
Lbc9e6c:;
TRAP(0xbc9e6c);
Lbc9e6d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e75;}
Lbc9e71:;
M32(esp,0)=0x45b858eau;
goto Lbc9e78;
Lbc9e75:;
eax=M32(esp,0);esp+=4;
eax=0x6045u;
goto Lbc9e7b;
Lbc9e78:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc9e7b:;
M16(ebp-0x78u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e8a;}
Lbc9e86:;
M32(esp,0)=0x2cb858eau;
goto Lbc9e8d;
Lbc9e8a:;
eax=M32(esp,0);esp+=4;
eax=0xc02cu;
goto Lbc9e90;
Lbc9e8d:;

Lbc9e90:;
M16(ebp-0x76u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9e9f;}
Lbc9e9b:;
M32(esp,0)=0xe3b858eau;
goto Lbc9ea2;
Lbc9e9f:;
eax=M32(esp,0);esp+=4;
eax=0x80e3u;
goto Lbc9ea5;
Lbc9ea2:;
{u32 t=(eax),b=0x0u;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc9ea5:;
M16(ebp-0x74u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9eb4;}
Lbc9eb0:;
M32(esp,0)=0x62b858eau;
goto Lbc9eb7;
Lbc9eb4:;
eax=M32(esp,0);esp+=4;
eax=0x162u;
goto Lbc9eba;
Lbc9eb7:;
{u32 t=(eax),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9ebc;
Lbc9eba:;
M16(ebp-0x72u,0)=(u16)eax;
goto Lbc9ebe;
Lbc9ebc:;
{u32 a=ebp;u32 r=a+1;ebp=r;}

goto Lbc9ec0;
Lbc9ebe:;
esp-=4;M32(esp,0)=eax;
eax=esp;
goto Lbc9ec1;
Lbc9ec0:;
TRAP(0xbc9ec0);
Lbc9ec1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9ec9;}
Lbc9ec5:;
M32(esp,0)=0x75b858eau;
goto Lbc9ecc;
Lbc9ec9:;
eax=M32(esp,0);esp+=4;
eax=0x275u;
goto Lbc9ecf;
Lbc9ecc:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+M8(eax,0));
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9ed1;
Lbc9ecf:;
M16(ebp-0x70u,0)=(u16)eax;
goto Lbc9ed3;
Lbc9ed1:;
{u32 a=ebp;u32 r=a+1;ebp=r;}

Lbc9ed3:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9ede;}
Lbc9eda:;
M32(esp,0)=0x69b858eau;
goto Lbc9ee1;
Lbc9ede:;
eax=M32(esp,0);esp+=4;
eax=0x469u;
goto Lbc9ee4;
Lbc9ee1:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x0u);
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9ee6;
Lbc9ee4:;
M16(ebp-0x6eu,0)=(u16)eax;
goto Lbc9ee8;
Lbc9ee6:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u32 a=edx,b=eax;edx=b;eax=a;}
Lbc9ee8:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9ef3;}
Lbc9eef:;
M32(esp,0)=0x36b858eau;
goto Lbc9ef6;
Lbc9ef3:;
eax=M32(esp,0);esp+=4;
eax=0x836u;
goto Lbc9ef9;
Lbc9ef6:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9efb;
Lbc9ef9:;
M16(ebp-0x6cu,0)=(u16)eax;
goto Lbc9efd;
Lbc9efb:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u32 a=esp,b=eax;esp=b;eax=a;}
Lbc9efd:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9f08;}
Lbc9f04:;
M32(esp,0)=0x54b858eau;
goto Lbc9f0b;
Lbc9f08:;
eax=M32(esp,0);esp+=4;
eax=0x1054u;
goto Lbc9f0e;
Lbc9f0b:;
{u32 t=(eax),c=0?1:0;u8 b=(u8)eax,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9f10;
Lbc9f0e:;
M16(ebp-0x6au,0)=(u16)eax;
goto Lbc9f12;
Lbc9f10:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
{u32 a=esi,b=eax;esi=b;eax=a;}
Lbc9f12:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9f1d;}
Lbc9f19:;
M32(esp,0)=0xcb858eau;
goto Lbc9f20;
Lbc9f1d:;
eax=M32(esp,0);esp+=4;
eax=0x200cu;
goto Lbc9f23;
Lbc9f20:;
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
{u32 t=(esi-0x77u),b=(u8)(eax>>8);M8(t,0)=(u8)(M8(t,0)+b);}
goto Lbc9f25;
Lbc9f23:;
M16(ebp-0x68u,0)=(u16)eax;
goto Lbc9f27;
Lbc9f25:;
{u32 a=ebp;u32 r=a+1;ebp=r;}
eax=(u32)(i32)(i16)eax;
Lbc9f27:;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9f32;}
Lbc9f2e:;
M32(esp,0)=0xacb858eau;
goto Lbc9f35;
Lbc9f32:;
eax=M32(esp,0);esp+=4;
eax=0x40acu;
goto Lbc9f38;
Lbc9f35:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
Lbc9f38:;
M16(ebp-0x66u,0)=(u16)eax;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9f47;}
Lbc9f43:;
M32(esp,0)=0x80b858eau;
goto Lbc9f4a;
Lbc9f47:;
eax=M32(esp,0);esp+=4;
eax=0x8180u;
goto Lbc9f4d;
Lbc9f4a:;
{u32 t=(eax);u32 b=0x45896600u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;fr=r;}
goto Lbc9f50;
Lbc9f4d:;
M16(ebp-0x64u,0)=(u16)eax;
goto Lbc9f51;
Lbc9f50:;
esp-=4;M32(esp,0)=(g_efl&~0x8d5u)|0x202|(((u32)(ca+cb)<ca)?1:0)|(parity((u8)fr)?4:0)|(((i32)fr==0)?64:0)|(((i32)fr<0)?128:0)|(((i32)((fa^fr)&(fb^fr))<0)?2048:0);
Lbc9f51:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x80u,0));
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
eax=esp;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbc9f64;}
Lbc9f60:;
M32(esp,0)=0x858d58eau;
goto Lbc9f67;
Lbc9f64:;
eax=M32(esp,0);esp+=4;
eax=(ebp-0xd4u);
goto Lbc9f6b;
Lbc9f67:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0xffu);
TRAP(0xbc9f69);
Lbc9f6b:;
M32(ebp-0xd4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
ecx=(ebp-0xf8u);
CP(0xbc9f84)g_esp=esp;eax=f_bc67d0(ecx,edx);esp+=16;
M32(ebp-0x4u,0)=0xcu;
ebx=(ebp-0x80u);
esi=M32(ebp-0xf8u,0);
edi=0;
ebx=ebx-esi;

Lbc9fa0:;
edx=M16(ebp-0x82u,0);
esi=(esi+2);
eax=M16(ebx+esi-0x2u,0);
ecx=(edx+edi);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx&0xfu;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx^(u16)eax);
M16(esi-0x2u,0)=(u16)edx;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbc9fa0;}
Lbc9fc5:;
esi=M32(ebp-0xf8u,0);
eax=0;
ecx=esi;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xd8u,0)=0x7u;
M16(ebp-0xecu,0)=(u16)eax;
edx=(ecx+2);
Lbc9ff7:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbc9ff7;}
Lbca002:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xecu);
CP(0xbca013)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x10u),b=0x80u;M32(t,0)=(u32)(M32(t,0)|b);}
M8(ebp-0x4u,0)=0xbu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbca058;}
Lbca022:;
eax=M32(ebp-0xf0u,0);
ecx=esi;
eax=eax-esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca048;}
Lbca037:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbca113;}
Lbca048:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xbca055)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbca058:;
M32(ebp-0x4u,0)=0x4u;
edx=(ebp-0xecu);
esi=M32(ebp-0xd8u,0);
ecx=(ebp-0x30u);
edi=M32(ebp-0xecu,0);
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x20u,0);
if((ca>=cb)){edx=edi;}
{u32 a=M32(ebp-0x1cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=M32(ebp-0x30u,0);}
{u32 a=eax,b=M32(ebp-0xdcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbca09e;}
Lbca08d:;
esp-=4;M32(esp,0)=eax;
CP(0xbca093)g_esp=esp;eax=f_722720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbca09e;}
Lbca09a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto Lbca0a0;
Lbca09e:;
ebx=(ebx&0xffffff00u)|(u8)(0);
Lbca0a0:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca0b5;}
Lbca0a5:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xecu);
SG(ebx);SG(edi);CP(0xbca0b5)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca0b5:;
esi=M32(ebp-0x14u,0);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbca0cc;}
Lbca0bc:;
ecx=M32(esi,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x90u;
CP(0xbca0cc)g_esp=esp;eax=f_bca120(ecx,0);esp+=8;edx=RG(edx);
Lbca0cc:;
eax=M32(esi,0);
{u32 a=M32(eax,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca0e7;}
Lbca0d4:;
{u32 a=M32(eax,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca0e7;}
Lbca0da:;
{u32 a=M32(eax,144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbca0e7;}
Lbca0e3:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto Lbca0e9;
Lbca0e7:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
Lbca0e9:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbca0fe;}
Lbca0f1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0xbca0fe)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbca0fe:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbca113:;
SG(ebx);SG(edi);CP(0xbca118)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbca118);
Lbcabd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x4u;
ebp=M32(esp,0);esp+=4;
goto Lbc96f0;
}
u32 f_bcabe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcabe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37baac8u;
ecx=M32(ecx,4);
M32(eax,4)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_bcac00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcac00:;
eax=0x3d2d920u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bcac10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbcac10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,4);
edx=M32(ebp,8);
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcac26;}
Lbcac20:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbcac26:;
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=edx;
CP(0xbcac2f)g_esp=esp;eax=f_bc5cb0(ecx,edx);esp+=8;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bcac40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcac40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37baae4u;
edx=M32(ecx,4);
ecx=M32(ecx,8);
M32(eax,4)=edx;
M32(eax,8)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bcac60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcac60:;
eax=0x3d2d8e8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bcac70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcac70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,4);
eax=M32(eax,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcac89;}
Lbcac84:;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcacf4;}
Lbcac89:;
{u32 a=M32(esi,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto Lbcac93;}
Lbcac91:;
eax=M32(esi,0);
Lbcac93:;
esp-=4;M32(esp,0)=0x5cu;
esp-=4;M32(esp,0)=eax;
CP(0xbcac9b)g_esp=esp;eax=f_269fc22(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcaca7;}
Lbcaca2:;
ecx=(eax+2);
goto Lbcacb1;
Lbcaca7:;
{u32 a=M32(esi,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto Lbcacb1;}
Lbcacaf:;
ecx=M32(esi,0);
Lbcacb1:;
eax=M32(edi,8);
{u32 a=M32(eax,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcacbc;}
Lbcacba:;
eax=M32(eax,0);
Lbcacbc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbcacc3)g_esp=esp;eax=f_26bb817(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcacf4;}
Lbcacca:;
edi=M32(edi,12);
esp-=4;M32(esp,0)=esi;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcacec;}
Lbcacd6:;
edx=eax;
CP(0xbcacdd)g_esp=esp;eax=f_bca940(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(edi+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lbcacec:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xbcacf4)g_esp=esp;eax=f_bca9b0(ecx,0);esp+=12;edx=RG(edx);
Lbcacf4:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bcad00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbcad00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x37bab00u;
x0=v_q(M64(ecx,4));
M64(eax,4)=v_lo64(x0);
ecx=M32(ecx,12);
M32(eax,12)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_bcad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+36);
esp-=4;M32(esp,0)=esi;
CP(0xbcad86)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcaea1;}
Lbcad91:;
ecx=M32(edi,28);
M8(edi,88)=(u8)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcada5;}
Lbcad9b:;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcada5;}
Lbcada0:;
SG(ebx);SG(edi);CP(0xbcada5)g_esp=esp;eax=f_8024d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lbcada5:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcadd4;}
Lbcadac:;
M32(edi,28)=0x0u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcaea7;}
Lbcadbd:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcadca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lbcadd4:;
ebx=M32(edi,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcae00;}
Lbcaddb:;
ecx=ebx;
M32(edi,32)=0x0u;
SG(ebx);CP(0xbcade9)g_esp=esp;eax=f_bc86c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbcadf6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lbcae00:;
esp-=4;M32(esp,0)=esi;
CP(0xbcae06)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,84);
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcae45;}
Lbcae10:;
ecx=M32(0x3cec5a0u,0);
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto Lbcae42;}
Lbcae1e:;
ecx=M32(0x3cec59cu,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbcae3c;}
Lbcae2d:;
ecx=M32(0x3cec598u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbcae45;}
Lbcae3c:;
ecx=ecx^0x1314ce1au;
Lbcae42:;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0xbcae45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbcae45:;
esp-=4;M32(esp,0)=esi;
CP(0xbcae4b)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,32);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcae73;}
Lbcae55:;
ecx=esi;
SG(ebx);CP(0xbcae5c)g_esp=esp;eax=f_bc86c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbcae69)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lbcae73:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcae90;}
Lbcae7a:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcaea7;}
Lbcae80:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xbcae8d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcae90:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbcaea1:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xbcaea7)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xbcaea7);
Lbcaea7:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xbcaeac)g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xbcaeac);
}
u32 f_bcb630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcb630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
edx=M32(ecx,0);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcb669;}
Lbcb653:;
{u32 a=M32(edx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb679;}
Lbcb659:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcb666)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcb669:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lbcb679:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xbcb67e)g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xbcb67e);
}
u32 f_bcb7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcb7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x37bab1cu;
edi=M32(esi,48);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcb7fb;}
Lbcb7da:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcb7fb;}
Lbcb7e6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xbcb7ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lbcb7fb;}
Lbcb7f4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xbcb7fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbcb7fb:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcb808;}
Lbcb802:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbcb808)g_esp=esp;eax=f_bcb840(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lbcb808:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcb81e;}
Lbcb80e:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcb81b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcb81e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bcb840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcb840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcb8dd;}
Lbcb85f:;
eax=(edx+32);
ecx=0x20u;
Lbcb867:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb867;}
Lbcb872:;
eax=(edx+64);
ecx=0x20u;

Lbcb880:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb880;}
Lbcb88b:;
eax=(edx+96);
ecx=0x20u;
Lbcb893:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb893;}
Lbcb89e:;
eax=(edx+128);
ecx=0x20u;

Lbcb8b0:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb8b0;}
Lbcb8bb:;
eax=(edx+160);
ecx=0x20u;
Lbcb8c6:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb8c6;}
Lbcb8d1:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=ecx;
SG(ebx);CP(0xbcb8da)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcb8dd:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_bcb900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbcb900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27288cbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42b9864u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lbcb941;}
Lbcb92e:;
ecx=M32(ebp-0xcu,0);
eax=0x3d1d38cu;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lbcb941:;
esp-=4;M32(esp,0)=0x42b9864u;
CP(0xbcb94b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b9864u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcb92e;}
Lbcb957:;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);SG(esi);SG(edi);CP(0xbcb963)g_esp=esp;eax=f_bcb980(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x2857b20u;
CP(0xbcb96d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42b9864u;
CP(0xbcb97a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbcb92e;
}
u32 f_bcb980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcb980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27288f8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1acu;
ecx=M32(0x3cec5acu,0);
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
if(!((i32)fr==0)){goto Lbcb9de;}
Lbcb9ba:;
ecx=M32(0x3cec5a8u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbcb9d8;}
Lbcb9c9:;
ecx=M32(0x3cec5a4u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbcb9fc;}
Lbcb9d8:;
ecx=ecx^0x1314ce1au;
Lbcb9de:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=ecx;CP(0xbcb9ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbcb9fc;}
Lbcb9f2:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcb9fc;}
Lbcb9f8:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lbcb9fe;
Lbcb9fc:;
eax=(eax&0xffffff00u)|(u8)(0);
Lbcb9fe:;
esp-=4;M32(esp,0)=0x11cu;
M8(0x3d1d3b8u,0)=(u8)eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbcba16)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cec624u,0);
eax=0;
esp=esp+0xcu;
M32(ebp-0x168u,0)=0x11cu;
{u32 b=0x1314ce1au,a=ecx;u32 r=a^b;ecx=r;fr=r;}
M16(ebp-0x154u,0)=(u16)eax;
if(!((i32)fr==0)){goto Lbcba62;}
Lbcba3a:;
ecx=M32(0x3cec620u,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lbcba5c;}
Lbcba49:;
ecx=M32(0x3cec61cu,0);
eax=ecx;
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbcbb7d;}
Lbcba5c:;
ecx=ecx^0x1314ce1au;
Lbcba62:;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0xbcba6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lbcbb7d;}
Lbcba73:;
eax=M32(ebp-0x164u,0);
{u8 a=M8(ebp-0x4eu,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(0x3d1d38cu,0)=eax;
eax=M32(ebp-0x160u,0);
M8(0x3d1d3b9u,0)=((fa==fb)?1:0);
{u16 a=M16(ebp-0x154u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(0x3d1d390u,0)=eax;
eax=M32(ebp-0x15cu,0);
M32(0x3d1d394u,0)=eax;
eax=M16(ebp-0x54u,0);
M32(0x3d1d398u,0)=eax;
eax=M16(ebp-0x52u,0);
M32(0x3d1d39cu,0)=eax;
if((fa==fb)){goto Lbcbb7d;}
Lbcbabf:;
eax=0;
M32(ebp-0x2cu,0)=0x0u;
ecx=(ebp-0x154u);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x7u;
edx=(ecx+2);
M16(ebp-0x2cu,0)=(u16)eax;
Lbcbae3:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto Lbcbae3;}
Lbcbaee:;
ecx=ecx-edx;
eax=(ebp-0x154u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0xbcbb02)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1b8u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcbb14)g_esp=esp;eax=f_763650(ecx,edx);esp+=4;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x2cu);
{u32 a=M32(ebp-0x18u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((ca>=cb)){ecx=M32(ebp-0x2cu,0);}
eax=(ecx+eax*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1b8u);
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xbcbb3a)g_esp=esp;eax=f_763930(ecx,0);esp+=16;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);edi=RG(edi);
ecx=(ebp-0x1b8u);
SG(ebx);CP(0xbcbb45)g_esp=esp;eax=f_7635d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x44u);
ecx=0x3d1d3a0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbcbb53)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcbb68;}
Lbcbb5b:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcbb68)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcbb68:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcbb7d;}
Lbcbb70:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcbb7d)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lbcbb7d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bcbb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcbb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);SG(edi);CP(0xbcbb99)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcbc4b;}
Lbcbba6:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbbab)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbbc6;}
Lbcbbb0:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbbb5)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcbbe6;}
Lbcbbbb:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbbc0)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcbbe6;}
Lbcbbc6:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbbcb)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc04;}
Lbcbbd0:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbbd5)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,4),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcbbe6;}
Lbcbbdb:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbbe0)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,4),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc04;}
Lbcbbe6:;
eax=M32(g_fs,192);
M32(esi,0)=eax;
{u8 a=M8(eax,0),b=0xeau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbbf7:;
eax=M32(eax,1);
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lbcbc04:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbc09)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc0e:;
eax=M32(0x3cec550u,0);
{u32 b=0x1314ce1au,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lbcbc81;}
Lbcbc1a:;
{u8 a=M8(eax,0),b=0xb8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc1f:;
{u8 a=M8(eax,5),b=0xbau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc25:;
eax=M32(eax,6);
ecx=0x25ffu;
{u16 a=M16(eax,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc32:;
eax=M32(eax,2);
eax=M32(eax,0);
M32(esi,0)=eax;
{u8 a=M8(eax,0),b=0xeau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcbbf7;}
Lbcbc3e:;
M32(esi,0)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lbcbc4b:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbc50)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc55:;
SG(ebx);SG(esi);SG(edi);CP(0xbcbc5a)g_esp=esp;eax=f_bcb900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcbc81;}
Lbcbc60:;
ecx=M32(0x3cec550u,0);
ecx=ecx^0x1314ce1au;
{u8 a=M8(ecx,0),b=0xb8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc71:;
{u8 a=M8(ecx,5),b=0xbau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbc81;}
Lbcbc77:;
ecx=M32(ecx,6);
M32(esi,0)=ecx;
ecx=M32(ecx,0);
M32(esi,4)=ecx;
Lbcbc81:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_bcbc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcbc90:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cfc570u;
esp-=4;M32(esp,0)=0x37bab20u;
SG(edi);CP(0xbcbca8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bcbcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcbcb0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cfc580u;
esp-=4;M32(esp,0)=0x37bab34u;
SG(edi);CP(0xbcbcc8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bcbcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbcbcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
M32(ecx,8)=0x0u;
x0=(V){0,0,0,0};
M32(ecx,12)=0x0u;
M32(ecx,0)=0x37bab1cu;
M64(ecx,16)=v_lo64(x0);
M32(ecx,32)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,36)=0x0u;
M8(ecx,40)=0x0u;
M32(ecx,24)=0x71696e55u;
M32(ecx,28)=0x754e6575u;

M32(esp,0)=0x71696e55u;
M32(esp,4)=0x754e6575u;
x0=v_q(M64(esp,0));
M64(ecx,16)=v_lo64(x0);

{u32 a=AADD32((esp),1);u32 r=a+1;(void)r;}

eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bcbd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcbd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0xe0u;
M16(edi,37)=0x0u;
M8(edi,39)=0x0u;
SG(ebx);CP(0xbcbd6e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcbe64;}
Lbcbd7b:;
edx=0x20u;
ecx=esi;
Lbcbd82:;
M8(ecx,0)=0x0u;
ecx=(ecx+1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbd82;}
Lbcbd8d:;
ecx=0x20u;
eax=(esi+32);
Lbcbd95:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbd95;}
Lbcbda0:;
ecx=0x20u;
eax=(esi+64);

Lbcbdb0:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbdb0;}
Lbcbdbb:;
ecx=0x20u;
eax=(esi+96);
Lbcbdc3:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbdc3;}
Lbcbdce:;
ecx=0x20u;
eax=(esi+128);

Lbcbde0:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbde0;}
Lbcbdeb:;
ecx=0x20u;
eax=(esi+160);
Lbcbdf6:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbdf6;}
Lbcbe01:;
eax=M32(edi,32);
M32(edi,32)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcbe11;}
Lbcbe0b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbcbe11)g_esp=esp;eax=f_bcb840(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lbcbe11:;
esi=M32(edi,32);
eax=M32(0x41de8ccu,0);
edi=(esi+32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcbe42;}
Lbcbe20:;
M32(0x41de8ccu,0)=0x3cf30b0u;
CP(0xbcbe2f)g_esp=esp;eax=f_1ca98e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41de8ccu,0);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcbe42;}
Lbcbe3b:;
{u32 t=ecx;CP(0xbcbe3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41de8ccu,0);
Lbcbe42:;
eax=M32(eax,16);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0xbcbe4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3d17a40u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,4);
{u32 t=eax;CP(0xbcbe56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbcbe64:;
ecx=(ebp-0x10u);
CP(0xbcbe6c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xbcbe7a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbcbe7a);
}
u32 f_bcbe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbcbe80:;
{u8 a=M8(0x3cfc570u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbe9c;}
Lbcbe89:;
eax=M32(0x41de8f8u,0);
eax=eax&M32(0x41de8f4u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcbe9c;}
Lbcbe99:;

esp+=4;g_esp=esp;return eax;
Lbcbe9c:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;g_esp=esp;return eax;
}
u32 f_bcbea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;
Lbcbea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x0=v_q(M64(0x298b520u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(0x298b528u,0);
esp-=4;M32(esp,0)=ecx;
ecx=ecx+0x8u;
M64(ebp-0x10u,0)=v_lo64(x0);
CP(0xbcbec3)g_esp=esp;eax=f_7eb7e0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(ebp-0x10u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,8);
{u32 t=(ebp-0xcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
x0=v_q(M64(ebp-0x10u,0));
M64(eax,0)=v_lo64(x0);
M32(eax,8)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_bcbee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lbcbee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_q(M64(0x298b530u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=ecx+0x10u;
M64(esi,0)=v_lo64(x0);
edx=M32(0x298b538u,0);
M32(esi,8)=edx;
CP(0xbcbf05)g_esp=esp;eax=f_7eb7e0(ecx,0);esp+=8;edx=RG(edx);
M32(esi,0)=eax;
eax=esi;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_bcbf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbcbf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M16(ecx,24);
eax=M16(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,24);
ebx=eax;
M32(ebp-0x4u,0)=edx;
esi=esi&0xffff0000u;
edx=(u16)edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
ebx=ebx-edx;
edx=(u32)((i32)eax>>31);
esi=esi|eax;
edi=edi|edx;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lbcbf5d;}
Lbcbf52:;
{u32 b=0x10000u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
goto Lbcbf6e;
Lbcbf5d:;
{u32 a=ebx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lbcbf6e;}
Lbcbf65:;
{u32 b=0xffff0000u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=edi;u32 r=(u32)(a+b+c);edi=r;}
Lbcbf6e:;
ecx=M32(ebp,12);
x0=v_q(M64(0x298b530u,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(0x298b538u,0);
M32(ecx,8)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
{u16 a=(u16)eax,b=M16(ebp-0x4u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,4)=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_bcbfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbcbfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,32);
M32(esi,32)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcbfba;}
Lbcbfb4:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xbcbfba)g_esp=esp;eax=f_bcb840(0,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lbcbfba:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esi,37)=0x0u;
if((fa==fb)){goto Lbcbfca;}
Lbcbfc4:;
M16(esi,38)=0x100u;
Lbcbfca:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_bcbfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbcbfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(ebx,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc053;}
Lbcbfe1:;
{u8 a=M8(ebx,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc053;}
Lbcbfe7:;
ecx=M32(ebp,20);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,36));
M8(ebp-0x1u,0)=(u8)eax;
eax=(ecx+28);
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc053;}
Lbcbff8:;
eax=M32(ebp,8);
eax=eax+ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xbcc005)g_esp=esp;eax=f_bcbea0(ecx,0);esp+=8;
edi=M32(ebp,8);
ecx=0x54u;
edx=M32(ebp,20);
M32(ebp-0xcu,0)=0x34u;
esi=(edi+12);
esi=esi+edx;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=M32(ebp-0xcu,0);}
ecx=ecx+ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xbcc041)g_esp=esp;eax=f_1ca88b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcc053;}
Lbcc048:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lbcc053:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_bcc060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcc060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc0cf;}
Lbcc06f:;
{u8 a=M8(edi,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc0cf;}
Lbcc075:;
ecx=M32(ebp,20);
ebx=M32(ebp,12);
eax=(ecx-0x1cu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc0cf;}
Lbcc082:;
{u32 a=ecx,b=0x1cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc0cf;}
Lbcc087:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x34u;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=0x54u;
if((fa==fb)){eax=M32(ebp-0x4u,0);}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+esi);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(ecx+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcc0bd)g_esp=esp;eax=f_1ca8a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcc0cf;}
Lbcc0c4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lbcc0cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_bcc0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcc0e0:;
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
esp-=4;M32(esp,0)=0x272891du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,16);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x2cu,0)=0x1u;
x0=MV(ebp-0x28u,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(ebp-0x34u,0)=v_lo64(x0);
{u32 b=0x1cu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcc155;}
Lbcc14c:;
M32(ebp-0x34u,0)=eax;
M8(ebp+eax-0x44u,0)=(u8)eax;
goto Lbcc160;
Lbcc155:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0xbcc160)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
Lbcc160:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x44u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x44u,0);}
ecx=esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xbcc17c)g_esp=esp;eax=f_bcbfd0(ecx,0);esp+=20;edx=RG(edx);
esi=M32(ebx,8);
M8(esi,24)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcc202;}
Lbcc187:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcc1cc;}
Lbcc18e:;
x0=MV(ebp-0x44u,0);
M32(esi,0)=0x0u;
eax=0xfu;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
M8(ebp-0x44u,0)=0x0u;
x0=v_q(M64(ebp-0x34u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M8(esi,24)=0x1u;
goto Lbcc1cf;
Lbcc1cc:;
eax=M32(ebp-0x30u,0);
Lbcc1cf:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcc241;}
Lbcc1da:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc241;}
Lbcc1df:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc1f9;}
Lbcc1ec:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc257;}
Lbcc1f9:;
M32(ebp-0x4u,0)=0x2u;
goto Lbcc238;
Lbcc202:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x2cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc241;}
Lbcc20f:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc241;}
Lbcc217:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc231;}
Lbcc224:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc257;}
Lbcc231:;
M32(ebp-0x4u,0)=0x4u;
Lbcc238:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbcc23e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcc241:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbcc257:;
SG(ebx);SG(edi);CP(0xbcc25c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcc25c);
}
u32 f_bcc260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbcc260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto Lbcc274;}
Lbcc272:;
eax=M32(eax,0);
Lbcc274:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0xbcc27e)g_esp=esp;eax=f_bcc0e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_bcc290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcc290:;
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
esp-=4;M32(esp,0)=0x272891du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x1cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc2e5;}
Lbcc2ca:;
eax=M32(ebx,8);
M8(eax,24)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbcc2e5:;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x2cu,0)=0x1u;
x0=MV(ebp-0x28u,0);
MV(ebp-0x44u,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(ebp-0x34u,0)=v_lo64(x0);
{u32 b=0xffffffe4u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcc325;}
Lbcc31c:;
M32(ebp-0x34u,0)=eax;
M8(ebp+eax-0x44u,0)=(u8)eax;
goto Lbcc330;
Lbcc325:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0xbcc330)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
Lbcc330:;
eax=M32(ebx,16);
ecx=(ebp-0x44u);
{u32 a=M32(ebp-0x30u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=M32(ebp-0x44u,0);}
edx=(eax-0x1cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xbcc34e)g_esp=esp;eax=f_bcc060(ecx,0);esp+=20;edx=RG(edx);
esi=M32(ebx,8);
M8(esi,24)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcc3d4;}
Lbcc359:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcc39e;}
Lbcc360:;
x0=MV(ebp-0x44u,0);
M32(esi,0)=0x0u;
eax=0xfu;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
M8(ebp-0x44u,0)=0x0u;
x0=v_q(M64(ebp-0x34u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M8(esi,24)=0x1u;
goto Lbcc3a1;
Lbcc39e:;
eax=M32(ebp-0x30u,0);
Lbcc3a1:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcc413;}
Lbcc3ac:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc413;}
Lbcc3b1:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc3cb;}
Lbcc3be:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc429;}
Lbcc3cb:;
M32(ebp-0x4u,0)=0x2u;
goto Lbcc40a;
Lbcc3d4:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x2cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc413;}
Lbcc3e1:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc413;}
Lbcc3e9:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc403;}
Lbcc3f6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc429;}
Lbcc403:;
M32(ebp-0x4u,0)=0x4u;
Lbcc40a:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xbcc410)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcc413:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbcc429:;
SG(ebx);SG(edi);CP(0xbcc42e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcc42e);
}
u32 f_bcc430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbcc430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto Lbcc444;}
Lbcc442:;
eax=M32(eax,0);
Lbcc444:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0xbcc44e)g_esp=esp;eax=f_bcc290(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_bcc460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcc460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc519;}
Lbcc47a:;
{u8 a=M8(ebx,39),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc519;}
Lbcc484:;
{u8 a=M8(ebx,38),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc519;}
Lbcc48e:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,36));
edx=(ecx-0x12u);
esi=M32(ebp,8);
M8(esp,19)=(u8)eax;
eax=(edx+18);
M32(esp,28)=esi;
M32(esp,20)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc519;}
Lbcc4aa:;
eax=(edx+esi);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xbcc4b5)g_esp=esp;eax=f_bcbee0(ecx,0);esp+=8;
{u8 a=M8(ebx,40),b=0x2u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1ca87f0u;
edx=M32(esp,20);
edi=0x1ca88b0u;
esi=M32(ebp,8);
if(!((i8)fr==0)){edi=ecx;}
edx=edx+0x2u;
M32(esp,24)=0x34u;
edx=edx+esi;
ecx=0x54u;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=M32(esp,24);}
ecx=ecx+ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
eax=(esp+64);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=edi;CP(0xbcc508)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x30u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lbcc519:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_bcc530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcc530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272894du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x98u;
eax=0;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M16(ebp-0x14u,0)=(u16)eax;
esp-=4;M32(esp,0)=edi;
M8(ebp-0xeu,0)=0x1u;
eax=(ebp-0x70u);
M8(ebp-0xdu,0)=0x0u;
ecx=0x2u;
M64(ebp-0x68u,0)=v_lo64(x0);


Lbcc580:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc580;}
Lbcc595:;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=(u8)ecx;
M32(ebp-0x4u,0)=ecx;
esi=M32(ebp,20);
{u8 a=M8(0x3cfc580u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc5ce;}
Lbcc5b3:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc5ce;}
Lbcc5b8:;
eax=M32(ebp,16);
eax=eax+0x10u;
M8(ebp-0x14u,0)=0x6u;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=0x10u;
goto Lbcc60e;
Lbcc5ce:;
edi=M32(ebp,16);
ecx=0x10u;
edx=0;
Lbcc5d8:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc60e;}
Lbcc5e1:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp+edx-0x14u,0)=(u8)eax;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc60e;}
Lbcc5f2:;
eax=(edi+ecx);
M32(ebp+edx*8-0x6cu,0)=0x10u;
ecx=ecx+0x10u;
M32(ebp+edx*8-0x70u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc60e;}
Lbcc608:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc5d8;}
Lbcc60e:;
SG(ebx);CP(0xbcc613)g_esp=esp;eax=f_1a667c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x4cu,0));
edx=eax;
ecx=M32(ebp-0x5cu,0);
eax=0;
M64(ebp-0x78u,0)=v_lo64(x0);
x0=MV(ebp-0x5cu,0);
M32(ebp-0x60u,0)=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
MV(ebp-0x8cu,0)=x0;

Lbcc640:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc909;}
Lbcc64a:;
ecx=M8(ebp+eax-0x14u,0);
x0=v_q(M64(0x37bab28u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37bab30u,0));
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x34u,0)=0xau;
M64(ebp-0x44u,0)=v_lo64(x0);
M16(ebp-0x3cu,0)=(u16)eax;
M8(ebp-0x3au,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
ecx=edx;
esp-=4;M32(esp,0)=eax;
CP(0xbcc68c)g_esp=esp;eax=f_1a65e40(ecx,edx);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc6c7;}
Lbcc698:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc6b6;}
Lbcc6a5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc94a;}
Lbcc6b6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbcc6c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
Lbcc6c7:;
esi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc80e;}
Lbcc6e7:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebp+eax*8-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc80e;}
Lbcc6f5:;
esp=esp-0x8u;
ecx=ecx-esi;
eax=esp;
edx=0x10u;
M32(eax,4)=ecx;
ecx=(ebp-0xa4u);
M32(eax,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xbcc717)g_esp=esp;eax=f_b61f20(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x10u;
eax=(ebp-0x5cu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcc78f;}
Lbcc723:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc759;}
Lbcc72b:;
edx=M32(ebp-0x1cu,0);
ecx=(eax+1);
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc74c;}
Lbcc73b:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc94a;}
Lbcc74c:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xbcc756)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcc759:;
x0=MV(edi,0);
MV(ebp-0x5cu,0)=x0;
MV(ebp-0x8cu,0)=x0;
x0=v_q(M64(edi,16));
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=M32(ebp-0x5cu,0);
M64(ebp-0x78u,0)=v_lo64(x0);
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=edi;
goto Lbcc792;
Lbcc78f:;
edi=M32(ebp-0x1cu,0);
Lbcc792:;
eax=M32(ebp-0x90u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc7b0;}
Lbcc79d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcc7b0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcc7b0:;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x5cu);
{u32 a=M32(ebp-0x48u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edi;}
edi=0xcu;
edx=M32(ebp+eax*8-0x70u,0);
Lbcc7c6:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc7dd;}
Lbcc7cc:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc7c6;}
Lbcc7d7:;
M8(ebp-0xdu,0)=0x1u;
goto Lbcc7e1;
Lbcc7dd:;
M8(ebp-0xeu,0)=0x0u;
Lbcc7e1:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcc85f;}
Lbcc7e9:;
eax=M32(ebp-0x20u,0);
ecx=esi;
eax=eax-esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc808;}
Lbcc7f7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc94a;}
Lbcc808:;
M8(ebp-0x4u,0)=0x8u;
goto Lbcc83d;
Lbcc80e:;
M8(ebp-0xeu,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcc85f;}
Lbcc81a:;
eax=M32(ebp-0x20u,0);
ecx=esi;
eax=eax-esi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc839;}
Lbcc828:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc94a;}
Lbcc839:;
M8(ebp-0x4u,0)=0x6u;
Lbcc83d:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xbcc843)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
Lbcc85f:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc873;}
Lbcc86b:;
edx=M32(ebp-0x60u,0);
goto Lbcc640;
Lbcc873:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc909;}
Lbcc87d:;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=0x0u;
x0=MV(ebp-0x44u,0);
M32(ebp-0x34u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
M32(ebp-0x30u,0)=0xfu;
x0=v_q(M64(ebp-0x34u,0));
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x48u,0);
M64(esi,16)=v_lo64(x0);
M8(esi,24)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc8f7;}
Lbcc8cd:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc8e7;}
Lbcc8da:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcc94a;}
Lbcc8e7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xbcc8f4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcc8f7:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbcc909:;
eax=M32(ebp-0x2cu,0);
x0=MV(ebp-0x8cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xeu,0));
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
MV(eax,0)=x0;
esi=M32(esp,0);esp+=4;
x0=v_q(M64(ebp-0x78u,0));
M64(eax,16)=v_lo64(x0);
M8(eax,24)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbcc94a:;
SG(ebx);SG(edi);CP(0xbcc94f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcc94f);
}
u32 f_bcc950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcc950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcca4c;}
Lbcc968:;
eax=M32(ebx,20);
ecx=(eax+esi*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc975;}
Lbcc972:;
{u32 t=(ebx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lbcc975:;
eax=esi;
M32(ebx,20)=ecx;
ecx=M32(ebx,92);
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcca0f;}
Lbcc98b:;
edx=(ebx+28);
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc9bd;}
Lbcc993:;
eax=(ecx+esi);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbcc9bd;}
Lbcc99b:;
ecx=ecx+edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcc9b3;}
Lbcc9a1:;
edi=edi-ecx;
edx=esi;
Lbcc9a5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcc9a5;}
Lbcc9b3:;
{u32 t=(ebx+92),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbcc9bd:;
edx=0x40u;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
ecx=0x0u;
M32(ebp-0x8u,0)=edx;
if((fa==fb)){goto Lbcc9e6;}
Lbcc9ce:;
eax=M32(ebx,92);
eax=eax+0x1cu;
eax=eax+ebx;
esi=eax;
Lbcc9d8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
M8(esi+ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcc9d8;}
Lbcc9e3:;
esi=M32(ebp,8);
Lbcc9e6:;
esp-=4;M32(esp,0)=0x1u;
edx=(ebx+28);
ecx=ebx;
CP(0xbcc9f2)g_esp=esp;eax=f_bccbf0(ecx,edx);esp+=4;edx=RG(edx);
edi=edi+M32(ebp-0x8u,0);
eax=(ebx+28);
esi=esi-M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebx,92)=0x0u;
CP(0xbcca0c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
Lbcca0f:;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcca32;}
Lbcca1b:;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=ebx;
CP(0xbcca25)g_esp=esp;eax=f_bccbf0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x4u;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
esi=esi-eax;
Lbcca32:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcca4c;}
Lbcca36:;
ecx=0;
M32(ebx,92)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcca4c;}
Lbcca3f:;

Lbcca40:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
M8(ebx+ecx,28)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcca40;}
Lbcca4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bcca60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbcca60:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ebx+28);
esi=ecx;
eax=M32(ebx,92);
M8(eax+edi,0)=0x80u;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(eax+edi);
{u32 a=eax,b=0x38u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbccaa6;}
Lbcca7a:;
ecx=0x40u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lbcca8f;}
Lbcca83:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xbcca8c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lbcca8f:;
esp-=4;M32(esp,0)=0x1u;
edx=edi;
ecx=ebx;
CP(0xbcca9a)g_esp=esp;eax=f_bccbf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edx=edi;
ecx=0x38u;
goto Lbccaaf;
Lbccaa6:;
ecx=0x38u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto Lbccabb;}
Lbccaaf:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xbccab8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Lbccabb:;
eax=M8(ebx,27);
edx=edi;
M8(edi,56)=(u8)eax;
ecx=ebx;
eax=M8(ebx,26);
M8(edi,57)=(u8)eax;
eax=M8(ebx,25);
M8(edi,58)=(u8)eax;
eax=M8(ebx,24);
M8(edi,59)=(u8)eax;
eax=M8(ebx,23);
M8(edi,60)=(u8)eax;
eax=M8(ebx,22);
M8(edi,61)=(u8)eax;
eax=M8(ebx,21);
M8(edi,62)=(u8)eax;
eax=M8(ebx,20);
esp-=4;M32(esp,0)=0x1u;
M8(edi,63)=(u8)eax;
CP(0xbccafe)g_esp=esp;eax=f_bccbf0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebx,92)=0x0u;
CP(0xbccb0f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,0);
esp=esp+0x10u;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,1)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,2)=(u8)eax;
M8(esi,3)=(u8)ecx;
ecx=M32(ebx,4);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,4)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,5)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,6)=(u8)eax;
M8(esi,7)=(u8)ecx;
ecx=M32(ebx,8);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,8)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,9)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,10)=(u8)eax;
M8(esi,11)=(u8)ecx;
ecx=M32(ebx,12);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,12)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,13)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,14)=(u8)eax;
M8(esi,15)=(u8)ecx;
ecx=M32(ebx,16);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,16)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,17)=(u8)eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,18)=(u8)eax;
M8(esi,19)=(u8)ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bccbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lbccbb0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x60u;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0xbccbbd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x67452301u;
M32(esi,4)=0xefcdab89u;
M32(esi,8)=0x98badcfeu;
M32(esi,12)=0x10325476u;
M32(esi,16)=0xc3d2e1f0u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bccbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbccbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,16);
M32(ebp-0x4u,0)=edx;
edx=M32(ecx,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x64u,0)=ebx;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x70u,0)=eax;
M32(ebp-0x78u,0)=edi;
Lbccc1f:;
edi=M32(ebp-0x4u,0);
M32(ebp-0x74u,0)=ebx;
{u32 t=(ebp-0x28u);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
M32(ebp-0x68u,0)=edx;
ebx=M8(edi,0);
eax=M8(edi,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=M8(edi,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
M32(ebp-0x6cu,0)=esi;
eax=M8(edi,3);
edi=edi+0x4u;
ebx=ebx|eax;
M32(ebp-0x4u,0)=edi;
eax=M32(ebp-0x4u,0);
edx=edx+ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=ebx;
edi=M8(edi,0);
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edi=edi|eax;
eax=M32(ebp-0x64u,0);
eax=eax^M32(ebp-0x5cu,0);
eax=eax&esi;
M32(ebp-0x3cu,0)=edi;
eax=eax^M32(ebp-0x64u,0);
esi=M32(ebp-0x60u,0);
eax=eax+edx;
edx=M32(ebp-0x4u,0);
esi=esi+0x5a827999u;
esi=esi+eax;
ebx=M8(edx,0);
eax=M8(edx,1);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=M8(edx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
eax=M8(edx,3);
ebx=ebx|eax;
edx=edx+0x4u;
eax=M32(ebp-0x5cu,0);
eax=eax^M32(ebp-0x28u,0);
eax=eax&M32(ebp-0x24u,0);
eax=eax^M32(ebp-0x5cu,0);
{u32 t=(ebp-0x24u);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
M32(ebp-0x4u,0)=edx;
edx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+edi;
M32(ebp-0x44u,0)=ebx;
edi=M32(ebp-0x64u,0);
eax=eax+edx;
edi=edi+0x5a827999u;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=M32(ebp-0x28u,0);
eax=eax^M32(ebp-0x24u,0);
eax=eax&esi;
M32(ebp-0x54u,0)=edx;
eax=eax^M32(ebp-0x28u,0);
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+ebx;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+edx;
ebx=M32(ebp-0x5cu,0);
ebx=ebx+0x5a827999u;
ebx=ebx+eax;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=esi;
eax=eax^M32(ebp-0x24u,0);
eax=eax&edi;
M32(ebp-0x50u,0)=edx;
eax=eax^M32(ebp-0x24u,0);
edx=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x54u,0);
eax=eax+edx;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=M32(ebp-0x28u,0);
edx=edx+0x5a827999u;
edx=edx+eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x64u,0)=edx;
eax=M8(eax,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=esi;
eax=eax^edi;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax&ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x50u,0);
eax=eax^esi;
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=M32(ebp-0x24u,0);
edx=edx+0x5a827999u;
edx=edx+eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x60u,0)=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x1cu,0);
eax=M8(eax,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=edi;
eax=eax^ebx;
eax=eax&M32(ebp-0x64u,0);
eax=eax^edi;
eax=eax+0x5a827999u;
edx=edx+eax;
eax=M32(ebp-0x4u,0);
edx=edx+esi;
esi=M32(ebp-0x64u,0);
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x5cu,0)=edx;
eax=M8(eax,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x4u,0)=eax;
edx=edx+M32(ebp-0x20u,0);
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=ebx;
eax=eax^esi;
eax=eax&M32(ebp-0x60u,0);
eax=eax^ebx;
eax=eax+edx;
edx=(edi+0x5a827999u);
edi=M32(ebp-0x60u,0);
edx=edx+eax;
M32(ebp-0x64u,0)=edx;
eax=M32(ebp-0x4u,0);
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x24u,0);
eax=M8(eax,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=esi;
eax=eax^edi;
eax=eax&M32(ebp-0x5cu,0);
eax=eax^esi;
eax=eax+edx;
edx=(ebx+0x5a827999u);
edx=edx+eax;
ebx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x4u,0);
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0xcu,0)=edx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=M8(eax,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=edi;
eax=eax^ebx;
eax=eax&M32(ebp-0x64u,0);
eax=eax^edi;
eax=eax+edx;
edx=(esi+0x5a827999u);
esi=M32(ebp-0x64u,0);
edx=edx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x28u,0)=edx;
eax=M8(eax,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
edi=edi+0x5a827999u;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=esi;
eax=eax^ebx;
eax=eax&M32(ebp-0xcu,0);
eax=eax^ebx;
{u32 t=(ebp-0xcu);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
eax=eax+edx;
ebx=ebx+0x5a827999u;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=esi;
eax=eax^M32(ebp-0xcu,0);
eax=eax&M32(ebp-0x28u,0);
eax=eax^esi;
M32(ebp-0x5cu,0)=edx;
edx=edi;
{u32 t=(ebp-0x28u);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x18u,0);
eax=eax+edx;
ebx=ebx+eax;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=M32(ebp-0xcu,0);
eax=eax^M32(ebp-0x28u,0);
M32(ebp-0x58u,0)=edx;
eax=eax&edi;
eax=eax^M32(ebp-0xcu,0);
edx=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x5cu,0);
eax=eax+edx;
esi=esi+0x5a827999u;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi+eax;
M32(ebp-0x64u,0)=edi;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=M32(ebp-0x28u,0);
eax=eax^edi;
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0xcu,0);
eax=eax&ebx;
eax=eax^M32(ebp-0x28u,0);
edx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0x5a827999u;
edx=edx+M32(ebp-0x58u,0);
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
M32(ebp-0x60u,0)=ebx;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=M32(ebp-0x64u,0);
eax=eax^ebx;
M32(ebp-0x8u,0)=edx;
ebx=M32(ebp-0x28u,0);
eax=eax&esi;
eax=eax^M32(ebp-0x64u,0);
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ebx=ebx+0x5a827999u;
edx=edx+M32(ebp-0x30u,0);
eax=eax+edx;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=ebx+eax;
M32(ebp-0x4cu,0)=esi;
eax=M32(ebp-0x4u,0);
edx=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(eax,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M8(eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
edx=edx|eax;
eax=M32(ebp-0x60u,0);
eax=eax^esi;
M32(ebp-0xcu,0)=edx;
eax=eax&edi;
esi=M32(ebp-0x64u,0);
eax=eax^M32(ebp-0x60u,0);
edx=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
esi=esi+0x5a827999u;
edx=edx+M32(ebp-0x8u,0);
eax=eax+edx;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi+eax;
M32(ebp-0x48u,0)=edi;
eax=edi;
edx=esi;
eax=eax^M32(ebp-0x4cu,0);
edi=M32(ebp-0x60u,0);
eax=eax&ebx;
eax=eax^M32(ebp-0x4cu,0);
edi=edi+0x5a827999u;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0xcu,0);
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edi=edi+eax;
M32(ebp-0x64u,0)=ebx;
eax=M32(ebp-0x30u,0);
edx=edi;
eax=eax^M32(ebp-0x10u,0);
eax=eax^M32(ebp-0x44u,0);
eax=eax^M32(ebp-0x40u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x34u,0)=eax;
eax=ebx;
ebx=M32(ebp-0x48u,0);
eax=eax^ebx;
eax=eax&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x4cu,0);
ebx=ebx^eax;
eax=M32(ebp-0x8u,0);
ebx=ebx+edx;
eax=eax^M32(ebp-0x14u,0);
eax=eax^M32(ebp-0x54u,0);
eax=eax^M32(ebp-0x3cu,0);
edx=M32(ebp-0x34u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+0x5a827999u;
M32(ebp-0x38u,0)=eax;
ebx=ebx+edx;
eax=M32(ebp-0x64u,0);
edx=ebx;
M32(ebp-0x28u,0)=edi;
{u32 t=(ebp-0x28u);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax^esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x48u,0);
edi=edi&eax;
edi=edi^M32(ebp-0x64u,0);
eax=M32(ebp-0xcu,0);
edi=edi+edx;
edx=M32(ebp-0x38u,0);
eax=eax^M32(ebp-0x18u,0);
edx=edx+0x5a827999u;
eax=eax^M32(ebp-0x50u,0);
edi=edi+edx;
eax=eax^M32(ebp-0x44u,0);
M32(ebp-0x2cu,0)=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edi;
M32(ebp-0x3cu,0)=eax;
eax=esi;
eax=eax^M32(ebp-0x28u,0);
ebx=ebx&eax;
{u32 t=(ebp-0x2cu);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
eax=M32(ebp-0x5cu,0);
ebx=ebx^esi;
eax=eax^M32(ebp-0x1cu,0);
eax=eax^M32(ebp-0x54u,0);
eax=eax^M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x64u,0);
ebx=ebx+edx;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=M32(ebp-0x3cu,0);
M32(ebp-0x40u,0)=eax;
edx=edx+0x5a827999u;
eax=M32(ebp-0x28u,0);
ebx=ebx+edx;
eax=eax^M32(ebp-0x2cu,0);
edx=ebx;
eax=eax&edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^M32(ebp-0x28u,0);
esi=esi+edx;
edx=M32(ebp-0x40u,0);
esi=esi+eax;
eax=M32(ebp-0x58u,0);
edx=edx+0x5a827999u;
eax=eax^M32(ebp-0x20u,0);
esi=esi+edx;
eax=eax^M32(ebp-0x50u,0);
edx=esi;
eax=eax^M32(ebp-0x38u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x44u,0)=eax;
eax=ebx;
eax=eax^M32(ebp-0x2cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x28u,0);
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
M32(ebp-0x64u,0)=edi;
edi=edi^eax;
eax=M32(ebp-0x30u,0);
edi=edi+edx;
eax=eax^M32(ebp-0x24u,0);
eax=eax^M32(ebp-0x1cu,0);
edx=M32(ebp-0x44u,0);
eax=eax^M32(ebp-0x3cu,0);
edx=edx+0x6ed9eba1u;
edi=edi+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x2cu,0);
M32(ebp-0x60u,0)=ebx;
ebx=ebx^esi;
ebx=ebx^M32(ebp-0x64u,0);
M32(ebp-0x28u,0)=eax;
ebx=ebx+edx;
edx=eax;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=M32(ebp-0x8u,0);
edx=edx+0x6ed9eba1u;
eax=eax^M32(ebp-0x10u,0);
ebx=ebx+edx;
eax=eax^M32(ebp-0x20u,0);
edx=ebx;
eax=eax^M32(ebp-0x40u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x60u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^esi;
edx=edx+M32(ebp-0x64u,0);
eax=eax^edi;
eax=eax+edx;
edx=M32(ebp-0x2cu,0);
edx=edx+0x6ed9eba1u;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+edx;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x14u,0);
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x44u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x24u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x60u,0);
M32(ebp-0x64u,0)=eax;
eax=esi;
eax=eax^edi;
eax=eax^ebx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+edx;
edx=M32(ebp-0x24u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x18u,0);
edx=edx^M32(ebp-0x10u,0);
edx=edx^M32(ebp-0x28u,0);
edx=edx^M32(ebp-0x34u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x20u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+esi;
M32(ebp-0x60u,0)=eax;
esi=M32(ebp-0x20u,0);
eax=edi;
eax=eax^ebx;
esi=esi+0x6ed9eba1u;
eax=eax^M32(ebp-0x64u,0);
eax=eax+edx;
edx=M32(ebp-0x5cu,0);
edx=edx^M32(ebp-0x14u,0);
eax=eax+esi;
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x38u,0);
esi=M32(ebp-0x64u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=eax;
M32(ebp-0x54u,0)=eax;
eax=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+edi;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=M32(ebp-0x1cu,0);
eax=eax^esi;
eax=eax^M32(ebp-0x60u,0);
edi=edi+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x58u,0);
edx=edx^M32(ebp-0x18u,0);
eax=eax+edi;
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x3cu,0);
edi=M32(ebp-0x60u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x18u,0)=edx;
edx=eax;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^esi;
edx=edx+ebx;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ebx=M32(ebp-0x54u,0);
eax=eax^edi;
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=M32(ebp-0x18u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x5cu,0);
M32(ebp-0x60u,0)=eax;
edx=edx^M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x40u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x14u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=ebx;
eax=eax^M32(ebp-0x64u,0);
edx=edx+esi;
eax=eax^edi;
esi=M32(ebp-0x64u,0);
eax=eax+edx;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=M32(ebp-0x14u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x58u,0);
edx=edx^M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x44u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x10u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+edi;
M32(ebp-0x5cu,0)=eax;
edi=M32(ebp-0x60u,0);
eax=ebx;
eax=eax^esi;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax^M32(ebp-0x60u,0);
eax=eax+edx;
edx=M32(ebp-0x10u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx^M32(ebp-0x28u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x30u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+ebx;
M32(ebp-0x64u,0)=eax;
ebx=M32(ebp-0x5cu,0);
eax=esi;
eax=eax^edi;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax^M32(ebp-0x5cu,0);
eax=eax+edx;
edx=M32(ebp-0x30u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x14u,0);
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x34u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x8u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+esi;
M32(ebp-0x60u,0)=eax;
esi=M32(ebp-0x64u,0);
eax=edi;
eax=eax^ebx;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax^M32(ebp-0x64u,0);
eax=eax+edx;
edx=M32(ebp-0x8u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x10u,0);
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0xcu,0)=edx;
edx=eax;
M32(ebp-0x5cu,0)=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=ebx;
edx=edx+edi;
eax=eax^esi;
eax=eax^M32(ebp-0x60u,0);
eax=eax+edx;
edi=M32(ebp-0x60u,0);
edx=M32(ebp-0xcu,0);
edx=edx+0x6ed9eba1u;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+edx;
edx=M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0x34u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x34u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+ebx;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x5cu,0);
eax=eax^esi;
ebx=M32(ebp-0x5cu,0);
eax=eax^edi;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+edx;
edx=M32(ebp-0x34u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x40u,0);
edx=edx^M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x38u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+esi;
M32(ebp-0x60u,0)=eax;
esi=M32(ebp-0x64u,0);
eax=ebx;
eax=eax^M32(ebp-0x64u,0);
eax=eax^edi;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+edx;
edx=M32(ebp-0x38u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx^M32(ebp-0x44u,0);
edx=edx^M32(ebp-0x3cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x48u,0)=edx;
edx=eax;
M32(ebp-0x5cu,0)=eax;
eax=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^esi;
eax=eax^M32(ebp-0x60u,0);
edx=edx+edi;
edi=M32(ebp-0x60u,0);
eax=eax+edx;
edx=M32(ebp-0x48u,0);
edx=edx+0x6ed9eba1u;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+edx;
edx=M32(ebp-0x14u,0);
edx=edx^M32(ebp-0x28u,0);
edx=edx^M32(ebp-0x40u,0);
edx=edx^M32(ebp-0x34u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x4cu,0)=edx;
edx=eax;
M32(ebp-0x64u,0)=eax;
eax=esi;
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^M32(ebp-0x5cu,0);
edx=edx+ebx;
eax=eax+edx;
ebx=M32(ebp-0x5cu,0);
edx=M32(ebp-0x4cu,0);
edx=edx+0x6ed9eba1u;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+edx;
edx=M32(ebp-0x10u,0);
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x44u,0);
edx=edx^M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x50u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+esi;
M32(ebp-0x60u,0)=eax;
esi=M32(ebp-0x64u,0);
eax=edi;
eax=eax^ebx;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax^M32(ebp-0x64u,0);
eax=eax+edx;
edx=M32(ebp-0x50u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x28u,0);
edx=edx^M32(ebp-0x48u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x54u,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+edi;
M32(ebp-0x58u,0)=eax;
edi=M32(ebp-0x60u,0);
eax=ebx;
eax=eax^esi;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax^M32(ebp-0x60u,0);
eax=eax+edx;
edx=M32(ebp-0x54u,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x4cu,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x2cu,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+ebx;
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x58u,0);
ebx=M32(ebp-0x58u,0);
eax=eax^esi;
eax=eax^edi;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+edx;
edx=M32(ebp-0x2cu,0);
edx=edx+0x6ed9eba1u;
eax=eax+edx;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x50u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x58u,0)=edx;
edx=eax;
M32(ebp-0x44u,0)=eax;
eax=ebx;
eax=eax^M32(ebp-0x5cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^edi;
edx=edx+esi;
eax=eax+edx;
edx=M32(ebp-0x58u,0);
edx=edx+0x6ed9eba1u;
edx=edx+eax;
M32(ebp-0x40u,0)=edx;
esi=M32(ebp-0x18u,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
esi=M32(ebp-0x24u,0);
esi=esi^M32(ebp-0x54u,0);
esi=esi^M32(ebp-0x34u,0);
eax=M32(ebp-0x5cu,0);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x24u,0)=esi;
esi=edx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=eax;
edx=edx|M32(ebp-0x44u,0);
esi=esi+0x8f1bbcdcu;
edx=edx&ebx;
M32(ebp-0x5cu,0)=eax;
eax=eax&M32(ebp-0x44u,0);
edx=edx|eax;
eax=M32(ebp-0x44u,0);
edx=edx+edi;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+M32(ebp-0x24u,0);
edx=edx+esi;
M32(ebp-0x44u,0)=eax;
esi=M32(ebp-0x14u,0);
esi=esi^M32(ebp-0x1cu,0);
esi=esi^M32(ebp-0x2cu,0);
esi=esi^M32(ebp-0x38u,0);
M32(ebp-0x3cu,0)=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x1cu,0)=esi;
esi=edx;
edx=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|M32(ebp-0x40u,0);
esi=esi+0x8f1bbcdcu;
edx=edx&M32(ebp-0x5cu,0);
eax=eax&M32(ebp-0x40u,0);
edx=edx|eax;
eax=M32(ebp-0x40u,0);
edx=edx+ebx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+M32(ebp-0x1cu,0);
ebx=M32(ebp-0x10u,0);
edx=edx+esi;
ebx=ebx^M32(ebp-0x18u,0);
esi=edx;
ebx=ebx^M32(ebp-0x58u,0);
ebx=ebx^M32(ebp-0x48u,0);
M32(ebp-0x28u,0)=edx;
edx=eax;
edx=edx|M32(ebp-0x3cu,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x40u,0)=eax;
eax=eax&M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x18u,0)=ebx;
esi=esi+0x8f1bbcdcu;
ebx=M32(ebp-0x44u,0);
edx=edx&ebx;
edx=edx|eax;
eax=M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x5cu,0);
edx=edx+M32(ebp-0x18u,0);
edx=edx+esi;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=M32(ebp-0x30u,0);
esi=esi^M32(ebp-0x14u,0);
esi=esi^M32(ebp-0x24u,0);
esi=esi^M32(ebp-0x4cu,0);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x14u,0)=esi;
esi=edx;
M32(ebp-0x44u,0)=edx;
edx=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|M32(ebp-0x28u,0);
M32(ebp-0x3cu,0)=eax;
eax=eax&M32(ebp-0x28u,0);
edx=edx&edi;
edx=edx|eax;
esi=esi+0x8f1bbcdcu;
edx=edx+ebx;
eax=M32(ebp-0x28u,0);
edx=edx+M32(ebp-0x14u,0);
edx=edx+esi;
ebx=M32(ebp-0x8u,0);
ebx=ebx^M32(ebp-0x10u,0);
esi=edx;
ebx=ebx^M32(ebp-0x1cu,0);
ebx=ebx^M32(ebp-0x50u,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp-0x44u,0);
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx|eax;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=eax&M32(ebp-0x28u,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x3cu,0);
edx=edx&ebx;
edx=edx|eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=M32(ebp-0x44u,0);
edx=edx+0x8f1bbcdcu;
edx=edx+edi;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+M32(ebp-0x10u,0);
edx=edx+esi;
M32(ebp-0x44u,0)=eax;
esi=M32(ebp-0xcu,0);
esi=esi^M32(ebp-0x30u,0);
esi=esi^M32(ebp-0x18u,0);
esi=esi^M32(ebp-0x54u,0);
M32(ebp-0x3cu,0)=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x5cu,0)=esi;
esi=edx;
edx=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|M32(ebp-0x40u,0);
esi=esi+0x8f1bbcdcu;
edx=edx&M32(ebp-0x28u,0);
eax=eax&M32(ebp-0x40u,0);
edx=edx|eax;
eax=M32(ebp-0x40u,0);
edx=edx+ebx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+M32(ebp-0x5cu,0);
ebx=M32(ebp-0x8u,0);
edx=edx+esi;
ebx=ebx^M32(ebp-0x14u,0);
esi=edx;
ebx=ebx^M32(ebp-0x2cu,0);
ebx=ebx^M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=edx;
edx=eax;
edx=edx|M32(ebp-0x3cu,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x40u,0)=eax;
eax=eax&M32(ebp-0x3cu,0);
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x44u,0);
edx=edx&ebx;
edx=edx|eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+M32(ebp-0x28u,0);
esi=esi+0x8f1bbcdcu;
edx=edx+M32(ebp-0x8u,0);
eax=M32(ebp-0x3cu,0);
edx=edx+esi;
esi=M32(ebp-0xcu,0);
esi=esi^M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x58u,0);
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi^M32(ebp-0x38u,0);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0xcu,0)=esi;
esi=edx;
edx=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|M32(ebp-0x30u,0);
esi=esi+0x8f1bbcdcu;
edx=edx&M32(ebp-0x40u,0);
eax=eax&M32(ebp-0x30u,0);
edx=edx|eax;
eax=M32(ebp-0x30u,0);
edx=edx+ebx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+M32(ebp-0xcu,0);
edx=edx+esi;
ebx=M32(ebp-0x5cu,0);
ebx=ebx^M32(ebp-0x24u,0);
esi=edx;
ebx=ebx^M32(ebp-0x48u,0);
ebx=ebx^M32(ebp-0x34u,0);
M32(ebp-0x28u,0)=edx;
edx=eax;
edx=edx|M32(ebp-0x44u,0);
edx=edx&M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=eax;
eax=eax&M32(ebp-0x44u,0);
edx=edx|eax;
edi=M32(ebp-0x30u,0);
edx=edx+M32(ebp-0x40u,0);
eax=M32(ebp-0x44u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+0x8f1bbcdcu;
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=edx+ebx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+esi;
M32(ebp-0x44u,0)=eax;
esi=M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x1cu,0);
esi=esi^M32(ebp-0x4cu,0);
esi=esi^M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x38u,0)=esi;
esi=edx;
edx=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|M32(ebp-0x28u,0);
esi=esi+0x8f1bbcdcu;
eax=eax&M32(ebp-0x28u,0);
edx=edx&edi;
edx=edx|eax;
M32(ebp-0x34u,0)=ebx;
edx=edx+M32(ebp-0x3cu,0);
edi=edi+0x8f1bbcdcu;
edx=edx+M32(ebp-0x38u,0);
eax=M32(ebp-0x28u,0);
edx=edx+esi;
ebx=M32(ebp-0xcu,0);
esi=edx;
ebx=ebx^M32(ebp-0x18u,0);
ebx=ebx^M32(ebp-0x50u,0);
ebx=ebx^M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x40u,0);
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx|eax;
M32(ebp-0x28u,0)=eax;
edx=edx&M32(ebp-0x44u,0);
eax=M32(ebp-0x40u,0);
eax=eax&M32(ebp-0x28u,0);
edx=edx|eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=M32(ebp-0x40u,0);
edx=edx+edi;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+ebx;
edx=edx+esi;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x48u,0)=edx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=M32(ebp-0x14u,0);
esi=esi^M32(ebp-0x54u,0);
esi=esi^M32(ebp-0x4cu,0);
esi=esi^M32(ebp-0x34u,0);
edi=M32(ebp-0x28u,0);
ebx=M32(ebp-0x10u,0);
ebx=ebx^M32(ebp-0x2cu,0);
ebx=ebx^M32(ebp-0x50u,0);
ebx=ebx^M32(ebp-0x38u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x4cu,0)=esi;
esi=edx;
edx=eax;
M32(ebp-0x40u,0)=eax;
edx=edx|M32(ebp-0x3cu,0);
eax=eax&M32(ebp-0x3cu,0);
edx=edx&edi;
edx=edx|eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+M32(ebp-0x44u,0);
esi=esi+0x8f1bbcdcu;
edx=edx+M32(ebp-0x4cu,0);
eax=M32(ebp-0x3cu,0);
edx=edx+esi;
M32(ebp-0x28u,0)=edx;
esi=edx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=eax;
edx=edx|M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=eax;
eax=eax&M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=ebx;
ebx=M32(ebp-0x40u,0);
edx=edx&ebx;
edx=edx|eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=M32(ebp-0x48u,0);
edx=edx+edi;
edx=edx+M32(ebp-0x44u,0);
esi=esi+0x8f1bbcdcu;
edx=edx+esi;
edi=M32(ebp-0x3cu,0);
esi=M32(ebp-0x5cu,0);
esi=esi^M32(ebp-0x58u,0);
esi=esi^M32(ebp-0x54u,0);
esi=esi^M32(ebp-0x30u,0);
M32(ebp-0x20u,0)=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x40u,0)=esi;
esi=edx;
edx=eax;
M32(ebp-0x48u,0)=eax;
edx=edx|M32(ebp-0x28u,0);
eax=eax&M32(ebp-0x28u,0);
edx=edx&edi;
edx=edx|eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=M32(ebp-0x28u,0);
edx=edx+ebx;
edx=edx+M32(ebp-0x40u,0);
esi=esi+0x8f1bbcdcu;
ebx=M32(ebp-0x8u,0);
edx=edx+esi;
ebx=ebx^M32(ebp-0x24u,0);
esi=edx;
ebx=ebx^M32(ebp-0x2cu,0);
ebx=ebx^M32(ebp-0x4cu,0);
M32(ebp-0x54u,0)=edx;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=eax;
M32(ebp-0x28u,0)=eax;
edx=edx|M32(ebp-0x20u,0);
edx=edx&M32(ebp-0x48u,0);
eax=eax&M32(ebp-0x20u,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=edx|eax;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+edi;
M32(ebp-0x3cu,0)=ebx;
edx=edx+ebx;
eax=M32(ebp-0x20u,0);
ebx=M32(ebp-0x54u,0);
esi=esi+0x8f1bbcdcu;
edx=edx+esi;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x50u,0)=edx;
edi=edx;
esi=M32(ebp-0xcu,0);
edx=eax;
edx=edx|M32(ebp-0x54u,0);
edx=edx&M32(ebp-0x28u,0);
esi=esi^M32(ebp-0x1cu,0);
esi=esi^M32(ebp-0x58u,0);
esi=esi^M32(ebp-0x44u,0);
M32(ebp-0x20u,0)=eax;
eax=eax&M32(ebp-0x54u,0);
edx=edx|eax;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+0x8f1bbcdcu;
eax=M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x48u,0);
eax=eax^M32(ebp-0x24u,0);
edx=edx+esi;
eax=eax^M32(ebp-0x40u,0);
eax=eax^M32(ebp-0x34u,0);
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+edx;
M32(ebp-0x54u,0)=ebx;
edx=M32(ebp-0x50u,0);
edx=edx|ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx&M32(ebp-0x20u,0);
ebx=ebx&M32(ebp-0x50u,0);
ebx=ebx|edx;
M32(ebp-0x58u,0)=esi;
edx=M32(ebp-0x14u,0);
ebx=ebx+0x8f1bbcdcu;
edx=edx^M32(ebp-0x1cu,0);
esi=edi;
edx=edx^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0x38u,0);
ebx=ebx+M32(ebp-0x28u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ebx=ebx+eax;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x50u,0);
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=eax;
edx=edx|edi;
M32(ebp-0x50u,0)=eax;
edx=edx&M32(ebp-0x54u,0);
ebx=ebx+esi;
eax=eax&edi;
M32(ebp-0x60u,0)=edi;
edx=edx|eax;
M32(ebp-0x64u,0)=ebx;
edx=edx+M32(ebp-0x20u,0);
esi=ebx;
edx=edx+M32(ebp-0x2cu,0);
eax=M32(ebp-0x60u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x60u,0)=eax;
edi=(esi+0x8f1bbcdcu);
edi=edi+edx;
edx=M32(ebp-0x10u,0);
edx=edx^M32(ebp-0x18u,0);
esi=edi;
edx=edx^M32(ebp-0x58u,0);
edx=edx^M32(ebp-0x30u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x28u,0)=edx;
edx=eax;
edx=edx|ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx&M32(ebp-0x50u,0);
eax=eax&ebx;
edx=edx|eax;
ebx=(esi+0x8f1bbcdcu);
edx=edx+M32(ebp-0x54u,0);
edx=edx+M32(ebp-0x28u,0);
ebx=ebx+edx;
eax=M32(ebp-0x64u,0);
edx=M32(ebp-0x5cu,0);
esi=ebx;
edx=edx^M32(ebp-0x14u,0);
edx=edx^M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x4cu,0);
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x64u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x24u,0)=edx;
edx=eax;
eax=eax&edi;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|edi;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx&M32(ebp-0x60u,0);
edx=edx|eax;
M32(ebp-0x54u,0)=edi;
eax=M32(ebp-0x8u,0);
edx=edx+0x8f1bbcdcu;
eax=eax^M32(ebp-0x10u,0);
eax=eax^M32(ebp-0x2cu,0);
eax=eax^M32(ebp-0x44u,0);
edx=edx+M32(ebp-0x50u,0);
edx=edx+M32(ebp-0x24u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+edx;
M32(ebp-0x20u,0)=eax;
edx=esi;
eax=M32(ebp-0x64u,0);
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x60u,0);
eax=eax^ebx;
eax=eax+M32(ebp-0x20u,0);
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x60u,0)=ebx;
edi=(edx+0xca62c1d6u);
edi=edi+eax;
eax=M32(ebp-0xcu,0);
eax=eax^M32(ebp-0x5cu,0);
edx=edi;
eax=eax^M32(ebp-0x28u,0);
eax=eax^M32(ebp-0x40u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
eax=eax^ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x64u,0);
eax=eax^esi;
eax=eax+M32(ebp-0x1cu,0);
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=(edx+0xca62c1d6u);
ebx=ebx+eax;
eax=M32(ebp-0x8u,0);
eax=eax^M32(ebp-0x24u,0);
edx=ebx;
eax=eax^M32(ebp-0x3cu,0);
eax=eax^M32(ebp-0x34u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x8u,0)=eax;
eax=edi;
eax=eax^M32(ebp-0x60u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^esi;
eax=eax+M32(ebp-0x8u,0);
edx=edx+0xca62c1d6u;
edx=edx+M32(ebp-0x54u,0);
eax=eax+edx;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x58u,0);
edx=edx^M32(ebp-0x38u,0);
M32(ebp-0x5cu,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0xcu,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=edi;
edx=edx+0xca62c1d6u;
eax=eax^ebx;
edx=edx+M32(ebp-0x60u,0);
eax=eax^esi;
eax=eax+M32(ebp-0xcu,0);
esi=esi+0xca62c1d6u;
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x34u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x64u,0)=edx;
edx=eax;
M32(ebp-0x54u,0)=eax;
eax=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^ebx;
eax=eax^M32(ebp-0x5cu,0);
edx=edx+esi;
eax=eax+M32(ebp-0x64u,0);
eax=eax+edx;
esi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x4cu,0);
edx=edx^M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x60u,0)=edx;
edx=eax;
M32(ebp-0x50u,0)=eax;
eax=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+0xca62c1d6u;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+M32(ebp-0x60u,0);
eax=eax^esi;
eax=eax^M32(ebp-0x54u,0);
eax=eax+edi;
edi=M32(ebp-0x54u,0);
eax=eax+edx;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x28u,0);
edx=edx^M32(ebp-0x44u,0);
edx=edx^M32(ebp-0x30u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x38u,0)=edx;
edx=eax;
M32(ebp-0x5cu,0)=eax;
eax=esi;
eax=eax^edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^M32(ebp-0x50u,0);
edx=edx+ebx;
ebx=M32(ebp-0x50u,0);
eax=eax+0xca62c1d6u;
eax=eax+M32(ebp-0x38u,0);
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
edx=M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x40u,0);
edx=edx^M32(ebp-0x4cu,0);
edx=edx^M32(ebp-0x64u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x54u,0)=eax;
M32(ebp-0x34u,0)=edx;
edx=eax;
eax=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^ebx;
edx=edx+esi;
eax=eax^M32(ebp-0x5cu,0);
eax=eax+0xca62c1d6u;
eax=eax+M32(ebp-0x34u,0);
eax=eax+edx;
esi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0x44u,0);
edx=edx^M32(ebp-0x60u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x44u,0)=edx;
edx=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x54u,0);
eax=eax^ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+edi;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax^esi;
edi=M32(ebp-0x54u,0);
eax=eax+0xca62c1d6u;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+M32(ebp-0x44u,0);
eax=eax+edx;
edx=M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x58u,0);
edx=edx^M32(ebp-0x40u,0);
edx=edx^M32(ebp-0x38u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x40u,0)=edx;
edx=eax;
M32(ebp-0x5cu,0)=eax;
eax=edi;
eax=eax^M32(ebp-0x50u,0);
eax=eax^esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+ebx;
eax=eax+0xca62c1d6u;
eax=eax+M32(ebp-0x40u,0);
eax=eax+edx;
ebx=M32(ebp-0x50u,0);
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0x34u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x54u,0)=eax;
M32(ebp-0x3cu,0)=edx;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=edi;
edx=edx+esi;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=M32(ebp-0x5cu,0);
eax=eax^ebx;
eax=eax^M32(ebp-0x5cu,0);
eax=eax+0xca62c1d6u;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+M32(ebp-0x3cu,0);
eax=eax+edx;
M32(ebp-0x5cu,0)=esi;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x58u,0);
edx=edx^M32(ebp-0x44u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp-0x50u,0)=eax;
M32(ebp-0x30u,0)=edx;
edx=eax;
eax=ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^esi;
edx=edx+edi;
esi=M32(ebp-0x54u,0);
eax=eax^esi;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+0xca62c1d6u;
eax=eax+M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=esi;
eax=eax+edx;
esi=M32(ebp-0x28u,0);
esi=esi^M32(ebp-0x48u,0);
esi=esi^M32(ebp-0x40u,0);
M32(ebp-0x58u,0)=eax;
esi=esi^M32(ebp-0x64u,0);
edx=eax;
eax=M32(ebp-0x5cu,0);
eax=eax^M32(ebp-0x54u,0);
eax=eax^M32(ebp-0x50u,0);
edi=M32(ebp-0x24u,0);
eax=eax+0xca62c1d6u;
edi=edi^M32(ebp-0x2cu,0);
edi=edi^M32(ebp-0x3cu,0);
edi=edi^M32(ebp-0x60u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+ebx;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=M32(ebp-0x50u,0);
eax=eax+esi;
eax=eax+edx;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x4cu,0)=eax;
edx=eax;
eax=M32(ebp-0x54u,0);
eax=eax^ebx;
M32(ebp-0x50u,0)=ebx;
ebx=M32(ebp-0x58u,0);
eax=eax^ebx;
eax=eax+0xca62c1d6u;
{u32 n=30;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0x58u,0)=ebx;
ebx=M32(ebp-0x20u,0);
ebx=ebx^M32(ebp-0x28u,0);
ebx=ebx^M32(ebp-0x30u,0);
ebx=ebx^M32(ebp-0x38u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x5cu,0);
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+edi;
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+edx;
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x5cu,0)=eax;
edx=eax;
eax=M32(ebp-0x4cu,0);
eax=eax^M32(ebp-0x50u,0);
eax=eax^M32(ebp-0x58u,0);
eax=eax+0xca62c1d6u;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0x54u,0);
eax=eax+ebx;
ebx=M32(ebp-0x1cu,0);
eax=eax+edx;
ebx=ebx^M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=eax;
ebx=ebx^esi;
eax=M32(ebp-0x4cu,0);
ebx=ebx^M32(ebp-0x34u,0);
esi=M32(ebp-0x54u,0);
edx=esi;
{u32 n=30;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=eax^M32(ebp-0x5cu,0);
eax=eax^M32(ebp-0x58u,0);
{u32 t=(ebp-0x5cu);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
eax=eax+ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+0xca62c1d6u;
M32(ebp-0x38u,0)=ebx;
edx=edx+M32(ebp-0x50u,0);
ebx=M32(ebp-0x8u,0);
eax=eax+edx;
ebx=ebx^M32(ebp-0x20u,0);
edx=eax;
M32(ebp-0x50u,0)=eax;
ebx=ebx^edi;
eax=M32(ebp-0x4cu,0);
eax=eax^M32(ebp-0x5cu,0);
ebx=ebx^M32(ebp-0x44u,0);
eax=eax^esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax+ebx;
edx=edx+0xca62c1d6u;
edx=edx+M32(ebp-0x58u,0);
edi=M32(ebp-0xcu,0);
eax=eax+edx;
edi=edi^M32(ebp-0x1cu,0);
edx=eax;
edi=edi^M32(ebp-0x48u,0);
edi=edi^M32(ebp-0x40u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x5cu,0);
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax^esi;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
eax=eax^M32(ebp-0x50u,0);
eax=eax+0xca62c1d6u;
{u32 n=1;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+M32(ebp-0x4cu,0);
edi=edi+edx;
M32(ebp-0x54u,0)=esi;
edi=edi+eax;
esi=M32(ebp-0x50u,0);
eax=M32(ebp-0x8u,0);
edx=edi;
eax=eax^M32(ebp-0x38u,0);
eax=eax^M32(ebp-0x3cu,0);
eax=eax^M32(ebp-0x64u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
eax=eax+M32(ebp-0x5cu,0);
M32(ebp-0x8u,0)=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+eax;
{u32 n=30;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=M32(ebp-0xcu,0);
eax=eax^ebx;
M32(ebp-0x50u,0)=esi;
eax=eax^M32(ebp-0x30u,0);
eax=eax^M32(ebp-0x60u,0);
esi=esi^M32(ebp-0x54u,0);
esi=esi^M32(ebp-0x58u,0);
{u32 t=(ebp-0x58u);u32 n=30;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
esi=esi+0xca62c1d6u;
ebx=M32(ebp-0x58u,0);
esi=esi+edx;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=esi;
eax=eax+M32(ebp-0x54u,0);
esi=esi+M32(ebp-0x6cu,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x50u,0);
eax=eax^ebx;
{u32 n=5;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx+M32(ebp-0xcu,0);
eax=eax^edi;
ebx=ebx+M32(ebp-0x74u,0);
eax=eax+0xca62c1d6u;
eax=eax+M32(ebp-0x68u,0);
edx=edx+eax;
{u32 n=30;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+M32(ebp-0x70u,0);
eax=M32(ebp-0x50u,0);
eax=eax+M32(ebp-0x78u,0);
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
M32(ecx,0)=edx;
M32(ebp-0x28u,0)=esi;
M32(ecx,4)=esi;
M32(ebp-0x5cu,0)=edi;
M32(ecx,8)=edi;
M32(ebp-0x64u,0)=ebx;
M32(ecx,12)=ebx;
M32(ebp-0x60u,0)=eax;
M32(ecx,16)=eax;
if((fa==fb)){goto Lbcdf8d;}
Lbcdf82:;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x78u,0)=eax;
goto Lbccc1f;
Lbcdf8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bcdfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Lbcdfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=esi|0xffffffffu;

Lbcdfb0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcdfc2;}
Lbcdfb7:;
{u32 t=(eax),b=0x20000000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbcdfc2:;
{u8 a=(u8)ecx,b=0xf2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcdfcf;}
Lbcdfc7:;
{u32 t=(eax),b=0x10000000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbcdfcf:;
{u8 a=(u8)ecx,b=0xf3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcdfdc;}
Lbcdfd4:;
{u32 t=(eax),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbcdfdc:;
{u8 a=(u8)ecx,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcdfe9;}
Lbcdfe1:;
{u32 t=(eax),b=0x4000000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbcdfe9:;
{u8 a=(u8)ecx,b=0x36u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcdff6;}
Lbcdfee:;
{u32 t=(eax),b=0x2000000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbcdff6:;
{u8 a=(u8)ecx,b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce003;}
Lbcdffb:;
{u32 t=(eax),b=0x1000000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbce003:;
{u8 a=(u8)ecx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce010;}
Lbce008:;
{u32 t=(eax),b=0x800000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbce010:;
{u8 a=(u8)ecx,b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce01d;}
Lbce015:;
{u32 t=(eax),b=0x400000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbce01d:;
{u8 a=(u8)ecx,b=0x65u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce02a;}
Lbce022:;
{u32 t=(eax),b=0x200000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbce02a:;
{u8 a=(u8)ecx,b=0x66u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce037;}
Lbce02f:;
{u32 t=(eax),b=0x100000u;M32(t,0)=(u32)(M32(t,0)|b);}
goto Lbce042;
Lbce037:;
{u8 a=(u8)ecx,b=0x67u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce04f;}
Lbce03c:;
{u32 t=(eax),b=0x80000u;M32(t,0)=(u32)(M32(t,0)|b);}
Lbce042:;
{u32 t=(eax+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcdfb0;}
Lbce04f:;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bce060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbce060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,4);
{u8 a=(u8)edx,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce1fd;}
Lbce079:;
edi=M32(esi,4);
{u32 t=(esi),b=0x40000u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=M32(esi,0);
M32(esi,4)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi,14)=(u8)edx;
eax=(edi+1);
M32(esi,4)=eax;
{u8 a=(u8)edx,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce09d:;
{u8 a=(u8)edx,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0a6:;
{u8 a=(u8)edx,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0af:;
{u8 a=(u8)edx,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0b8:;
{u8 a=(u8)edx,b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0c1:;
{u8 a=(u8)edx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0ca:;
{u8 a=(u8)edx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0d3:;
{u8 a=(u8)edx,b=0x27u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0dc:;
{u8 a=(u8)edx,b=0x36u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0e5:;
{u8 a=(u8)edx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce0ee:;
{u8 a=(u8)edx,b=0x3bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbce0fc;}
Lbce0f3:;
{u8 a=(u8)edx,b=0x3fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbce198;}
Lbce0fc:;
{u8 a=(u8)edx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce105:;
{u8 a=(u8)edx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce10e:;
{u8 a=(u8)edx,b=0xa6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce117:;
{u8 a=(u8)edx,b=0xa7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce11c:;
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce198;}
Lbce121:;
{u8 a=(u8)edx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce16e;}
Lbce126:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xc1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce12c:;
{u8 a=(u8)eax,b=0xc2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce130:;
{u8 a=(u8)eax,b=0xc3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce134:;
{u8 a=(u8)eax,b=0xc4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce138:;
{u8 a=(u8)eax,b=0xc8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce13c:;
{u8 a=(u8)eax,b=0xc9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce140:;
{u8 a=(u8)eax,b=0xd0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce144:;
{u8 a=(u8)eax,b=0xd1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce148:;
{u32 n=30;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u8 a=(u8)edx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce153;}
Lbce14f:;
{u8 a=(u8)eax,b=0xf8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce153:;
{u8 a=(u8)eax,b=0xf9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce3e5;}
Lbce15b:;
M8(esi,15)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+2);
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce16e:;
{u8 a=(u8)edx,b=0x38u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce1b0;}
Lbce173:;
eax=ebx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce18a;}
Lbce17c:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u8 a=(u8)edx,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce185:;
{u8 a=(u8)edx,b=0x81u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce18a:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u8 a=(u8)edx,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce193:;
{u8 a=(u8)edx,b=0xf1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce15b;}
Lbce198:;
ebx=ebx|0x80000000u;
M32(esi,8)=0x1u;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ebx;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce1b0:;
{u8 a=(u8)edx,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce3e5;}
Lbce1b9:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=0x8u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbce1c5;}
Lbce1c0:;
{u8 a=(u8)edx,b=0xfu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbce1ea;}
Lbce1c5:;
{u8 a=(u8)edx,b=0x14u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbce1cf;}
Lbce1ca:;
{u8 a=(u8)edx,b=0x17u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbce1ea;}
Lbce1cf:;
{u8 a=(u8)edx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbce1d9;}
Lbce1d4:;
{u8 a=(u8)edx,b=0x22u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbce1ea;}
Lbce1d9:;
{u8 a=(u8)edx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbce1e3;}
Lbce1de:;
{u8 a=(u8)edx,b=0x42u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbce1ea;}
Lbce1e3:;
eax=(edx-0x60u);
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbce198;}
Lbce1ea:;
eax=(edi+2);
M8(esi,15)=(u8)edx;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce1fd:;
M8(esi,14)=(u8)edx;
eax=(ebx+1);
M32(esi,4)=eax;
{u8 a=(u8)edx,b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce20f:;
{u8 a=(u8)edx,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce218:;
{u8 a=(u8)edx,b=0x36u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce221:;
{u8 a=(u8)edx,b=0x3eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce22a:;
{u8 a=(u8)edx,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce233:;
{u8 a=(u8)edx,b=0xf2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce23c:;
{u8 a=(u8)edx,b=0xf3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce3d8;}
Lbce245:;
edi=M32(esi,0);
eax=edi;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce2f9;}
Lbce254:;
eax=(edx-0x40u);
{u8 a=(u8)eax,b=0xfu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbce273;}
Lbce25b:;
edi=edi|0x80000000u;
M32(esi,8)=0x1u;
M32(esi,0)=edi;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce273:;
{u8 a=(u8)edx,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce278:;
{u8 a=(u8)edx,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce27d:;
{u8 a=(u8)edx,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce282:;
{u8 a=(u8)edx,b=0x16u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce287:;
{u8 a=(u8)edx,b=0x17u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce28c:;
{u8 a=(u8)edx,b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce291:;
{u8 a=(u8)edx,b=0x1fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce296:;
{u8 a=(u8)edx,b=0x27u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce29b:;
{u8 a=(u8)edx,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2a0:;
{u8 a=(u8)edx,b=0x37u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2a5:;
{u8 a=(u8)edx,b=0x3fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2aa:;
{u8 a=(u8)edx,b=0x60u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2af:;
{u8 a=(u8)edx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2b4:;
{u8 a=(u8)edx,b=0x62u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2b9:;
{u8 a=(u8)edx,b=0x82u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2be:;
{u8 a=(u8)edx,b=0x9au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2c3:;
{u8 a=(u8)edx,b=0xc4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2c8:;
{u8 a=(u8)edx,b=0xc5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2cd:;
{u8 a=(u8)edx,b=0xd4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2d2:;
{u8 a=(u8)edx,b=0xd5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2d7:;
{u8 a=(u8)edx,b=0xd6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2e1;}
Lbce2dc:;
{u8 a=(u8)edx,b=0xeau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce2f9;}
Lbce2e1:;
edi=edi|0x80000000u;
M32(esi,8)=0x2u;
M32(esi,0)=edi;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce2f9:;
{u8 a=(u8)edx,b=0xd4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce31b;}
Lbce2fe:;
{u8 a=M8(ecx,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce3e5;}
Lbce307:;
eax=(ebx+2);
M8(esi,15)=0xau;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce31b:;
{u8 a=(u8)edx,b=0xd5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce2fe;}
Lbce320:;
{u8 a=(u8)edx,b=0xd8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce346;}
Lbce325:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xd1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce32b:;
{u8 a=(u8)eax,b=0xd9u;u8 r=a-b;(void)r;fa=a;fb=b;}
Lbce32d:;
if((fa!=fb)){goto Lbce3e5;}
Lbce333:;
M8(esi,15)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(ebx+2);
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce346:;
{u8 a=(u8)edx,b=0xd9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce3e5;}
Lbce34f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xc9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce355:;
{u8 a=(u8)eax,b=0xd0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce359:;
{u8 a=(u8)eax,b=0xe0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce35d:;
{u8 a=(u8)eax,b=0xe1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce361:;
{u8 a=(u8)eax,b=0xe4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce365:;
{u8 a=(u8)eax,b=0xe5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce369:;
{u8 a=(u8)eax,b=0xe8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce36d:;
{u8 a=(u8)eax,b=0xe9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce371:;
{u8 a=(u8)eax,b=0xeau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce375:;
{u8 a=(u8)eax,b=0xebu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce379:;
{u8 a=(u8)eax,b=0xecu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce37d:;
{u8 a=(u8)eax,b=0xedu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce381:;
{u8 a=(u8)eax,b=0xeeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce385:;
{u8 a=(u8)eax,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce389:;
{u8 a=(u8)eax,b=0xf1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce38d:;
{u8 a=(u8)eax,b=0xf2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce391:;
{u8 a=(u8)eax,b=0xf3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce395:;
{u8 a=(u8)eax,b=0xf4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce399:;
{u8 a=(u8)eax,b=0xf5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce39d:;
{u8 a=(u8)eax,b=0xf6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3a1:;
{u8 a=(u8)eax,b=0xf7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3a5:;
{u8 a=(u8)eax,b=0xf8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3a9:;
{u8 a=(u8)eax,b=0xf9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3ad:;
{u8 a=(u8)eax,b=0xfau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3b1:;
{u8 a=(u8)eax,b=0xfbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3b9:;
{u8 a=(u8)eax,b=0xfcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3c1:;
{u8 a=(u8)eax,b=0xfdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3c9:;
{u8 a=(u8)eax,b=0xfeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce333;}
Lbce3d1:;
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
goto Lbce32d;
Lbce3d8:;
{u32 t=(esi),b=0x80000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esi,8)=0x1u;
Lbce3e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bce3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lbce3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
ecx=0x298b640u;
edi=M32(edx,0);
eax=edi;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=0x298b540u;
if(!((i8)fr==0)){ecx=eax;}
eax=M8(edx,14);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce432;}
Lbce41b:;
edi=edi|0x20000u;
M32(edx,0)=edi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edx,16)=(u8)eax;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce432:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bce440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbce440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce483;}
Lbce452:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,16));
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0xc0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce47d;}
Lbce45e:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x7u);
{u8 a=(u8)ebx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce47d;}
Lbce466:;
esi=esi|0x10000u;
M32(edx,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(edx,17)=(u8)eax;
eax=(ecx+1);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce47d:;
ebx=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce483:;
eax=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bce490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbce490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,0);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce55b;}
Lbce4a9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,16));
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce507;}
Lbce4b4:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbce4cf;}
Lbce4b9:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce4cf;}
Lbce4c1:;
M32(esi,18)=0x4u;
eax=0x4u;
goto Lbce501;
Lbce4cf:;
{u32 n=6;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce4e5;}
Lbce4d7:;
M32(esi,18)=0x1u;
eax=0x1u;
goto Lbce501;
Lbce4e5:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce4f8;}
Lbce4ea:;
M32(esi,18)=0x4u;
eax=0x4u;
goto Lbce501;
Lbce4f8:;
M32(esi,18)=0x0u;
eax=0;
Lbce501:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbce55b;}
Lbce505:;
goto Lbce538;
Lbce507:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lbce515;}
Lbce50c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce530;}
Lbce515:;
{u32 n=6;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce52b;}
Lbce51d:;
M32(esi,18)=0x1u;
eax=0x1u;
goto Lbce538;
Lbce52b:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce554;}
Lbce530:;
eax=0x4u;
M32(esi,18)=eax;
Lbce538:;
esp-=4;M32(esp,0)=eax;
eax=(esi+22);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xbce543)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,18);
esp=esp+0xcu;
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce554:;
M32(esi,18)=0x0u;
Lbce55b:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bce570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbce570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(esi,0);
eax=ecx;
edx=(edx&0xffffff00u)|(u8)(M8(esi,14));
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=(u8)edx;
if(((i8)fr==0)){goto Lbce603;}
Lbce58b:;
eax=eax+0xffffffc6u;
{u32 a=eax,b=0x8cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbce69d;}
Lbce599:;
eax=M8(eax+0xbce6d4u,0);
switch(eax){case 0:goto Lbce5a7;case 1:goto Lbce5f2;case 2:goto Lbce649;case 3:goto Lbce69d;default:BADJMP(0xbce5a0,eax);}
Lbce5a7:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5ae:;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5b2:;
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5b6:;
{u8 a=(u8)eax,b=0xbu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5ba:;
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5be:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5c2:;
{u8 a=(u8)eax,b=0xeu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5c6:;
{u8 a=(u8)eax,b=0x14u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5ca:;
{u8 a=(u8)eax,b=0x15u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5ce:;
{u8 a=(u8)eax,b=0x16u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5d2:;
{u8 a=(u8)eax,b=0x17u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5d6:;
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5da:;
{u8 a=(u8)eax,b=0x21u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5de:;
{u8 a=(u8)eax,b=0x22u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5e2:;
{u8 a=(u8)eax,b=0x42u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5e6:;
{u8 a=(u8)eax,b=0x62u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbce5f2;}
Lbce5ea:;
{u8 a=(u8)eax,b=0x63u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce69d;}
Lbce5f2:;
M32(esi,30)=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esi,34)=(u8)eax;
goto Lbce69d;
Lbce603:;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0xf3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbce69d;}
Lbce611:;
eax=M8(eax+0xbce788u,0);
switch(eax){case 0:goto Lbce5f2;case 1:goto Lbce649;case 2:goto Lbce671;case 3:goto Lbce651;case 4:goto Lbce661;case 5:goto Lbce61f;case 6:goto Lbce633;case 7:goto Lbce63e;case 8:goto Lbce69d;default:BADJMP(0xbce618,eax);}
Lbce61f:;
{u8 a=M8(esi,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
Lbce623:;
if((fa!=fb)){goto Lbce69d;}
Lbce625:;
M32(esi,30)=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(esi,34)=(u8)eax;
goto Lbce69d;
Lbce633:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
{u8 b=0x38u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto Lbce5f2;}
Lbce63a:;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
goto Lbce623;
Lbce63e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
{u8 b=0x38u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto Lbce649;}
Lbce645:;
{u8 a=(u8)eax,b=0x8u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbce69d;}
Lbce649:;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce691;}
Lbce651:;
M32(esi,30)=0x2u;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
M16(esi,34)=(u16)eax;
goto Lbce69d;
Lbce661:;
M32(esi,30)=0x6u;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
M16(esi,34)=(u16)eax;
goto Lbce69d;
Lbce671:;
eax=ecx;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce649;}
Lbce67a:;
{u8 a=M8(esi,13),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbce649;}
Lbce680:;
M32(esi,30)=0x8u;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(esi,38)=ecx;
goto Lbce69a;
Lbce691:;
M32(esi,30)=0x4u;
eax=M32(edi,0);
Lbce69a:;
M32(esi,34)=eax;
Lbce69d:;
eax=M32(esi,30);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbce6be;}
Lbce6a4:;
esp-=4;M32(esp,0)=eax;
eax=(esi+34);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xbce6af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,30);
esp=esp+0xcu;
{u32 t=(esi+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbce6be:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bce880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbce880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3b6d558u;
esp-=4;M32(esp,0)=0x26df9c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esp;
esi=ecx;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=0x2au;
esp-=4;M32(esp,0)=0x0u;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0xbce8b8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xbce8ca)g_esp=esp;eax=f_bcdfa0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x1cu,0)=esi;
ecx=M32(edi,0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce951;}
Lbce8db:;
esp-=4;M32(esp,0)=edi;
edx=0;
ecx=esi;
CP(0xbce8e5)g_esp=esp;eax=f_bce060(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x1cu,0)=esi;
eax=M32(edi,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce951;}
Lbce8f6:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xbce8fe)g_esp=esp;eax=f_bce3f0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x1cu,0)=esi;
eax=M32(edi,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce951;}
Lbce90f:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xbce917)g_esp=esp;eax=f_bce440(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x1cu,0)=esi;
eax=M32(edi,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce951;}
Lbce928:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xbce930)g_esp=esp;eax=f_bce490(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x1cu,0)=esi;
eax=M32(edi,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce951;}
Lbce941:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xbce949)g_esp=esp;eax=f_bce570(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=eax;
M32(ebp-0x1cu,0)=esi;
Lbce951:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_bce96b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbce96b:;
eax=0x1u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bce971(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbce971:;
esp=M32(ebp-0x18u,0);
eax=M32(ebp,8);
{u32 t=(eax),b=0x80000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(eax,8)=0x3u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x1cu,0);
eax=esi;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_bce9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbce9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;

Lbce9c0:;
esp-=4;M32(esp,0)=0x2au;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xbce9cd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
eax=(ebp-0x2cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xbce9db)g_esp=esp;eax=f_bce880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
eax=M32(ebp-0x2cu,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbce9fa;}
Lbce9ea:;
esi=esi+M32(ebp-0x28u,0);
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbce9c0;}
Lbce9f2:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lbce9fa:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_bcea10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcea10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_bcea30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcea30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_bcea50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lbcea50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
ecx=M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcea75;}
Lbcea63:;
eax=M32(edx,4);
ecx=M32(edx,20);
eax=M32(eax,52);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
Lbcea75:;
esi=M32(ebp,8);
eax=M32(edx,44);
M32(esi,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcea9a;}
Lbcea81:;
eax=M32(edx,4);
ecx=M32(edx,16);
eax=M32(eax,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lbcea9a:;
edi=M32(esp,0);esp+=4;
M32(esi,4)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_bceab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbceab0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc590u;
esp-=4;M32(esp,0)=0x37bab9cu;
SG(edi);CP(0xbceac8)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bcead0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcead0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc59cu;
esp-=4;M32(esp,0)=0x37bab98u;
SG(edi);CP(0xbceae8)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bceaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbceaf0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc5a8u;
esp-=4;M32(esp,0)=0x37babc4u;
SG(edi);CP(0xbceb08)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bceb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbceb10:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc5b8u;
esp-=4;M32(esp,0)=0x37baba8u;
SG(edi);CP(0xbceb28)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bceb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbceb30:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ef5bd8u;
esp-=4;M32(esp,0)=0x37bab60u;
SG(edi);CP(0xbceb48)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bceb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbceb50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc5d0u;
esp-=4;M32(esp,0)=0x37bab44u;
SG(edi);CP(0xbceb68)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bceb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbceb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728971u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(0x42b9874u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lbcebbf;}
Lbceb9e:;
eax=M32(0x42b987cu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lbcebff;}
Lbcebab:;
eax=(eax&0xffffff00u)|(u8)(M8(0x42b9880u,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;return eax;
Lbcebbf:;
esp-=4;M32(esp,0)=0x42b9874u;
CP(0xbcebc9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b9874u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbceb9e;}
Lbcebd5:;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0xbcebe1)g_esp=esp;eax=f_1cc51e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
ecx=0x64u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xbcebe8);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=0x42b9874u;
M32(0x42b9878u,0)=edx;
CP(0xbcebfa)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbceb9e;
Lbcebff:;
esp-=4;M32(esp,0)=0x42b987cu;
CP(0xbcec09)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42b987cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcebab;}
Lbcec15:;
eax=M32(0x3ef5bd8u,0);
{u32 a=eax,b=M32(0x42b9878u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x42b987cu;
M8(0x42b9880u,0)=(((i32)fa>(i32)fb)?1:0);
CP(0xbcec31)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lbcebab;
}
u32 f_bcec40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcec40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc5e0u;
esp-=4;M32(esp,0)=0x37bab80u;
SG(edi);CP(0xbcec58)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bcec60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcec60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc5f0u;
esp-=4;M32(esp,0)=0x37bab6cu;
SG(edi);CP(0xbcec78)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bcec80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcec80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc600u;
esp-=4;M32(esp,0)=0x37baf08u;
SG(edi);CP(0xbcec98)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bceca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbceca0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfc610u;
esp-=4;M32(esp,0)=0x37baee8u;
SG(edi);CP(0xbcecb8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_bcecc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lbcecc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+4);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
CP(0xbcece4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_bcecf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbcecf0:;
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
M32(esi,0)=0x37bb084u;
if(((i8)fr==0)){goto Lbced27;}
Lbced17:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbced24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbced27:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bced50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbced50:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M16(ecx,36)=0x0u;
M8(ecx,38)=0x0u;
M32(ecx,41)=0x1010100u;
M32(ecx,45)=0x1u;
M32(ecx,52)=0x1u;
M32(ecx,56)=0x1u;
M32(ecx,60)=0x400u;
M32(ecx,64)=0x8u;
M32(ecx,68)=0x0u;
M32(ecx,72)=0x1000u;
M32(ecx,76)=0x0u;
M16(ecx,80)=0x0u;
M8(ecx,82)=0x0u;
M32(ecx,88)=0x4000000u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x1010000u;
esp+=4;g_esp=esp;return eax;
}
u32 f_bcee10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lbcee10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto Lbcf0ca;}
Lbcee24:;
M32(esp,4)=0x39ee774u;
edx=M32(esp,4);
eax=M8(esi,19);
edx=edx-0x23385cu;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,6);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,5);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,4);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,2);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,3);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcee61)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x24u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcee6e:;
esp-=4;M32(esp,0)=0x0u;
M32(esp,8)=0x39f280au;
ecx=M32(esp,8);
eax=M8(esi,12);
ecx=ecx-0x2379b2u;
edx=M32(esi,52);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcee97)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbceea4:;
M32(esp,4)=0x39faa66u;
ecx=M32(esp,4);
eax=M8(esi,16);
ecx=ecx-0x23fc5eu;
edx=M8(esi,13);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,15);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,14);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbceed3)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbceee0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,16)=0x39fec7cu;
ecx=M32(esp,16);
edx=M8(esi,17);
ecx=ecx-0x243db4u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcef06)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcef13:;
esp-=4;M32(esp,0)=0x0u;
M32(esp,8)=0x3a02d9au;
ecx=M32(esp,8);
eax=M8(esi,42);
ecx=ecx-0x247f0au;
edx=M8(esi,30);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,31);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcef3f)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcef4c:;
M32(esp,4)=0x3a0aee6u;
ecx=M32(esp,4);
eax=M8(esi,32);
ecx=ecx-0x2501b6u;
edx=M8(esi,23);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,27);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,26);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,25);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcef7e)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcef8b:;
M32(esp,4)=0x3a1314au;
ecx=M32(esp,4);
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
eax=M8(esi,38);
ecx=ecx-0x258462u;
edx=M8(esi,33);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,37);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcefbb)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcefc8:;
M32(esp,4)=0x3a1b4beu;
ecx=M32(esp,4);
eax=M8(esi,45);
ecx=ecx-0x26070eu;
edx=M8(esi,34);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,44);
esp-=4;M32(esp,0)=eax;
eax=M8(esi,35);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbceff7)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcf004:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,12)=0x3a1f5d4u;
ecx=M32(esp,12);
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
edx=M32(esi,60);
ecx=ecx-0x264864u;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcf02b)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcf038:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esp,16)=0x3a23606u;
ecx=M32(esp,16);
edx=M32(esi,72);
ecx=ecx-0x2689bau;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcf05d)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcf066:;
esp-=4;M32(esp,0)=0x0u;
M32(esp,8)=0x3a27728u;
ecx=M32(esp,8);
eax=M8(esi,105);
ecx=ecx-0x26cb10u;
edx=M8(esi,18);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,22);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcf092)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf0ca;}
Lbcf09b:;
esp-=4;M32(esp,0)=0x0u;
M32(esp,8)=0x3a2b912u;
ecx=M32(esp,8);
eax=M8(esi,82);
ecx=ecx-0x270c66u;
edx=M8(esi,80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M8(esi,81);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xbcf0c7)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lbcf0ca:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_bcf0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lbcf0e0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x2u;
eax=(esi+4);
M32(esi,0)=0x37bb100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbcf0f4)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
eax=esi;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0xfu;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_bcf140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbcf140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(edi);CP(0xbcf160)g_esp=esp;eax=f_bcf190(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcf176;}
Lbcf166:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcf173)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcf176:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_bcf190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcf190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebx,0)=0x37bb100u;
eax=M32(ebx,52);
{u32 a=eax,b=M32(ebx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf2b0;}
Lbcf1c0:;
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf1fa;}
Lbcf1c9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x3a5878cu;
ecx=M32(ebp-0x10u,0);
edx=M32(ebx,56);
ecx=ecx-0x29db18u;
edx=edx-M32(ebx,52);
eax=M16(0x3cfc590u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=eax;
CP(0xbcf1f7)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lbcf1fa:;
eax=M32(ebx,56);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,52);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf297;}
Lbcf20c:;
esp-=4;M32(esp,0)=edi;

Lbcf210:;
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,0);
if((fa==fb)){goto Lbcf24d;}
Lbcf21b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=0x3a6906cu;
edx=edi;
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc590u,0));
ecx=ecx-0x2ae070u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
M16(ebp-0x18u,0)=(u16)eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xbcf247)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x14u;
Lbcf24d:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf28b;}
Lbcf253:;
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf288;}
Lbcf25c:;
M32(ebp-0x14u,0)=0x3a7544au;
edx=(edi+20);
ecx=M32(ebp-0x14u,0);
ecx=ecx-0x2ba472u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf277;}
Lbcf275:;
edx=M32(edx,0);
Lbcf277:;
eax=M16(0x3cfc590u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xbcf285)g_esp=esp;eax=f_1cc31e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lbcf288:;
eax=M32(ebp-0x10u,0);
Lbcf28b:;
esi=esi+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf210;}
Lbcf296:;
edi=M32(esp,0);esp+=4;
Lbcf297:;
{u8 a=M8(0x3cfc5b8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto Lbcf2b0;}
Lbcf2a1:;
edx=0x3766da3u;
ecx=0x37bb070u;
SG(ebx);CP(0xbcf2b0)g_esp=esp;eax=f_1ccf6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcf2b0:;
eax=M32(ebx,84);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf2ed;}
Lbcf2b8:;
ecx=M32(ebx,64);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf2d6;}
Lbcf2c3:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcf364;}
Lbcf2d4:;
ecx=edx;
Lbcf2d6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcf2e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lbcf2ed:;
M32(ebx,80)=0x0u;
M32(ebx,84)=0xfu;
M8(ebx,64)=0x0u;
ecx=M32(ebx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf349;}
Lbcf306:;
eax=M32(ebx,60);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf324;}
Lbcf315:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcf364;}
Lbcf322:;
ecx=edx;
Lbcf324:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xbcf331)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,52)=0x0u;
esp=esp+0x4u;
M32(ebx,56)=0x0u;
M32(ebx,60)=0x0u;
Lbcf349:;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
CP(0xbcf352)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
Lbcf364:;
SG(ebx);SG(edi);CP(0xbcf369)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcf369);
}
u32 f_bcf370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcf370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272899du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(0x40bf470u,0);
M32(ebp-0x14u,0)=ecx;
edi=M32(esi,180);
M32(esi,180)=eax;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
eax=M32(eax,96);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0xbcf3d8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf47b;}
Lbcf3e5:;
eax=(ebp+20);
M32(ebp-0x10u,0)=0x0u;
eax=M32(eax,0);
ebx=(ebp-0x10u);
edx=(ecx+4);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf409;}
Lbcf401:;
M32(ecx,0)=0x0u;
goto Lbcf40e;
Lbcf409:;
eax=M32(ebp,20);
M32(ecx,0)=eax;
Lbcf40e:;
M32(ebp-0x24u,0)=edx;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
M8(ebp-0x4u,0)=0x1u;
eax=(eax+eax*4);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
CP(0xbcf42c)g_esp=esp;eax=f_bcfef0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x18u,0);CP(0xbcf442)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x40u);
SG(ebx);CP(0xbcf44a)g_esp=esp;eax=f_bcfe50(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf460;}
Lbcf451:;
ecx=M32(ebp-0x20u,0);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0xbcf460)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcf460:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
M32(esi,180)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
Lbcf47b:;
ecx=(ebp-0x34u);
CP(0xbcf483)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xbcf491)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbcf491);
}
u32 f_bcf4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lbcf4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27289cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
edi=ecx;
eax=M32(0x40bf470u,0);
ecx=M32(ebx,180);
M32(ebp-0x10u,0)=ecx;
M32(ebx,180)=eax;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,20);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esi=M32(eax,96);
eax=M32(ebp,24);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
CP(0xbcf516)g_esp=esp;eax=f_9df490(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
M8(ebp-0x4u,0)=0x1u;
eax=(eax+eax*4);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0xbcf531)g_esp=esp;eax=f_bcfef0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x20u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=esi;CP(0xbcf544)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=(ebp-0x2cu);
SG(ebx);CP(0xbcf54c)g_esp=esp;eax=f_bcfe50(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf562;}
Lbcf553:;
ecx=M32(ebp-0x18u,0);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xbcf562)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcf562:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(ebx,180)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;return eax;
}
u32 f_bcf590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lbcf590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27289edu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 t=M32(eax,68);CP(0xbcf5b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,12);
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf621;}
Lbcf5be:;
eax=M32(edi,0);
{u32 a=M32(eax,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf621;}
Lbcf5c6:;
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf5fe;}
Lbcf5cf:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp,12)=0x3b7aa22u;
edx=0;
ecx=M32(ebp,12);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc590u,0));
ecx=ecx-0x3bf9f2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp,12)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xbcf5fb)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lbcf5fe:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
Lbcf621:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
ebx=M32(eax,104);
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0xbcf642)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf71d;}
Lbcf64f:;
edx=(ecx+20);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf673;}
Lbcf66f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lbcf673:;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(edi,8);
M32(ecx,8)=eax;
eax=M32(edi,12);
M32(ecx,12)=eax;
eax=M32(edi,16);
M32(ecx,16)=eax;
M32(ebp-0x14u,0)=edx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0xbcf6aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf707;}
Lbcf6b1:;
ebx=M32(ebp-0x14u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf6ea;}
Lbcf6b8:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf6e0;}
Lbcf6bf:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcf6e0;}
Lbcf6c9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xbcf6cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcf6e0;}
Lbcf6d9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xbcf6e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbcf6e0:;
edi=edi+0x14u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf6b8;}
Lbcf6e7:;
edi=M32(ebp-0x18u,0);
Lbcf6ea:;
ecx=M32(ebp-0x10u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xbcf707)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcf707:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
Lbcf71d:;
ecx=(ebp-0x24u);
CP(0xbcf725)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xbcf733)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xbcf733);
}
u32 f_bcf740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcf740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728a0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lbcf792;}
Lbcf767:;
edi=M32(ebp,12);

Lbcf770:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,68);CP(0xbcf777)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,45),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf789;}
Lbcf77d:;
eax=M32(edi,0);
{u32 a=M32(eax,44),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf860;}
Lbcf789:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x14u;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf770;}
Lbcf792:;
eax=M32(ebx,0);
ecx=M32(ebp,12);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=0x0u;
esi=M32(eax,104);
eax=M32(ebp,16);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(eax+eax*4);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x18u);
CP(0xbcf7c5)g_esp=esp;eax=f_bd0000(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0xbcf7dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf8cb;}
Lbcf7ef:;
ebx=M32(ebp-0x14u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf828;}
Lbcf7f6:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcf81e;}
Lbcf7fd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcf81e;}
Lbcf807:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xbcf80d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcf81e;}
Lbcf817:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xbcf81e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbcf81e:;
edi=edi+0x14u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf7f6;}
Lbcf825:;
edi=M32(ebp-0x18u,0);
Lbcf828:;
ecx=M32(ebp-0x10u,0);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf8bb;}
Lbcf84d:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcf8e1;}
Lbcf85e:;
goto Lbcf8bb;
Lbcf860:;
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcf898;}
Lbcf869:;
esp-=4;M32(esp,0)=0x0u;
M32(ebp,16)=0x3bb3cd6u;
edx=0;
ecx=M32(ebp,16);
eax=(eax&0xffff0000u)|(u16)(M16(0x3cfc590u,0));
ecx=ecx-0x3f8ca6u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M16(ebp,16)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0xbcf895)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lbcf898:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lbcf8bb:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xbcf8c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcf8cb:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
Lbcf8e1:;
SG(ebx);SG(edi);CP(0xbcf8e6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcf8e6);
}
u32 f_bcf8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lbcf8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,48);
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcf904;}
Lbcf8fd:;
ecx=0x37bafa8u;
goto Lbcf90c;
Lbcf904:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcf90c;}
Lbcf90a:;
ecx=M32(ecx,0);
Lbcf90c:;
eax=M32(ebp,16);
{u32 a=eax,b=0x23u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcfa51;}
Lbcf918:;
switch(eax){case 0:goto Lbcf91f;case 1:goto Lbcf929;case 2:goto Lbcf933;case 3:goto Lbcf93d;case 4:goto Lbcf947;case 5:goto Lbcf951;case 6:goto Lbcf95b;case 7:goto Lbcf965;case 8:goto Lbcf96f;case 9:goto Lbcf979;case 10:goto Lbcf983;case 11:goto Lbcf98d;case 12:goto Lbcf997;case 13:goto Lbcf9a1;case 14:goto Lbcf9ab;case 15:goto Lbcf9b5;case 16:goto Lbcf9bf;case 17:goto Lbcf9c9;case 18:goto Lbcf9d3;case 19:goto Lbcf9da;case 20:goto Lbcf9e1;case 21:goto Lbcf9e8;case 22:goto Lbcf9ef;case 23:goto Lbcf9f6;case 24:goto Lbcf9fd;case 25:goto Lbcfa04;case 26:goto Lbcfa0b;case 27:goto Lbcfa12;case 28:goto Lbcfa19;case 29:goto Lbcfa20;case 30:goto Lbcfa27;case 31:goto Lbcfa2e;case 32:goto Lbcfa35;case 33:goto Lbcfa3c;case 34:goto Lbcfa43;case 35:goto Lbcfa4a;default:BADJMP(0xbcf918,eax);}
Lbcf91f:;
eax=0x37bbd18u;
goto Lbcfa56;
Lbcf929:;
eax=0x37bbd88u;
goto Lbcfa56;
Lbcf933:;
eax=0x37bbd80u;
goto Lbcfa56;
Lbcf93d:;
eax=0x37bbd94u;
goto Lbcfa56;
Lbcf947:;
eax=0x37bbd8cu;
goto Lbcfa56;
Lbcf951:;
eax=0x37bbd64u;
goto Lbcfa56;
Lbcf95b:;
eax=0x37bbd58u;
goto Lbcfa56;
Lbcf965:;
eax=0x37bbd78u;
goto Lbcfa56;
Lbcf96f:;
eax=0x37bbd70u;
goto Lbcfa56;
Lbcf979:;
eax=0x37bbd40u;
goto Lbcfa56;
Lbcf983:;
eax=0x37bbd38u;
goto Lbcfa56;
Lbcf98d:;
eax=0x37bbd50u;
goto Lbcfa56;
Lbcf997:;
eax=0x37bbd48u;
goto Lbcfa56;
Lbcf9a1:;
eax=0x37bbd24u;
goto Lbcfa56;
Lbcf9ab:;
eax=0x37bbd1cu;
goto Lbcfa56;
Lbcf9b5:;
eax=0x37bbd30u;
goto Lbcfa56;
Lbcf9bf:;
eax=0x37bbd2cu;
goto Lbcfa56;
Lbcf9c9:;
eax=0x37bbe0cu;
goto Lbcfa56;
Lbcf9d3:;
eax=0x37bbe08u;
goto Lbcfa56;
Lbcf9da:;
eax=0x37bbe1cu;
goto Lbcfa56;
Lbcf9e1:;
eax=0x37bbe10u;
goto Lbcfa56;
Lbcf9e8:;
eax=0x37bbde8u;
goto Lbcfa56;
Lbcf9ef:;
eax=0x37bbddcu;
goto Lbcfa56;
Lbcf9f6:;
eax=0x37bbdfcu;
goto Lbcfa56;
Lbcf9fd:;
eax=0x37bbdf0u;
goto Lbcfa56;
Lbcfa04:;
eax=0x37bbdc8u;
goto Lbcfa56;
Lbcfa0b:;
eax=0x37bbdbcu;
goto Lbcfa56;
Lbcfa12:;
eax=0x37bbdd8u;
goto Lbcfa56;
Lbcfa19:;
eax=0x37bbdd4u;
goto Lbcfa56;
Lbcfa20:;
eax=0x37bbda4u;
goto Lbcfa56;
Lbcfa27:;
eax=0x37bbd9cu;
goto Lbcfa56;
Lbcfa2e:;
eax=0x37bbdb4u;
goto Lbcfa56;
Lbcfa35:;
eax=0x37bbdacu;
goto Lbcfa56;
Lbcfa3c:;
eax=0x37bbe2cu;
goto Lbcfa56;
Lbcfa43:;
eax=0x37bbe28u;
goto Lbcfa56;
Lbcfa4a:;
eax=0x37bbe38u;
goto Lbcfa56;
Lbcfa51:;
eax=0x376ddd8u;
Lbcfa56:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37baf98u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcfa6b)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x18u;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
}
u32 f_bcfb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcfb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2728a67u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ebp,32);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 a=M32(eax,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcfdbe;}
Lbcfb40:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcfb65;}
Lbcfb49:;
eax=M32(eax,0);
ecx=(ebp-0x58u);
eax=eax+0x14u;
esp-=4;M32(esp,0)=eax;
CP(0xbcfb57)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
goto Lbcfb8d;
Lbcfb65:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M32(ebp-0x18u,0)=0x0u;
M8(ebp-0x28u,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x2u;
ebx=0x2u;
Lbcfb8d:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
M32(ebp-0x10u,0)=ebx;
CP(0xbcfb99)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x4u;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcfbde;}
Lbcfba5:;
eax=M32(ebp-0x14u,0);
ebx=ebx&0xfffffffdu;
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfbde;}
Lbcfbb3:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfbd1;}
Lbcfbc0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcfddb;}
Lbcfbd1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xbcfbdb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lbcfbde:;
M8(ebp-0x4u,0)=0x6u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lbcfc0e;}
Lbcfbe7:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfbfc;}
Lbcfbef:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcfbfc)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcfbfc:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0xfu;
M8(ebp-0x58u,0)=0x0u;
Lbcfc0e:;
ebx=M32(ebp-0x30u,0);
M32(ebp,32)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcfc5f;}
Lbcfc18:;
eax=M32(ebp,24);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcfc4a;}
Lbcfc21:;
eax=eax+0x14u;
ecx=(ebp-0x40u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcfc4a;}
Lbcfc2b:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto Lbcfc36;}
Lbcfc34:;
eax=M32(eax,0);
Lbcfc36:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0xbcfc40)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x30u,0);
M32(ebp,32)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lbcfc5f;}
Lbcfc4a:;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x37bafd0u;
ecx=(ebp-0x40u);
CP(0xbcfc59)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x30u,0);
M32(ebp,32)=ebx;
Lbcfc5f:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0xbcfc6b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(ebp-0x28u);
ecx=M32(ebp-0x28u,0);
esi=(ebp-0x28u);
if((ca>=cb)){eax=ecx;}
if((ca>=cb)){edi=ecx;}
eax=eax+M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcfcae;}
Lbcfc93:;
edi=edi-esi;
ebx=eax;
Lbcfc97:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xbcfca0)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M8(edi+esi,0)=(u8)eax;
esp=esp+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcfc97;}
Lbcfcab:;
ebx=M32(ebp,32);
Lbcfcae:;
edi=0x37bafb8u;
Lbcfcb3:;
esi=edi;
ecx=(esi+1);
Lbcfcb8:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbcfcb8;}
Lbcfcbf:;
esi=esi-ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcfcf9;}
Lbcfcc5:;
edx=edi;
ebx=ebx-esi;
ecx=(edx+1);

Lbcfcd0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lbcfcd0;}
Lbcfcd7:;
edx=edx-ecx;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=(ebp-0x28u);
if((ca>=cb)){ecx=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0xbcfcef)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcfd2c;}
Lbcfcf6:;
ebx=M32(ebp,32);
Lbcfcf9:;
edi=edi+esi;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcfcb3;}
Lbcfd00:;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfd63;}
Lbcfd0c:;
edx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfd52;}
Lbcfd19:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcfde0;}
Lbcfd2a:;
goto Lbcfd52;
Lbcfd2c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x40u);
CP(0xbcfd37)g_esp=esp;eax=f_6fbd60(ecx,0);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfd63;}
Lbcfd43:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xbcfd50)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto Lbcfd63;
Lbcfd52:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xbcfd5c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
Lbcfd63:;
ecx=M32(ebp-0x30u,0);
eax=0x7fffffffu;
eax=eax-ecx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfde5;}
Lbcfd74:;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x40u);
esi=M32(ebp,8);
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x37baf8cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xbcfd96)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfdab;}
Lbcfd9e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
SG(ebx);SG(edi);CP(0xbcfdab)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lbcfdab:;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lbcfdbe:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0xbcfdc7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lbcfddb:;
SG(ebx);SG(edi);CP(0xbcfde0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcfde0);
Lbcfde0:;
SG(ebx);SG(edi);CP(0xbcfde5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcfde5);
Lbcfde5:;
CP(0xbcfdea)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbcfdea);
}
u32 f_bcfe48(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 cf=0;
Lbcfe48:;
VMTRAP(0xbcfe48,0xb280846b);
{u32 t=(esi+16),c=cf?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
SG(ebx);g_esp=esp;eax=f_bcfe50(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_bcfe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcfe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcfec9;}
Lbcfe73:;
ecx=M32(edi,8);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lbcfea5;}
Lbcfe96:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcfed9;}
Lbcfea3:;
esi=ecx;
Lbcfea5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xbcfeb2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Lbcfec9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lbcfed9:;
SG(ebx);SG(edi);CP(0xbcfede)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xbcfede);
}
u32 f_bcfef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lbcfef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=0x66666667u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ebx;
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x4u,0)=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lbcff79;}
Lbcff2f:;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lbcff84;}
Lbcff36:;
edi=(eax+eax*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xbcff42)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
ecx=(edi+edx);
edi=eax;
M32(eax,0)=edx;
M32(eax,4)=edx;
M32(edi,8)=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcff76;}
Lbcff5b:;

Lbcff60:;
x0=MV(esi,0);
MV(edx,0)=x0;
eax=M32(esi,16);
esi=esi+0x14u;
M32(edx,16)=eax;
edx=edx+0x14u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcff60;}
Lbcff76:;
M32(edi,4)=edx;
Lbcff79:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lbcff84:;
CP(0xbcff89)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xbcff89);
}
u32 f_bcff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lbcff90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lbcffe3;}
Lbcffb4:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lbcffdc;}
Lbcffbb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcffdc;}
Lbcffc5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xbcffcb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lbcffdc;}
Lbcffd5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xbcffdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lbcffdc:;
edi=edi+0x14u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lbcffb4;}
Lbcffe3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

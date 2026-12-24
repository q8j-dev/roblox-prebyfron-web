#include "web.h"
u32 f_6f5410(u32,u32);
u32 f_6f5510(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_6fae90(u32,u32);
u32 f_6fbc70(u32,u32);
u32 f_6fdaf0(u32,u32);
u32 f_6fdc40(u32,u32);
u32 f_701410(u32,u32);
u32 f_704710(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_707950(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_710980(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c810(u32,u32);
u32 f_72cf90(u32,u32);
u32 f_72e4b0(u32,u32);
u32 f_73d280(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_73eb00(u32,u32);
u32 f_766620(u32,u32);
u32 f_766830(u32,u32);
u32 f_766910(u32,u32);
u32 f_766a90(u32,u32);
u32 f_766ca0(u32,u32);
u32 f_766d80(u32,u32);
u32 f_766e00(u32,u32);
u32 f_76e490(u32,u32);
u32 f_76edd0(u32,u32);
u32 f_76f380(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_8951e0(u32,u32);
u32 f_89b410(u32,u32);
u32 f_89bec0(u32,u32);
u32 f_998a70(u32,u32);
u32 f_a4ab60(u32,u32);
u32 f_aaaaf0(u32,u32);
u32 f_aacb50(u32,u32);
u32 f_aad070(u32,u32);
u32 f_aad0d0(u32,u32);
u32 f_adb650(u32,u32);
u32 f_b3ce10(u32,u32);
u32 f_b3d410(u32,u32);
u32 f_b47d00(u32,u32);
u32 f_b47fe0(u32,u32);
u32 f_b48f80(u32,u32);
u32 f_b49030(u32,u32);
u32 f_b49410(u32,u32);
u32 f_b49480(u32,u32);
u32 f_b4977c(u32,u32);
u32 f_b498c0(u32,u32);
u32 f_b49a80(u32,u32);
u32 f_b49d80(u32,u32);
u32 f_b4a180(u32,u32);
u32 f_b4a3d0(u32,u32);
u32 f_b4a560(u32,u32);
u32 f_b4a6a0(u32,u32);
u32 f_b4a7a0(u32,u32);
u32 f_b4a8c0(u32,u32);
u32 f_b4aa00(u32,u32);
u32 f_b4ab40(u32,u32);
u32 f_b4abc0(u32,u32);
u32 f_b4ad70(u32,u32);
u32 f_b4adf0(u32,u32);
u32 f_b4b030(u32,u32);
u32 f_b4b3a0(u32,u32);
u32 f_b4b520(u32,u32);
u32 f_b4b740(u32,u32);
u32 f_b4b870(u32,u32);
u32 f_b4bee0(u32,u32);
u32 f_b4bf20(u32,u32);
u32 f_b4c0b0(u32,u32);
u32 f_b4c0f0(u32,u32);
u32 f_b4c450(u32,u32);
u32 f_b4c4a0(u32,u32);
u32 f_b4c530(u32,u32);
u32 f_b4c5f0(u32,u32);
u32 f_b4c7b0(u32,u32);
u32 f_b4d280(u32,u32);
u32 f_b4d3f0(u32,u32);
u32 f_b4d4a0(u32,u32);
u32 f_b4d820(u32,u32);
u32 f_b555d0(u32,u32);
u32 f_b56a20(u32,u32);
u32 f_b7fcd0(u32,u32);
u32 f_b809d0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1cc6660(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_26886df(u32,u32);
u32 f_2688ab9(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269d960(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b1dec(u32,u32);
u32 f_26b2f10(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26d8800(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_b48050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lb48050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
x0=MV(eax,24);
MV(ecx,24)=x0;
x0=v_q(M64(eax,40));
M64(ecx,40)=v_lo64(x0);
M32(eax,40)=0x0u;
M32(eax,44)=0xfu;
M8(eax,24)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
x0=MV(eax,48);
MV(ecx,48)=x0;
x0=v_q(M64(eax,64));
M64(ecx,64)=v_lo64(x0);
M32(eax,64)=0x0u;
M32(eax,68)=0xfu;
M8(eax,48)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,92)=0x0u;
x0=MV(eax,72);
MV(ecx,72)=x0;
x0=v_q(M64(eax,88));
M64(ecx,88)=v_lo64(x0);
M32(eax,88)=0x0u;
M32(eax,92)=0xfu;
M8(eax,72)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
x0=MV(eax,96);
MV(ecx,96)=x0;
x0=v_q(M64(eax,112));
M64(ecx,112)=v_lo64(x0);
M32(eax,112)=0x0u;
M32(eax,116)=0xfu;
M8(eax,96)=0x0u;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_b48180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb48180:;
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
esp-=4;M32(esp,0)=0x271e85eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x14u,0)=0x0u;
CP(0xb481c2)g_esp=esp;eax=f_b47fe0(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,8);
M32(ebp-0x14u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb481e9;}
Lb481d7:;
ecx=0;
eax=0xfu;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
goto Lb48210;
Lb481e9:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
CP(0xb4820a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x4cu,0);
Lb48210:;
edx=(ebp-0x4cu);
M32(ebp-0x14u,0)=0x3u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48255;}
Lb4821e:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48231;}
Lb48226:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb48231)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb48231:;
x0=MV(ebp-0x4cu,0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(edi,16)=v_lo64(x0);
goto Lb48289;
Lb48255:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48289;}
Lb4825a:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48275;}
Lb48264:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb487d6;}
Lb48275:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb48282)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb48289:;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb482a2;}
Lb48290:;
ecx=0;
eax=0xfu;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
goto Lb482c9;
Lb482a2:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
CP(0xb482c3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x4cu,0);
Lb482c9:;
esi=(edi+24);
M32(ebp-0x14u,0)=0x7u;
edx=(ebp-0x4cu);
M32(ebp-0x2cu,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48314;}
Lb482dd:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb482f0;}
Lb482e5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb482f0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb482f0:;
x0=MV(ebp-0x4cu,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,16)=v_lo64(x0);
goto Lb48348;
Lb48314:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48348;}
Lb48319:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48334;}
Lb48323:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb487d6;}
Lb48334:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb48341)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb48348:;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb48364;}
Lb4834f:;
ecx=0;
eax=0xfu;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x14u,0)=eax;
goto Lb48392;
Lb48364:;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
CP(0xb48385)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x14u,0)=0xfu;
Lb48392:;
esi=(edi+48);
edx=(ebp-0x4cu);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb483d6;}
Lb4839f:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb483b2;}
Lb483a7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb483b2)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb483b2:;
x0=MV(ebp-0x4cu,0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,16)=v_lo64(x0);
goto Lb4840a;
Lb483d6:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4840a;}
Lb483db:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb483f6;}
Lb483e5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb487d6;}
Lb483f6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb48403)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb4840a:;
eax=M32(ebx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb48423;}
Lb48411:;
edx=0;
eax=0xfu;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=eax;
goto Lb4844a;
Lb48423:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
CP(0xb48444)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x4cu,0);
Lb4844a:;
ecx=(edi+72);
M32(ebp-0x14u,0)=0x1fu;
esi=(ebp-0x4cu);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48493;}
Lb4845b:;
eax=M32(ecx,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4846f;}
Lb48463:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4846c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+72);
Lb4846f:;
x0=MV(ebp-0x4cu,0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
MV(ecx,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(ecx,16)=v_lo64(x0);
goto Lb484c7;
Lb48493:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb484c7;}
Lb48498:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb484b3;}
Lb484a2:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb487d6;}
Lb484b3:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xb484c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb484c7:;
eax=M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb484e0;}
Lb484ce:;
edx=0;
eax=0xfu;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=eax;
goto Lb48507;
Lb484e0:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
CP(0xb48501)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x38u,0);
edx=M32(ebp-0x4cu,0);
Lb48507:;
esi=(ebp-0x4cu);
M32(ebp-0x14u,0)=0x3fu;
ecx=(edi+96);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+48);
if((fa==fb)){goto Lb48553;}
Lb4851b:;
eax=M32(ecx,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4852f;}
Lb48523:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4852c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+96);
Lb4852f:;
x0=MV(ebp-0x4cu,0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
MV(ecx,0)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(ecx,16)=v_lo64(x0);
goto Lb48587;
Lb48553:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48587;}
Lb48558:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48573;}
Lb48562:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb487d6;}
Lb48573:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xb48580)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb48587:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
if((ca<cb)){goto Lb4859b;}
Lb48590:;
ecx=M32(eax,0);
ecx=ecx+M32(eax,16);
edi=M32(edi,0);
eax=M32(eax,0);
goto Lb485a0;
Lb4859b:;
ecx=M32(edi,16);
ecx=ecx+edi;
Lb485a0:;
M32(ebp-0x30u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb485ca;}
Lb485a7:;
eax=eax-edi;
esi=ecx;
M32(ebp-0x24u,0)=eax;

Lb485b0:;
eax=(u32)(i32)(i8)M8(edi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xb485b9)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
M8(ecx+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb485b0;}
Lb485c7:;
esi=M32(ebp-0x1cu,0);
Lb485ca:;
ecx=M32(ebp-0x2cu,0);
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto Lb485de;}
Lb485d6:;
edi=M32(ecx,0);
eax=eax+edi;
ecx=edi;
goto Lb485e2;
Lb485de:;
eax=eax+ecx;
edi=ecx;
Lb485e2:;
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48608;}
Lb485e9:;
ecx=ecx-edi;
M32(ebp-0x2cu,0)=ecx;
esi=ecx;
Lb485f0:;
eax=(u32)(i32)(i8)M8(edi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xb485f9)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M8(esi+edi,0)=(u8)eax;
esp=esp+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb485f0;}
Lb48605:;
esi=M32(ebp-0x1cu,0);
Lb48608:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ecx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4864b;}
Lb48611:;
{u32 a=M32(ecx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb487c0;}
Lb4861b:;
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb487c0;}
Lb48625:;
ecx=M32(esi,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48790;}
Lb48631:;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4863a;}
Lb48638:;
eax=M32(esi,0);
Lb4863a:;
M32(esi,16)=0x1u;
M16(eax,0)=0x2fu;
goto Lb487c0;
Lb4864b:;
edx=M32(esi,20);
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48657;}
Lb48655:;
eax=M32(esi,0);
Lb48657:;
{u8 a=M8(eax,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4867c;}
Lb4865c:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48667;}
Lb48661:;
ecx=M32(esi,0);
eax=ecx;
goto Lb4866b;
Lb48667:;
ecx=esi;
eax=esi;
Lb4866b:;
esp-=4;M32(esp,0)=0x2fu;
eax=eax-ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0xb48679)g_esp=esp;eax=f_72e4b0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
Lb4867c:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
M32(ebp-0x2cu,0)=esi;
if((ca<cb)){goto Lb4868c;}
Lb48687:;
edx=M32(esi,0);
M32(ebp-0x2cu,0)=edx;
Lb4868c:;
eax=M32(ecx,64);
eax=eax+edx;
{u8 a=M8(eax-0x1u,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
edi=(eax-0x1u);
if((fa!=fb)){edi=eax;}
edx=0;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x30u,0)=edx;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48711;}
Lb486ae:;

Lb486b0:;
M32(ebp-0x34u,0)=edi;
ecx=edi;
Lb486b5:;
eax=edi;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=M8(edi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb486b5;}
Lb486bd:;
ecx=ecx-edi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb486d6;}
Lb486c4:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4873a;}
Lb486c9:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb486d6;}
Lb486ce:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4874d;}
Lb486d2:;
{u32 a=edx;u32 r=a-1;edx=r;}
Lb486d3:;
M32(ebp-0x30u,0)=edx;
Lb486d6:;
eax=M32(ebp-0x20u,0);
esi=edi;
ecx=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp-0x18u,0);
Lb486e6:;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=esi;
Lb486ec:;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb486b0;}
Lb486f1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4870e;}
Lb486f5:;
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
esp-=4;M32(esp,0)=edx;
esi=esi-edx;
CP(0xb48706)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
eax=eax-esi;
Lb4870e:;
esi=M32(ebp-0x1cu,0);
Lb48711:;
edx=M32(ebp-0x2cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48625;}
Lb4871c:;
eax=eax-edx;
ecx=(esi+16);
edx=M32(ecx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb48782;}
Lb48727:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4872f;}
Lb4872d:;
esi=M32(esi,0);
Lb4872f:;
M32(ecx,0)=eax;
M8(esi+eax,0)=0x0u;
goto Lb487c0;
Lb4873a:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb486ce;}
Lb4873f:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb486ce;}
Lb48744:;
{u8 a=M8(edi,2),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb486ce;}
Lb4874a:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Lb486d3;
Lb4874d:;
esi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb486ec;}
Lb4875a:;
edx=M32(ebp-0x24u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=ecx;
esp-=4;M32(esp,0)=edx;
esi=esi-edx;
CP(0xb4876b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
edx=M32(ebp-0x30u,0);
eax=eax-esi;
ecx=0;
M32(ebp-0x18u,0)=eax;
esi=0;
goto Lb486e6;
Lb48782:;
esp-=4;M32(esp,0)=0x0u;
eax=eax-edx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb4878e)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
goto Lb487c0;
Lb48790:;
eax=ecx;
esi=0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=eax;}
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb487a9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M32(ecx,16)=0x1u;
M32(ecx,20)=esi;
M16(eax,0)=0x2fu;
M32(ecx,0)=eax;
Lb487c0:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb487d6:;
SG(ebx);SG(edi);CP(0xb487db)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb487db);
}
u32 f_b487e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb487e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edi;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb487ff;}
Lb487f4:;
esi=M32(edi,0);
ebx=esi;
ebx=ebx+M32(edi,16);
eax=esi;
goto Lb48808;
Lb487ff:;
ebx=M32(edi,16);
esi=edi;
ebx=ebx+edi;
eax=edi;
Lb48808:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4882a;}
Lb4880c:;
eax=eax-esi;
M32(ebp-0x10u,0)=eax;
edi=eax;
Lb48813:;
eax=(u32)(i32)(i8)M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xb4881c)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M8(edi+esi,0)=(u8)eax;
esp=esp+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48813;}
Lb48827:;
edi=M32(ebp-0xcu,0);
Lb4882a:;
{u32 a=M32(edi,44),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(edi+24);
eax=M32(ebx,16);
if((ca<cb)){goto Lb4883e;}
Lb48836:;
esi=M32(ebx,0);
eax=eax+esi;
ebx=esi;
goto Lb48842;
Lb4883e:;
eax=eax+ebx;
esi=ebx;
Lb48842:;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48867;}
Lb48849:;
ebx=ebx-esi;
edi=eax;

Lb48850:;
eax=(u32)(i32)(i8)M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xb48859)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M8(ebx+esi,0)=(u8)eax;
esp=esp+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48850;}
Lb48864:;
edi=M32(ebp-0xcu,0);
Lb48867:;
{u32 a=M32(edi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48897;}
Lb4886d:;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb489df;}
Lb48877:;
{u32 a=M32(edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb489df;}
Lb48881:;
esp-=4;M32(esp,0)=0x1u;
ecx=(edi+48);
esp-=4;M32(esp,0)=0x295dc9cu;
CP(0xb48890)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb48897:;
ecx=M32(edi,68);
ebx=(edi+48);
M32(ebp-0x14u,0)=ebx;
eax=ebx;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb488a9;}
Lb488a7:;
eax=M32(ebx,0);
Lb488a9:;
{u8 a=M8(eax,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb488cb;}
Lb488ae:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb488b9;}
Lb488b3:;
ecx=M32(ebx,0);
eax=ecx;
goto Lb488bd;
Lb488b9:;
ecx=ebx;
eax=ebx;
Lb488bd:;
esp-=4;M32(esp,0)=0x2fu;
eax=eax-ecx;
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0xb488cb)g_esp=esp;eax=f_72e4b0(ecx,0);esp+=16;edx=RG(edx);
Lb488cb:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
M32(ebp-0xcu,0)=ebx;
if((ca<cb)){goto Lb488db;}
Lb488d6:;
ecx=M32(ebx,0);
M32(ebp-0xcu,0)=ecx;
Lb488db:;
eax=M32(edi,64);
eax=eax+ecx;
{u8 a=M8(eax-0x1u,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
esi=(eax-0x1u);
if((fa!=fb)){esi=eax;}
ecx=0;
edx=0;
M32(ebp-0x4u,0)=ecx;
edi=0;
M32(ebp-0x10u,0)=edx;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4895d;}
Lb488fe:;
ebx=eax;
Lb48900:;
M32(ebp-0x8u,0)=esi;
ecx=esi;
Lb48905:;
eax=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u8 a=M8(esi,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48905;}
Lb4890d:;
ecx=ecx-esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48926;}
Lb48914:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48984;}
Lb48919:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48926;}
Lb4891e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb48997;}
Lb48922:;
{u32 a=edx;u32 r=a-1;edx=r;}
Lb48923:;
M32(ebp-0x10u,0)=edx;
Lb48926:;
eax=M32(ebp-0x4u,0);
edi=esi;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
Lb48933:;
M32(ebp-0x4u,0)=ecx;
Lb48936:;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48900;}
Lb4893b:;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4895d;}
Lb48948:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0xb48952)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi-M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=M32(ebp-0x8u,0);
eax=eax+edi;
Lb4895d:;
edx=M32(ebp-0xcu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb489d1;}
Lb48964:;
eax=eax-edx;
ecx=(ebx+16);
edx=M32(ecx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb489be;}
Lb4896f:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48977;}
Lb48975:;
ebx=M32(ebx,0);
Lb48977:;
M32(ecx,0)=eax;
M8(ebx+eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb48984:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4891e;}
Lb48989:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4891e;}
Lb4898e:;
{u8 a=M8(esi,2),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4891e;}
Lb48994:;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Lb48923;
Lb48997:;
ecx=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb48936;}
Lb4899e:;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0xb489aa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=edi-M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=M32(ebp-0x10u,0);
ebx=ebx+edi;
ecx=0;
edi=0;
goto Lb48933;
Lb489be:;
esp-=4;M32(esp,0)=0x0u;
eax=eax-edx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xb489ca)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb489d1:;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
esp-=4;M32(esp,0)=0x295dc9cu;
CP(0xb489df)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lb489df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b489f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb489f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e88eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x24u,0)=0x0u;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,112);
ecx=ecx+M32(ebx,64);
ecx=ecx+M32(ebx,40);
eax=M32(ebx,88);
ecx=ecx+M32(ebx,16);
eax=eax+0x6u;
eax=eax+ecx;
M32(ebp-0x24u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb48a5e)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb48a86;}
Lb48a65:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){goto Lb48a6f;}
Lb48a6d:;
eax=M32(ebx,0);
Lb48a6f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb48a78)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3797540u;
ecx=esi;
CP(0xb48a86)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb48a86:;
{u32 a=M32(ebx,44),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx+24);
ecx=M32(eax,16);
if((ca<cb)){goto Lb48a94;}
Lb48a92:;
eax=M32(eax,0);
Lb48a94:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb48a9d)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x7fffffffu;
if((fa!=fb)){goto Lb48bb2;}
Lb48aac:;
{u32 a=M32(ebx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48cee;}
Lb48ab6:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb48ae0;}
Lb48ac3:;
eax=(ebx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48ad2;}
Lb48ad0:;
eax=M32(esi,0);
Lb48ad2:;
M16(eax+ebx,0)=0x2fu;
ebx=M32(ebp-0x10u,0);
goto Lb48ce9;
Lb48ae0:;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48f0d;}
Lb48aeb:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48b00;}
Lb48af9:;
edi=0x7fffffffu;
goto Lb48b1e;
Lb48b00:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48b16;}
Lb48b0f:;
edi=0x7fffffffu;
goto Lb48b1e;
Lb48b16:;
eax=(edx+ecx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lb48b1e:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb48b27)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x18u,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto Lb48b96;}
Lb48b43:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb48b4c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M16(eax,0)=0x2fu;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48b75;}
Lb48b62:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb48f12;}
Lb48b73:;
edi=ecx;
Lb48b75:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb48b82)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x4u;
ebx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
M32(esi,0)=eax;
goto Lb48ce9;
Lb48b96:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb48b9d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
ebx=M32(ebp-0x10u,0);
M16(edi,0)=0x2fu;
M32(esi,0)=eax;
goto Lb48ce9;
Lb48bb2:;
{u32 a=M32(ebx,68),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(ebx+48);
eax=edi;
if((ca<cb)){goto Lb48bbf;}
Lb48bbd:;
eax=M32(edi,0);
Lb48bbf:;
{u8 a=M8(eax,0),b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48cd5;}
Lb48bc8:;
ecx=M32(esi,16);
edx=M32(esi,20);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb48bf2;}
Lb48bd8:;
eax=(ecx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48be7;}
Lb48be5:;
eax=M32(esi,0);
Lb48be7:;
M16(eax+ecx,0)=0x2fu;
goto Lb48cd5;
Lb48bf2:;
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48f0d;}
Lb48c02:;
eax=(ecx+1);
ecx=eax;
M32(ebp-0x28u,0)=eax;
ecx=ecx|0xfu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48c1c;}
Lb48c15:;
ecx=0x7fffffffu;
goto Lb48c40;
Lb48c1c:;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=0x7fffffffu;
eax=eax-M32(ebp-0x18u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48c36;}
Lb48c2f:;
ecx=0x7fffffffu;
goto Lb48c40;
Lb48c36:;
eax=M32(ebp-0x18u,0);
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lb48c40:;
eax=(ecx+1);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb48c4c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x28u,0);
M32(esi,16)=eax;
eax=M32(ebp-0x14u,0);
M32(esi,20)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(edx+eax);
M32(ebp-0x14u,0)=ecx;
if((ca<cb)){goto Lb48cbe;}
Lb48c70:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=ecx;
CP(0xb48c7c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M16(eax,0)=0x2fu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((ca<cb)){goto Lb48ca8;}
Lb48c95:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb48f12;}
Lb48ca6:;
eax=ecx;
Lb48ca8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb48cb5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb48cd0;
Lb48cbe:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0xb48cc5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M16(eax,0)=0x2fu;
Lb48cd0:;
eax=M32(ebp-0x20u,0);
M32(esi,0)=eax;
Lb48cd5:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,16);
if((ca<cb)){goto Lb48ce0;}
Lb48cde:;
edi=M32(edi,0);
Lb48ce0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xb48ce9)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb48ce9:;
eax=0x7fffffffu;
Lb48cee:;
{u32 a=M32(ebx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48df8;}
Lb48cf8:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb48d1f;}
Lb48d05:;
eax=(ebx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48d14;}
Lb48d12:;
eax=M32(esi,0);
Lb48d14:;
M16(eax+ebx,0)=0x3fu;
goto Lb48dde;
Lb48d1f:;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48f0d;}
Lb48d2a:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48d3f;}
Lb48d38:;
edi=0x7fffffffu;
goto Lb48d5d;
Lb48d3f:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48d55;}
Lb48d4e:;
edi=0x7fffffffu;
goto Lb48d5d;
Lb48d55:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lb48d5d:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb48d66)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x1cu,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x2cu,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto Lb48dca;}
Lb48d82:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb48d8b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
M16(eax,0)=0x3fu;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48db4;}
Lb48da1:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb48f12;}
Lb48db2:;
edi=ecx;
Lb48db4:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb48dc1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb48dd9;
Lb48dca:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb48dd1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M16(edi,0)=0x3fu;
Lb48dd9:;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
Lb48dde:;
ebx=M32(ebp-0x10u,0);
{u32 a=M32(ebx,92),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx+72);
ecx=M32(eax,16);
if((ca<cb)){goto Lb48def;}
Lb48ded:;
eax=M32(eax,0);
Lb48def:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb48df8)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb48df8:;
{u32 a=M32(ebx,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48ef8;}
Lb48e02:;
ecx=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb48e29;}
Lb48e0f:;
eax=(ebx+1);
M32(esi,16)=eax;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48e1e;}
Lb48e1c:;
eax=M32(esi,0);
Lb48e1e:;
M16(eax+ebx,0)=0x23u;
goto Lb48ede;
Lb48e29:;
edx=0x7fffffffu;
eax=edx;
eax=eax-ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48f0d;}
Lb48e3b:;
edi=(ebx+1);
edi=edi|0xfu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48e49;}
Lb48e45:;
edi=edx;
goto Lb48e61;
Lb48e49:;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb48e5a;}
Lb48e53:;
edi=0x7fffffffu;
goto Lb48e61;
Lb48e5a:;
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lb48e61:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb48e6a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,20)=edi;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+1);
M32(ebp-0x1cu,0)=eax;
edi=(eax+ebx);
M32(esi,16)=ecx;
M32(ebp-0x2cu,0)=edi;
esp-=4;M32(esp,0)=ebx;
if((ca<cb)){goto Lb48eca;}
Lb48e86:;
edi=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb48e8f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
M16(eax,0)=0x23u;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb48eb4;}
Lb48ea5:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb48f12;}
Lb48eb2:;
edi=ecx;
Lb48eb4:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xb48ec1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb48ed9;
Lb48eca:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb48ed1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M16(edi,0)=0x23u;
Lb48ed9:;
eax=M32(ebp-0x1cu,0);
M32(esi,0)=eax;
Lb48ede:;
ecx=M32(ebp-0x10u,0);
ecx=ecx+0x60u;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto Lb48eef;}
Lb48eed:;
ecx=M32(ecx,0);
Lb48eef:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xb48ef8)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb48ef8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lb48f0d:;
CP(0xb48f12)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb48f12);
Lb48f12:;
SG(ebx);SG(edi);CP(0xb48f17)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb48f17);
}
u32 f_b48f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb48f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0xb48f31)g_esp=esp;eax=f_b48f80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb48f73;}
Lb48f35:;
ecx=esi;
CP(0xb48f3c)g_esp=esp;eax=f_b49030(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb48f73;}
Lb48f40:;
{u32 a=M32(esi,68),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+48);
ecx=M32(eax,16);
if((ca<cb)){goto Lb48f4e;}
Lb48f4c:;
eax=M32(eax,0);
Lb48f4e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb48f73;}
Lb48f52:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=0x37u;
ecx=(esp+16);
CP(0xb48f62)g_esp=esp;eax=f_b47d00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb48f73;}
Lb48f6c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb48f73:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b48f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb48f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb48fd6;}
Lb48f8f:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto Lb48f99;}
Lb48f97:;
eax=M32(esi,0);
Lb48f99:;
eax=(u32)(i32)(i8)M8(eax,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb48fa2)g_esp=esp;eax=f_26b2f10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb48fd6;}
Lb48fa9:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
if((ca<cb)){goto Lb48fb4;}
Lb48fb2:;
esi=M32(esi,0);
Lb48fb4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb48fd6;}
Lb48fb8:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=0x80u;
ecx=(ebp-0x10u);
CP(0xb48fc7)g_esp=esp;eax=f_b47d00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb48fd6:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b48fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb48fe0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(esi,16);
if((ca<cb)){goto Lb48fef;}
Lb48fed:;
ecx=M32(esi,0);
Lb48fef:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3797dfcu;
edx=ebx;
CP(0xb48ffd)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb49026;}
Lb49004:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4900c;}
Lb4900a:;
esi=M32(esi,0);
Lb4900c:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x295c0ccu;
edx=ebx;
ecx=esi;
CP(0xb4901c)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb49026;}
Lb49023:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb49026:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b49030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb49030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb49049;}
Lb49041:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb49049:;
edx=(edi-0x1u);
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49072;}
Lb49052:;
eax=(ecx+5);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4908d;}
Lb49059:;
{u32 a=M32(esi,44),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+24);
if((ca<cb)){goto Lb49064;}
Lb49062:;
eax=M32(eax,0);
Lb49064:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49089;}
Lb4906d:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49052;}
Lb49072:;
eax=(eax&0xffffff00u)|(u8)(0);
Lb49074:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=edi;}
esi=esi+0x18u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb490a6;}
Lb49082:;
edx=M32(esi,0);
eax=(ecx+edx);
goto Lb490ab;
Lb49089:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49072;}
Lb4908d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49072;}
Lb49091:;
{u32 a=M32(esi,44),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+24);
if((ca<cb)){goto Lb4909c;}
Lb4909a:;
eax=M32(eax,0);
Lb4909c:;
{u8 a=M8(eax+ecx,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49072;}
Lb490a2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto Lb49074;
Lb490a6:;
eax=(ecx+esi);
edx=esi;
Lb490ab:;
{u8 a=M8(edx,0),b=0x5bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb490ed;}
Lb490b0:;
{u8 a=M8(eax-0x1u,0),b=0x5du;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax-0x1u);
if((fa!=fb)){goto Lb490ed;}
Lb490b9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb490c7;}
Lb490c2:;
{u8 a=(u8)ecx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb490b9;}
Lb490c7:;
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb490d1;}
Lb490cc:;
{u8 a=(u8)ecx,b=0x66u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb490b9;}
Lb490d1:;
eax=(ecx-0x41u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb490b9;}
Lb490d8:;
{u8 a=(u8)ecx,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb490b9;}
Lb490dd:;
{u8 a=(u8)ecx,b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb490b9;}
Lb490e2:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb490ed:;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb49041;}
Lb490f5:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=0x7u;
ecx=(ebp-0x10u);
CP(0xb49104)g_esp=esp;eax=f_b47d00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b49120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb49120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,64);
ecx=ecx+0x30u;
esp=esp-0x10u;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49137;}
Lb49135:;
ecx=M32(ecx,0);
Lb49137:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb49141;}
Lb4913b:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb49141:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
edx=0x37u;
ecx=(esp+8);
CP(0xb49151)g_esp=esp;eax=f_b47d00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b49160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb49160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e8b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0xb4918e)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esp;
M32(ebp-0x4u,0)=0x1u;
M32(ecx,4)=edi;
ecx=edi;
edx=M32(edi,0);
{u32 t=M32(edx,4);CP(0xb491a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(ebp+8);
ecx=(ebp-0x30u);
CP(0xb491b2)g_esp=esp;eax=f_b4ab40(ecx,edx);esp+=4;
esi=esi+0x18u;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=(ebp-0x18u);
CP(0xb491c4)g_esp=esp;eax=f_b4abc0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb491df;}
Lb491ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xb491d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb491df;}
Lb491d7:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb491df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb491df:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,8);CP(0xb491e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb491f2;}
Lb491ea:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb491f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lb491f2:;
edx=M32(esi,20);
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb491fe;}
Lb491fc:;
eax=M32(esi,0);
Lb491fe:;
edi=M32(esi,16);
ecx=(eax+edi);
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49280;}
Lb4920b:;
ecx=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49214;}
Lb49212:;
ecx=M32(esi,0);
Lb49214:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4921e;}
Lb49218:;
{u8 a=M8(eax-0x1u,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49280;}
Lb4921e:;
eax=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49227;}
Lb49225:;
eax=M32(esi,0);
Lb49227:;
ecx=(edi+eax);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49295;}
Lb49231:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4925f;}
Lb49236:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49240;}
Lb4923e:;
ecx=M32(esi,0);
Lb49240:;
ecx=ecx+edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49295;}
Lb49246:;
{u8 a=M8(eax,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4925f;}
Lb4924b:;
ebx=(eax+1);
ecx=esi;
eax=ebx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49259;}
Lb49257:;
ecx=M32(esi,0);
Lb49259:;
ecx=ecx+edi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49295;}
Lb4925f:;
{u8 a=M8(eax,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49280;}
Lb49264:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4926e;}
Lb4926c:;
ecx=M32(esi,0);
Lb4926e:;
ecx=ecx+edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49295;}
Lb49274:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb49280;}
Lb4927b:;
{u8 a=(u8)ecx,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb49264;}
Lb49280:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lb49295:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_b492b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb492b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e8ddu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4936f;}
Lb492db:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4936f;}
Lb492e5:;
{u8 a=(u8)ecx,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb492f0;}
Lb492ea:;
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4936f;}
Lb492f0:;
{u32 a=M32(esi,64),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4938a;}
Lb492fa:;
{u8 a=(u8)ecx,b=0x2fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49303;}
Lb492ff:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
Lb49303:;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0xb49311)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edi;
eax=(esi+48);
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4932b;}
Lb49329:;
eax=M32(eax,0);
Lb4932b:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(ebp+8);
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0x14u);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0xb4933e)g_esp=esp;eax=f_b4a560(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4935a;}
Lb49347:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,8);CP(0xb4934e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4935a;}
Lb49352:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4935a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4935a:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lb4936f:;
{u32 a=M32(esi,64),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4938a;}
Lb49375:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lb4938a:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_b493a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb493a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e90eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x10u,0)=0x2u;
CP(0xb493f8)g_esp=esp;eax=f_b4a6a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b49410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb49410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e93eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
CP(0xb49465)g_esp=esp;eax=f_b4a7a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b49480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb49480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e96eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=0x1u;
CP(0xb494db)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
ebx=(edx+esi);
M32(ebp-0x24u,0)=ebx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4989f;}
Lb494ec:;

Lb494f0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp,11)=(u8)ecx;
{u8 a=(u8)ecx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49693;}
Lb494fe:;
eax=(edx+3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4989f;}
Lb49509:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
eax=(ecx-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4951b;}
Lb49513:;
ebx=(u32)(i32)(i8)(u8)ecx;
ebx=ebx-0x30u;
goto Lb49530;
Lb4951b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x20u);
eax=(ecx-0x61u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4952d;}
Lb49525:;
ebx=(u32)(i32)(i8)(u8)ecx;
ebx=ebx-0x57u;
goto Lb49530;
Lb4952d:;
ebx=ebx|0xffffffffu;
Lb49530:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
eax=(ecx-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49542;}
Lb4953a:;
eax=(u32)(i32)(i8)(u8)ecx;
eax=eax-0x30u;
goto Lb49557;
Lb49542:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x20u);
eax=(ecx-0x61u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49554;}
Lb4954c:;
eax=(u32)(i32)(i8)(u8)ecx;
eax=eax-0x57u;
goto Lb49557;
Lb49554:;
eax=eax|0xffffffffu;
Lb49557:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4989f;}
Lb49560:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4989f;}
Lb49569:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto Lb4989f;}
Lb49574:;
ecx=M32(edi,16);
edx=M32(edi,20);
M32(ebp-0x20u,0)=ecx;
M32(ebp,8)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb495a8;}
Lb49584:;
eax=(ecx+1);
M32(edi,16)=eax;
eax=edi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49593;}
Lb49591:;
eax=M32(edi,0);
Lb49593:;
edx=M32(ebp-0x10u,0);
M8(eax+ecx,0)=(u8)ebx;
M8(eax+ecx,1)=0x0u;
eax=0x3u;
goto Lb4988f;
Lb495a8:;
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb498b2;}
Lb495b8:;
eax=(ecx+1);
esi=eax;
M32(ebp-0x18u,0)=eax;
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb495d2;}
Lb495cb:;
esi=0x7fffffffu;
goto Lb495f0;
Lb495d2:;
ecx=edx;
eax=0x7fffffffu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb495e8;}
Lb495e1:;
esi=0x7fffffffu;
goto Lb495f0;
Lb495e8:;
eax=(edx+ecx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
Lb495f0:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb495f9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,16)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi,20)=esi;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=(eax+ecx);
M32(ebp-0x20u,0)=esi;
if((ca<cb)){goto Lb49671;}
Lb49618:;
esi=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb49621)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(eax,0)=(u8)ebx;
M8(eax,1)=0x0u;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4964b;}
Lb49638:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb498b7;}
Lb49649:;
esi=ecx;
Lb4964b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb49658)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
M32(edi,0)=eax;
eax=0x3u;
goto Lb4988f;
Lb49671:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb49678)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
edx=M32(ebp-0x10u,0);
M8(esi,0)=(u8)ebx;
M8(esi,1)=0x0u;
M32(edi,0)=eax;
eax=0x3u;
goto Lb4988f;
Lb49693:;
esi=M32(edi,16);
ebx=M32(edi,20);
{u8 a=(u8)ecx,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49796;}
Lb496a2:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb496c0;}
Lb496a6:;
eax=(esi+1);
M32(edi,16)=eax;
eax=edi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb496b5;}
Lb496b3:;
eax=M32(edi,0);
Lb496b5:;
M16(eax+esi,0)=0x20u;
goto Lb4988a;
Lb496c0:;
eax=0x7fffffffu;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb498b2;}
Lb496d0:;
ecx=(esi+1);
ecx=ecx|0xfu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb496e5;}
Lb496de:;
ecx=0x7fffffffu;
goto Lb49703;
Lb496e5:;
edx=ebx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb496fb;}
Lb496f4:;
ecx=0x7fffffffu;
goto Lb49703;
Lb496fb:;
eax=(ebx+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lb49703:;
eax=(ecx+1);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb4970f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+1);
M32(ebp-0x14u,0)=eax;
esp=esp+0x4u;
M32(edi,16)=ecx;
ecx=M32(ebp,8);
M32(edi,20)=ecx;
ecx=(eax+esi);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){SG(eax);SG(ebp);SG(edi);g_esp=esp;eax=f_b4977c(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
Lb4972d:;
ecx=M32(edi,0);
esi=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb49738)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M16(eax,0)=0x20u;
eax=(ebx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49760;}
Lb4974d:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb498b7;}
Lb4975e:;
esi=ecx;
Lb49760:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb4976d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb49885;
Lb49796:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb497b6;}
Lb4979a:;
eax=(esi+1);
M32(edi,16)=eax;
eax=edi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb497a9;}
Lb497a7:;
eax=M32(edi,0);
Lb497a9:;
M8(eax+esi,0)=(u8)ecx;
M8(eax+esi,1)=0x0u;
goto Lb4988a;
Lb497b6:;
eax=0x7fffffffu;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb498b2;}
Lb497c6:;
ecx=(esi+1);
ecx=ecx|0xfu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb497db;}
Lb497d4:;
ecx=0x7fffffffu;
goto Lb497f9;
Lb497db:;
edx=ebx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb497f1;}
Lb497ea:;
ecx=0x7fffffffu;
goto Lb497f9;
Lb497f1:;
eax=(ebx+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lb497f9:;
eax=(ecx+1);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb49805)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+1);
M32(ebp-0x18u,0)=eax;
esp=esp+0x4u;
M32(edi,16)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edi,20)=ecx;
ecx=(eax+esi);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4986c;}
Lb49823:;
ecx=M32(edi,0);
esi=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb4982e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,0)=(u8)eax;
eax=(ebx+1);
M8(ecx,1)=0x0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49856;}
Lb49847:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb498b7;}
Lb49854:;
esi=ecx;
Lb49856:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb49863)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb49882;
Lb4986c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb49873)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,0)=(u8)eax;
M8(ecx,1)=0x0u;
Lb49882:;
eax=M32(ebp-0x18u,0);
Lb49885:;
edx=M32(ebp-0x10u,0);
M32(edi,0)=eax;
Lb4988a:;
eax=0x1u;
Lb4988f:;
ebx=M32(ebp-0x24u,0);
edx=edx+eax;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb494f0;}
Lb4989f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb498b2:;
CP(0xb498b7)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb498b7);
Lb498b7:;
SG(ebx);SG(edi);CP(0xb498bc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb498bc);
}
u32 f_b4977c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto Lb4977c;
Lb494f0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp,11)=(u8)ecx;
{u8 a=(u8)ecx,b=0x25u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49693;}
Lb494fe:;
eax=(edx+3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4989f;}
Lb49509:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
eax=(ecx-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4951b;}
Lb49513:;
ebx=(u32)(i32)(i8)(u8)ecx;
ebx=ebx-0x30u;
goto Lb49530;
Lb4951b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x20u);
eax=(ecx-0x61u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4952d;}
Lb49525:;
ebx=(u32)(i32)(i8)(u8)ecx;
ebx=ebx-0x57u;
goto Lb49530;
Lb4952d:;
ebx=ebx|0xffffffffu;
Lb49530:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
eax=(ecx-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49542;}
Lb4953a:;
eax=(u32)(i32)(i8)(u8)ecx;
eax=eax-0x30u;
goto Lb49557;
Lb49542:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x20u);
eax=(ecx-0x61u);
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49554;}
Lb4954c:;
eax=(u32)(i32)(i8)(u8)ecx;
eax=eax-0x57u;
goto Lb49557;
Lb49554:;
eax=eax|0xffffffffu;
Lb49557:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4989f;}
Lb49560:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4989f;}
Lb49569:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto Lb4989f;}
Lb49574:;
ecx=M32(edi,16);
edx=M32(edi,20);
M32(ebp-0x20u,0)=ecx;
M32(ebp,8)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb495a8;}
Lb49584:;
eax=(ecx+1);
M32(edi,16)=eax;
eax=edi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49593;}
Lb49591:;
eax=M32(edi,0);
Lb49593:;
edx=M32(ebp-0x10u,0);
M8(eax+ecx,0)=(u8)ebx;
M8(eax+ecx,1)=0x0u;
eax=0x3u;
goto Lb4988f;
Lb495a8:;
eax=0x7fffffffu;
eax=eax-ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb498b2;}
Lb495b8:;
eax=(ecx+1);
esi=eax;
M32(ebp-0x18u,0)=eax;
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb495d2;}
Lb495cb:;
esi=0x7fffffffu;
goto Lb495f0;
Lb495d2:;
ecx=edx;
eax=0x7fffffffu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb495e8;}
Lb495e1:;
esi=0x7fffffffu;
goto Lb495f0;
Lb495e8:;
eax=(edx+ecx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
Lb495f0:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb495f9)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
{u32 a=M32(ebp,8),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,16)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi,20)=esi;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esi=(eax+ecx);
M32(ebp-0x20u,0)=esi;
if((ca<cb)){goto Lb49671;}
Lb49618:;
esi=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb49621)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(eax,0)=(u8)ebx;
M8(eax,1)=0x0u;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4964b;}
Lb49638:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb498b7;}
Lb49649:;
esi=ecx;
Lb4964b:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb49658)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x0u;
M32(edi,0)=eax;
eax=0x3u;
goto Lb4988f;
Lb49671:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb49678)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
edx=M32(ebp-0x10u,0);
M8(esi,0)=(u8)ebx;
M8(esi,1)=0x0u;
M32(edi,0)=eax;
eax=0x3u;
goto Lb4988f;
Lb49693:;
esi=M32(edi,16);
ebx=M32(edi,20);
{u8 a=(u8)ecx,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49796;}
Lb496a2:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb496c0;}
Lb496a6:;
eax=(esi+1);
M32(edi,16)=eax;
eax=edi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb496b5;}
Lb496b3:;
eax=M32(edi,0);
Lb496b5:;
M16(eax+esi,0)=0x20u;
goto Lb4988a;
Lb496c0:;
eax=0x7fffffffu;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb498b2;}
Lb496d0:;
ecx=(esi+1);
ecx=ecx|0xfu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb496e5;}
Lb496de:;
ecx=0x7fffffffu;
goto Lb49703;
Lb496e5:;
edx=ebx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb496fb;}
Lb496f4:;
ecx=0x7fffffffu;
goto Lb49703;
Lb496fb:;
eax=(ebx+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lb49703:;
eax=(ecx+1);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb4970f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+1);
M32(ebp-0x14u,0)=eax;
esp=esp+0x4u;
M32(edi,16)=ecx;
ecx=M32(ebp,8);
M32(edi,20)=ecx;
ecx=(eax+esi);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4977c;}
Lb4972d:;
ecx=M32(edi,0);
esi=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb49738)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M16(eax,0)=0x20u;
eax=(ebx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49760;}
Lb4974d:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb498b7;}
Lb4975e:;
esi=ecx;
Lb49760:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb4976d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb49885;
Lb4977c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb49783)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M16(eax,0)=0x20u;
eax=M32(ebp-0x14u,0);
goto Lb49885;
Lb49796:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb497b6;}
Lb4979a:;
eax=(esi+1);
M32(edi,16)=eax;
eax=edi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb497a9;}
Lb497a7:;
eax=M32(edi,0);
Lb497a9:;
M8(eax+esi,0)=(u8)ecx;
M8(eax+esi,1)=0x0u;
goto Lb4988a;
Lb497b6:;
eax=0x7fffffffu;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb498b2;}
Lb497c6:;
ecx=(esi+1);
ecx=ecx|0xfu;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb497db;}
Lb497d4:;
ecx=0x7fffffffu;
goto Lb497f9;
Lb497db:;
edx=ebx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb497f1;}
Lb497ea:;
ecx=0x7fffffffu;
goto Lb497f9;
Lb497f1:;
eax=(ebx+edx);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
Lb497f9:;
eax=(ecx+1);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb49805)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+1);
M32(ebp-0x18u,0)=eax;
esp=esp+0x4u;
M32(edi,16)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edi,20)=ecx;
ecx=(eax+esi);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4986c;}
Lb49823:;
ecx=M32(edi,0);
esi=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb4982e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,0)=(u8)eax;
eax=(ebx+1);
M8(ecx,1)=0x0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49856;}
Lb49847:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb498b7;}
Lb49854:;
esi=ecx;
Lb49856:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb49863)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto Lb49882;
Lb4986c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb49873)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
M8(ecx,0)=(u8)eax;
M8(ecx,1)=0x0u;
Lb49882:;
eax=M32(ebp-0x18u,0);
Lb49885:;
edx=M32(ebp-0x10u,0);
M32(edi,0)=eax;
Lb4988a:;
eax=0x1u;
Lb4988f:;
ebx=M32(ebp-0x24u,0);
edx=edx+eax;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb494f0;}
Lb4989f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb498b2:;
CP(0xb498b7)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb498b7);
Lb498b7:;
SG(ebx);SG(edi);CP(0xb498bc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb498bc);
}
u32 f_b498c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb498c0:;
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
esp-=4;M32(esp,0)=0x271e99eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=0x0u;
edx=M32(ebx,8);
eax=M32(ebx,12);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49929;}
Lb49906:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
ecx=(ebp-0x48u);
eax=0x1u;
goto Lb4993e;
Lb49929:;
eax=eax-edx;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0xb49934)g_esp=esp;eax=f_b49480(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
eax=0x2u;
Lb4993e:;
M32(esi,0)=0x0u;
eax=eax|0x4u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(ecx,0);
MV(esi,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi,16)=v_lo64(x0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb499ac;}
Lb4997a:;
ecx=M32(ebp-0x1cu,0);
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4999a;}
Lb49988:;
eax=(ecx+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0xb49997)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
Lb4999a:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
Lb499ac:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb499e9;}
Lb499b7:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb499e9;}
Lb499bf:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb499d9;}
Lb499cc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb499fd;}
Lb499d9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb499e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb499e9:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb499fd:;
SG(ebx);SG(edi);CP(0xb49a02)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb49a02);
}
u32 f_b49a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb49a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e9ceu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
edx=(ecx+72);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(ebp-0x10u,0)=0x1u;
CP(0xb49a60)g_esp=esp;eax=f_b49a80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_b49a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb49a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e9f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=edx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
M32(ebp-0x1cu,0)=ecx;
if((ca<cb)){goto Lb49abd;}
Lb49aaf:;
edx=edx+M32(eax,0);
eax=M32(eax,0);
ecx=edx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
goto Lb49ac4;
Lb49abd:;
edx=edx+eax;
ecx=edx;
M32(ebp-0x10u,0)=edx;
Lb49ac4:;
ebx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb49bec;}
Lb49ace:;

Lb49ad0:;
esi=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb49bde;}
Lb49ada:;

Lb49ae0:;
{u8 a=M8(esi,0),b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49aea;}
Lb49ae5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49ae0;}
Lb49aea:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb49bda;}
Lb49af2:;
edi=eax;
Lb49af4:;
{u8 a=M8(edi,0),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49b02;}
Lb49af9:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49af4;}
Lb49afe:;
eax=esi;
goto Lb49b05;
Lb49b02:;
eax=(edi+1);
Lb49b05:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
SG(edi);CP(0xb49b0f)g_esp=esp;eax=f_b498c0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
M32(ebp-0x4u,0)=0x0u;
SG(edi);CP(0xb49b25)g_esp=esp;eax=f_b498c0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=M32(edi,4);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49b46;}
Lb49b3b:;
CP(0xb49b40)g_esp=esp;eax=f_aacb50(ecx,0);esp+=12;
{u32 t=(edi+4),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lb49b4e;
Lb49b46:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xb49b4e)g_esp=esp;eax=f_b4a8c0(ecx,0);esp+=16;edx=RG(edx);
Lb49b4e:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49b85;}
Lb49b5a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49b78;}
Lb49b67:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49bfd;}
Lb49b78:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb49b82)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb49b85:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49bd7;}
Lb49ba6:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49bc0;}
Lb49bb3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49bfd;}
Lb49bc0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb49bcd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb49bd7:;
ecx=M32(ebp-0x10u,0);
Lb49bda:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb49bec;}
Lb49bde:;
eax=(esi+1);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49ad0;}
Lb49bec:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb49bfd:;
SG(ebx);SG(edi);CP(0xb49c02)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb49c02);
}
u32 f_b49c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb49c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e8ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49c97;}
Lb49c3d:;

Lb49c40:;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0xb49c4e)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x18u,0)=edi;
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x10u);
ecx=esi;
CP(0xb49c68)g_esp=esp;eax=f_b4aa00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0xffffffffu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49c8b;}
Lb49c78:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,8);CP(0xb49c7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49c8b;}
Lb49c83:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb49c8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb49c8b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb49cad;}
Lb49c8f:;
esi=esi+0x30u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49c40;}
Lb49c97:;
eax=0x3cfb980u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb49cad:;
ecx=M32(ebp-0xcu,0);
eax=(esi+24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b49cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb49cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e8ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49d57;}
Lb49cfd:;

Lb49d00:;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(ebp);CP(0xb49d0e)g_esp=esp;eax=f_2688ab9(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x18u,0)=edi;
eax=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x10u);
ecx=esi;
CP(0xb49d28)g_esp=esp;eax=f_b4aa00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=0xffffffffu;
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49d4b;}
Lb49d38:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,8);CP(0xb49d3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49d4b;}
Lb49d43:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb49d4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb49d4b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb49d6a;}
Lb49d4f:;
esi=esi+0x30u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49d00;}
Lb49d57:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb49d6a:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b49d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb49d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271ea25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=ecx;
ecx=(ebp-0x48u);
CP(0xb49dae)g_esp=esp;eax=f_b49410(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x30u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,16);
CP(0xb49dc6)g_esp=esp;eax=f_b49410(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(edi,16);
esi=ecx;
eax=esi;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb49e74;}
Lb49ddf:;
edx=M32(ebp-0x38u,0);
ebx=(edx+esi);
Lb49de5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49dfd;}
Lb49de9:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto Lb49df3;}
Lb49df1:;
ecx=M32(edi,0);
Lb49df3:;
{u8 a=M8(ecx+esi-0x1u,0),b=0x26u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49e67;}
Lb49dfa:;
ecx=M32(edi,16);
Lb49dfd:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Lb49e15;}
Lb49e01:;
if((ca>=cb)){goto Lb49e60;}
Lb49e03:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto Lb49e0d;}
Lb49e0b:;
eax=M32(edi,0);
Lb49e0d:;
eax=eax+edx;
{u8 a=M8(eax+esi,0),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49e60;}
Lb49e15:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49fec;}
Lb49e1d:;
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
M32(ebp-0x14u,0)=eax;
eax=ecx;
eax=eax-esi;
ecx=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
eax=edi;
if((ca<cb)){goto Lb49e43;}
Lb49e41:;
eax=M32(edi,0);
Lb49e43:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
ecx=(eax+esi);
CP(0xb49e52)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49f58;}
Lb49e5d:;
edx=M32(ebp-0x38u,0);
Lb49e60:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=esi;
M32(ebp-0x10u,0)=eax;
Lb49e67:;
ecx=M32(edi,16);
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto Lb49de5;}
Lb49e74:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49edc;}
Lb49e7a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49e8c;}
Lb49e7e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37716b4u;
ecx=edi;
CP(0xb49e8c)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb49e8c:;
{u32 a=M32(ebp-0x34u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x48u);
if((ca>=cb)){edx=M32(ebp-0x48u,0);}
ecx=edx;
esi=(ecx+1);

Lb49ea0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb49ea0;}
Lb49ea7:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0xb49eb2)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb49edc;}
Lb49eb8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295cf38u;
ecx=edi;
CP(0xb49ec6)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x30u);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x30u,0);}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb49edc)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb49edc:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49f13;}
Lb49ee8:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49f06;}
Lb49ef5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49fe7;}
Lb49f06:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb49f10)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb49f13:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49fd4;}
Lb49f38:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb49fc4;}
Lb49f45:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb49fe7;}
Lb49f56:;
goto Lb49fc4;
Lb49f58:;
eax=M32(ebp-0x38u,0);
ebx=M32(ebp-0x10u,0);
eax=eax+esi;
edx=M32(ebp-0x20u,0);
ebx=ebx-eax;
M32(ebp-0x14u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb49fa7;}
Lb49f6c:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto Lb49f76;}
Lb49f74:;
ecx=M32(edi,0);
Lb49f76:;
{u8 a=M8(ecx+eax,0),b=0x3du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb49f83;}
Lb49f7c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x14u,0)=eax;
goto Lb49fa7;
Lb49f83:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ebp-0x30u);
ecx=(ebp-0x30u);
if((ca>=cb)){ecx=M32(ebp-0x30u,0);}
if((ca>=cb)){esi=M32(ebp-0x30u,0);}
esp-=4;M32(esp,0)=0x3du;
esi=esi-ecx;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0xb49fa4)g_esp=esp;eax=f_72e4b0(ecx,0);esp+=16;edx=RG(edx);
edx=M32(ebp-0x20u,0);
Lb49fa7:;
{u32 a=M32(ebp-0x1cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
if((ca>=cb)){eax=M32(ebp-0x30u,0);}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0xb49fbf)g_esp=esp;eax=f_adb650(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto Lb49edc;
Lb49fc4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb49fd1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb49fd4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lb49fe7:;
SG(ebx);SG(edi);CP(0xb49fec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb49fec);
Lb49fec:;
CP(0xb49ff1)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0xb49ff1);
}
u32 f_b4a000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4a000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x295dd38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4a032)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x8u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
edx=M32(eax,16);
if((ca<cb)){goto Lb4a049;}
Lb4a047:;
eax=M32(eax,0);
Lb4a049:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb4a05b)g_esp=esp;eax=f_b49d80(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a070;}
Lb4a063:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4a070)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4a070:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_b4a090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4a090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
ebx=ecx;
edi=M32(eax,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a0ed;}
Lb4a0a8:;

Lb4a0b0:;
edx=M32(esi,40);
eax=(esi+24);
esp=esp-0x8u;
{u32 a=M32(esi,44),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca<cb)){goto Lb4a0c3;}
Lb4a0c1:;
eax=M32(eax,0);
Lb4a0c3:;
M32(ecx,0)=eax;
esp=esp-0x8u;
M32(ecx,4)=edx;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
edx=M32(esi,16);
if((ca<cb)){goto Lb4a0da;}
Lb4a0d8:;
eax=M32(esi,0);
Lb4a0da:;
M32(ecx,0)=eax;
M32(ecx,4)=edx;
ecx=ebx;
SG(ebx);SG(edi);CP(0xb4a0e6)g_esp=esp;eax=f_b4a180(ecx,0);esp+=20;edx=RG(edx);
esi=esi+0x30u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a0b0;}
Lb4a0ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_b4a100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lb4a100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(esp,8)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a12b;}
Lb4a116:;
edx=esi;
edi=(edx+1);

Lb4a120:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a120;}
Lb4a127:;
edx=edx-edi;
goto Lb4a12d;
Lb4a12b:;
edx=0;
Lb4a12d:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a160;}
Lb4a134:;
ecx=edi;
eax=(ecx+1);
M32(esp,8)=eax;

Lb4a140:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a140;}
Lb4a147:;
ecx=ecx-M32(esp,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xb4a158)g_esp=esp;eax=f_b4a180(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lb4a160:;
esp-=4;M32(esp,0)=edx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xb4a16f)g_esp=esp;eax=f_b4a180(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_b4a180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4a180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271ea77u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x40u);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,16);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
CP(0xb4a1db)g_esp=esp;eax=f_b4a7a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x28u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x10u,0)=0x3u;
CP(0xb4a210)g_esp=esp;eax=f_b4a7a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a27b;}
Lb4a219:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a22d;}
Lb4a21f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37716b4u;
ecx=esi;
CP(0xb4a22d)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb4a22d:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x28u);
if((ca>=cb)){edx=M32(ebp-0x28u,0);}
ecx=edx;
edi=(ecx+1);

Lb4a240:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a240;}
Lb4a247:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0xb4a252)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x30u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a27b;}
Lb4a259:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295cf38u;
ecx=esi;
CP(0xb4a267)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=edi;
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb4a27b)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb4a27b:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=0x1u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a2b5;}
Lb4a28e:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a2a8;}
Lb4a29b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4a300;}
Lb4a2a8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb4a2b2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb4a2b5:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a2ee;}
Lb4a2c4:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a2de;}
Lb4a2d1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4a300;}
Lb4a2de:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb4a2eb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb4a2ee:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lb4a300:;
SG(ebx);SG(edi);CP(0xb4a305)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb4a305);
}
u32 f_b4a310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4a310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271eaaeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x28u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
CP(0xb4a36a)g_esp=esp;eax=f_b4a7a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x28u);
ecx=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb4a37e)g_esp=esp;eax=f_b4a3d0(ecx,0);esp+=16;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a3b8;}
Lb4a38e:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a3a8;}
Lb4a39b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4a3c8;}
Lb4a3a8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb4a3b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb4a3b8:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Lb4a3c8:;
SG(ebx);SG(edi);CP(0xb4a3cd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb4a3cd);
}
u32 f_b4a3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4a3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a428;}
Lb4a3e3:;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a3f5;}
Lb4a3e9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37716b4u;
CP(0xb4a3f5)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb4a3f5:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a3fd;}
Lb4a3fb:;
esi=M32(esi,0);
Lb4a3fd:;
ecx=esi;
edx=(ecx+1);
Lb4a402:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a402;}
Lb4a409:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xb4a414)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ac4d8u;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0xb4a425)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
Lb4a428:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_b4a430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4a430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271eadeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x10u,0)=0x0u;
CP(0xb4a467)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
edi=M32(esi,20);
ebx=M32(esi,16);
M32(ebp-0x10u,0)=0x1u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a484;}
Lb4a482:;
ecx=M32(esi,0);
Lb4a484:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37ac320u;
esp-=4;M32(esp,0)=0x0u;
edx=ebx;
CP(0xb4a494)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a4b9;}
Lb4a49f:;
edx=M32(ebp,8);
ecx=edx;
edi=(ecx+1);
Lb4a4a7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a4a7;}
Lb4a4ae:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
goto Lb4a4f2;
Lb4a4b9:;
ecx=esi;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a4c2;}
Lb4a4c0:;
ecx=M32(esi,0);
Lb4a4c2:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x37ac4e0u;
esp-=4;M32(esp,0)=0x0u;
edx=ebx;
CP(0xb4a4d2)g_esp=esp;eax=f_701410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a4f9;}
Lb4a4dc:;
edx=M32(ebp,8);
ecx=edx;
ebx=(ecx+1);
Lb4a4e4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a4e4;}
Lb4a4eb:;
ecx=ecx-ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
Lb4a4f2:;
ecx=esi;
CP(0xb4a4f9)g_esp=esp;eax=f_adb650(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lb4a4f9:;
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
u32 f_b4a510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lb4a510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a547;}
Lb4a52b:;
ebx=eax;

Lb4a530:;
eax=(u32)(i32)(i8)M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xb4a539)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M8(edi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a530;}
Lb4a544:;
ebx=M32(ebp-0x8u,0);
Lb4a547:;
M32(ebx,0)=edi;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4a560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Lb4a560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f540du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=M32(eax,4);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp,8)=ebx;
M32(ebp-0x24u,0)=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0xb4a595)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0x0u;
esi=M32(esi,0);
ecx=esi;
edx=(ecx+1);
Lb4a5a3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a5a3;}
Lb4a5aa:;
edi=M32(edi,0);
ecx=ecx-edx;
edx=(ecx+esi);
ecx=edi;
M32(ebp-0x1cu,0)=edx;
eax=(ecx+1);
M32(ebp-0x10u,0)=eax;

Lb4a5c0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a5c0;}
Lb4a5c7:;
ecx=ecx-M32(ebp-0x10u,0);
eax=(ecx+edi);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a62b;}
Lb4a5d4:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a664;}
Lb4a5dc:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x14u,0)=(u8)eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xb4a5ea)g_esp=esp;eax=f_710980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,24);
ecx=eax;
{u32 t=edx;CP(0xb4a5f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
eax=(ebp-0x28u);
M8(ebp-0x18u,0)=(u8)ecx;
esp-=4;M32(esp,0)=eax;
CP(0xb4a609)g_esp=esp;eax=f_710980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,24);
ecx=eax;
{u32 t=edx;CP(0xb4a618)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a639;}
Lb4a61c:;
edx=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a5d4;}
Lb4a628:;
ebx=M32(ebp,8);
Lb4a62b:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a667;}
Lb4a62f:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a667;}
Lb4a633:;
M8(ebp,11)=0x1u;
goto Lb4a66b;
Lb4a639:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a651;}
Lb4a640:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xb4a645)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a651;}
Lb4a649:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4a651)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4a651:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4a664:;
ebx=M32(ebp,8);
Lb4a667:;
M8(ebp,11)=0x0u;
Lb4a66b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a682;}
Lb4a66f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,8);CP(0xb4a676)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4a682;}
Lb4a67a:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4a682)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4a682:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4a6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4a6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
x0=MV(0x37c7c40u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=ecx;
edx=M32(ebp,8);
M8(ebp-0xcu,0)=0x0u;
M32(ebp-0x4u,0)=0x303025u;
esp-=4;M32(esp,0)=edi;
ebx=(esi+edx);
edi=esi;
MV(ebp-0x1cu,0)=x0;
{u32 a=edx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a707;}
Lb4a6d4:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4a707;}
Lb4a6d8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a6f6;}
Lb4a6de:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a6e6;}
Lb4a6e2:;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a6f6;}
Lb4a6e6:;
{u8 a=(u8)eax,b=0x5bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a6ee;}
Lb4a6ea:;
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a6f6;}
Lb4a6ee:;
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4a6f6;}
Lb4a6f2:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto Lb4a6f8;
Lb4a6f6:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
Lb4a6f8:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(edx+2);
if(((i8)fr==0)){eax=edx;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a6d8;}
Lb4a707:;
edi=M32(ebp-0x8u,0);
ecx=M32(edi,16);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a78a;}
Lb4a715:;
eax=(ecx+edx);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb4a720)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4a78a;}
Lb4a724:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,8)=(u8)eax;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a74d;}
Lb4a72d:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a735;}
Lb4a731:;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a74d;}
Lb4a735:;
{u8 a=(u8)eax,b=0x5bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a73d;}
Lb4a739:;
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a74d;}
Lb4a73d:;
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4a74d;}
Lb4a741:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xb4a74b)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto Lb4a785;
Lb4a74d:;
ecx=(u8)eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0xfu;
eax=M8(ebp+eax-0x1cu,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M8(ebp+ecx-0x1cu,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=(ebp-0x4u);
edx=(eax+1);

Lb4a770:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a770;}
Lb4a777:;
eax=eax-edx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0xb4a785)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lb4a785:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a724;}
Lb4a78a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4a7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4a7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
x0=MV(0x37c7c40u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=ecx;
edx=M32(ebp,8);
M8(ebp-0xcu,0)=0x0u;
M32(ebp-0x4u,0)=0x303025u;
esp-=4;M32(esp,0)=edi;
ebx=(esi+edx);
edi=esi;
MV(ebp-0x1cu,0)=x0;
{u32 a=edx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a81b;}
Lb4a7d4:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4a81b;}
Lb4a7d8:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=0x21u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a80a;}
Lb4a7de:;
{u8 a=(u8)eax,b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a80a;}
Lb4a7e2:;
{u8 a=(u8)eax,b=0x27u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a7ea;}
Lb4a7e6:;
{u8 a=(u8)eax,b=0x2eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a80a;}
Lb4a7ea:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a80a;}
Lb4a7ee:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a806;}
Lb4a7f2:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a7fa;}
Lb4a7f6:;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a806;}
Lb4a7fa:;
{u8 a=(u8)eax,b=0x5bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a802;}
Lb4a7fe:;
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a806;}
Lb4a802:;
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a80a;}
Lb4a806:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto Lb4a80c;
Lb4a80a:;
ecx=(ecx&0xffffff00u)|(u8)(0);
Lb4a80c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(edx+2);
if(((i8)fr==0)){eax=edx;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a7d8;}
Lb4a81b:;
edi=M32(ebp-0x8u,0);
ecx=M32(edi,16);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a8b8;}
Lb4a82d:;
eax=(ecx+edx);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xb4a838)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4a8b8;}
Lb4a83c:;

Lb4a840:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,8)=(u8)eax;
{u8 a=(u8)eax,b=0x21u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a8a9;}
Lb4a849:;
{u8 a=(u8)eax,b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a8a9;}
Lb4a84d:;
{u8 a=(u8)eax,b=0x27u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a855;}
Lb4a851:;
{u8 a=(u8)eax,b=0x2eu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a8a9;}
Lb4a855:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a8a9;}
Lb4a859:;
{u8 a=(u8)eax,b=0x2fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a871;}
Lb4a85d:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a865;}
Lb4a861:;
{u8 a=(u8)eax,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a871;}
Lb4a865:;
{u8 a=(u8)eax,b=0x5bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a86d;}
Lb4a869:;
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a871;}
Lb4a86d:;
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a8a9;}
Lb4a871:;
ecx=(u8)eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&0xfu;
eax=M8(ebp+eax-0x1cu,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=M8(ebp+ecx-0x1cu,0);
ecx=(ebp-0x4u);
M8(ebp-0x2u,0)=(u8)eax;
edx=(ecx+1);
Lb4a892:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4a892;}
Lb4a899:;
ecx=ecx-edx;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xb4a8a7)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto Lb4a8b3;
Lb4a8a9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xb4a8b3)g_esp=esp;eax=f_6fbc70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Lb4a8b3:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4a840;}
Lb4a8b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4a8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4a8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a9eb;}
Lb4a90d:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x5555555u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4a9a0;}
Lb4a935:;
edi=0x5555555u;
Lb4a93a:;
eax=(edi+edi*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xb4a946)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x8u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(eax+eax*2);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
ecx=eax;
M32(ebp-0x8u,0)=eax;
CP(0xb4a966)g_esp=esp;eax=f_aacb50(ecx,0);esp+=12;
edx=M32(ebp-0x4u,0);
esi=M32(esi,4);
eax=M32(ebp,8);
edx=M32(edx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a9b4;}
Lb4a975:;
ecx=ebx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4a990;}
Lb4a97b:;

Lb4a980:;
esp-=4;M32(esp,0)=edx;
CP(0xb4a986)g_esp=esp;eax=f_aaaaf0(ecx,0);esp+=8;
edx=edx+0x30u;
ecx=ecx+0x30u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4a980;}
Lb4a990:;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
SG(ebx);CP(0xb4a998)g_esp=esp;eax=f_72cf90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x4u;
goto Lb4a9d1;
Lb4a9a0:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
{u32 a=edi,b=0x5555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4a9f0;}
Lb4a9b2:;
goto Lb4a93a;
Lb4a9b4:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0xb4a9bc)g_esp=esp;eax=f_aad0d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xb4a9d1)g_esp=esp;eax=f_aad0d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Lb4a9d1:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xb4a9e0)g_esp=esp;eax=f_aad070(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lb4a9eb:;
CP(0xb4a9f0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb4a9f0);
Lb4a9f0:;
CP(0xb4a9f5)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xb4a9f5);
}
u32 f_b4aa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4aa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f540du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,4);
edi=ecx;
ecx=ebx;
M32(ebp-0x14u,0)=edx;
M32(ebp,8)=ebx;
M32(ebp-0x24u,0)=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0xb4aa36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4aa4c;}
Lb4aa43:;
esi=M32(edi,0);
edx=esi;
edx=edx+M32(edi,16);
goto Lb4aa53;
Lb4aa4c:;
edx=M32(edi,16);
esi=edi;
edx=edx+edi;
Lb4aa53:;
edi=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=edx;
edi=M32(edi,0);
ecx=edi;
eax=(ecx+1);
M32(ebp-0x14u,0)=eax;
Lb4aa63:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4aa63;}
Lb4aa6a:;
ecx=ecx-M32(ebp-0x14u,0);
eax=(ecx+edi);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4aace;}
Lb4aa77:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ab07;}
Lb4aa7f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x18u,0)=(u8)eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xb4aa8d)g_esp=esp;eax=f_710980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,24);
ecx=eax;
{u32 t=edx;CP(0xb4aa9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
eax=(ebp-0x28u);
M8(ebp-0x1cu,0)=(u8)ecx;
esp-=4;M32(esp,0)=eax;
CP(0xb4aaac)g_esp=esp;eax=f_710980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,24);
ecx=eax;
{u32 t=edx;CP(0xb4aabb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4aadc;}
Lb4aabf:;
edx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4aa77;}
Lb4aacb:;
ebx=M32(ebp,8);
Lb4aace:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ab0a;}
Lb4aad2:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ab0a;}
Lb4aad6:;
M8(ebp,11)=0x1u;
goto Lb4ab0e;
Lb4aadc:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4aaf4;}
Lb4aae3:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xb4aae8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4aaf4;}
Lb4aaec:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4aaf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4aaf4:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
Lb4ab07:;
ebx=M32(ebp,8);
Lb4ab0a:;
M8(ebp,11)=0x0u;
Lb4ab0e:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ab25;}
Lb4ab12:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,8);CP(0xb4ab19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ab25;}
Lb4ab1d:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4ab25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4ab25:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_b4ab40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lb4ab40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(esi+1);
Lb4ab57:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4ab57;}
Lb4ab5e:;
ebx=M32(ebp,12);
esi=esi-ecx;
ecx=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0xb4ab6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,12);
ecx=ebx;
M32(edi,0)=eax;
eax=eax+esi;
M32(edi,4)=eax;
M32(edi,12)=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0xb4ab7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ab96;}
Lb4ab83:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,8);CP(0xb4ab8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ab96;}
Lb4ab8e:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4ab96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4ab96:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4abae;}
Lb4ab9d:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xb4aba2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4abae;}
Lb4aba6:;
edx=M32(eax,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0xb4abae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lb4abae:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4abc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4abc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(edx,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,36)=ecx;
if((ca<cb)){goto Lb4abe5;}
Lb4abd9:;
eax=M32(edx,0);
ebx=ebx+eax;
M32(esp,20)=eax;
edx=eax;
goto Lb4abeb;
Lb4abe5:;
ebx=ebx+edx;
M32(esp,20)=edx;
Lb4abeb:;
ecx=M32(ebp,8);
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ac07;}
Lb4abf5:;
eax=M32(esp,36);
edi=ebx;
M32(eax,0)=edi;
M32(eax,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4ac07:;
esi=ebx;
edi=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ac9e;}
Lb4ac13:;
eax=M32(ecx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=edi;
M32(esp,32)=edi;
M32(esp,16)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ac91;}
Lb4ac24:;
edi=M32(ebp,8);
Lb4ac27:;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ac86;}
Lb4ac2c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
ecx=(edi+8);
esp-=4;M32(esp,0)=ecx;
M8(esp,28)=(u8)eax;
CP(0xb4ac3b)g_esp=esp;eax=f_710980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,24);
ecx=eax;
{u32 t=edx;CP(0xb4ac4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(esp,15)=(u8)eax;
eax=M32(esp,16);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
M8(esp,32)=(u8)ecx;
CP(0xb4ac62)g_esp=esp;eax=f_710980(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,0);
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,24);
ecx=eax;
{u32 t=edx;CP(0xb4ac72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(esp,15),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if((fa!=fb)){goto Lb4ac86;}
Lb4ac7c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ac27;}
Lb4ac86:;
edi=M32(esp,32);
ecx=M32(ebp,8);
edx=M32(esp,20);
Lb4ac91:;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4aca2;}
Lb4ac96:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ac13;}
Lb4ac9e:;
ebx=esi;
edi=esi;
Lb4aca2:;
eax=M32(esp,36);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4acc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4acc0:;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4acd0;}
Lb4acce:;
eax=M32(esi,0);
Lb4acd0:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4acd8;}
Lb4acd6:;
ecx=M32(edi,0);
Lb4acd8:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0xb4ace4)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4ad1a;}
Lb4aceb:;
eax=M32(esi,40);
ecx=(edi+24);
esi=esi+0x18u;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4acfc;}
Lb4acfa:;
esi=M32(esi,0);
Lb4acfc:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lb4ad07;}
Lb4ad05:;
ecx=M32(ecx,0);
Lb4ad07:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xb4ad0e)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4ad1a;}
Lb4ad15:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb4ad1a:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4ad20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4ad20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp=esp-0x10u;
eax=esp;
M32(esp,32)=edx;
M32(esp,36)=0xb4ae70u;
edx=(esp+32);
M32(esp,24)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0xfu;
M32(eax,4)=0x0u;
M32(eax,8)=edx;
SG(edi);CP(0xb4ad61)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,32);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4ad70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lb4ad70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4adb7;}
Lb4ad94:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ade2;}
Lb4ad99:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
ecx=edx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xb4adaa)g_esp=esp;eax=f_766a90(ecx,0);esp+=16;
esp=esp-0x10u;
ecx=esp;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto Lb4add2;
Lb4adb7:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(edx+8);
CP(0xb4adc6)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
x0=MV(ebp-0x10u,0);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
Lb4add2:;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0xb4addd)g_esp=esp;eax=f_766830(0,0);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
esp=esp+0x14u;
Lb4ade2:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4adf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Lb4adf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ae37;}
Lb4ae14:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ae62;}
Lb4ae19:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
ecx=edx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xb4ae2a)g_esp=esp;eax=f_766a90(ecx,0);esp+=16;
esp=esp-0x10u;
ecx=esp;
x0=MV(eax,0);
MV(ecx,0)=x0;
goto Lb4ae52;
Lb4ae37:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(edx+8);
CP(0xb4ae46)g_esp=esp;eax=f_766d80(ecx,0);esp+=12;
x0=MV(ebp-0x10u,0);
esp=esp-0x10u;
eax=esp;
MV(eax,0)=x0;
Lb4ae52:;
eax=(eax&0xffffff00u)|(u8)(0);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0xb4ae5d)g_esp=esp;eax=f_766ca0(0,0);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
esp=esp+0x14u;
Lb4ae62:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4ae70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb4ae70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=0;
x0=(V){0,0,0,0};
M16(esp,54)=(u16)eax;
M64(esp,41)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(0);
{u32 t=(esp+44),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)&b);}
esi=M32(edi,0);
edx=M32(edi,4);
{u32 t=(esp+48),b=0xfcu;M8(t,0)=(u8)(M8(t,0)&b);}
edx=edx+esi;
M32(esp,64)=eax;
M32(esp,76)=eax;
M32(esp,32)=eax;
M32(esp,36)=0xffffffffu;
M8(esp,40)=(u8)ecx;
M32(esp,49)=0x20u;
M8(esp,53)=0x1u;
M32(esp,56)=eax;
M32(esp,60)=eax;
M32(esp,68)=eax;
M32(esp,72)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4af1e;}
Lb4aeda:;
eax=(esp+32);
M32(esp,24)=edi;
M32(esp,16)=eax;
ecx=esi;
M32(esp,20)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
M32(esp,32)=0xdu;
CP(0xb4aefe)g_esp=esp;eax=f_b4b030(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,44));
esp=esp+0x4u;
esi=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4af1e;}
Lb4af0b:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4af1e;}
Lb4af10:;
ecx=0x37714b4u;
CP(0xb4af1a)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,40));
Lb4af1e:;
eax=M32(edi,0);
esi=esi-eax;
eax=eax+esi;
M32(edi,0)=eax;
eax=M32(ebp,8);
{u32 t=(edi+4),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=M32(esp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax,0);
eax=M32(eax,4);
M32(esp,12)=edi;
M32(esp,8)=eax;
if((fa!=fb)){goto Lb4af85;}
Lb4af40:;
{u32 a=M32(esp,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4af85;}
Lb4af47:;
edi=M32(ebp,16);
esi=M32(edi,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4af63;}
Lb4af50:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4af63;}
Lb4af55:;
ecx=0x37714b4u;
CP(0xb4af5f)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,8);
Lb4af63:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
edx=(esp+40);
esp-=4;M32(esp,0)=esi;
ecx=(esp+20);
CP(0xb4af76)g_esp=esp;eax=f_76e490(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esp,20);
esp=esp+0xcu;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb4af85:;
x1=MV(esp,48);
esp=esp-0xcu;
x0=MV(esp,44);
eax=esp;
ecx=M32(esp,76);
esi=M32(ebp,16);
edx=esi;
MV(esp,108)=x1;
x1=S_unpckhpd(x1,x1);
MV(esp,92)=x0;
x0=MV(esp,76);
M64(eax,0)=v_lo64(x1);
M32(eax,8)=ecx;
ecx=(esp+92);
MV(esp,124)=x0;
CP(0xb4afc5)g_esp=esp;eax=f_b4ad70(ecx,edx);esp+=4;
x0=v_q(M64(esp,128));
ecx=esp;
eax=M32(esp,136);
edx=esi;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=(esp+96);
CP(0xb4afe9)g_esp=esp;eax=f_b4adf0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,100));
esp=esp+0xcu;
esi=M32(esi,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4b004;}
Lb4aff6:;
{u8 a=(u8)eax,b=0x10u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b004;}
Lb4affa:;
ecx=0x37714b4u;
CP(0xb4b004)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lb4b004:;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
edx=(esp+84);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(esp+20);
CP(0xb4b017)g_esp=esp;eax=f_76e490(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
esp=esp+0xcu;
eax=M32(esp,8);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4b030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4b030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
eax=eax-esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lb4b091;}
Lb4b04a:;
{u8 a=M8(esi,1),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b091;}
Lb4b050:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b05c;}
Lb4b057:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b069;}
Lb4b05c:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4b091;}
Lb4b064:;
{u8 a=(u8)ecx,b=0x4cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b091;}
Lb4b069:;
CP(0xb4b06e)g_esp=esp;eax=f_766e00(ecx,0);esp+=4;
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4b082;}
Lb4b075:;
ecx=0x37714b4u;
CP(0xb4b07f)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
Lb4b082:;
ecx=M32(ebx,0);
M8(ecx,8)=(u8)eax;
eax=(esi+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4b091:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b09e;}
Lb4b095:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4b09e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=esi;
M8(ebp-0x1u,0)=(u8)eax;
eax=(u8)eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u32)(i32)(i8)M8(eax+0x3771494u,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
eax=eax+ecx;
eax=eax+esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
Lb4b0c2:;
eax=(u32)(i32)(i8)M8(edi,0);
{u32 b=0x3cu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b0f2;}
Lb4b0ca:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b0e9;}
Lb4b0cf:;
{u32 b=0x20u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b0e0;}
Lb4b0d4:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b16e;}
Lb4b0dc:;
edi=esi;
goto Lb4b0c2;
Lb4b0e0:;
M32(ebp-0xcu,0)=0x3u;
goto Lb4b0f9;
Lb4b0e9:;
M32(ebp-0xcu,0)=0x2u;
goto Lb4b0f9;
Lb4b0f2:;
M32(ebp-0xcu,0)=0x1u;
Lb4b0f9:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b15f;}
Lb4b0fd:;
{u8 a=M8(ebp-0x1u,0),b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b112;}
Lb4b103:;
ecx=0x377046cu;
CP(0xb4b10d)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
goto Lb4b176;
Lb4b112:;
ecx=M32(ebx,0);
eax=edi;
eax=eax-esi;
ecx=ecx+0x11u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4b138;}
Lb4b126:;
ecx=0x3770488u;
CP(0xb4b130)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
esi=(edi+1);
goto Lb4b160;
Lb4b138:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4b157;}
Lb4b13c:;
esi=esi-ecx;
edx=eax;
Lb4b140:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx,0));
ecx=(ecx+1);
M8(ecx-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b140;}
Lb4b14e:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
Lb4b157:;
M8(ecx,4)=(u8)eax;
esi=(edi+1);
goto Lb4b160;
Lb4b15f:;
{u32 a=esi;u32 r=a+1;esi=r;}
Lb4b160:;
ecx=M32(ebx,0);
eax=M32(ecx,12);
eax=eax&0xfffffff0u;
eax=eax|M32(ebp-0xcu,0);
M32(ecx,12)=eax;
Lb4b16e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b095;}
Lb4b176:;
eax=(u32)(i32)(i8)M8(esi,0);
{u32 b=0x20u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b196;}
Lb4b17e:;
{u32 b=0xbu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b18f;}
Lb4b183:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b1af;}
Lb4b188:;
eax=0x1u;
goto Lb4b19b;
Lb4b18f:;
eax=0x2u;
goto Lb4b19b;
Lb4b196:;
eax=0x3u;
Lb4b19b:;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xb4b1a3)g_esp=esp;eax=f_766620(ecx,0);esp+=8;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b095;}
Lb4b1af:;
{u8 a=M8(esi,0),b=0x23u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b1d9;}
Lb4b1b4:;
eax=M32(ebx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4b1ca;}
Lb4b1bd:;
ecx=0x377060cu;
CP(0xb4b1c7)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
Lb4b1ca:;
eax=M32(ebx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(eax+16),b=0x1u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b095;}
Lb4b1d9:;
{u8 a=M8(esi,0),b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b215;}
Lb4b1de:;
eax=M32(ebx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4b1f4;}
Lb4b1e7:;
ecx=0x377060cu;
CP(0xb4b1f1)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
Lb4b1f4:;
ecx=M32(ebx,0);
eax=M32(ecx,12);
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4b206;}
Lb4b1fd:;
eax=eax&0xfffffff4u;
eax=eax|0x4u;
M32(ecx,12)=eax;
Lb4b206:;
eax=M32(ebx,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M8(eax,17)=0x30u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b095;}
Lb4b215:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0xcu,0)=esi;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b29d;}
Lb4b21e:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto Lb4b29d;}
Lb4b222:;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=(ebp-0xcu);
CP(0xb4b22c)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b291;}
Lb4b234:;
ecx=M32(ebx,0);
M32(ecx,0)=eax;
Lb4b238:;
esi=M32(ebp-0xcu,0);
Lb4b23b:;
edi=esi;
eax=esi;
Lb4b23f:;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b392;}
Lb4b248:;
{u8 a=M8(esi,0),b=0x2eu;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if((fa!=fb)){goto Lb4b347;}
Lb4b254:;
edi=(eax+1);
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b339;}
Lb4b262:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4b2f1;}
Lb4b270:;
esp-=4;M32(esp,0)=0xffffffffu;
edx=esi;
ecx=(ebp-0xcu);
CP(0xb4b27c)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b2e2;}
Lb4b284:;
ecx=M32(ebx,0);
edi=M32(ebp-0xcu,0);
M32(ecx,4)=eax;
goto Lb4b31b;
Lb4b291:;
ecx=0x37712f0u;
CP(0xb4b29b)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lb4b238;
Lb4b29d:;
{u8 a=(u8)eax,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b23b;}
Lb4b2a1:;
eax=(esi+1);
esi=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b2c0;}
Lb4b2aa:;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xb4b2b8)g_esp=esp;eax=f_b4b3a0(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x8u,0);
esp=esp+0x4u;
esi=eax;
Lb4b2c0:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b2cf;}
Lb4b2c4:;
{u8 a=M8(esi,0),b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b2cf;}
Lb4b2c9:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Lb4b23b;
Lb4b2cf:;
ecx=0x37705a8u;
CP(0xb4b2d9)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=esi;
eax=edi;
goto Lb4b23f;
Lb4b2e2:;
ecx=0x37712f0u;
CP(0xb4b2ec)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
goto Lb4b31b;
Lb4b2f1:;
{u8 a=(u8)ecx,b=0x7bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b339;}
Lb4b2f6:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b332;}
Lb4b2fb:;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=edi;
CP(0xb4b30b)g_esp=esp;eax=f_b4b520(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b332;}
Lb4b314:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b332;}
Lb4b31b:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4b32b;}
Lb4b326:;
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b343;}
Lb4b32b:;
ecx=0x37705dcu;
goto Lb4b33e;
Lb4b332:;
ecx=0x37705a8u;
goto Lb4b33e;
Lb4b339:;
ecx=0x37705c0u;
Lb4b33e:;
CP(0xb4b343)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lb4b343:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b390;}
Lb4b347:;
{u8 a=M8(edi,0),b=0x4cu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b36a;}
Lb4b34c:;
eax=M32(ebx,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4b35f;}
Lb4b355:;
ecx=0x377060cu;
CP(0xb4b35f)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lb4b35f:;
eax=M32(ebx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(eax+16),b=0x2u;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b390;}
Lb4b36a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b390;}
Lb4b371:;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0xb4b377)g_esp=esp;eax=f_766e00(ecx,0);esp+=4;
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4b38b;}
Lb4b37e:;
ecx=0x37714b4u;
CP(0xb4b388)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
Lb4b38b:;
ecx=M32(ebx,0);
M8(ecx,8)=(u8)eax;
Lb4b390:;
eax=edi;
Lb4b392:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4b3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4b3a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b4c8;}
Lb4b3ca:;
{u8 a=(u8)ecx,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b4c8;}
Lb4b3d3:;
eax=(ecx-0x30u);
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4b45a;}
Lb4b3dd:;
M32(ebp-0x8u,0)=0x0u;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b401;}
Lb4b3e9:;
esp-=4;M32(esp,0)=0x7fffffffu;
ecx=(ebp-0x4u);
CP(0xb4b3f6)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
goto Lb4b402;
Lb4b401:;
{u32 a=esi;u32 r=a+1;esi=r;}
Lb4b402:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b445;}
Lb4b406:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b410;}
Lb4b40c:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b445;}
Lb4b410:;
eax=M32(ebx,8);
edi=M32(eax,0);
eax=M32(edi,8);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lb4b433;}
Lb4b41e:;
ecx=0x37704ecu;
CP(0xb4b428)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
goto Lb4b4ee;
Lb4b433:;
M32(eax,8)=0xffffffffu;
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
goto Lb4b4ee;
Lb4b445:;
ecx=0x37705a8u;
CP(0xb4b44f)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb4b45a:;
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b464;}
Lb4b45f:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b473;}
Lb4b464:;
{u8 a=(u8)ecx,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b46e;}
Lb4b469:;
{u8 a=(u8)ecx,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b473;}
Lb4b46e:;
{u8 a=(u8)ecx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b445;}
Lb4b473:;
edx=esi;
Lb4b475:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b498;}
Lb4b47a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b484;}
Lb4b480:;
{u8 a=(u8)eax,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b475;}
Lb4b484:;
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b48c;}
Lb4b488:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b475;}
Lb4b48c:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b475;}
Lb4b490:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b498;}
Lb4b494:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b475;}
Lb4b498:;
eax=M32(ebx,8);
ecx=edx;
M32(ebp-0x10u,0)=esi;
ecx=ecx-esi;
M32(ebp-0x14u,0)=0x2u;
esi=edx;
x0=v_q(M64(ebp-0x14u,0));
eax=M32(eax,0);
eax=M32(eax,4);
M64(eax,24)=v_lo64(x0);
M32(eax,32)=ecx;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb4b4c8:;
eax=M32(ebx,8);
edi=M32(eax,0);
edx=M32(edi,8);
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb4b4df;}
Lb4b4d7:;
eax=(ecx+1);
M32(edx,8)=eax;
goto Lb4b4eb;
Lb4b4df:;
ecx=0x377056cu;
CP(0xb4b4e9)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
Lb4b4eb:;
M32(ebp-0x10u,0)=ecx;
Lb4b4ee:;
ecx=M32(edi,4);
eax=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=0x1u;
x0=v_q(M64(ebp-0x14u,0));
M64(ecx,24)=v_lo64(x0);
M32(ecx,32)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_b4b520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4b520:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)ecx,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b648;}
Lb4b54a:;
{u8 a=(u8)ecx,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b648;}
Lb4b553:;
eax=(ecx-0x30u);
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4b5da;}
Lb4b55d:;
M32(ebp-0x8u,0)=0x0u;
{u8 a=(u8)ecx,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b581;}
Lb4b569:;
esp-=4;M32(esp,0)=0x7fffffffu;
ecx=(ebp-0x4u);
CP(0xb4b576)g_esp=esp;eax=f_766910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
goto Lb4b582;
Lb4b581:;
{u32 a=esi;u32 r=a+1;esi=r;}
Lb4b582:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b5c5;}
Lb4b586:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=0x7du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b590;}
Lb4b58c:;
{u8 a=(u8)eax,b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b5c5;}
Lb4b590:;
eax=M32(ebx,8);
edi=M32(eax,0);
eax=M32(edi,8);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lb4b5b3;}
Lb4b59e:;
ecx=0x37704ecu;
CP(0xb4b5a8)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
goto Lb4b66e;
Lb4b5b3:;
M32(eax,8)=0xffffffffu;
eax=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=eax;
goto Lb4b66e;
Lb4b5c5:;
ecx=0x37705a8u;
CP(0xb4b5cf)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4b5da:;
{u8 a=(u8)ecx,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b5e4;}
Lb4b5df:;
{u8 a=(u8)ecx,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b5f3;}
Lb4b5e4:;
{u8 a=(u8)ecx,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b5ee;}
Lb4b5e9:;
{u8 a=(u8)ecx,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b5f3;}
Lb4b5ee:;
{u8 a=(u8)ecx,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b5c5;}
Lb4b5f3:;
edx=esi;
Lb4b5f5:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b618;}
Lb4b5fa:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=0x61u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b604;}
Lb4b600:;
{u8 a=(u8)eax,b=0x7au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b5f5;}
Lb4b604:;
{u8 a=(u8)eax,b=0x41u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b60c;}
Lb4b608:;
{u8 a=(u8)eax,b=0x5au;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b5f5;}
Lb4b60c:;
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b5f5;}
Lb4b610:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Lb4b618;}
Lb4b614:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto Lb4b5f5;}
Lb4b618:;
eax=M32(ebx,8);
ecx=edx;
M32(ebp-0x10u,0)=esi;
ecx=ecx-esi;
M32(ebp-0x14u,0)=0x2u;
esi=edx;
x0=v_q(M64(ebp-0x14u,0));
eax=M32(eax,0);
eax=M32(eax,4);
M64(eax,36)=v_lo64(x0);
M32(eax,44)=ecx;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4b648:;
eax=M32(ebx,8);
edi=M32(eax,0);
edx=M32(edi,8);
ecx=M32(edx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb4b65f;}
Lb4b657:;
eax=(ecx+1);
M32(edx,8)=eax;
goto Lb4b66b;
Lb4b65f:;
ecx=0x377056cu;
CP(0xb4b669)g_esp=esp;eax=f_76edd0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
Lb4b66b:;
M32(ebp-0x10u,0)=ecx;
Lb4b66e:;
ecx=M32(edi,4);
eax=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=0x1u;
x0=v_q(M64(ebp-0x14u,0));
M64(ecx,36)=v_lo64(x0);
M32(ecx,44)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4b6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4b6a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cfba08u;
esp-=4;M32(esp,0)=0x37ac5d4u;
SG(edi);CP(0xb4b6b8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4b6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4b6c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ee5a10u;
esp-=4;M32(esp,0)=0x37ac554u;
SG(edi);CP(0xb4b6d8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4b6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4b6e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cec440u;
esp-=4;M32(esp,0)=0x37ac590u;
SG(edi);CP(0xb4b6f8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4b700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4b700:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ee5a0cu;
esp-=4;M32(esp,0)=0x37ac4e4u;
SG(edi);CP(0xb4b718)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4b720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4b720:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cec444u;
esp-=4;M32(esp,0)=0x37ac51cu;
SG(edi);CP(0xb4b738)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4b740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4b740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271eb4eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x1cu,0)=0x0u;
CP(0xb4b777)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,16);
M32(ebp-0x1cu,0)=0x1u;
if((ca<cb)){goto Lb4b798;}
Lb4b78e:;
esi=M32(edi,0);
ebx=(eax+esi);
ecx=(eax+esi);
goto Lb4b7a0;
Lb4b798:;
ecx=(eax+edi);
esi=edi;
ebx=(eax+edi);
Lb4b7a0:;
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x38u);
M32(ebp-0x14u,0)=ebx;
CP(0xb4b7ae)g_esp=esp;eax=f_b4bee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b829;}
Lb4b7b2:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0xb4b7bd)g_esp=esp;eax=f_89bec0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4b7c6;}
Lb4b7c1:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b7b2;}
Lb4b7c6:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b829;}
Lb4b7ca:;
ecx=(esi+1);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b829;}
Lb4b7d4:;
eax=M32(ebp-0x30u,0);
edi=(ebp-0x38u);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=M32(ebp-0x38u,0);}
eax=eax+edi;
M32(ebp-0x20u,0)=eax;
eax=eax-edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lb4b811;}
Lb4b7ee:;

Lb4b7f0:;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(edx+edi,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+edi);
if(((i8)fa>=(i8)fb)){goto Lb4b808;}
Lb4b7fc:;
edi=(ecx+1);
ecx=ecx|0xffffffffu;
ecx=ecx-edx;
eax=eax+ecx;
goto Lb4b80a;
Lb4b808:;
eax=edx;
Lb4b80a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Lb4b7f0;}
Lb4b80e:;
ecx=M32(ebp-0x10u,0);
Lb4b811:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b81a;}
Lb4b816:;
{u8 a=(u8)ebx,b=M8(edi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto Lb4b81d;}
Lb4b81a:;
M8(esi,0)=(u8)ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
Lb4b81d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4b7d4;}
Lb4b826:;
edi=M32(ebp-0x24u,0);
Lb4b829:;
{u32 a=M32(ebp-0x30u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4b846;}
Lb4b82f:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4b846;}
Lb4b836:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb4b843)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb4b846:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb4b855)g_esp=esp;eax=f_a4ab60(ecx,0);esp+=16;edx=RG(edx);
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
u32 f_b4b870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lb4b870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271eb70u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc0u);
M32(ebp-0x10u,0)=esi;
SG(ebx);CP(0xb4b8a0)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xb4b8b8)g_esp=esp;eax=f_998a70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa8u);
CP(0xb4b8c4)g_esp=esp;eax=f_6fae90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xc0u,0);
eax=M32(eax,4);
M32(ebp+eax-0xc0u,0)=0x2960780u;
eax=M32(ebp-0xc0u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0xc4u,0)=eax;
ecx=(ebp-0xa8u);
SG(ebx);SG(edi);CP(0xb4b8f6)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xa0u);
CP(0xb4b901)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x58u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=0x2949030u;
SG(ebx);CP(0xb4b918)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4b930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4b930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4b945)g_esp=esp;eax=f_b4b870(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=0x3cfbad0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4b9b2;}
Lb4b952:;
ecx=M32(0x3cfbae4u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4b96f;}
Lb4b95d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cfbad0u,0);esp-=4;M32(esp,0)=t;}
ecx=0x3cfbad0u;
SG(ebx);SG(edi);CP(0xb4b96f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4b96f:;
M32(0x3cfbae0u,0)=0x0u;
M32(0x3cfbae4u,0)=0xfu;
M8(0x3cfbad0u,0)=0x0u;
x0=MV(esi,0);
MV(0x3cfbad0u,0)=x0;
x0=v_q(M64(esi,16));
M64(0x3cfbae0u,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
Lb4b9b2:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4b9c7;}
Lb4b9ba:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4b9c7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4b9c7:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4b9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4b9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
ecx=(esp+4);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4b9e9)g_esp=esp;eax=f_b4b870(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=0x3cfba88u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ba56;}
Lb4b9f6:;
ecx=M32(0x3cfba9cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4ba13;}
Lb4ba01:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cfba88u,0);esp-=4;M32(esp,0)=t;}
ecx=0x3cfba88u;
SG(ebx);SG(edi);CP(0xb4ba13)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4ba13:;
M32(0x3cfba98u,0)=0x0u;
M32(0x3cfba9cu,0)=0xfu;
M8(0x3cfba88u,0)=0x0u;
x0=MV(esi,0);
MV(0x3cfba88u,0)=x0;
x0=v_q(M64(esi,16));
M64(0x3cfba98u,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
Lb4ba56:;
eax=M32(esp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4ba6e;}
Lb4ba5f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4ba6e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4ba6e:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4ba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4ba80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 a=ecx,b=0x3cfba58u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4baa8;}
Lb4ba91:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto Lb4ba9c;}
Lb4ba9a:;
ecx=M32(ecx,0);
Lb4ba9c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3cfba58u;
CP(0xb4baa8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lb4baa8:;
ecx=(esp);
CP(0xb4bab0)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(0x3f39ca0u,0)=ecx;
M32(0x3f39ca4u,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4bad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4bad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
edx=ecx;
ecx=(esp+4);
esp-=4;M32(esp,0)=esi;
CP(0xb4bae5)g_esp=esp;eax=f_b4b740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=0x3cfbaa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4bb4f;}
Lb4baef:;
ecx=M32(0x3cfbab4u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bb0c;}
Lb4bafa:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cfbaa0u,0);esp-=4;M32(esp,0)=t;}
ecx=0x3cfbaa0u;
SG(ebx);SG(edi);CP(0xb4bb0c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4bb0c:;
M32(0x3cfbab0u,0)=0x0u;
M32(0x3cfbab4u,0)=0xfu;
M8(0x3cfbaa0u,0)=0x0u;
x0=MV(esi,0);
MV(0x3cfbaa0u,0)=x0;
x0=v_q(M64(esi,16));
M64(0x3cfbab0u,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
Lb4bb4f:;
eax=M32(esp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bb67;}
Lb4bb58:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4bb67)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4bb67:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4bb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4bb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
edx=ecx;
ecx=(esp+4);
esp-=4;M32(esp,0)=esi;
CP(0xb4bb85)g_esp=esp;eax=f_b4b740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=0x3cfba28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4bbef;}
Lb4bb8f:;
ecx=M32(0x3cfba3cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bbac;}
Lb4bb9a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cfba28u,0);esp-=4;M32(esp,0)=t;}
ecx=0x3cfba28u;
SG(ebx);SG(edi);CP(0xb4bbac)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4bbac:;
M32(0x3cfba38u,0)=0x0u;
M32(0x3cfba3cu,0)=0xfu;
M8(0x3cfba28u,0)=0x0u;
x0=MV(esi,0);
MV(0x3cfba28u,0)=x0;
x0=v_q(M64(esi,16));
M64(0x3cfba38u,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
Lb4bbef:;
eax=M32(esp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bc07;}
Lb4bbf8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4bc07)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4bc07:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4bc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4bc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
edx=ecx;
ecx=(esp+4);
esp-=4;M32(esp,0)=esi;
CP(0xb4bc25)g_esp=esp;eax=f_b4b740(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=0x3cfb998u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4bc8f;}
Lb4bc2f:;
ecx=M32(0x3cfb9acu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bc4c;}
Lb4bc3a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(0x3cfb998u,0);esp-=4;M32(esp,0)=t;}
ecx=0x3cfb998u;
SG(ebx);SG(edi);CP(0xb4bc4c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4bc4c:;
M32(0x3cfb9a8u,0)=0x0u;
M32(0x3cfb9acu,0)=0xfu;
M8(0x3cfb998u,0)=0x0u;
x0=MV(esi,0);
MV(0x3cfb998u,0)=x0;
x0=v_q(M64(esi,16));
M64(0x3cfb9a8u,0)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
Lb4bc8f:;
eax=M32(esp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bca7;}
Lb4bc98:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4bca7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb4bca7:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4bcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4bcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bcc4;}
Lb4bcc2:;
ecx=M32(esi,0);
Lb4bcc4:;
SG(eax);CP(0xb4bcc9)g_esp=esp;eax=f_b3d410(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4bd10;}
Lb4bccd:;
esp-=4;M32(esp,0)=esi;
eax=(ebp+8);
ecx=0x3f39ca8u;
esp-=4;M32(esp,0)=eax;
CP(0xb4bcdc)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
{u32 a=eax,b=M32(0x3f39cacu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4bd10;}
Lb4bce6:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xb4bcee)g_esp=esp;eax=f_73d280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4bd10;}
Lb4bcf5:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto Lb4bd00;}
Lb4bcfe:;
ecx=M32(ecx,0);
Lb4bd00:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebp,12)=edx;
M32(ebp,8)=ecx;
ecx=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;SG(edx);return eax;
Lb4bd10:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_b4bd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4bd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e655du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bd4c;}
Lb4bd4a:;
ecx=M32(esi,0);
Lb4bd4c:;
SG(eax);CP(0xb4bd51)g_esp=esp;eax=f_b3d410(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4bdf9;}
Lb4bd59:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
edx=M32(ebp,12);
ecx=0xf000u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edx,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bd91;}
Lb4bd8f:;
edx=M32(edx,0);
Lb4bd91:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
CP(0xb4bd9a)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(edi+32);
esp-=4;M32(esp,0)=esi;
CP(0xb4bda6)g_esp=esp;eax=f_73d280(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4bdc0;}
Lb4bdad:;
{u32 a=M32(ebp-0x10u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=M32(ebp-0x24u,0);}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xb4bdc0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
Lb4bdc0:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bdf9;}
Lb4bdcf:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4bde9;}
Lb4bddc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4be0b;}
Lb4bde9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb4bdf6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb4bdf9:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lb4be0b:;
SG(ebx);SG(edi);CP(0xb4be10)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb4be10);
}
u32 f_b4be20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4be20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=edx;
ebx=M32(edx,16);
M32(esp,12)=ecx;
if((ca<cb)){goto Lb4be40;}
Lb4be3e:;
edi=M32(edx,0);
Lb4be40:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4be61;}
Lb4be4b:;

Lb4be50:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4be50;}
Lb4be61:;
ebx=M32(esp,12);
eax=(esp+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xb4be73)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4becd;}
Lb4be7a:;
ecx=M32(ebx,24);
eax=M32(ebx,12);
ecx=ecx&esi;
ecx=(eax+ecx*8);
eax=M32(ecx,0);
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4bea2;}
Lb4be8c:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4be9a;}
Lb4be90:;
eax=M32(ebx,4);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
goto Lb4beaa;
Lb4be9a:;
eax=M32(edx,4);
M32(ecx,4)=eax;
goto Lb4beaa;
Lb4bea2:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4beaa;}
Lb4bea6:;
eax=M32(edx,0);
M32(ecx,0)=eax;
Lb4beaa:;
ecx=M32(edx,0);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edx,4);
M32(eax,0)=ecx;
eax=M32(edx,4);
M32(ecx,4)=eax;
SG(edi);CP(0xb4bebf)g_esp=esp;eax=f_707950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Lb4becd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_b4bee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esp+8);
M32(esp,8)=esi;
esp-=4;M32(esp,0)=eax;
M32(esp,12)=0x376b0a4u;
M32(esp,16)=0x376b0a6u;
CP(0xb4bf0a)g_esp=esp;eax=f_89b410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4bf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
Lb4bf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0xb4bf2f)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x7=x7;return eax;
}
u32 f_b4bf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bf40:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfbaf8u;
esp-=4;M32(esp,0)=0x37ac5fcu;
SG(edi);CP(0xb4bf58)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4bf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bf60:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfbb08u;
esp-=4;M32(esp,0)=0x37ac6a8u;
SG(edi);CP(0xb4bf78)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4bf80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bf80:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfbb10u;
esp-=4;M32(esp,0)=0x37ac6c8u;
SG(edi);CP(0xb4bf98)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4bfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bfa0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cfbb6cu;
esp-=4;M32(esp,0)=0x37ac674u;
SG(edi);CP(0xb4bfb8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4bfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bfc0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cfbb7cu;
esp-=4;M32(esp,0)=0x37ac68cu;
SG(edi);CP(0xb4bfd8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4bfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4bfe0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfbb8cu;
esp-=4;M32(esp,0)=0x37ac728u;
SG(edi);CP(0xb4bff8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4c000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4c000:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfbb28u;
esp-=4;M32(esp,0)=0x37ac74cu;
SG(edi);CP(0xb4c018)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4c020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4c020:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cec448u;
esp-=4;M32(esp,0)=0x37ac6ecu;
SG(edi);CP(0xb4c038)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4c040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lb4c040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
M32(esi,0)=edx;
M32(esi,4)=eax;
SG(ebx);CP(0xb4c05c)g_esp=esp;eax=f_b809d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(esi,8)=eax;
M32(esi,12)=edx;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_b4c0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Lb4c0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
eax=M32(ebp,16);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 n=16,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=16,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=M32(esp,0);esp+=4;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4c0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4c0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M8(esi,32)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
M8(esi,33)=(u8)eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xb4c115)g_esp=esp;eax=f_73eb00(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4c120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lb4c120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
{u8 a=M8(0x41e7904u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto Lb4c43f;}
Lb4c136:;
esp-=4;M32(esp,0)=0x4360u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f39ce0u;
M8(0x41e7904u,0)=0x1u;
CP(0xb4c14e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(0x3f39d78u,0)=0xffffffffu;
eax=(ebp-0x23u);
M32(0x3f39d2cu,0)=0x0u;
M32(0x3f39d34u,0)=0x0u;
M32(0x3f39d30u,0)=0x42480000u;
esp-=4;M32(esp,0)=0x378d20cu;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
M32(0x3f39d38u,0)=0x42480000u;
M32(0x3f39d3cu,0)=0xff000000u;
M32(0x3f39d40u,0)=0xff000000u;
M8(0x3f39d44u,0)=0x0u;
M32(0x3f39cf4u,0)=0x64u;
M32(0x3f39cf8u,0)=0x64u;
M32(0x3f3d7f4u,0)=0xffffffffu;
M32(0x3f3d7f8u,0)=0x0u;
M32(0x3f3d7fcu,0)=0x0u;
SG(ebx);SG(edi);CP(0xb4c1ea)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esi=0x3f3dd23u;
edi=0;
x0=MV(eax,0);
MV(0x3f3dd00u,0)=x0;
x0=MV(eax,16);
MV(0x3f3dd10u,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,32));
M16(0x3f3dd20u,0)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,34));
M8(0x3f3dd22u,0)=(u8)eax;

Lb4c220:;
x0=v_d(M32(edi*4+0x29664b0u,0));
eax=(ebp-0x23u);
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac7d0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c245)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=(esi+35);
esp=esp+0x18u;
x0=MV(eax,0);
MV(esi-0x23u,0)=x0;
x0=MV(eax,16);
MV(esi-0x13u,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,32));
M16(esi-0x3u,0)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,34));
M8(esi-0x1u,0)=(u8)eax;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4c220;}
Lb4c26e:;
esp-=4;M32(esp,0)=0x37ac7b4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x23u);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c288)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esi=0x3f3dea4u;
ebx=0;
edi=0x19u;
x0=MV(eax,0);
MV(0x3f3de81u,0)=x0;
x0=MV(eax,16);
MV(0x3f3de91u,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,32));
M16(0x3f3dea1u,0)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,34));
M8(0x3f3dea3u,0)=(u8)eax;

Lb4c2c0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37ac7c0u;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x23u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c2d2)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x19u;
esi=(esi+35);
esp=esp+0x14u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=MV(eax,0);
MV(esi-0x23u,0)=x0;
x0=MV(eax,16);
MV(esi-0x13u,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,32));
M16(esi-0x3u,0)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,34));
M8(esi-0x1u,0)=(u8)eax;
{u32 a=edi,b=0x7du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4c2c0;}
Lb4c2fe:;
esp-=4;M32(esp,0)=0x37ac7f0u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x23u);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c318)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esi=0x3f3df53u;
ebx=0;
edi=0x19u;
x0=MV(eax,0);
MV(0x3f3df30u,0)=x0;
x0=MV(eax,16);
MV(0x3f3df40u,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,32));
M16(0x3f3df50u,0)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,34));
M8(0x3f3df52u,0)=(u8)eax;

Lb4c350:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x37ac7c0u;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x23u);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c362)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x19u;
esi=(esi+35);
esp=esp+0x14u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=MV(eax,0);
MV(esi-0x23u,0)=x0;
x0=MV(eax,16);
MV(esi-0x13u,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,32));
M16(esi-0x3u,0)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(eax,34));
M8(esi-0x1u,0)=(u8)eax;
{u32 a=edi,b=0x7du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4c350;}
Lb4c38e:;
esp-=4;M32(esp,0)=0x37ac7fcu;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x23u);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c3a8)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
x0=MV(eax,0);
esp-=4;M32(esp,0)=0x37ac7dcu;
esp-=4;M32(esp,0)=0x3768984u;
MV(0x3f3dfdfu,0)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(eax,16);
esp-=4;M32(esp,0)=0x3u;
MV(0x3f3dfefu,0)=x0;
ecx=M16(eax,32);
M16(0x3f3dfffu,0)=(u16)ecx;
eax=M8(eax,34);
M8(0x3f3e001u,0)=(u8)eax;
eax=(ebp-0x23u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4c3eb)g_esp=esp;eax=f_b4c0f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
x0=MV(eax,0);
MV(0x3f3e002u,0)=x0;
x0=MV(eax,16);
MV(0x3f3e012u,0)=x0;
ecx=M16(eax,32);
M16(0x3f3e022u,0)=(u16)ecx;
eax=M8(eax,34);
M8(0x3f3e024u,0)=(u8)eax;
M32(0x3f3e028u,0)=0x64u;
M32(0x3f3e02cu,0)=0x64u;
M32(0x3f3e030u,0)=0x64u;
M32(0x3f3e034u,0)=0x64u;
Lb4c43f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb4c450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,4612);
eax=M32(esi,4608);
M32(esi+ecx*4,0)=eax;
eax=(ebp+16);
{u32 t=(esi+4612);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,4608);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb4c483)g_esp=esp;eax=f_73eb00(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(esi+4608),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4c4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
Lb4c4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
M32(ebp-0x4u,0)=edi;
ecx=0x80u;
esi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x4u,0);
eax=(ebx+512);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(edi+512);
esp-=4;M32(esp,0)=eax;
CP(0xb4c4d7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ebx;
esp=esp+0xcu;
edx=0;
eax=edi;
ecx=ecx-edi;
M32(ebp-0x4u,0)=ecx;
Lb4c4e5:;
{u32 a=edx,b=M32(ebx,4612);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4c508;}
Lb4c4ed:;
esi=M32(ecx+eax,0);
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4c508;}
Lb4c4f5:;
ecx=(ebx+4608);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4c505;}
Lb4c4ff:;
ecx=edi;
ecx=ecx-ebx;
{u32 t=(eax),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
Lb4c505:;
ecx=M32(ebp-0x4u,0);
Lb4c508:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4c4e5;}
Lb4c514:;
eax=M32(ebx,4612);
M32(edi,4612)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4c530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lb4c530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4c556;}
Lb4c545:;
eax=(ebx*4);
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x4u,0);
eax=esp;
Lb4c556:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;zf=((i32)r==0);}
edi=0x0u;
if(zf){goto Lb4c5b8;}
Lb4c55f:;
edx=ecx;
esi=(eax+4);
edx=edx-eax;
M32(ebp,20)=edx;

Lb4c570:;
eax=M32(ecx+edi*8,0);
edx=(eax+1);
Lb4c576:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4c576;}
Lb4c57d:;
ecx=M32(ebp,20);
eax=eax-edx;
M32(esi-0x4u,0)=eax;
edx=M32(ecx+esi,0);
ecx=(edx+1);
M32(ebp-0x8u,0)=ecx;

Lb4c590:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4c590;}
Lb4c597:;
edx=edx-M32(ebp-0x8u,0);
ecx=M32(ebp,12);
eax=eax+edx;
M32(esi,0)=edx;
ecx=M32(ecx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x8u;
M32(eax,0)=ecx;
ecx=M32(ebp-0x4u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4c570;}
Lb4c5b8:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
eax=M32(ecx,0);
eax=(eax+eax*2);
eax=(eax*2+14);
M32(ecx,0)=eax;
if((fa==fb)){goto Lb4c5d4;}
Lb4c5cf:;
eax=eax+0x6u;
M32(ecx,0)=eax;
Lb4c5d4:;
eax=M32(ebp,16);
ecx=(ebx*8+2);
ecx=ecx+ebx;
M32(eax,0)=ecx;
esp=(ebp-0x14u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4c5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4c5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=edx;
M32(ebp-0x4u,0)=edx;
ebx=ecx;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
eax=(edi*4);
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp,8);
eax=esp;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
edx=edi;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0xb4c638)g_esp=esp;eax=f_b4c530(ecx,edx);esp+=4;
ecx=M32(0x3f39cf4u,0);
esp=esp+0x10u;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp,12)=edi;
edi=M32(ebp-0x8u,0);
M32(ebp-0x10u,0)=edi;
eax=(edi+ebx);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4c657;}
Lb4c653:;
ebx=ecx;
ebx=ebx-edi;
Lb4c657:;
ecx=M32(ebp-0xcu,0);
edx=M32(0x3f39cf8u,0);
eax=(ecx+esi);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4c66e;}
Lb4c667:;
esi=edx;
esi=esi-ecx;
M32(ebp-0x4u,0)=esi;
Lb4c66e:;
eax=M32(ebp,16);
esi=esi+ecx;
ecx=M32(0x41b5124u,0);
eax=eax|0xff000000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
edi=edi+ebx;
eax=(esi+1);
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x1u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0xb4c698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0xff000000u;
esp-=4;M32(esp,0)=0xff000000u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,8);CP(0xb4c6b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4c6c7;}
Lb4c6bb:;
eax=M32(ebp-0x8u,0);
ebx=ebx+0x6u;
eax=eax-0x6u;
M32(ebp-0x10u,0)=eax;
Lb4c6c7:;
eax=0;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4c7a1;}
Lb4c6d5:;
ecx=M32(ebp-0x14u,0);
edi=(esi+1);
esi=(ecx+4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);
M32(ebp,16)=esi;
{u32 t=(ebp+16),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}

Lb4c6f0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4c719;}
Lb4c6f4:;
eax=M32(edx+eax*4,0);
ecx=M32(0x41b5124u,0);
eax=eax|0xff000000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
eax=(edi-0x1u);
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x5u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0xb4c716)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x8u,0);
Lb4c719:;
esi=M32(esi+eax*8,0);
eax=esi;
edx=(eax+1);
Lb4c721:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4c721;}
Lb4c728:;
ecx=M32(0x41b5124u,0);
eax=eax-edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
eax=(ebx+1);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0xb4c742)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
eax=M32(ebp,16);
edx=M32(eax+edx,0);
ecx=(edx+1);

Lb4c750:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4c750;}
Lb4c757:;
eax=M32(ebp-0x4u,0);
edx=edx-ecx;
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,16);
esi=M32(ecx,0);
{u32 t=M32(edx+eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
eax=eax+eax;
edx=edx-eax;
edx=edx+ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,4);CP(0xb4c784)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x8u,0);
edi=edi+0x9u;
{u32 t=(ebp-0x4u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp,20);
esi=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4c6f0;}
Lb4c7a1:;
esp=(ebp-0x20u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4c7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4c7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x3f39da4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3f39da0u,0);
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ca0a;}
Lb4c7d3:;
{u32 a=M32(0x3f39da8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ca0a;}
Lb4c7e0:;
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb4c7f0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb4c800)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=0;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4c853;}
Lb4c809:;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=esi;
Lb4c815:;
edi=M32(0x3f39da8u,0);
Lb4c81b:;
eax=0;
M32(ebp-0x8u,0)=eax;
Lb4c820:;
ebx=M32(ebp+eax*8-0x18u,0);
ecx=M32(ebp+eax*8-0x1cu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4c91f;}
Lb4c830:;
eax=M32(edi,0);
ebx=ebx-ecx;
edi=(eax+ecx*8);
Lb4c837:;
eax=M32(edi,4);
edx=eax;
{u32 n=29;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 b=0x0u,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Lb4c8aa;}
Lb4c846:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4c870;}
Lb4c84b:;
ecx=0;
{u32 a=esi;u32 r=a+1;esi=r;}
goto Lb4c910;
Lb4c853:;
if((fa==fb)){goto Lb4c815;}
Lb4c855:;
M32(ebp-0x1cu,0)=edi;
edi=M32(0x3f39da8u,0);
ecx=edi;
CP(0xb4c865)g_esp=esp;eax=f_b7fcd0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=ebx;
goto Lb4c81b;
Lb4c870:;
ecx=0;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4c910;}
Lb4c87b:;
edx=M32(edi,0);
ecx=(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffu;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lb4c89a;}
Lb4c890:;
{u32 t=(ebp+eax-0x60u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp+eax-0x5cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
goto Lb4c910;
Lb4c89a:;
{u32 t=(ebp+eax-0xa0u);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp+eax-0x9cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
goto Lb4c910;
Lb4c8aa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4c8b1;}
Lb4c8ae:;
{u32 a=esi;u32 r=a-1;esi=r;}
goto Lb4c910;
Lb4c8b1:;
x0=MV(ebp-0x60u,0);
x1=MV(ebp-0xa0u,0);
x2=(V){0,0,0,0};
x1=S_paddq(x1,x0);
x0=MV(ebp-0x90u,0);
MV(ebp-0x60u,0)=x1;
x1=MV(ebp-0x50u,0);
MV(ebp-0xa0u,0)=x2;
x1=S_paddq(x1,x0);
x0=MV(ebp-0x80u,0);
MV(ebp-0x50u,0)=x1;
x1=MV(ebp-0x40u,0);
MV(ebp-0x90u,0)=x2;
x1=S_paddq(x1,x0);
x0=MV(ebp-0x70u,0);
MV(ebp-0x40u,0)=x1;
x1=MV(ebp-0x30u,0);
MV(ebp-0x80u,0)=x2;
x1=S_paddq(x1,x0);
MV(ebp-0x30u,0)=x1;
MV(ebp-0x70u,0)=x2;
Lb4c910:;
edi=edi+0x8u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4c837;}
Lb4c91c:;
eax=M32(ebp-0x8u,0);
Lb4c91f:;
edi=M32(0x3f39da8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4c820;}
Lb4c932:;
ecx=(ecx&0xffffff00u)|(u8)(0);
edi=0x3fa2848u;
M8(ebp-0x1u,0)=(u8)ecx;
esi=0;

Lb4c940:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4c9f5;}
Lb4c949:;
eax=M32(ebp+esi-0xa0u,0);
M32(ebp-0x8u,0)=eax;
{u32 b=M32(ebp+esi-0x9cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4c96a;}
Lb4c95c:;
eax=M32(ebp+esi-0x60u,0);
{u32 b=M32(ebp+esi-0x5cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb4c9f5;}
Lb4c96a:;
ebx=M32(ebp-0xcu,0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4c99b;}
Lb4c971:;
eax=M32(ebx,4612);
M8(ebp-0x1u,0)=0x1u;
M32(ebx+eax*4,0)=0x3766da3u;
{u32 t=(ebx+4612);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebx,4612);
M32(ebx+eax*4,0)=0x3766da3u;
{u32 t=(ebx+4612);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lb4c99b:;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ac7e8u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xb4c9a8)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 t=M32(ebp+esi-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ac780u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xb4c9c0)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37ac788u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xb4c9cd)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x1cu;
{u32 b=M32(ebp+esi-0x60u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp+esi-0x5cu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp+esi-0x9cu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37ac780u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xb4c9ef)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
esp=esp+0x10u;
Lb4c9f5:;
edi=edi+0xa030u;
esi=esi+0x8u;
{u32 a=edi,b=0x3ff29c8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4c940;}
Lb4ca0a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4ca30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Lb4ca30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=0x1268u;
esp=esp-0x1268u;
eax=M32(0x3f60440u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x60u,0)=ecx;
ecx=0x1u;
M32(ebp-0x5cu,0)=edx;
edx=ecx;
if(!((i32)fr==0)){edx=eax;}
esp-=4;M32(esp,0)=esi;
esi=M16(ebx,8);
eax=esi;
M32(ebp-0xcu,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=M32(eax+0x3f8c0a8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=M8(esi+0x3f79ca0u,0);
M32(ebp-0x10u,0)=eax;
eax=eax*0x5cu;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(eax+0x3f60bb8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4cab4;}
Lb4ca9c:;
eax=M32(0x40bf2f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4caae;}
Lb4caa5:;
ecx=0x3b9aca00u;
edx=0;
goto Lb4cadd;
Lb4caae:;
{u32 t=eax;CP(0xb4cab0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
goto Lb4cadd;
Lb4cab4:;
ecx=M32(0x41e7918u,0);
eax=ecx;
edx=M32(0x41e791cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4cadd;}
Lb4cac6:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb4cadd:;
CP(0xb4cae2)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(esi+0x3f860a4u,0);
x1=S_divss(x1,x0);
ecx=M32(esi+0x3f860a0u,0);
M32(ebp-0x4u,0)=x1[0];
CP(0xb4cb0b)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edi=M32(esi+0x3f8c0a0u,0);
esi=M32(esi+0x3f8c0a4u,0);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=x0[0];
CP(0xb4cb31)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4cb38)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x40u,0)=x0[0];
CP(0xb4cb52)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4cb59)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edi=M16(ebx,8);
x0=S_cvtsd2ss(x0,x0);
edx=M32(edi*8+0x3f900a4u,0);
ecx=M32(edi*8+0x3f900a0u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x4cu,0)=x0[0];
CP(0xb4cb7e)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(edi*8+0x3f920a4u,0);
ecx=M32(edi*8+0x3f920a0u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x44u,0)=x0[0];
CP(0xb4cb9f)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(edi*8+0x3f8a0a4u,0);
ecx=M32(edi*8+0x3f8a0a0u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x48u,0)=x0[0];
CP(0xb4cbc0)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
esi=M32(ebp-0xcu,0);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi*8+0x3f940a4u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
{u32 t=M32(edi*8+0x3f940a0u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x50u,0)=x0[0];
CP(0xb4cbe7)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4cbee)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(edi*8+0x3f960a4u,0);
ecx=M32(edi*8+0x3f960a0u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0xcu,0)=x0[0];
CP(0xb4cc0f)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(ebp-0x10u,0);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax*8+0x3f98524u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
{u32 t=M32(eax*8+0x3f98520u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x54u,0)=x0[0];
CP(0xb4cc36)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4cc3d)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x2cu,0)=x0[0];
eax=M32(ebp-0x10u,0);
edx=M32(eax*8+0x3f986a4u,0);
ecx=M32(eax*8+0x3f986a0u,0);
CP(0xb4cc61)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(ebp-0x10u,0);
x0=S_cvtsd2ss(x0,x0);
edx=M32(eax*8+0x3f980a4u,0);
ecx=M32(eax*8+0x3f980a0u,0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x34u,0)=x0[0];
CP(0xb4cc85)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=(ebp-0x1068u);
M32(ebp-0x1268u,0)=0x37ac7a4u;
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x18u,0);
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x64u,0)=0x1u;
eax=(eax+0x3f60b60u);
M32(ebp-0x18u,0)=eax;
eax=(edi+edi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x58u,0)=eax;
eax=(eax+0x3f61cb0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1268u);
M32(ebp-0x10u,0)=x0[0];
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4ccda)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,12);
esp=esp+0xcu;
edx=M32(ebx,16);
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(ebp-0x64u,0);
if(((i32)fr==0)){goto Lb4cd4f;}
Lb4ccec:;
M32(ebp+eax*4-0x1268u,0)=0x37ac7acu;
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0xb4ccff)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
eax=(ebp-0x1268u);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cd25)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
esp=esp+0x10u;
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
Lb4cd4f:;
x0=v_d(M32(ebp-0x3cu,0));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac798u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cd7e)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x40u,0));
esp=esp+0x8u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac86cu;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cdb0)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x44u,0));
esp=esp+0x8u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac878u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cde2)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x48u,0));
esp=esp+0x8u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac854u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4ce14)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
esp=esp+0x8u;
x0=v_d(M32(ebp-0x4cu,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
M64(esp,0)=v_lo64(x0);
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
esp-=4;M32(esp,0)=0x37ac790u;
M32(ebp+eax*4-0x1268u,0)=0x37ac85cu;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4ce6a)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
esp=esp+0x8u;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp+eax*4-0x1268u,0)=0x37ac8acu;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ebp-0x1268u);
x1=S_divsd(x1,x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=0x37ac8b8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cec3)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
esp=esp+0x8u;
x0=v_d(M32(ebp-0x50u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
M64(esp,0)=v_lo64(x0);
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
esp-=4;M32(esp,0)=0x37ac790u;
M32(ebp+eax*4-0x1268u,0)=0x37ac880u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cf19)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0xcu,0));
esp=esp+0x8u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac898u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cf4b)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x54u,0));
esp=esp+0x8u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac824u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac790u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cf7d)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3768984u;
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
M32(ebp+eax*4-0x1268u,0)=0x37ac834u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cfc6)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x10u,0));
esp=esp+0x14u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac798u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac80cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4cff8)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x2cu,0));
esp=esp+0x8u;
eax=M32(ebp-0x64u,0);
x0=S_cvtps2pd(x0,x0);
M32(ebp+eax*4-0x1268u,0)=0x37ac814u;
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac80cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4d02a)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
M32(ebp+eax*4-0x1268u,0)=0x37ac848u;
x0=v_d(M32(ebp-0x34u,0));
eax=(ebp-0x1268u);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=esp+0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac80cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4d05c)g_esp=esp;eax=f_b4c450(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ecx=(ebp-0x1268u);
CP(0xb4d06a)g_esp=esp;eax=f_b4c7b0(ecx,edx);esp+=4;
eax=M32(0x3f39da0u,0);
edi=M32(0x3f39da4u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d1e4;}
Lb4d07d:;
esi=M32(0x3f39da8u,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4d1e4;}
Lb4d08e:;
M8(ebp-0x5u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4d0ac;}
Lb4d09d:;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
goto Lb4d0be;
Lb4d0ac:;
if((fa==fb)){goto Lb4d0c5;}
Lb4d0ae:;
ecx=esi;
M32(ebp-0x28u,0)=eax;
CP(0xb4d0b8)g_esp=esp;eax=f_b7fcd0(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=edi;
Lb4d0be:;
M32(ebp-0x20u,0)=0x0u;
Lb4d0c5:;
ecx=M32(ebp-0x64u,0);
eax=0;
M32(ebp-0xcu,0)=eax;

Lb4d0d0:;
edx=M32(ebp+eax*8-0x28u,0);
{u32 a=edx,b=M32(ebp+eax*8-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4d1d5;}
Lb4d0de:;

Lb4d0e0:;
eax=M32(esi,0);
esi=M32(eax+edx*8,0);
edi=M32(eax+edx*8,4);
eax=edi;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4d1c4;}
Lb4d0f7:;
switch(eax){case 0:goto Lb4d1b1;case 1:goto Lb4d1c1;case 2:goto Lb4d1c4;case 3:goto Lb4d0fe;case 4:goto Lb4d1c4;case 5:goto Lb4d0fe;default:BADJMP(0xb4d0f7,eax);}
Lb4d0fe:;
{u32 a=M32(ebp-0x4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4d1c4;}
Lb4d108:;
edi=(u16)edi;
M32(ebp-0x34u,0)=edi;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d14d;}
Lb4d113:;
edi=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0x30u,0)=v_lo64(x0);
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x34u,0),a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);}
M32(ebp-0x34u,0)=eax;
if(!zf){goto Lb4d148;}
Lb4d136:;
{u32 a=ecx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4d148;}
Lb4d13e:;
esi=esi&0x7fffffu;
esi=esi+edi;
goto Lb4d14a;
Lb4d148:;
esi=0;
Lb4d14a:;
ecx=M32(ebp-0x64u,0);
Lb4d14d:;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4d17b;}
Lb4d153:;
M32(ebp+ecx*4-0x1268u,0)=0x3766da3u;
eax=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x5u,0)=0x1u;
M32(ebp-0x64u,0)=eax;
M32(ebp+eax*4-0x1268u,0)=0x3766da3u;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x64u,0)=ecx;
Lb4d17b:;
eax=(ecx+2);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4d1c4;}
Lb4d185:;
M32(ebp+ecx*4-0x1268u,0)=0x37ac774u;
eax=0x37ac77cu;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x64u,0)=ecx;
if(!((i32)fr==0)){eax=esi;}
M32(ebp+ecx*4-0x1268u,0)=eax;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x64u,0)=ecx;
goto Lb4d1c4;
Lb4d1b1:;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi-0x1u);
if(((i32)fr==0)){eax=esi;}
M32(ebp-0x4u,0)=eax;
goto Lb4d1c4;
Lb4d1c1:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lb4d1c4:;
eax=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(ebp+eax*8-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4d0e0;}
Lb4d1d5:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4d0d0;}
Lb4d1e2:;
goto Lb4d1e7;
Lb4d1e4:;
ecx=M32(ebp-0x64u,0);
Lb4d1e7:;
edi=M32(ebp-0x58u,0);
eax=(ebp-0x1268u);
edx=M32(ebp-0x5cu,0);
esp-=4;M32(esp,0)=0x0u;
edx=edx+0x14u;
{u32 t=M32(edi+0x3f61cf4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=eax;
CP(0xb4d208)g_esp=esp;eax=f_b4c5f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3f39d6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d250;}
Lb4d214:;
eax=M32(0x3f3d3ecu,0);
ecx=0x3u;
eax=eax+0x2u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0xb4d222);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi+0x3f61cf4u,0);
esi=edx;
edx=(ebp-0x1268u);
ecx=esi*0x1208u;
M32(esi*4+0x3f3d3e0u,0)=eax;
ecx=ecx+0x3f39dc8u;
CP(0xb4d24a)g_esp=esp;eax=f_b4c4a0(ecx,edx);esp+=4;edx=RG(edx);
M32(0x3f3d3ecu,0)=esi;
Lb4d250:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4d280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4d280:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(0x3f39db8u,0);
esp=esp-0x8u;
{u32 b=M32(0x3f39dbcu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){goto Lb4d366;}
Lb4d2ac:;
eax=M32(0x3f39dc0u,0);
{u32 b=M32(0x3f39dc4u,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb4d366;}
Lb4d2bd:;
esi=M32(0x41e7918u,0);
eax=esi;
edi=M32(0x41e791cu,0);
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4d2e6;}
Lb4d2cf:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edi=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb4d2e6:;
eax=M32(0x40bf2f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4d2f8;}
Lb4d2ef:;
eax=0x3b9aca00u;
edx=0;
goto Lb4d2fa;
Lb4d2f8:;
{u32 t=eax;CP(0xb4d2fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4d2fa:;
ecx=eax;
CP(0xb4d301)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=edi;
M64(ebp-0x8u,0)=v_lo64(x0);
ecx=esi;
CP(0xb4d30f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x8u,0));
x1=S_divsd(x1,x0);
ecx=M32(ebx,8);
{u32 b=M32(0x3f39db8u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(0x3f39dbcu,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
M64(ebp-0x8u,0)=v_lo64(x1);
CP(0xb4d334)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x8u,0));
edx=M32(0x3f39dc4u,0);
ecx=M32(0x3f39dc0u,0);
x1=S_mulsd(x1,x0);
M64(ebp-0x8u,0)=v_lo64(x1);
CP(0xb4d353)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_addsd(x0,v_q(M64(ebp-0x8u,0)));
g_x0=x0;CP(0xb4d35d)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lb4d366:;
eax=M32(ebx,16);
edx=M32(ebx,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b4d380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb4d380:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(0x3fea1f8u,0)*0x238u;
esp-=4;M32(esp,0)=esi;
edx=M32(eax+0x3fea210u,0);
esi=M32(eax+0x3fea214u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_b4d3f0(ecx,edx);esp+=4;edx=RG(edx);return eax;}
Lb4d3bb:;
{u32 t=M32(eax+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0xb4d3ce)g_esp=esp;eax=f_b4d280(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x40bf2f0u,0);
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4d3ea;}
Lb4d3e1:;
ecx=0x3b9aca00u;
edx=0;
goto Lb4d419;
Lb4d3ea:;
{u32 t=ecx;CP(0xb4d3ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
goto Lb4d419;
Lb4d419:;
CP(0xb4d41e)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
esi=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=x1[0];
CP(0xb4d445)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4d44f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
M32(0x3f39d34u,0)=x0[0];
CP(0xb4d46f)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4d479)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_maxss(x0,v_d(M32(0x398f8a4u,0)));
M32(0x3f39d38u,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4d3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
Lb4d3f0:;
ecx=M32(0x41e7918u,0);
eax=ecx;
edx=M32(0x41e791cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4d419;}
Lb4d402:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb4d419:;
CP(0xb4d41e)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
esi=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=x1[0];
CP(0xb4d445)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4d44f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
M32(0x3f39d34u,0)=x0[0];
CP(0xb4d46f)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4d479)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
esi=M32(esp,0);esp+=4;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_maxss(x0,v_d(M32(0x398f8a4u,0)));
M32(0x3f39d38u,0)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_b4d4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lb4d4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ebx|0xffffffffu;
M32(ebp-0x28u,0)=ecx;
ecx=M32(0x41e7918u,0);
esi=esi|ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=ebx;
edx=M32(0x41e791cu,0);
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x3cu,0)=edi;
if(!((i32)fr==0)){goto Lb4d4e2;}
Lb4d4cb:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb4d4e2:;
CP(0xb4d4e7)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(0x3f39cf4u,0);
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp,12);
M32(ebp-0x20u,0)=0xffffffffu;
x1=S_divss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=x1[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(0x3f39d48u,0);
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3f39d30u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(0x3f39d4cu,0);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,8);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x30u,0)=x0[0];
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d810;}
Lb4d57f:;

Lb4d580:;
eax=(eax+eax*2);
x0=MV(eax*8+0x4031278u,0);
MV(ebp-0x54u,0)=x0;
x0=v_q(M64(eax*8+0x4031288u,0));
eax=ebx;
eax=eax&esi;
M64(ebp-0x44u,0)=v_lo64(x0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4d5c7;}
Lb4d5a6:;
{u32 a=M32(ebp-0x50u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4d806;}
Lb4d5af:;
ebx=M32(ebp-0x44u,0);
esi=M32(ebp-0x40u,0);
eax=M32(ebp-0x54u,0);
{u32 n=8,b=esi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
M32(ebp-0x1cu,0)=eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto Lb4d806;
Lb4d5c7:;
{u32 a=M32(ebp-0x54u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4d806;}
Lb4d5d0:;
eax=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 n=8,b=edi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x34u,0)=edi;
CP(0xb4d5f0)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4d5fa)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=x0[0];
CP(0xb4d617)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4d621)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp,8));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lb4d7fb;}
Lb4d638:;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
eax=M32(ebp-0x28u,0);
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x10u;
M32(ebp,8)=x1[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ebp-0x44u,0);
M32(ebp-0x38u,0)=eax;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
x0=S_addss(x0,v_d(M32(0x3990998u,0)));
M32(ebp-0xcu,0)=x0[0];
CP(0xb4d68c)g_esp=esp;eax=f_26d8800(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x3=v_d(M32(ebp,8));
x0=v_d(M32(ebp-0x2cu,0));
x1=x3;
x2=v_d(M32(ebp-0x8u,0));
x1=S_subss(x1,x0);
edi=M32(eax*4+0x29664f8u,0);
x0=S_subss(x0,x2);
x1=S_maxss(x1,x0);
x0=v_d(M32(0x398fc00u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lb4d736;}
Lb4d6be:;
x1=v_d(M32(ebp-0x30u,0));
{double a=v_f(x1),b=MF(ebp-0x10u,0);da=a;db=b;}
if((!(da>=db))){goto Lb4d736;}
Lb4d6c9:;
x0=v_d(M32(ebp-0xcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lb4d736;}
Lb4d6d3:;
{double a=v_f(x1),b=MF(0x3990b80u,0);da=a;db=b;}
if((!(da>db))){goto Lb4d736;}
Lb4d6dc:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x18u,0);
edi=M32(0x3f39dacu,0);
M32(0x3f39d8cu,0)=eax;
M32(0x403125cu,0)=eax;
eax=M32(ebp-0x54u,0);
M32(0x4031260u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(0x4031264u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(0x4031268u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x44u,0));
M32(0x3f39d80u,0)=ebx;
M32(0x3f39d84u,0)=esi;
M32(0x3f39d88u,0)=ecx;
M32(0x4031250u,0)=ebx;
M32(0x4031254u,0)=esi;
M32(0x4031258u,0)=ecx;
M8(0x403126du,0)=(u8)eax;
Lb4d736:;
eax=M8(0x403126cu,0);
x0=x2;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_subss(x0,x3);
if((fa==fb)){edi=M32(0x3f39db0u,0);}
g_x0=x0;CP(0xb4d753)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4d779;}
Lb4d757:;
eax=S_tt(MF(ebp-0xcu,0));
edi=edi|M32(0x3f39d40u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp-0x8u,0));
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp-0x10u,0));
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,8));
esp-=4;M32(esp,0)=eax;
goto Lb4d7f0;
Lb4d779:;
x0=v_d(M32(ebp-0x8u,0));
esp=esp-0x8u;
x0=S_addss(x0,v_d(M32(ebp,8)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
MD(esp,0)=ST(0);fp_pop();
CP(0xb4d7a6)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp,8)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp,8));
esp=esp+0x8u;
MF(ebp,8)=(float)ST(0);fp_pop();
esi=S_tt(MF(ebp,8));
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d7fb;}
Lb4d7bc:;
x0=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
edi=edi|M32(0x3f39d40u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=esi;
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x10u,0));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
Lb4d7f0:;
ecx=M32(0x41b5124u,0);
edx=M32(ecx,0);
{u32 t=M32(edx,8);CP(0xb4d7fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lb4d7fb:;
edi=M32(ebp-0x3cu,0);
ebx=ebx|0xffffffffu;
ecx=M32(ebp,12);
esi=esi|ebx;
Lb4d806:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4d580;}
Lb4d810:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4d820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4d820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ebp-0xcu,0)=edx;
edx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb4d856;}
Lb4d834:;
eax=M32(edx*4+0x3fe9ff4u,0);
esi=M32(eax,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edi=M32(eax,4);
ecx=M32(0x3fea1f8u,0);
M8(ebp-0x1u,0)=(!((i32)fr==0)?1:0);
eax=ecx;
esi=0;
M32(ebp-0x10u,0)=eax;
goto Lb4d873;
Lb4d856:;
ecx=M32(0x3fea1f8u,0);
edi=0;
eax=ecx;
M8(ebp-0x1u,0)=0x0u;
M32(ebp-0x10u,0)=eax;
esi=0;
goto Lb4d873;
Lb4d870:;
eax=M32(ebp-0x10u,0);
Lb4d873:;
ecx=ecx-esi;
ecx=ecx&0x1ffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb4d8b7;}
Lb4d87f:;
eax=eax*0x8eu;
eax=eax+edx;
edx=M32(eax*4+0x3fea224u,0);
eax=ecx*0x8eu;
eax=eax+M32(ebp-0x8u,0);
eax=M32(eax*4+0x3fea224u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4d8ac;}
Lb4d8a2:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4d8b4;}
Lb4d8a6:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4d8ff;}
Lb4d8aa:;
goto Lb4d8b4;
Lb4d8ac:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4d8ff;}
Lb4d8b0:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4d8ff;}
Lb4d8b4:;
edx=M32(ebp-0x8u,0);
Lb4d8b7:;
eax=ecx*0x238u;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
if((fa==fb)){goto Lb4d8d4;}
Lb4d8c6:;
ecx=M32(eax+0x3fea218u,0);
eax=M32(eax+0x3fea21cu,0);
goto Lb4d8e0;
Lb4d8d4:;
ecx=M32(eax+0x3fea210u,0);
eax=M32(eax+0x3fea214u,0);
Lb4d8e0:;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4d8ff;}
Lb4d8e5:;
if(((i32)fa>(i32)fb)){goto Lb4d8ec;}
Lb4d8e7:;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4d8ff;}
Lb4d8ec:;
ecx=M32(0x3fea1f8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x1fdu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4d870;}
Lb4d8ff:;
esi=M32(ebp-0x10u,0);
ecx=esi;
{u32 a=esi,b=M32(0x3fea1f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d950;}
Lb4d90c:;
edi=M32(ebp,16);

Lb4d910:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx&0x1ffu;
eax=ecx*0x238u;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4d931;}
Lb4d923:;
edx=M32(eax+0x3fea218u,0);
eax=M32(eax+0x3fea21cu,0);
goto Lb4d93d;
Lb4d931:;
edx=M32(eax+0x3fea210u,0);
eax=M32(eax+0x3fea214u,0);
Lb4d93d:;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lb4d950;}
Lb4d942:;
if(((i32)fa<(i32)fb)){goto Lb4d948;}
Lb4d944:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4d950;}
Lb4d948:;
{u32 a=ecx,b=M32(0x3fea1f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4d910;}
Lb4d950:;
eax=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=M32(ebp,24);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4d960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lb4d960:;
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
esp-=4;M32(esp,0)=0x271eb90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc80u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x5cu,0)=edx;
edi=ecx;
eax=0x3bu;
M32(0x3f39da4u,0)=0x0u;
eax=eax-M32(0x3f39d1cu,0);
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=eax;
eax=M32(0x3fea1f8u,0)*0x238u;
M64(0x3f39d80u,0)=v_lo64(x0);
M64(0x3f39d88u,0)=v_lo64(x0);
M64(0x3f39d90u,0)=v_lo64(x0);
M64(0x3f39d98u,0)=v_lo64(x0);
M32(0x3f39da0u,0)=0x0u;
M32(0x3f39da8u,0)=0x0u;
ecx=M32(eax+0x3fea210u,0);
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax+0x3fea214u,0);
M32(ebp-0x90u,0)=ecx;
ecx=M32(eax+0x3fea218u,0);
eax=M32(eax+0x3fea21cu,0);
M32(ebp-0x98u,0)=eax;
eax=M32(0x41e7918u,0);
{u32 b=M32(0x41e791cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0xacu,0)=ecx;
if(!((i32)fr==0)){goto Lb4da37;}
Lb4da2c:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
Lb4da37:;
{u32 a=M32(0x40bf2f0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(0x41e7918u,0);
ecx=M32(0x41e791cu,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto Lb4da5f;}
Lb4da51:;
esi=0x3b9aca00u;
M32(ebp-0x4cu,0)=0x0u;
goto Lb4da70;
Lb4da5f:;
{u32 t=M32(0x40bf2f0u,0);CP(0xb4da65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
esi=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x4cu,0)=edx;
Lb4da70:;
edx=ecx;
ecx=eax;
CP(0xb4da79)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
ecx=esi;
x0=S_cvtsd2ss(x0,x0);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x84u,0)=x1[0];
x1=S_divss(x1,x0);
M32(ebp-0xa4u,0)=x1[0];
CP(0xb4daa3)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp-0x84u,0));
x0=S_cvtsd2ss(x0,x0);
esi=M32(ebp-0x50u,0);
x1=S_divss(x1,x0);
M32(ebp-0x4cu,0)=x1[0];
if((fa!=fb)){goto Lb4db25;}
Lb4dac4:;
eax=M32(ebp-0x90u,0);
{u32 a=M32(0x3f39dbcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lb4db25;}
Lb4dad2:;
if(((i32)fa<(i32)fb)){goto Lb4dadc;}
Lb4dad4:;
{u32 a=M32(0x3f39db8u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4db25;}
Lb4dadc:;
eax=M32(0x40bf2f4u,0);
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
M64(ebp-0x78u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4db25;}
Lb4daf2:;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0xb4dafc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4db25;}
Lb4db03:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(0x3f39db8u,0)=eax;
eax=M32(ebp-0x78u,0);
M32(0x3f39dbcu,0)=ecx;
ecx=M32(ebp-0x74u,0);
M32(0x3f39dc0u,0)=eax;
M32(0x3f39dc4u,0)=ecx;
Lb4db25:;
x0=v_d(M32(0x3f39d2cu,0));
eax=M32(0x41e7918u,0);
{u32 b=M32(0x41e791cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(0x3f39d30u,0));
M32(ebp-0x68u,0)=x0[0];
if(!((i32)fr==0)){goto Lb4db57;}
Lb4db4c:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
Lb4db57:;
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
M32(ebp-0x94u,0)=x0[0];
CP(0xb4db7d)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x94u,0)));
g_x0=x0;CP(0xb4db8e)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(0x40bf2f0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=edx;
if((fa!=fb)){goto Lb4dba6;}
Lb4db9d:;
eax=0x3b9aca00u;
edx=0;
goto Lb4dbac;
Lb4dba6:;
{u32 t=M32(0x40bf2f0u,0);CP(0xb4dbac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4dbac:;
ecx=eax;
CP(0xb4dbb3)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x94u,0)));
g_x0=x0;CP(0xb4dbc4)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x58u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x54u,0);
M32(ebp-0xbcu,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x90u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(ebp-0xacu,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0xa8u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x98u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0xb4dbf3)g_esp=esp;eax=f_b4d280(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(0x41e7918u,0);
esp=esp+0x10u;
M32(ebp-0x90u,0)=edx;
ecx=esi;
edx=M32(0x41e791cu,0);
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp-0x94u,0)=eax;
if(!((i32)fr==0)){goto Lb4dc2b;}
Lb4dc14:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb4dc2b:;
x0=v_d(M32(ebp-0x68u,0));
ecx=esi;
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
M32(ebp-0x30u,0)=x0[0];
CP(0xb4dc44)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
g_x0=x0;CP(0xb4dc52)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xbcu,0);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(0x40bf2f0u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xa8u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x100u,0)=eax;
M32(ebp-0x104u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4dc7f;}
Lb4dc76:;
eax=0x3b9aca00u;
edx=0;
goto Lb4dc81;
Lb4dc7f:;
{u32 t=ecx;CP(0xb4dc81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4dc81:;
ecx=eax;
CP(0xb4dc88)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
g_x0=x0;CP(0xb4dc96)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=M32(ebp-0x94u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x14cu,0)=eax;
eax=(ebp-0x60u);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x90u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx|0xffffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x104u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x138u,0)=edx;
edx=(ebp-0x14u);
{u32 t=M32(ebp-0x100u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb4dcd0)g_esp=esp;eax=f_b4d820(ecx,edx);esp+=4;
edx=M32(ebp-0x54u,0);
esp=esp+0x14u;
ecx=M32(ebp-0x58u,0);
CP(0xb4dcde)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x68u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0xa4u,0)));
M32(ebp-0x54u,0)=x0[0];
x0=S_addss(x0,x1);
M32(ebp-0x58u,0)=x0[0];
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,x1);
M32(ebp-0x80u,0)=x0[0];
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ddb2;}
Lb4dd2d:;

Lb4dd30:;
eax=eax*0x238u;
{u32 t=M32(eax+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xb4dd4e)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4dd58)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
esi=M32(0x3f39d40u,0);
ecx=M32(0x41b5124u,0);
esi=esi|0xbbbbbbu;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x5cu,0);
eax=M32(ecx,0);
esi=esi+0x3bu;
esp-=4;M32(esp,0)=esi;
x0=S_mulss(x0,v_d(M32(ebp-0xa4u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x80u,0)));
edx=S_tt(v_f(x0));
edi=S_tt(v_f(x0));
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);CP(0xb4dd96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0xbcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x1ffu;
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4dd30;}
Lb4ddad:;
x1=v_d(M32(ebp-0x68u,0));
Lb4ddb2:;
x0=x1;
g_x0=x0;CP(0xb4ddba)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
esp=esp-0x8u;
x0=S_addss(x0,x0);
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xb4ddd9)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,4)=x0[0];
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xb4ddfb)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(0x398fe6cu,0));
MF(ebp-0x48u,0)=(float)ST(0);fp_pop();
x0=S_divss(x0,v_d(M32(ebp-0x48u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xb4de20)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x48u,0));
esp=esp+0x8u;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
ecx=S_tt(MF(ebp-0x14u,0));
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x108u,0)=0xfu;
M8(ebp-0x11cu,0)=0x0u;
x2=x1;
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x14u,0)=x2[0];
x2=S_cvtps2pd(x2,x1);
M32(ebp-0x4u,0)=0x0u;
{double a=v_g(x2),b=MD(0x398fdf8u,0);da=a;db=b;}
M64(ebp-0x78u,0)=v_lo64(x2);
if((!(da>=db))){goto Lb4e00d;}
Lb4de82:;
x0=v_d(M32(ebp-0x84u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto Lb4e00d;}
Lb4de93:;
ecx=M32(ebp-0x24u,0);
esp=esp-0x10u;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
M32(ebp-0x28u,0)=x1[0];
eax=M32(ebp-0x28u,0);
if((!(da>=db))){goto Lb4df51;}
Lb4deae:;
M32(ebp-0x40u,0)=eax;
eax=esp;
M32(ebp-0x3cu,0)=ecx;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x37ac8ecu;
M32(eax,8)=ecx;
ecx=(ebp-0x134u);
M32(eax,0)=0x9u;
M32(eax,4)=0x0u;
SG(edi);CP(0xb4dedb)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x108u,0);
esp=esp+0x18u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4df1b;}
Lb4dee9:;
ecx=M32(ebp-0x11cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4df0a;}
Lb4def9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4f6d4;}
Lb4df0a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xb4df14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb4df1b:;
x0=MV(ebp-0x134u,0);
M8(ebp-0x134u,0)=0x0u;
MV(ebp-0x11cu,0)=x0;
x0=v_q(M64(ebp-0x124u,0));
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x120u,0)=0xfu;
goto Lb4dff8;
Lb4df51:;
M32(ebp-0xd8u,0)=eax;
eax=esp;
M32(ebp-0xd4u,0)=ecx;
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x37ac8d8u;
M32(eax,8)=ecx;
ecx=(ebp-0x164u);
M32(eax,0)=0x9u;
M32(eax,4)=0x0u;
SG(edi);CP(0xb4df87)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x108u,0);
esp=esp+0x18u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4dfc7;}
Lb4df95:;
ecx=M32(ebp-0x11cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4dfb6;}
Lb4dfa5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4f6d9;}
Lb4dfb6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xb4dfc0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lb4dfc7:;
x0=MV(ebp-0x164u,0);
M8(ebp-0x164u,0)=0x0u;
MV(ebp-0x11cu,0)=x0;
x0=v_q(M64(ebp-0x154u,0));
M32(ebp-0x154u,0)=0x0u;
M32(ebp-0x150u,0)=0xfu;
Lb4dff8:;
ecx=M32(ebp-0x44u,0);
x2=v_q(M64(ebp-0x78u,0));
x1=v_d(M32(ebp-0x48u,0));
M64(ebp-0x10cu,0)=v_lo64(x0);
Lb4e00d:;
eax=M32(ebp-0x10cu,0);
x0=(V){0,0,0,0};
x5=v_d(M32(ebp-0x80u,0));
M32(ebp-0x30u,0)=eax;
x3=v_d(M32(ebp-0x14u,0));
eax=(eax+eax*2);
x1=S_mulss(x1,x5);
eax=eax+eax;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x58u,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
M32(ebp-0x18u,0)=x1[0];
if((!(da>db))){goto Lb4e15e;}
Lb4e066:;
x4=v_q(M64(0x3990480u,0));
M64(ebp-0xd0u,0)=v_lo64(x4);
Lb4e076:;
x0=x3;
eax=ecx;
x0=S_addsd(x0,x2);
eax=eax&0x1u;
x2=v_d(M32(ebp-0x54u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x2=S_cvtps2pd(x2,x2);
M32(ebp-0x44u,0)=ecx;
edi=M32(eax*4+0x2966538u,0);
edi=edi|M32(0x3f39d3cu,0);
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=edi;
M64(ebp-0x148u,0)=v_lo64(x0);
x1=S_cvtps2pd(x1,x5);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x5cu,0);
edi=edi+0x3bu;
esp-=4;M32(esp,0)=edi;
x0=S_subsd(x0,x2);
x3=S_subsd(x3,x2);
x0=S_mulsd(x0,x1);
x3=S_mulsd(x3,x1);
x0=S_addsd(x0,x4);
edx=S_tt(v_g(x3));
esi=S_tt(v_g(x0));
M64(ebp-0x28u,0)=v_lo64(x3);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0xb4e0df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4e12f;}
Lb4e0e5:;
x0=v_d(M32(ebp-0x18u,0));
edi=(ebp-0x11cu);
ecx=M32(0x41b5124u,0);
{u32 a=M32(ebp-0x108u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(0x3f39d40u,0);
if((ca>=cb)){edi=M32(ebp-0x11cu,0);}
edx=edx|0x808080u;
eax=M32(ecx,0);
x0=S_cvtps2pd(x0,x0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esi=M32(eax,4);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
x0=S_addsd(x0,v_q(M64(ebp-0x28u,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3bu;
eax=S_tt(v_g(x0));
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xb4e12f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lb4e12f:;
x2=v_d(M32(ebp-0x58u,0));
x3=v_q(M64(ebp-0x148u,0));
x4=v_q(M64(ebp-0xd0u,0));
x5=v_d(M32(ebp-0x80u,0));
ecx=M32(ebp-0x44u,0);
x1=S_cvtps2pd(x1,x2);
x2=v_q(M64(ebp-0x78u,0));
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
if((da>db)){goto Lb4e076;}
Lb4e15e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x108u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4e1a8;}
Lb4e170:;
ecx=M32(ebp-0x11cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4e191;}
Lb4e180:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4f6de;}
Lb4e191:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xb4e19e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lb4e1a8:;
eax=M32(0x3f39d7cu,0);
ecx=0x1fffu;
{u32 t=(ebp-0x2cu),b=0x9u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0xd4u,0)=eax;
M32(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4e1da;}
Lb4e1c7:;
eax=(eax&0xffff0000u)|(u16)(M16(eax,6));
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(ebp-0xf8u,0)=edx;
goto Lb4e1ee;
Lb4e1da:;
x0=(V){0,0,0,0};
M64(ebp-0x28u,0)=v_lo64(x0);
eax=M32(ebp-0x24u,0);
M32(ebp-0xf8u,0)=eax;
eax=M32(ebp-0x28u,0);
Lb4e1ee:;
M32(ebp-0xf4u,0)=eax;
eax=M32(0x3f39d48u,0);
ecx=M32(0x3d1bb04u,0);
edx=M32(0x3d1bb08u,0);
ecx=ecx+edx;
M32(0x3d1bb04u,0)=ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(0x3f39d4cu,0);
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x74u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x24u,0)=x0[0];
x0=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
M64(ebp-0xd0u,0)=v_lo64(x0);
{u32 a=ecx,b=0xf5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4e270;}
Lb4e264:;
M32(0x3d1bb08u,0)=0xfffffff6u;
goto Lb4e281;
Lb4e270:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xau;
if(((i32)fa<(i32)fb)){edx=eax;}
M32(0x3d1bb08u,0)=edx;
Lb4e281:;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(0x3f39dacu,0)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
esp-=4;M32(esp,0)=0x80u;
M32(0x3f39db0u,0)=eax;
eax=(ebp-0x290u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb4e2c3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(0x403123cu,0));
ecx=0;
esp=esp+0xcu;
M32(0x4031264u,0)=0xffffffffu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M32(0x4031268u,0)=0xffffffffu;
M32(0x4031260u,0)=0xffffffffu;
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
M8(0x403126du,0)=0xffu;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(0x4031250u,0)=0xffffffffu;
{u32 a=M32(0x3f60490u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(0x4031254u,0)=0xffffffffu;
M32(0x4031258u,0)=0xffffffffu;
M32(0x403125cu,0)=0xffffffffu;
M32(ebp-0x144u,0)=ecx;
if((fa==fb)){goto Lb4e343;}
Lb4e32f:;
ecx=M32(0x3f604a0u,0);
M32(ebp-0xecu,0)=ecx;
ecx=M32(0x3f604a4u,0);
goto Lb4e355;
Lb4e343:;
ecx=M32(0x3f60488u,0);
M32(ebp-0xecu,0)=ecx;
ecx=M32(0x3f6048cu,0);
Lb4e355:;
M32(ebp-0xf0u,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4e388;}
Lb4e35f:;
eax=(eax&0xffffff00u)|(u8)(M8(0x4031240u,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4e388;}
Lb4e368:;
ecx=M32(ebp-0xccu,0);
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0xd0u,0);
M32(ebp-0xc4u,0)=ecx;
goto Lb4ee9e;
Lb4e388:;
eax=M32(ebp-0xccu,0);
edx=0;
esi=M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);
x1=v_d(M32(0x3990108u,0));
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x3990e00u,0));
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0xd0u,0);
M32(ebp-0xb8u,0)=edx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=edi;
M32(ebp-0xc4u,0)=eax;
Lb4e3d1:;
eax=M32(edx*4+0x3fe9ff4u,0);
M32(ebp-0x9cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ee60;}
Lb4e3e6:;
ecx=M32(eax,32);
eax=M32(eax,36);
M32(ebp-0xfcu,0)=ecx;
M32(ebp-0x8cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4e471;}
Lb4e3fc:;
eax=M32(0x40bf2f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4e40e;}
Lb4e405:;
esi=0x3b9aca00u;
edx=0;
goto Lb4e432;
Lb4e40e:;
{u32 t=eax;CP(0xb4e410)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(0x3990108u,0));
esi=eax;
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x3990e00u,0));
Lb4e432:;
eax=M32(ebp-0x94u,0);
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x14cu,0);
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0x138u,0);
M32(ebp-0xdcu,0)=x0[0];
M32(ebp-0xe0u,0)=eax;
goto Lb4e4f7;
Lb4e471:;
ecx=M32(ebp-0xbcu,0);
esi=M32(0x41e7918u,0);
eax=esi;
x0=v_d(M32(ebp-0xa4u,0));
edx=M32(0x41e791cu,0);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
M32(ebp-0xa0u,0)=ecx;
ecx=M32(ebp-0x100u,0);
M32(ebp-0xe4u,0)=ecx;
ecx=M32(ebp-0x104u,0);
M32(ebp-0xdcu,0)=x0[0];
M32(ebp-0xe0u,0)=ecx;
if(!((i32)fr==0)){goto Lb4e4f7;}
Lb4e4c0:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
x1=v_d(M32(0x3990108u,0));
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x3990e00u,0));
Lb4e4f7:;
eax=edx;
edi=0x32u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=0x624dd2fu;
ecx=ecx+edx;
edx=0x1a9fbe77u;
M32(ebp-0x64u,0)=ecx;
ecx=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x40u,0)=eax;
esi=edx;
eax=ecx;
ecx=0x1a9fbe77u;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x64u,0);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
M32(ebp-0x14u,0)=edx;
eax=M32(ebp-0x64u,0);
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(ebp-0x60u,0);
M32(ebp-0x98u,0)=edx;
edx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0xacu,0)=eax;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebp-0x18u,0);
M32(ebp-0x40u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=M32(ebp-0x64u,0);
eax=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebp-0xacu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(ebp-0x98u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=ecx,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0xccu);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a-b-c);edi=r;}
{u32 n=1,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
esp-=4;M32(esp,0)=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=(ebp-0x13cu);
{u32 n=9,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=esi;
{u32 b=M32(ebp-0xe4u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xe0u,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xa0u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x44u,0);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xb8u,0);
CP(0xb4e5cc)g_esp=esp;eax=f_b4d820(ecx,edx);esp+=4;
eax=M32(ebp-0x13cu,0)*0x8eu;
esp=esp+0x14u;
edx=M32(ebp-0xb8u,0);
edi=M32(ebp-0x9cu,0);
eax=eax+edx;
ecx=M32(eax*4+0x3fea224u,0);
eax=M32(ebp-0xccu,0);
{u32 a=eax,b=M32(0x3fea1f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e601;}
Lb4e5fc:;
esi=M32(edi,4);
goto Lb4e610;
Lb4e601:;
eax=eax*0x8eu;
eax=eax+edx;
esi=M32(eax*4+0x3fea224u,0);
Lb4e610:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ee60;}
Lb4e618:;
eax=M32(edi,1320);
x0=v_d(M32(0x398fe6cu,0));
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4e63f;}
Lb4e62b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4e63a;}
Lb4e630:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e642;}
Lb4e635:;
x0=x1;
goto Lb4e642;
Lb4e63a:;
x0=x2;
goto Lb4e642;
Lb4e63f:;
x0=x3;
Lb4e642:;
M32(ebp-0x12cu,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4e65e;}
Lb4e64c:;
M32(ebp-0x128u,0)=esi;
M32(ebp-0x120u,0)=0x0u;
goto Lb4e673;
Lb4e65e:;
x0=S_mulss(x0,x4);
g_x0=x0;CP(0xb4e667)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x128u,0)=eax;
M32(ebp-0x120u,0)=esi;
Lb4e673:;
{u32 t=(ebp-0x2cu),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+1256);
eax=0;
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x60u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x3766da3u;
if(!((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x490u);
esp-=4;M32(esp,0)=0x37ac83cu;
esp-=4;M32(esp,0)=0x1ffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4e6b3)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(ebp-0x490u);
esp=esp+0x14u;
ecx=(esi+1);

Lb4e6c0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4e6c0;}
Lb4e6c7:;
eax=M32(ebp-0x2cu,0);
esi=esi-ecx;
ecx=M32(0x41b5124u,0);
eax=eax+0x9u;
esp-=4;M32(esp,0)=0x88777777u;
esp-=4;M32(esp,0)=0x88777777u;
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
eax=(esi+2);
eax=(eax+eax*2);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xau;
{u32 t=M32(edx,8);CP(0xb4e6f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41b5124u,0);
edx=(ebp-0x490u);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,0);
esi=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xffffffu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xau;
{u32 t=M32(eax,4);CP(0xb4e715)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+0xcu;
{u8 a=M8(0x403123cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=esi;
if((fa==fb)){goto Lb4e749;}
Lb4e724:;
eax=M32(ebp-0x144u,0);
edx=M32(edi,36);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0xb4e740)g_esp=esp;eax=f_b4d4a0(ecx,edx);esp+=4;
esp=esp+0x14u;
esi=esi-0x4u;
M32(ebp-0x2cu,0)=esi;
Lb4e749:;
edi=0;
eax=0;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x64u,0)=eax;
Lb4e753:;
ecx=M32(ebp+eax*8-0x12cu,0);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=M32(ebp+eax*8-0x128u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4ee3b;}
Lb4e76a:;
eax=(ecx+1);
esi=ecx;
M32(ebp-0x8cu,0)=eax;
Lb4e775:;
eax=M32(ebp-0x9cu,0);
ecx=M32(eax,0);
edx=M32(ecx+esi*8,0);
eax=(ecx+esi*8);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0xc0u,0)=edx;
edx=M32(eax,4);
eax=edx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x98u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e7af;}
Lb4e79f:;
M32(ebp+edi*4-0x210u,0)=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x70u,0)=edi;
goto Lb4ee1c;
Lb4e7af:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ee1c;}
Lb4e7b8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4ee1c;}
Lb4e7c0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ee1c;}
Lb4e7c8:;
eax=M32(ebp+edi*4-0x214u,0);
esi=edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x1fffu;
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(eax,4);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1fffu;
M32(ebp-0x88u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ee19;}
Lb4e7fd:;
eax=(u16)ecx;
ecx=0;
M32(ebp-0xe8u,0)=eax;
eax=(u16)edx;
M32(ebp-0x6cu,0)=eax;
eax=(esi+esi*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
edx=M32(eax+0x3f61cf4u,0);
eax=M32(eax+0x3f61cacu,0);
M32(ebp-0xb4u,0)=edx;
edx=0;
{u32 n=eax&31,a=edx;edx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx^ecx;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=edx;}
edx=edx&M32(ebp-0xecu,0);
ecx=ecx&M32(ebp-0xf0u,0);
{u32 b=ecx,a=edx;u32 r=a|b;edx=r;fr=r;}
if(!((i32)fr==0)){goto Lb4e855;}
Lb4e84c:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x70u,0)=edi;
goto Lb4ee19;
Lb4e855:;
ecx=M32(ebp-0x7cu,0);
{u32 a=M32(ebp-0xf4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e9e7;}
Lb4e864:;
{u32 a=M32(ebp-0xf8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e9e7;}
Lb4e871:;
{u32 a=ecx,b=M32(ebp-0xd4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e9db;}
Lb4e87d:;
{u32 a=M32(ebp-0xfcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(0x3f39dacu,0);
eax=M32(ebp-0x48u,0);
M32(ebp-0xb4u,0)=edx;
if((fa==fb)){goto Lb4e995;}
Lb4e899:;
esi=M32(ebp-0x9cu,0);
x0=v_d(M32(0x398fe6cu,0));
M32(0x3f39d90u,0)=eax;
eax=M32(ebp-0x88u,0);
M32(0x3f39d94u,0)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(0x3f39d98u,0)=eax;
M32(0x3f39d9cu,0)=ecx;
eax=M32(esi,1320);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4e8f0;}
Lb4e8d2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Lb4e8e6;}
Lb4e8d7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e8f8;}
Lb4e8dc:;
x0=v_d(M32(0x3990108u,0));
goto Lb4e8f8;
Lb4e8e6:;
x0=v_d(M32(0x398fa30u,0));
goto Lb4e8f8;
Lb4e8f0:;
x0=v_d(M32(0x398f9b4u,0));
Lb4e8f8:;
x0=S_mulss(x0,v_d(M32(0x3990e00u,0)));
g_x0=x0;CP(0xb4e905)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=eax;
esi=M32(esi,0);
eax=M32(ebp+edi*4-0x214u,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb4e913);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi+edx*8,0);
M32(ebp-0x18u,0)=eax;
eax=M32(esi+edx*8,4);
edx=0;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8cu,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xb4e92a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esi+edx*8,0);
ecx=M32(esi+edx*8,4);
edx=M32(ebp-0x14u,0);
M32(ebp-0xacu,0)=eax;
eax=edx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e96f;}
Lb4e946:;
eax=ecx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4e96f;}
Lb4e950:;
eax=M32(ebp-0x18u,0);
M32(0x3f39d80u,0)=eax;
eax=M32(ebp-0xacu,0);
M32(0x3f39d84u,0)=edx;
M32(0x3f39d88u,0)=eax;
M32(0x3f39d8cu,0)=ecx;
Lb4e96f:;
ecx=M32(ebp-0x34u,0);
eax=M32(ebp+edi*4-0x214u,0);
M32(0x3f39da4u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
M32(0x3f39da8u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
M32(0x3f39da0u,0)=eax;
goto Lb4e9ee;
Lb4e995:;
M32(0x3f39d80u,0)=eax;
eax=M32(ebp-0x88u,0);
M32(0x3f39d84u,0)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(0x3f39d8cu,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(0x3f39da4u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
M32(0x3f39d88u,0)=eax;
eax=M32(ebp+edi*4-0x214u,0);
M32(0x3f39da8u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
M32(0x3f39da0u,0)=eax;
goto Lb4e9ee;
Lb4e9db:;
edx=M32(0x3f39db0u,0);
M32(ebp-0xb4u,0)=edx;
Lb4e9e7:;
eax=M32(ebp+edi*4-0x214u,0);
Lb4e9ee:;
esi=M32(ebp-0x3cu,0);
{u8 a=M8(esi+0x3f61cb0u,0),b=0x24u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(esi+0x3f61cb0u);
M32(ebp-0x18u,0)=edx;
esi=M32(esi+0x3f61cf0u,0);
if((fa!=fb)){goto Lb4eaa9;}
Lb4ea0d:;
edi=M32(ebp-0x98u,0);
edx=(edi+eax*8);
edi=M32(ebp-0x70u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4eaa9;}
Lb4ea21:;
eax=0;
{u32 a=M32(ebp-0xfcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*8+8);
ecx=M32(eax+edx,0);
edx=M32(eax+edx,4);
eax=edx;
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ea49;}
Lb4ea44:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4eaa9;}
Lb4ea49:;
edx=(u16)edx;
M32(ebp-0x3cu,0)=edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ea94;}
Lb4ea54:;
eax=M32(0x40352b8u,0);
x0=v_q(M64(0x40352c0u,0));
M64(ebp-0xb0u,0)=v_lo64(x0);
edx=M32(ebp-0xb0u,0);
M32(ebp-0x14u,0)=eax;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0xacu,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x3cu,0),a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto Lb4eaa9;}
Lb4ea81:;
if(0){goto Lb4ea8b;}
Lb4ea83:;
{u32 a=edx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb4eaa9;}
Lb4ea8b:;
ecx=ecx&0x7fffffu;
ecx=ecx+M32(ebp-0x14u,0);
Lb4ea94:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4eaa9;}
Lb4ea98:;
esi=ecx;
M32(ebp-0x18u,0)=ecx;
ecx=(esi+1);
Lb4eaa0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4eaa0;}
Lb4eaa7:;
esi=esi-ecx;
Lb4eaa9:;
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebp-0x60u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
if((fa>fb)){eax=M32(ebp-0x60u,0);}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x60u,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0xb4eacc)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4ead6)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0xdcu,0)));
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x80u,0)));
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x70u,0)=x0[0];
CP(0xb4eb03)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4eb0d)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(ebp-0x2cu,0);
eax=(edi+edi*2);
x3=v_d(M32(ebp-0x70u,0));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
eax=(ecx+eax*4);
x0=v_d(eax);
x1=x3;
x2=S_mulss(x2,v_d(M32(ebp-0xdcu,0)));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x80u,0)));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M32(ebp-0xacu,0)=x2[0];
x4=S_cvtpd2ps(x4,x0);
x0=v_d(M32(ebp-0x74u,0));
x1=S_subss(x1,x0);
M32(ebp-0x88u,0)=x4[0];
x0=S_subss(x0,x2);
x5=x4;
x5=S_addss(x5,v_d(M32(0x3990a60u,0)));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x398fc00u,0));
M32(ebp-0x14u,0)=x5[0];
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lb4eba4;}
Lb4eb88:;
x0=v_d(M32(ebp-0x24u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto Lb4eba4;}
Lb4eb92:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto Lb4eba4;}
Lb4eb97:;
{double a=v_f(x0),b=MF(0x3990b80u,0);da=a;db=b;}
M8(ebp-0x19u,0)=0x1u;
if((da>db)){goto Lb4eba8;}
Lb4eba4:;
M8(ebp-0x19u,0)=0x0u;
Lb4eba8:;
x0=x2;
x0=S_subss(x0,x3);
g_x0=x0;CP(0xb4ebb4)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(0x3f39cf4u,0);
x1=v_d(M32(ebp-0x70u,0));
M32(ebp-0x3cu,0)=eax;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lb4edea;}
Lb4ebe3:;
x0=v_d(M32(ebp-0xacu,0));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Lb4edea;}
Lb4ebf7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4ed06;}
Lb4ebff:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ec57;}
Lb4ec05:;
{u32 a=M32(0x3f39d78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ec57;}
Lb4ec0e:;
eax=M32(ebp-0x98u,0);
ecx=M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*8,6));
ecx=0x1fffu;
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x58u,0)=edx;
CP(0xb4ec45)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0xc4u,0)=eax;
esp=esp+0x10u;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x68u,0)=edx;
M32(ebp-0x30u,0)=eax;
Lb4ec57:;
ecx=S_tt(MF(ebp-0x14u,0));
eax=M32(ebp-0xb4u,0);
eax=eax|M32(0x3f39d40u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=S_tt(MF(ebp-0x88u,0));
esp-=4;M32(esp,0)=ecx;
eax=S_tt(v_f(x0));
ecx=S_tt(v_f(x1));
esp-=4;M32(esp,0)=eax;
CP(0xb4ec82)g_esp=esp;eax=f_b555d0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
{u32 a=M32(ebp-0x3cu,0),b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4edea;}
Lb4ec8f:;
x0=v_d(M32(ebp-0x70u,0));
eax=0x2aaaaaabu;
x0=S_maxss(x0,v_d(M32(0x3934bb8u,0)));
x2=v_d(M32(ebp-0xacu,0));
x2=S_subss(x2,x0);
ecx=S_tt(v_f(x2));
ecx=ecx-0x5u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lb4edea;}
Lb4ecc5:;
x1=v_d(M32(ebp-0x88u,0));
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
ecx=M32(0x41b5124u,0);
if((ca<cb)){eax=esi;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0xb4ed01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lb4edea;
Lb4ed06:;
x0=S_addss(x0,x1);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x3cu,0)=x0[0];
fp_push((double)MF(ebp-0x3cu,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xb4ed2d)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x3cu,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x3cu,0));
esp=esp+0x8u;
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
esi=S_tt(MF(ebp-0x18u,0));
{u32 a=esi,b=M32(ebp+edi*4-0x290u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4edea;}
Lb4ed4b:;
{u8 a=M8(ebp-0x19u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4ed9e;}
Lb4ed51:;
{u32 a=M32(0x3f39d78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4ed9e;}
Lb4ed5a:;
esi=M32(ebp-0x7cu,0);
ecx=0x1fffu;
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)(M16(esi,6));
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)ecx);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=(u16)eax;
edx=(u32)((i32)eax>>31);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x58u,0)=edx;
CP(0xb4ed8a)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x30u,0)=esi;
esp=esp+0x10u;
esi=S_tt(MF(ebp-0x18u,0));
M32(ebp-0xc4u,0)=eax;
M32(ebp-0x68u,0)=edx;
Lb4ed9e:;
x2=v_d(M32(ebp-0x14u,0));
eax=M32(ebp-0xb4u,0);
eax=eax|M32(0x3f39d40u,0);
x2=S_addss(x2,v_d(M32(0x398fc00u,0)));
x0=v_d(M32(ebp-0x88u,0));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x2));
edx=M32(ecx,0);
M32(ebp+edi*4-0x290u,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,8);CP(0xb4edea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lb4edea:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x70u,0)=edi;
if((fa!=fb)){goto Lb4ee19;}
Lb4edf2:;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
CP(0xb4ee0c)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb4ee38;}
Lb4ee13:;
if(((i32)fr>0)){goto Lb4ee19;}
Lb4ee15:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto Lb4ee38;}
Lb4ee19:;
esi=M32(ebp-0x34u,0);
Lb4ee1c:;
eax=M32(ebp-0x64u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x8cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp+eax*8-0x128u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4e775;}
Lb4ee36:;
goto Lb4ee3b;
Lb4ee38:;
eax=M32(ebp-0x64u,0);
Lb4ee3b:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x64u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4e753;}
Lb4ee48:;
eax=M32(ebp-0x60u,0);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0xb8u,0);
eax=(eax+eax*2);
ecx=(ecx+eax*4);
ecx=ecx+0xdu;
M32(ebp-0x2cu,0)=ecx;
Lb4ee60:;
x1=v_d(M32(0x3990108u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x2=v_d(M32(0x398fa30u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x3990e00u,0));
M32(ebp-0xb8u,0)=edx;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4e3d1;}
Lb4ee93:;
eax=(eax&0xffffff00u)|(u8)(M8(0x4031240u,0));
esi=M32(ebp-0x58u,0);
edi=M32(ebp-0x54u,0);
Lb4ee9e:;
{u8 a=M8(0x403123cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4eed0;}
Lb4eea7:;
{u8 a=M8(0x403123fu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4eeb4;}
Lb4eeb0:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb4eed0;}
Lb4eeb4:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0xc90u);
esp-=4;M32(esp,0)=0x0u;
ecx=edx;
CP(0xb4eec6)g_esp=esp;eax=f_b56a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=1;

Lb4eed0:;
{u32 a=M32(0x3f604b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(0x403126du,0));
M8(0x403126cu,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
M32(0x3f39d7cu,0)=eax;
if((fa!=fb)){goto Lb4f6c1;}
Lb4eeef:;
eax=edi;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb4ef1c;}
Lb4eef5:;
edx=M32(ebp-0xc4u,0);
eax=edx;
ecx=M32(ebp-0x68u,0);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto Lb4ef1c;}
Lb4ef04:;
M32(0x3f39ce0u,0)=edi;
M32(0x3f39ce4u,0)=esi;
M32(0x3f39ce8u,0)=edx;
M32(0x3f39cecu,0)=ecx;
Lb4ef1c:;
edx=M32(ebx,12);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4efa1;}
Lb4ef28:;
esi=edx*0x238u;
eax=M32(esi+0x3fea210u,0);
ecx=M32(esi+0x3fea214u,0);
M32(0x3f39d80u,0)=eax;
eax=(edx+1);
M32(0x3f39d84u,0)=ecx;
{u32 b=0x800001ffu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto Lb4ef56;}
Lb4ef4f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffe00u;
{u32 a=eax;u32 r=a+1;eax=r;}
Lb4ef56:;
edx=eax*0x238u;
eax=M32(edx+0x3fea210u,0);
ecx=M32(edx+0x3fea214u,0);
M32(0x3f39d88u,0)=eax;
eax=M32(esi+0x3fea218u,0);
M32(0x3f39d8cu,0)=ecx;
ecx=M32(esi+0x3fea21cu,0);
M32(0x3f39d90u,0)=eax;
eax=M32(edx+0x3fea218u,0);
M32(0x3f39d94u,0)=ecx;
ecx=M32(edx+0x3fea21cu,0);
M32(0x3f39d98u,0)=eax;
M32(0x3f39d9cu,0)=ecx;
Lb4efa1:;
eax=M32(0x3f39d80u,0);
{u32 a=eax,b=M32(0x3f39d88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4efbf;}
Lb4efae:;
eax=M32(0x3f39d84u,0);
{u32 a=eax,b=M32(0x3f39d8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4f322;}
Lb4efbf:;
{u32 t=M32(0x3f39d84u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0xa8u,0);
{u32 t=M32(0x3f39d80u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0xbcu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0xb4efde)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4efe8)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(0x3f39d8cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(0x3f39d88u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0xa4u,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=x0[0];
CP(0xb4f00c)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f016)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(0x41b5124u,0);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
esp-=4;M32(esp,0)=0x20009900u;
esp-=4;M32(esp,0)=0x20009900u;
eax=M32(ecx,0);
x0=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,v_d(M32(ebp-0xa4u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x80u,0)));
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x74u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(ebp-0x80u,0)));
esi=S_tt(v_f(x0));
edi=S_tt(v_f(x1));
M32(ebp-0x24u,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=x1[0];
{u32 t=M32(eax,8);CP(0xb4f067)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41b5124u,0);
eax=(esi+1);
esp-=4;M32(esp,0)=0x64009900u;
esp-=4;M32(esp,0)=0x64009900u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,8);CP(0xb4f086)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41b5124u,0);
eax=(edi+1);
esp-=4;M32(esp,0)=0x64009900u;
esp-=4;M32(esp,0)=0x64009900u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,8);CP(0xb4f0a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x14u,0));
eax=(ebp-0x16cu);
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac8e4u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4f0cd)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=(ebp-0x16cu);
esp=esp+0x14u;
ecx=(edi+1);

Lb4f0e0:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4f0e0;}
Lb4f0e7:;
edi=edi-ecx;
x1=v_d(M32(ebp-0x24u,0));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x33000000u;
esp-=4;M32(esp,0)=0x33000000u;
eax=(edi+edi*2);
eax=eax+eax;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x45u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x0);
x1=S_subss(x1,v_d(M32(0x39905bcu,0)));
esi=S_tt(v_f(x1));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(0x39905bcu,0)));
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,8);CP(0xb4f146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41b5124u,0);
eax=(ebp-0x16cu);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=edi;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3bu;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0xb4f165)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x74u,0));
eax=(ebp-0x16cu);
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac8e4u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4f18d)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(ebp-0x16cu);
esp=esp+0x14u;
ecx=(esi+1);

Lb4f1a0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4f1a0;}
Lb4f1a7:;
x1=v_d(M32(ebp-0x18u,0));
esi=esi-ecx;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x33000000u;
eax=(esi+esi*2);
eax=eax+eax;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x33000000u;
esp-=4;M32(esp,0)=0x45u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_addss(x0,v_d(M32(0x39907a8u,0)));
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0xb4f202)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x18u,0));
eax=(ebp-0x16cu);
x0=S_addss(x0,v_d(M32(0x39905bcu,0)));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0xb4f22f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(0x3f39d68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4f322;}
Lb4f23c:;
eax=M32(0x3f39d88u,0);
edx=M32(0x41e791cu,0);
esi=M32(0x3f39d80u,0);
edi=M32(0x3f39d84u,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(0x3f39d8cu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(0x3fea1f8u,0)*0x238u;
ecx=M32(eax+0x3fea210u,0);
eax=M32(eax+0x3fea214u,0);
M32(ebp-0x74u,0)=ecx;
ecx=M32(0x41e7918u,0);
M32(ebp-0x24u,0)=eax;
eax=ecx;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4f2a0;}
Lb4f289:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edx=M32(0x41e791cu,0);
ecx=M32(0x41e7918u,0);
Lb4f2a0:;
CP(0xb4f2a5)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x84u,0));
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=x1[0];
CP(0xb4f2c7)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f2d1)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(0x3f39d34u,0)=x0[0];
CP(0xb4f2f2)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f2fc)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
{double a=v_f(x0),b=MF(0x398f8a4u,0);da=a;db=b;}
if((!(da>db))){goto Lb4f318;}
Lb4f30e:;
M32(0x3f39d38u,0)=x0[0];
goto Lb4f322;
Lb4f318:;
M32(0x3f39d38u,0)=0x3c23d70au;
Lb4f322:;
eax=M32(0x3f39d90u,0);
{u32 a=eax,b=M32(0x3f39d98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4f340;}
Lb4f32f:;
eax=M32(0x3f39d94u,0);
{u32 a=eax,b=M32(0x3f39d9cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4f6c1;}
Lb4f340:;
{u32 t=M32(0x3f39d94u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x90u,0);
{u32 t=M32(0x3f39d90u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x94u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0xb4f35f)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f369)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(0x3f39d9cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(0x3f39d98u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4cu,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=x0[0];
CP(0xb4f38a)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f394)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(0x41b5124u,0);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
esp-=4;M32(esp,0)=0x20996600u;
esp-=4;M32(esp,0)=0x20996600u;
eax=M32(ecx,0);
x0=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,v_d(M32(ebp-0x4cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x80u,0)));
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(ebp-0x80u,0)));
esi=S_tt(v_f(x0));
edi=S_tt(v_f(x1));
M32(ebp-0x4cu,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=x1[0];
{u32 t=M32(eax,8);CP(0xb4f3e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41b5124u,0);
eax=(esi+1);
esp-=4;M32(esp,0)=0x64996600u;
esp-=4;M32(esp,0)=0x64996600u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edx,8);CP(0xb4f401)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41b5124u,0);
eax=(edi+1);
esp-=4;M32(esp,0)=0x64996600u;
esp-=4;M32(esp,0)=0x64996600u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,8);CP(0xb4f420)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x14u,0));
eax=(ebp-0x18cu);
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac8e4u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4f448)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(ebp-0x18cu);
esp=esp+0x14u;
ecx=(esi+1);
Lb4f454:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4f454;}
Lb4f45b:;
esi=esi-ecx;
x2=v_d(M32(ebp-0x4cu,0));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x33000000u;
esp-=4;M32(esp,0)=0x33000000u;
eax=(esi+esi*2);
eax=eax+eax;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x4eu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x2=S_subss(x2,x1);
x2=S_subss(x2,v_d(M32(0x39905bcu,0)));
x0=x2;
M32(ebp-0x4cu,0)=x2[0];
x0=S_addss(x0,x1);
x0=S_addss(x0,v_d(M32(0x39905bcu,0)));
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x2));
esp-=4;M32(esp,0)=0x44u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0xb4f4c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x4cu,0));
eax=(ebp-0x18cu);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x44u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0xb4f4ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x18cu);
x0=S_addss(x0,v_d(M32(ebp-0x50u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac8e4u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb4f517)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(ebp-0x18cu);
esp=esp+0x14u;
ecx=(esi+1);
Lb4f523:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb4f523;}
Lb4f52a:;
x1=v_d(M32(ebp-0x18u,0));
esi=esi-ecx;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x33000000u;
eax=(esi+esi*2);
eax=eax+eax;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x33000000u;
esp-=4;M32(esp,0)=0x4eu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_addss(x0,x1);
x0=S_addss(x0,v_d(M32(0x39907a8u,0)));
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=0x44u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0xb4f585)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_d(M32(ebp-0x18u,0));
eax=(ebp-0x18cu);
x0=S_addss(x0,v_d(M32(0x39905bcu,0)));
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x45u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0xb4f5b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(0x3f39d68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb4f6c1;}
Lb4f5bf:;
eax=M32(0x3f39d98u,0);
esi=M32(0x3f39d90u,0);
edi=M32(0x3f39d94u,0);
M32(ebp-0xd4u,0)=eax;
eax=M32(0x3f39d9cu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(0x3fea1f8u,0)*0x238u;
{u32 t=M32(eax+0x3fea21cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea218u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea214u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x3fea210u,0);esp-=4;M32(esp,0)=t;}
CP(0xb4f605)g_esp=esp;eax=f_b4d280(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(0x40bf2f0u,0);
esp=esp+0x10u;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb4f621;}
Lb4f618:;
eax=0x3b9aca00u;
edx=0;
goto Lb4f623;
Lb4f621:;
{u32 t=ecx;CP(0xb4f623)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb4f623:;
ecx=eax;
CP(0xb4f62a)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x84u,0));
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=x1[0];
CP(0xb4f64f)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f659)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtsd2ss(x0,x0);
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x84u,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(0x3f39d34u,0)=x0[0];
CP(0xb4f67d)g_esp=esp;eax=f_b4c0b0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=eax;
CP(0xb4f687)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x84u,0)));
{double a=v_f(x0),b=MF(0x398f8a4u,0);da=a;db=b;}
if((!(da>db))){goto Lb4f6b7;}
Lb4f69c:;
M32(0x3f39d38u,0)=x0[0];
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb4f6b7:;
M32(0x3f39d38u,0)=0x3c23d70au;
Lb4f6c1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Lb4f6d4:;
SG(ebx);SG(edi);CP(0xb4f6d9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb4f6d9);
Lb4f6d9:;
SG(ebx);SG(edi);CP(0xb4f6de)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb4f6de);
Lb4f6de:;
SG(ebx);SG(edi);CP(0xb4f6e3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb4f6e3);
}

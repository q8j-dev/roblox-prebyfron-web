#include "web.h"
u32 f_6fdaf0(u32,u32);
u32 f_6fdc40(u32,u32);
u32 f_704710(u32,u32);
u32 f_70b180(u32,u32);
u32 f_70c030(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718f60(u32,u32);
u32 f_719260(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71bcd0(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_73eae0(u32,u32);
u32 f_741460(u32,u32);
u32 f_7453d0(u32,u32);
u32 f_773c20(u32,u32);
u32 f_802130(u32,u32);
u32 f_8951e0(u32,u32);
u32 f_927f50(u32,u32);
u32 f_9769d0(u32,u32);
u32 f_9fe740(u32,u32);
u32 f_1a3d2f0(u32,u32);
u32 f_1a44360(u32,u32);
u32 f_1a44410(u32,u32);
u32 f_1a44580(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a44950(u32,u32);
u32 f_1a45110(u32,u32);
u32 f_1a456b0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a477f0(u32,u32);
u32 f_1a478c0(u32,u32);
u32 f_1a47990(u32,u32);
u32 f_1a47a30(u32,u32);
u32 f_1a47b00(u32,u32);
u32 f_1a47be0(u32,u32);
u32 f_1a48040(u32,u32);
u32 f_1a48230(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a48740(u32,u32);
u32 f_1a489c0(u32,u32);
u32 f_1a48a40(u32,u32);
u32 f_1a48bb0(u32,u32);
u32 f_1a49390(u32,u32);
u32 f_1a49630(u32,u32);
u32 f_1a49730(u32,u32);
u32 f_1a49880(u32,u32);
u32 f_1a49980(u32,u32);
u32 f_1a49a30(u32,u32);
u32 f_1a49bb0(u32,u32);
u32 f_1a49c50(u32,u32);
u32 f_1a49d80(u32,u32);
u32 f_1a49e40(u32,u32);
u32 f_1a4a5e0(u32,u32);
u32 f_1a4a900(u32,u32);
u32 f_1a4a9c0(u32,u32);
u32 f_1a4ad20(u32,u32);
u32 f_1a4af20(u32,u32);
u32 f_1a4c0f0(u32,u32);
u32 f_1a4c150(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1a4c560(u32,u32);
u32 f_1a4c710(u32,u32);
u32 f_1a4c780(u32,u32);
u32 f_1a4c940(u32,u32);
u32 f_1a4cb10(u32,u32);
u32 f_1a4ce40(u32,u32);
u32 f_1a4d400(u32,u32);
u32 f_1a4d4b0(u32,u32);
u32 f_1a4d5a0(u32,u32);
u32 f_1a4d840(u32,u32);
u32 f_1a4d870(u32,u32);
u32 f_1a4df06(u32,u32);
u32 f_1a4e360(u32,u32);
u32 f_1a4e3a0(u32,u32);
u32 f_1a4e4a0(u32,u32);
u32 f_1a4e530(u32,u32);
u32 f_1a4e790(u32,u32);
u32 f_1a4ebf0(u32,u32);
u32 f_1a4ed60(u32,u32);
u32 f_1aa98e0(u32,u32);
u32 f_1aa9a10(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26aeee4(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b09ac(u32,u32);
u32 f_26bec05(u32,u32);
u32 imp_kernel32_CreateThread(u32,u32);
u32 imp_kernel32_GetStdHandle(u32,u32);
u32 imp_kernel32_QueueUserAPC(u32,u32);
u32 imp_kernel32_RaiseException(u32,u32);
u32 imp_kernel32_WriteFile(u32,u32);
u32 imp_kernel32_lstrcpyW(u32,u32);
u32 imp_kernel32_lstrcpynW(u32,u32);
u32 imp_kernel32_lstrlenW(u32,u32);
u32 imp_ole32_CoCreateInstance(u32,u32);
u32 imp_user32_DispatchMessageA(u32,u32);
u32 imp_user32_KillTimer(u32,u32);
u32 imp_user32_MsgWaitForMultipleObjectsEx(u32,u32);
u32 imp_user32_PeekMessageA(u32,u32);
u32 imp_user32_PostThreadMessageA(u32,u32);
u32 imp_user32_SetRectEmpty(u32,u32);
u32 imp_user32_SetTimer(u32,u32);
u32 imp_user32_TranslateMessage(u32,u32);
u32 imp_winmm_timeKillEvent(u32,u32);
u32 imp_winmm_timeSetEvent(u32,u32);
u32 f_1a48040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a48040:;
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
esp-=4;M32(esp,0)=0x26ecca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1a48078)g_esp=esp;eax=f_1a48230(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(edi,28);
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(edi,44));
M32(edi,48)=0xfu;
M32(edi,44)=0x0u;
M64(ebp-0x1cu,0)=v_lo64(x0);
M8(edi,28)=0x0u;
{u32 a=M32(edi,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a4811b;}
L1a480a1:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x2cu);
if((ca>=cb)){eax=M32(ebp-0x2cu,0);}
esp-=4;M32(esp,0)=eax;
web_log("%s",(char*)P(M32(esp,0)));esp+=4;
esp-=4;M32(esp,0)=0xfffffff4u;
CP(0x1a480bb)g_esp=esp;eax=imp_kernel32_GetStdHandle(ecx,edx);esp=RG(esp);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a480e4;}
L1a480bf:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2cu);
M32(ebp-0x14u,0)=0x0u;
if((ca>=cb)){ecx=M32(ebp-0x2cu,0);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a480e2)g_esp=esp;eax=imp_kernel32_WriteFile(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L1a4811b;
L1a480e4:;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x2u;
if((ca>=cb)){esi=M32(ebp-0x2cu,0);}
CP(0x1a480f6)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a48105)g_esp=esp;eax=f_802130(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x2u;
CP(0x1a4810f)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a48118)g_esp=esp;eax=f_26b09ac(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1a4811b:;
esp-=4;M32(esp,0)=0x40f7a7cu;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x40f7a7cu;
lock_leave(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a48175;}
L1a48140:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4815e;}
L1a4814d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4821b;}
L1a4815e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a4816b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a48175:;
eax=M32(edi,48);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a481b2;}
L1a4817d:;
ecx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4819b;}
L1a48188:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4821b;}
L1a48199:;
ecx=edx;
L1a4819b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a481a8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a481b2:;
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(edi,28)=0x0u;
eax=M32(edi,24);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a481f6;}
L1a481cc:;
ecx=M32(edi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a481e6;}
L1a481d7:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4821b;}
L1a481e4:;
ecx=edx;
L1a481e6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a481f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a481f6:;
ecx=M32(ebp-0xcu,0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1a4821b:;
SG(ebx);SG(edi);CP(0x1a48220)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a48220);
}
u32 f_1a48230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a48230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a48267;}
L1a48240:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x38fda1cu;
ecx=(esi+28);
CP(0x1a4824f)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(esi,24),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+4);
ecx=M32(eax,16);
if((ca<cb)){goto L1a4825d;}
L1a4825b:;
eax=M32(eax,0);
L1a4825d:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+28);
CP(0x1a48267)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a48267:;
esp-=4;M32(esp,0)=0x1u;
ecx=(esi+28);
esp-=4;M32(esp,0)=0x295e7a8u;
CP(0x1a48276)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a48280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a48280:;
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
esp-=4;M32(esp,0)=0x27e642du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x88u;
eax=(u32)(i32)(i8)M8(eax,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0xdu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a482d4;}
L1a482bf:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a48684;}
L1a482c8:;
x0=MV(ebx,12);
esi=(ebx+24);
edi=(ebx+20);
goto L1a482f8;
L1a482d4:;
eax=M32(ebx,12);
esi=(ebx+16);
ecx=M32(ebx,16);
edi=(ebx+12);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
x0=MV(ebp-0x20u,0);
L1a482f8:;
MV(ebp-0x20u,0)=x0;
ecx=M32(ebp-0x1cu,0);
eax=ecx;
eax=eax&0x7u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a48332;}
L1a48309:;
esp-=4;M32(esp,0)=0x40f7a7cu;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x40f7a7cu;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1a48332:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0x1a48348)g_esp=esp;eax=f_1a47be0(ecx,edx);esp+=24;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx,8)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4867c;}
L1a48360:;
eax=(u32)(i32)(i8)(u8)eax;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4867c;}
L1a4836d:;
switch(eax){case 0:goto L1a48374;case 1:goto L1a4838a;case 2:goto L1a48424;case 3:goto L1a4843c;case 4:goto L1a48452;case 5:goto L1a48468;case 6:goto L1a48480;case 7:goto L1a484e3;case 8:goto L1a48546;case 9:goto L1a4857a;case 10:goto L1a4859d;case 11:goto L1a485b8;default:BADJMP(0x1a4836d,eax);}
L1a48374:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esi=esi+0x4u;
ecx=(ebp-0x44u);
edi=edi+0x4u;
SG(ebx);SG(edi);CP(0x1a48385)g_esp=esp;eax=f_1a477f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a4866b;
L1a4838a:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esi=esi+0x4u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=0x382af1cu;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
edi=edi+0x4u;
SG(ebx);SG(edi);CP(0x1a483a6)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x28u,0)=0x0u;
ecx=(ebp-0x28u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0x1a483d2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x44u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
CP(0x1a483ed)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4866b;}
L1a483fd:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4841b;}
L1a4840a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a48697;}
L1a4841b:;
M8(ebp-0x4u,0)=0x3u;
goto L1a4865e;
L1a48424:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
edi=edi+0x8u;
ecx=(ebp-0x44u);
esi=esi+0x8u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a48437)g_esp=esp;eax=f_1a47990(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1a4866b;
L1a4843c:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esi=esi+0x4u;
ecx=(ebp-0x44u);
edi=edi+0x4u;
SG(ebx);SG(edi);CP(0x1a4844d)g_esp=esp;eax=f_1a478c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a4866b;
L1a48452:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esi=esi+0x4u;
ecx=(ebp-0x44u);
edi=edi+0x4u;
SG(ebx);SG(edi);CP(0x1a48463)g_esp=esp;eax=f_1a47a30(ecx,0);esp+=8;ecx=RG(ecx);
goto L1a4866b;
L1a48468:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
edi=edi+0x8u;
ecx=(ebp-0x44u);
esi=esi+0x8u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4847b)g_esp=esp;eax=f_1a47b00(ecx,0);esp+=12;ecx=RG(ecx);
goto L1a4866b;
L1a48480:;
x1=v_q(M64(edi,8));
ecx=(ebp-0x28u);
edi=edi+0x8u;
esi=esi+0x8u;
SG(ebx);SG(edi);g_x1=x1;CP(0x1a48493)g_esp=esp;eax=f_1a4c0f0(ecx,0);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a484a2;}
L1a484a0:;
eax=M32(eax,0);
L1a484a2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x1a484ac)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4866b;}
L1a484bc:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a484da;}
L1a484c9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a48697;}
L1a484da:;
M8(ebp-0x4u,0)=0x5u;
goto L1a4865e;
L1a484e3:;
x1=v_q(M64(edi,8));
ecx=(ebp-0x28u);
edi=edi+0x8u;
esi=esi+0x8u;
SG(ebx);SG(edi);g_x1=x1;CP(0x1a484f6)g_esp=esp;eax=f_1a4c150(ecx,0);esp+=4;
M8(ebp-0x4u,0)=0x6u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a48505;}
L1a48503:;
eax=M32(eax,0);
L1a48505:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x1a4850f)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4866b;}
L1a4851f:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4853d;}
L1a4852c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a48697;}
L1a4853d:;
M8(ebp-0x4u,0)=0x7u;
goto L1a4865e;
L1a48546:;
eax=M32(esi,4);
esi=esi+0x4u;
edi=edi+0x4u;
edx=0x38d9f68u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
ecx=edx;
eax=(ecx+1);
M32(ebp-0x2cu,0)=eax;
L1a48561:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a48561;}
L1a48568:;
ecx=ecx-M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x44u);
CP(0x1a48575)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1a4866b;
L1a4857a:;
eax=M32(esi,4);
esi=esi+0x4u;
edi=edi+0x4u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a4858e;}
L1a4858c:;
eax=M32(eax,0);
L1a4858e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x1a48598)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1a4866b;
L1a4859d:;
eax=M32(esi,4);
ecx=(ebp-0x44u);
esi=esi+0x4u;
edi=edi+0x4u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1a485b3)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1a4866b;
L1a485b8:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esi=esi+0x4u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=0x37ccf24u;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=eax;
edi=edi+0x4u;
SG(ebx);SG(edi);CP(0x1a485d4)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x94u);
M32(ebp-0x28u,0)=0x0u;
esp=esp+0x10u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
edx=(ecx+1);
M8(ebp-0x28u,0)=0x0u;

L1a48600:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a48600;}
L1a48607:;
ecx=ecx-edx;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x1a48619)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x8u;
eax=(ebp-0x28u);
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x44u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
esp-=4;M32(esp,0)=eax;
CP(0x1a48634)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4866b;}
L1a48640:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4865a;}
L1a4864d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a48697;}
L1a4865a:;
M8(ebp-0x4u,0)=0x9u;
L1a4865e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1a48664)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
L1a4866b:;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a48360;}
L1a4867c:;
ecx=(ebp-0x60u);
CP(0x1a48684)g_esp=esp;eax=f_1a48040(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a48684:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1a48697:;
SG(ebx);SG(edi);CP(0x1a4869c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a4869c);
}
u32 f_1a486d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a486d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=ecx;
if(((i32)fr==0)){edx=esi;}
M32(ecx,0)=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1a486f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a486f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a486ff;}
L1a486fa:;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a486ff:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a48719;}
L1a48708:;
ecx=M32(ebp,8);
esi=(ecx+1);

L1a48710:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a48710;}
L1a48717:;
ecx=ecx-esi;
L1a48719:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(edx-0x1u);
if((ca<cb)){esi=ecx;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1a4872b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi+ebx,0)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a48740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a48740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37ccf24u;
eax=(ebp-0x38u);
esi=ecx;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=esi;
SG(ebx);SG(edi);CP(0x1a4875d)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x38u);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
edx=(eax+1);
M32(esi,20)=0xfu;
esp=esp+0x10u;
M8(esi,0)=0x0u;

L1a48780:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a48780;}
L1a48787:;
eax=eax-edx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1a48795)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a487a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a487a0:;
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
esp-=4;M32(esp,0)=0x27e6458u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,28);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4881d;}
L1a487e4:;
x0=MV(ebx,12);
M32(esi,0)=0x0u;
eax=esi;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebx,28));
M64(esi,16)=v_lo64(x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4881d:;
eax=0x3u;
eax=eax-ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=eax;
CP(0x1a4882f)g_esp=esp;eax=f_71bcd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebx+12);
{u32 a=M32(ebx,32),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){ecx=M32(ebx,12);}
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1a48849)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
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
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a48893;}
L1a48886:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a48893)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a48893:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebx,32);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a488de;}
L1a488b4:;
ecx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a488ce;}
L1a488c1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a488f2;}
L1a488ce:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a488db)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a488de:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a488f2:;
SG(ebx);SG(edi);CP(0x1a488f7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a488f7);
}
u32 f_1a48900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a48900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x100u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4897d;}
L1a48916:;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a48927)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
ecx=0x29c6c4cu;
esp=esp+0xcu;
edx=(eax+0x29c6c4cu);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4894d;}
L1a4893c:;

L1a48940:;
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esp+eax,8)=0x1u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a48940;}
L1a4894d:;
eax=eax|0xffffffffu;
ecx=(edi-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=M8(eax+esi,0);
eax=eax+esi;
{u8 a=M8(esp+ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a48975;}
L1a48965:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4897d;}
L1a48969:;
ecx=M8(eax-0x1u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u8 a=M8(esp+ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a48965;}
L1a48975:;
eax=eax-esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4897d:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a48990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a48990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a489ae)g_esp=esp;eax=imp_user32_PeekMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a489c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a489c0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
eax=0;esp+=4;
ecx=M32(0x3ef6d98u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a489e3;}
L1a489da:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a489e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a489e8;
L1a489e3:;
CP(0x1a489e8)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a489e8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a489f6)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
edi=edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a48a06;}
L1a489fe:;
esp-=4;M32(esp,0)=0x1u;
eax=0;esp+=4;
L1a48a06:;
edx=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a48a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a48a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6480u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
ecx=(esi+16);
eax=M32(ebp,16);
edx=M32(ebp,20);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,24);
M32(esi,8)=eax;
eax=M32(ebp,12);
M32(esi,12)=eax;
eax=(ebp-0x18u);
M32(esi,0)=0x38fe280u;
M32(esi,4)=0x1a49140u;
M32(ecx,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=edx;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
CP(0x1a48aa9)g_esp=esp;eax=f_1a3d2f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,0)=0x38fdb3cu;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1a48ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a48ad0:;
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
M32(edi,0)=0x38fe280u;
eax=M32(edi,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a48b07;}
L1a48afa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a48b07)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a48b07:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1a48b36;}
L1a48b26:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a48b33)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a48b36:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a48bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a48bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e64d4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x14u,0)=esi;
ebx=M32(0x28b6250u,0);
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=0x38fdb1cu;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
M32(esi,4)=eax;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(esi,24)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,28)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+32);
CP(0x1a48c31)g_esp=esp;eax=f_1a48a40(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=(esi+84);
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
edi=(esi+108);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x8u;
M32(ebp,16)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
SG(ebx);CP(0x1a48c6e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48d1c;}
L1a48c79:;
M32(eax,4)=0x0u;
M32(edi,0)=eax;
M32(eax,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
ecx=(esi+32);
M32(esi,128)=eax;
SG(ebx);SG(edi);CP(0x1a48ca0)g_esp=esp;eax=f_1a4c940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=event_new(M32(esp,4),M32(esp,8));esp+=16;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48d0b;}
L1a48cb1:;
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1a48990u;
CP(0x1a48cc7)g_esp=esp;eax=imp_kernel32_QueueUserAPC(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48d32;}
L1a48ccb:;
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48ce2;}
L1a48cdd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a48ce2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a48ce2:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1a48d0b:;
esp-=4;M32(esp,0)=0x38fd084u;
esp-=4;M32(esp,0)=0x27u;
esp-=4;M32(esp,0)=0x38fd098u;
ecx=(ebp-0x2cu);
goto L1a48d44;
L1a48d1c:;
ecx=(ebp-0x20u);
CP(0x1a48d24)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1a48d32)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a48d32:;
esp-=4;M32(esp,0)=0x38fda30u;
esp-=4;M32(esp,0)=0xdeu;
esp-=4;M32(esp,0)=0x38fda80u;
ecx=(ebp-0x20u);
L1a48d44:;
CP(0x1a48d49)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a48d5b)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a48d5b);
}
u32 f_1a48d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a48d60:;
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
ecx=(esi+108);
SG(ebx);CP(0x1a48d84)g_esp=esp;eax=f_1a49880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+84);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
M32(esi,32)=0x38fe280u;
eax=M32(esi,68);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a48daa;}
L1a48d9d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+48);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a48daa)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1a48daa:;
ecx=(esi+12);
M32(esi,64)=0x0u;
M32(esi,68)=0xfu;
M8(esi,48)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1a48dcb)g_esp=esp;eax=f_1a49980(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48de0;}
L1a48dd2:;
esp-=4;M32(esp,0)=eax;
CP(0x1a48dd9)g_esp=esp;eax=imp_winmm_timeKillEvent(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,8)=0x0u;
L1a48de0:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a48e08;}
L1a48df8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a48e05)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a48e08:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a48e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a48e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b67ecu,0);
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x1a48e6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a48ea0;}
L1a48e73:;
ebx=M32(0x28b61b8u,0);

L1a48e80:;
eax=0;
{u32 a=eax,b=0x718u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a48ee1;}
L1a48e89:;
esp-=4;M32(esp,0)=0x1u;
time_sleep(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x1a48e9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48e80;}
L1a48ea0:;
eax=M32(esi,76);
edi=M32(0x28b61f0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a48ec9;}
L1a48ead:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
L1a48ec9:;
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,12);CP(0x1a48eda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1a48ee1:;
esp-=4;M32(esp,0)=0x38fdadcu;
esp-=4;M32(esp,0)=0xe5u;
esp-=4;M32(esp,0)=0x38fda80u;
ecx=(esp+48);
CP(0x1a48ef9)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,20)=0x718u;
eax=(esp+19);
M32(esp,24)=eax;
eax=0;
M32(esp,28)=eax;
eax=(esp+20);
ecx=eax;
M32(esp,32)=eax;
CP(0x1a48f20)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
edx=eax;
CP(0x1a48f2b)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fdb44u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a48f3f)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a48f3f);
}
u32 f_1a48f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a48f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e64f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esi=(ebx+84);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebx,120);
ecx=M32(ebx,124);
eax=eax+ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a48f98;}
L1a48f84:;
eax=(ecx+4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebx,116),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a48f98;}
L1a48f8f:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+108);
CP(0x1a48f98)g_esp=esp;eax=f_773c20(ecx,0);esp+=8;edx=RG(edx);
L1a48f98:;
ecx=M32(ebx,116);
eax=(ecx*4-0x1u);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&M32(ebx,120);
M32(ebx,120)=eax;
edx=M32(ebx,124);
edx=edx+eax;
eax=edx;
M32(ebp-0x14u,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=M32(ebx,112);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a48fe6;}
L1a48fc7:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x1a48fce)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49034;}
L1a48fd7:;
edx=M32(ebp-0x10u,0);
eax=M32(ebx,112);
M32(edx+eax,0)=ecx;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
L1a48fe6:;
eax=M32(ebx,112);
edx=edx&0x3u;
eax=M32(ecx+eax,0);
ecx=(eax+edx*4);
eax=M32(ebp,8);
M32(ebp,8)=0x0u;
M32(ecx,0)=eax;
{u32 t=(ebx+124);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(ebx,128);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49024;}
L1a4901e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49024)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49024:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a49034:;
ecx=(ebp-0x24u);
CP(0x1a4903c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4904a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a4904a);
}
u32 f_1a49050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6534u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa!=fb)){goto L1a49097;}
L1a4907d:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=esp;
edx=M32(eax,4);
eax=M32(ebp,8);
M32(ebp,8)=0x0u;
M32(ecx,0)=eax;
ecx=ebx;
{u32 t=edx;CP(0x1a49095)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a49101;
L1a49097:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x1a4909e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49121;}
L1a490a7:;
M32(ebp-0x10u,0)=edi;
esi=M32(ebp,8);
M32(ebp,8)=0x0u;
M32(ebp-0x14u,0)=esi;
M8(ebp-0x4u,0)=0x2u;
CP(0x1a490c0)g_esp=esp;eax=f_1a489c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=M32(ebp,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,0)=eax;
M32(edi,4)=edx;
esp-=4;M32(esp,0)=0x402u;
M32(edi,8)=esi;
M8(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebx,80);esp-=4;M32(esp,0)=t;}
CP(0x1a490e3)g_esp=esp;eax=imp_user32_PostThreadMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a49101;}
L1a490e7:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a490f4;}
L1a490ee:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a490f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a490f4:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a490fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a49101:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4910e;}
L1a49108:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a4910e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4910e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a49121:;
ecx=(ebp-0x20u);
CP(0x1a49129)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1a49137)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a49137);
}
u32 f_1a49140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a49140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
goto L1a49150;
L1a49150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6555u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=eax;
esi=M32(eax,184);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x28u,0)=esi;
M32(eax,184)=ebx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,4);
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,128);
esp-=4;M32(esp,0)=0x1cbfu;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
CP(0x1a491b8)g_esp=esp;eax=imp_user32_MsgWaitForMultipleObjectsEx(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49338;}
L1a491c3:;
esi=M32(0x28b6240u,0);

L1a491d0:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a491fd;}
L1a491d5:;
ecx=ebx;
SG(ebx);CP(0x1a491dc)g_esp=esp;eax=f_1a49390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a49201;}
L1a491e0:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,184)=eax;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1a491fd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49218;}
L1a49201:;
eax=M32(ebx,12);
{u32 a=eax,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49240;}
L1a49209:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a49240;}
L1a49218:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4922d;}
L1a4921f:;
esp-=4;M32(esp,0)=eax;
CP(0x1a49226)g_esp=esp;eax=imp_winmm_timeKillEvent(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebx,8)=0x0u;
L1a4922d:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
ecx=ebx;
CP(0x1a49239)g_esp=esp;eax=f_1a49630(ecx,edx);esp+=4;edx=RG(edx);
ecx=ebx;
CP(0x1a49240)g_esp=esp;eax=f_1a49730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a49240:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a49318;}
L1a49249:;
{u32 t=M32(ebx,128);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
esi=0;
M32(ebp-0x14u,0)=esi;
edi=(ebx+84);
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(ebx,124),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49307;}
L1a49269:;

L1a49270:;
edx=M32(ebx,120);
ecx=edx;
eax=M32(ebx,116);
edx=edx&0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=M32(ebx,112);
eax=M32(eax+ecx*4,0);
ecx=(ebp-0x14u);
eax=(eax+edx*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4929c;}
L1a49291:;
esi=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x14u,0)=esi;
L1a4929c:;
edx=M32(ebx,120);
ecx=edx;
eax=M32(ebx,116);
edx=edx&0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=M32(ebx,112);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a492c0;}
L1a492ba:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a492c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a492c0:;
{u32 t=(ebx+124);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a492cf;}
L1a492c6:;
M32(ebx,120)=0x0u;
goto L1a492d2;
L1a492cf:;
{u32 t=(ebx+120);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1a492d2:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x1u;
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a492e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a492f2;}
L1a492ea:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a492f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a492f2:;
esi=0;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(ebx,124),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a49270;}
L1a49307:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x0u;
esi=M32(0x28b6240u,0);
L1a49318:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1cbfu;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
CP(0x1a4932d)g_esp=esp;eax=imp_user32_MsgWaitForMultipleObjectsEx(ecx,edx);esp=RG(esp);edx=RG(edx);
edi=eax;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a491d0;}
L1a49338:;
esp-=4;M32(esp,0)=0x38fdaf8u;
esp-=4;M32(esp,0)=0x123u;
esp-=4;M32(esp,0)=0x38fda80u;
ecx=(ebp-0x3cu);
CP(0x1a4934f)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x24u,0)=0xffffffffu;
eax=(ebp-0xdu);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x24u);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x1a4936e)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x1cu);
edx=eax;
CP(0x1a49378)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fdb40u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4938c)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4938c);
}
u32 f_1a49390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e657du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
edi=ecx;
M64(ebp-0x48u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=edi;
MV(ebp-0x58u,0)=x0;
CP(0x1a493ca)g_esp=esp;eax=f_1a489c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=edx;
CP(0x1a493e2)g_esp=esp;eax=imp_user32_PeekMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49617;}
L1a493ea:;

L1a493f0:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4961d;}
L1a493fc:;
{u32 a=M32(ebp-0x58u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a49588;}
L1a49406:;
{u32 b=0x113u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a49566;}
L1a49411:;
{u32 b=0x2eeu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1a4954c;}
L1a4941c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4959c;}
L1a49425:;
esi=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x4u,0)=eax;
ecx=M32(edi,12);
edx=M32(edi,16);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4944e;}
L1a49438:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4944e;}
L1a49440:;
if(((i32)fa<(i32)fb)){goto L1a49448;}
L1a49442:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4944e;}
L1a49448:;
M8(ebp-0xdu,0)=0x0u;
goto L1a49452;
L1a4944e:;
M8(ebp-0xdu,0)=0x1u;
L1a49452:;
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49474;}
L1a49457:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(esi,8);
M32(esi,8)=0x0u;
M32(edx,8)=eax;
{u32 t=(edi+16),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a4947e;
L1a49474:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=(edi+12);
CP(0x1a4947e)g_esp=esp;eax=f_1a49a30(ecx,0);esp+=12;
L1a4947e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
ecx=M32(edi,16);
edx=ecx;
M8(ebp-0x1cu,0)=(u8)eax;
eax=M32(edi,12);
edx=edx-eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a494d6;}
L1a49499:;
eax=M32(ecx-0x10u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=M32(edi,16);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx-0xcu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi-0x8u,0)=0x0u;
CP(0x1a494c6)g_esp=esp;eax=f_1a49bb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x34u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a494d6;}
L1a494d0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a494d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a494d6:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa==fb)){goto L1a4951b;}
L1a494df:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a494f4;}
L1a494e6:;
esp-=4;M32(esp,0)=eax;
CP(0x1a494ed)g_esp=esp;eax=imp_winmm_timeKillEvent(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,8)=0x0u;
L1a494f4:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=event_reset(M32(esp,0));esp+=4;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49514;}
L1a49504:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1a4950d)g_esp=esp;eax=imp_user32_KillTimer(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,28)=0x0u;
L1a49514:;
ecx=edi;
CP(0x1a4951b)g_esp=esp;eax=f_1a49730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a4951b:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4959c;}
L1a49526:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49533;}
L1a4952d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49533)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49533:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a49540)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
goto L1a4959c;
L1a4954c:;
esi=M32(ebp-0x4cu,0);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a49558)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4959c;}
L1a4955c:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49564)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a4959c;
L1a49566:;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1a49571)g_esp=esp;eax=imp_user32_KillTimer(ecx,edx);esp=RG(esp);edx=RG(edx);
ecx=edi;
M32(edi,28)=0x0u;
CP(0x1a4957f)g_esp=esp;eax=f_1a49630(ecx,edx);esp+=4;edx=RG(edx);
ecx=edi;
CP(0x1a49586)g_esp=esp;eax=f_1a49730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L1a4959c;
L1a49588:;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1a49592)g_esp=esp;eax=imp_user32_TranslateMessage(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4959c)g_esp=esp;eax=imp_user32_DispatchMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
L1a4959c:;
esp-=4;M32(esp,0)=0x1u;
eax=0;esp+=4;
ecx=M32(0x3ef6d98u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M8(ebp-0xdu,0)=(((i32)fr==0)?1:0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a495bd;}
L1a495b4:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a495bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a495c2;
L1a495bd:;
CP(0x1a495c2)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a495c2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a495d0)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
M32(ebp-0x20u,0)=edx;
if((fa==fb)){goto L1a495e3;}
L1a495db:;
esp-=4;M32(esp,0)=0x1u;
eax=0;esp+=4;
L1a495e3:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x28u,0);
{u32 b=0x1f4u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a49617;}
L1a495f7:;
if(((i32)fa<(i32)fb)){goto L1a495fd;}
L1a495f9:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a49617;}
L1a495fd:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4960f)g_esp=esp;eax=imp_user32_PeekMessageA(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a493f0;}
L1a49617:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1a4961d:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a49630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x1a49655)g_esp=esp;eax=f_1a489c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
eax=edx;
M32(ebp-0x14u,0)=eax;

L1a49660:;
edi=M32(esi,12);
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a49717;}
L1a4966c:;
if(((i32)fa<(i32)fb)){goto L1a49676;}
L1a4966e:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a49717;}
L1a49676:;
ecx=M32(edi,8);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a49680)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4969a;}
L1a49684:;
ecx=M32(edi,8);
M32(edi,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a496a1;}
L1a49692:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L1a496a1;
L1a4969a:;
M32(edi,8)=0x0u;
L1a496a1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,24));
edx=M32(esi,16);
edi=M32(esi,12);
M8(ebp-0x10u,0)=(u8)eax;
eax=edx;
eax=eax-edi;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a496f4;}
L1a496b9:;
eax=M32(edx-0x10u,0);
edx=edx+0xfffffff0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=eax;
eax=M32(edx,8);
ecx=M32(edx,4);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=edx;
M32(edx,8)=0x0u;
CP(0x1a496e4)g_esp=esp;eax=f_1a49c50(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a496f4;}
L1a496ee:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a496f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a496f4:;
eax=M32(esi,16);
ecx=M32(eax-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49704;}
L1a496fe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49704)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49704:;
{u32 t=(esi+16),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,16);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa!=fb)){goto L1a49660;}
L1a49717:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a49730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L1a49730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,12);
{u32 a=ebx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49786;}
L1a49746:;
CP(0x1a4974b)g_esp=esp;eax=f_1a489c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebx,4);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(esp,20)=eax;
if(sf){goto L1a49760;}
L1a4975a:;
if(!(zf||sf!=of)){goto L1a49762;}
L1a4975c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a49762;}
L1a49760:;
esi=0;
L1a49762:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1a49772)g_esp=esp;eax=imp_winmm_timeSetEvent(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a49786;}
L1a49779:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1a49783)g_esp=esp;eax=imp_user32_SetTimer(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(edi,28)=eax;
L1a49786:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a49790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a49790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e65a7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x84u;
SG(ebx);CP(0x1a497b5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4980d;}
L1a497be:;
M32(ebp-0x10u,0)=edx;
ecx=M32(ebp,20);
M32(ebp-0x4u,0)=0x0u;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1a497e6;}
L1a497d0:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1a497df;}
L1a497d5:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a497e6;}
L1a497da:;
eax=eax|0xffffffffu;
goto L1a497e8;
L1a497df:;
eax=0xfu;
goto L1a497e8;
L1a497e6:;
eax=0;
L1a497e8:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1a497f6)g_esp=esp;eax=f_1a48bb0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1a4980d:;
ecx=(ebp-0x1cu);
CP(0x1a49815)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a49823)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a49823);
}
u32 f_1a49880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ebee0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a498dc;}
L1a498a3:;
edx=M32(esi,12);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx+ecx;
ecx=M32(esi,8);
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x3u;
ecx=ecx&eax;
eax=M32(esi,4);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a498ca;}
L1a498c4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a498ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a498ca:;
ecx=M32(esi,16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esi,16)=ecx;
if((fa!=fb)){goto L1a498a3;}
L1a498d5:;
M32(esi,12)=0x0u;
L1a498dc:;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49909;}
L1a498e3:;
eax=M32(esi,4);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49905;}
L1a498ee:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a498fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a49905:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a498e3;}
L1a49909:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4993c;}
L1a49910:;
eax=M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4992c;}
L1a4991d:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a49972;}
L1a4992a:;
ecx=edx;
L1a4992c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a49939)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4993c:;
eax=M32(esi,0);
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a4995f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a49972:;
SG(ebx);SG(edi);CP(0x1a49977)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a49977);
}
u32 f_1a49980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49a08;}
L1a499a3:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a499c4;}
L1a499aa:;

L1a499b0:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a499bd;}
L1a499b7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a499bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a499bd:;
esi=esi+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a499b0;}
L1a499c4:;
eax=M32(edi,8);
ecx=M32(edi,0);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a499e4;}
L1a499d5:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a49a19;}
L1a499e2:;
ecx=edx;
L1a499e4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a499f1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1a49a08:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a49a19:;
SG(ebx);SG(edi);CP(0x1a49a1e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a49a1e);
}
u32 f_1a49a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2711f00u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,0);
esi=esi-edx;
eax=M32(edi,4);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49b9e;}
L1a49a6a:;
ecx=M32(edi,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0x18u,0)=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0xfffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a49b82;}
L1a49a8b:;
ecx=0xfffffffu;
L1a49a90:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=ecx;
SG(ebx);CP(0x1a49a9c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi&0xfffffff0u;
M32(ebp-0x10u,0)=eax;
eax=eax+esi;
esp=esp+0x4u;
esi=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
ecx=M32(esi,0);
edx=M32(esi,4);
M32(eax,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(eax,4)=edx;
eax=M32(esi,8);
M32(esi,8)=0x0u;
esi=M32(ebp,8);
M32(ecx,8)=eax;
ecx=M32(edi,0);
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49aed;}
L1a49ad7:;
edx=esi;
CP(0x1a49ade)g_esp=esp;eax=f_1a49d80(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
edx=M32(edi,4);
eax=eax+0x10u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
L1a49aed:;
CP(0x1a49af2)g_esp=esp;eax=f_1a49d80(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x8u;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49b57;}
L1a49b02:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49b24;}
L1a49b09:;

L1a49b10:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49b1d;}
L1a49b17:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49b1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49b1d:;
esi=esi+0x10u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a49b10;}
L1a49b24:;
eax=M32(edi,8);
ecx=M32(edi,0);
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a49b44;}
L1a49b35:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a49b99;}
L1a49b42:;
ecx=edx;
L1a49b44:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a49b51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L1a49b57:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,0)=eax;
ebx=ebx+eax;
M32(edi,4)=ebx;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1a49b82:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a49ba3;}
L1a49b94:;
goto L1a49a90;
L1a49b99:;
SG(ebx);SG(edi);CP(0x1a49b9e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a49b9e);
L1a49b9e:;
CP(0x1a49ba3)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a49ba3);
L1a49ba3:;
CP(0x1a49ba8)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1a49ba8);
}
u32 f_1a49bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a49c1b;}
L1a49bc2:;
esp-=4;M32(esp,0)=esi;
L1a49bc3:;
esi=(edx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+ebx,0);
ebx=M32(eax+ebx,4);
{u32 a=ebx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a49c17;}
L1a49bd9:;
if(((i32)fa>(i32)fb)){goto L1a49bdf;}
L1a49bdb:;
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a49c17;}
L1a49bdf:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x4u,0);
M32(edx,4)=ebx;
ebx=M32(ebp-0x4u,0);
M32(edx,0)=ecx;
edx=edx+0x8u;
ecx=(ebx+8);
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49c0f;}
L1a49bf9:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
ecx=M32(edx,0);
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49c0f;}
L1a49c09:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49c0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a49c0f:;
edx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1a49bc3;}
L1a49c15:;
goto L1a49c1a;
L1a49c17:;
ebx=M32(ebp-0x4u,0);
L1a49c1a:;
esi=M32(esp,0);esp+=4;
L1a49c1b:;
eax=M32(edi,0);
ecx=M32(edi,4);
edi=edi+0x8u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ebx;
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=edx+0x8u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49c4a;}
L1a49c34:;
eax=M32(edi,0);
M32(edi,0)=0x0u;
ecx=M32(edx,0);
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49c4a;}
L1a49c44:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49c4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49c4a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a49c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a49c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(ebx,0);
ecx=(ebx+8);
esi=M32(ebx,4);
M32(edi,0)=eax;
M32(edi,4)=esi;
edi=edi+0x8u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49c8e;}
L1a49c75:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
ecx=M32(edi,0);
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49c8e;}
L1a49c85:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49c8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x4u,0);
L1a49c8e:;
edx=edx-ebx;
esi=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=0;
M32(ebp-0x4u,0)=edx;
eax=(edx-0x1u);
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a49d1b;}
L1a49ca9:;

L1a49cb0:;
edi=edi+edi;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
eax=M32(ecx,36);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a49cd2;}
L1a49cc1:;
if(((i32)fa>(i32)fb)){goto L1a49ccb;}
L1a49cc3:;
eax=M32(ecx,32);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a49cd2;}
L1a49ccb:;
eax=0x1u;
goto L1a49cd7;
L1a49cd2:;
eax=0x2u;
L1a49cd7:;
edi=edi+eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edi;
esi=esi+ebx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ebx;
eax=M32(edx,0);
ecx=M32(edx,4);
edx=edx+0x8u;
M32(esi,0)=eax;
M32(esi,4)=ecx;
esi=esi+0x8u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49d0f;}
L1a49cf9:;
eax=M32(edx,0);
M32(edx,0)=0x0u;
ecx=M32(esi,0);
M32(esi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49d0f;}
L1a49d09:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49d0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a49d0f:;
eax=M32(ebp,8);
esi=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a49cb0;}
L1a49d18:;
edx=M32(ebp-0x4u,0);
L1a49d1b:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a49d5e;}
L1a49d1f:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a49d5e;}
L1a49d24:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ebx;
ecx=M32(edx+ebx-0xcu,0);
eax=M32(edx+ebx-0x10u,0);
M32(esi,4)=ecx;
ecx=(ebx-0x8u);
M32(esi,0)=eax;
ecx=ecx+edx;
esi=esi+0x8u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49d5b;}
L1a49d45:;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
ecx=M32(esi,0);
M32(esi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49d5b;}
L1a49d55:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1a49d5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a49d5b:;
esi=M32(ebp-0x8u,0);
L1a49d5e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1a49d6e)g_esp=esp;eax=f_1a49bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a49d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1a49d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a49dd6;}
L1a49da4:;
edx=edi;
esi=(ecx+8);
edx=edx-ecx;

L1a49db0:;
ecx=M32(esi-0x4u,0);
esi=(esi+16);
eax=M32(esi-0x18u,0);
M32(edi,4)=ecx;
M32(edi,0)=eax;
edi=edi+0x10u;
ecx=M32(esi-0x10u,0);
M32(esi-0x10u,0)=0x0u;
M32(edx+esi-0x10u,0)=ecx;
ecx=(esi-0x8u);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a49db0;}
L1a49dd6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a49df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a49df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1a49e10)g_esp=esp;eax=f_1a49e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a49e26;}
L1a49e16:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a49e23)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a49e26:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a49e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a49e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,876);
M32(edi,0)=0x38fe048u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49e72;}
L1a49e6c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,36);CP(0x1a49e72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49e72:;
ecx=M32(edi,872);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49ebb;}
L1a49e7c:;
edx=M32(edi,880);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49e8d;}
L1a49e86:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1a49e8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a49e8d:;
edx=M32(edi,868);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49ea4;}
L1a49e97:;
ecx=M32(edi,872);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1a49ea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a49ea4:;
edx=M32(edi,892);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49ebb;}
L1a49eae:;
ecx=M32(edi,872);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1a49ebb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49ebb:;
ecx=M32(edi,884);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49ed5;}
L1a49ec5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49ecb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,884)=0x0u;
L1a49ed5:;
ecx=M32(edi,888);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49eef;}
L1a49edf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49ee5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,888)=0x0u;
L1a49eef:;
ecx=M32(edi,868);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49f09;}
L1a49ef9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49eff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,868)=0x0u;
L1a49f09:;
ecx=M32(edi,892);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49f23;}
L1a49f13:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49f19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,892)=0x0u;
L1a49f23:;
ecx=M32(edi,876);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49f3d;}
L1a49f2d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49f33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,876)=0x0u;
L1a49f3d:;
ecx=M32(edi,896);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49f57;}
L1a49f47:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49f4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,896)=0x0u;
L1a49f57:;
ecx=M32(edi,900);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49f71;}
L1a49f61:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49f67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,900)=0x0u;
L1a49f71:;
ecx=M32(edi,872);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49f8b;}
L1a49f7b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49f81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,872)=0x0u;
L1a49f8b:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,880);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49fa2;}
L1a49f9c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a49fa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a49fa2:;
ecx=(edi+816);
SG(ebx);CP(0x1a49fad)g_esp=esp;eax=f_1a45110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=(edi+8);
M32(edi,0)=0x38fe17cu;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(edi,72)=0x0u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a49fe9;}
L1a49fd9:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a49fe6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a49fe9:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x38fe1b4u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4a010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4a010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e65d7u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(esi+1);
L1a4a035:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4a035;}
L1a4a03c:;
esi=esi-ecx;
{u32 a=esi,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4a0b5;}
L1a4a046:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1a4a054)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
M32(edi,4)=eax;
CP(0x1a4a069)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,816);
ecx=(edi+816);
esp=esp+0x10u;
eax=M32(eax,32);
{u32 t=eax;CP(0x1a4a07d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a0b5;}
L1a4a081:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(edi+816);
CP(0x1a4a08f)g_esp=esp;eax=f_1a456b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,868)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a0ca;}
L1a4a099:;
esp-=4;M32(esp,0)=0x38fdfbcu;
esp-=4;M32(esp,0)=0x241u;
L1a4a0a3:;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4a0b2)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1a4a0b5:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4a0ca:;
esi=(edi+872);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x28c72d0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38fcf74u;
CP(0x1a4a0e5)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a0f5;}
L1a4a0e9:;
esp-=4;M32(esp,0)=0x38fdfe0u;
esp-=4;M32(esp,0)=0x281u;
goto L1a4a0a3;
L1a4a0f5:;
ecx=M32(esi,0);
edx=(edi+876);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fcea4u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1a4a108)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a118;}
L1a4a10c:;
esp-=4;M32(esp,0)=0x38fde00u;
esp-=4;M32(esp,0)=0x2b1u;
goto L1a4a0a3;
L1a4a118:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x38fde28u;
{u32 t=M32(edi,868);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a4a12b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a13e;}
L1a4a12f:;
esp-=4;M32(esp,0)=0x38fde50u;
esp-=4;M32(esp,0)=0x2d9u;
goto L1a4a0a3;
L1a4a13e:;
ecx=M32(edi,868);
edx=0x38fcfc4u;
CP(0x1a4a14e)g_esp=esp;eax=f_1a44410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,888)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a167;}
L1a4a158:;
esp-=4;M32(esp,0)=0x38fde80u;
esp-=4;M32(esp,0)=0x309u;
goto L1a4a0a3;
L1a4a167:;
esp-=4;M32(esp,0)=0x120u;
SG(ebx);CP(0x1a4a171)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a28f;}
L1a4a188:;
esp-=4;M32(esp,0)=0x198u;
M32(esi,0)=0x38fe510u;
SG(ebx);CP(0x1a4a198)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a3bb;}
L1a4a1a6:;
M32(eax,12)=0x0u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M8(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M8(eax,48)=0x0u;
M32(eax,52)=0x0u;
M32(eax,56)=0x0u;
M32(eax,60)=0x0u;
esp-=4;M32(esp,0)=0x100u;
M16(eax,64)=0x0u;
eax=eax+0x4cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a4a211)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x48u;
eax=eax+0x14cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a4a223)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
esp=esp+0x18u;
M32(ecx,68)=esi;
M32(ecx,72)=0x0u;
M32(ecx,0)=0x38fe3e0u;
M32(ecx,4)=0x38fe4c4u;
M32(ecx,404)=0x0u;
M32(esi,8)=ecx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x1a4a253)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x104u;
eax=(esi+16);
M32(esi,12)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a4a266)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,276)=0x0u;
esp=esp+0xcu;
M32(esi,280)=0x0u;
M32(esi,0)=0x38fe004u;
M32(esi,284)=0x0u;
goto L1a4a291;
L1a4a28f:;
esi=0;
L1a4a291:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a2bc;}
L1a4a29c:;
eax=M32(esi,0);
eax=M32(eax,4);
{u32 a=eax,b=0x1a4abf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a2b9;}
L1a4a2a8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
ecx=(esi+284);
CP(0x1a4a2b7)g_esp=esp;eax=f_7453d0(ecx,0);esp+=12;
goto L1a4a2bc;
L1a4a2b9:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1a4a2bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4a2bc:;
ecx=M32(edi,880);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a2cc;}
L1a4a2c6:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4a2cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4a2cc:;
M32(edi,880)=esi;
ecx=M32(edi,872);
esp-=4;M32(esp,0)=0x38fdea4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1a4a2e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a2f7;}
L1a4a2e8:;
esp-=4;M32(esp,0)=0x38fdebcu;
esp-=4;M32(esp,0)=0x351u;
goto L1a4a0a3;
L1a4a2f7:;
ecx=M32(edi,880);
CP(0x1a4a302)g_esp=esp;eax=f_1a44360(ecx,0);esp+=4;edx=RG(edx);
M32(edi,884)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a31b;}
L1a4a30c:;
esp-=4;M32(esp,0)=0x38fdee8u;
esp-=4;M32(esp,0)=0x381u;
goto L1a4a0a3;
L1a4a31b:;
eax=(edi+32);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a4a326)g_esp=esp;eax=f_1a4a5e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a0b5;}
L1a4a32e:;
eax=M32(edi,876);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,32);CP(0x1a4a33a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a36e;}
L1a4a33e:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38fdf08u;
esp-=4;M32(esp,0)=0x3d9u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(ebp-0x38u,0)=0x38fdf48u;
M32(ebp-0x34u,0)=0x3d9u;
CP(0x1a4a366)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
goto L1a4a0b5;
L1a4a36e:;
esp-=4;M32(esp,0)=0x38fdcb8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fdca4u;
esp-=4;M32(esp,0)=0x3f9u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a0u;
M32(ebp-0x28u,0)=0x3f9u;
M32(ebp-0x20u,0)=0x38fdca4u;
CP(0x1a4a3a4)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x18u;
eax=0;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4a3bb:;
ecx=(ebp-0x2cu);
CP(0x1a4a3c3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a4a3d1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a4a3d1);
}
u32 f_1a4a3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4a3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e65fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a43b;}
L1a4a41b:;
eax=M32(ecx,4);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a43b;}
L1a4a423:;
eax=M32(ecx,8);
{u32 a=eax,b=M32(edi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a43b;}
L1a4a42b:;
eax=M32(ecx,12);
{u32 a=eax,b=M32(edi,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a43b;}
L1a4a433:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,16));
{u8 a=(u8)eax,b=M8(edi,48);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4a450;}
L1a4a43b:;
ecx=edi;
CP(0x1a4a442)g_esp=esp;eax=f_1a4a900(ecx,0);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1a4a44c)g_esp=esp;eax=f_1a4a5e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a47c;}
L1a4a450:;
eax=M32(edi,876);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,28);CP(0x1a4a45c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a49a;}
L1a4a460:;
esp-=4;M32(esp,0)=0x38fdcc8u;
esp-=4;M32(esp,0)=0x481u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4a479)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1a4a47c:;
edi=edi|0xffffffffu;
L1a4a47f:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4a49a:;
edi=0;
goto L1a4a47f;
}
u32 f_1a4a4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4a4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e661du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,876);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,32);CP(0x1a4a4df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a513;}
L1a4a4e3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38fdcecu;
esp-=4;M32(esp,0)=0x4d9u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(ebp-0x1cu,0)=0x38fdf48u;
M32(ebp-0x18u,0)=0x4d9u;
CP(0x1a4a50b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
edi=edi|0xffffffffu;
goto L1a4a515;
L1a4a513:;
edi=0;
L1a4a515:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4a530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4a530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=M32(ecx,876);
edx=(esp);
esp-=4;M32(esp,0)=edx;
M32(esp,4)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,40);CP(0x1a4a556)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a57d;}
L1a4a55a:;
{u32 a=eax,b=0x40268u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4a57d;}
L1a4a561:;
esp-=4;M32(esp,0)=0x38fdd10u;
esp-=4;M32(esp,0)=0x529u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4a57a)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1a4a57d:;
{u32 t=M32(esp,0);esp-=4;M32(esp,0)=t;}
M32(esp,8)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fdd38u;
esp-=4;M32(esp,0)=0x539u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(esp,28)=0x539u;
CP(0x1a4a5a9)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
{u32 a=M32(esp,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4a5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1a4a5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=MV(ecx,32);
MV(edx,0)=x0;
eax=M32(ecx,48);
M32(edx,16)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4a5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4a5e0:;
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
esp=esp-0xd0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M8(ebp-0x28u,0)=0x0u;
MV(ebp-0x38u,0)=x0;
edx=(edi+32);
M32(ebp-0x24u,0)=edi;
x0=MV(esi,0);
ecx=(edi+816);
MV(edx,0)=x0;
eax=M32(esi,16);
esi=(ebp-0x38u);
M32(edx,16)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=M32(eax,20);
{u32 t=eax;CP(0x1a4a64b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4a8de;}
L1a4a659:;
ecx=M32(esi,8);
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1a4a668;}
L1a4a663:;
M32(ebp-0x30u,0)=ecx;
goto L1a4a675;
L1a4a668:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x1eu;
if(((i32)fr<=0)){eax=ecx;}
M32(ebp-0x30u,0)=eax;
L1a4a675:;
esi=M32(edi,832);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x1a4a682)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,860);
eax=0x92492493u;
ecx=ecx-M32(edi,856);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4a8d0;}
L1a4a6ac:;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(edi,856);
x0=MV(ecx+eax*4,0);
MV(ebp-0x54u,0)=x0;
x0=v_q(M64(ecx+eax*4,16));
eax=M32(ecx+eax*4,24);
M64(ebp-0x44u,0)=v_lo64(x0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,16);CP(0x1a4a6e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x4u,0)=0xffffffffu;
edx=(ebp-0x1cu);
ecx=M32(edi,888);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x28c72e0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);CP(0x1a4a70c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a731;}
L1a4a710:;
esp-=4;M32(esp,0)=0x38fdd48u;
esp-=4;M32(esp,0)=0x691u;
L1a4a71a:;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4a729)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1a4a8de;
L1a4a731:;
ecx=M32(ebp-0x1cu,0);
edx=(ebp-0xe0u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x18u);
M8(ebp-0x11u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x1a4a74c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4a84b;}
L1a4a756:;
ecx=M32(ebp-0x18u,0);
esi=(eax+12);
ecx=ecx+0x2cu;
edx=0x38fce94u;
L1a4a764:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a775;}
L1a4a76a:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4a764;}
L1a4a775:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a4a7a7;}
L1a4a77c:;
{u8 a=M8(ebp-0x3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4a7a7;}
L1a4a782:;
x0=v_q(M64(0x3990a80u,0));
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
g_x0=x0;CP(0x1a4a79b)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
ecx=M32(esi,68);
M32(ecx,44)=edx;
M32(ecx,40)=eax;
L1a4a7a7:;
eax=M32(edi,880);
x0=MV(ebp-0x38u,0);
M8(ebp-0x3cu,0)=0x0u;
ecx=M32(eax,8);
MV(ecx,12)=x0;
eax=M32(ebp-0x28u,0);
M32(ecx,28)=eax;
x0=(V){0,0,0,0};
eax=M32(ebp-0x3cu,0);
MV(ecx,32)=x0;
M32(ecx,48)=eax;
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1a4a7db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x18u,0);
edx=0x38fd064u;
esi=esi+0x10u;
M32(ebp-0x20u,0)=eax;
ecx=esi;
edi=0xcu;
L1a4a7f0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a803;}
L1a4a7f6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4a7f0;}
L1a4a801:;
goto L1a4a841;
L1a4a803:;
ecx=esi;
edx=0x38fd054u;
edi=0xcu;

L1a4a810:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a823;}
L1a4a816:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4a810;}
L1a4a821:;
goto L1a4a841;
L1a4a823:;
ecx=0x38fcff4u;
edx=0xcu;

L1a4a830:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4a845;}
L1a4a836:;
esi=esi+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4a830;}
L1a4a841:;
M8(ebp-0x11u,0)=0x1u;
L1a4a845:;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
L1a4a84b:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a85f;}
L1a4a852:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4a858)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x1cu,0)=0x0u;
L1a4a85f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4a872;}
L1a4a863:;
esp-=4;M32(esp,0)=0x38fdd70u;
esp-=4;M32(esp,0)=0x7a1u;
goto L1a4a71a;
L1a4a872:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4a881;}
L1a4a878:;
ecx=edi;
CP(0x1a4a87f)g_esp=esp;eax=f_1a4a9c0(ecx,edx);esp+=4;edx=RG(edx);
goto L1a4a89b;
L1a4a881:;
ecx=M32(edi,872);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,884);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,888);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x1a4a89b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4a89b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a8cc;}
L1a4a89f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38fdb48u;
esp-=4;M32(esp,0)=0x7f1u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(ebp-0x60u,0)=0x38fdf48u;
M32(ebp-0x5cu,0)=0x7f1u;
CP(0x1a4a8c7)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
goto L1a4a8de;
L1a4a8cc:;
eax=0;
goto L1a4a8e1;
L1a4a8d0:;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,16);CP(0x1a4a8de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4a8de:;
eax=eax|0xffffffffu;
L1a4a8e1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1a4a900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4a900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,876);
esp-=4;M32(esp,0)=eax;
edx=M32(eax,0);
{u32 t=M32(edx,36);CP(0x1a4a919)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,872);
edi=eax;
{u32 t=M32(esi,888);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
ecx=M32(edx,0);
{u32 t=M32(ecx,36);CP(0x1a4a92d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,872);
edi=edi+eax;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1a4a941)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+eax;
{u32 a=M32(esi,892),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4a970;}
L1a4a94c:;
eax=M32(esi,872);
{u32 t=M32(esi,896);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,36);CP(0x1a4a95e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,872);
{u32 t=M32(esi,900);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,36);CP(0x1a4a970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4a970:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4a9aa;}
L1a4a974:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x38fdb70u;
esp-=4;M32(esp,0)=0x87bu;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(esp,32)=0x38fdf48u;
M32(esp,36)=0x87bu;
CP(0x1a4a99e)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4a9aa:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a4a9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4a9c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,892),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=(esi+892);
if((fa!=fb)){goto L1a4aacc;}
L1a4a9f0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28c7250u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38fd024u;
CP(0x1a4aa05)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4aa43;}
L1a4aa0c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38fdba8u;
M32(ebp-0xcu,0)=0x8e9u;
esp-=4;M32(esp,0)=0x8e9u;
L1a4aa1e:;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(ebp-0x10u,0)=0x38fdf48u;
CP(0x1a4aa34)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4aa43:;
ecx=M32(esi,872);
esp-=4;M32(esp,0)=0x38fdbccu;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a4aa56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4aa71;}
L1a4aa5d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38fdbecu;
M32(ebp-0xcu,0)=0x911u;
esp-=4;M32(esp,0)=0x911u;
goto L1a4aa1e;
L1a4aa71:;
ecx=M32(edi,0);
CP(0x1a4aa78)g_esp=esp;eax=f_1a44360(ecx,0);esp+=4;edx=RG(edx);
M32(esi,896)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4aaaa;}
L1a4aa82:;
esp-=4;M32(esp,0)=0x38fdc18u;
esp-=4;M32(esp,0)=0x939u;
L1a4aa8c:;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4aa9b)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4aaaa:;
ecx=M32(edi,0);
edx=0x294799cu;
CP(0x1a4aab6)g_esp=esp;eax=f_1a44410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,900)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4aacc;}
L1a4aac0:;
esp-=4;M32(esp,0)=0x38fdc40u;
esp-=4;M32(esp,0)=0x961u;
goto L1a4aa8c;
L1a4aacc:;
ecx=M32(esi,872);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,896);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,888);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x1a4aae6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ab22;}
L1a4aaec:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x38fdc6cu;
esp-=4;M32(esp,0)=0x991u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(ebp-0x10u,0)=0x38fdf48u;
M32(ebp-0xcu,0)=0x991u;
CP(0x1a4ab14)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4ab22:;
ecx=M32(esi,872);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,884);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,900);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,28);CP(0x1a4ab3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ab9c;}
L1a4ab42:;
{u32 a=esi,b=0x80070004u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4ab71;}
L1a4ab4a:;
esp-=4;M32(esp,0)=0x38fdd9cu;
esp-=4;M32(esp,0)=0x9d1u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4ab63)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4ab71:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38fddc8u;
esp-=4;M32(esp,0)=0x9e1u;
esp-=4;M32(esp,0)=0x38fdf48u;
esp-=4;M32(esp,0)=0x38fd6b4u;
M32(ebp-0x10u,0)=0x38fdf48u;
M32(ebp-0xcu,0)=0x9e1u;
CP(0x1a4ab99)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1a4ab9c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4abb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4abb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=edx|0xffffffffu;
eax=(ecx+284);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4abdb;}
L1a4abca:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4abd5;}
L1a4abce:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,60);CP(0x1a4abd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4abd5:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4abdb:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4abf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4abf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x1u;
ecx=ecx+0x11cu;
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ac10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4ac10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9fe0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x38fe510u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ac49;}
L1a4ac43:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4ac49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4ac49:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1a4ac66;}
L1a4ac56:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a4ac63)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4ac66:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4ac90:;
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
M32(esi,0)=0x38fe1b4u;
if(((i8)fr==0)){goto L1a4acc7;}
L1a4acb7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4acc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4acc7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ad20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4ad20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ecx,0);
edx=M32(ecx,0);
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4ad51;}
L1a4ad2f:;
eax=M32(0x3ef6d9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ad51;}
L1a4ad38:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x45u;
{u32 t=eax;CP(0x1a4ad4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x28u;
L1a4ad51:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4ad60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4ad60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
M32(edi,0)=0x38fe17cu;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(edi,72)=0x0u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4adbf;}
L1a4ada8:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a4adb5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a4adbf:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(edi,0)=0x38fe1b4u;
if(((i8)fr==0)){goto L1a4ade2;}
L1a4add2:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a4addf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4ade2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ae80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ae80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,8);
M32(edi,72)=eax;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4aed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4aed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(edi,72)=0x0u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4af20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4af20:;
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
esp-=4;M32(esp,0)=0x27e6686u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x198u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x24u,0)=edi;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x64u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebx,16);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x2cu,0)=eax;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x4304380u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4b420;}
L1a4af94:;
M32(ebp-0x50u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(0x430437cu,0);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4affc;}
L1a4afa9:;
ecx=M32(0x3ef6d9cu,0);
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=0x38fe088u;
M8(ebp-0x11u,0)=0x3u;
M64(ebp-0x60u,0)=v_lo64(x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4afec;}
L1a4afc6:;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x11u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x20u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38fe098u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x42u;
{u32 t=ecx;CP(0x1a4afe4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(0x430437cu,0);
esp=esp+0x28u;
L1a4afec:;
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x4cu);
M32(ebp-0x48u,0)=0x38fe098u;
M32(ebp-0x50u,0)=eax;
L1a4affc:;
eax=M32(ebx,16);
ecx=M32(eax,12);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b044;}
L1a4b007:;
eax=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1a4b018)g_esp=esp;eax=f_1a4e4a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b044;}
L1a4b020:;
esp-=4;M32(esp,0)=0x38fe120u;
esp-=4;M32(esp,0)=0x423u;
esp-=4;M32(esp,0)=0x38fe0b0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1a4b039)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
edi=edi|0xffffffffu;
goto L1a4b3da;
L1a4b044:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=ecx;
eax=(ecx+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=(edx&0xffffff00u)|(u8)(M8(edi,812));
M32(ebp-0x20u,0)=eax;
M8(ebp-0x11u,0)=(u8)edx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4b088;}
L1a4b06d:;
edx=M32(edi,808);
{u32 a=edx,b=0x5au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b080;}
L1a4b078:;
{u32 a=edx,b=0x10eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4b088;}
L1a4b080:;
M32(ebp-0x28u,0)=eax;
eax=ecx;
M32(ebp-0x20u,0)=ecx;
L1a4b088:;
edx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x3cu,0)=eax;
SG(ebx);CP(0x1a4b0a4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b40a;}
L1a4b0af:;
M32(ebp-0x40u,0)=eax;
ecx=(ebp-0x18u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1a4b0d1)g_esp=esp;eax=f_1a4ebf0(ecx,0);esp+=24;edx=RG(edx);
edi=eax;
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x5cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b0e7;}
L1a4b0e1:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,0);CP(0x1a4b0e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a4b0e7:;
ecx=0;
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x1cu,0)=ecx;
{u8 a=M8(ebp-0x11u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b12b;}
L1a4b0f5:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,808);
{u32 a=eax,b=0xb4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4b11e;}
L1a4b105:;
if((fa==fb)){goto L1a4b115;}
L1a4b107:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b128;}
L1a4b10b:;
{u32 a=eax,b=0x5au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4b12b;}
L1a4b110:;
M32(ebp-0x1cu,0)=eax;
goto L1a4b12b;
L1a4b115:;
M32(ebp-0x1cu,0)=0xb4u;
goto L1a4b12b;
L1a4b11e:;
edx=0x10eu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=edx;}
L1a4b128:;
M32(ebp-0x1cu,0)=ecx;
L1a4b12b:;
eax=M32(ebx,16);
ecx=M32(eax,12);
CP(0x1a4b136)g_esp=esp;eax=f_1a4e530(ecx,0);esp+=4;
edx=M32(edi,0);
ecx=edi;
M32(ebp-0x3cu,0)=eax;
edx=M32(edx,48);
{u32 t=edx;CP(0x1a4b142)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
M32(ebp-0x38u,0)=eax;
edx=M32(edx,60);
{u32 t=edx;CP(0x1a4b14e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
edx=M32(edx,44);
{u32 t=edx;CP(0x1a4b15a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
M32(ebp-0x54u,0)=eax;
edx=M32(edx,56);
{u32 t=edx;CP(0x1a4b166)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
M32(ebp-0x40u,0)=eax;
edx=M32(edx,40);
{u32 t=edx;CP(0x1a4b172)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
edi=eax;
edx=M32(ecx,0);
edx=M32(edx,52);
{u32 t=edx;CP(0x1a4b17e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,12);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a4b1ad)g_esp=esp;eax=f_1aa9a10(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4b1fe;}
L1a4b1b4:;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=0x38fe16cu;
M32(ebp-0x70u,0)=0x38fe0b0u;
M32(ebp-0x6cu,0)=0x5dbu;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=0x38fe140u;
esp-=4;M32(esp,0)=0x38fe140u;
esp-=4;M32(esp,0)=0x5dbu;
esp-=4;M32(esp,0)=0x38fe0b0u;
esp-=4;M32(esp,0)=0x38fe1c0u;
CP(0x1a4b1ed)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x18u,0);
esp=esp+0x18u;
eax=eax|0xffffffffu;
M32(ebp-0x20u,0)=eax;
goto L1a4b3cc;
L1a4b1fe:;
eax=0;
x0=(V){0,0,0,0};
M16(ebp-0x108u,0)=(u16)eax;
M32(ebp-0x104u,0)=eax;
M64(ebp-0x100u,0)=v_lo64(x0);
M32(ebp-0xf8u,0)=eax;
M64(ebp-0xf0u,0)=v_lo64(x0);
M32(ebp-0xe8u,0)=eax;
M8(ebp-0xa0u,0)=(u8)eax;
M8(ebp-0x8cu,0)=(u8)eax;
M32(ebp-0x88u,0)=eax;
M8(ebp-0x4u,0)=0xau;
edi=M32(ebp-0x18u,0);
ecx=edi;
M32(ebp-0x40u,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,0);CP(0x1a4b24e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xbu;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,0);CP(0x1a4b258)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3ef6d98u,0);
M32(ebp-0x104u,0)=edi;
M32(ebp-0xf8u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b27b;}
L1a4b272:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a4b279)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a4b280;
L1a4b27b:;
CP(0x1a4b280)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a4b280:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4b28e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4b29c)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x100u,0)=eax;
M32(ebp-0xfcu,0)=edx;
if((fa!=fb)){goto L1a4b2b9;}
L1a4b2ae:;
eax=M32(ebp-0x24u,0);
eax=M32(eax,808);
goto L1a4b2bb;
L1a4b2b9:;
eax=0;
L1a4b2bb:;
M32(ebp-0xe8u,0)=eax;
ecx=(ebp-0x108u);
eax=(ebp-0x1a8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1a4b2d3)g_esp=esp;eax=f_1a44950(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x1a4b2de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b2fc;}
L1a4b2e8:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4b2fc;}
L1a4b2f7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x1a4b2fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4b2fc:;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x104u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b30f;}
L1a4b30a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a4b30f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a4b30f:;
eax=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(eax,92);esp-=4;M32(esp,0)=t;}
M64(ebp-0x198u,0)=v_lo64(x0);
{u32 t=M32(eax,88);esp-=4;M32(esp,0)=t;}
CP(0x1a4b333)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1a4b35c;}
L1a4b337:;
edx=M32(ebp-0x24u,0);
edi=0x58u;
edx=edx+0x320u;
L1a4b345:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
eax=M32(edx-0x8u,0);
ecx=M32(edx-0x4u,0);
edx=(edx-0x8u);
M32(edx,8)=eax;
M32(edx,12)=ecx;
if(!((i32)(fa-fb)<0)){goto L1a4b345;}
L1a4b359:;
edi=M32(ebp-0x18u,0);
L1a4b35c:;
ecx=M32(0x3ef6d98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b36f;}
L1a4b366:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a4b36d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a4b374;
L1a4b36f:;
CP(0x1a4b374)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1a4b374:;
ecx=eax;
eax=M32(ebp-0x24u,0);
M32(eax,88)=ecx;
M32(eax,92)=edx;
ecx=M32(eax,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b392;}
L1a4b386:;
eax=M32(ecx,0);
edx=(ebp-0x1a8u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1a4b392)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4b392:;
ecx=M32(ebp-0x128u,0);
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b3b9;}
L1a4b3a1:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4b3b9;}
L1a4b3b0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b3b9;}
L1a4b3b4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x1a4b3b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4b3b9:;
M8(ebp-0x4u,0)=0x11u;
ecx=M32(ebp-0x1a4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b3cc;}
L1a4b3c7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a4b3cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4b3cc:;
M8(ebp-0x4u,0)=0x12u;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x1a4b3d7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x20u,0);
L1a4b3da:;
M8(ebp-0x4u,0)=0x13u;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b3ec;}
L1a4b3e4:;
ecx=(ebp-0x50u);
CP(0x1a4b3ec)g_esp=esp;eax=f_1a4ad20(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a4b3ec:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1a4b40a:;
ecx=(ebp-0x7cu);
CP(0x1a4b412)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a4b420)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a4b420:;
esp-=4;M32(esp,0)=0x4304380u;
CP(0x1a4b42a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4304380u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4af94;}
L1a4b43a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(0x3ef6da0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b453;}
L1a4b447:;
esp-=4;M32(esp,0)=0x38fe080u;
{u32 t=eax;CP(0x1a4b44e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
goto L1a4b45a;
L1a4b453:;
eax=0x3767fd4u;
goto L1a4b45a;
L1a4b45a:;
esp-=4;M32(esp,0)=0x4304380u;
M32(0x430437cu,0)=eax;
CP(0x1a4b469)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1a4af94;
}
u32 f_1a4b480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1a4b480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,32)=x0;
eax=M32(eax,16);
M32(ecx,48)=eax;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1a4b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4b4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+8);
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp,8);
M32(edi,808)=eax;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4b4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4b4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
M8(ecx,812)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1a4b510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4b510:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,812));
esp+=4;g_esp=esp;return eax;
}
u32 f_1a4b520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4b520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e66beu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=0x0u;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebx+ebx);
esp-=4;M32(esp,0)=eax;
CP(0x1a4b562)g_esp=esp;eax=f_71bcd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){goto L1a4b56c;}
L1a4b56a:;
edx=M32(edi,0);
L1a4b56c:;
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b5b3;}
L1a4b572:;
edi=M32(ebp-0x10u,0);
L1a4b575:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edi,0));
edx=(edx+2);
ecx=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=ecx;
ecx=ecx&0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=M8(eax+0x29c6c54u,0);
M8(edx-0x2u,0)=(u8)eax;
eax=M8(ecx+0x29c6c54u,0);
M8(edx-0x1u,0)=(u8)eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b575;}
L1a4b59f:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4b5b3:;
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
u32 f_1a4b5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4b5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275ce1eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
if((fa==fb)){goto L1a4b61c;}
L1a4b60d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b61c;}
L1a4b611:;
eax=(edi*2-0x1u);
eax=eax+edi;
goto L1a4b61f;
L1a4b61c:;
eax=(edi+edi);
L1a4b61f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a4b627)g_esp=esp;eax=f_71bcd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){goto L1a4b631;}
L1a4b62f:;
eax=M32(ebx,0);
L1a4b631:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b671;}
L1a4b637:;
ecx=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,0));
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(u8)ecx;
ecx=edx;
edx=edx&0xfu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=M8(ecx+0x29c6c54u,0);
M8(eax,0)=(u8)ecx;
ecx=M8(edx+0x29c6c54u,0);
M8(eax,1)=(u8)ecx;
eax=eax+0x2u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4b66d;}
L1a4b666:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4b671;}
L1a4b66a:;
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
L1a4b66d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b637;}
L1a4b671:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4b690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4b690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=0xaaaaaaabu;
M32(ebp-0x8u,0)=ecx;
esi=0;
ecx=0;
M32(ebp-0x4u,0)=ecx;
edx=(edi+1);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b757;}
L1a4b6bb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b74e;}
L1a4b6c3:;
ebx=M32(ebp,8);
L1a4b6c6:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b757;}
L1a4b6d3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ebx,0));
ecx=(eax-0x30u);
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b6e2;}
L1a4b6de:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
goto L1a4b6f8;
L1a4b6e2:;
ecx=(eax-0x41u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b6ee;}
L1a4b6ea:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x37u);
goto L1a4b6f8;
L1a4b6ee:;
ecx=(eax-0x61u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b757;}
L1a4b6f6:;
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x57u);
L1a4b6f8:;
edx=(edx&0xffffff00u)|(u8)(M8(esi+ebx,1));
ecx=(edx-0x30u);
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b709;}
L1a4b704:;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x30u);
goto L1a4b721;
L1a4b709:;
ecx=(edx-0x41u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b716;}
L1a4b711:;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x37u);
goto L1a4b721;
L1a4b716:;
ecx=(edx-0x61u);
{u8 a=(u8)ecx,b=0x5u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b757;}
L1a4b71e:;
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x57u);
L1a4b721:;
ecx=M32(ebp-0x4u,0);
esi=esi+0x2u;
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
edx=M32(ebp-0x8u,0);
M8(ecx+edx,0)=(u8)eax;
eax=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax-esi;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4b746;}
L1a4b73f:;
{u8 a=M8(esi+ebx,0),b=0x3au;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4b757;}
L1a4b745:;
{u32 a=esi;u32 r=a+1;esi=r;}
L1a4b746:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b6c6;}
L1a4b74e:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4b757:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4b760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e66e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x11u,0)=(u8)edx;
esi=ecx;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,0);
SG(ebx);CP(0x1a4b791)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x4u;
M32(ebx,4)=eax;
ecx=0;
eax=M32(esi,16);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4b873;}
L1a4b7a8:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){goto L1a4b7b2;}
L1a4b7b0:;
edx=M32(esi,0);
L1a4b7b2:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=M8(edx+edi,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,20);
if((fa!=fb)){goto L1a4b864;}
L1a4b7c1:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b861;}
L1a4b7c9:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b927;}
L1a4b7ea:;
eax=eax-ecx;
edx=edi;
edx=edx-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b7fe;}
L1a4b7fc:;
eax=M32(esi,0);
L1a4b7fe:;
eax=eax+ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4b80a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a4b81d)g_esp=esp;eax=f_70b180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b861;}
L1a4b82c:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b84a;}
L1a4b839:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b92c;}
L1a4b84a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a4b857)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a4b861:;
ecx=(edi+1);
L1a4b864:;
eax=M32(esi,16);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b7a8;}
L1a4b870:;
ebx=M32(ebp,8);
L1a4b873:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4b900;}
L1a4b87b:;
edx=eax;
M32(ebp-0x2cu,0)=0x0u;
edx=edx-ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b927;}
L1a4b8a0:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b8a8;}
L1a4b8a6:;
esi=M32(esi,0);
L1a4b8a8:;
eax=(esi+ecx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x1a4b8b5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1a4b8c7)g_esp=esp;eax=f_70b180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b900;}
L1a4b8d6:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b8f0;}
L1a4b8e3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4b92c;}
L1a4b8f0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a4b8fd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4b900:;
ecx=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(esp,0);esp+=4;
eax=edx;
M32(g_fs,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4b927:;
CP(0x1a4b92c)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0x1a4b92c);
L1a4b92c:;
SG(ebx);SG(edi);CP(0x1a4b931)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a4b931);
}
u32 f_1a4b940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4b940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e66e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x11u,0)=(u8)edx;
esi=ecx;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,0);
SG(ebx);CP(0x1a4b971)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
esp=esp+0x4u;
M32(ebx,4)=eax;
ecx=0;
eax=M32(esi,16);
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ba4f;}
L1a4b988:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esi;
if((ca<cb)){goto L1a4b992;}
L1a4b990:;
edx=M32(esi,0);
L1a4b992:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
{u8 a=M8(edx+edi,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esi,20);
if((fa!=fb)){goto L1a4ba40;}
L1a4b9a1:;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bafb;}
L1a4b9c2:;
eax=eax-ecx;
edx=edi;
edx=edx-ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b9d6;}
L1a4b9d4:;
eax=M32(esi,0);
L1a4b9d6:;
eax=eax+ecx;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4b9e2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ebx=M32(ebp,8);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
CP(0x1a4b9f7)g_esp=esp;eax=f_70b180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ba3b;}
L1a4ba06:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ba24;}
L1a4ba13:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bb00;}
L1a4ba24:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a4ba31)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a4ba3b:;
ecx=(edi+1);
goto L1a4ba43;
L1a4ba40:;
ebx=M32(ebp,8);
L1a4ba43:;
eax=M32(esi,16);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4b988;}
L1a4ba4f:;
edx=eax;
M32(ebp-0x2cu,0)=0x0u;
edx=edx-ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bafb;}
L1a4ba74:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ba7c;}
L1a4ba7a:;
esi=M32(esi,0);
L1a4ba7c:;
eax=(esi+ecx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x1a4ba89)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1a4ba9b)g_esp=esp;eax=f_70b180(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bad4;}
L1a4baaa:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bac4;}
L1a4bab7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bb00;}
L1a4bac4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1a4bad1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4bad4:;
ecx=M32(ebx,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=M32(esp,0);esp+=4;
eax=edx;
M32(g_fs,0)=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4bafb:;
CP(0x1a4bb00)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0x1a4bb00);
L1a4bb00:;
SG(ebx);SG(edi);CP(0x1a4bb05)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a4bb05);
}
u32 f_1a4bb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4bb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0110u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0xdu,0)=(u8)eax;
edi=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,16);
if((ca<cb)){goto L1a4bb42;}
L1a4bb40:;
edi=M32(esi,0);
L1a4bb42:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4bcf2;}
L1a4bb4a:;
esp-=4;M32(esp,0)=ecx;
eax=(u32)(i32)(i8)(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1a4bb55)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4bcf2;}
L1a4bb60:;
eax=eax-edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4bcf2;}
L1a4bb6b:;
edx=M32(esi,20);
ebx=(eax+1);
L1a4bb71:;
M32(ebp-0x14u,0)=eax;
ecx=esi;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bb7d;}
L1a4bb7b:;
ecx=M32(esi,0);
L1a4bb7d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
{u8 a=M8(ecx+ebx,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa!=fb)){goto L1a4bb8b;}
L1a4bb88:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1a4bb71;
L1a4bb8b:;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
M32(ebp-0x2cu,0)=0x0u;
if((ca<cb)){eax=M32(esi,16);}
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bbb0;}
L1a4bbae:;
ecx=M32(esi,0);
L1a4bbb0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x2cu);
CP(0x1a4bbba)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a4bbc6)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bc03;}
L1a4bbce:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bbec;}
L1a4bbdb:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bd0f;}
L1a4bbec:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4bbf9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1a4bc03:;
eax=M32(esi,16);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bd05;}
L1a4bc1c:;
eax=eax-ebx;
edi=edi|0xffffffffu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bc2f;}
L1a4bc2d:;
esi=M32(esi,0);
L1a4bc2f:;
eax=(esi+ebx);
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bc4f;}
L1a4bc3a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1a4bc48)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp+edi-0x2cu,0)=0x0u;
goto L1a4bc9e;
L1a4bc4f:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bd0a;}
L1a4bc5b:;
ebx=edi;
ebx=ebx|0xfu;
{u32 a=ebx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4bc6f;}
L1a4bc68:;
ebx=0x7fffffffu;
goto L1a4bc79;
L1a4bc6f:;
eax=0x16u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ebx=eax;}
L1a4bc79:;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a4bc82)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=edi;
esi=eax;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1a4bc97)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi+edi,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
L1a4bc9e:;
ecx=M32(ebp,12);
eax=(ebp-0x2cu);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a4bcad)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bcdf;}
L1a4bcb5:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bccf;}
L1a4bcc2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bd0f;}
L1a4bccf:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1a4bcdc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4bcdf:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4bcf2:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4bd05:;
CP(0x1a4bd0a)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0x1a4bd0a);
L1a4bd0a:;
CP(0x1a4bd0f)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a4bd0f);
L1a4bd0f:;
SG(ebx);SG(edi);CP(0x1a4bd14)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a4bd14);
}
u32 f_1a4bd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4bd20:;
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
esp-=4;M32(esp,0)=0x27e670du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
eax=0x2aaaaaabu;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=ecx;
esi=edx;
M32(ebp-0x30u,0)=edi;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a4bd85;}
L1a4bd71:;
M32(edi,0)=esi;
M32(edi,16)=esi;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
goto L1a4bf6f;
L1a4bd85:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4bd9f;}
L1a4bd8b:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,0);
edx=esi;
eax=eax+0x10u;
L1a4bd95:;
ecx=ecx+M32(eax,0);
eax=(eax+24);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4bd95;}
L1a4bd9f:;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
eax=(esi-0x1u);
M32(ebp-0x4u,0)=0x0u;
eax=eax+ecx;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4bdcd)g_esp=esp;eax=f_8951e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
esi=0;
M32(ebp-0x18u,0)=esi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1a4bf4a;}
L1a4bdf1:;
edi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=esi;
L1a4bdf7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4bf07;}
L1a4bdff:;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4be27;}
L1a4be0c:;
eax=(esi+1);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
eax=(ebp-0x48u);
if((ca>=cb)){eax=M32(ebp-0x48u,0);}
M16(eax+esi,0)=0x3au;
goto L1a4bf04;
L1a4be27:;
eax=0x7fffffffu;
eax=eax-esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bf84;}
L1a4be37:;
edi=(esi+1);
edi=edi|0xfu;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4be4c;}
L1a4be45:;
edi=0x7fffffffu;
goto L1a4be6a;
L1a4be4c:;
edx=ecx;
eax=0x7fffffffu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4be62;}
L1a4be5b:;
edi=0x7fffffffu;
goto L1a4be6a;
L1a4be62:;
eax=(ecx+edx);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
L1a4be6a:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a4be73)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+1);
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x38u,0)=ecx;
ecx=(esi+eax);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=ecx;
ecx=(esi+1);
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bee2;}
L1a4be99:;
esi=M32(ebp-0x48u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a4bea3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
ecx=esi;
M8(eax,0)=0x3au;
eax=M32(ebp-0x24u,0);
M8(eax,0)=0x0u;
eax=(edi+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4becf;}
L1a4bebe:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4bf89;}
L1a4becf:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a4bed9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
goto L1a4befb;
L1a4bee2:;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4beec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
M8(eax,0)=0x3au;
eax=M32(ebp-0x24u,0);
M8(eax,0)=0x0u;
L1a4befb:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x48u,0)=eax;
L1a4bf04:;
esi=M32(ebp-0x18u,0);
L1a4bf07:;
eax=M32(edi,0);
eax=eax+M32(ebp-0x1cu,0);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1a4bf17;}
L1a4bf15:;
eax=M32(eax,0);
L1a4bf17:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x48u);
CP(0x1a4bf21)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,4);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x1cu),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x18u,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4bdf7;}
L1a4bf47:;
edi=M32(ebp-0x30u,0);
L1a4bf4a:;
x0=MV(ebp-0x48u,0);
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(edi,16)=v_lo64(x0);
L1a4bf6f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4bf84:;
CP(0x1a4bf89)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a4bf89);
L1a4bf89:;
SG(ebx);SG(edi);CP(0x1a4bf8e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1a4bf8e);
}
u32 f_1a4bf90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1a4bf90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x24u);
esi=ecx;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=esi;
SG(ebx);SG(edi);CP(0x1a4bfad)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4bfd3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4bfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1a4bfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x37b08b4u;
eax=(ebp-0x24u);
esi=ecx;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=esi;
SG(ebx);SG(edi);CP(0x1a4bffd)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4c023)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1a4c030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+12);
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,12)=esi;
esp-=4;M32(esp,0)=0x295dd38u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a4c057)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
CP(0x1a4c07e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1a4c090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+12);
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,12)=esi;
esp-=4;M32(esp,0)=0x376b5d0u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a4c0b7)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
CP(0x1a4c0de)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1a4c0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
eax=(esp+40);
x0=x1;
esi=ecx;
M32(esp,36)=esi;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a4c11c)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x1a4c143)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1a4c150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esp=esp-0x8u;
eax=(esp+40);
x0=x1;
esi=ecx;
M32(esp,36)=esi;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38fd88cu;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a4c17c)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
ecx=esi;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x1a4c1a3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a4c1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=time_ms();
edx=eax;
eax=0x41ebe08u;
ecx=edx;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4c1f5;}
L1a4c1c9:;
{u32 a=ecx,b=0xf0000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4c1f5;}
L1a4c1d1:;
{u32 a=edx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4c1f5;}
L1a4c1d9:;
eax=M32(0x41ebe10u,0);
ecx=M32(0x41ebe14u,0);
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(0x41ebe10u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(0x41ebe14u,0)=ecx;
L1a4c1f5:;
ecx=M32(0x41ebe10u,0);
eax=M32(0x41ebe14u,0);
eax=0;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c215)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1a4c220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4c220:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3ef6d98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4c242;}
L1a4c22b:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a4c232)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c240)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1a4c242:;
CP(0x1a4c247)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c255)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1a4c260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4c260:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3ef6d98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4c282;}
L1a4c26b:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a4c272)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c280)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4c282:;
CP(0x1a4c287)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c295)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4c2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,8);
esp=esp-0x8u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
eax=eax&ebx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4c2d2;}
L1a4c2b6:;
eax=M32(ebp,8);
edx=0;
M32(ecx,0)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1a4c2d2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edx;
{u32 a=edi,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4c30f;}
L1a4c2dd:;
{u32 a=M32(ecx,0),b=0xf0000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((ca<cb)){goto L1a4c2fb;}
L1a4c2e7:;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4c2fb;}
L1a4c2ef:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ecx,8)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ecx,12)=eax;
L1a4c2fb:;
eax=0;
M32(ecx,0)=edi;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1a4c30f:;
eax=edi;
eax=eax-M32(ecx,0);
{u32 a=eax,b=0xf0000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4c2fb;}
L1a4c31a:;
eax=0;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 b=0x1u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4c330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1a4c330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
M32(ebp-0xcu,0)=eax;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,20);
M32(ebp-0x10u,0)=eax;
edi=edi+0x76cu;
eax=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
eax=edi;
M32(ebp-0x8u,0)=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L1a4c36d;}
L1a4c366:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L1a4c36d:;
if(!zf){goto L1a4c3aa;}
L1a4c36f:;
eax=0x51eb851fu;
ecx=edi;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x64u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4c3a6;}
L1a4c389:;
eax=0x51eb851fu;
ecx=edi;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x190u;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4c3aa;}
L1a4c3a6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1a4c3ac;
L1a4c3aa:;
eax=(eax&0xffffff00u)|(u8)(0);
L1a4c3ac:;
M8(ebp-0x1u,0)=(u8)eax;
{u32 a=edi,b=0x7b2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a4c4b8;}
L1a4c3bb:;
{u32 a=ebx,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4c4b8;}
L1a4c3c4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4c4b8;}
L1a4c3cc:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4c3d9;}
L1a4c3d0:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4c3d9;}
L1a4c3d5:;
ecx=ebx;
goto L1a4c3db;
L1a4c3d9:;
ecx=0;
L1a4c3db:;
eax=(u32)(i32)(i16)M16(ebx*2+0x38fe1d0u,0);
eax=eax+ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a4c4b8;}
L1a4c3ed:;
{u32 a=M32(ebp-0xcu,0),b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4c4b8;}
L1a4c3f7:;
{u32 a=M32(ebp-0x10u,0),b=0x3bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4c4b8;}
L1a4c401:;
{u32 a=M32(ebp-0x14u,0),b=0x3bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4c4b8;}
L1a4c40b:;
ecx=(u32)(i32)(i16)M16(ebx*2+0x38fe1e8u,0);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x51eb851fu;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+edx;
esi=edx;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+ecx;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi-eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0xfffffe23u;
eax=eax+M32(ebp-0x8u,0);
eax=eax+esi;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa==fb)){goto L1a4c460;}
L1a4c457:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4c460;}
L1a4c45c:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=eax;
L1a4c460:;
ecx=0x16du;
eax=(edi-0x7b2u);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x15180u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c47b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esi=edx;
eax=M32(ebp-0x8u,0);
edx=0x15180u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=M32(esp,0);esp+=4;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0xcu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=0xe10u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x10u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=0x3cu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=(u32)((i32)eax>>31);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4c4b8:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
edx=edx|eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L1a4c4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(0x3ef6d98u,0);
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4c4fb;}
L1a4c4e1:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1a4c4e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c4f6)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4c4fb:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1a4c504)g_esp=esp;eax=f_26bec05(ecx,edx);esp+=4;
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a4c519)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M16(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1a4c534)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4c540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a4c55a;}
L1a4c54c:;
if(((i32)fa>(i32)fb)){goto L1a4c554;}
L1a4c54e:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4c55a;}
L1a4c554:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4c55a:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a4c560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3c61340u;
esp-=4;M32(esp,0)=0x26df9c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esp;
M32(ebp-0x28u,0)=0x1000u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x406d1388u;
CP(0x1a4c5b8)g_esp=esp;eax=imp_kernel32_RaiseException(ecx,edx);esp=RG(esp);edx=RG(edx);
goto L1a4c5c3;
L1a4c5c3:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4c5ba(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c5ba:;
eax=0x1u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1a4c5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c5c0:;
esp=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1a4c5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4c5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ecx,4)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=ecx;
if(((i32)fr==0)){edx=esi;}
M32(ecx,0)=edx;
M32(ecx,8)=esi;
esi=M32(esp,0);esp+=4;
M8(edx,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1a4c610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4c610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=(eax+1);

L1a4c620:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4c620;}
L1a4c627:;
eax=eax-edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1a4c632)g_esp=esp;eax=f_1a4c780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4c640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1a4c64e)g_esp=esp;eax=f_1a4c780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4c660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L1a4c671;}
L1a4c66f:;
eax=M32(eax,0);
L1a4c671:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1a4c678)g_esp=esp;eax=f_1a4c780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4c680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a4c691)g_esp=esp;eax=f_1a4c710(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4c6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a4c6b1)g_esp=esp;eax=f_1a4c710(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1a4c6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x295dd38u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a4c6d7)g_esp=esp;eax=f_1a4c710(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1a4c6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;
L1a4c6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
x0=(V){0,0,0,0};
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a4c700)g_esp=esp;eax=f_1a4c710(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4c710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,4);
ecx=ecx-M32(esi,8);
edx=M32(esi,0);
edx=edx+M32(esi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1a4c736)g_esp=esp;eax=f_718f60(0,0);esp+=4;
ecx=M32(eax,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
ecx=ecx|0x2u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1a4c744)g_esp=esp;eax=f_26aeee4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=ecx|0xffffffffu;
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4c769;}
L1a4c753:;
ecx=M32(esi,4);
ecx=ecx-M32(esi,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
eax=esi;
{u32 t=(esi+8),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4c769:;
eax=M32(esi,8);
ecx=M32(esi,0);
M8(ecx+eax,0)=0x0u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4c780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
esi=esi-M32(edi,8);
eax=M32(edi,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=M32(ebp,12);}
eax=eax+M32(edi,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1a4c7a7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(edi+8),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
ecx=M32(edi,8);
M8(ecx+eax,0)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1a4c800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=0;
eax=0x1u;
{u32 e=eax,n=edx,o=ACAS32((ecx),e,n);u32 r=e-o;(void)r;eax=o;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4c880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
ecx=(esi+16);
M32(esi,4)=eax;
eax=M32(ebp,16);
M32(esi,8)=eax;
eax=M32(ebp,12);
M32(esi,12)=eax;
eax=(ebp+20);
M32(esi,0)=0x38fe280u;
M32(ecx,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
CP(0x1a4c8da)g_esp=esp;eax=f_1a3d2f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1a4c900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp+=4;
esi=M32(ebp,8);
{u32 a=M32(esi,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+16);
if((ca<cb)){goto L1a4c91a;}
L1a4c918:;
ecx=M32(ecx,0);
L1a4c91a:;
CP(0x1a4c91f)g_esp=esp;eax=f_1a4c560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
eax=1;esp+=8;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=eax;CP(0x1a4c933)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4c940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4c940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esi+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1a4c900u;
esp-=4;M32(esp,0)=0x100000u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1a4c968)g_esp=esp;eax=imp_kernel32_CreateThread(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(esi,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4c974;}
L1a4c96f:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4c974:;
esp-=4;M32(esp,0)=0x38fe260u;
esp-=4;M32(esp,0)=0x51u;
esp-=4;M32(esp,0)=0x38fe200u;
ecx=(esp+32);
CP(0x1a4c989)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edx=eax;
M32(esp,12)=0x38fe268u;
eax=(esp+11);
ecx=(esp+12);
M32(esp,16)=eax;
CP(0x1a4c9a4)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38266bcu;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4c9b7)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4c9b7);
}
u32 f_1a4c9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4c9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x29479bcu;
edi=0xcu;
L1a4c9d4:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4c9e7;}
L1a4c9da:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4c9d4;}
L1a4c9e5:;
goto L1a4ca02;
L1a4c9e7:;
edx=0x28c7220u;
esi=0xcu;
L1a4c9f1:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4ca18;}
L1a4c9f7:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4c9f1;}
L1a4ca02:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a4ca10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4ca18:;
edi=M32(esp,0);esp+=4;
eax=0x80004002u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ca30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4ca30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a4ca53;}
L1a4ca3d:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ca4a;}
L1a4ca44:;
M32(eax,0)=0x0u;
L1a4ca4a:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1a4ca53:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,8)=eax;
ecx=M32(ecx,4);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a4ca65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ca72;}
L1a4ca6c:;
M32(eax,0)=0x1u;
L1a4ca72:;
eax=0;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ca80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ca80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,8)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1a4caa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4caa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38fe4a0u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4cad5;}
L1a4cacf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4cad5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4cad5:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1a4caf2;}
L1a4cae2:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1a4caef)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4caf2:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4cb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4cb10:;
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
esp-=4;M32(esp,0)=0x27e675eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
M32(ebp-0x20u,0)=edx;
edx=ecx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4cbc3;}
L1a4cb54:;
esi=edx;
edi=0x376eab0u;
ecx=0xcu;
L1a4cb60:;
eax=M32(esi,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cbc3;}
L1a4cb66:;
esi=esi+0x4u;
edi=edi+0x4u;
{u32 b=0x4u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cb60;}
L1a4cb71:;
eax=M32(edx,68);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4cbc3;}
L1a4cb7b:;
ecx=(edx+44);
esi=0x38fce84u;
edx=ecx;
edi=0xcu;

L1a4cb90:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cba8;}
L1a4cb96:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cb90;}
L1a4cba1:;
ecx=0x30u;
goto L1a4cbdd;
L1a4cba8:;
edx=0x38fce94u;
esi=0xcu;
L1a4cbb2:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cbd8;}
L1a4cbb8:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cbb2;}
L1a4cbc3:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4cbd8:;
ecx=0x48u;
L1a4cbdd:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0x11u);
M32(ebp-0x4cu,0)=eax;
edi=0x38fd20cu;
eax=(ebp-0x54u);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(edx+ecx,4);
esi=M32(edx+ecx,8);
edx=M32(edx+ecx,16);
ecx=(ebp-0x6cu);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x38u);
M32(ebp-0x54u,0)=0x38fe288u;
M32(ebp-0x50u,0)=0x631u;
M32(ebp-0x38u,0)=0x38fe30cu;
M32(ebp-0x2cu,0)=eax;
SG(ebx);SG(edi);CP(0x1a4cc26)g_esp=esp;eax=f_1a48740(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x38fe2fcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edx,4);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=0x1u;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x38fe3d4u;
CP(0x1a4cc56)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x24u;
ecx=(ebp-0x6cu);
SG(ebx);SG(edi);CP(0x1a4cc61)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esi=0x38fd034u;
ecx=ecx+0x10u;
edi=0xcu;
edx=ecx;
L1a4cc73:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cca3;}
L1a4cc79:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cc73;}
L1a4cc84:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax+edi,16),b=0x47504a4du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cca3;}
L1a4cc94:;
edi=M32(ebp-0x20u,0);
M32(edi,12)=0xcu;
goto L1a4cdc0;
L1a4cca3:;
edx=ecx;
esi=0x38fd004u;
edi=0xcu;

L1a4ccb0:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cce0;}
L1a4ccb6:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4ccb0;}
L1a4ccc1:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax+edi,16),b=0x30323449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cce0;}
L1a4ccd1:;
edi=M32(ebp-0x20u,0);
M32(edi,12)=0x1u;
goto L1a4cdc0;
L1a4cce0:;
edx=ecx;
esi=0x38fcfe4u;
edi=0xcu;

L1a4ccf0:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cd20;}
L1a4ccf6:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4ccf0;}
L1a4cd01:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax+edi,16),b=0x32595559u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cd20;}
L1a4cd11:;
edi=M32(ebp-0x20u,0);
M32(edi,12)=0x9u;
goto L1a4cdc0;
L1a4cd20:;
edx=ecx;
esi=0x38fcf84u;
edi=0xcu;

L1a4cd30:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cd51;}
L1a4cd36:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cd30;}
L1a4cd41:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax+edi,16),b=0x59565955u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4cd71;}
L1a4cd51:;
edx=ecx;
esi=0x38fd074u;
edi=0xcu;

L1a4cd60:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cd7d;}
L1a4cd66:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cd60;}
L1a4cd71:;
edi=M32(ebp-0x20u,0);
M32(edi,12)=0xbu;
goto L1a4cdc0;
L1a4cd7d:;
edx=ecx;
esi=0x38fceb4u;
edi=0xcu;

L1a4cd90:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cbc3;}
L1a4cd9a:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cd90;}
L1a4cda5:;
edi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax+edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cbc3;}
L1a4cdb6:;
edi=M32(ebp-0x20u,0);
M32(edi,12)=0x3u;
L1a4cdc0:;
edx=M32(ebp-0x18u,0);
esi=0xcu;
eax=M32(ebp-0x1cu,0);
eax=M32(edx+eax,4);
edx=0x38fceb4u;
M32(edi,0)=eax;
L1a4cdd6:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4ce0f;}
L1a4cddc:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4cdd6;}
L1a4cde7:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
eax=M32(ecx+eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a4ce12;}
L1a4cdf5:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4ce0f:;
ecx=M32(ebp-0x18u,0);
L1a4ce12:;
eax=M32(ebp-0x1cu,0);
eax=M32(ecx+eax,8);
ecx=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
M32(edi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4ce40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4ce40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6798u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp,8);
M32(ecx,0)=0x38fe3b4u;
M32(ecx,4)=0x0u;
M32(ebp-0x58u,0)=0xcu;
x0=MV(eax,0);
M32(ebp-0x2cu,0)=0x0u;
MV(ecx,8)=x0;
eax=M32(eax,16);
x0=MV(0x3995210u,0);
M32(ecx,24)=eax;
eax=(ecx+28);
M32(ebp,8)=eax;
MV(ebp-0x68u,0)=x0;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1a4cec6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d04d;}
L1a4ced4:;
ecx=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,8)=ecx;
edi=0x1u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x64u);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x10u,0)=eax;
L1a4cef0:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1a4cefe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d079;}
L1a4cf0b:;
edx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x28u,0)=esi;
ecx=M32(edx,0);
edx=edx+0x4u;
M32(esi,8)=ecx;
M32(eax,0)=esi;
M32(esi,4)=eax;
eax=(ebp-0x54u);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cef0;}
L1a4cf36:;
eax=M32(ebp,8);
M32(ebp-0x20u,0)=eax;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1a4cf4e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d063;}
L1a4cf59:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4cf64;}
L1a4cf5d:;
M32(eax,0)=eax;
M32(eax,4)=eax;
goto L1a4cf71;
L1a4cf64:;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
M32(eax,4)=esi;
M32(ecx,4)=eax;
M32(esi,0)=eax;
L1a4cf71:;
ecx=M32(ebp,8);
M32(ecx,4)=edi;
M32(ecx,0)=eax;
M32(ebp-0x4u,0)=0x6u;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4cf9b;}
L1a4cf86:;
ecx=M32(ebp-0x14u,0);
ecx=M32(ecx,20);

L1a4cf90:;
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4cf9b;}
L1a4cf95:;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4cf90;}
L1a4cf9b:;
ecx=M32(esi,8);
M32(ebp-0x2cu,0)=0x38fe288u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d008;}
L1a4cfa9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38fe35cu;
esp-=4;M32(esp,0)=0x7c9u;
esp-=4;M32(esp,0)=0x38fe288u;
esp-=4;M32(esp,0)=0x38fe498u;
M32(ebp-0x28u,0)=0x7c9u;
CP(0x1a4cfca)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x14u;
eax=M32(eax,0);
ecx=M32(eax,0);
M32(ebp,8)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d038;}
L1a4cfdb:;
eax=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d038;}
L1a4cfe1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d038;}
L1a4cfe5:;
edi=M32(esi,4);
M32(ebp-0x18u,0)=edi;
M32(edi,0)=eax;
edx=M32(eax,4);
edi=M32(ebp,8);
M32(edx,0)=ecx;
ecx=M32(ecx,4);
M32(ecx,0)=esi;
M32(edi,4)=edx;
edi=M32(ebp-0x18u,0);
M32(eax,4)=edi;
M32(esi,4)=ecx;
goto L1a4d038;
L1a4d008:;
esp-=4;M32(esp,0)=0x38fe38cu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38fe340u;
esp-=4;M32(esp,0)=0x80au;
esp-=4;M32(esp,0)=0x38fe288u;
esp-=4;M32(esp,0)=0x38fe1c0u;
M32(ebp-0x28u,0)=0x80au;
M32(ebp-0x20u,0)=0x38fe340u;
CP(0x1a4d035)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
L1a4d038:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1a4d04d:;
ecx=(ebp-0x54u);
CP(0x1a4d055)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4d063)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a4d063:;
ecx=(ebp-0x3cu);
CP(0x1a4d06b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1a4d079)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a4d079:;
ecx=(ebp-0x48u);
CP(0x1a4d081)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4d08f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a4d08f);
}
u32 f_1a4d090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4d090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x29479bcu;
edi=0xcu;
L1a4d0a4:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d0b7;}
L1a4d0aa:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d0a4;}
L1a4d0b5:;
goto L1a4d0d2;
L1a4d0b7:;
edx=0x28c7230u;
esi=0xcu;
L1a4d0c1:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d0e8;}
L1a4d0c7:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d0c1;}
L1a4d0d2:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a4d0e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4d0e8:;
edi=M32(esp,0);esp+=4;
eax=0x80004002u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4d100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4d100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d111;}
L1a4d10b:;
M32(ecx,0)=0x0u;
L1a4d111:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a4d2f8;}
L1a4d124:;
esp-=4;M32(esp,0)=edi;

L1a4d130:;
eax=M32(ebx,4);
{u32 a=eax,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1a4d2f7;}
L1a4d13c:;
esp-=4;M32(esp,0)=0x48u;
eax=guest_alloc(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x48u;
edi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1a4d150)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
M32(eax+esi*4,0)=edi;
{u32 a=M32(edi,64),b=0x58u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d164;}
L1a4d15f:;
esi=M32(edi,68);
goto L1a4d18a;
L1a4d164:;
esp-=4;M32(esp,0)=0x58u;
eax=guest_alloc(M32(esp,0));esp+=4;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d18a;}
L1a4d172:;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d180;}
L1a4d179:;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,0));esp+=4;
L1a4d180:;
M32(edi,64)=0x58u;
M32(edi,68)=esi;
L1a4d18a:;
esp-=4;M32(esp,0)=0x58u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1a4d194)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0x1u;
M32(esi,48)=0x28u;
M16(esi,60)=(u16)eax;
esp=esp+0xcu;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d1bd;}
L1a4d1ae:;
eax=0x989680u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1a4d1b4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
M32(esi,40)=eax;
M32(esi,44)=edx;
L1a4d1bd:;
esp-=4;M32(esp,0)=esi;
CP(0x1a4d1c4)g_esp=esp;eax=imp_user32_SetRectEmpty(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x1a4d1ce)g_esp=esp;eax=imp_user32_SetRectEmpty(ecx,edx);esp=RG(esp);
x0=MV(0x376eab0u,0);
MV(edi,0)=x0;
x0=MV(0x38fce84u,0);
M32(edi,36)=0x0u;
MV(edi,44)=x0;
ecx=M32(ebx,4);
eax=(ecx+1);
M32(ebx,4)=eax;
eax=M32(ebx,28);
eax=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4d20a;}
L1a4d1fc:;
{u32 a=ecx;u32 r=0-a;ecx=r;}

L1a4d200:;
eax=M32(eax,4);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d200;}
L1a4d208:;
goto L1a4d217;
L1a4d20a:;
if(((i32)fr<=0)){goto L1a4d217;}
L1a4d20c:;

L1a4d210:;
eax=M32(eax,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1a4d210;}
L1a4d217:;
eax=M32(eax,8);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4d2b1;}
L1a4d224:;
eax=M8(eax+0x1a4d324u,0);
switch(eax){case 0:goto L1a4d232;case 1:goto L1a4d264;case 2:goto L1a4d24b;case 3:goto L1a4d27d;case 4:goto L1a4d296;case 5:goto L1a4d2b1;default:BADJMP(0x1a4d22b,eax);}
L1a4d232:;
eax=0xcu;
M32(esi,64)=0x30323449u;
M16(esi,62)=(u16)eax;
x0=MV(0x38fd004u,0);
goto L1a4d2ad;
L1a4d24b:;
eax=0x10u;
M32(esi,64)=0x32595559u;
M16(esi,62)=(u16)eax;
x0=MV(0x38fcfe4u,0);
goto L1a4d2ad;
L1a4d264:;
eax=0x18u;
M32(esi,64)=0x0u;
M16(esi,62)=(u16)eax;
x0=MV(0x38fceb4u,0);
goto L1a4d2ad;
L1a4d27d:;
eax=0x10u;
M32(esi,64)=0x59565955u;
M16(esi,62)=(u16)eax;
x0=MV(0x38fcf84u,0);
goto L1a4d2ad;
L1a4d296:;
eax=0xcu;
M32(esi,64)=0x47504a4du;
M16(esi,62)=(u16)eax;
x0=MV(0x38fd034u,0);
L1a4d2ad:;
MV(edi,16)=x0;
L1a4d2b1:;
eax=M32(ebx,8);
M32(esi,52)=eax;
eax=M32(ebx,12);
ecx=M32(ebp,20);
M32(esi,56)=eax;
eax=M16(esi,62);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*M32(ebx,8);
eax=eax*M32(ebx,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,68)=eax;
M32(edi,40)=eax;
M32(edi,32)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d2e7;}
L1a4d2e5:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1a4d2e7:;
esi=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4d130;}
L1a4d2f7:;
edi=M32(esp,0);esp+=4;
L1a4d2f8:;
ecx=M32(ebx,4);
eax=0;
{u32 a=ecx,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4d330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4d330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,4)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1a4d350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4d350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+28);
M32(esi,0)=0x38fe3b4u;
SG(ebx);CP(0x1a4d379)g_esp=esp;eax=f_9fe740(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4d38f;}
L1a4d37f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4d38c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4d38f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4d3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4d3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1a4d3d0)g_esp=esp;eax=f_1a4d400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4d3e6;}
L1a4d3d6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4d3e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4d3e6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4d400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4d400:;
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
esi=(edi+332);
M32(edi,0)=0x38fe564u;
M32(edi,4)=0x38fe440u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d464;}
L1a4d433:;
{u32 a=M32(esi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d450;}
L1a4d439:;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
L1a4d450:;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d464;}
L1a4d457:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4d45d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,60)=0x0u;
L1a4d464:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d478;}
L1a4d472:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4d478)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4d478:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d48c;}
L1a4d486:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4d48c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4d48c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4d4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4d4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,36);CP(0x1a4d4da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d4fa;}
L1a4d4e2:;
eax=0x80040208u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1a4d4fa:;
ebx=M32(ebp,12);
edx=(esi+32);
ecx=ebx;
CP(0x1a4d507)g_esp=esp;eax=f_1a4cb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4d52b;}
L1a4d50b:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1a4d513)g_esp=esp;eax=f_1a4d840(ecx,edx);esp+=8;edx=RG(edx);
eax=0x8004022au;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1a4d52b:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,16);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=ecx;CP(0x1a4d538)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1a4d567;}
L1a4d53e:;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d54b;}
L1a4d545:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4d54b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4d54b:;
M32(esi,60)=0x0u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1a4d567:;
ecx=(esi+332);
CP(0x1a4d572)g_esp=esp;eax=f_1a44580(ecx,edx);esp+=4;
edx=ebx;
ecx=(esi+332);
CP(0x1a4d57f)g_esp=esp;eax=f_741460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1a4d5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4d5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e67ceu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ecx;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
ebx=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x20u,0)=0x1u;
M32(ebp-0x1cu,0)=ebx;
L1a4d5f2:;
M32(ebp-0x14u,0)=0x0u;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4d60c;}
L1a4d601:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,48);CP(0x1a4d60a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a4d615;
L1a4d60c:;
eax=(ecx+4);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,48);CP(0x1a4d615)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4d615:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d80d;}
L1a4d620:;
edx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a4d63e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4d804;}
L1a4d646:;
edi=M32(ebp,16);

L1a4d650:;
ecx=edi;
edx=0x294799cu;
esi=0xcu;

L1a4d660:;
eax=M32(ecx,0);
ebx=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d676;}
L1a4d669:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d660;}
L1a4d674:;
goto L1a4d695;
L1a4d676:;
ecx=ebx;
edx=edi;
esi=0xcu;

L1a4d680:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d79b;}
L1a4d68a:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d680;}
L1a4d695:;
edx=(edi+16);
esi=0x294799cu;
ecx=edx;
edi=0xcu;
L1a4d6a4:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d6b7;}
L1a4d6aa:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d6a4;}
L1a4d6b5:;
goto L1a4d6d5;
L1a4d6b7:;
ecx=(ebx+16);
esi=0xcu;

L1a4d6c0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d798;}
L1a4d6ca:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d6c0;}
L1a4d6d5:;
edx=M32(ebp,16);
esi=0x294799cu;
edx=edx+0x2cu;
edi=0xcu;
ecx=edx;
L1a4d6e7:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d6fd;}
L1a4d6ed:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d6e7;}
L1a4d6f8:;
edi=M32(ebp,16);
goto L1a4d777;
L1a4d6fd:;
ecx=(ebx+44);
esi=0xcu;
L1a4d705:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d798;}
L1a4d70f:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d705;}
L1a4d71a:;
edi=M32(ebp,16);
eax=M32(ebx,64);
{u32 a=eax,b=M32(edi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d79b;}
L1a4d725:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d777;}
L1a4d729:;
edx=M32(ebx,68);
esi=M32(edi,68);
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4d745;}
L1a4d734:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d74a;}
L1a4d73a:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d734;}
L1a4d745:;
{u32 a=eax,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d777;}
L1a4d74a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(esi,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d79b;}
L1a4d750:;
{u32 a=eax,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d777;}
L1a4d755:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(esi,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d79b;}
L1a4d75d:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d777;}
L1a4d762:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(esi,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d79b;}
L1a4d76a:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d777;}
L1a4d76f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(esi,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d79b;}
L1a4d777:;
esi=M32(ebp,8);
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d78a;}
L1a4d782:;
M32(eax,0)=ebx;
{u32 t=(esi+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1a4d7d8;
L1a4d78a:;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1a4d796)g_esp=esp;eax=f_9769d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L1a4d7d8;
L1a4d798:;
edi=M32(ebp,16);
L1a4d79b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d7d5;}
L1a4d79f:;
{u32 a=M32(ebx,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(0x28b6ad8u,0);
if((fa==fb)){goto L1a4d7be;}
L1a4d7ab:;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
L1a4d7be:;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d7d2;}
L1a4d7c5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4d7cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,60)=0x0u;
L1a4d7d2:;
esp-=4;M32(esp,0)=ebx;
guest_free(M32(esp,0));esp+=4;
L1a4d7d5:;
esi=M32(ebp,8);
L1a4d7d8:;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x18u);
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x10u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x10u,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a4d7f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d650;}
L1a4d801:;
ebx=M32(ebp-0x1cu,0);
L1a4d804:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1a4d80d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4d80d:;
ecx=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a4d5f2;}
L1a4d81d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1a4d840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4d840:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d864;}
L1a4d84a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x1a4d850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d85d;}
L1a4d857:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4d85d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4d85d:;
M32(esi,56)=0x0u;
L1a4d864:;
esi=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4d870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4d870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x29479bcu;
edi=0xcu;
M32(ebx,0)=0x0u;

L1a4d890:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d8a8;}
L1a4d896:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d890;}
L1a4d8a1:;
edx=M32(ebp,8);
ecx=edx;
goto L1a4d8f5;
L1a4d8a8:;
ecx=edx;
esi=0x28c7270u;
edi=0xcu;
L1a4d8b4:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d8cc;}
L1a4d8ba:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d8b4;}
L1a4d8c5:;
edx=M32(ebp,8);
ecx=edx;
goto L1a4d8f5;
L1a4d8cc:;
ecx=0x28c7210u;
esi=0xcu;
L1a4d8d6:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d90a;}
L1a4d8dc:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d8d6;}
L1a4d8e7:;
edx=M32(ebp,8);
ecx=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(edx+4);
ecx=ecx&eax;
L1a4d8f5:;
M32(ebx,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4d90a;}
L1a4d8fb:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1a4d901)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4d90a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80004002u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4d920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4d920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4da7c;}
L1a4d932:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4da7c;}
L1a4d93c:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,64);
{u32 a=M32(eax,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d959;}
L1a4d94c:;
edi=M32(esp,0);esp+=4;
eax=0x80040224u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4d959:;
{u32 a=M32(edi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4d96c;}
L1a4d95f:;
edi=M32(esp,0);esp+=4;
eax=0x80040204u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4d96c:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
edx=0x294799cu;
esi=0xcu;

L1a4d980:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d993;}
L1a4d986:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d980;}
L1a4d991:;
goto L1a4d9b5;
L1a4d993:;
ecx=(ebx+44);
edx=0x294799cu;
esi=0xcu;
L1a4d9a0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4da67;}
L1a4d9aa:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4d9a0;}
L1a4d9b5:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi-0x4u);
ecx=(ebp-0x10u);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1a4d9ca)g_esp=esp;eax=f_1a4d5a0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
ebx=(ebx&0xffffff00u)|(u8)(0);
edi=M32(ebp-0x10u,0);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4da4a;}
L1a4d9d9:;

L1a4d9e0:;
esi=M32(edi,0);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4da04;}
L1a4d9e6:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1a4d9f4)g_esp=esp;eax=f_1a4d4b0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=(u8)ebx;
eax=M32(ebp,8);
ecx=0x1u;
if(((i32)fr==0)){ebx=ecx;}
L1a4da04:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4da43;}
L1a4da08:;
{u32 a=M32(esi,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4da25;}
L1a4da0e:;
{u32 t=M32(esi,68);esp-=4;M32(esp,0)=t;}
guest_free(M32(esp,0));esp+=4;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
L1a4da25:;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4da39;}
L1a4da2c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4da32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,60)=0x0u;
L1a4da39:;
esp-=4;M32(esp,0)=esi;
guest_free(M32(esp,0));esp+=4;
eax=M32(ebp,8);
L1a4da43:;
edi=edi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4d9e0;}
L1a4da4a:;
ecx=(ebp-0x10u);
SG(ebx);SG(edi);CP(0x1a4da52)g_esp=esp;eax=f_927f50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
eax=0x80040207u;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i8)fr==0)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4da67:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi-0x4u);
CP(0x1a4da73)g_esp=esp;eax=f_1a4d4b0(ecx,edx);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4da7c:;
eax=0x80004003u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4da90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4da90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4daa7;}
L1a4da9d:;
eax=0x80040204u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4daa7:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,36);CP(0x1a4dab5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
{u32 a=eax,b=M32(esi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4dac8;}
L1a4dabd:;
edi=M32(esp,0);esp+=4;
eax=0x80040208u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4dac8:;
ecx=M32(ebp,16);
edx=(esi+28);
CP(0x1a4dad3)g_esp=esp;eax=f_1a4cb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4dae2;}
L1a4dad7:;
edi=M32(esp,0);esp+=4;
eax=0x8004022au;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4dae2:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,4);CP(0x1a4dae8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4daf5;}
L1a4daef:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4daf5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4daf5:;
ecx=(esi+328);
M32(esi,56)=edi;
CP(0x1a4db03)g_esp=esp;eax=f_1a44580(ecx,edx);esp+=4;
edx=M32(ebp,16);
ecx=(esi+328);
CP(0x1a4db11)g_esp=esp;eax=f_741460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4db20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4db20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,64);
{u32 a=M32(eax,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4db3d;}
L1a4db33:;
eax=0x80040224u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4db3d:;
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4db4d;}
L1a4db43:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4db4d:;
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4db6e;}
L1a4db54:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x1a4db5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4db67;}
L1a4db61:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4db67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4db67:;
M32(esi,52)=0x0u;
L1a4db6e:;
ecx=M32(esi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4db7b;}
L1a4db75:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1a4db7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4db7b:;
M32(esi,56)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4db90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4db90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=M32(ecx,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4dba6;}
L1a4db9d:;
eax=0x80040209u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4dba6:;
eax=M32(ebp,12);
M32(eax,0)=edx;
eax=M32(ecx,56);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,4);CP(0x1a4dbb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1a4dbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=M32(edx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4dbd5;}
L1a4dbcc:;
eax=0x80040209u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4dbd5:;
ecx=M32(ebp,12);
edx=edx+0x148u;
CP(0x1a4dbe3)g_esp=esp;eax=f_741460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;u32 df=0;
L1a4dbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x42u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=(eax+64);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(eax,64);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4dc14;}
L1a4dc0e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x1a4dc14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4dc14:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4dc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,68);
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1a4dc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4dc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi+0x48u;
esp-=4;M32(esp,0)=esi;
CP(0x1a4dc51)g_esp=esp;eax=imp_kernel32_lstrlenW(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
eax=guest_alloc(M32(esp,0));esp+=4;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=eax;
CP(0x1a4dc6c)g_esp=esp;eax=imp_kernel32_lstrcpyW(ecx,edx);esp=RG(esp);edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4dc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=(ebp-0x14u);
esp=esp-0x14u;
CP(0x1a4dc91)g_esp=esp;eax=f_1a4cb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4dca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x28u;
SG(ebx);CP(0x1a4dcae)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4dce6;}
L1a4dcb7:;
ecx=M32(ebp,8);
ecx=ecx+0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x1a4dcc5)g_esp=esp;eax=f_1a4ce40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
M32(esi,0)=0x38fe41cu;
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,4);CP(0x1a4dcdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4dce6:;
ecx=(ebp-0xcu);
CP(0x1a4dcee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1a4dcfc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a4dcfc);
}
u32 f_1a4dd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4dd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
eax=eax+0x3cu;
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1a4dd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4dd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=(edx+60);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=(edx+61);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4dd40:;
eax=0;
esp+=32;g_esp=esp;return eax;
}
u32 f_1a4dd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4dd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4dd84;}
L1a4dd61:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28c7260u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38fcf54u;
CP(0x1a4dd76)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4dd94;}
L1a4dd7a:;
ecx=M32(esi,56);
eax=M32(edi,0);
M32(esi,56)=eax;
M32(edi,0)=ecx;
L1a4dd84:;
eax=M32(esi,56);
M32(edi,0)=eax;
eax=M32(esi,56);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,4);CP(0x1a4dd92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
L1a4dd94:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4dda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4dda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,56);
M32(eax,56)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ddba;}
L1a4ddb4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x1a4ddba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4ddba:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ddc4;}
L1a4ddbe:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x1a4ddc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4ddc4:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ddd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1a4ddd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,68);
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,64));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4de16;}
L1a4ddfe:;
eax=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4de16:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,65));
ebx=(edi+65);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4de38;}
L1a4de20:;
eax=0x8004020bu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4de38:;
{u32 a=M32(edi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4de51;}
L1a4de3e:;
eax=thread_id();
ecx=0x38fe374u;
M32(edi,52)=eax;
CP(0x1a4de51)g_esp=esp;eax=f_1a4c560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1a4de51:;
esp-=4;M32(esp,0)=0x30u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1a4de5e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
ecx=(ebp+8);
esp=esp+0xcu;
M32(ebp,8)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x38fe408u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);CP(0x1a4de79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4dea5;}
L1a4de7d:;
esi=M32(ebp,8);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
M32(ebp,8)=0x0u;
esp-=4;M32(esp,0)=0x30u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,76);CP(0x1a4de93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x1a4dea0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1a4df32;
L1a4dea5:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x30u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
{u32 t=M32(eax,60);CP(0x1a4dec7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4decf;}
L1a4decb:;
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1a4decf:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,36);CP(0x1a4ded5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4dedd;}
L1a4ded9:;
{u32 t=(ebp-0x38u),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
L1a4dedd:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,28);CP(0x1a4dee3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4deeb;}
L1a4dee7:;
{u32 t=(ebp-0x38u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
L1a4deeb:;
eax=M32(esi,0);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,20);CP(0x1a4def9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4df04;}
L1a4defd:;
{u32 t=(ebp-0x38u),b=0x110u;M32(t,0)=(u32)(M32(t,0)|b);}
L1a4df04:;
eax=M32(esi,0);
SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1a4df06(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);g_esp=esp;SG(edx);return eax;
L1a4df32:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x38u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4df90;}
L1a4df3f:;
ecx=M32(ebp-0x1cu,0);
edx=(edi+32);
CP(0x1a4df4a)g_esp=esp;eax=f_1a4cb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4df90;}
L1a4df4e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(u8)eax;t=AXCHG8((ebx),t);eax=(eax&0xffffff00u)|(u8)(t);}
ecx=M32(edi,4);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,56);CP(0x1a4df5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,68);
ecx=M32(eax,276);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4df78;}
L1a4df69:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8004022au;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a4df78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4df78:;
eax=0x80040200u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4df90:;
ecx=M32(ebp-0x10u,0);
eax=(edi+32);
esp=esp-0x8u;
ecx=M32(ecx,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a4dfa8)g_esp=esp;eax=f_1a4af20(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4df06(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4df06:;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,52);CP(0x1a4df0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4df16;}
L1a4df12:;
{u32 t=(ebp-0x38u),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
L1a4df16:;
eax=M32(esi,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,12);CP(0x1a4df20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,44);CP(0x1a4df26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x34u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,16);CP(0x1a4df2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x38u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4df90;}
L1a4df3f:;
ecx=M32(ebp-0x1cu,0);
edx=(edi+32);
CP(0x1a4df4a)g_esp=esp;eax=f_1a4cb10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1a4df90;}
L1a4df4e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
{u32 t=(u8)eax;t=AXCHG8((ebx),t);eax=(eax&0xffffff00u)|(u8)(t);}
ecx=M32(edi,4);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,56);CP(0x1a4df5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,68);
ecx=M32(eax,276);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4df78;}
L1a4df69:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8004022au;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,12);CP(0x1a4df78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4df78:;
eax=0x80040200u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);SG(ebp);return eax;
L1a4df90:;
ecx=M32(ebp-0x10u,0);
eax=(edi+32);
esp=esp-0x8u;
ecx=M32(ecx,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a4dfa8)g_esp=esp;eax=f_1a4af20(ecx,edx);esp+=24;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);SG(ebp);return eax;
}
u32 f_1a4dfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4dfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(esi,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1a4e010;}
L1a4dfe5:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0;

L1a4dff0:;
edx=M32(ebp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(ebx,0);
{u32 t=M32(edx+ecx*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,24);CP(0x1a4dffd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4e009;}
L1a4e001:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1a4dff0;}
L1a4e009:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1a4e010:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,280);
eax=M32(ebp,16);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1a4e040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,280)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1a4e060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1a4e060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4e076;}
L1a4e070:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,20);CP(0x1a4e076)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1a4e076:;
edx=M32(esi,8);
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(esi,280)=0x2u;
eax=(edx+65);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
ecx=(ecx&0xffffff00u)|(u8)(0);
eax=(edx+64);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
M32(edx,52)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4e0a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=M32(edx,280),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4e0d0;}
L1a4e0af:;
M32(edx,280)=0x0u;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
edx=M32(edx,8);
eax=(edx+64);
{u32 t=(u8)ecx;t=AXCHG8((eax),t);ecx=(ecx&0xffffff00u)|(u8)(t);}
ecx=M32(edx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e0d0;}
L1a4e0ca:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);CP(0x1a4e0d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e0d0:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a4e0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x1a4e0ee)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e13f;}
L1a4e0f7:;
ecx=M32(ebp,8);
edx=M32(ecx,8);
M32(esi,0)=0x38fe4a0u;
ecx=(edx+4);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=ecx,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(esi,4)=edx;
if(((i32)fr==0)){goto L1a4e117;}
L1a4e111:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1a4e117)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e117:;
eax=M32(ebp,12);
M32(esi,8)=0x0u;
M32(esi,0)=0x38fe590u;
M32(esi,12)=0x0u;
M32(eax,0)=esi;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x1a4e136)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1a4e13f:;
ecx=(ebp-0xcu);
CP(0x1a4e147)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1a4e155)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a4e155);
}
u32 f_1a4e160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e160:;
eax=0x80040216u;
esp+=16;g_esp=esp;return eax;
}
u32 f_1a4e170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;u32 df=0;
L1a4e170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=0x41u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=esi+0x10u;
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(eax,256);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e199;}
L1a4e193:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);CP(0x1a4e199)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e199:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4e1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(edi,272)=ecx;
M32(edi,276)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e20c;}
L1a4e1d4:;
eax=M32(ecx,0);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe550u;
esi=0;
esp-=4;M32(esp,0)=ecx;
M32(ebp,12)=esi;
{u32 t=M32(eax,0);CP(0x1a4e1e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4e1f5;}
L1a4e1eb:;
esi=M32(ebp,12);
M32(ebp,12)=0x0u;
L1a4e1f5:;
M32(edi,276)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e20c;}
L1a4e206:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x1a4e20c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e20c:;
edi=edi+0x10u;
eax=0;
M16(edi,0)=(u16)eax;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e228;}
L1a4e21b:;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1a4e228)g_esp=esp;eax=imp_kernel32_lstrcpynW(ecx,edx);esp=RG(esp);edx=RG(edx);
L1a4e228:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4e250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x29479bcu;
edi=0xcu;
L1a4e264:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4e277;}
L1a4e26a:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4e264;}
L1a4e275:;
goto L1a4e2b1;
L1a4e277:;
edx=ecx;
esi=0x2947a9cu;
edi=0xcu;
L1a4e283:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4e296;}
L1a4e289:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4e283;}
L1a4e294:;
goto L1a4e2b1;
L1a4e296:;
edx=0x28c7250u;
esi=0xcu;
L1a4e2a0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a4e2c7;}
L1a4e2a6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4e2a0;}
L1a4e2b1:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1a4e2bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1a4e2c7:;
edi=M32(esp,0);esp+=4;
eax=0x80004002u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1a4e2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x0=MV(0x38fe488u,0);
MV(eax,0)=x0;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1a4e300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4e300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=edx|0xffffffffu;
eax=(ecx+12);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4e328;}
L1a4e317:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e322;}
L1a4e31b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,28);CP(0x1a4e322)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e322:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4e328:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x1u;
ecx=ecx+0xcu;
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4e360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=edx|0xffffffffu;
eax=(ecx+404);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4e38b;}
L1a4e37a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e385;}
L1a4e37e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,36);CP(0x1a4e385)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e385:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4e38b:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x1u;
ecx=ecx+0x194u;
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4e3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=edx|0xffffffffu;
eax=(ecx+36);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4e3e8;}
L1a4e3d7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e3e2;}
L1a4e3db:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,28);CP(0x1a4e3e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4e3e2:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1a4e3e8:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x1u;
ecx=ecx+0x24u;
{u32 b=edx,a=AADD32((ecx),b);u32 r=a+b;(void)r;edx=a;}
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4e420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38fe3e0u;
M32(esi,4)=0x38fe4c4u;
CP(0x1a4e44d)g_esp=esp;eax=f_1a4d400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a4e463;}
L1a4e453:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4e460)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4e463:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e47b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e47b:;
{u32 t=(esp+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_1a4e360(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e485(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e485:;
{u32 t=(esp+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_1a4e3a0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e48f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e48f:;
{u32 t=(esp+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
g_esp=esp;eax=f_1a4d870(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4e4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esi=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4e4fd;}
L1a4e4af:;
eax=M8(ecx+0x1a4e518u,0);
switch(eax){case 0:goto L1a4e4bd;case 1:goto L1a4e4e7;case 2:goto L1a4e4f4;case 3:goto L1a4e4d9;case 4:goto L1a4e4fd;default:BADJMP(0x1a4e4b6,eax);}
L1a4e4bd:;
ecx=M32(ebp,8);
edx=(edi+1);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*eax;
edi=edi*ecx;
esi=(edi+edx*2);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4e4d9:;
esi=edi;
esi=esi*M32(ebp,8);
esi=esi+esi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4e4e7:;
edi=edi*M32(ebp,8);
esi=(edi+edi*2);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4e4f4:;
esi=edi;
esi=esi*M32(ebp,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L1a4e4fd:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1a4e530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4e530:;
{u32 a=ecx,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4e590;}
L1a4e535:;
switch(ecx){case 0:goto L1a4e590;case 1:goto L1a4e53c;case 2:goto L1a4e542;case 3:goto L1a4e548;case 4:goto L1a4e54e;case 5:goto L1a4e578;case 6:goto L1a4e584;case 7:goto L1a4e554;case 8:goto L1a4e58a;case 9:goto L1a4e55a;case 10:goto L1a4e542;case 11:goto L1a4e560;case 12:goto L1a4e566;case 13:goto L1a4e56c;case 14:goto L1a4e572;case 15:goto L1a4e57e;default:BADJMP(0x1a4e535,ecx);}
L1a4e53c:;
eax=0x30323449u;
esp+=4;return eax;
L1a4e542:;
eax=0x32315659u;
esp+=4;return eax;
L1a4e548:;
eax=0x47423432u;
esp+=4;return eax;
L1a4e54e:;
eax=0x52474241u;
esp+=4;return eax;
L1a4e554:;
eax=0x50424752u;
esp+=4;return eax;
L1a4e55a:;
eax=0x32595559u;
esp+=4;return eax;
L1a4e560:;
eax=0x59565955u;
esp+=4;return eax;
L1a4e566:;
eax=0x47504a4du;
esp+=4;return eax;
L1a4e56c:;
eax=0x3132564eu;
esp+=4;return eax;
L1a4e572:;
eax=0x3231564eu;
esp+=4;return eax;
L1a4e578:;
eax=0x42475241u;
esp+=4;return eax;
L1a4e57e:;
eax=0x41524742u;
esp+=4;return eax;
L1a4e584:;
eax=0x34343452u;
esp+=4;return eax;
L1a4e58a:;
eax=0x4f424752u;
esp+=4;return eax;
L1a4e590:;
eax=eax|0xffffffffu;
esp+=4;return eax;
}
u32 f_1a4e5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4e5e0:;
eax=M32(0x3ef6da0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e5f0;}
L1a4e5e9:;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1a4e5ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4e5f0:;
eax=0x3767fd4u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1a4e600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4e600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x38fe7acu;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e633;}
L1a4e628:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1a4e630)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4e633:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x38fe1b4u;
if(((i8)fr==0)){goto L1a4e64f;}
L1a4e63f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4e64c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4e64f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4e670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6807u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
ebx=ecx;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x1a4e69f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4e730;}
L1a4e6ac:;
M32(ebp-0x18u,0)=edi;
eax=(esi+1);
M32(ebp-0x4u,0)=0x0u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x1u;
M32(edi,4)=esi;
esi=M32(ebp,8);
M32(edi,12)=eax;
M32(edi,16)=ecx;
M32(edi,20)=ecx;
ecx=ecx+ecx;
eax=(esi+1);
M32(edi,0)=0x38fe7acu;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(edi,8)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0x40u;
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx*esi;
ecx=ecx+eax;
SG(ebx);SG(edi);CP(0x1a4e6fe)g_esp=esp;eax=f_1a4ed60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,24)=eax;
M32(edi,0)=0x38fe7f0u;
ecx=edi;
M32(edi,28)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebx,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,0);CP(0x1a4e71d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1a4e730:;
ecx=(ebp-0x24u);
CP(0x1a4e738)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1a4e746)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a4e746);
}
u32 f_1a4e750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e750:;
eax=M32(ecx,12);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,24);
esp+=4;g_esp=esp;return eax;
}
u32 f_1a4e760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4e760:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,8);
ecx=M32(edi,12);
ecx=ecx*esi;
eax=(esi+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(edi,16);
eax=eax+ecx;
eax=eax+M32(edi,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4e790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4e790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esp,20)=ecx;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,16);CP(0x1a4e7ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,20);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4e92b;}
L1a4e7b8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,20);CP(0x1a4e7bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,24);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4eb08;}
L1a4e7ca:;
esi=M32(ebp,12);
ecx=edi;
eax=M32(edi,0);
esi=esi+M32(ebp,20);
M32(esp,60)=esi;
{u32 t=M32(eax,16);CP(0x1a4e7db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4eaa5;}
L1a4e7e3:;
esi=M32(ebp,24);
ecx=edi;
eax=M32(edi,0);
esi=esi+ebx;
M32(esp,60)=esi;
{u32 t=M32(eax,20);CP(0x1a4e7f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1a4ea42;}
L1a4e7fb:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4e9e6;}
L1a4e806:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1a4e98a;}
L1a4e80e:;
eax=M32(edi,0);
ecx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp,12)=edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 t=M32(eax,40);CP(0x1a4e81c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
esi=eax;
esi=esi*ebx;
ecx=edi;
esi=esi+esi;
{u32 t=M32(edx,52);CP(0x1a4e82a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=eax+esi;
eax=(eax+ecx*2);
ecx=edi;
M32(esp,60)=eax;
eax=M32(edi,0);
{u32 t=M32(eax,44);CP(0x1a4e83d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
esi=eax;
ecx=edi;
esi=esi*ebx;
{u32 t=M32(edx,56);CP(0x1a4e849)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
eax=eax+esi;
eax=eax+M32(ebp,12);
ecx=edi;
M32(esp,52)=eax;
{u32 t=M32(edx,48);CP(0x1a4e859)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
esi=eax;
ecx=edi;
esi=esi*ebx;
{u32 t=M32(edx,60);CP(0x1a4e865)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(esp,20);
eax=eax+esi;
eax=eax+M32(ebp,12);
ecx=ebx;
M32(esp,48)=eax;
edx=M32(ebx,0);
{u32 t=M32(edx,20);CP(0x1a4e879)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,20)=eax;
{u32 t=M32(edx,16);CP(0x1a4e884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,24)=eax;
{u32 t=M32(edx,48);CP(0x1a4e88f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,28)=eax;
{u32 t=M32(edx,60);CP(0x1a4e89a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,32)=eax;
{u32 t=M32(edx,44);CP(0x1a4e8a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,36)=eax;
{u32 t=M32(edx,56);CP(0x1a4e8b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,40)=eax;
{u32 t=M32(edx,40);CP(0x1a4e8bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,0);
ecx=ebx;
M32(esp,44)=eax;
{u32 t=M32(edx,52);CP(0x1a4e8c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
ebx=eax;
{u32 t=M32(edx,48);CP(0x1a4e8cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
edi=eax;
edx=M32(ecx,0);
{u32 t=M32(edx,44);CP(0x1a4e8d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
eax=M32(ebp,8);
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(edx,40);CP(0x1a4e8e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,68);
edx=eax;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,96);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(esp,108);esp-=4;M32(esp,0)=t;}
CP(0x1a4e91f)g_esp=esp;eax=f_1aa98e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x3cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1a4e92b:;
esp-=4;M32(esp,0)=0x38fe5e8u;
esp-=4;M32(esp,0)=0xbdu;
esp-=4;M32(esp,0)=0x38fe678u;
ecx=(esp+80);
CP(0x1a4e943)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
M32(esp,60)=edx;
esi=eax;
edx=M32(edi,0);
eax=(esp+19);
ecx=edi;
M32(esp,64)=eax;
{u32 t=M32(edx,16);CP(0x1a4e958)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,52)=eax;
eax=(esp+60);
ecx=eax;
M32(esp,56)=eax;
CP(0x1a4e96b)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+52);
edx=eax;
CP(0x1a4e976)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4e98a)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4e98a);
L1a4e98a:;
esp-=4;M32(esp,0)=0x38fe654u;
esp-=4;M32(esp,0)=0xc2u;
esp-=4;M32(esp,0)=0x38fe678u;
ecx=(esp+80);
CP(0x1a4e9a2)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,60)=ebx;
eax=(esp+19);
M32(esp,52)=0x0u;
M32(esp,64)=eax;
eax=(esp+60);
ecx=eax;
M32(esp,56)=eax;
CP(0x1a4e9c7)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+52);
edx=eax;
CP(0x1a4e9d2)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4e9e6)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4e9e6);
L1a4e9e6:;
esp-=4;M32(esp,0)=0x38fe664u;
esp-=4;M32(esp,0)=0xc1u;
esp-=4;M32(esp,0)=0x38fe678u;
ecx=(esp+80);
CP(0x1a4e9fe)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(esp,60)=edx;
eax=(esp+19);
M32(esp,52)=0x0u;
M32(esp,64)=eax;
eax=(esp+60);
ecx=eax;
M32(esp,56)=eax;
CP(0x1a4ea23)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+52);
edx=eax;
CP(0x1a4ea2e)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4ea42)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4ea42);
L1a4ea42:;
esp-=4;M32(esp,0)=0x38fe604u;
esp-=4;M32(esp,0)=0xc0u;
esp-=4;M32(esp,0)=0x38fe678u;
ecx=(esp+80);
CP(0x1a4ea5a)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edx=M32(edi,0);
esi=eax;
eax=M32(esp,60);
ecx=edi;
M32(esp,52)=eax;
eax=(esp+19);
M32(esp,56)=eax;
{u32 t=M32(edx,20);CP(0x1a4ea73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,60)=eax;
eax=(esp+52);
ecx=eax;
M32(esp,64)=eax;
CP(0x1a4ea86)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+60);
edx=eax;
CP(0x1a4ea91)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4eaa5)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4eaa5);
L1a4eaa5:;
esp-=4;M32(esp,0)=0x38fe62cu;
esp-=4;M32(esp,0)=0xbfu;
esp-=4;M32(esp,0)=0x38fe678u;
ecx=(esp+80);
CP(0x1a4eabd)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edx=M32(edi,0);
esi=eax;
eax=M32(esp,60);
ecx=edi;
M32(esp,52)=eax;
eax=(esp+19);
M32(esp,56)=eax;
{u32 t=M32(edx,16);CP(0x1a4ead6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,60)=eax;
eax=(esp+52);
ecx=eax;
M32(esp,64)=eax;
CP(0x1a4eae9)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+60);
edx=eax;
CP(0x1a4eaf4)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4eb08)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4eb08);
L1a4eb08:;
esp-=4;M32(esp,0)=0x38fe5ccu;
esp-=4;M32(esp,0)=0xbeu;
esp-=4;M32(esp,0)=0x38fe678u;
ecx=(esp+80);
CP(0x1a4eb20)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
M32(esp,60)=edx;
esi=eax;
edx=M32(edi,0);
eax=(esp+19);
ecx=edi;
M32(esp,64)=eax;
{u32 t=M32(edx,20);CP(0x1a4eb35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,52)=eax;
eax=(esp+60);
ecx=eax;
M32(esp,56)=eax;
CP(0x1a4eb48)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+52);
edx=eax;
CP(0x1a4eb53)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4eb67)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4eb67);
}
u32 f_1a4eb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4eb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,20);CP(0x1a4eb82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(edi,0);
ecx=edi;
esi=eax;
{u32 t=M32(edx,16);CP(0x1a4eb8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1a4eb99)g_esp=esp;eax=f_1a4e790(ecx,edx);esp+=24;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1a4eba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1a4eba0:;
eax=M32(ecx,28);

{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_1a4ebb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1a4ebb0:;
esp-=4;M32(esp,0)=ebx;
eax=(ecx+28);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
ebx=0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4ebd2;}
L1a4ebc7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ebd2;}
L1a4ebcb:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,8);CP(0x1a4ebd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4ebd2:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ebe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ebe0:;
edx=0x1u;
eax=(ecx+28);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ebf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ebf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e6838u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,24);
edx=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ebp,16);
ebx=M32(eax,0);
eax=M32(ebp,12);
esi=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ebp-0x4u,0)=0x0u;
M32(edx,4)=eax;
eax=(esi+1);
M32(edx,20)=ecx;
ecx=ecx+edi;
M32(edx,12)=ebx;
M32(edx,0)=0x38fe7acu;
M32(edx,8)=esi;
M32(edx,16)=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ebx=ebx*esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0x40u;
ecx=ecx*eax;
ecx=ecx+ebx;
SG(ebx);SG(edi);CP(0x1a4ec62)g_esp=esp;eax=f_1a4ed60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
M32(ecx,24)=eax;
M32(ecx,0)=0x38fe7f0u;
eax=ecx;
edi=M32(esp,0);esp+=4;
M32(ecx,28)=0x0u;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1a4ec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4ec90:;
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
M32(esi,0)=0x38fe838u;
if(((i8)fr==0)){goto L1a4ecc7;}
L1a4ecb7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a4ecc4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1a4ecc7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ece0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ece0:;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
srw_lock(M32(esp,0));esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ecf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ecf0:;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
srw_unlock(M32(esp,0));esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ed00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ed00:;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
srw_lock_shared(M32(esp,0));esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ed10:;
eax=(ecx+4);
esp-=4;M32(esp,0)=eax;
srw_unlock_shared(M32(esp,0));esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ed20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ed20:;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1a4ed25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ed30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a4ed30:;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1a4ed35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1a4ed40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4ed51;}
L1a4ed4d:;
edx=M32(ecx,0);
{u32 t=M32(edx,0);CP(0x1a4ed51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4ed51:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1a4ed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1a4ed60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4eda0;}
L1a4ed70:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4eda0;}
L1a4ed74:;
eax=(esi-0x1u);
{u32 a=esi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a4eda0;}
L1a4ed7b:;
eax=(ecx+3);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1a4ed86)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4eda7;}
L1a4ed8f:;
eax=(esi+3);
{u32 a=esi;u32 r=0-a;esi=r;}
eax=eax+ecx;
eax=eax&esi;
M32(eax-0x4u,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4eda0:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1a4eda7:;
esp-=4;M32(esp,0)=0x38fe86cu;
esp-=4;M32(esp,0)=0x42u;
esp-=4;M32(esp,0)=0x38fe8a8u;
ecx=(esp+32);
CP(0x1a4edbc)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edx=eax;
M32(esp,12)=0x38fe87cu;
eax=(esp+11);
ecx=(esp+12);
M32(esp,16)=eax;
CP(0x1a4edd7)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x38266bcu;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1a4edea)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1a4edea);
}
u32 f_1a4edf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4edf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271e93eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
{u32 a=ebx,b=0x7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4ee70;}
L1a4ee45:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1a4ee4e)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto L1a4ef85;}
L1a4ee5a:;
eax=M32(esi,0);
M8(eax,0)=(u8)ebx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4ee70:;
{u32 a=ebx,b=0x7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4eebd;}
L1a4ee78:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x1a4ee83)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L1a4ee8d;}
L1a4ee8b:;
ecx=M32(esi,0);
L1a4ee8d:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ecx,1)=(u8)eax;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4eea0;}
L1a4ee9e:;
eax=M32(esi,0);
L1a4eea0:;
{u32 n=6;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1fu);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xc0u);
M8(eax,0)=(u8)ebx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4eebd:;
{u32 a=ebx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4ef20;}
L1a4eec5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
CP(0x1a4eed0)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L1a4eeda;}
L1a4eed8:;
ecx=M32(esi,0);
L1a4eeda:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ecx,2)=(u8)eax;
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4eeed;}
L1a4eeeb:;
ecx=M32(esi,0);
L1a4eeed:;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ecx,1)=(u8)eax;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ef03;}
L1a4ef01:;
eax=M32(esi,0);
L1a4ef03:;
{u32 n=12;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfu);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xe0u);
M8(eax,0)=(u8)ebx;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a4ef20:;
{u32 a=ebx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a4ef87;}
L1a4ef28:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
ecx=esi;
CP(0x1a4ef33)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L1a4ef3d;}
L1a4ef3b:;
ecx=M32(esi,0);
L1a4ef3d:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ecx,3)=(u8)eax;
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ef50;}
L1a4ef4e:;
ecx=M32(esi,0);
L1a4ef50:;
eax=ebx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ecx,2)=(u8)eax;
ecx=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ef66;}
L1a4ef64:;
ecx=M32(esi,0);
L1a4ef66:;
eax=ebx;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3fu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x80u);
M8(ecx,1)=(u8)eax;
eax=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4ef7c;}
L1a4ef7a:;
eax=M32(esi,0);
L1a4ef7c:;
{u32 n=18;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x7u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xf0u);
L1a4ef85:;
M8(eax,0)=(u8)ebx;
L1a4ef87:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a4efa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L1a4efa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
M32(ebp,12)=edx;
M8(esi,0)=0x0u;
L1a4efc0:;
eax=edx;
ebx=0xcccccccdu;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=esi;u32 r=a-1;esi=r;}
edi=edx;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
M32(ebp-0x10u,0)=edx;
eax=ecx;
ecx=0xcccccccdu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
M32(ebp-0x8u,0)=edx;
eax=M32(ebp-0x4u,0);
edx=0xccccccccu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=eax;
ecx=M32(ebp-0x10u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp-0x14u,0);
eax=0;
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(ebp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=3,b=edi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x4u,0)=edi;
ecx=(eax+ebx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
edx=(edx&0xffffff00u)|(u8)((u8)edx-(u8)ecx);
ecx=edi;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(esi,0)=(u8)edx;
edx=ebx;
eax=edx;
M32(ebp,12)=edx;
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1a4efc0;}
L1a4f04e:;
eax=M32(ebp-0x1cu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a4f060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a4f060:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a4f073;}
L1a4f064:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4f076;}
L1a4f06a:;
{u8 a=(u8)eax,b=0xdu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a4f076;}
L1a4f06e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a4f064;}
L1a4f073:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L1a4f076:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}

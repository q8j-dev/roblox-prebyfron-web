#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c550(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_e88ff0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e67aa0(u32,u32);
u32 f_1f344e0(u32,u32);
u32 f_1f346c0(u32,u32);
u32 f_1f36020(u32,u32);
u32 f_1f42010(u32,u32);
u32 f_1f421a0(u32,u32);
u32 f_1f42590(u32,u32);
u32 f_1f42760(u32,u32);
u32 f_1f427d0(u32,u32);
u32 f_1f69720(u32,u32);
u32 f_1f6a430(u32,u32);
u32 f_1f6b3d0(u32,u32);
u32 f_1f6c150(u32,u32);
u32 f_1f71250(u32,u32);
u32 f_1f71fb0(u32,u32);
u32 f_1f72600(u32,u32);
u32 f_1f72700(u32,u32);
u32 f_1f72bf0(u32,u32);
u32 f_1f72cf0(u32,u32);
u32 f_1f73670(u32,u32);
u32 f_1f73950(u32,u32);
u32 f_1f73c10(u32,u32);
u32 f_1f73c90(u32,u32);
u32 f_1f73d10(u32,u32);
u32 f_1f73d30(u32,u32);
u32 f_1f9c0c0(u32,u32);
u32 f_1fac500(u32,u32);
u32 f_1fac590(u32,u32);
u32 f_1fb28e0(u32,u32);
u32 f_1fb2c90(u32,u32);
u32 f_1fb8670(u32,u32);
u32 f_1fb8a20(u32,u32);
u32 f_1fb8f90(u32,u32);
u32 f_1fb9bb0(u32,u32);
u32 f_1fbee00(u32,u32);
u32 f_1fc0400(u32,u32);
u32 f_1fe6af0(u32,u32);
u32 f_1feb850(u32,u32);
u32 f_1febcc0(u32,u32);
u32 f_1febdd0(u32,u32);
u32 f_20142e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_1f68340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f68340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,32)=x0;
eax=M32(eax,16);
M32(ecx,48)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1f68360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f68360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d715u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f6851a;}
L1f6838c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f683b7;}
L1f68391:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68669;}
L1f6839a:;
ecx=M32(ebp,8);
CP(0x1f683a2)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f683b7:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,52);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f683df)g_esp=esp;eax=f_1febcc0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f683f3;}
L1f683e8:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
goto L1f68402;
L1f683f3:;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1f683f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x18u);
CP(0x1f68402)g_esp=esp;eax=f_20142e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1f68402:;
ebx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x5u;
ecx=ebx;
CP(0x1f68417)g_esp=esp;eax=f_1fb2c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x4u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f684a5;}
L1f68429:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f68481;}
L1f68430:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f68466;}
L1f68438:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f68455;}
L1f68442:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f68692;}
L1f68453:;
ecx=edx;
L1f68455:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1f6845f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L1f68466:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68430;}
L1f6847e:;
esi=M32(ebp-0x18u,0);
L1f68481:;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f68490)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
L1f684a5:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68654;}
L1f684b7:;
edi=M32(ebp-0x2cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f684d2;}
L1f684be:;

L1f684c0:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f684c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f684c0;}
L1f684cf:;
esi=M32(ebp-0x30u,0);
L1f684d2:;
ecx=M32(ebp-0x28u,0);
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
if((ca<cb)){goto L1f68505;}
L1f684f4:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f68692;}
L1f68505:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1f68512)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1f68654;
L1f6851a:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6855f;}
L1f6853f:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f68544)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,20);CP(0x1f6854b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x24u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f6855f;}
L1f68552:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1f6855f)g_esp=esp;eax=f_1f9c0c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1f6855f:;
eax=M32(esi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f68573;}
L1f68568:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
goto L1f68582;
L1f68573:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f68578)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x18u);
CP(0x1f68582)g_esp=esp;eax=f_20142e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1f68582:;
ebx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x24u);
M8(ebp-0x4u,0)=0x1u;
ecx=ebx;
CP(0x1f68597)g_esp=esp;eax=f_1fb28e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68625;}
L1f685a9:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f68601;}
L1f685b0:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f685e6;}
L1f685b8:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f685d5;}
L1f685c2:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f68692;}
L1f685d3:;
ecx=edx;
L1f685d5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f685df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1f685e6:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f685b0;}
L1f685fe:;
esi=M32(ebp-0x18u,0);
L1f68601:;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f68610)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
L1f68625:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68654;}
L1f6862c:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f68645;}
L1f68633:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f6863b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68633;}
L1f68642:;
esi=M32(ebp-0x24u,0);
L1f68645:;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f68654)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1f68654:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f68669:;
esp-=4;M32(esp,0)=0x38fe864u;
esp-=4;M32(esp,0)=0xb4u;
esp-=4;M32(esp,0)=0x3953330u;
ecx=(ebp-0x30u);
CP(0x1f68680)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f68692)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1f68692);
L1f68692:;
SG(ebx);SG(edi);CP(0x1f68697)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f68697);
}
u32 f_1f686a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f686a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d715u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f6885a;}
L1f686cc:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1f686f7;}
L1f686d1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1f689a9;}
L1f686da:;
ecx=M32(ebp,8);
CP(0x1f686e2)g_esp=esp;eax=f_e88ff0(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f686f7:;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x4u;
ecx=M32(esi,52);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f6871f)g_esp=esp;eax=f_1febdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f68733;}
L1f68728:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
goto L1f68742;
L1f68733:;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1f68738)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x18u);
CP(0x1f68742)g_esp=esp;eax=f_20142e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1f68742:;
ebx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x5u;
ecx=ebx;
CP(0x1f68757)g_esp=esp;eax=f_1fb2c90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x4u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f687e5;}
L1f68769:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f687c1;}
L1f68770:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f687a6;}
L1f68778:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f68795;}
L1f68782:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f689d2;}
L1f68793:;
ecx=edx;
L1f68795:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x1f6879f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
L1f687a6:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68770;}
L1f687be:;
esi=M32(ebp-0x18u,0);
L1f687c1:;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f687d0)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
L1f687e5:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68994;}
L1f687f7:;
edi=M32(ebp-0x2cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f68812;}
L1f687fe:;

L1f68800:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f68808)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x54u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68800;}
L1f6880f:;
esi=M32(ebp-0x30u,0);
L1f68812:;
ecx=M32(ebp-0x28u,0);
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
if((ca<cb)){goto L1f68845;}
L1f68834:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f689d2;}
L1f68845:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1f68852)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1f68994;
L1f6885a:;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6889f;}
L1f6887f:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f68884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
edx=M32(eax,0);
{u32 t=M32(edx,24);CP(0x1f6888b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x24u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f6889f;}
L1f68892:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1f6889f)g_esp=esp;eax=f_1f9c0c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1f6889f:;
eax=M32(esi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f688b3;}
L1f688a8:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
goto L1f688c2;
L1f688b3:;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1f688b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
ecx=(ebp-0x18u);
CP(0x1f688c2)g_esp=esp;eax=f_20142e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1f688c2:;
ebx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x24u);
M8(ebp-0x4u,0)=0x1u;
ecx=ebx;
CP(0x1f688d7)g_esp=esp;eax=f_1fb28e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68965;}
L1f688e9:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f68941;}
L1f688f0:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f68926;}
L1f688f8:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f68915;}
L1f68902:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f689d2;}
L1f68913:;
ecx=edx;
L1f68915:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6891f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1f68926:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x20u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f688f0;}
L1f6893e:;
esi=M32(ebp-0x18u,0);
L1f68941:;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f68950)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
L1f68965:;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68994;}
L1f6896c:;
edi=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f68985;}
L1f68973:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);CP(0x1f6897b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68973;}
L1f68982:;
esi=M32(ebp-0x24u,0);
L1f68985:;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1f68994)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1f68994:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f689a9:;
esp-=4;M32(esp,0)=0x38fe864u;
esp-=4;M32(esp,0)=0xcdu;
esp-=4;M32(esp,0)=0x3953330u;
ecx=(ebp-0x30u);
CP(0x1f689c0)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f689d2)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x1f689d2);
L1f689d2:;
SG(ebx);SG(edi);CP(0x1f689d7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f689d7);
}
u32 f_1f689e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f689e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
edx=M32(ebp,12);
CP(0x1f68a03)g_esp=esp;eax=f_1fb8a20(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f68a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f68a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d73du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
edx=M32(ecx,52);
ecx=M32(ebp,16);
M32(ebp,8)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp+8);
ecx=M32(edx,16);
esp=esp-0x8u;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x1cu,0)=eax;
eax=esp;
M32(ebp-0x24u,0)=edx;
edx=(ebp-0x24u);
M32(ebp-0x30u,0)=0x395e00cu;
M32(ebp-0x2cu,0)=0x395e038u;
M32(ebp-0x28u,0)=0x188u;
M32(eax,4)=0x1fed100u;
M32(eax,0)=edx;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f68a99)g_esp=esp;eax=f_1fe6af0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)((u8)eax);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68aab;}
L1f68aa2:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1f68aa8)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1f68aab:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f68ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1f68ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=M32(ecx,52);
eax=(esp);
esp-=4;M32(esp,0)=0x1fed140u;
esp-=4;M32(esp,0)=eax;
eax=(esp+12);
M32(esp,8)=ecx;
ecx=M32(ecx,16);
esp-=4;M32(esp,0)=eax;
M32(esp,16)=0x395dfe4u;
M32(esp,20)=0x395e038u;
M32(esp,24)=0x18eu;
SG(ebx);CP(0x1f68afe)g_esp=esp;eax=f_1f36020(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f68b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f68b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d76du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp,24);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
esp=esp-0x20u;
eax=M32(ebp,16);
ecx=esp;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,0);
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
esi=M32(eax,20);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1f68b91)g_esp=esp;eax=f_1f42760(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=esi;CP(0x1f68b9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68ba9;}
L1f68ba3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68ba9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68ba9:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68bb6;}
L1f68bb0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68bb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68bb6:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68bc3;}
L1f68bbd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68bc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68bc3:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68bd0;}
L1f68bca:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68bd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68bd0:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68bdd;}
L1f68bd7:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68bdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68bdd:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68bea;}
L1f68be4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68bea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68bea:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68bf7;}
L1f68bf1:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68bf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68bf7:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68c04;}
L1f68bfe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68c04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68c04:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68c11;}
L1f68c0b:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1f68c11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68c11:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1f68c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f68c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d7f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68c9a;}
L1f68c5f:;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x1f68c66)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69005;}
L1f68c71:;
M32(ebp-0x18u,0)=eax;
edx=M32(edi,8);
ecx=M32(edi,16);
M32(eax,0)=0x39602fcu;
M32(eax,4)=ecx;
M32(eax,8)=edx;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,36);
M32(ebp,36)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68c9a;}
L1f68c94:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68c9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68c9a:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68cf4;}
L1f68ca0:;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1f68caa;}
L1f68ca7:;
eax=M32(edi,60);
L1f68caa:;
ecx=M32(edi,8);
edx=(ebp-0x54u);
M32(ebp-0x18u,0)=eax;
esp=esp-0x8u;
eax=M32(ebp,12);
M32(ebp-0x50u,0)=eax;
eax=(ebp+16);
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x48u,0)=eax;
eax=esp;
M32(ebp-0x2cu,0)=0x39536d4u;
M32(ebp-0x28u,0)=0x3953330u;
M32(ebp-0x24u,0)=0x106u;
M32(ebp-0x54u,0)=edi;
M32(eax,4)=0x1f73e30u;
M32(eax,0)=edx;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f68cf4)g_esp=esp;eax=f_1e67aa0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1f68cf4:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68d22;}
L1f68cfa:;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x1f68d01)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69005;}
L1f68d0c:;
M32(eax,0)=0x3955738u;
ecx=M32(ebp,28);
M32(ebp,28)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68d22;}
L1f68d1c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68d22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68d22:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f68d50;}
L1f68d28:;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x1f68d2f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69005;}
L1f68d3a:;
M32(eax,0)=0x3955654u;
ecx=M32(ebp,32);
M32(ebp,32)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68d50;}
L1f68d4a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f68d50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f68d50:;
eax=M32(ebp,20);
esp=esp-0x8u;
edx=M32(edi,36);
ecx=M32(edi,8);
M32(ebp-0x4cu,0)=eax;
eax=esp;
M32(ebp-0x48u,0)=edx;
edx=(ebp-0x54u);
M32(ebp-0x2cu,0)=0x39536d4u;
M32(ebp-0x28u,0)=0x3953330u;
M32(ebp-0x24u,0)=0x11au;
M32(ebp-0x54u,0)=0x6fd7c0u;
M32(ebp-0x50u,0)=0x0u;
M32(eax,4)=0x1f73e90u;
M32(eax,0)=edx;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f68d9c)g_esp=esp;eax=f_1e67aa0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,12);
ecx=edi;
M32(ebp-0x38u,0)=0x39536d4u;
M32(ebp-0x34u,0)=0x3953330u;
M32(ebp-0x30u,0)=0x120u;
M32(ebp-0x44u,0)=0x1f692c0u;
M32(ebp-0x40u,0)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,0);CP(0x1f68dc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x3u;
eax=esp;
ecx=(ebp-0x44u);
M32(eax,0)=ecx;
ecx=esi;
M32(eax,4)=0x1f73eb0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f68de8)g_esp=esp;eax=f_1f73c10(ecx,0);esp+=20;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68df8;}
L1f68df3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f68df8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68df8:;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x1cu,0);
edi=M32(edi,12);
esi=M32(ebp-0x10u,0);
M32(ebp-0x50u,0)=0x39536d4u;
M32(ebp-0x4cu,0)=0x3953330u;
M32(ebp-0x48u,0)=0x124u;
M32(ebp-0x2cu,0)=0x1f69410u;
M32(ebp-0x28u,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1f68e28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x24u,0)=esi;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x7u;
eax=esp;
ecx=(ebp-0x2cu);
M32(eax,0)=ecx;
ecx=edi;
M32(eax,4)=0x1f73ed0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1f68e4f)g_esp=esp;eax=f_1f73c90(ecx,0);esp+=20;edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68e5f;}
L1f68e5a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f68e5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68e5f:;
esp-=4;M32(esp,0)=0x4f4u;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x1f68e6d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68fef;}
L1f68e7a:;
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
ecx=esp;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ecx,0)=eax;
ecx=esp;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ecx,0)=eax;
ecx=edi;
SG(ebx);CP(0x1f68eaa)g_esp=esp;eax=f_1fbee00(ecx,edx);esp+=16;edx=RG(edx);
M32(edi,0)=0x395526cu;
ecx=edi;
M32(edi,4)=0x39556ecu;
M32(edi,8)=0x3954eecu;
M32(edi,12)=0x39555acu;
M32(edi,16)=0x3955790u;
M8(ebp-0x4u,0)=0x9u;
M32(edi,1264)=0x0u;
M32(ebp-0x20u,0)=edi;
{u32 t=M32(0x395526cu,0);CP(0x1f68ee5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xcu;
ecx=esi;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,64);CP(0x1f68ef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x20u;
eax=(ebp+16);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x1f68eff)g_esp=esp;eax=f_1f42760(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);CP(0x1f68f09)g_esp=esp;eax=f_1fc0400(ecx,0);esp+=40;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1f68f58;}
L1f68f0d:;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M8(ebp-0x4u,0)=0xdu;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x1f68f21)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68f2f;}
L1f68f28:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,72);CP(0x1f68f2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68f2f:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68f3c;}
L1f68f36:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1f68f3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68f3c:;
ecx=(ebp+16);
CP(0x1f68f44)g_esp=esp;eax=f_1f427d0(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1f68f58:;
eax=M32(esi,16);
esp-=4;M32(esp,0)=0x10u;
M32(ebp,12)=eax;
SG(ebx);CP(0x1f68f65)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69005;}
L1f68f72:;
M32(ebp-0x1cu,0)=esi;
eax=M32(ebp,12);
ecx=edi;
M8(ebp-0x4u,0)=0xfu;
M32(esi,0)=0x395515cu;
M32(esi,4)=eax;
M32(esi,8)=edi;
eax=M32(edi,0);
{u32 t=M32(eax,0);CP(0x1f68f8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,0)=0x3954f80u;
ecx=esi;
M32(esi,12)=0x0u;
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(0x3954f80u,0);CP(0x1f68fa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
M32(eax,0)=esi;
M8(ebp-0x4u,0)=0x11u;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,4);CP(0x1f68fb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68fc5;}
L1f68fbe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,72);CP(0x1f68fc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68fc5:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f68fd2;}
L1f68fcc:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1f68fd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f68fd2:;
ecx=(ebp+16);
CP(0x1f68fda)g_esp=esp;eax=f_1f427d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1f68fef:;
ecx=(ebp-0x44u);
CP(0x1f68ff7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1f69005)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1f69005:;
ecx=(ebp-0x50u);
CP(0x1f6900d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x1f6901b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f6901b);
}
u32 f_1f69060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f69060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d81du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x10u);
CP(0x1f69087)g_esp=esp;eax=f_1fb8f90(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp+12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
edx=M32(esi,16);
CP(0x1f6909b)g_esp=esp;eax=f_1f6c150(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f690bb;}
L1f690b6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f690bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f690bb:;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f690ce;}
L1f690c9:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f690ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f690ce:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f690f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f690f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d83du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp+16);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1f6911e)g_esp=esp;eax=f_1feb850(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6913f;}
L1f6913a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6913f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f6913f:;
M8(ebp-0x4u,0)=0x0u;
ecx=(ebp+12);
edx=M32(edi,16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
CP(0x1f69152)g_esp=esp;eax=f_1f6b3d0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,8);
esp=esp+0x8u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(edi,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69172;}
L1f6916d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69172)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69172:;
M32(ebp-0x4u,0)=0x3u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69184;}
L1f6917d:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1f69184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69184:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f691a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1f691a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d865u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,16);
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f691cb;}
L1f691c7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1f691cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f691cb:;
eax=(ebp+16);
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebp,12);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1f691e1)g_esp=esp;eax=f_1fb9bb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp,12)=esi;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f691ff;}
L1f691fa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f691ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f691ff:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6920f;}
L1f6920a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6920f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f6920f:;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp+16);
edx=M32(edi,16);
esp-=4;M32(esp,0)=esi;
CP(0x1f6921f)g_esp=esp;eax=f_1f6a430(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(edi,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6923f;}
L1f6923a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6923f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6923f:;
M32(ebp-0x4u,0)=0x6u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69251;}
L1f6924a:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x1f69251)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69251:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f69270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esp-=4;M32(esp,0)=0x8u;
SG(ebx);CP(0x1f69281)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6929f;}
L1f6928a:;
eax=M32(ebp,8);
M32(ecx,4)=esi;
M32(ecx,0)=0x395568cu;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f6929f:;
ecx=(ebp-0x10u);
CP(0x1f692a7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1f692b5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f692b5);
}
u32 f_1f692c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f692c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d8b7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
M32(ebp-0x18u,0)=0x0u;
eax=esp;
esi=ecx;
edi=0;
M32(eax,0)=0x39536b8u;
M32(eax,4)=0x1bu;
SG(ebx);SG(edi);CP(0x1f69300)g_esp=esp;eax=f_1f69720(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(!((i8)fr==0)){edi=ecx;}
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6933d;}
L1f69311:;
eax=M32(ecx,0);
edx=(ebp-0x1cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1f6931b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(ebp-0x10u,0)=ecx;
esi=M32(ebp,8);
eax=(ebp-0x10u);
edi=M32(ebp,8);
ebx=0x3u;
M32(ebp-0x4u,0)=0x1u;
goto L1f69363;
L1f6933d:;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0x1f69344)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f693f6;}
L1f69351:;
edi=0;
M32(ecx,0)=0x3955070u;
esi=0;
eax=(ebp-0x14u);
ebx=0x5cu;
L1f69363:;
M32(eax,0)=0x0u;
ebx=ebx|0x20u;
eax=M32(ebp,8);
M32(eax,0)=ecx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f69386;}
L1f69376:;
ecx=M32(ebp-0x14u,0);
ebx=ebx&0xffffffefu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69386;}
L1f69380:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f69386)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69386:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f6939a;}
L1f6938b:;
ebx=ebx&0xfffffff7u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6939a;}
L1f69392:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f6939a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6939a:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f693b9;}
L1f6939f:;
ebx=ebx&0xfffffffbu;
M32(ebp-0x18u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f693b9;}
L1f693a9:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f693b6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f693b9:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f693ce;}
L1f693be:;
ecx=M32(ebp-0x10u,0);
ebx=ebx&0xfffffffdu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f693ce;}
L1f693c8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f693ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f693ce:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f693e0;}
L1f693d3:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f693e0;}
L1f693da:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1f693e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f693e0:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f693f6:;
ecx=(ebp-0x28u);
CP(0x1f693fe)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1f6940c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f6940c);
}
u32 f_1f69410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f69410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d906u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xecu;
x0=MV(0x3994a10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
MV(ebp-0x48u,0)=x0;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=eax;
MV(ebp-0x30u,0)=x0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,52);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f696fd;}
L1f69473:;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1f696fd;}
L1f6947d:;
eax=M32(ecx,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1f69484)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(eax,0);
edx=M32(ecx,12);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=edx;CP(0x1f69491)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(eax,0);
M32(eax,0)=0x0u;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x3cu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f694ac;}
L1f694a7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f694ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f694ac:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f694bc;}
L1f694b7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f694bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1f694bc:;
edx=0x1eu;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x50u);
CP(0x1f694cd)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x37d0554u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0x3u;
CP(0x1f694f8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,3)=0x0u;
ecx=(ebp-0xf8u);
SG(ebx);SG(edi);CP(0x1f6950a)g_esp=esp;eax=f_1f71250(ecx,edx);esp+=36;edx=RG(edx);
edx=0x12cu;
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x14u);
CP(0x1f6951b)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x37a79a4u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0x5u;
CP(0x1f69546)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,5)=0x0u;
ecx=(ebp-0xc0u);
SG(ebx);SG(edi);CP(0x1f69558)g_esp=esp;eax=f_1f71250(ecx,edx);esp+=36;edx=RG(edx);
edx=0x7d0u;
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x50u);
CP(0x1f69569)g_esp=esp;eax=f_1f73d10(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x37d0530u;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0x3u;
CP(0x1f69594)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,3)=0x0u;
ecx=(ebp-0x88u);
SG(ebx);SG(edi);CP(0x1f695a6)g_esp=esp;eax=f_1f71250(ecx,edx);esp+=36;edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
esp=esp-0x18u;
ecx=M32(edi,96);
edx=esp;
esp=esp-0x8u;
eax=M32(ecx,0);
esi=M32(eax,4);
eax=(ebp-0xf8u);
M32(ebp-0x18u,0)=eax;
eax=(ebp-0xc0u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0x10u,0)=eax;
eax=esp;
esp-=4;M32(esp,0)=edx;
M32(eax,0)=0x3953698u;
M32(eax,4)=0x1fu;
{u32 t=esi;CP(0x1f695e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1f695f4)g_esp=esp;eax=f_1fac590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f69605)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x48u,0)=eax;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f69619)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1f69627)g_esp=esp;eax=f_1f73d30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x40u,0)=eax;
esp=esp+0x30u;
eax=M32(edi,76);
ecx=edi;
M32(ebp-0x30u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,80);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,92);
M32(ebp-0x20u,0)=eax;
eax=esp;
M32(eax,0)=0x3953670u;
M32(eax,4)=0x27u;
SG(ebx);SG(edi);CP(0x1f6965b)g_esp=esp;eax=f_1f69720(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1f69680;}
L1f6965f:;
esp-=4;M32(esp,0)=0x3953644u;
esp-=4;M32(esp,0)=0xc29u;
esp-=4;M32(esp,0)=0x3953330u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f69678)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,84);
M32(ebp-0x24u,0)=eax;
goto L1f69699;
L1f69680:;
esp-=4;M32(esp,0)=0x3953618u;
esp-=4;M32(esp,0)=0xc49u;
esp-=4;M32(esp,0)=0x3953330u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x1f69699)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1f69699:;
ecx=M32(edi,68);
edx=(ebp-0x48u);
eax=M32(edi,96);
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x1f696b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,8);
ecx=(ebp-0x88u);
M32(esi,0)=eax;
SG(ebx);SG(edi);CP(0x1f696c0)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xc0u);
SG(ebx);SG(edi);CP(0x1f696cb)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xf8u);
SG(ebx);SG(edi);CP(0x1f696d6)g_esp=esp;eax=f_1fac500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f696e9;}
L1f696e4:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f696e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f696e9:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f696fd:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f69720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(ecx,96);
edx=(esp-0x18u);
esp=esp-0x20u;
eax=M32(ecx,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1f6973e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto L1f6974b;}
L1f69749:;
ecx=M32(ecx,0);
L1f6974b:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6976e;}
L1f69750:;
{u32 a=M32(ecx,0),b=0x62616e45u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6976e;}
L1f69758:;
eax=M16(ecx,4);
{u16 a=(u16)eax,b=0x656cu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6976e;}
L1f69762:;
eax=M8(ecx,6);
{u8 a=(u8)eax,b=0x64u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6976e;}
L1f6976a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1f69770;
L1f6976e:;
eax=(eax&0xffffff00u)|(u8)(0);
L1f69770:;
ecx=M32(esp,28);
M8(esp,7)=(u8)eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f69790;}
L1f6977d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x1f6978c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(esp,7));
L1f69790:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1f697a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f697a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x39557b0u;
M32(ebp-0x28u,0)=0x12f4990u;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3953558u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x28u;
SG(ebx);CP(0x1f69820)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f69836)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f69850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x39557b0u;
M32(ebp-0x28u,0)=0x73930cu;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x39534f8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x27u;
SG(ebx);CP(0x1f698d0)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f698e6)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f69900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d955u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x3955104u;
M32(ebp-0x3cu,0)=0x12f49c3u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,8);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x39534a0u;
M32(ebp-0x18u,0)=0x39535b8u;
M32(ebp-0x14u,0)=0x26u;
SG(ebx);CP(0x1f69982)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6998d)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f699a6;}
L1f6999a:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f699a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f699e7;
L1f699a6:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f699b4;}
L1f699af:;
eax=(esi+4);
goto L1f699b6;
L1f699b4:;
eax=0;
L1f699b6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f699c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f699dc;}
L1f699d7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f699dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f699dc:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f699e7:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x39593ecu;
M32(ebp-0x28u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x394bf54u;
SG(ebx);CP(0x1f69a11)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f69a2d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f69a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d985u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955940u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=0x12f496fu;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953440u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x25u;
SG(ebx);CP(0x1f69ad3)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f69ade)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f69af7;}
L1f69aeb:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69af5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f69b38;
L1f69af7:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69b05;}
L1f69b00:;
eax=(esi+4);
goto L1f69b07;
L1f69b05:;
eax=0;
L1f69b07:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f69b16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69b2d;}
L1f69b28:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69b2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69b2d:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f69b38:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f69b62)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f69b87)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f69ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d955u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x39556a4u;
M32(ebp-0x3cu,0)=0x12f49d2u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,8);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x39533e8u;
M32(ebp-0x18u,0)=0x39535b8u;
M32(ebp-0x14u,0)=0x24u;
SG(ebx);CP(0x1f69c22)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f69c2d)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f69c46;}
L1f69c3a:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69c44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f69c87;
L1f69c46:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69c54;}
L1f69c4f:;
eax=(esi+4);
goto L1f69c56;
L1f69c54:;
eax=0;
L1f69c56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f69c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69c7c;}
L1f69c77:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69c7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69c7c:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f69c87:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x39593ecu;
M32(ebp-0x28u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x394bf54u;
SG(ebx);CP(0x1f69cb1)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f69ccd)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f69cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x395551cu;
M32(ebp-0x28u,0)=0x12f49c8u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3953390u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x23u;
SG(ebx);CP(0x1f69d70)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f69d86)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f69da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x395551cu;
M32(ebp-0x28u,0)=0x12f49a0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3952cf0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x22u;
SG(ebx);CP(0x1f69e20)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f69e36)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f69e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955444u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=0x12f496au;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952c98u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x21u;
SG(ebx);CP(0x1f69ecc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f69ed7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f69ef0;}
L1f69ee4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69eee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f69f31;
L1f69ef0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69efe;}
L1f69ef9:;
eax=(esi+4);
goto L1f69f00;
L1f69efe:;
eax=0;
L1f69f00:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f69f0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f69f26;}
L1f69f21:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f69f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f69f26:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f69f31:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f69f5b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f69f74)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f69f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f69f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d955u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x3955528u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x802090u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,8);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x3952c48u;
M32(ebp-0x18u,0)=0x39535b8u;
M32(ebp-0x14u,0)=0x20u;
SG(ebx);CP(0x1f6a00c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6a017)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6a030;}
L1f6a024:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a02e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6a071;
L1f6a030:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a03e;}
L1f6a039:;
eax=(esi+4);
goto L1f6a040;
L1f6a03e:;
eax=0;
L1f6a040:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6a04f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a066;}
L1f6a061:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a066)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a066:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6a071:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x39593ecu;
M32(ebp-0x28u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a09b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6a0b7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6a0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6a0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39555f4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=0x12f49cdu;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952bf8u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x1fu;
SG(ebx);CP(0x1f6a14c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6a157)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6a170;}
L1f6a164:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a16e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6a1b1;
L1f6a170:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a17e;}
L1f6a179:;
eax=(esi+4);
goto L1f6a180;
L1f6a17e:;
eax=0;
L1f6a180:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6a18f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a1a6;}
L1f6a1a1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a1a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a1a6:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6a1b1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a1db)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a1f4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6a210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f6a210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x5cu,0)=0x3770408u;
M32(ebp-0x58u,0)=0x3770408u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x60u,0)=0x3955720u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x6fd7b0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
M32(ebp-0x18u,0)=0x3952ba8u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x1eu;
SG(ebx);CP(0x1f6a2a6)g_esp=esp;eax=f_1f72cf0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6a2df;}
L1f6a2b5:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6a2cf;}
L1f6a2c2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6a31a;}
L1f6a2cf:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6a2dc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6a2df:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a307)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f6a31a:;
SG(ebx);SG(edi);CP(0x1f6a31f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6a31f);
}
u32 f_1f6a320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f6a320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x5cu,0)=0x3770408u;
M32(ebp-0x58u,0)=0x3770408u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x60u,0)=0x3955720u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x6fd7c0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
M32(ebp-0x18u,0)=0x3952b58u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x1du;
SG(ebx);CP(0x1f6a3b6)g_esp=esp;eax=f_1f72cf0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6a3ef;}
L1f6a3c5:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6a3df;}
L1f6a3d2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6a42a;}
L1f6a3df:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6a3ec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6a3ef:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a417)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f6a42a:;
SG(ebx);SG(edi);CP(0x1f6a42f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6a42f);
}
u32 f_1f6a430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f6a430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da0cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1f6a45c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a4c7;}
L1f6a465:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x39558fcu;
M32(esi,4)=0x39553f4u;
M32(esi,8)=ebx;
M32(esi,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a491;}
L1f6a48d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1f6a491)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a491:;
M32(esi,0)=0x39550bcu;
ecx=esi;
M32(esi,4)=0x395584cu;
M32(esi,16)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x1f6a4b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f6a4c7:;
ecx=(ebp-0x20u);
CP(0x1f6a4cf)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1f6a4dd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f6a4dd);
}
u32 f_1f6a4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6a4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x54u,0)=0x3770408u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
M32(ebp-0x50u,0)=0x3770408u;
ebx=M32(esi,8);
M32(esi,0)=0x39558fcu;
M32(esi,4)=0x39553f4u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955750u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0x1f72f10u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x18u,0)=0x3952af0u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x1bu;
SG(ebx);CP(0x1f6a562)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
SG(ebx);CP(0x1f6a569)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6a582;}
L1f6a576:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a580)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6a5c3;
L1f6a582:;
eax=M32(ebx,0);
edx=M32(eax,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a590;}
L1f6a58b:;
eax=(edi+4);
goto L1f6a592;
L1f6a590:;
eax=0;
L1f6a592:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6a5a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a5b8;}
L1f6a5b3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a5b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a5b8:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6a5c3:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a5f0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a606)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a619;}
L1f6a614:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a619)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a619:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38fe1b4u;
M32(esi,4)=0x39421b8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f6a640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6a640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,16);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x39550b0u;
M32(ebp-0x28u,0)=0x12f4990u;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3952a90u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x3cu;
SG(ebx);CP(0x1f6a6c0)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a6d6)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6a6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6a6f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,16);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x39550b0u;
M32(ebp-0x28u,0)=0x73930cu;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3952a30u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x3bu;
SG(ebx);CP(0x1f6a770)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a786)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6a7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6a7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39557ecu;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=0x12f496au;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,12);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39529d8u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x39u;
SG(ebx);CP(0x1f6a81c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6a827)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6a840;}
L1f6a834:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a83e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6a881;
L1f6a840:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a84e;}
L1f6a849:;
eax=(esi+4);
goto L1f6a850;
L1f6a84e:;
eax=0;
L1f6a850:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6a85f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a876;}
L1f6a871:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a876)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a876:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6a881:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a8ab)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a8c4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6a8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6a8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955600u;
M32(ebp-0x38u,0)=0xcd6800u;
M32(ebp-0x34u,0)=0x8u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952980u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x38u;
SG(ebx);CP(0x1f6a962)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6a96d)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6a986;}
L1f6a97a:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a984)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6a9c7;
L1f6a986:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a994;}
L1f6a98f:;
eax=(esi+4);
goto L1f6a996;
L1f6a994:;
eax=0;
L1f6a996:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6a9a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6a9bc;}
L1f6a9b7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6a9bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6a9bc:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6a9c7:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6a9f1)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6aa07)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6aa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6aa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da35u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x34u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x5cu,0)=0x3770408u;
M32(ebp-0x58u,0)=0x3770408u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x60u,0)=0x3955798u;
M32(ebp-0x40u,0)=0x12f4990u;
M32(ebp-0x3cu,0)=0x8u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x60u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952928u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x37u;
SG(ebx);CP(0x1f6aaa8)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6aab3)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6aacc;}
L1f6aac0:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6aaca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ab0d;
L1f6aacc:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6aada;}
L1f6aad5:;
eax=(esi+4);
goto L1f6aadc;
L1f6aada:;
eax=0;
L1f6aadc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6aaeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ab02;}
L1f6aafd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ab02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ab02:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ab0d:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ab37)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ab4d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6ab60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6ab60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,20);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x395588cu;
M32(ebp-0x38u,0)=0x12f49c8u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,12);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39528c8u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x33u;
SG(ebx);CP(0x1f6abe2)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6abed)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ac06;}
L1f6abfa:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ac04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ac47;
L1f6ac06:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ac14;}
L1f6ac0f:;
eax=(esi+4);
goto L1f6ac16;
L1f6ac14:;
eax=0;
L1f6ac16:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ac25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ac3c;}
L1f6ac37:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ac3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ac3c:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ac47:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ac71)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ac87)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6aca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6aca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39558f0u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=0x12f49a0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,12);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952870u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x32u;
SG(ebx);CP(0x1f6ad1c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ad27)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ad40;}
L1f6ad34:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ad3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ad81;
L1f6ad40:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ad4e;}
L1f6ad49:;
eax=(esi+4);
goto L1f6ad50;
L1f6ad4e:;
eax=0;
L1f6ad50:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ad5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ad76;}
L1f6ad71:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ad76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ad76:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ad81:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6adab)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6adc4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6ade0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6ade0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d955u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(ecx,20);
x0=MV(0x3993a90u,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x3955098u;
M32(ebp-0x3cu,0)=0x12f49c3u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,12);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x3952818u;
M32(ebp-0x18u,0)=0x39535b8u;
M32(ebp-0x14u,0)=0x31u;
SG(ebx);CP(0x1f6ae62)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ae6d)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ae86;}
L1f6ae7a:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ae84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6aec7;
L1f6ae86:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ae94;}
L1f6ae8f:;
eax=(esi+4);
goto L1f6ae96;
L1f6ae94:;
eax=0;
L1f6ae96:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6aea5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6aebc;}
L1f6aeb7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6aebc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6aebc:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6aec7:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x39593ecu;
M32(ebp-0x28u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x394bf54u;
SG(ebx);CP(0x1f6aef1)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6af0d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6af30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6af30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d955u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x3955898u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x802090u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,12);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x39527c8u;
M32(ebp-0x18u,0)=0x39535b8u;
M32(ebp-0x14u,0)=0x30u;
SG(ebx);CP(0x1f6afac)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6afb7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6afd0;}
L1f6afc4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6afce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6b011;
L1f6afd0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6afde;}
L1f6afd9:;
eax=(esi+4);
goto L1f6afe0;
L1f6afde:;
eax=0;
L1f6afe0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6afef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b006;}
L1f6b001:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6b006)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6b006:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6b011:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=0x39593ecu;
M32(ebp-0x28u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
M32(ebp-0x28u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b03b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6b057)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6b070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39554f8u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=0x12f49cdu;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,12);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39532b0u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x2fu;
SG(ebx);CP(0x1f6b0ec)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6b0f7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6b110;}
L1f6b104:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6b10e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6b151;
L1f6b110:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b11e;}
L1f6b119:;
eax=(esi+4);
goto L1f6b120;
L1f6b11e:;
eax=0;
L1f6b120:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6b12f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b146;}
L1f6b141:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6b146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6b146:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6b151:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b17b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b194)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f6b1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,20);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x5cu,0)=0x3770408u;
M32(ebp-0x58u,0)=0x3770408u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x60u,0)=0x39556b0u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x6fd7b0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
M32(ebp-0x18u,0)=0x3953260u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x2eu;
SG(ebx);CP(0x1f6b246)g_esp=esp;eax=f_1f72cf0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6b27f;}
L1f6b255:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6b26f;}
L1f6b262:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6b2ba;}
L1f6b26f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6b27c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6b27f:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b2a7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f6b2ba:;
SG(ebx);SG(edi);CP(0x1f6b2bf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6b2bf);
}
u32 f_1f6b2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1f6b2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d9ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,20);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x5cu,0)=0x3770408u;
M32(ebp-0x58u,0)=0x3770408u;
MV(ebp-0x54u,0)=x0;
M32(ebp-0x60u,0)=0x39556b0u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x6fd7c0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
M32(ebp-0x18u,0)=0x3953210u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x2du;
SG(ebx);CP(0x1f6b356)g_esp=esp;eax=f_1f72cf0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6b38f;}
L1f6b365:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6b37f;}
L1f6b372:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6b3ca;}
L1f6b37f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6b38c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6b38f:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b3b7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1f6b3ca:;
SG(ebx);SG(edi);CP(0x1f6b3cf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6b3cf);
}
u32 f_1f6b3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f6b3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da6cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1f6b3fc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b47b;}
L1f6b405:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,12);
eax=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x39555b8u;
M32(esi,4)=0x395514cu;
M32(esi,8)=0x3955780u;
M32(esi,12)=ebx;
M32(esi,16)=eax;
M32(esi,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b43e;}
L1f6b43a:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1f6b43e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6b43e:;
M32(esi,0)=0x3955404u;
ecx=esi;
M32(esi,4)=0x39558bcu;
M32(esi,8)=0x3955710u;
M32(esi,24)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x1f6b468)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f6b47b:;
ecx=(ebp-0x20u);
CP(0x1f6b483)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1f6b491)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f6b491);
}
u32 f_1f6b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6b4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x54u,0)=0x3770408u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
M32(ebp-0x50u,0)=0x3770408u;
ebx=M32(esi,12);
M32(esi,0)=0x39555b8u;
M32(esi,4)=0x395514cu;
M32(esi,8)=0x3955780u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955934u;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0x1f72f30u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x18u,0)=0x39531a8u;
M32(ebp-0x14u,0)=0x39535b8u;
M32(ebp-0x10u,0)=0x2bu;
SG(ebx);CP(0x1f6b529)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
SG(ebx);CP(0x1f6b530)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6b549;}
L1f6b53d:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6b547)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6b58a;
L1f6b549:;
eax=M32(ebx,0);
edx=M32(eax,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b557;}
L1f6b552:;
eax=(edi+4);
goto L1f6b559;
L1f6b557:;
eax=0;
L1f6b559:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6b568)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b57f;}
L1f6b57a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6b57f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6b57f:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6b58a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b5b7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b5cd)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6b5e0;}
L1f6b5db:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6b5e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6b5e0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38fe1b4u;
M32(esi,4)=0x39421b8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f6b610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6b610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x395581cu;
M32(ebp-0x28u,0)=0x12f4990u;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x39530e8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x27u;
SG(ebx);CP(0x1f6b690)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b6a6)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6b6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x395581cu;
M32(ebp-0x28u,0)=0x73930cu;
M32(ebp-0x24u,0)=0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3953088u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x26u;
SG(ebx);CP(0x1f6b740)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6b756)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6b770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x48u,0)=0x3770408u;
M32(ebp-0x44u,0)=0x3770408u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x4cu,0)=0x3955828u;
M32(ebp-0x2cu,0)=0x12f49c8u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x1cu,0)=0x3953030u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953148u;
M32(ebp-0x14u,0)=0x25u;
SG(ebx);CP(0x1f6b7f0)g_esp=esp;eax=f_1f72bf0(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6b809)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6b820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x48u,0)=0x3770408u;
M32(ebp-0x44u,0)=0x3770408u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x4cu,0)=0x395572cu;
M32(ebp-0x2cu,0)=0x12f49d2u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x1cu,0)=0x3953030u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953148u;
M32(ebp-0x14u,0)=0x24u;
SG(ebx);CP(0x1f6b8a0)g_esp=esp;eax=f_1f72bf0(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6b8b9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6b8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x48u,0)=0x3770408u;
M32(ebp-0x44u,0)=0x3770408u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x4cu,0)=0x3955828u;
M32(ebp-0x2cu,0)=0x12f496au;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x1cu,0)=0x3952fd8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953148u;
M32(ebp-0x14u,0)=0x23u;
SG(ebx);CP(0x1f6b950)g_esp=esp;eax=f_1f72bf0(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6b969)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6b980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6b980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x48u,0)=0x3770408u;
M32(ebp-0x44u,0)=0x3770408u;
MV(ebp-0x40u,0)=x0;
M32(ebp-0x4cu,0)=0x395572cu;
M32(ebp-0x2cu,0)=0x12f49a0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x4cu);
M32(ebp-0x1cu,0)=0x3952fd8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953148u;
M32(ebp-0x14u,0)=0x22u;
SG(ebx);CP(0x1f6ba00)g_esp=esp;eax=f_1f72bf0(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0xdu,0)=(u8)eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x4cu);
M32(ebp-0x4cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6ba19)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6ba30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6ba30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d985u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x395594cu;
M32(ebp-0x38u,0)=0x12f49cdu;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952f78u;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x21u;
SG(ebx);CP(0x1f6bab9)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6bac4)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6badd;}
L1f6bad1:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6badb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6bb1e;
L1f6badd:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6baeb;}
L1f6bae6:;
eax=(esi+4);
goto L1f6baed;
L1f6baeb:;
eax=0;
L1f6baed:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6bafc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6bb13;}
L1f6bb0e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6bb13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6bb13:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6bb1e:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bb48)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bb6d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6bb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6bb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d985u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,12);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955624u;
M32(ebp-0x38u,0)=0x12f49c3u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952f18u;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x1eu;
SG(ebx);CP(0x1f6bc19)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6bc24)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6bc3d;}
L1f6bc31:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6bc3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6bc7e;
L1f6bc3d:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6bc4b;}
L1f6bc46:;
eax=(esi+4);
goto L1f6bc4d;
L1f6bc4b:;
eax=0;
L1f6bc4d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6bc5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6bc73;}
L1f6bc6e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6bc73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6bc73:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6bc7e:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bca8)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bccd)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6bcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6bcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dab5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
MV(ebp-0x54u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x3770408u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x60u,0)=0x39558ccu;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x802090u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x60u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952eb8u;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x1bu;
SG(ebx);CP(0x1f6bd6c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6bd77)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6bd90;}
L1f6bd84:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6bd8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6bdd1;
L1f6bd90:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6bd9e;}
L1f6bd99:;
eax=(esi+4);
goto L1f6bda0;
L1f6bd9e:;
eax=0;
L1f6bda0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6bdaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6bdc6;}
L1f6bdc1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6bdc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6bdc6:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6bdd1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bdfb)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6be3a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6be50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6be50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dab5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
MV(ebp-0x54u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x3770408u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x60u,0)=0x395575cu;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x40u,0)=0x6fd7b0u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x60u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952e58u;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x1au;
SG(ebx);CP(0x1f6becc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6bed7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6bef0;}
L1f6bee4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6beee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6bf31;
L1f6bef0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6befe;}
L1f6bef9:;
eax=(esi+4);
goto L1f6bf00;
L1f6befe:;
eax=0;
L1f6bf00:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6bf0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6bf26;}
L1f6bf21:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6bf26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6bf26:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6bf31:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bf5b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=0x394bf54u;
SG(ebx);CP(0x1f6bf9a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6bfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6bfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dae5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x6cu,0)=0x3770408u;
M32(ebp-0x68u,0)=0x3770408u;
MV(ebp-0x64u,0)=x0;
M32(ebp-0x70u,0)=0x3955744u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=0x6fd7c0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x70u);
edi=M32(ecx,8);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3952e08u;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x19u;
SG(ebx);CP(0x1f6c055)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6c060)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6c079;}
L1f6c06d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c077)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6c0ba;
L1f6c079:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c087;}
L1f6c082:;
eax=(esi+4);
goto L1f6c089;
L1f6c087:;
eax=0;
L1f6c089:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6c098)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c0af;}
L1f6c0aa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c0af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c0af:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6c0ba:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c0e4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x48u,0);
M8(ebp-0x48u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x38u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x70u);
M32(ebp-0x70u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c134)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1f6c150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280da0cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1f6c17c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c1e7;}
L1f6c185:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x3955578u;
M32(esi,4)=0x395567cu;
M32(esi,8)=ebx;
M32(esi,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c1b1;}
L1f6c1ad:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1f6c1b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c1b1:;
M32(esi,0)=0x3955534u;
ecx=esi;
M32(esi,4)=0x395566cu;
M32(esi,16)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x1f6c1d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1f6c1e7:;
ecx=(ebp-0x20u);
CP(0x1f6c1ef)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1f6c1fd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1f6c1fd);
}
u32 f_1f6c200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6c200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
x0=MV(0x3993a90u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x54u,0)=0x3770408u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
M32(ebp-0x50u,0)=0x3770408u;
ebx=M32(esi,8);
M32(esi,0)=0x3955578u;
M32(esi,4)=0x395567cu;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39557bcu;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=0x1f72f10u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x18u,0)=0x3952da0u;
M32(ebp-0x14u,0)=0x3953148u;
M32(ebp-0x10u,0)=0x17u;
SG(ebx);CP(0x1f6c282)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
SG(ebx);CP(0x1f6c289)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6c2a2;}
L1f6c296:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c2a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6c2e3;
L1f6c2a2:;
eax=M32(ebx,0);
edx=M32(eax,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c2b0;}
L1f6c2ab:;
eax=(edi+4);
goto L1f6c2b2;
L1f6c2b0:;
eax=0;
L1f6c2b2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6c2c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c2d8;}
L1f6c2d3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c2d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c2d8:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6c2e3:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c310)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c326)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c339;}
L1f6c334:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c339:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38fe1b4u;
M32(esi,4)=0x39421b8u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1f6c360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6c360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x3cu,0)=0x3770408u;
M32(ebp-0x38u,0)=0x3770408u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x40u,0)=0x3955630u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x12aa6b1u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x39547b0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x8du;
SG(ebx);CP(0x1f6c3d3)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c3e9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6c400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x3cu,0)=0x3770408u;
M32(ebp-0x38u,0)=0x3770408u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x40u,0)=0x3955630u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x12e23bdu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x3954750u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x8cu;
SG(ebx);CP(0x1f6c473)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c489)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6c4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955698u;
M32(ebp-0x34u,0)=0x989810u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39546e8u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x8bu;
SG(ebx);CP(0x1f6c520)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6c52b)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6c544;}
L1f6c538:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c542)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6c585;
L1f6c544:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c552;}
L1f6c54d:;
eax=(esi+4);
goto L1f6c554;
L1f6c552:;
eax=0;
L1f6c554:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6c563)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c57a;}
L1f6c575:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c57a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c57a:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6c585:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c5af)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c5c5)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c5d2;}
L1f6c5cc:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1f6c5d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c5d2:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6c5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39557c8u;
M32(ebp-0x38u,0)=0x104b210u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39546e8u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x8au;
SG(ebx);CP(0x1f6c676)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6c681)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6c69a;}
L1f6c68e:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6c6db;
L1f6c69a:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c6a8;}
L1f6c6a3:;
eax=(esi+4);
goto L1f6c6aa;
L1f6c6a8:;
eax=0;
L1f6c6aa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6c6b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c6d0;}
L1f6c6cb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c6d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c6d0:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6c6db:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c705)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c71b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c728;}
L1f6c722:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,0);CP(0x1f6c728)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c728:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6c740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4cu,0)=0x3770408u;
M32(ebp-0x48u,0)=0x3770408u;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x50u,0)=0x3954ef8u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x9e69c1u;
M8(ebp-0x2bu,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x50u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954678u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x86u;
SG(ebx);CP(0x1f6c7b9)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6c7c4)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6c7dd;}
L1f6c7d1:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c7db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6c81e;
L1f6c7dd:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c7eb;}
L1f6c7e6:;
eax=(esi+4);
goto L1f6c7ed;
L1f6c7eb:;
eax=0;
L1f6c7ed:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6c7fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c813;}
L1f6c80e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c813)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c813:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6c81e:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c848)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x2cu,0));
M16(esi,0)=(u16)ecx;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c868)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6c880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955704u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x9e69b9u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954610u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x85u;
SG(ebx);CP(0x1f6c8f5)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6c900)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6c919;}
L1f6c90d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c917)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6c95a;
L1f6c919:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c927;}
L1f6c922:;
eax=(esi+4);
goto L1f6c929;
L1f6c927:;
eax=0;
L1f6c929:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6c938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6c94f;}
L1f6c94a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6c94f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6c94f:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6c95a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c984)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6c99d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6c9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6c9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x39558b0u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x1f750b2u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39545a8u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x84u;
SG(ebx);CP(0x1f6ca25)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ca30)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ca49;}
L1f6ca3d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ca47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ca8a;
L1f6ca49:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ca57;}
L1f6ca52:;
eax=(esi+4);
goto L1f6ca59;
L1f6ca57:;
eax=0;
L1f6ca59:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ca68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ca7f;}
L1f6ca7a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ca7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ca7f:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ca8a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cab4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cacd)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6cae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6cae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955140u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f7506bu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954530u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x83u;
SG(ebx);CP(0x1f6cb54)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cb6c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6cb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6cb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955140u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f75145u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x39544c8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x82u;
SG(ebx);CP(0x1f6cbf4)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cc0c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6cc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6cc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955450u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x1f750feu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954468u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x81u;
SG(ebx);CP(0x1f6cc95)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6cca0)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ccb9;}
L1f6ccad:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ccb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ccfa;
L1f6ccb9:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ccc7;}
L1f6ccc2:;
eax=(esi+4);
goto L1f6ccc9;
L1f6ccc7:;
eax=0;
L1f6ccc9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ccd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ccef;}
L1f6ccea:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ccef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ccef:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ccfa:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cd24)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cd3d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6cd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6cd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x39558d8u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x1f750a2u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954400u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x80u;
SG(ebx);CP(0x1f6cdcc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6cdd7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6cdf0;}
L1f6cde4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6cdee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ce31;
L1f6cdf0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6cdfe;}
L1f6cdf9:;
eax=(esi+4);
goto L1f6ce00;
L1f6cdfe:;
eax=0;
L1f6ce00:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ce0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ce26;}
L1f6ce21:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ce26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ce26:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ce31:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ce5b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ce80)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6cea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6cea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395556cu;
M32(ebp-0x34u,0)=0x1f75056u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954390u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x7fu;
SG(ebx);CP(0x1f6cf22)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6cf2d)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6cf46;}
L1f6cf3a:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6cf44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6cf87;
L1f6cf46:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6cf54;}
L1f6cf4f:;
eax=(esi+4);
goto L1f6cf56;
L1f6cf54:;
eax=0;
L1f6cf56:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6cf65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6cf7c;}
L1f6cf77:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6cf7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6cf7c:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6cf87:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cfb1)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6cfd6)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6cff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6cff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x28u,0)=eax;
eax=(ebp+8);
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955810u;
M32(ebp-0x24u,0)=0x1f75138u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954328u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x7cu;
SG(ebx);CP(0x1f6d069)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d07f)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6d090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x28u,0)=eax;
eax=(ebp+8);
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955810u;
M32(ebp-0x24u,0)=0x1f750f1u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x39542c8u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x7bu;
SG(ebx);CP(0x1f6d109)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d11f)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=0x3770408u;
M32(ebp-0x6cu,0)=0x3770408u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x3955260u;
M32(ebp-0x54u,0)=0x1f75095u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x2eu,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x74u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954268u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x7au;
SG(ebx);CP(0x1f6d1d6)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6d1e1)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6d1fa;}
L1f6d1ee:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d1f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6d23b;
L1f6d1fa:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d208;}
L1f6d203:;
eax=(esi+4);
goto L1f6d20a;
L1f6d208:;
eax=0;
L1f6d20a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6d219)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d230;}
L1f6d22b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d230:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6d23b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d265)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
M8(ebp-0x4cu,0)=0x0u;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,20)=v_lo64(x0);
M32(esi,28)=eax;
M32(esi,32)=ecx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d2c8)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955504u;
M32(ebp-0x34u,0)=0x1f75130u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954200u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x79u;
SG(ebx);CP(0x1f6d35c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6d367)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6d380;}
L1f6d374:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d37e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6d3c1;
L1f6d380:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d38e;}
L1f6d389:;
eax=(esi+4);
goto L1f6d390;
L1f6d38e:;
eax=0;
L1f6d390:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6d39f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d3b6;}
L1f6d3b1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d3b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d3b6:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6d3c1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d3eb)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d404)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc85u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39550a4u;
M32(ebp-0x38u,0)=0x1f7508du;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39541a0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x78u;
SG(ebx);CP(0x1f6d4a5)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1f6d4b0)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6d4c9;}
L1f6d4bd:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d4c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6d50a;
L1f6d4c9:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d4d7;}
L1f6d4d2:;
eax=(esi+4);
goto L1f6d4d9;
L1f6d4d7:;
eax=0;
L1f6d4d9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6d4e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d4ff;}
L1f6d4fa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d4ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d4ff:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6d50a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d534)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d547)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d556;}
L1f6d550:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f6d556)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d556:;
ecx=M32(ebp,48);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d56e;}
L1f6d55d:;
edx=M32(ecx,0);
eax=(ebp+12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1f6d56e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d56e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3954f68u;
M32(ebp-0x34u,0)=0x1f750e4u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39541a0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x74u;
SG(ebx);CP(0x1f6d5fc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6d607)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6d620;}
L1f6d614:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d61e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6d661;
L1f6d620:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d62e;}
L1f6d629:;
eax=(esi+4);
goto L1f6d630;
L1f6d62e:;
eax=0;
L1f6d630:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6d63f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d656;}
L1f6d651:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d656)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d656:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6d661:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d68b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d6a4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=0x3770408u;
M32(ebp-0x6cu,0)=0x3770408u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x3955834u;
M32(ebp-0x54u,0)=0x1f7517fu;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x2eu,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x74u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954e18u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x73u;
SG(ebx);CP(0x1f6d766)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6d771)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6d78a;}
L1f6d77e:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6d7cb;
L1f6d78a:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d798;}
L1f6d793:;
eax=(esi+4);
goto L1f6d79a;
L1f6d798:;
eax=0;
L1f6d79a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6d7a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d7c0;}
L1f6d7bb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d7c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d7c0:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6d7cb:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d7f5)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
M8(ebp-0x4cu,0)=0x0u;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,20)=v_lo64(x0);
M32(esi,28)=eax;
M32(esi,32)=ecx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d858)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dcb8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x140u;
x0=MV(0x3993a90u,0);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x128u);
M32(ebp-0x148u,0)=0x3770408u;
eax=M32(edx,8);
M32(ebp-0x144u,0)=0x3770408u;
MV(ebp-0x140u,0)=x0;
M32(ebp-0x14cu,0)=0x3955874u;
M32(ebp-0x130u,0)=eax;
M32(ebp-0x12cu,0)=0x1f75128u;
CP(0x1f6d8dc)g_esp=esp;eax=f_1f42010(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x14cu);
edi=M32(edx,4);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0x3954db0u;
M32(ebp-0x24u,0)=0x3952d40u;
M32(ebp-0x20u,0)=0x70u;
SG(ebx);CP(0x1f6d90a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6d915)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6d92e;}
L1f6d922:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d92c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6d96f;
L1f6d92e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d93c;}
L1f6d937:;
eax=(esi+4);
goto L1f6d93e;
L1f6d93c:;
eax=0;
L1f6d93e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6d94d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6d964;}
L1f6d95f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6d964)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6d964:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6d96f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x39593ecu;
M32(ebp-0x18u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x394bf54u;
SG(ebx);CP(0x1f6d999)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0x128u);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x393fa1cu;
CP(0x1f6d9b3)g_esp=esp;eax=f_1f421a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x128u);
SG(ebx);CP(0x1f6d9be)g_esp=esp;eax=f_1f42590(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x14cu);
M32(ebp-0x14cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6d9da)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6d9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6d9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dcf5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955128u;
M32(ebp-0x38u,0)=0x1f75085u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954d48u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x6fu;
SG(ebx);CP(0x1f6da75)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1f6da80)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6da99;}
L1f6da8d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6da97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6dada;
L1f6da99:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6daa7;}
L1f6daa2:;
eax=(esi+4);
goto L1f6daa9;
L1f6daa7:;
eax=0;
L1f6daa9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6dab8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6dacf;}
L1f6daca:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6dacf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6dacf:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6dada:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6db04)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6db17)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6db26;}
L1f6db20:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1f6db26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6db26:;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6db39;}
L1f6db34:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6db39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6db39:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6db50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6db50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x20u,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x3955618u;
M32(ebp-0x28u,0)=0x1f750d4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3954d48u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x6bu;
SG(ebx);CP(0x1f6dbcf)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6dbe5)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6dc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6dc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955510u;
M32(ebp-0x34u,0)=0x1f75110u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954ce0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x67u;
SG(ebx);CP(0x1f6dc7b)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6dc86)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6dc9f;}
L1f6dc93:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6dc9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6dce0;
L1f6dc9f:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6dcad;}
L1f6dca8:;
eax=(esi+4);
goto L1f6dcaf;
L1f6dcad:;
eax=0;
L1f6dcaf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6dcbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6dcd5;}
L1f6dcd0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6dcd5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6dcd5:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6dce0:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6dd0a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6dd20)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6dd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6dd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x20u,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x3955618u;
M32(ebp-0x28u,0)=0x1f7516fu;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3954ce0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x66u;
SG(ebx);CP(0x1f6ddbf)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ddd5)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6ddf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6ddf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x3954f04u;
M32(ebp-0x28u,0)=0x1f750c4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3954c80u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x62u;
SG(ebx);CP(0x1f6de6f)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6de85)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6dea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6dea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=(ebp+8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x3954f04u;
M32(ebp-0x28u,0)=0x1f75078u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x3954c20u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x5eu;
SG(ebx);CP(0x1f6df1f)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1f6df35)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6df50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6df50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x3cu,0)=0x3770408u;
M32(ebp-0x38u,0)=0x3770408u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x40u,0)=0x3955630u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x1f7516au;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x3954bc0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x5au;
SG(ebx);CP(0x1f6dfc3)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=0x394bf54u;
SG(ebx);CP(0x1f6dfd9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6dff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6dff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955804u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f7510bu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954b50u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x59u;
SG(ebx);CP(0x1f6e064)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e07c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6e090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955804u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f750bfu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954ae0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x57u;
SG(ebx);CP(0x1f6e104)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e11c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6e130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955804u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f75073u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954a70u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x55u;
SG(ebx);CP(0x1f6e1a4)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e1bc)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6e1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955804u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f7515du;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954a00u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x53u;
SG(ebx);CP(0x1f6e244)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e25c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6e270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955804u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f75106u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954998u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x51u;
SG(ebx);CP(0x1f6e2e4)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e2fc)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6e310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955804u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x1f750bau;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3954930u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x50u;
SG(ebx);CP(0x1f6e384)g_esp=esp;eax=f_1f72600(ecx,edx);esp+=12;edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e39c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6e3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dd25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39558e4u;
M32(ebp-0x38u,0)=0x189ad3au;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39548c8u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x4fu;
SG(ebx);CP(0x1f6e438)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6e443)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6e45c;}
L1f6e450:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e45a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6e49d;
L1f6e45c:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e46a;}
L1f6e465:;
eax=(esi+4);
goto L1f6e46c;
L1f6e46a:;
eax=0;
L1f6e46c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6e47b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e492;}
L1f6e48d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e492)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e492:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6e49d:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e4c7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x34u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e4ec)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1f6e500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x3cu,0)=0x3770408u;
M32(ebp-0x38u,0)=0x3770408u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x40u,0)=0x3955630u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=0x189ad49u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x3954868u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x4bu;
SG(ebx);CP(0x1f6e573)g_esp=esp;eax=f_1f72700(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x40u);
M32(ebp-0x40u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e589)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6e5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dd65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39556d4u;
M32(ebp-0x38u,0)=0x1f75140u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954808u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x4au;
SG(ebx);CP(0x1f6e625)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1f6e630)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6e649;}
L1f6e63d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e647)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6e68a;
L1f6e649:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e657;}
L1f6e652:;
eax=(esi+4);
goto L1f6e659;
L1f6e657:;
eax=0;
L1f6e659:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6e668)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e67f;}
L1f6e67a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e67f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e67f:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6e68a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e6b4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e6c7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e6d9;}
L1f6e6d4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e6d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e6d9:;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e6f7;}
L1f6e6e7:;
ecx=M32(eax,4);
eax=eax+0x4u;
ecx=M32(ecx,4);
ecx=ecx+eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e6f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e6f7:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6e710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dd65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x39556bcu;
M32(ebp-0x38u,0)=0x1f75066u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954808u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x46u;
SG(ebx);CP(0x1f6e795)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1f6e7a0)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6e7b9;}
L1f6e7ad:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e7b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6e7fa;
L1f6e7b9:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e7c7;}
L1f6e7c2:;
eax=(esi+4);
goto L1f6e7c9;
L1f6e7c7:;
eax=0;
L1f6e7c9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6e7d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e7ef;}
L1f6e7ea:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e7ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e7ef:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6e7fa:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e824)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e837)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e849;}
L1f6e844:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e849)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e849:;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e867;}
L1f6e857:;
ecx=M32(eax,4);
eax=eax+0x4u;
ecx=M32(ecx,4);
ecx=ecx+eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e867)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e867:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6e880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955774u;
M32(ebp-0x34u,0)=0xd6c630u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954808u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x42u;
SG(ebx);CP(0x1f6e8fb)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6e906)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6e91f;}
L1f6e913:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e91d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6e960;
L1f6e91f:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e92d;}
L1f6e928:;
eax=(esi+4);
goto L1f6e92f;
L1f6e92d:;
eax=0;
L1f6e92f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6e93e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6e955;}
L1f6e950:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6e955)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6e955:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6e960:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e98a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6e9a0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6e9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6e9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dd95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp+16);
M32(ebp-0x34u,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x30u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x3955840u;
M32(ebp-0x3cu,0)=0x189ad3fu;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3954808u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x41u;
SG(ebx);CP(0x1f6ea48)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ea53)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ea6c;}
L1f6ea60:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ea6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6eaad;
L1f6ea6c:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ea7a;}
L1f6ea75:;
eax=(esi+4);
goto L1f6ea7c;
L1f6ea7a:;
eax=0;
L1f6ea7c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ea8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6eaa2;}
L1f6ea9d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6eaa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6eaa2:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6eaad:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ead7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x38u,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6eaf0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6eb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6eb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280ddc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395560cu;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x1f750f9u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953d10u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x3cu;
SG(ebx);CP(0x1f6eb9a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6eba5)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ebbe;}
L1f6ebb2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ebbc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ebff;
L1f6ebbe:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ebcc;}
L1f6ebc7:;
eax=(esi+4);
goto L1f6ebce;
L1f6ebcc:;
eax=0;
L1f6ebce:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ebdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ebf4;}
L1f6ebef:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ebf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ebf4:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ebff:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ec29)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6ec68)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6ec80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6ec80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280ddc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x39557f8u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x1f7509du;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953cb0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x3au;
SG(ebx);CP(0x1f6ed0a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ed15)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ed2e;}
L1f6ed22:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ed2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ed6f;
L1f6ed2e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ed3c;}
L1f6ed37:;
eax=(esi+4);
goto L1f6ed3e;
L1f6ed3c:;
eax=0;
L1f6ed3e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ed4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ed64;}
L1f6ed5f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ed64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ed64:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ed6f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ed99)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6edd8)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6edf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6edf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280ddf5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x39558a4u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x189ad35u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953c50u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x38u;
SG(ebx);CP(0x1f6ee7a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ee85)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ee9e;}
L1f6ee92:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ee9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6eedf;
L1f6ee9e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6eeac;}
L1f6eea7:;
eax=(esi+4);
goto L1f6eeae;
L1f6eeac:;
eax=0;
L1f6eeae:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6eebd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6eed4;}
L1f6eecf:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6eed4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6eed4:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6eedf:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ef09)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6ef48)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6ef60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6ef60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dd25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=0x3770408u;
M32(ebp-0x50u,0)=0x3770408u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x58u,0)=0x3955648u;
M32(ebp-0x38u,0)=0x189ad44u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x58u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953bf0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x36u;
SG(ebx);CP(0x1f6efe8)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6eff3)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6f00c;}
L1f6f000:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f00a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6f04d;
L1f6f00c:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f01a;}
L1f6f015:;
eax=(esi+4);
goto L1f6f01c;
L1f6f01a:;
eax=0;
L1f6f01c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6f02b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f042;}
L1f6f03d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f042)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f042:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6f04d:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f077)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x34u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x58u);
M32(ebp-0x58u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f09c)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6f0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f6f0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280de25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x54u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x78u,0)=0x3770408u;
M32(ebp-0x74u,0)=0x3770408u;
MV(ebp-0x70u,0)=x0;
M32(ebp-0x7cu,0)=0x3955768u;
M32(ebp-0x5cu,0)=0x12f49c8u;
M32(ebp-0x58u,0)=0xau;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x36u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x7cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953b90u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x32u;
SG(ebx);CP(0x1f6f163)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6f16e)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6f187;}
L1f6f17b:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f185)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6f1c8;
L1f6f187:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f195;}
L1f6f190:;
eax=(esi+4);
goto L1f6f197;
L1f6f195:;
eax=0;
L1f6f197:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6f1a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f1bd;}
L1f6f1b8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f1bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f1bd:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6f1c8:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f1f2)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x393fa1cu;
CP(0x1f6f205)g_esp=esp;eax=f_1f73670(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f218;}
L1f6f213:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f218)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f218:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f251;}
L1f6f227:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f241;}
L1f6f234:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6f28d;}
L1f6f241:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1f6f24e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6f251:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x7cu);
M32(ebp-0x7cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6f279)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f6f28d:;
SG(ebx);SG(edi);CP(0x1f6f292)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6f292);
}
u32 f_1f6f2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f6f2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280de55u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x5cu,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x74u,0)=0x3770408u;
M32(ebp-0x70u,0)=0x3770408u;
MV(ebp-0x6cu,0)=x0;
M32(ebp-0x78u,0)=0x39557e0u;
M32(ebp-0x58u,0)=0x12f49d2u;
M32(ebp-0x54u,0)=0xau;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x32u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x78u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953b90u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x2eu;
SG(ebx);CP(0x1f6f34d)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6f358)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6f371;}
L1f6f365:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f36f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6f3b2;
L1f6f371:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f37f;}
L1f6f37a:;
eax=(esi+4);
goto L1f6f381;
L1f6f37f:;
eax=0;
L1f6f381:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6f390)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f3a7;}
L1f6f3a2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f3a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f3a7:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6f3b2:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f3dc)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x393fa1cu;
CP(0x1f6f3ef)g_esp=esp;eax=f_1f73670(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f402;}
L1f6f3fd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f402)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f402:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f43b;}
L1f6f411:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f42b;}
L1f6f41e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6f477;}
L1f6f42b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1f6f438)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6f43b:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x78u);
M32(ebp-0x78u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f463)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f6f477:;
SG(ebx);SG(edi);CP(0x1f6f47c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6f47c);
}
u32 f_1f6f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f6f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280de8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=(ebp+12);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x78u,0)=0x3770408u;
M32(ebp-0x74u,0)=0x3770408u;
MV(ebp-0x70u,0)=x0;
M32(ebp-0x7cu,0)=0x39553a8u;
M32(ebp-0x5cu,0)=0x12f496fu;
M32(ebp-0x58u,0)=0xau;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x36u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x7cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953b90u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x2bu;
SG(ebx);CP(0x1f6f537)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6f542)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6f55b;}
L1f6f54f:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f559)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6f59c;
L1f6f55b:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f569;}
L1f6f564:;
eax=(esi+4);
goto L1f6f56b;
L1f6f569:;
eax=0;
L1f6f56b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6f57a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f591;}
L1f6f58c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f591)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f591:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6f59c:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f5c6)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x393fa1cu;
CP(0x1f6f5d9)g_esp=esp;eax=f_1f73670(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f5e9;}
L1f6f5e4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f5e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f5e9:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f61c;}
L1f6f5f5:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f60f;}
L1f6f602:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6f668;}
L1f6f60f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1f6f619)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6f61c:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x7cu);
M32(ebp-0x7cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6f641)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f654;}
L1f6f64f:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f6f654)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f654:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f6f668:;
SG(ebx);SG(edi);CP(0x1f6f66d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6f66d);
}
u32 f_1f6f670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f6f670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280debdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x5cu,0)=eax;
eax=(ebp+12);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x74u,0)=0x3770408u;
M32(ebp-0x70u,0)=0x3770408u;
MV(ebp-0x6cu,0)=x0;
M32(ebp-0x78u,0)=0x395511cu;
M32(ebp-0x58u,0)=0x1f750ecu;
M32(ebp-0x54u,0)=0xau;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x32u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x78u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953b90u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x27u;
SG(ebx);CP(0x1f6f721)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6f72c)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6f745;}
L1f6f739:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f743)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6f786;
L1f6f745:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f753;}
L1f6f74e:;
eax=(esi+4);
goto L1f6f755;
L1f6f753:;
eax=0;
L1f6f755:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6f764)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f77b;}
L1f6f776:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f77b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f77b:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6f786:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f7b0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x28u,0)=0x393fa1cu;
CP(0x1f6f7c3)g_esp=esp;eax=f_1f73670(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f7d3;}
L1f6f7ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f7d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f7d3:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f806;}
L1f6f7df:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6f7f9;}
L1f6f7ec:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6f852;}
L1f6f7f9:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1f6f803)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6f806:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x78u);
M32(ebp-0x78u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f82b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f83e;}
L1f6f839:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f6f83e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f83e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1f6f852:;
SG(ebx);SG(edi);CP(0x1f6f857)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6f857);
}
u32 f_1f6f860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6f860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280deedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x58u,0)=eax;
eax=(ebp+12);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x70u,0)=0x3770408u;
M32(ebp-0x6cu,0)=0x3770408u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x39554ecu;
M32(ebp-0x54u,0)=0x12f49a0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x2eu,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x74u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953b30u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x24u;
SG(ebx);CP(0x1f6f90a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6f915)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6f92e;}
L1f6f922:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f92c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6f96f;
L1f6f92e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f93c;}
L1f6f937:;
eax=(esi+4);
goto L1f6f93e;
L1f6f93c:;
eax=0;
L1f6f93e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6f94d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6f964;}
L1f6f95f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6f964)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6f964:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6f96f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f999)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
M8(ebp-0x4cu,0)=0x0u;
M32(esi,0)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,20)=v_lo64(x0);
M32(esi,28)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,32)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x394bf54u;
SG(ebx);CP(0x1f6f9f9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x6u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fa0c;}
L1f6fa07:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f6fa0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6fa0c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6fa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6fa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955868u;
M32(ebp-0x34u,0)=0x12f496au;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953ad0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x23u;
SG(ebx);CP(0x1f6fa9c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6faa7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6fac0;}
L1f6fab4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6fabe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6fb01;
L1f6fac0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6face;}
L1f6fac9:;
eax=(esi+4);
goto L1f6fad0;
L1f6face:;
eax=0;
L1f6fad0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6fadf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6faf6;}
L1f6faf1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6faf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6faf6:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6fb01:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6fb2b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6fb44)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1f6fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280de8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x30u,0)=eax;
eax=(ebp+12);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x78u,0)=0x3770408u;
M32(ebp-0x74u,0)=0x3770408u;
MV(ebp-0x70u,0)=x0;
M32(ebp-0x7cu,0)=0x39557d4u;
M32(ebp-0x5cu,0)=0x12f49cdu;
M32(ebp-0x58u,0)=0xau;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x36u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x7cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953a70u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x22u;
SG(ebx);CP(0x1f6fc17)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1f6fc22)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6fc3b;}
L1f6fc2f:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6fc39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6fc7c;
L1f6fc3b:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fc49;}
L1f6fc44:;
eax=(esi+4);
goto L1f6fc4b;
L1f6fc49:;
eax=0;
L1f6fc4b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6fc5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fc71;}
L1f6fc6c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6fc71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6fc71:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6fc7c:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6fca6)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x28u,0)=0x393fa1cu;
CP(0x1f6fcbb)g_esp=esp;eax=f_1f73950(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fccb;}
L1f6fcc6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6fccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6fccb:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6fcfe;}
L1f6fcd7:;
ecx=M32(ebp-0x54u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1f6fcf1;}
L1f6fce4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1f6fd4a;}
L1f6fcf1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1f6fcfb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1f6fcfe:;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x7cu);
M32(ebp-0x7cu,0)=0x394bf54u;
SG(ebx);CP(0x1f6fd23)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fd36;}
L1f6fd31:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f6fd36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6fd36:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1f6fd4a:;
SG(ebx);SG(edi);CP(0x1f6fd4f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1f6fd4f);
}
u32 f_1f6fd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6fd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x39550f8u;
M32(ebp-0x34u,0)=0x12f49c3u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x3953a10u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x1eu;
SG(ebx);CP(0x1f6fdcb)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6fdd6)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6fdef;}
L1f6fde3:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6fded)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6fe30;
L1f6fdef:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fdfd;}
L1f6fdf8:;
eax=(esi+4);
goto L1f6fdff;
L1f6fdfd:;
eax=0;
L1f6fdff:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6fe0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6fe25;}
L1f6fe20:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6fe25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6fe25:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6fe30:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6fe5a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6fe70)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6fe90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1f6fe90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x3955110u;
M32(ebp-0x34u,0)=0x802090u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x39539b0u;
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x1du;
SG(ebx);CP(0x1f6ff0c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1f6ff17)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1f6ff30;}
L1f6ff24:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ff2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1f6ff71;
L1f6ff30:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ff3e;}
L1f6ff39:;
eax=(esi+4);
goto L1f6ff40;
L1f6ff3e:;
eax=0;
L1f6ff40:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1f6ff4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f6ff66;}
L1f6ff61:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1f6ff66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f6ff66:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1f6ff71:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ff9b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1f6ffb4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1f6fff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1f6fff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280df0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x40u,0)=0x3770408u;
M32(ebp-0x3cu,0)=0x3770408u;
MV(ebp-0x38u,0)=x0;
M32(ebp-0x44u,0)=0x3955254u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=0x6fd7b0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
M32(ebp-0x18u,0)=0x3953950u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x3952d40u;
M32(ebp-0x10u,0)=0x1cu;
SG(ebx);CP(0x1f7006d)g_esp=esp;eax=f_1f71fb0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1f70080;}
L1f7007b:;
edx=M32(ecx,0);
{u32 t=M32(edx,4);CP(0x1f70080)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1f70080:;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x44u);
M32(ebp-0x44u,0)=0x394bf54u;
SG(ebx);CP(0x1f70096)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

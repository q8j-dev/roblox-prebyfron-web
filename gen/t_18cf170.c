#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70f410(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_79f110(u32,u32);
u32 f_8979a0(u32,u32);
u32 f_958b90(u32,u32);
u32 f_9a72f0(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_d6f350(u32,u32);
u32 f_fc68c0(u32,u32);
u32 f_10a50d0(u32,u32);
u32 f_18ce470(u32,u32);
u32 f_18ce860(u32,u32);
u32 f_18ce910(u32,u32);
u32 f_18ceee0(u32,u32);
u32 f_18cf540(u32,u32);
u32 f_18cf5a0(u32,u32);
u32 f_18d0070(u32,u32);
u32 f_18d0350(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_18cf170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18cf170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d900u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
eax=M32(ebx,0);
edx=M32(ebx,4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf1a3;}
L18cf19c:;
eax=0x10u;
goto L18cf1b8;
L18cf1a3:;
edx=edx-eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+eax;
L18cf1b8:;
ecx=(ebx+16);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x5cu);
CP(0x18cf1c8)g_esp=esp;eax=f_18ce910(ecx,edx);esp+=12;ecx=RG(ecx);
ecx=M32(ebx,4);
eax=0x4ec4ec4fu;
edi=M32(ebx,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x2cu,0)=0x0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L18cf43f;}
L18cf1ed:;
eax=0;
M32(ebp-0x10u,0)=eax;
L18cf1f2:;
ebx=M32(eax+edi,0);
esi=M32(eax+edi,4);
ecx=esi;
eax=M32(ebp-0x30u,0);
ecx=ecx-ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x3cu,0)=ecx;
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf249;}
L18cf217:;
eax=M32(ebp-0x1cu,0);
ebx=0;
ecx=M32(ebp-0x58u,0);
ecx=ecx-M32(ebp-0x5cu,0);
eax=M32(eax,0);
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi+edx;
M32(ebp-0x20u,0)=edi;
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf2af;}
L18cf244:;
ebx=M32(ebp-0x14u,0);
goto L18cf28e;
L18cf249:;
ecx=ebx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf40e;}
L18cf253:;
edx=edx-ebx;
L18cf255:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx+ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf268;}
L18cf25c:;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf255;}
L18cf263:;
goto L18cf40e;
L18cf268:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x58u,0);
ecx=ecx-M32(ebp-0x5cu,0);
eax=M32(eax,0);
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=eax;
eax=0x4ec4ec4fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi+edx;
M32(ebp-0x20u,0)=edi;
L18cf28e:;
eax=ebx;
ebx=0;
L18cf292:;
edx=ebx;
ecx=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+0x9e3779b9u;
edx=edx+M32(eax,0);
eax=eax+0x4u;
ecx=ecx+edx;
ebx=ebx^ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf292;}
L18cf2af:;
eax=M32(ebp-0x48u,0);
edx=0;
eax=eax-M32(ebp-0x4cu,0);
ebx=ebx&edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=edx;
M32(ebp-0x34u,0)=eax;
L18cf2c2:;
edi=ebx*0x34u;
edi=edi+M32(ebp-0x5cu,0);
M32(ebp-0x24u,0)=edi;
esi=M32(edi,4);
eax=esi;
ecx=M32(edi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf30f;}
L18cf2df:;
edx=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf301;}
L18cf2e5:;
edi=M32(ebp-0x4cu,0);
edi=edi-ecx;

L18cf2f0:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf306;}
L18cf2f7:;
edx=edx+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf2f0;}
L18cf2fe:;
edi=M32(ebp-0x24u,0);
L18cf301:;
{u32 t=(ebp-0x50u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L18cf344;
L18cf306:;
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x18u,0);
L18cf30f:;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf333;}
L18cf314:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf344;}
L18cf318:;
edx=M32(ebp-0x14u,0);
edx=edx-ecx;

L18cf320:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf330;}
L18cf327:;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf320;}
L18cf32e:;
goto L18cf344;
L18cf330:;
edx=M32(ebp-0x18u,0);
L18cf333:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx&M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18cf2c2;}
L18cf342:;
edi=0;
L18cf344:;
ebx=M32(ebp-0x28u,0);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x18cf34f)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebx,12);
ebx=ebx+0xcu;
edi=edi+0xcu;
M32(ebp-0x18u,0)=ebx;
M32(edi,0)=eax;
ecx=(edi+4);
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18cf369)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
edx=0;
esi=(edi+24);
ebx=ebx+0x10u;
M32(ebp-0x28u,0)=edx;
{u32 t=(ebp-0x18u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L18cf377:;
eax=(esi-0x8u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf3fb;}
L18cf37e:;
ecx=M32(esi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf3d4;}
L18cf385:;
eax=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf3a6;}
L18cf393:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18cf532;}
L18cf3a4:;
ecx=edx;
L18cf3a6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18cf3b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
L18cf3d4:;
eax=M32(ebx,0);
ecx=M32(ebp-0x18u,0);
M32(esi-0x8u,0)=eax;
eax=M32(ebx,4);
M32(esi-0x4u,0)=eax;
eax=M32(ecx+esi,0);
M32(esi,0)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ecx+esi,0)=0x0u;
L18cf3fb:;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+0xcu;
esi=esi+0xcu;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf377;}
L18cf40e:;
ebx=M32(ebp-0x1cu,0);
eax=0x4ec4ec4fu;
esi=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x10u),b=0x34u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
ecx=M32(ebx,4);
edi=M32(ebx,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((ca<cb)){goto L18cf1f2;}
L18cf43f:;
eax=(ebp-0x5cu);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf46b;}
L18cf446:;
ecx=ebx;
CP(0x18cf44d)g_esp=esp;eax=f_18ce860(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x5cu,0);
esi=0;
M32(ebx,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebx,4)=eax;
eax=M32(ebp-0x54u,0);
M32(ebx,8)=eax;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=esi;
goto L18cf46e;
L18cf46b:;
esi=M32(ebp-0x5cu,0);
L18cf46e:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf4c6;}
L18cf475:;
eax=M32(ebp-0x44u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf497;}
L18cf486:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18cf532;}
L18cf497:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x18cf4a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp-0x5cu,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
L18cf4c6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf521;}
L18cf4ca:;
edi=M32(ebp-0x58u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf4e2;}
L18cf4d1:;
ecx=esi;
SG(ebx);SG(edi);CP(0x18cf4d8)g_esp=esp;eax=f_18ceee0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x34u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf4d1;}
L18cf4df:;
esi=M32(ebp-0x5cu,0);
L18cf4e2:;
ecx=M32(ebp-0x54u,0);
eax=0x4ec4ec4fu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x34u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf511;}
L18cf504:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18cf532;}
L18cf511:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x18cf51e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18cf521:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18cf532:;
SG(ebx);SG(edi);CP(0x18cf537)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18cf537);
}
u32 f_18cf540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18cf540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,12)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18cf55e;}
L18cf553:;
M32(esi,0)=edx;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18cf55e:;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18cf56e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf580;}
L18cf575:;
M32(esi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18cf580:;
ecx=(ebp-0xcu);
CP(0x18cf588)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x18cf596)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18cf596);
}
u32 f_18cf5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18cf5a0:;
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
esp-=4;M32(esp,0)=0x27e1445u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0xffffffffu;
eax=(ebp-0x10u);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
CP(0x18cf5f8)g_esp=esp;eax=f_18ce470(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,12);
esi=M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,12);
edi=(esi+ecx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf643;}
L18cf611:;
eax=(esi+12);
M32(ebp-0x14u,0)=esi;
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x4u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf63c;}
L18cf631:;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x18cf63c)g_esp=esp;eax=f_fc68c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
L18cf63c:;
esi=esi+0x44u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf611;}
L18cf643:;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf65d;}
L18cf654:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18cf65a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18cf65d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18cf670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18cf670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0110u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
ecx=M32(esi,0);
eax=M32(esi,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf6a3;}
L18cf69c:;
eax=0x10u;
goto L18cf6aa;
L18cf6a3:;
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
L18cf6aa:;
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0x18cf6b7)g_esp=esp;eax=f_d6f350(ecx,0);esp+=12;edx=RG(edx);
eax=M32(esi,4);
edi=0;
ecx=M32(esi,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf74d;}
L18cf6ce:;
edx=0;
M32(ebp-0x14u,0)=edx;
L18cf6d3:;
ebx=M32(edx+ecx,0);
eax=(edx+ecx);
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf735;}
L18cf6e1:;
edi=M32(ebp-0x30u,0);
ecx=ebx;
esi=M32(ebp-0x34u,0);
edi=edi-esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx&edi;
edx=0;
L18cf6f3:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
esi=M32(eax,0);
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf716;}
L18cf701:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf719;}
L18cf705:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx&edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18cf6f3;}
L18cf712:;
eax=0;
goto L18cf719;
L18cf716:;
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18cf719:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,0);
M32(eax,0)=ecx;
ecx=(edx+4);
esp-=4;M32(esp,0)=ecx;
ecx=(eax+4);
SG(ebx);CP(0x18cf72c)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
L18cf735:;
eax=M32(esi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esi,0);
edx=edx+0x10u;
eax=eax-ecx;
M32(ebp-0x10u,0)=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf6d3;}
L18cf74d:;
eax=(ebp-0x34u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf77d;}
L18cf754:;
ecx=esi;
SG(ebx);SG(edi);CP(0x18cf75b)g_esp=esp;eax=f_8979a0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x34u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,8)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18cf77d:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf81c;}
L18cf788:;
edi=M32(ebp-0x30u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf7ee;}
L18cf78f:;
esi=(ecx+12);
L18cf792:;
ecx=M32(esi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf7e1;}
L18cf799:;
eax=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf7b6;}
L18cf7a7:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18cf82d;}
L18cf7b4:;
ecx=edx;
L18cf7b6:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18cf7c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
L18cf7e1:;
esi=esi+0x10u;
eax=(esi-0xcu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf792;}
L18cf7eb:;
ecx=M32(ebp-0x34u,0);
L18cf7ee:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff0u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18cf80c;}
L18cf7ff:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18cf82d;}
L18cf80c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18cf819)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18cf81c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L18cf82d:;
SG(ebx);SG(edi);CP(0x18cf832)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18cf832);
}
u32 f_18cf840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18cf840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x18cf86c)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
x0=v_q(M64(eax,0));
M64(ebp-0x24u,0)=v_lo64(x0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf889;}
L18cf87e:;
eax=M32(edi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18cf889;}
L18cf885:;
edx=(edx&0xffffff00u)|(u8)(0);
goto L18cf8d1;
L18cf889:;
{u32 a=M32(esi,4),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cf8eb;}
L18cf892:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18cf89e)g_esp=esp;eax=f_10a50d0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,4);
M32(eax,4)=0x0u;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cf8bf;}
L18cf8af:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18cf8bc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18cf8bf:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x18cf8cd)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
ecx=eax;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L18cf8d1:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M8(eax,4)=(u8)edx;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L18cf8eb:;
CP(0x18cf8f0)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x18cf8f0);
}
u32 f_18cf900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18cf900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,12);
eax=edx;
ecx=M32(ebp,8);
eax=eax-ecx;
M8(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x18cf920)g_esp=esp;eax=f_18d0350(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_18cf930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18cf930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0x18cf95d)g_esp=esp;eax=f_958b90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cf989;}
L18cf966:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18cf989;}
L18cf96d:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;return eax;
L18cf989:;
{u32 a=M32(edi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfb1a;}
L18cf996:;
eax=M32(edi,0);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x18cf9b3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cfb04;}
L18cf9c0:;
ecx=M32(esi,0);
eax=M32(ebp,12);
M32(ebx,16)=ecx;
M32(ebx,20)=0x0u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
M32(ebx,8)=eax;
eax=M32(ebp-0x20u,0);
M16(ebx,12)=0x0u;
ecx=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=ecx;
M32(ebx,4)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfa17;}
L18cf9ef:;
eax=M32(ebp,8);
M32(ecx,0)=ebx;
M32(ecx,4)=ebx;
M32(ecx,8)=ebx;
M8(ebx,12)=0x1u;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;return eax;
L18cfa17:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfa2a;}
L18cfa1d:;
M32(eax,8)=ebx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfa32;}
L18cfa25:;
M32(ecx,8)=ebx;
goto L18cfa32;
L18cfa2a:;
M32(eax,0)=ebx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfa32;}
L18cfa30:;
M32(ecx,0)=ebx;
L18cfa32:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfae1;}
L18cfa41:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfa85;}
L18cfa4d:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfa8b;}
L18cfa56:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfa65;}
L18cfa5b:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18cfa65)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L18cfa65:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x18cfa83)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L18cfad1;
L18cfa85:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfaa5;}
L18cfa8b:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L18cfad1;
L18cfaa5:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfab3;}
L18cfaa9:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x18cfab3)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L18cfab3:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x18cfad1)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L18cfad1:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfa41;}
L18cfade:;
ecx=M32(ebp,12);
L18cfae1:;
eax=M32(ecx,4);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x2=x2;return eax;
L18cfb04:;
ecx=(ebp-0x2cu);
CP(0x18cfb0c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x18cfb1a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L18cfb1a:;
CP(0x18cfb1f)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x18cfb1f);
}
u32 f_18cfb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18cfb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ecx,0);
edx=M32(ecx,4);
edx=edx-eax;
M32(ebp-0x18u,0)=eax;
eax=0x4ec4ec4fu;
M32(ebp-0x14u,0)=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=M32(eax,4);
esi=edx;
eax=M32(eax,0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
esi=esi+edx;
M32(ebp-0x4u,0)=eax;
edi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfb82;}
L18cfb5f:;

L18cfb60:;
edx=edi;
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M32(eax,0);
ecx=ecx+0x9e3779b9u;
eax=eax+0x4u;
ecx=ecx+edx;
edi=edi^ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfb60;}
L18cfb7f:;
ecx=M32(ebp-0x14u,0);
L18cfb82:;
ebx=M32(ecx,16);
edx=0;
eax=M32(ecx,20);
edi=edi&esi;
eax=eax-ebx;
M32(ebp-0x8u,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x1cu,0)=eax;

L18cfba0:;
ebx=edi*0x34u;
ebx=ebx+M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=ebx;
esi=M32(ebx,4);
ecx=esi;
eax=M32(ebx,0);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfc29;}
L18cfbbd:;
edx=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfbd9;}
L18cfbc3:;
ebx=M32(ebp-0x20u,0);
ebx=ebx-eax;
L18cfbc8:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(ebx+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfc23;}
L18cfbcf:;
edx=edx+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfbc8;}
L18cfbd6:;
ebx=M32(ebp-0xcu,0);
L18cfbd9:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfc12;}
L18cfbde:;
edi=M32(ebp-0x10u,0);
edi=edi-M32(ebp-0x4u,0);
ecx=M32(ebx,8);
edx=edi;
ecx=ecx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18cfbfd;}
L18cfbf5:;
esp-=4;M32(esp,0)=edx;
ecx=ebx;
CP(0x18cfbfd)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L18cfbfd:;
esi=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x18cfc09)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+esi);
esp=esp+0xcu;
M32(ebx,4)=ecx;
L18cfc12:;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18cfc18:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18cfc23:;
ebx=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
L18cfc29:;
ecx=M32(ebp-0x10u,0);
ecx=ecx-M32(ebp-0x4u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfc5c;}
L18cfc37:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfc18;}
L18cfc3b:;
edx=M32(ebp-0x4u,0);
edx=edx-eax;
L18cfc40:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(edx+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfc59;}
L18cfc47:;
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfc40;}
L18cfc4e:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18cfc59:;
edx=M32(ebp-0x8u,0);
L18cfc5c:;
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi&M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18cfba0;}
L18cfc6f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_18cfc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18cfc90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18cfcbb;}
L18cfc9e:;
ecx=M32(esi,8);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x18cfcbb)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18cfcbb:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
eax=(eax+eax*4);
eax=(ecx+eax*4);
M32(esi,4)=eax;
eax=M32(ebp,16);
eax=(eax+eax*4);
eax=(ecx+eax*4);
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_18cfce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L18cfce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,8);
eax=0x66666667u;
edx=edx-M32(ecx,0);
ecx=0xcccccccu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18cfd13;}
L18cfd09:;
eax=0xcccccccu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18cfd13:;
eax=(edx+esi);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca<cb)){eax=M32(ebp,8);}
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18cfd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L18cfd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfd58;}
L18cfd3e:;
edx=M32(ebp,16);
edx=edx-eax;
L18cfd43:;
x0=MV(eax,0);
MV(edx+eax,0)=x0;
ecx=M32(eax,16);
M32(edx+eax,16)=ecx;
eax=eax+0x14u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfd43;}
L18cfd58:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_18cfd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L18cfd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfd87;}
L18cfd71:;
x0=MV(ecx,0);
MV(eax,0)=x0;
edx=M32(ecx,16);
ecx=ecx+0x14u;
M32(eax,16)=edx;
eax=eax+0x14u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfd71;}
L18cfd87:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18cfd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18cfd90:;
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
esp-=4;M32(esp,0)=0x27e146du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18cfddc;}
L18cfdd0:;
eax=M32(ebx,12);
M32(eax,0)=edi;
eax=(eax&0xffffff00u)|(u8)(0);
goto L18cff64;
L18cfddc:;
eax=0;
M32(ebp-0x24u,0)=0xffffffffu;
M32(ebp-0x20u,0)=eax;
ecx=(ebp-0x24u);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x5cu);
CP(0x18cfdf8)g_esp=esp;eax=f_18ce470(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0xfffffffeu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
CP(0x18cfe16)g_esp=esp;eax=f_18ce470(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebx,8);
edx=0;
esi=M32(eax,0);
ecx=M32(eax,4);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=esi;
eax=(esi+ecx*4);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfe51;}
L18cfe30:;
edi=eax;
L18cfe32:;
ecx=edx;
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0x9e3779b9u;
ecx=ecx+M32(esi,0);
esi=esi+0x4u;
eax=eax+ecx;
edx=edx^eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfe32;}
L18cfe4e:;
edi=M32(ebp-0x30u,0);
L18cfe51:;
eax=(edi-0x1u);
M32(ebp-0x28u,0)=0x1u;
ecx=eax;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x78u,0);
ecx=ecx&edx;
edx=M32(ebp-0x5cu,0);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x30u,0)=eax;
L18cfe6e:;
eax=ecx;
M32(ebp-0x2cu,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
edi=M32(ecx+eax*4,4);
esi=(ecx+eax*4);
M32(ebp-0x1cu,0)=esi;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfeb0;}
L18cfe8a:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
edx=M32(esi,0);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfea7;}
L18cfe96:;
edx=edx-eax;
L18cfe98:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfead;}
L18cfe9f:;
ecx=ecx+0x4u;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfe98;}
L18cfea7:;
M8(ebp-0x11u,0)=0x1u;
goto L18cfedd;
L18cfead:;
edx=M32(ebp-0x24u,0);
L18cfeb0:;
{u32 a=edi,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cff01;}
L18cfeb5:;
ecx=M32(esi,0);
esi=(ecx+edi*4);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cfece;}
L18cfebe:;
edx=edx-ecx;
L18cfec0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfefe;}
L18cfec7:;
ecx=ecx+0x4u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cfec0;}
L18cfece:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=M32(ebp-0x1cu,0);
M8(ebp-0x11u,0)=0x0u;
if(!((i32)fr==0)){esi=eax;}
L18cfedd:;
eax=M32(ebx,12);
ecx=(ebp-0x6cu);
M8(ebp-0x4u,0)=0x1u;
M32(eax,0)=esi;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cff47;}
L18cfef0:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18cfef6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x5cu,0);
esp=esp+0x4u;
goto L18cff4a;
L18cfefe:;
esi=M32(ebp-0x1cu,0);
L18cff01:;
{u32 a=edi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cff2e;}
L18cff06:;
eax=M32(esi,0);
esi=(eax+edi*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cff22;}
L18cff0f:;
edx=M32(ebp-0x30u,0);
edx=edx-eax;
L18cff14:;
ecx=M32(eax,0);
{u32 a=ecx,b=M32(eax+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cff2e;}
L18cff1b:;
eax=eax+0x4u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18cff14;}
L18cff22:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=M32(ebp-0x1cu,0);}
M32(ebp-0x20u,0)=eax;
L18cff2e:;
edx=M32(ebp-0x28u,0);
eax=edx;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+eax;
M32(ebp-0x28u,0)=edx;
ecx=ecx&M32(ebp-0x40u,0);
edx=M32(ebp-0x24u,0);
goto L18cfe6e;
L18cff47:;
eax=M32(ebp-0x24u,0);
L18cff4a:;
ecx=(ebp-0x50u);
M32(ebp-0x4u,0)=0x2u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18cff61;}
L18cff58:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18cff5e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18cff61:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
L18cff64:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18cffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18cffd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ebx=M32(esi,12);
edi=M32(esi,0);
CP(0x18cffff)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=0x40u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x18d0014)g_esp=esp;eax=f_18cf540(ecx,0);esp+=8;edx=RG(edx);
ecx=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18d0032;}
L18d001a:;
CP(0x18d001f)g_esp=esp;eax=f_18cf5a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18d0032:;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
eax=(edi+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x18d0043)g_esp=esp;eax=f_18d0070(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18d0050)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

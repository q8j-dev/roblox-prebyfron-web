#include "web.h"
u32 f_704710(u32,u32);
u32 f_705200(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_15214e0(u32,u32);
u32 f_15253f0(u32,u32);
u32 f_1527460(u32,u32);
u32 f_152e340(u32,u32);
u32 f_152fbc0(u32,u32);
u32 f_152fd80(u32,u32);
u32 f_1530340(u32,u32);
u32 f_1530590(u32,u32);
u32 f_15305e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_152f910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L152f910:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152f9e6;}
L152f953:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152f9c5;}
L152f957:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L152f993;}
L152f95f:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L152f97c;}
L152f969:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L152f9fb;}
L152f97a:;
ecx=edx;
L152f97c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x152f989)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L152f993:;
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
L152f9c5:;
eax=(edi+24);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
SG(ebx);CP(0x152f9d1)g_esp=esp;eax=f_1527460(ecx,edx);esp+=8;edx=RG(edx);
edi=edi+0xb0u;
esi=esi+0xb0u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L152f953;}
L152f9e6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L152f9fb:;
SG(ebx);SG(edi);CP(0x152fa00)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x152fa00);
}
u32 f_152fa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L152fa10:;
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
esp-=4;M32(esp,0)=0x26e7040u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc0u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edi=ecx;
M32(ebp-0x14u,0)=eax;
esi=M32(edi,4);
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152fb91;}
L152fa5e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L152fa80;}
L152fa62:;
edx=esi;
CP(0x152fa69)g_esp=esp;eax=f_152fbc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,8);
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
{u32 t=(edi+4),b=0xb0u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=ecx;
goto L152fb9e;
L152fa80:;
edx=(ebp-0xc8u);
M32(ebp-0xd0u,0)=edi;
CP(0x152fa91)g_esp=esp;eax=f_152fbc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
esi=esi+0xffffff50u;
esp-=4;M32(esp,0)=esi;
CP(0x152faa3)g_esp=esp;eax=f_152fbc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+4),b=0xb0u;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152fb52;}
L152fab8:;
esi=M32(ebp-0x18u,0);
esi=esi+0xffffff64u;
L152fac1:;
esi=(esi-0xb0u);
eax=(esi-0x14u);
edi=(esi+156);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152fb35;}
L152fad4:;
eax=M32(esi,176);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L152fb13;}
L152fadf:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L152fafc;}
L152fae9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L152fbb3;}
L152fafa:;
ecx=edx;
L152fafc:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x152fb09)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L152fb13:;
x0=MV(esi-0x14u,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x4u,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
L152fb35:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
ecx=(esi+180);
SG(ebx);CP(0x152fb44)g_esp=esp;eax=f_1527460(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=(esi-0x14u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L152fac1;}
L152fb52:;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x152fb5e)g_esp=esp;eax=f_15305e0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xb0u);
CP(0x152fb69)g_esp=esp;eax=f_15253f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L152fb87;}
L152fb74:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x152fb87)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L152fb87:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
goto L152fb9e;
L152fb91:;
esp-=4;M32(esp,0)=eax;
CP(0x152fb97)g_esp=esp;eax=f_152fd80(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebx,8);
M32(ecx,0)=eax;
eax=ecx;
L152fb9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L152fbb3:;
SG(ebx);SG(edi);CP(0x152fbb8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x152fbb8);
}
u32 f_152fbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L152fbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=(esi+128);
ebx=(edi+128);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=v_q(M64(edi,16));
M64(esi,16)=v_lo64(x0);
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(esi,24)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
x0=MV(edi,24);
MV(esi,24)=x0;
x0=v_q(M64(edi,40));
M64(esi,40)=v_lo64(x0);
M32(edi,40)=0x0u;
M32(edi,44)=0xfu;
M8(edi,24)=0x0u;
M32(esi,48)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
x0=MV(edi,48);
MV(esi,48)=x0;
x0=v_q(M64(edi,64));
M64(esi,64)=v_lo64(x0);
M32(edi,64)=0x0u;
M32(edi,68)=0xfu;
M8(edi,48)=0x0u;
M32(esi,72)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
x0=MV(edi,72);
MV(esi,72)=x0;
x0=v_q(M64(edi,88));
M64(esi,88)=v_lo64(x0);
M32(edi,88)=0x0u;
M32(edi,92)=0xfu;
M8(edi,72)=0x0u;
eax=M32(edi,96);
M32(esi,96)=eax;
x0=MV(edi,100);
MV(esi,100)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(edi,116));
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M8(esi,116)=(u8)eax;
eax=M32(edi,120);
M32(esi,120)=eax;
eax=M32(edi,124);
M32(esi,124)=eax;
M32(edi,120)=0x0u;
M32(edi,124)=0x0u;
M32(edx,36)=0x0u;
ecx=M32(ebx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L152fd32;}
L152fd01:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L152fd28;}
L152fd05:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x152fd0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,164)=eax;
ecx=M32(ebx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L152fd32;}
L152fd18:;
edx=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x152fd26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L152fd2b;
L152fd28:;
M32(edx,36)=ecx;
L152fd2b:;
M32(ebx,36)=0x0u;
L152fd32:;
M32(esi,168)=0x0u;
M32(esi,172)=0x0u;
eax=M32(edi,168);
M32(esi,168)=eax;
eax=M32(edi,172);
M32(esi,172)=eax;
M32(edi,168)=0x0u;
M32(edi,172)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_152fd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L152fd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
eax=0x2e8ba2e9u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
edx=edx-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2e8ba2e9u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1745d17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152feec;}
L152fdc5:;
ecx=M32(ebx,8);
edi=(eax+1);
ecx=ecx-M32(ebx,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1745d17u;
M32(ebp-0x10u,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L152fe66;}
L152fdf0:;
ecx=0x1745d17u;
L152fdf5:;
eax=ecx*0xb0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x152fe04)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=esi*0xb0u;
M32(ebp-0xcu,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
edx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x152fe21)g_esp=esp;eax=f_152fbc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
esp=esp+0x4u;
ecx=M32(ebp,8);
esi=M32(ebx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L152fe7d;}
L152fe30:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L152fe54;}
L152fe34:;
ebx=eax;
L152fe36:;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0x152fe3e)g_esp=esp;eax=f_152fbc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0xb0u;
esp=esp+0x4u;
edi=edi+0xb0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L152fe36;}
L152fe51:;
ebx=M32(ebp-0x8u,0);
L152fe54:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x152fe5e)g_esp=esp;eax=f_1530340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x4u;
goto L152fe99;
L152fe66:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1745d17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L152fef1;}
L152fe78:;
goto L152fdf5;
L152fe7d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x152fe85)g_esp=esp;eax=f_1530590(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
eax=eax+0xb0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x152fe99)g_esp=esp;eax=f_1530590(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L152fe99:;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L152feca;}
L152fe9f:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x152fea8)g_esp=esp;eax=f_1530340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
eax=0x2e8ba2e9u;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x152feca)g_esp=esp;eax=f_152e340(ecx,edx);esp+=12;edx=RG(edx);
L152feca:;
ecx=M32(ebp-0x10u,0)*0xb0u;
eax=M32(ebp-0x4u,0);
M32(ebx,0)=edi;
ecx=ecx+edi;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L152feec:;
CP(0x152fef1)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x152fef1);
L152fef1:;
CP(0x152fef6)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x152fef6);
}
u32 f_152ff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L152ff00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27abc2du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
edi=edx;
if((ca<cb)){goto L152ff2d;}
L152ff2b:;
edi=M32(edx,0);
L152ff2d:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L152ff52;}
L152ff39:;

L152ff40:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=M32(edx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L152ff40;}
L152ff52:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x152ff5f)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L152ff82;}
L152ff66:;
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
esp+=12;SG(edx);return eax;
L152ff82:;
{u32 a=M32(ebx,8),b=0x1642c85u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L15300d7;}
L152ff8f:;
eax=(ebx+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0xb8u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x152ffad)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L15300e1;}
L152ffba:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi+8);
M32(ebp-0x1cu,0)=edi;
ecx=eax;
M32(ebp-0x10u,0)=eax;
CP(0x152ffcd)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(edi+32);
M8(ebp-0x4u,0)=0x1u;
CP(0x152ffd9)g_esp=esp;eax=f_15214e0(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(ebx,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,28);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L153007a;}
L153002c:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1530038)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x153003d)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebx,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L153005e;}
L153004e:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L153005c;}
L1530055:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L153005e;}
L153005c:;
eax=ecx;
L153005e:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1530066)g_esp=esp;eax=f_705200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
eax=(edi+8);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1530076)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L153007d;
L153007a:;
edx=M32(ebp-0x18u,0);
L153007d:;
eax=M32(edx,4);
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(edi,4)=eax;
M32(edi,0)=edx;
M32(eax,0)=edi;
M32(edx,4)=edi;
ecx=M32(ebx,12);
M32(ebp,12)=eax;
eax=M32(ebx,24);
eax=eax&esi;
esi=M32(ecx+eax*8,0);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15300a5;}
L15300a0:;
M32(ecx+eax*8,0)=edi;
goto L15300b7;
L15300a5:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15300ae;}
L15300a9:;
M32(ecx+eax*8,0)=edi;
goto L15300bb;
L15300ae:;
edx=M32(ebp,12);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L15300bb;}
L15300b7:;
M32(ecx+eax*8,4)=edi;
L15300bb:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L15300d7:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x15300e1)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x15300e1);
L15300e1:;
ecx=(ebp-0x2cu);
CP(0x15300e9)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x15300f7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x15300f7);
}

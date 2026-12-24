#include "web.h"
u32 f_704710(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71a260(u32,u32);
u32 f_79f110(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_81c4e0(u32,u32);
u32 f_81d220(u32,u32);
u32 f_828ee0(u32,u32);
u32 f_845e20(u32,u32);
u32 f_845ed0(u32,u32);
u32 f_84ca70(u32,u32);
u32 f_84cc00(u32,u32);
u32 f_897930(u32,u32);
u32 f_a26610(u32,u32);
u32 f_a26750(u32,u32);
u32 f_a267b0(u32,u32);
u32 f_a26c80(u32,u32);
u32 f_a26e60(u32,u32);
u32 f_125f380(u32,u32);
u32 f_1260450(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc6660(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_a273c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La273c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e80du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x34u);
M32(ebp-0x10u,0)=esi;
CP(0xa273f3)g_esp=esp;eax=f_a26e60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27435;}
La273fc:;
eax=(ebp-0x34u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa27407)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La2747e;}
La2740d:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La2747e;}
La27415:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27422)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27435:;
edx=0;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La2744d;}
La2743d:;
ecx=M32(ebx,0);

La27440:;
{u32 t=(ecx+eax*4),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,0);
edx=M32(ecx+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27440;}
La2744d:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
edi=(esi+4);
M8(esi,0)=(u8)eax;
M32(ebp-0x14u,0)=edi;
M8(edi,24)=0x0u;
M32(ebp-0x4u,0)=0x3u;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La2747e;}
La2746e:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=edi;
CP(0xa2747a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,24)=0x1u;
La2747e:;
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
u32 f_a274a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La274a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e82du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
ecx=M32(ebp,8);
M32(ebp-0x20u,0)=edi;
eax=M32(ecx,0);
M32(ecx,4)=eax;
esi=M32(ecx,8);
esi=esi-eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La274f2;}
La274dd:;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La27602;}
La274e9:;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xa274ef)g_esp=esp;eax=f_897930(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
La274f2:;
ecx=M32(edx,4);
eax=(ebx*4);
esi=M32(edx,8);
M32(ebp-0x18u,0)=eax;
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La2752f;}
La27508:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37947a0u;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0xa27519)g_esp=esp;eax=f_a26610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La2752f:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La275b5;}
La27539:;
eax=(ebx+ebx*2);
M32(ebp-0x1cu,0)=eax;

La27540:;
ecx=M32(edx,0);
esi=M32(edx,4);
eax=(ecx+esi);
eax=eax+edi;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+ebx,0));
eax=M32(ebp,12);
eax=(ecx+eax*2);
eax=eax+esi;
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(eax+edi,0))<<8);
eax=M32(ebp-0x1cu,0);
eax=eax+ecx;
eax=eax+esi;
esi=(u8)edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+edi,0));
eax=(u8)ebx;
esi=esi|eax;
eax=(u8)(edx>>8);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
eax=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|eax;
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
eax=M32(ecx,4);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La275a0;}
La2758f:;
x0=v_d(M32(ebp-0x14u,0));
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,4)=eax;
goto La275aa;
La275a0:;
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xa275aa)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La275aa:;
ebx=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x10u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27540;}
La275b5:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
edi=(esi+4);
{u32 t=(edx+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
M8(esi,0)=(u8)eax;
M32(ebp,12)=edi;
M8(edi,24)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La275ef;}
La275df:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=edi;
CP(0xa275eb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,24)=0x1u;
La275ef:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27602:;
CP(0xa27607)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa27607);
}
u32 f_a27610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La27610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edi=M32(ebp,12);
M32(ebx,4)=eax;
ecx=M32(edx,4);
edx=M32(edx,8);
M32(ebp-0x8u,0)=esi;
eax=(ecx+edi);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto La27653;}
La27639:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3794740u;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0xa27647)g_esp=esp;eax=f_a26610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27653:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0xa2765b)g_esp=esp;eax=f_71a260(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xa27667)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_a27670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La27670:;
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
esp-=4;M32(esp,0)=0x270e87du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x11u);
edi=edx;
esp-=4;M32(esp,0)=eax;
esi=ecx;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebp-0x2cu,0)=esi;
CP(0xa276b9)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La2770a;}
La276c6:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=0x37946fcu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa276d4)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x64u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa276e2)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La278de;}
La276ec:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La278de;}
La276f8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27705)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto La278de;
La2770a:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27887;}
La2771b:;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x28u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xa2772c)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27762;}
La27739:;
esp-=4;M32(esp,0)=0x37946f0u;
La2773e:;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa27747)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0x64u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa27755)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x64u);
SG(ebx);SG(edi);CP(0xa2775d)g_esp=esp;eax=f_a26750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto La278de;
La27762:;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0xa27771)g_esp=esp;eax=f_a26750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x24u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xa27782)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27796;}
La2778f:;
esp-=4;M32(esp,0)=0x37946e0u;
goto La2773e;
La27796:;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0xa277a5)g_esp=esp;eax=f_a26750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x20u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xa277b6)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x6u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La277cd;}
La277c3:;
esp-=4;M32(esp,0)=0x37948a0u;
goto La2773e;
La277cd:;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0xa277dc)g_esp=esp;eax=f_a26750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x1cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xa277ed)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27804;}
La277fa:;
esp-=4;M32(esp,0)=0x379488cu;
goto La2773e;
La27804:;
ecx=(ebp-0x64u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0xa27813)g_esp=esp;eax=f_a26750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xa27824)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x8u;
{u8 a=M8(ebp-0x48u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La2783b;}
La27831:;
esp-=4;M32(esp,0)=0x3794874u;
goto La2773e;
La2783b:;
ecx=(ebp-0x64u);
SG(ebx);SG(edi);CP(0xa27843)g_esp=esp;eax=f_a26750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp-0x18u,0));
ecx=(ebp-0x44u);
x3=v_d(M32(ebp-0x20u,0));
esp=esp-0x8u;
x2=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x28u,0));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0xa27872)g_esp=esp;eax=f_828ee0(ecx,0);esp+=12;
ecx=M32(ebx,8);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
goto La278ad;
La27887:;
eax=M32(ebx,8);
x0=(V){0,0,0,0};
MV(ebp-0x40u,0)=x0;
M8(ebp-0x44u,0)=0x0u;
x0=MV(ebp-0x44u,0);
M32(ebp-0x30u,0)=0x0u;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x34u,0));
M64(eax,16)=v_lo64(x0);
La278ad:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
edi=(esi+4);
M8(esi,0)=(u8)eax;
M32(ebp-0x28u,0)=edi;
M8(edi,24)=0x0u;
M32(ebp-0x4u,0)=0x9u;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La278de;}
La278ce:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=edi;
CP(0xa278da)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,24)=0x1u;
La278de:;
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
}
u32 f_a27900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La27900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e8bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
eax=edx;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x14u);
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa27937)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27999;}
La27944:;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=0x3794868u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa27952)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
eax=(ebp-0x54u);
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa27963)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27ba2;}
La2796d:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27ba2;}
La27979:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27986)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27999:;
esi=0;
M32(ebp-0x28u,0)=0x0u;
ebx=0;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La279d5;}
La279b8:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La27bb5;}
La279c3:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0xa279cc)g_esp=esp;eax=f_845ed0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
eax=M32(ebp-0x14u,0);
La279d5:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27a4d;}
La279db:;

La279e0:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
CP(0xa27a07)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La27b0f;}
La27a15:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27a34;}
La27a1d:;
x0=v_q(M64(ebp-0x34u,0));
eax=M32(ebp-0x2cu,0);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
esi=esi+0xcu;
M32(ebp-0x24u,0)=esi;
goto La27a47;
La27a34:;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x28u);
CP(0xa27a41)g_esp=esp;eax=f_84cc00(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
La27a47:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La279e0;}
La27a4d:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
SG(ebx);CP(0xa27a5b)g_esp=esp;eax=f_1260450(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x9u;
CP(0xa27a6b)g_esp=esp;eax=f_81c4e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27a8e;}
La27a72:;
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa27a8e)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La27a8e:;
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
esi=(edi+4);
M32(ebp-0x1cu,0)=esi;
M8(edi,0)=(u8)eax;
M8(esi,24)=0x0u;
M8(ebp-0x4u,0)=0xau;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27abf;}
La27aaf:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=esi;
CP(0xa27abb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,24)=0x1u;
La27abf:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27ba2;}
La27ad1:;
ecx=M32(ebp-0x20u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27b92;}
La27af9:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La27bba;}
La27b0a:;
goto La27b92;
La27b0f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3794858u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa27b21)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x18u,0);
eax=(ebp-0x54u);
esp=esp+0x10u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa27b32)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27b5f;}
La27b38:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27b4d;}
La27b40:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27b4d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La27b4d:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
La27b5f:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27ba2;}
La27b66:;
ebx=ebx-ecx;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xa27b7f)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27b92:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xa27b9f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La27ba2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27bb5:;
CP(0xa27bba)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa27bba);
La27bba:;
SG(ebx);SG(edi);CP(0xa27bbf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa27bbf);
}
u32 f_a27bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
La27bc0:;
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
esp-=4;M32(esp,0)=0x270e8fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
eax=edx;
esp-=4;M32(esp,0)=0x4u;
ecx=(ebp-0x14u);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xa27c0a)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27c5e;}
La27c17:;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x3794868u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa27c25)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x1cu,0);
eax=(ebp-0x60u);
esp=esp+0x8u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa27c36)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27e61;}
La27c40:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27e61;}
La27c4c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27c59)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto La27e61;
La27c5e:;
eax=0;
M32(ebp-0x2cu,0)=0x0u;
esi=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27ca0;}
La27c80:;
{u32 a=eax,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La27e76;}
La27c8b:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0xa27c94)g_esp=esp;eax=f_845e20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
La27ca0:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27d0e;}
La27ca6:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x30u,0)=0x0u;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
MV(ebp-0x40u,0)=x0;
CP(0xa27cc6)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto La27ddb;}
La27cd4:;
M8(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27cf2;}
La27cdd:;
x0=MV(ebp-0x40u,0);
eax=M32(ebp-0x30u,0);
MV(esi,0)=x0;
M32(esi,16)=eax;
esi=esi+0x14u;
M32(ebp-0x28u,0)=esi;
goto La27d08;
La27cf2:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x2cu);
CP(0xa27cff)g_esp=esp;eax=f_84ca70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
La27d08:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27ca6;}
La27d0e:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
SG(ebx);CP(0xa27d1c)g_esp=esp;eax=f_125f380(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebx,8);
eax=(ebp-0x38u);
M8(ebp-0x4u,0)=0x9u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27d38;}
La27d2a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0xa27d38)g_esp=esp;eax=f_81d220(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
La27d38:;
esi=M32(ebp-0x38u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27d5c;}
La27d3f:;
ecx=M32(ebp-0x30u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa27d5c)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La27d5c:;
edi=M32(ebp-0x1cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
esi=(edi+4);
M32(ebp-0x20u,0)=esi;
M8(edi,0)=(u8)eax;
M8(esi,24)=0x0u;
M8(ebp-0x4u,0)=0xau;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27d8d;}
La27d7d:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=esi;
CP(0xa27d89)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(esi,24)=0x1u;
La27d8d:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27e61;}
La27d9f:;
ecx=M32(ebp-0x24u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27e51;}
La27dc8:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto La27e7b;}
La27dd9:;
goto La27e51;
La27ddb:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3794858u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xa27ded)g_esp=esp;eax=f_1cc6660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x1cu,0);
eax=(ebp-0x60u);
esp=esp+0x10u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xa27dfe)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x44u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27e2b;}
La27e04:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La27e19;}
La27e0c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27e19)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
La27e19:;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
La27e2b:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La27e61;}
La27e32:;
ecx=M32(ebp-0x18u,0);
eax=0x66666667u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xa27e4f)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto La27e61;
La27e51:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xa27e5e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
La27e61:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27e76:;
CP(0xa27e7b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xa27e7b);
La27e7b:;
SG(ebx);SG(edi);CP(0xa27e80)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xa27e80);
}
static u32 b_a27e90(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
switch(entry){case 0:break;case 0xa27f2d:ebp=RG(ebp);goto La27f2d;}
La27e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e91du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
esi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=edx;
eax=M32(edx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
{u32 t=M32(eax,72);CP(0xa27eca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
edi=(esi+4);
M8(esi,0)=(u8)eax;
M32(ebp-0x18u,0)=edi;
M8(edi,24)=0x0u;
M32(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27f30;}
La27eeb:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=edi;
CP(0xa27ef7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,24)=0x1u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27f2d:;
esi=M32(ebp-0x14u,0);
La27f30:;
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
static const u32 e_a27e90[]={0xa27f2d,0};
u32 f_a27e90(u32 ecx,u32 edx){return eh_run(b_a27e90,e_a27e90,0,ecx,edx);}
u32 f_a27f0e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

La27f0e:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xa27f16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x379483cu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0xa27f24)g_esp=esp;eax=f_a26610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0xa27f2du;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_a27f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
La27f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e93du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0xdu);
esi=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0xa27f83)g_esp=esp;eax=f_a267b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27fc5;}
La27f89:;
eax=(ebp-0x38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xa27f94)g_esp=esp;eax=f_a26c80(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La28023;}
La27f9e:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto La28023;}
La27fa6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xa27fb3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27fc5:;
eax=(u32)(i32)(i8)M8(ebp-0xdu,0);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La27ff2;}
La27fd0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3794818u;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0xa27fdd)g_esp=esp;eax=f_a26610(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
La27ff2:;
eax=(eax&0xffffff00u)|(u8)(M8(0x3f37534u,0));
edi=(esi+4);
M8(esi,0)=(u8)eax;
M32(ebp-0x18u,0)=edi;
M8(edi,24)=0x0u;
M32(ebp-0x4u,0)=0x3u;
{u8 a=M8(0x3f37550u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La28023;}
La28013:;
esp-=4;M32(esp,0)=0x3f37538u;
ecx=edi;
CP(0xa2801f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,24)=0x1u;
La28023:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

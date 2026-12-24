#include "web.h"
u32 f_702040(u32,u32);
u32 f_719a00(u32,u32);
u32 f_73d220(u32,u32);
u32 f_938080(u32,u32);
u32 f_9577d0(u32,u32);
u32 f_957880(u32,u32);
u32 f_95f910(u32,u32);
u32 f_95fb80(u32,u32);
u32 f_960000(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_95f830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L95f830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L95f88c;}
L95f83e:;
eax=M32(esi,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L95f85a;}
L95f848:;
eax=M32(esi,4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x95f855)g_esp=esp;eax=f_95f910(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L95f85a:;
edx=M32(esi,4);
SG(ebx);CP(0x95f862)g_esp=esp;eax=f_9577d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
M32(eax,0)=eax;
eax=M32(esi,4);
M32(eax,4)=eax;
M32(esi,8)=0x0u;
eax=M32(esi,4);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x95f889)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L95f88c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_95f8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L95f8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L95f8fc;}
L95f8ae:;
eax=M32(esi,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L95f8ca;}
L95f8b8:;
eax=M32(esi,4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x95f8c5)g_esp=esp;eax=f_95fb80(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L95f8ca:;
edx=M32(esi,4);
SG(ebx);CP(0x95f8d2)g_esp=esp;eax=f_957880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
M32(eax,0)=eax;
eax=M32(esi,4);
M32(eax,4)=eax;
M32(esi,8)=0x0u;
eax=M32(esi,4);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x95f8f9)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L95f8fc:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_95f910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L95f910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ebf20u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fa32;}
L95f93e:;
eax=M32(ebx,4);
esi=edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x10u,0)=eax;
eax=M8(edx,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(edx,9);
ecx=ecx^eax;
eax=M8(edx,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(edx,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M32(ebx,24);
ecx=ecx*0x1000193u;
eax=eax&ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=eax;

L95f9a0:;
eax=esi;
M32(ebp-0x2cu,0)=esi;
esi=M32(esi,0);
M32(ebp-0x24u,0)=eax;
edx=M32(eax,36);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95f9e5;}
L95f9b2:;
ecx=M32(eax,16);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95f9d2;}
L95f9bf:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L95fb6a;}
L95f9d0:;
ecx=edx;
L95f9d2:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x95f9df)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
L95f9e5:;
M32(eax,32)=0x0u;
M32(eax,36)=0xfu;
M8(eax,16)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x95fa04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fa47;}
L95fa19:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95f9a0;}
L95fa1d:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fa2a;}
L95fa25:;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=esi;
L95fa2a:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
L95fa32:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L95fa47:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fa59;}
L95fa52:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
goto L95fa5c;
L95fa59:;
eax=M32(ebp-0x10u,0);
L95fa5c:;
M32(ecx,4)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fa2a;}
L95fa63:;


L95fa70:;
eax=M8(esi,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(esi,9);
ecx=ecx^eax;
eax=M8(esi,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(esi,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(ebx,24);
ecx=ecx&eax;
eax=M32(ebp-0x1cu,0);
eax=(eax+ecx*8);
M32(ebp,8)=eax;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
L95fab7:;
edi=esi;
M32(ebp-0x28u,0)=esi;
esi=M32(esi,0);
eax=M32(edi,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95faf4;}
L95fac6:;
ecx=M32(edi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95fae4;}
L95fad1:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L95fb6a;}
L95fae2:;
ecx=edx;
L95fae4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x95faf1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L95faf4:;
M32(edi,32)=0x0u;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x95fb13)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fb4f;}
L95fb28:;
eax=M32(ebp,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fab7;}
L95fb2f:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=esi;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L95fb4f:;
ecx=M32(ebp,8);
edx=M32(ebp-0x20u,0);
edi=M32(ebp,12);
M32(ecx,0)=edx;
M32(ecx,4)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fa70;}
L95fb65:;
goto L95fa2a;
L95fb6a:;
SG(ebx);SG(edi);CP(0x95fb6f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x95fb6f);
}
u32 f_95fb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L95fb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ebf20u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fca2;}
L95fbae:;
eax=M32(ebx,4);
esi=edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x10u,0)=eax;
eax=M8(edx,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(edx,9);
ecx=ecx^eax;
eax=M8(edx,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(edx,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M32(ebx,24);
ecx=ecx*0x1000193u;
eax=eax&ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=eax;

L95fc10:;
eax=esi;
M32(ebp-0x2cu,0)=esi;
esi=M32(esi,0);
M32(ebp-0x24u,0)=eax;
edx=M32(eax,32);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95fc55;}
L95fc22:;
ecx=M32(eax,12);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95fc42;}
L95fc2f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L95fdda;}
L95fc40:;
ecx=edx;
L95fc42:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x95fc4f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
L95fc55:;
M32(eax,28)=0x0u;
M32(eax,32)=0xfu;
M8(eax,12)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x95fc74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fcb7;}
L95fc89:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fc10;}
L95fc8d:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fc9a;}
L95fc95:;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=esi;
L95fc9a:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
L95fca2:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L95fcb7:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fcc9;}
L95fcc2:;
eax=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
goto L95fccc;
L95fcc9:;
eax=M32(ebp-0x10u,0);
L95fccc:;
M32(ecx,4)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fc9a;}
L95fcd3:;


L95fce0:;
eax=M8(esi,8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(esi,9);
ecx=ecx^eax;
eax=M8(esi,10);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(esi,11);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(ebx,24);
ecx=ecx&eax;
eax=M32(ebp-0x1cu,0);
eax=(eax+ecx*8);
M32(ebp,8)=eax;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
L95fd27:;
edi=esi;
M32(ebp-0x28u,0)=esi;
esi=M32(esi,0);
eax=M32(edi,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95fd64;}
L95fd36:;
ecx=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95fd54;}
L95fd41:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L95fdda;}
L95fd52:;
ecx=edx;
L95fd54:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x95fd61)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L95fd64:;
M32(edi,28)=0x0u;
M32(edi,32)=0xfu;
M8(edi,12)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x95fd83)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L95fdbf;}
L95fd98:;
eax=M32(ebp,12);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fd27;}
L95fd9f:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=esi;
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L95fdbf:;
ecx=M32(ebp,8);
edx=M32(ebp-0x20u,0);
edi=M32(ebp,12);
M32(ecx,0)=edx;
M32(ecx,4)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L95fce0;}
L95fdd5:;
goto L95fc9a;
L95fdda:;
SG(ebx);SG(edi);CP(0x95fddf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x95fddf);
}
u32 f_95fdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L95fdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704e15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
x0=MV(edx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x30u,0)=x0;
esi=ecx;
x0=v_q(M64(edx,16));
M64(ebp-0x20u,0)=v_lo64(x0);
M32(edx,16)=0x0u;
M32(edx,20)=0xfu;
M8(edx,0)=0x0u;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0x95fe44)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L95fea0;}
L95fe4f:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L95fe77;}
L95fe56:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L95fe77;}
L95fe62:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x95fe68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L95fe77;}
L95fe70:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x95fe77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L95fe77:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95ff35;}
L95fe83:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x95fe90)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L95fea0:;
edi=M32(esi,0);
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L95febf;}
L95febb:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L95febf:;
eax=M32(esi,4);
M32(edx,0)=eax;
eax=M32(esi,8);
M32(edx,4)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x95fed4)g_esp=esp;eax=f_938080(ecx,edx);esp+=20;edx=RG(edx);
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L95fefc;}
L95fedb:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L95fefc;}
L95fee7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x95feed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L95fefc;}
L95fef5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x95fefc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L95fefc:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95ff35;}
L95ff0b:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L95ff25;}
L95ff18:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L95ff45;}
L95ff25:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x95ff32)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L95ff35:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L95ff45:;
SG(ebx);SG(edi);CP(0x95ff4a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x95ff4a);
}
u32 f_95ff50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L95ff50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704e15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
x0=MV(edx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x30u,0)=x0;
esi=ecx;
x0=v_q(M64(edx,16));
M64(ebp-0x20u,0)=v_lo64(x0);
M32(edx,16)=0x0u;
M32(edx,20)=0xfu;
M8(edx,0)=0x0u;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+12);
esp-=4;M32(esp,0)=eax;
CP(0x95ffa4)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebx);SG(ebp);SG(esi);g_esp=esp;eax=f_960000(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
L95ffaf:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L95ffd7;}
L95ffb6:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L95ffd7;}
L95ffc2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x95ffc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L95ffd7;}
L95ffd0:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x95ffd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L95ffd7:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L960095;}
L95ffe3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x95fff0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L960095:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

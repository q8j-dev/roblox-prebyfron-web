#include "web.h"
u32 f_2507ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 sf=0;
L2507ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,36);
eax=M32(eax,0);
eax=eax+M32(ecx,40);
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,44);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
eax=M32(eax,6064);
M32(ebp,12)=eax;
eax=M32(ebp,20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M16(eax,0);
edx=M16(eax,2);
eax=M32(ebp,28);
ebx=(u32)(i32)(i16)(u16)esi;
edi=(u32)(i32)(i16)(u16)edx;
ecx=ebx;
ecx=ecx-eax;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp,8);
M32(ebp-0x28u,0)=ecx;
ecx=(ebx+eax);
M32(ebp-0x24u,0)=ecx;
ecx=edi;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=esi;
eax=eax+edi;
M32(ebp,28)=ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(edx,7380);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,7384);
edx=M32(edx,6100);
M32(ebp,20)=edx;
edx=M32(ebp,16);
esi=M32(ebp,20);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,40);
esi=esi+M32(edx,16);
edx=ebx;
edx=edx*M32(ebp,12);
M32(ebp,20)=esi;
ecx=M16(eax,0);
eax=M16(eax,2);
eax=(u32)(i32)(i16)eax;
edx=edx+esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(ebp-0x1cu,0);
edx=edx+edi;
M32(ebp-0x4u,0)=edx;
edi=edi-eax;
edx=M32(ebp,16);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M16(edx,24)=(u16)esi;
esi=M32(ebp,16);
edx=M32(ebp-0x18u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx-ecx;
M32(ebp-0x30u,0)=ecx;
M16(esi,26)=(u16)edx;
ebx=M32(eax+ebx*4,0);
eax=M32(ebp-0x14u,0);
ebx=ebx+M32(eax+edi*4,0);
ebx=ebx*M32(ebp,24);
edi=M32(ebp-0x4u,0);
eax=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ebx=ebx-0xffffff80u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 t=eax;CP(0x2507fae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
ebx=ebx+eax;
edx=M32(ebp,8);
eax=M32(edx,7408);
{u32 a=M32(ebp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edx,7412);
if(((i32)fa>=(i32)fb)){eax=M32(ebp,28);}
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edx,7416);
if(((i32)fa<=(i32)fb)){ecx=M32(ebp-0x20u,0);}
edx=M32(edx,7420);
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){edx=M32(ebp-0x24u,0);}
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
if(((i32)fa>=(i32)fb)){esi=M32(ebp-0x28u,0);}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
edx=M32(ebp,12);
M32(ebp,28)=esi;
if(((i32)fa>=(i32)fb)){goto L25080af;}
L2508001:;
edi=esi;
edi=edi*edx;
edi=edi+M32(ebp,20);
M32(ebp-0x18u,0)=edi;

L2508010:;
eax=(u16)esi;
esi=M32(ebp-0x2cu,0);
edi=edi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2508094;}
L250801c:;
ecx=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)eax;
eax=eax-M32(ebp-0x30u,0);
eax=(ecx+eax*4);
M32(ebp-0x28u,0)=eax;

L2508030:;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x250803f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=(u16)esi;
esp=esp+0x10u;
ecx=(u32)(i32)(i16)(u16)edx;
ecx=ecx-M32(ebp-0x34u,0);
M32(ebp,20)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
ecx=M32(edx+ecx*4,0);
edx=M32(ebp-0x28u,0);
ecx=ecx+M32(edx,0);
ecx=ecx*M32(ebp,24);
ecx=ecx-0xffffff80u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2508088;}
L250806f:;
ecx=M32(ebp,16);
edx=M32(ebp,28);
ebx=(u16)edx;
edx=M32(ebp,20);
M16(ecx,24)=(u16)ebx;
ebx=eax;
M16(ecx,26)=(u16)edx;
M32(ebp-0x4u,0)=edi;
L2508088:;
ecx=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2508030;}
L2508094:;
esi=M32(ebp,28);
edi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+edx;
M32(ebp,28)=esi;
M32(ebp-0x18u,0)=edi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2508010;}
L25080ac:;
edi=M32(ebp-0x4u,0);
L25080af:;
eax=M32(ebp,16);
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,24));
esi=(esi&0xffff0000u)|(u16)(M16(eax,26));
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 n=3;u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2508124;}
L25080c8:;
ebx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp,40);
eax=(u32)(i32)(i16)M16(ecx,0);
ebx=ebx-eax;
eax=0x7ffu;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;sf=((i32)r<0);}
if(!sf){goto L25080e0;}
L25080dc:;
ebx=0;
goto L25080e5;
L25080e0:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
L25080e5:;
eax=(u32)(i32)(i16)M16(ecx,2);
esi=(u32)(i32)(i16)(u16)esi;
esi=esi-eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;sf=((i32)r<0);}
if(!sf){goto L25080f6;}
L25080f2:;
esi=0;
goto L2508104;
L25080f6:;
{u32 a=esi,b=0x7ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x7ffu;
if(((i32)fa>(i32)fb)){esi=eax;}
L2508104:;
ecx=M32(ebp,36);
eax=M32(ecx,4);
ecx=M32(ecx,0);
esi=M32(eax+esi*4,0);
eax=M32(ebp,8);
esi=esi+M32(ecx+ebx*4,0);
esi=esi*M32(eax,7336);
esi=esi-0xffffff80u;
{u32 n=8;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L2508126;
L2508124:;
esi=0;
L2508126:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x250813a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

#include "web.h"
u32 f_205f5a0(u32,u32);
u32 f_20f16c0(u32,u32);
u32 f_205fdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L205fdc0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L205ff75;}
L205fdcc:;
switch(edx){case 0:goto L205fdd3;case 1:goto L205fe3d;case 2:goto L205fea5;case 3:goto L205ff0d;default:BADJMP(0x205fdcc,edx);}
L205fdd3:;
eax=M32(0x31ac44cu,0);
M32(esi,708)=eax;
eax=M16(0x31ac450u,0);
M16(esi,712)=(u16)eax;
eax=M32(0x31ac394u,0);
M32(esi,714)=eax;
eax=M16(0x31ac398u,0);
M16(esi,718)=(u16)eax;
eax=0;
ecx=M32(0x31ac424u,0);
M32(esi,720)=ecx;
ecx=M16(0x31ac428u,0);
M16(esi,724)=(u16)ecx;
ecx=M32(0x31ac358u,0);
M32(esi,726)=ecx;
ecx=M16(0x31ac35cu,0);
M16(esi,730)=(u16)ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L205fe3d:;
eax=M32(0x31ac3f0u,0);
M32(esi,708)=eax;
eax=M16(0x31ac3f4u,0);
M16(esi,712)=(u16)eax;
eax=M32(0x31ac444u,0);
M32(esi,714)=eax;
eax=M16(0x31ac448u,0);
M16(esi,718)=(u16)eax;
eax=M32(0x31ac46cu,0);
M32(esi,720)=eax;
eax=M16(0x31ac470u,0);
M16(esi,724)=(u16)eax;
eax=M32(0x31ac39cu,0);
M32(esi,726)=eax;
eax=M16(0x31ac3a0u,0);
M16(esi,730)=(u16)eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L205fea5:;
eax=M32(0x31ac48cu,0);
M32(esi,708)=eax;
eax=M16(0x31ac490u,0);
M16(esi,712)=(u16)eax;
eax=M32(0x31ac360u,0);
M32(esi,714)=eax;
eax=M16(0x31ac364u,0);
M16(esi,718)=(u16)eax;
eax=M32(0x31ac3fcu,0);
M32(esi,720)=eax;
eax=M16(0x31ac400u,0);
M16(esi,724)=(u16)eax;
eax=M32(0x31ac350u,0);
M32(esi,726)=eax;
eax=M16(0x31ac354u,0);
M16(esi,730)=(u16)eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L205ff0d:;
eax=M32(0x31ac3a4u,0);
M32(esi,708)=eax;
eax=M16(0x31ac3a8u,0);
M16(esi,712)=(u16)eax;
eax=M32(0x31ac3e8u,0);
M32(esi,714)=eax;
eax=M16(0x31ac3ecu,0);
M16(esi,718)=(u16)eax;
eax=M32(0x31ac42cu,0);
M32(esi,720)=eax;
eax=M16(0x31ac430u,0);
M16(esi,724)=(u16)eax;
eax=M32(0x31ac3c8u,0);
M32(esi,726)=eax;
eax=M16(0x31ac3ccu,0);
M16(esi,730)=(u16)eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L205ff75:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_205ff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L205ff90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0x205ffa5)g_esp=esp;eax=f_20f16c0(ecx,edx);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(u16)eax;
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x205ffb6)g_esp=esp;eax=f_205f5a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=(u32)(i32)(i16)eax;
M32(edi,0)=eax;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_205ffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L205ffd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(esi,0)=0x0u;
M32(ebp-0x10u,0)=edi;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2060020;}
L205fff3:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2060010;}
L205fffb:;
edx=(esi+edi*4);

L2060000:;
eax=M32(esi+ecx*4,0);
edx=(edx+4);
eax=eax+ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2060000;}
L2060010:;
edi=edi+edi;
eax=(edi*8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L205fff3;}
L206001d:;
M32(ebp-0x10u,0)=edi;
L2060020:;
eax=(edi+edi);
M32(ebp-0x4u,0)=eax;
eax=(edi*8);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2060185;}
L2060035:;
edx=0;
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2060220;}
L2060042:;
eax=esi;
ebx=(edi+edi);
esi=M32(ebp,8);
M32(ebp-0x4u,0)=eax;

L2060050:;
ecx=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2060134;}
L206005d:;
edi=M32(ebp-0x14u,0);
L2060060:;
eax=M32(eax,0);
ecx=(eax+ecx*2);
eax=M32(ebp-0x8u,0);
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
eax=M32(edi+eax*4,0);
edx=(eax+edx*2);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+ebx;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=(edx+ebx*2);
x0=v_d(M32(esi+edx*4,4));
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+ebx;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=edx-ebx;
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+ebx;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=(edx+ebx*2);
x0=v_d(M32(esi+edx*4,4));
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(ebp-0x4u,0);
M32(esi+ecx*4,4)=x0[0];
ecx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2060060;}
L2060131:;
edi=M32(ebp-0x10u,0);
L2060134:;
eax=M32(eax,0);
ecx=(eax+edx*2);
ecx=ecx+ebx;
x2=v_d(M32(esi+ecx*4,0));
edx=(ecx+ebx);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
x1=v_d(M32(esi+ecx*4,4));
M32(esi+ecx*4,0)=eax;
eax=M32(ebp-0x4u,0);
M32(esi+ecx*4,4)=x0[0];
eax=eax+0x4u;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2060050;}
L206017e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L2060185:;
edx=0x1u;
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2060220;}
L2060195:;
eax=(esi+4);
esi=M32(ebp,8);
M32(ebp-0xcu,0)=eax;

L20601a0:;
edi=M32(ebp-0x14u,0);
ebx=0;
L20601a5:;
eax=M32(eax,0);
ecx=(eax+ebx*2);
eax=M32(edi+ebx*4,0);
x2=v_d(M32(esi+ecx*4,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
x1=v_d(M32(esi+ecx*4,4));
edx=(eax+edx*2);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+M32(ebp-0x4u,0);
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=edx+M32(ebp-0x4u,0);
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(ebp-0xcu,0);
M32(esi+ecx*4,4)=x0[0];
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=M32(ebp-0x8u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20601a5;}
L2060211:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20601a0;}
L2060220:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

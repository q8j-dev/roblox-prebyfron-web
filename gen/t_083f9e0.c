#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7755c0(u32,u32);
u32 f_775670(u32,u32);
u32 f_777670(u32,u32);
u32 f_777aa0(u32,u32);
u32 f_79eca0(u32,u32);
u32 f_7ed040(u32,u32);
u32 f_7edba0(u32,u32);
u32 f_7f9790(u32,u32);
u32 f_83d7e0(u32,u32);
u32 f_840003(u32,u32);
u32 f_84b720(u32,u32);
u32 f_1261560(u32,u32);
u32 f_1261660(u32,u32);
u32 f_1897370(u32,u32);
u32 f_1969660(u32,u32);
u32 f_196e760(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_83f9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L83f9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f31acu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=0x29b20e0u;
edx=M32(ecx,28);
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fcd9;}
L83fa1b:;
esi=M32(eax,0);
eax=M8(esi,3);
{u32 a=eax,b=M32(0x42a502cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fcd9;}
L83fa2d:;
eax=(esi+16);
ebx=(esi+28);
M32(ebp-0x14u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fcd9;}
L83fa3e:;
eax=(edx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L83fa54;}
L83fa45:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83fa54;}
L83fa4c:;
eax=M32(eax,12);
M32(ebp-0x10u,0)=eax;
goto L83fa5b;
L83fa54:;
M32(ebp-0x10u,0)=0xffffffffu;
L83fa5b:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
eax=M32(ebx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L83fac6;}
L83fa7c:;
ecx=(ebp-0x20u);
SG(ebx);CP(0x83fa84)g_esp=esp;eax=f_84b720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(eax,0);
esi=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fb0c;}
L83faa6:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83fb0c;}
L83faaf:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x83fab3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83fb0c;}
L83fabf:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x83fac4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L83fb0c;
L83fac6:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x83facd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fd0d;}
L83fada:;
M32(ebp-0x1cu,0)=esi;
M8(ebp-0x4u,0)=0x1u;
ebx=(esi+12);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(esi,4)=0x1u;
M32(esi,8)=0x1u;
M32(esi,0)=0x37747acu;
CP(0x83fb02)g_esp=esp;eax=f_7f9790(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=esi;
L83fb0c:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fc00;}
L83fb18:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(ebp,8);
M8(ebp-0x4u,0)=0x2u;
eax=M32(ecx,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x29b20e0u;
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fce8;}
L83fb48:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5040u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fce8;}
L83fb5a:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fce8;}
L83fb65:;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fb70;}
L83fb6c:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L83fb70:;
esi=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fbbb;}
L83fb7f:;
eax=M32(g_fs,44);
eax=M32(eax,0);
M32(ebp,8)=eax;
{u8 a=M8(eax,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fb9b;}
L83fb93:;
CP(0x83fb98)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
L83fb9b:;
ecx=(eax+208);
eax=M32(esi,12);
{u32 a=M32(eax,504),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fbb3;}
L83fbad:;
{u8 a=M8(esi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83fbbb;}
L83fbb3:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x83fbbb)g_esp=esp;eax=f_1897370(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L83fbbb:;
eax=(ebp-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x83fbc6)g_esp=esp;eax=f_7ed040(ecx,0);esp+=8;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x83fbd2)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fbf8;}
L83fbd9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83fbf8;}
L83fbe2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x83fbe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83fbf8;}
L83fbf1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x83fbf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L83fbf8:;
esi=M32(ebp-0x24u,0);
goto L83fca4;
L83fc00:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83fcf4;}
L83fc09:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x83fc1e)g_esp=esp;eax=f_7edba0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x7=g_x7;
ecx=M32(ebp,8);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
edx=0x2u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x83fc34)g_esp=esp;eax=f_83d7e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L83fcfe;}
L83fc3f:;
eax=M32(ebx,0);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83fc55;}
L83fc46:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x83fc52)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x24u,0);
L83fc55:;
M8(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fca4;}
L83fc60:;
eax=M32(ebp-0x38u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83fc82;}
L83fc71:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L83fd08;}
L83fc82:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x83fc8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L83fca4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fcc6;}
L83fca8:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83fcc6;}
L83fcb1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x83fcb7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L83fcc6;}
L83fcbf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x83fcc6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L83fcc6:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83fcd9:;
esp-=4;M32(esp,0)=0x3776ae0u;
edx=0x1u;
CP(0x83fce8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83fce8);
L83fce8:;
ecx=(ebp-0x20u);
M8(ebp-0x4u,0)=0x0u;
CP(0x83fcf4)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L83fcf4:;
esp-=4;M32(esp,0)=0x3776ac0u;
SG(ebx);SG(edi);CP(0x83fcfe)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x83fcfe);
L83fcfe:;
esp-=4;M32(esp,0)=0x3776998u;
SG(ebx);SG(edi);CP(0x83fd08)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x83fd08);
L83fd08:;
SG(ebx);SG(edi);CP(0x83fd0d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x83fd0d);
L83fd0d:;
ecx=(ebp-0x34u);
CP(0x83fd15)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x83fd23)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x83fd23);
}
u32 f_83fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L83fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fd56;}
L83fd51:;
ecx=M32(esi,72);
goto L83fd58;
L83fd56:;
ecx=0;
L83fd58:;
CP(0x83fd5d)g_esp=esp;eax=f_775670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L83fd9f;}
L83fd64:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fd6d;}
L83fd68:;
ecx=M32(esi,72);
goto L83fd6f;
L83fd6d:;
ecx=0;
L83fd6f:;
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(edi,12);
M32(edx,0)=eax;
eax=M32(edi,16);
M32(edx,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
CP(0x83fd9f)g_esp=esp;eax=f_7755c0(ecx,0);esp+=12;edx=RG(edx);
L83fd9f:;
M32(ebp-0x4u,0)=0x0u;
eax=(edi+32);
ecx=M32(edi,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L83fdb9;}
L83fdb0:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x83fdb6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L83fdb9:;
esi=M32(edi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83fde1;}
L83fdc0:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L83fde1;}
L83fdcc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x83fdd2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L83fde1;}
L83fdda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x83fde1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L83fde1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_83fe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4=g_x4;V x5=g_x5;V x7=g_x7;
L83fe00:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2963af8u;
edx=0x3776b48u;
esi=ecx;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x83fe12)g_esp=esp;eax=f_196e760(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,12);
esp=esp+0x4u;
eax=M32(eax-0x10u,0);
M8(eax,4)=0x1u;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_83fe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L83fe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f31cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x10u);
SG(ebx);CP(0x83fe51)g_esp=esp;eax=f_1261560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
edx=0x3776b48u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(0x42a5044u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
CP(0x83fe6d)g_esp=esp;eax=f_777aa0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x83fe7b)g_esp=esp;eax=f_1261660(ecx,edx);esp+=8;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x10u);
SG(ebx);SG(edi);CP(0x83fe83)g_esp=esp;eax=f_79eca0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_83fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L83fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83ff2a;}
L83fed3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5044u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83ff2a;}
L83fee1:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L83ff2a;}
L83fee6:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
CP(0x83fef0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x83ff01)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L83ff17;}
L83ff0a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x83ff17)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L83ff17:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83ff2a:;
esp-=4;M32(esp,0)=0x3776b48u;
edx=0x1u;
ecx=esi;
CP(0x83ff3b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83ff3b);
}
u32 f_83ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L83ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83ff93;}
L83ff5c:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5044u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L83ff93;}
L83ff6a:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L83ff93;}
L83ff71:;
eax=M32(eax,0);
x0=v_d(M32(eax,24));
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L83ff93:;
esp-=4;M32(esp,0)=0x3776b48u;
edx=0x1u;
CP(0x83ffa2)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x83ffa2);
}
u32 f_83ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L83ffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,12);
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=M32(ecx,28);}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){g_esp=esp;eax=f_840003(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L83ffcc:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5044u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){g_esp=esp;eax=f_840003(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L83ffda:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){g_esp=esp;eax=f_840003(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L83ffe1:;
eax=M32(eax,0);
x0=v_d(M32(eax,32));
eax=0x1u;
x0=S_cvtdq2pd(x0,x0);
M32(esi,12)=0x3u;
M64(esi,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

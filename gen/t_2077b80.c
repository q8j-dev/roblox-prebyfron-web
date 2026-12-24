#include "web.h"
u32 f_6fdc40(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_d6f890(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f96ee0(u32,u32);
u32 f_2071850(u32,u32);
u32 f_20719c0(u32,u32);
u32 f_2077bb0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2077b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2077b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M8(ecx,4);
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=eax;
CP(0x2077b92)g_esp=esp;eax=f_2071850(ecx,edx);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2077ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2077ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
ecx=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_20719c0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_2077bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2077bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=ecx;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2077c5e;}
L2077bde:;
ebx=M32(ebp,8);
L2077be1:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x2077bec)g_esp=esp;eax=f_2077bb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=edi;
edi=M32(edi,0);
ecx=(esi+40);
CP(0x2077bf8)g_esp=esp;eax=f_1f96ee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,36);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2077c2a;}
L2077c00:;
ecx=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2077c1a;}
L2077c0b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2077c71;}
L2077c18:;
ecx=edx;
L2077c1a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2077c27)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2077c2a:;
M32(esi,32)=0x0u;
M32(esi,36)=0xfu;
M8(esi,16)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2077c49)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2077c5e;}
L2077c59:;
eax=M32(ebp-0x10u,0);
goto L2077be1;
L2077c5e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L2077c71:;
SG(ebx);SG(edi);CP(0x2077c76)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2077c76);
}
u32 f_2077c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2077c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(esp+8);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4);
{u32 t=eax;CP(0x2077c99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,8);
esp=esp+0x8u;
ecx=M32(esp,8);
edx=M32(esp,12);
M32(eax,0)=ecx;
M32(eax,4)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2077cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L2077cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x2077ce7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,8);
esp=esp+0x8u;
eax=M32(ebp,8);
M32(ebp,8)=0x0u;
ecx=M32(edx,0);
M32(edx,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2077d0b;}
L2077d06:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2077d0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2077d0b:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2077d1e;}
L2077d19:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2077d1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2077d1e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2077d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2077d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x2077d67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
eax=(ebp+8);
esp=esp+0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2077da4;}
L2077d74:;
eax=M32(ebp,8);
M32(ebp,8)=0x0u;
esi=M32(ecx,0);
M32(ecx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2077da4;}
L2077d86:;
ecx=esi;
CP(0x2077d8d)g_esp=esp;eax=f_d6f890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2077d9a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2077da4:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2077dc2;}
L2077dab:;
ecx=esi;
CP(0x2077db2)g_esp=esp;eax=f_d6f890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2077dbf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2077dc2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2077de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2077de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,12);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(eax,8);
ecx=ecx+M32(eax,4);
{u32 t=edx;CP(0x2077dfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_2077e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2077e00:;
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
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=esi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
if((ca<cb)){goto L2077e43;}
L2077e41:;
edi=M32(esi,0);
L2077e43:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2078024;}
L2077e4b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3au;
esp-=4;M32(esp,0)=edi;
CP(0x2077e54)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2078024;}
L2077e61:;
ecx=ecx-edi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2078024;}
L2077e6c:;
eax=(ecx+1);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2077e8e;}
L2077e77:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3968f68u;
M32(ebp-0x24u,0)=0x20au;
esp-=4;M32(esp,0)=0x20au;
goto L2078036;
L2077e8e:;
eax=M32(ebp-0x14u,0);
edi=0;
M32(eax,0)=0x4u;
{u32 a=M32(esi,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,16);}
M32(ebp-0x18u,0)=ecx;
L2077ea3:;
edx=M32(edi*4+0x31ad518u,0);
ecx=(edx+1);

L2077eb0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2077eb0;}
L2077eb7:;
edx=edx-ecx;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L2077ec3;}
L2077ec1:;
ecx=M32(esi,0);
L2077ec3:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi*4+0x31ad518u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
CP(0x2077ed3)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2077ee5;}
L2077eda:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2077ea3;}
L2077ee0:;
goto L207804f;
L2077ee5:;
eax=M32(ebp-0x14u,0);
M32(eax,0)=edi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L207804f;}
L2077ef3:;
eax=M32(esi,16);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2078064;}
L2077f0f:;
eax=eax-ecx;
edi=edi|0xffffffffu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2077f22;}
L2077f20:;
esi=M32(esi,0);
L2077f22:;
eax=(esi+ecx);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2077f48;}
L2077f2d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2077f3b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp+edi-0x34u,0)=0x0u;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
goto L2077f9b;
L2077f48:;
{u32 a=edi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2078069;}
L2077f54:;
esi=edi;
esi=esi|0xfu;
{u32 a=esi,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2077f68;}
L2077f61:;
esi=0x7fffffffu;
goto L2077f72;
L2077f68:;
eax=0x16u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
L2077f72:;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2077f7b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2077f91)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=ecx;
M8(ecx+edi,0)=0x0u;
L2077f9b:;
edi=M32(ebx,8);
eax=(ebp-0x34u);
esp=esp+0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2077fe1;}
L2077fa8:;
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2077fbb;}
L2077fb0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2077fbb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2077fbb:;
x0=MV(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x24u,0));
M64(edi,16)=v_lo64(x0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2077fe1:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L207800f;}
L2077fe6:;
eax=(esi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2077fff;}
L2077ff2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L207806e;}
L2077fff:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x207800c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L207800f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2078024:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3968ee4u;
M32(ebp-0x24u,0)=0x1eau;
esp-=4;M32(esp,0)=0x1eau;
L2078036:;
esp-=4;M32(esp,0)=0x3968e88u;
esp-=4;M32(esp,0)=0x38fd6b8u;
M32(ebp-0x28u,0)=0x3968e88u;
CP(0x207804c)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L207804f:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2078064:;
CP(0x2078069)g_esp=esp;eax=f_6fdc40(0,0);esp=RG(esp);
TRAP(0x2078069);
L2078069:;
CP(0x207806e)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x207806e);
L207806e:;
SG(ebx);SG(edi);CP(0x2078073)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2078073);
}

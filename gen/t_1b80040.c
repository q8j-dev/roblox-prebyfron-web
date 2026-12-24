#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_73eaa0(u32,u32);
u32 f_1b80140(u32,u32);
u32 f_1b80270(u32,u32);
u32 f_1b80280(u32,u32);
u32 f_1b80550(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b808f0(u32,u32);
u32 f_1b80b20(u32,u32);
u32 f_1b810e0(u32,u32);
u32 f_1b81170(u32,u32);
u32 f_1b813d0(u32,u32);
u32 f_1b81b40(u32,u32);
u32 f_1b81e50(u32,u32);
u32 f_1b820d0(u32,u32);
u32 f_1b82420(u32,u32);
u32 f_1b82500(u32,u32);
u32 f_1b826a0(u32,u32);
u32 f_1b827f0(u32,u32);
u32 f_1b82da0(u32,u32);
u32 f_1b82ea0(u32,u32);
u32 f_1b82f30(u32,u32);
u32 f_1b832a0(u32,u32);
u32 f_1b83300(u32,u32);
u32 f_1b837e0(u32,u32);
u32 f_1b83bf0(u32,u32);
u32 f_1b83c90(u32,u32);
u32 f_1b83ee0(u32,u32);
u32 f_1b83f40(u32,u32);
u32 f_1b845c0(u32,u32);
u32 f_1b84740(u32,u32);
u32 f_1b848c0(u32,u32);
u32 f_1b84bf0(u32,u32);
u32 f_1b84d60(u32,u32);
u32 f_1b850f0(u32,u32);
u32 f_1b85320(u32,u32);
u32 f_1b85a00(u32,u32);
u32 f_1b897a0(u32,u32);
u32 f_1b898d0(u32,u32);
u32 f_1b89b40(u32,u32);
u32 f_1b89d70(u32,u32);
u32 f_1b8a030(u32,u32);
u32 f_1b8a0a0(u32,u32);
u32 f_1b8b960(u32,u32);
u32 f_1b97690(u32,u32);
u32 f_1bb03e0(u32,u32);
u32 f_1bb0460(u32,u32);
u32 f_1bb0710(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bb0e90(u32,u32);
u32 f_1bb1560(u32,u32);
u32 f_1bb15f0(u32,u32);
u32 f_1bb35b0(u32,u32);
u32 f_1bbed10(u32,u32);
u32 f_1bbee40(u32,u32);
u32 f_1bbef00(u32,u32);
u32 f_1bbf3b0(u32,u32);
u32 f_1bbf4a0(u32,u32);
u32 f_1bbf620(u32,u32);
u32 f_1bbf870(u32,u32);
u32 f_1bbf9d0(u32,u32);
u32 f_1bbfb50(u32,u32);
u32 f_1bbfc40(u32,u32);
u32 f_1bbfe00(u32,u32);
u32 f_1bc4e00(u32,u32);
u32 f_1bc6990(u32,u32);
u32 f_1bcae60(u32,u32);
u32 f_1bd24e0(u32,u32);
u32 f_1bd3460(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1b80040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80083;}
L1b8004f:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8005f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,32)=0x0u;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b80083:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,28);
ebx=M32(0x28b6214u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b80106;}
L1b80098:;
esp-=4;M32(esp,0)=edi;

L1b800a0:;
ecx=(eax-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b800c8;}
L1b800a7:;
eax=M32(0x2a10400u,0);
x0=v_q(M64(0x2a103f8u,0));
M32(0x3ef6f10u,0)=eax;
eax=0x3ef6f08u;
M64(0x3ef6f08u,0)=v_lo64(x0);
goto L1b800d1;
L1b800c8:;
eax=M32(esi,32);
ecx=(ecx+ecx*2);
eax=(eax+ecx*4);
L1b800d1:;
x0=v_q(M64(eax,0));
edi=M32(eax,8);
eax=M32(esi,28);
M64(ebp-0xcu,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b800e8;}
L1b800e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,28)=eax;
L1b800e8:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b800f7;}
L1b800ef:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x1b800f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1b800f7:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b800a0;}
L1b80105:;
edi=M32(esp,0);esp+=4;
L1b80106:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b80116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,32)=0x0u;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ebx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b80140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80140:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b80215;}
L1b8014d:;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b801b6;}
L1b80157:;
if((fa==fb)){goto L1b801a5;}
L1b80159:;
{u32 a=eax,b=0x17u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b801eb;}
L1b80162:;
eax=M8(eax+0x1b80258u,0);
switch(eax){case 0:goto L1b80170;case 1:goto L1b8017c;case 2:goto L1b80188;case 3:goto L1b80194;case 4:goto L1b801eb;default:BADJMP(0x1b80169,eax);}
L1b80170:;
eax=0;
{u32 a=ecx,b=0xadu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;return eax;
L1b8017c:;
eax=0;
{u32 a=ecx,b=0x34fu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;return eax;
L1b80188:;
eax=0;
{u32 a=ecx,b=0x61cu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;return eax;
L1b80194:;
eax=(ecx-0x17b4u);
ecx=0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
L1b801a5:;
eax=(ecx-0x180bu);
ecx=0x3u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
L1b801b6:;
{u32 b=0x20u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b801ee;}
L1b801bb:;
{u32 b=0xdeu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b801d8;}
L1b801c2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b801eb;}
L1b801c7:;
eax=(ecx-0xfff0u);
ecx=0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
L1b801d8:;
eax=(ecx-0xfe00u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8020f;}
L1b801e3:;
{u32 a=ecx,b=0xfeffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8020f;}
L1b801eb:;
eax=0;
esp+=4;return eax;
L1b801ee:;
eax=(ecx-0x200bu);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8020f;}
L1b801f9:;
eax=(ecx-0x202au);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8020f;}
L1b80204:;
eax=(ecx-0x2060u);
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b801eb;}
L1b8020f:;
eax=0x1u;
esp+=4;return eax;
L1b80215:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b80230;}
L1b8021a:;
{u32 b=0xdu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b801eb;}
L1b8021f:;
eax=(ecx-0xe0000u);
ecx=0xfffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
L1b80230:;
eax=(ecx-0x1d173u);
ecx=0x7u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp+=4;return eax;
}
u32 f_1b80270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b80270:;
{u8 a=M8(ecx,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8027a;}
L1b80276:;
eax=M32(ecx,80);
esp+=4;return eax;
L1b8027a:;
eax=M32(ecx,72);
esp+=4;return eax;
}
u32 f_1b80280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80296;}
L1b8028e:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b802fc;}
L1b80296:;
eax=M32(esi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b802a0)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8030e;}
L1b802a4:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b802d2;}
L1b802ad:;
edx=M32(esi,80);
ecx=M32(esi,72);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b802d2;}
L1b802bb:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1b802cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b802d2:;
eax=M32(esi,72);
edi=M32(esp,0);esp+=4;
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1b802fc:;
ecx=M32(esi,92);
edx=(eax+eax*4);
eax=M32(ebp,8);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b8030e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b80320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b80330)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8036e;}
L1b80334:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8035f;}
L1b8033d:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8035f;}
L1b80348:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1b8035c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b8035f:;
eax=M32(esi,72);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1b80390;}
L1b80368:;
{u32 a=M32(esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8039d;}
L1b8036e:;
x0=MV(0x2a103f8u,0);
eax=M32(0x2a10408u,0);
M32(0x3ef6f18u,0)=eax;
eax=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b80390:;
if((ca>=cb)){goto L1b8039d;}
L1b80392:;
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+ecx*4);
goto L1b803ac;
L1b8039d:;
eax=M32(esi,80);
edx=(eax+eax*4);
eax=M32(esi,92);
edx=(edx-0x5u);
edx=(eax+edx*4);
L1b803ac:;
eax=M32(esi,80);
x0=MV(edx,0);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
ecx=M32(esi,92);
edx=(eax+eax*4);
eax=M32(ebp,8);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
esi=M32(esp,0);esp+=4;
eax=(eax+ecx*4);
eax=eax+0xffffffecu;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b803f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b803f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b80400)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8044e;}
L1b80404:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8042f;}
L1b8040d:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8042f;}
L1b80418:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1b8042c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b8042f:;
eax=M32(esi,80);
edi=M32(esp,0);esp+=4;
ecx=(eax+eax*4);
eax=M32(esi,92);
ecx=(eax+ecx*4);
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,0)=x0;
eax=M32(eax,16);
M32(ecx,16)=eax;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b8044e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b80460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80460:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,80);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b8046d)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b804c6;}
L1b80471:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8049c;}
L1b8047a:;
edx=M32(esi,80);
eax=(edx+1);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8049c;}
L1b80485:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1b80499)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b8049c:;
eax=M32(esi,72);
edi=M32(esp,0);esp+=4;
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
{u32 t=(esi+80);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b804c6:;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b804d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b804d0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80523;}
L1b804d9:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b804e9;}
L1b804e1:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8051f;}
L1b804e9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1b804f2)g_esp=esp;eax=f_1b898d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b80526;}
L1b804f6:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1b8051f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1b80523:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b80526:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b80530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b80530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=edx;
eax=eax-M32(ebp,8);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b80549;}
L1b80540:;
M32(ebp,12)=edx;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1b89d70(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);return eax;
L1b80549:;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b80550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8062a;}
L1b80565:;
ebx=M32(edi,84);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8062a;}
L1b80570:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8057f;}
L1b80576:;
{u32 a=ecx,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b80589;}
L1b8057b:;
M8(edi,68)=0x0u;
L1b8057f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b80589:;
eax=M32(edi,92);
edx=0;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x8u,0)=eax;
eax=M32(edi,88);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b805f2;}
L1b805a2:;
eax=ebx;
ebx=ebx+0x20u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b805a2;}
L1b805af:;
{u32 a=ebx,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b805f2;}
L1b805b7:;
esi=(ebx+ebx*4);
M8(0x41de670u,0)=0x1u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1b805ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=eax;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179c8u,0);CP(0x1b805e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
esi=eax;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b805f2;}
L1b805ee:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b805fa;}
L1b805f2:;
M8(edi,68)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b805fd;}
L1b805fa:;
M32(edi,96)=edx;
L1b805fd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b80604;}
L1b80601:;
M32(edi,88)=esi;
L1b80604:;
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80612;}
L1b8060d:;
eax=M32(edi,96);
goto L1b80615;
L1b80612:;
eax=M32(edi,88);
L1b80615:;
M32(edi,92)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,68));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8062c;}
L1b8061f:;
M32(edi,84)=ebx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8062a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1b8062c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b80640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b80640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8065a;}
L1b80653:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8065a:;
eax=(ebp+20);
edx=0x64u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
SG(ebx);SG(edi);CP(0x1b8066e)g_esp=esp;eax=f_73eaa0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(esi,156);esp-=4;M32(esp,0)=t;}
eax=M32(esi,152);
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b80684)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b806a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b806a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b806d6;}
L1b806ae:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=(edi*4+2);
esi=esi+edi;
edx=edx-edi;
esi=(eax+esi*4);
eax=M32(ebp,20);
L1b806c3:;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=M32(esi,0);}
esi=(esi+20);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b806c3;}
L1b806d0:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1b806d6:;
eax=M32(ebp,20);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1b806e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b806e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,0);
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1b806f9;}
L1b806f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b806f9:;
eax=M32(eax,4);
ecx=M32(ecx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b80709;}
L1b80703:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b80709:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b80710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ecx,0);
edi=M32(edx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80735;}
L1b80723:;
eax=0;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
esi=M32(esp,0);esp+=4;
eax=(eax*2-0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b80735:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8075e;}
L1b8073b:;
edi=M32(ecx,4);
eax=edi;
esi=M32(edx,4);
eax=eax^esi;
{u32 a=eax,b=0xfffffffeu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8075e;}
L1b8074c:;
eax=0;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
esi=M32(esp,0);esp+=4;
eax=(eax*2-0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8075e:;
eax=M32(ecx,12);
ecx=M32(edx,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8076f;}
L1b80768:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b8076f:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b80780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b80780:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b807a0;}
L1b8078a:;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8078f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
L1b807a0:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b807b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b807b0:;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,12);
M32(ecx,4)=edx;
esi=M32(eax,16);
esi=esi+edx;
eax=esi;
M32(ecx,8)=esi;
eax=eax-edx;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b807de;}
L1b807cd:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b807e5;}
L1b807d7:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b807ea;}
L1b807de:;
eax=0x3fffffffu;
goto L1b807ea;
L1b807e5:;
eax=0x4000u;
L1b807ea:;
M32(ecx,12)=eax;
eax=esi;
M32(ecx,24)=0x0u;
M32(ecx,0)=0x0u;
ecx=edx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f20u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8081b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x28u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b80820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b80820:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
eax=M32(esi,4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f00u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b80845)g_esp=esp;f_6e2e70(0,0);esp+=4;
ecx=M32(esi,28);
esp=esp+0x28u;
CP(0x1b80850)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,28)=0x0u;
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b80870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b808a5;}
L1b80882:;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b808a1;}
L1b80887:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b808a1;}
L1b8088e:;
eax=eax-esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b808a1;}
L1b80894:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1b808a5;}
L1b808a1:;
ebx=(ebx&0xffffff00u)|(u8)(0);
goto L1b808a7;
L1b808a5:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1b808a7:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+edi);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b808dd)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b808f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b808f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,24);
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b80905;}
L1b808fe:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b80905:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=0x37a1660u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3910f88u;
M32(esi,24)=edx;
if((fa==fb)){eax=ecx;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f54u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b80947)g_esp=esp;f_6e2e70(0,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
esp=esp+0x38u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b80980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b80980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1a66u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=eax+edx;
M32(ebp-0x10u,0)=edi;
M32(edi,0)=edx;
M32(edi,12)=eax;
M32(edi,24)=0x0u;
M32(edi,32)=0x0u;
M32(edi,28)=0x0u;
M32(edi,36)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(edi,40)=0x0u;
M32(edi,48)=0x0u;
M32(edi,44)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x1u;
M32(edi,60)=0x1u;
M32(edi,64)=0x0u;
M8(edi,68)=0x1u;
M32(edi,76)=0x0u;
M32(edi,72)=0x0u;
M32(edi,80)=0x0u;
M32(edi,84)=0x0u;
M32(edi,88)=0x0u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(edi,0);
M32(edi,4)=eax;
eax=M32(edi,12);
M16(edi,20)=0x1u;
M32(edi,8)=eax;
M32(edi,16)=0x0u;
CP(0x1b80a49)g_esp=esp;eax=f_1b80b20(ecx,0);esp+=4;edx=RG(edx);
ecx=(edi+44);
CP(0x1b80a51)g_esp=esp;eax=f_1bc4e00(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b80a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b80a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1b80a90)g_esp=esp;eax=f_1b80b20(ecx,0);esp+=4;edx=RG(edx);
ecx=(esi+56);
M32(ebp-0x4u,0)=0x0u;
CP(0x1b80a9f)g_esp=esp;eax=f_1bb1560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b80ab6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(esi,48)=0x0u;
ecx=(esi+24);
M32(esi,44)=0x0u;
M32(esi,52)=0x0u;
CP(0x1b80ad6)g_esp=esp;eax=f_1bb15f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b80ae6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(esi,32)=0x0u;
M32(esi,28)=0x0u;
M32(esi,36)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b80b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(esp,28)=0x0u;
eax=0x1u;
M32(esp,24)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,48);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,52);
if((ca<cb)){eax=edx;}
edx=edx-eax;
M32(esp,44)=eax;
M32(esp,40)=edx;
edi=(ecx+eax*4);
M32(esp,36)=edi;
eax=(edi+edx*4);
x0=MV(esp,32);
MV(esp,32)=x0;
M32(esp,24)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80bd7;}
L1b80b6c:;
eax=M32(esp,36);
esi=M32(esp,40);
M32(esp,20)=eax;

L1b80b80:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M8(0x41de670u,0)=0x1u;
eax=0x2a103f8u;
if(!((i32)fr==0)){eax=edi;}
edi=M32(eax,0);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b80b9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,24);
eax=0x1u;
esp=esp+0x4u;
M32(edi,12)=0x0u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,8)=0x0u;
M32(edi,16)=0x0u;
if((ca<cb)){eax=esi;}
esi=esi-eax;
ecx=(ecx+eax*4);
edi=ecx;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80b80;}
L1b80bd3:;
esi=M32(esp,28);
L1b80bd7:;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b80be7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,48)=0x0u;
ecx=(esi+56);
M32(esi,44)=0x0u;
M32(esi,52)=0x0u;
CP(0x1b80c07)g_esp=esp;eax=f_1bb1560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80c47;}
L1b80c0d:;

L1b80c10:;
edi=M32(esi,40);
M8(0x41de670u,0)=0x1u;
eax=M32(edi,20);
M32(esi,40)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b80c29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(edi,16)=0x0u;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80c10;}
L1b80c47:;
ecx=(esi+24);
CP(0x1b80c4f)g_esp=esp;eax=f_1bb15f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b80c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b80c60:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0x3910f48u;
ecx=0x3910ee0u;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,0);
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910eb8u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910eacu;
CP(0x1b80c9b)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x2cu;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80cb4;}
L1b80ca4:;
{u32 a=M32(edi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b80cb0;}
L1b80caa:;
{u8 a=M8(edi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80cb4;}
L1b80cb0:;
M8(edi,20)=0x0u;
L1b80cb4:;
esi=M32(edi,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b80d0f;}
L1b80cbb:;
{u32 a=M32(edi,48),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b80d0f;}
L1b80cc1:;
eax=M32(esi,20);
ebx=M32(edi,4);
M32(edi,40)=eax;
eax=M32(esi,0);
M32(esi,4)=ebx;
M32(esi,20)=0x0u;
M32(edi,4)=eax;
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b80d05;}
L1b80cdd:;
{u32 t=(edi+8),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b80ceb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,8);
ecx=(edi+44);
M32(esi,0)=eax;
esp=esp+0xcu;
eax=M32(edi,8);
eax=eax+ebx;
M32(esi,4)=eax;
CP(0x1b80d03)g_esp=esp;eax=f_1bc4e00(ecx,edx);esp+=4;edx=RG(edx);
M32(eax,0)=esi;
L1b80d05:;
ecx=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
goto L1b80d20;
L1b80d0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);return eax;
L1b80d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=edi;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80fbc;}
L1b80d38:;
esi=M32(edi,48);
eax=0x1u;
edx=M32(edi,52);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0x34u,0)=0x0u;
if((ca<cb)){eax=esi;}
esi=esi-eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=esi;
ecx=(edx+eax*4);
M32(ebp-0x30u,0)=ecx;
eax=(ecx+esi*4);
M32(ebp-0x24u,0)=eax;
x0=MV(ebp-0x34u,0);
MV(ebp-0x34u,0)=x0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80fbc;}
L1b80d70:;
edx=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ebx;

L1b80d80:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M8(ebp-0x34u,0)=0x0u;
eax=0x2a103f8u;
M32(ebp-0x28u,0)=0x0u;
if(!((i32)fr==0)){eax=ecx;}
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
ecx=M32(eax,16);
eax=M32(eax,12);
M32(ebp-0x2cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=ecx;
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
x0=MV(ebp-0x34u,0);
MV(ebp-0x44u,0)=x0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80f91;}
L1b80dbe:;
ecx=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=ebx;

L1b80dd0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=0x2a103f8u;
if(!((i32)fr==0)){edx=ebx;}
ecx=M32(edx,12);
{u32 a=ecx,b=M32(edi,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b80df3;}
L1b80de2:;
eax=M32(0x2a103f8u,0);
ebx=0x3ef6f08u;
M32(0x3ef6f08u,0)=eax;
goto L1b80df9;
L1b80df3:;
eax=M32(edi,52);
ebx=(eax+ecx*4);
L1b80df9:;
ebx=M32(ebx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b80fb8;}
L1b80e03:;
esi=M32(edx,4);
ecx=0;
eax=esi;
eax=eax&0x3u;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b80e31;}
L1b80e11:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b80e27;}
L1b80e16:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80e38;}
L1b80e1b:;
ecx=M32(edi,4);
ecx=ecx-M32(edi,8);
ecx=ecx-M32(edi,0);
ecx=ecx+M32(ebx,0);
goto L1b80e38;
L1b80e27:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebx,0);
ecx=ecx-M32(eax,4);
goto L1b80e38;
L1b80e31:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebx,0);
ecx=ecx-M32(eax,0);
L1b80e38:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=ecx-M32(edx,8);
edx=(edx&0xffffff00u)|(u8)((u8)eax);
ebx=M32(ebp-0x8u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xfffffffu;
ebx=M32(ebx,0);
M32(ebp-0x4u,0)=ebx;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b80ef0;}
L1b80e5b:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b80ec4;}
L1b80e5f:;
edi=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=ecx;
M8(ebx+esi,0)=(u8)eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u8)eax;
M8(ebx+esi,1)=(u8)edx;
ebx=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u8)edx;
eax=eax+edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u8)ebx;
eax=eax+edx;
M8(edi+esi,2)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u8)ecx;
M8(edi+esi,3)=(u8)ecx;
eax=eax+edx;
edi=M32(ebp-0xcu,0);
L1b80e9e:;
edx=(u32)((i32)eax>>31);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80eab;}
L1b80ea3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b80eab;}
L1b80ea7:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1b80ead;
L1b80eab:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b80ead:;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80f65;}
L1b80eb7:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b80f65;}
L1b80ebf:;
goto L1b80f61;
L1b80ec4:;
edx=M32(ebp-0x4u,0);
ebx=(u16)ecx;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(edx+esi,0)=(u8)eax;
M8(edx+esi,1)=(u8)ebx;
edx=(u8)eax;
eax=0x100u;
eax=(u32)(i32)(i16)eax;
edx=(u32)(i32)(i16)(u16)edx;
edx=edx*eax;
eax=(u8)ebx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
goto L1b80e9e;
L1b80ef0:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b80f3a;}
L1b80ef4:;
edi=M32(ebp-0x4u,0);
edx=ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=ecx;
M8(esi+ebx,0)=(u8)edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi+ebx,1)=(u8)eax;
ebx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)eax;
edx=edx+eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)ebx;
edx=edx+eax;
M8(esi+edi,2)=(u8)ebx;
M8(esi+edi,3)=(u8)ecx;
edi=M32(ebp-0xcu,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)ecx;
eax=eax+edx;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80f65;}
L1b80f36:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1b80f5f;
L1b80f3a:;
edx=M32(ebp-0x4u,0);
ebx=(u16)ecx;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi+edx,0)=(u8)eax;
M8(esi+edx,1)=(u8)ebx;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b80f65;}
L1b80f52:;
edx=(u8)eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u8)ebx;
edx=edx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L1b80f5f:;
if((fa==fb)){goto L1b80f65;}
L1b80f61:;
M8(edi,20)=0x0u;
L1b80f65:;
ecx=M32(ebp-0x10u,0);
eax=0x1u;
ebx=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=ecx-eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80dd0;}
L1b80f8b:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x1cu,0);
L1b80f91:;
eax=0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
edx=edx-eax;
M32(ebp-0x18u,0)=edx;
ebx=(ebx+eax*4);
ecx=ebx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b80d80;}
L1b80fb1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);return eax;
L1b80fb8:;
M8(edi,20)=0x0u;
L1b80fbc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);return eax;
}
u32 f_1b80fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b80fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,0);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81008;}
L1b80fe4:;
eax=M32(eax,20);
edx=M32(edi,20);
M32(ebp,8)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b81008;}
L1b80ff1:;
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b81006)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1b81008:;
M32(ebx,0)=ecx;
ebx=M32(ebp,12);
ecx=M32(edi,12);
eax=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81036;}
L1b81016:;
ecx=M32(ecx,24);
edx=M32(edi,24);
M32(ebp,8)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b81036;}
L1b81023:;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x1b81036)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b81036:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b81040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b81040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,72);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
edx=M32(eax,156);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1b81064)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b81080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b81080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1b81094)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
edx=M32(eax,148);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b810a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b810d2;}
L1b810ae:;
x0=v_d(M32(esi,24));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39903d0u,0)));
eax=S_tt(v_g(x0));
M32(edi,0)=eax;
eax=eax-M32(esi,24);
M32(edi,4)=eax;
M32(edi,8)=0x0u;
L1b810d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b810e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b810e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,72);
{u32 t=M32(eax,32);esp-=4;M32(esp,0)=t;}
edx=M32(eax,168);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b810fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x30u;
M32(ecx,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b81115)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,148);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b8112b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b81153;}
L1b81132:;
x0=v_d(M32(esi,24));
eax=M32(ebp,16);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39903d0u,0)));
ecx=S_tt(v_g(x0));
M32(eax,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b81153:;
ecx=M32(ebp,16);
eax=M32(ebp-0x34u,0);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b81170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b81170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=ecx;
M32(edi,0)=0x0u;
M32(ebx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
edx=M32(eax,184);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b811a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b811e6;}
L1b811a8:;
M32(edi,0)=eax;
M32(ebx,0)=eax;
eax=M32(esi,72);
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,188);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b811c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b811e6;}
L1b811ca:;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b811dc)g_esp=esp;eax=f_1b810e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,16);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,12);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L1b811e6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b811f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b811f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=ecx;
M32(edi,0)=0x0u;
M32(ebx,0)=0x0u;
eax=M32(esi,72);
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
edx=M32(eax,188);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b81221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b81266;}
L1b81228:;
M32(edi,0)=eax;
M32(ebx,0)=eax;
eax=M32(esi,72);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,184);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b81243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81266;}
L1b8124a:;
eax=(ebp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b8125c)g_esp=esp;eax=f_1b810e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,16);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,12);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1b81266:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1b81270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b81270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
edx=ecx;
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b812ad;}
L1b81280:;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,192);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b812a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,20);
esp=esp+0x14u;
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L1b812ad:;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=M32(edx,72);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,196);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b812ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,24);
esp=esp+0x14u;
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1b812e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b812e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
M32(ebp-0x4u,0)=ecx;
M32(edi,0)=0x0u;
M32(ebx,0)=0x0u;
eax=M32(ecx,72);
{u32 t=M32(eax,68);esp-=4;M32(esp,0)=t;}
edx=M32(eax,204);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1b81318)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81340;}
L1b81321:;
ecx=M32(ebp-0x4u,0);
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b81334)g_esp=esp;eax=f_1b81170(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp,24);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp,20);
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=esi;
L1b81340:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1b81350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81350:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,16);
edx=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b81387;}
L1b8135f:;
ecx=(esi+52);
CP(0x1b81367)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edx=0x3e8u;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
M32(esi,28)=edx;
L1b81387:;
eax=edx;
edx=(u32)((i32)eax>>31);
edi=eax;
esi=edx;
eax=M32(ebx,20);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
{u32 n=16,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b813a2)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebx,32)=eax;
eax=M32(ebx,24);
M32(ebx,36)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
{u32 n=16,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b813bc)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,40)=eax;
M32(ebx,44)=edx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b813d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b813d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,16);
x0=x1;
M32(ebp-0x8u,0)=x0[0];
edx=M32(esi,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b81416;}
L1b813e9:;
ecx=(esi+52);
CP(0x1b813f1)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x8u,0));
edx=0x3e8u;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=ecx;}
M32(esi,28)=edx;
L1b81416:;
x1=v_d(M32(ebp,8));
esp=esp-0x8u;
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
x0=S_cvtps2pd(x0,x1);
if((!(da>=db))){goto L1b81477;}
L1b8144d:;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
fp_push(MD(ebp-0xcu,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b81465)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0xcu,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0xcu,0));
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b81477:;
x0=S_subsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0xcu,0)=v_lo64(x0);
fp_push(MD(ebp-0xcu,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1b8148f)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x8u;
MD(ebp-0xcu,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0xcu,0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b814b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b814b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b814de;}
L1b814bf:;
eax=M32(edx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b814de;}
L1b814c6:;
eax=eax-esi;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b814de;}
L1b814cd:;
ecx=M32(edx,12);
eax=(ecx-0x1u);
M32(edx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b814de;}
L1b814da:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b814e0;
L1b814de:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b814e0:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+10);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b81517)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b81530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x2a1105cu;
edx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8155f;}
L1b8155c:;
ecx=(eax+esi);
L1b8155f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b8156a)g_esp=esp;eax=f_1bb0710(ecx,0);esp+=12;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8157a;}
L1b81570:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1b8157a:;
ecx=M8(esi,8);
eax=M8(esi,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,0);
edx=M8(edx,1);
ecx=ecx+eax;
eax=M8(esi,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+esi;
eax=eax+ecx;
ecx=M8(edx+eax,0);
edx=edx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(edx,1);
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b81570;}
L1b815cc:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,0);esp+=4;
eax=(edx+eax*4);
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1b815e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b815e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
edx=M32(edi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81612;}
L1b815f3:;
eax=M32(edi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81612;}
L1b815fa:;
eax=eax-ebx;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81612;}
L1b81601:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81612;}
L1b8160e:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b81614;
L1b81612:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b81614:;
esi=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
M32(ebp,8)=esi;
if(((i8)fr==0)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8164c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b817a3;}
L1b81657:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b817a3;}
L1b8166f:;
ecx=M8(ebx,8);
eax=M8(ebx,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1b81697)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b817a3;}
L1b8169f:;
ecx=M8(ebx,8);
esi=(ebx+4);
eax=M8(ebx,9);
edx=M8(ebx,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+ebx;
edx=edx+ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b816ea;}
L1b816cb:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b816ea;}
L1b816d2:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b816ea;}
L1b816d9:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b816ea;}
L1b816e6:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b816ec;
L1b816ea:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b816ec:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8171f)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b817a3;}
L1b81726:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b81756;}
L1b81746:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1b8174f)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b817a3;}
L1b81753:;
edx=M32(ebp-0x4u,0);
L1b81756:;
eax=M8(esi,0);
ecx=M8(esi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b81798;}
L1b81776:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=(eax+ebx);
CP(0x1b81780)g_esp=esp;eax=f_1bd24e0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b81798;}
L1b81784:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b8178e)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b817a3;}
L1b81792:;
M32(esi,0)=0x0u;
L1b81798:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b817a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b817b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b817b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M8(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,5);
ebx=(ecx+12);
esp-=4;M32(esp,0)=edi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edi=0;
M32(ebp-0x4u,0)=ebx;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b81802;}
L1b817cf:;

L1b817d0:;
edx=(esi+edi);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
ecx=M8(ebx+eax*4,1);
ebx=(ebx+eax*4);
eax=M8(ebx,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 b=M32(ebp,8),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1b817f4;}
L1b817ef:;
esi=(edx-0x1u);
goto L1b817fb;
L1b817f4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81810;}
L1b817f8:;
edi=(edx+1);
L1b817fb:;
ebx=M32(ebp-0x4u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b817d0;}
L1b81802:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b81810:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b81820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ebx;
edx=M32(esi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81857;}
L1b81838:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81857;}
L1b8183f:;
eax=eax-ebx;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81857;}
L1b81846:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81857;}
L1b81853:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b81859;
L1b81857:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b81859:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
edi=(ebx+12);
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b81891)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b819b2;}
L1b8189c:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b819b2;}
L1b818b8:;
ecx=M8(ebx,4);
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x8u,0)=ecx;
eax=(ecx+ecx*2);
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b818d7)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b819b2;}
L1b818df:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa<=fb)){goto L1b819a7;}
L1b818f0:;
ebx=ebx+0x12u;
L1b818f3:;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81919;}
L1b818fa:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81919;}
L1b81901:;
eax=eax-edi;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81919;}
L1b81908:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81919;}
L1b81915:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8191b;
L1b81919:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8191b:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+6);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8194c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b819b2;}
L1b81953:;
ecx=M8(ebx-0x2u,0);
eax=M8(ebx-0x1u,0);
edx=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx-0x3u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0xcu,0);
edx=edx+ecx;
ecx=M8(ebx-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1b8198d)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b819b2;}
L1b81991:;
eax=M32(ebp-0x4u,0);
edi=edi+0xcu;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0xcu;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b818f3;}
L1b819a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b819b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b819c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b819c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
ecx=M32(eax,76);
edx=M32(eax,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b819de;}
L1b819d0:;
eax=(edx+15);
L1b819d3:;
M8(eax,0)=0x0u;
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b819d3;}
L1b819de:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b819e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b819e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
M32(ebp-0xcu,0)=ecx;
{u32 t=M32(ecx,56);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,24);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1b81a02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
esi=eax;
{u32 a=edi,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81ad6;}
L1b81a13:;
eax=M32(ebp-0x4u,0);
ecx=edi;
edx=M32(eax,32);
edx=edx|0x1u;
M32(eax,32)=edx;
CP(0x1b81a26)g_esp=esp;eax=f_1b80140(ecx,0);esp+=4;
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81a82;}
L1b81a2c:;
eax=M32(ebp-0x4u,0);
edx=edx|0x2u;
esi=esi|0x20u;
M32(eax,32)=edx;
{u32 a=edi,b=0x200cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81a48;}
L1b81a40:;
esi=esi|0x200u;
goto L1b81a82;
L1b81a48:;
{u32 a=edi,b=0x200du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81a58;}
L1b81a50:;
esi=esi|0x100u;
goto L1b81a82;
L1b81a58:;
eax=(edi-0x180bu);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b81a7f;}
L1b81a63:;
eax=(edi-0xe0020u);
{u32 a=eax,b=0x5fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b81a7f;}
L1b81a6e:;
{u32 a=edi,b=0x34fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81a82;}
L1b81a76:;
eax=M32(ebp-0x4u,0);
edx=edx|0x20u;
M32(eax,32)=edx;
L1b81a7f:;
esi=esi|0x40u;
L1b81a82:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b81ad6;}
L1b81a87:;
eax=(ecx-0xau);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81ad6;}
L1b81a8f:;
{u32 a=edi,b=0x1a60u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81a9e;}
L1b81a97:;
eax=0xfeu;
goto L1b81acc;
L1b81a9e:;
{u32 a=edi,b=0xfc6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b81a97;}
L1b81aa6:;
{u32 a=edi,b=0xf39u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81ab5;}
L1b81aae:;
eax=0x7fu;
goto L1b81acc;
L1b81ab5:;
ecx=M32(ebp-0xcu,0);
{u32 t=M32(ecx,48);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1b81ac2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
eax=M8(eax+0x2a10758u,0);
L1b81acc:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|0x80u;
esi=esi|eax;
L1b81ad6:;
edi=M32(esp,0);esp+=4;
M16(ebx,16)=(u16)esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b81af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b81af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u8 a=M8(eax,16),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b81b0a;}
L1b81afc:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b81b0a;}
L1b81b06:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1b81b0a:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b81b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81b10:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,88);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,76);
ecx=(edx+1);
ecx=(edx+ecx*4);
ecx=(esi+ecx*4);
L1b81b21:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+20);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b81b32;}
L1b81b29:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b81b21;}
L1b81b32:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b81b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b81b40:;
edx=M32(ecx,100);
eax=(edx+1);
M32(ecx,100)=eax;
{u8 b=0x7u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L1b81b40;}
L1b81b52:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esp+=4;return eax;
}
u32 f_1b81b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b81b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
ecx=M32(eax,76);
edx=M32(eax,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81b8b;}
L1b81b70:;
eax=(edx+12);
edx=0xffefu;

L1b81b80:;
{u32 t=(eax),b=(u16)edx;M16(t,0)=(u16)(M16(t,0)&b);}
eax=(eax+20);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81b80;}
L1b81b8b:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b81b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81b90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
edx=ecx;
ecx=M32(ebx,12);
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81c85;}
L1b81bbb:;
edi=M32(ecx,0);
ecx=M8(edx,0);
eax=M32(ebx,16);
esi=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
eax=M8(edx,1);
edx=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x18u,0)=edi;
ecx=eax;
M32(ebp-0x14u,0)=0x0u;
x0=MV(ebp-0x20u,0);
ecx=ecx-esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
MV(ebp-0x30u,0)=x0;
eax=M32(ebx,12);
if((fa<=fb)){edx=ecx;}
M32(ebp-0x14u,0)=0x0u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=edx;}
M32(eax,0)=edi;
eax=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x28u,0);
eax=(eax+esi*2);
eax=eax+0x2u;
M32(ebp-0x1cu,0)=eax;
x0=MV(ebp-0x20u,0);
eax=M32(ebp-0x2cu,0);
MV(ebp-0x20u,0)=x0;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=eax;
L1b81c26:;
M32(ebp-0x8u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81c82;}
L1b81c2d:;
eax=0x2a0da94u;
if(!((i32)fr==0)){eax=ecx;}
edx=M16(eax,0);
eax=0x100u;
ecx=(u8)edx;
ecx=ecx*eax;
eax=0x3ef6f08u;
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
edx=M32(ebp-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)ecx;
if(!((i32)fr==0)){eax=edx;}
M32(eax,0)=ecx;
eax=0x1u;
ecx=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
edi=edi-eax;
edx=(edx+eax*4);
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((ca<cb)){eax=esi;}
esi=esi-eax;
ecx=(ecx+eax*2);
goto L1b81c26;
L1b81c82:;
edx=M32(ebp-0xcu,0);
L1b81c85:;
eax=M8(edx,0);
ecx=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b81ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81cd0;}
L1b81cb1:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81cd0;}
L1b81cb8:;
eax=eax-edx;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81cd0;}
L1b81cbf:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81cd0;}
L1b81ccc:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b81cd2;
L1b81cd0:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b81cd2:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+6);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b81d08)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b81d45;}
L1b81d10:;
edi=(edx+4);
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b81d1b)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b81d45;}
L1b81d1f:;
edx=M8(edi,0);
ecx=esi;
eax=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(edi+2);
edx=edx+edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b81d39)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b81d45;}
L1b81d3d:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b81d45:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b81d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b81d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81d72;}
L1b81d61:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
goto L1b81da2;
L1b81d72:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81d8a;}
L1b81d83:;
edx=0x2a103fcu;
goto L1b81d93;
L1b81d8a:;
edx=(edx+edx*2);
edx=(edx+4);
edx=(esi+edx*2);
L1b81d93:;
ecx=M8(edx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,1);
L1b81da2:;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81db6;}
L1b81dac:;
eax=0x2a0e414u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b81db6:;
eax=(u16)ecx;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b81dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M8(ecx,2);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M8(ecx,3);
esi=(ecx+4);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=0;
M32(ebp-0x4u,0)=esi;
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b81e20;}
L1b81ddf:;

L1b81de0:;
eax=(edi+ebx);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*2);
edx=M8(esi+ecx*2,0);
esi=(esi+ecx*2);
ecx=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b81e14;}
L1b81e0f:;
edi=(eax-0x1u);
goto L1b81e19;
L1b81e14:;
if((fa==fb)){goto L1b81e38;}
L1b81e16:;
ebx=(eax+1);
L1b81e19:;
esi=M32(ebp-0x4u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b81de0;}
L1b81e20:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81e2d;}
L1b81e27:;
M32(eax,0)=0xffffu;
L1b81e2d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b81e38:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b81e41;}
L1b81e3f:;
M32(ecx,0)=eax;
L1b81e41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b81e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81e80;}
L1b81e61:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81e80;}
L1b81e68:;
eax=eax-edx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81e80;}
L1b81e6f:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81e80;}
L1b81e7c:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b81e82;
L1b81e80:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b81e82:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+10);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b81eb8)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b81f6f;}
L1b81ec4:;
esi=M8(edx,0);
edi=0x100u;
eax=M8(edx,1);
esi=esi*edi;
{u16 b=(u16)eax,a=(u16)esi;u16 r=a+b;esi=(esi&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b81f6f;}
L1b81edc:;
ecx=M8(edx,2);
eax=M8(edx,3);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b81f1c;}
L1b81eec:;
ecx=M8(edx,4);
eax=M8(edx,5);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b81f1c;}
L1b81efc:;
ecx=M8(edx,6);
eax=M8(edx,7);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b81f1c;}
L1b81f0c:;
ecx=M8(edx,8);
eax=M8(edx,9);
ecx=ecx*edi;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b81f67;}
L1b81f1c:;
ecx=M8(edx,6);
eax=M8(edx,7);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81f6f;}
L1b81f2f:;
ecx=M8(edx,8);
eax=M8(edx,9);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81f6f;}
L1b81f42:;
ecx=M8(edx,4);
eax=0xffu;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=edi;
ecx=(u16)ecx;
ecx=ecx*eax;
eax=M8(edx,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x7effu;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81f6f;}
L1b81f67:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b81f6f:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b81f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b81f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=ecx;
{u32 a=eax,b=0x73697a65u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b81f9b;}
L1b81f8f:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b81f97)g_esp=esp;eax=f_1b81e50(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b81f9b:;
esp-=4;M32(esp,0)=ebx;
eax=eax&0xffff0000u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x73730000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82016;}
L1b81faa:;
esi=M32(ebp,8);
edi=M32(esi,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81fd3;}
L1b81fb4:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b81fd3;}
L1b81fbb:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b81fd3;}
L1b81fc2:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b81fd3;}
L1b81fcf:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1b81fd5;
L1b81fd3:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1b81fd5:;
ecx=0x3910ef0u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8200a)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b82016:;
{u32 a=eax,b=0x63760000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b820bf;}
L1b82021:;
esi=M32(ebp,8);
edi=M32(esi,4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8204a;}
L1b8202b:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8204a;}
L1b82032:;
eax=eax-edx;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8204a;}
L1b82039:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8204a;}
L1b82046:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8204c;
L1b8204a:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8204c:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+14);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xeu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b82081)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b820b6;}
L1b82088:;
edi=(edx+12);
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b82093)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b820b6;}
L1b82097:;
eax=M8(edi,0);
ecx=esi;
edx=M8(edi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=(edx+edx*2);
esp-=4;M32(esp,0)=eax;
eax=(edi+2);
esp-=4;M32(esp,0)=eax;
CP(0x1b820b2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b820bf;}
L1b820b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b820bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b820d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b820d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82102;}
L1b820e3:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82102;}
L1b820ea:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82102;}
L1b820f1:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b82102;}
L1b820fe:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b82104;
L1b82102:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b82104:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b82139)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82250;}
L1b82144:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);
CP(0x1b8214d)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82250;}
L1b82155:;
eax=M8(esi,2);
ecx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(esi+4);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b82170)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82250;}
L1b82178:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8219c;}
L1b82191:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8219c:;
ebx=M32(ebp,12);
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b821ad;}
L1b821a9:;
eax=M32(ebx,0);
goto L1b821af;
L1b821ad:;
eax=0;
L1b821af:;
M32(ebp,8)=eax;
ecx=esi;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b821bf)g_esp=esp;eax=f_1bbed10(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82250;}
L1b821c7:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b82191;}
L1b821db:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b82191;}
L1b821df:;
{u32 a=M32(ebx,0),b=0x73697a65u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82191;}
L1b821e7:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b82191;}
L1b821ee:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b82191;}
L1b821f2:;
edx=edx-esi;
edx=edx+M32(ebp-0x4u,0);
eax=(u16)edx;
M32(ebp,8)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
M32(ebp,12)=eax;
eax=M32(ebp,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82191;}
L1b82219:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b82223)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82191;}
L1b8222b:;
eax=M32(ebp,12);
ecx=esi;
M8(esi,0)=(u8)eax;
eax=M32(ebp,8);
M8(esi,1)=(u8)eax;
eax=M32(ebx,0);
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b82248)g_esp=esp;eax=f_1bbed10(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b82191;}
L1b82250:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b82260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b82260:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M8(edi,2);
eax=M8(edi,3);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8229c;}
L1b82276:;
edx=M8(edi,4);
ecx=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,0);esp+=4;
eax=M8(edi+edx*2,6);
ecx=M8(edi+edx*2,7);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b8229c:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b822b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b822b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=ebx;
M32(ebp-0x4u,0)=ebx;
ecx=M32(esi,4);
edi=edi-ecx;
edi=edi+0x6u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b823d5;}
L1b822d3:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b823cf;}
L1b822e0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1b822e9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+edi);
M32(esi,4)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b823d5;}
L1b82304:;
ecx=M32(ebp,12);
edi=(ebx+4);
eax=ecx;
M8(ebx,1)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=edi;
M8(ebx,0)=(u8)eax;
M16(ebx,2)=0x800u;
edx=M32(esi,4);
ecx=ecx-edx;
ecx=ecx+0x2u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa==fb)){goto L1b823d5;}
L1b82331:;
eax=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b823cf;}
L1b8233e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1b82347)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=M32(ebp,8);
eax=eax+ecx;
M32(esi,4)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b823d5;}
L1b82360:;
M16(edi,0)=0x100u;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b823d5;}
L1b8236b:;
edx=M32(esi,4);
ecx=edi;
eax=M32(esi,8);
ecx=ecx-edx;
ecx=ecx+0x4u;
eax=eax-edx;
M32(ebp,8)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b823cf;}
L1b82381:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1b8238a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
eax=0;
edx=M32(ebp,8);
esp=esp+0xcu;
edx=edx+ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esi,4)=edx;
if(!((i32)fr==0)){eax=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b823d5;}
L1b823a3:;
{u8 a=M8(ebx,3),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82414;}
L1b823a9:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ebx=(ecx*2+4);
ebx=ebx-edx;
ebx=ebx+edi;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b823d5;}
L1b823c6:;
eax=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b823e0;}
L1b823cf:;
M16(esi,20)=0x100u;
L1b823d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1b823e0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1b823e9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
esp=esp+0xcu;
eax=(ecx+ebx);
M32(esi,4)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=M32(ebp-0x4u,0);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b823d5;}
L1b82401:;
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M16(edi+ecx*2,2)=0x0u;
L1b82414:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1b82420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b82420:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b824ac;}
L1b8243b:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b82449;}
L1b82440:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b82449:;
esp-=4;M32(esp,0)=0x2a0e030u;
eax=(ebp+8);
M32(ebp,8)=ebx;
ecx=(esi+2);
esp-=4;M32(esp,0)=eax;
CP(0x1b8245d)g_esp=esp;eax=f_1bbee40(ecx,0);esp+=12;edx=RG(edx);
esi=eax;
eax=0x100u;
edx=M8(esi,0);
ecx=M8(esi,1);
edx=edx*eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=M8(esi,2);
ecx=ecx*eax;
eax=M8(esi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b824a1;}
L1b82484:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(u16)edx;
ecx=ecx-eax;
ecx=ecx+M32(ebp,8);
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b824a1:;
ecx=ecx|0xffffffffu;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1b824ac:;
ecx=M8(esi,2);
edx=(esi+4);
esi=M8(esi,3);
esp-=4;M32(esp,0)=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edi=0;
M32(ebp,8)=edx;
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1b824f0;}
L1b824c5:;
ecx=M32(ebp,8);
eax=(esi+edi);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M8(edx+eax*2,0);
ecx=M8(ecx+eax*2,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b824e4;}
L1b824df:;
esi=(eax-0x1u);
goto L1b824e9;
L1b824e4:;
if((fa==fb)){goto L1b824f3;}
L1b824e6:;
edi=(eax+1);
L1b824e9:;
edx=M32(ebp,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b824c5;}
L1b824f0:;
eax=eax|0xffffffffu;
L1b824f3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1b82500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b82500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b82549;}
L1b82514:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8251f;}
L1b82519:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8251f:;
eax=M32(ebp,8);
ecx=ecx+0x2u;
M32(ebp,8)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=0x2a0e030u;
esp-=4;M32(esp,0)=eax;
CP(0x1b82536)g_esp=esp;eax=f_1bbee40(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
eax=M8(ecx,4);
ecx=M8(ecx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b82549:;
eax=M8(ecx,2);
edx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
eax=M8(ecx,3);
esp-=4;M32(esp,0)=esi;
esi=(ecx+4);
edx=edx-eax;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82585;}
L1b8256f:;
ecx=0x2a103f8u;
esi=M32(esp,0);esp+=4;
eax=M8(ecx,0);
ecx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b82585:;
ecx=(esi+2);
eax=M8(ecx+edx*2,0);
ecx=(ecx+edx*2);
ecx=M8(ecx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b825a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b825a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b825b0)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82698;}
L1b825b8:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b82602;}
L1b825c9:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b825d6;}
L1b825ce:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b825d6:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+2);
CP(0x1b825df)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82698;}
L1b825e7:;
edx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(edx+edx*2);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
goto L1b82688;
L1b82602:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82628;}
L1b82609:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82628;}
L1b82610:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82628;}
L1b82617:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b82628;}
L1b82624:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8262a;
L1b82628:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8262a:;
esp-=4;M32(esp,0)=ebx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b82660)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82698;}
L1b82668:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+4);
CP(0x1b82671)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82698;}
L1b82675:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(esi+6);
ecx=ecx+ecx;
esp-=4;M32(esp,0)=ecx;
L1b82688:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1b82690)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b825ce;}
L1b82698:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b826a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b826a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M8(ecx,2);
x4=(V){0,0,0,0};
eax=M8(ecx,3);
esp-=4;M32(esp,0)=ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=edx+eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b827b2;}
L1b826c2:;
edx=M8(ecx,0);
edi=0;
eax=M8(ecx,1);
x2=v_d(M32(0x398fe6cu,0));
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x3=x2;
edx=edx+eax;
eax=edx;
M32(ebp-0x4u,0)=edx;
eax=eax*esi;
eax=(eax+eax*2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b827dd;}
L1b826ee:;
esi=(ecx+9);
ebx=0x100u;
esi=(esi+eax*2);
M32(ebp,8)=esi;

L1b82700:;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8270d;}
L1b82705:;
eax=M32(ebp,12);
edx=M32(eax+edi*4,0);
goto L1b8270f;
L1b8270d:;
edx=0;
L1b8270f:;
ecx=M8(esi-0x5u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
eax=(u32)(i32)(i16)(u16)ebx;
ecx=ecx*eax;
eax=M8(esi-0x4u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x100u;
ebx=(u32)(i32)(i16)(u16)ecx;
ecx=M8(esi-0x3u,0);
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(esi-0x2u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M32(ebp,8);
esi=(u32)(i32)(i16)(u16)ecx;
ecx=M8(eax-0x1u,0);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M32(ebp,8);
eax=M8(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b827be;}
L1b82763:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b827be;}
L1b82767:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b8276f;}
L1b8276b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1b827be;}
L1b8276f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b827be;}
L1b82773:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b827be;}
L1b82777:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b827b2;}
L1b8277b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b827b2;}
L1b8277f:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1b82791;}
L1b82783:;
edx=edx-ebx;
esi=esi-ebx;
x1=v_d(edx);
x0=v_d(esi);
goto L1b8279f;
L1b82791:;
eax=ecx;
eax=eax-edx;
ecx=ecx-esi;
x1=v_d(eax);
x0=v_d(ecx);
L1b8279f:;
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1b827c1;}
L1b827b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
L1b827be:;
x1=x2;
L1b827c1:;
esi=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x6u;
x3=S_mulss(x3,x1);
ebx=0x100u;
M32(ebp,8)=esi;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82700;}
L1b827dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x3;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_x0=x0;return eax;
}
u32 f_1b827f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b827f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M8(esi,6);
eax=M8(esi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82819;}
L1b8280e:;
edi=M32(esp,0);esp+=4;
x0=(V){0,0,0,0};
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);g_x0=x0;return eax;
L1b82819:;
ecx=M8(esi+edi*4,8);
eax=M8(esi+edi*4,9);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi+edi*4,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi+edi*4,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=0x2a103f8u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b82847;}
L1b82844:;
ebx=(eax+esi);
L1b82847:;
ecx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0xcu,0)=ebx;
eax=M8(esi,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b82874;}
L1b8286b:;
M32(ebp,8)=0x2a103f8u;
goto L1b82879;
L1b82874:;
eax=eax+esi;
M32(ebp,8)=eax;
L1b82879:;
ecx=M8(ebx,0);
x5=(V){0,0,0,0};
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b82990;}
L1b82891:;
edx=M8(ebx,4);
ecx=(ebx+4);
eax=M8(ecx,1);
edi=0;
esi=M8(ebx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M8(ebx,3);
esi=esi+eax;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=esi;
eax=(esi+edx);
eax=eax*M32(ebp,12);
eax=eax+ecx;
ecx=M32(ebp,20);
eax=(eax+edx*2);
eax=eax+0x2u;
M32(ebp,12)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b82946;}
L1b828cf:;
edi=M32(ebp,8);
eax=(ebx+6);
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=esi;

L1b828e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M8(eax,1);
esi=ebx;
eax=M8(eax,0);
ebx=ebx+0x2u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1b828fd)g_esp=esp;eax=f_1b826a0(ecx,0);esp+=16;x0=g_x0;
ecx=M8(esi,0);
eax=0x100u;
edx=M8(esi,1);
x1=x0;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=M32(ebp,20);
eax=(u32)(i32)(i16)(u16)edx;
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
eax=eax+0x2u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
x1=S_mulss(x1,x0);
x5=S_addss(x5,x1);
if((fa!=fb)){goto L1b828e0;}
L1b8293a:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
M32(ebp,12)=ebx;
ebx=M32(ebp-0xcu,0);
L1b82946:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b82990;}
L1b8294a:;
esi=(ebx+6);
ebx=M32(ebp,12);
esi=(esi+edi*2);
ebx=ebx-edi;
L1b82955:;
eax=M8(esi,1);
esp-=4;M32(esp,0)=ecx;
ecx=M8(esi,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1b8296e)g_esp=esp;eax=f_1b826a0(ecx,0);esp+=16;x0=g_x0;
eax=(u32)(i32)(i8)M8(ebx+edi,0);
x1=x0;
ecx=M32(ebp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x2u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x5=S_addss(x5,x1);
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82955;}
L1b82990:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
x0=x5;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);g_x0=x0;return eax;
}
u32 f_1b829a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b829a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(esi,4);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b829d2;}
L1b829b3:;
eax=M32(esi,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b829d2;}
L1b829ba:;
eax=eax-edi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b829d2;}
L1b829c1:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b829d2;}
L1b829ce:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b829d4;
L1b829d2:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b829d4:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0x3910ef0u;
eax=0x37da5a8u;
ebx=(edi+8);
if(((i8)fr==0)){eax=M32(ebp-0x4u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b82a0c)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82aa6;}
L1b82a17:;
ecx=M8(edi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82aa6;}
L1b82a2f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(edi+2);
CP(0x1b82a39)g_esp=esp;eax=f_1bbef00(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82aa6;}
L1b82a3d:;
eax=(edi+6);
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1b82a48)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82aa6;}
L1b82a4c:;
eax=M8(edi,6);
ecx=M8(edi,7);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(edi+8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b82a68)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82aa6;}
L1b82a6c:;
ecx=M8(edi,6);
esi=0x0u;
eax=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=ecx;
if(((i32)fr==0)){goto L1b82a9b;}
L1b82a83:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1b82a8e)g_esp=esp;eax=f_1bd3460(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82aa6;}
L1b82a92:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82a83;}
L1b82a9b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b82aa6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b82ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b82ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82af1;}
L1b82ad2:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82af1;}
L1b82ad9:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82af1;}
L1b82ae0:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b82af1;}
L1b82aed:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b82af3;
L1b82af1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b82af3:;
ebx=0x37da5a8u;
M32(ebp,8)=0x3910ef0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=ebx;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b82b2d)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82c12;}
L1b82b38:;
edx=M32(edi,4);
esi=esi+0x2u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82b61;}
L1b82b42:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82b61;}
L1b82b49:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82b61;}
L1b82b50:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b82b61;}
L1b82b5d:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b82b63;
L1b82b61:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b82b63:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=(esi+4);
if(((i8)fr==0)){ebx=M32(ebp,8);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b82b8f)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82c12;}
L1b82b96:;
eax=M8(esi,0);
ecx=M8(esi,1);
ebx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b82bc6;}
L1b82bb9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1b82bc2)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82c12;}
L1b82bc6:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b82c09;}
L1b82be6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=(eax+ebx);
CP(0x1b82bf1)g_esp=esp;eax=f_1b820d0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b82c09;}
L1b82bf5:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b82bff)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82c12;}
L1b82c03:;
M32(esi,0)=0x0u;
L1b82c09:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b82c12:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b82c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b82c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
ecx=M8(ebx,4);
eax=M8(ebx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=ecx;
if(((i32)fr==0)){goto L1b82d87;}
L1b82c5d:;
edx=(ebx+10);
M32(ebp-0xcu,0)=edx;
L1b82c63:;
ecx=M8(edx-0x2u,0);
eax=M8(edx-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x2a103f8u;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b82c8b;}
L1b82c88:;
edx=(eax+ebx);
L1b82c8b:;
ecx=M8(edx,0);
ebx=0x0u;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=ecx;
if(((i32)fr==0)){goto L1b82d74;}
L1b82ca8:;
esi=(edx+4);

L1b82cb0:;
ecx=M8(esi-0x2u,0);
eax=M8(esi-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b82cd7;}
L1b82cd0:;
eax=0x2a103f8u;
goto L1b82cd9;
L1b82cd7:;
eax=eax+edx;
L1b82cd9:;
ecx=M8(eax,0);
edx=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82d57;}
L1b82cea:;
edx=M8(eax,2);
ecx=M8(eax,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b82d04;}
L1b82cfc:;
ecx=M32(ebp,8);
edi=M32(ecx+edx*4,0);
goto L1b82d06;
L1b82d04:;
edi=0;
L1b82d06:;
edx=M8(eax,4);
ecx=0x100u;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)(i32)(i16)(u16)edx;
edx=edx*ecx;
ecx=M8(eax,5);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=(u32)(i32)(i16)(u16)edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b82d57;}
L1b82d26:;
edx=M8(eax,6);
ecx=0x100u;
eax=M8(eax,7);
edx=(u32)(i32)(i16)(u16)edx;
ecx=(u32)(i32)(i16)(u16)ecx;
edx=edx*ecx;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=(u32)(i32)(i16)(u16)edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b82d57;}
L1b82d46:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b82d74;}
L1b82d4f:;
edx=M32(ebp-0x8u,0);
goto L1b82cb0;
L1b82d57:;
ebx=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx+0x8u;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b82d87;}
L1b82d6c:;
ebx=M32(ebp-0x18u,0);
goto L1b82c63;
L1b82d74:;
eax=M32(ebp,16);
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1b82d87:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0xffffffffu;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1b82da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b82da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b82e91;}
L1b82db6:;
edi=M8(edx,4);
eax=M8(edx,5);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x4u,0)=edi;
eax=(edi-0x1u);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82e91;}
L1b82dd2:;
esi=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82e91;}
L1b82de6:;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82e91;}
L1b82dfb:;
ebx=ebx-esi;
edx=edx+0x6u;
esi=0x4u;
eax=ebx;
esi=esi-edi;
edi=0x2a103f8u;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
eax=(edx+eax*2);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x1u;
if((ca>=cb)){edi=eax;}
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x10u;
ecx=ecx-eax;
eax=0xffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x4u,0);
{u16 a=(u16)edx;u16 r=a-1;edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&(u16)ebx);
M32(ebp-0x8u,0)=eax;
esi=M32(ebp-0x8u,0);
{u16 a=(u16)edx;u16 r=a+1;edx=(edx&0xffff0000u)|(u16)(r);}
eax=M8(edi,1);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=0x10u;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
edx=M8(edi,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=(esi+1);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b82e73;}
L1b82e6c:;
ecx=ecx|0xffffffffu;
ecx=ecx-esi;
edx=edx+ecx;
L1b82e73:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b82e91;}
L1b82e77:;
eax=edx;
{i64 r=(i64)(i32)eax*(i32)M32(ebp,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b82e88)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b82e91:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b82ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b82ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82ed9;}
L1b82eb9:;
if((fa==fb)){goto L1b82ec5;}
L1b82ebb:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b82ec5;}
L1b82ec0:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82ee1;}
L1b82ec5:;
eax=M32(ebp,8);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x1b82ed3)g_esp=esp;eax=f_1b82da0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b82ed9:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b82ee9;}
L1b82ee1:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b82ee9:;
esi=M32(ebp,8);
ecx=M8(edi,2);
eax=M8(edi,3);
edx=M8(edi,0);
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
ecx=ecx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(edi,1);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b82f15)g_esp=esp;eax=f_1b827f0(ecx,0);esp+=20;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
x1=x0;
ecx=esi;
g_x1=x1;CP(0x1b82f22)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b82f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b82f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b82f69;}
L1b82f49:;
if((fa==fb)){goto L1b82f55;}
L1b82f4b:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b82f55;}
L1b82f50:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b82f71;}
L1b82f55:;
eax=M32(ebp,8);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0x1b82f63)g_esp=esp;eax=f_1b82da0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b82f69:;
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b82f79;}
L1b82f71:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b82f79:;
esi=M32(ebp,8);
ecx=M8(edi,2);
eax=M8(edi,3);
edx=M8(edi,0);
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
ecx=ecx+eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M8(edi,1);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b82fa5)g_esp=esp;eax=f_1b827f0(ecx,0);esp+=20;ecx=RG(ecx);x0=g_x0;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
x1=x0;
ecx=esi;
g_x1=x1;CP(0x1b82fb2)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b82fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b82fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=(esi+4);
CP(0x1b82fd4)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b82fe1;}
L1b82fd8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b82fe1:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b830f0;}
L1b82ff7:;
if((fa==fb)){goto L1b83007;}
L1b82ff9:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b83007;}
L1b82ffe:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b830e7;}
L1b83007:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8302d;}
L1b8300e:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8302d;}
L1b83015:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8302d;}
L1b8301c:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8302d;}
L1b83029:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8302f;
L1b8302d:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8302f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b83067)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82fd8;}
L1b83072:;
ebx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=(ebx-0x1u);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b830d1;}
L1b83087:;
edx=M8(esi,0);
eax=0x100u;
ecx=M8(esi,2);
edx=edx*eax;
eax=M8(esi,1);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,3);
M32(ebp,8)=edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b830d1;}
L1b830b4:;
eax=M32(ebp,8);
edx=(u16)ecx;
ecx=0x4u;
eax=(u16)eax;
ecx=ecx-ebx;
edx=edx-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx*2+8);
goto L1b830d6;
L1b830d1:;
edx=0x6u;
L1b830d6:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b830df)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b82fd8;}
L1b830e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b830f0:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b830e7;}
L1b830f8:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8311e;}
L1b830ff:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8311e;}
L1b83106:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8311e;}
L1b8310d:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8311e;}
L1b8311a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b83120;
L1b8311e:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b83120:;
ecx=0x3910ef0u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b83155)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b83170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x1b83180)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8318a;}
L1b83184:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8318a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ebx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b83232;}
L1b831a0:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b83232;}
L1b831a9:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1b831b7;}
L1b831ae:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b831b7:;
edx=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b831dd;}
L1b831be:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b831dd;}
L1b831c5:;
eax=eax-esi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b831dd;}
L1b831cc:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b831dd;}
L1b831d9:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b831df;
L1b831dd:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b831df:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+6);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b83214)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83229;}
L1b8321b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esi+4);
CP(0x1b83225)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b831ae;}
L1b83229:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b83232:;
ebx=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b83258;}
L1b83239:;
eax=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b83258;}
L1b83240:;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b83258;}
L1b83247:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b83258;}
L1b83254:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1b8325a;
L1b83258:;
edx=(edx&0xffffff00u)|(u8)(0);
L1b8325a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
ecx=0x3910ef0u;
eax=0x37da5a8u;
if(((i8)fr==0)){eax=ecx;}
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=(esi+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8328f)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b832a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b832a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x10003u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b832ee;}
L1b832c9:;
ecx=M8(esi,14);
eax=M8(esi,15);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,16);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,17);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b832ee;}
L1b832ea:;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b832ee:;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b83300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b83300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0x100u;
ecx=M8(esi,4);
eax=M8(esi,5);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83328;}
L1b83321:;
ecx=0x2a103f8u;
goto L1b8332d;
L1b83328:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b8332d:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b83335)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8339e;}
L1b8333a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b83393;}
L1b8333f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8334c;}
L1b83344:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8334c:;
ecx=M8(esi,10);
eax=M8(esi,11);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8337a;}
L1b83361:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=0x2a103f8u;
CP(0x1b8336e)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax|0x8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8337a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(u16)ecx;
ecx=ecx+esi;
CP(0x1b83387)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax|0x8u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b83393:;
esi=M32(esp,0);esp+=4;
eax=0x4u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8339e:;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b833b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b833b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,8)=0x0u;
MV(esp,12)=x0;
eax=M32(esi,32);
M8(esp,28)=0x0u;
M32(esp,32)=0x0u;
M32(esp,36)=0x0u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b833f4;}
L1b833ed:;
ecx=esi;
CP(0x1b833f4)g_esp=esp;eax=f_1b8b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1b833f4:;
M32(esp,40)=eax;
eax=M32(esi,12);
M8(esp,44)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8340b;}
L1b83404:;
ecx=0x2a103f8u;
goto L1b83423;
L1b8340b:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x47444546u;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1b83416)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0xcu;
ecx=0x2a103f8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
L1b83423:;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+12);
CP(0x1b8342d)g_esp=esp;eax=f_1bc6990(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(edi,0)=eax;
CP(0x1b83436)g_esp=esp;eax=f_1b97690(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83447;}
L1b8343a:;
ecx=M32(edi,0);
CP(0x1b83441)g_esp=esp;eax=f_1b897a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x2a103f8u;
L1b83447:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b83450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edi=ecx;
CP(0x1b83462)g_esp=esp;eax=f_1bb03e0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b8346a:;
ecx=M8(edi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b837c6;}
L1b83486:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(edi+4);
CP(0x1b83490)g_esp=esp;eax=f_1bbfb50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b83498:;
edx=M32(esi,4);
ebx=(edi+6);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b834c1;}
L1b834a2:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b834c1;}
L1b834a9:;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b834c1;}
L1b834b0:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b834c1;}
L1b834bd:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b834c3;
L1b834c1:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b834c3:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp,8)=0x3910ef0u;
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b834fb)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b83506:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83533;}
L1b8351f:;
eax=(u16)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b8352b)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b83533:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8358f;}
L1b8354c:;
eax=(u16)ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1b8355d)g_esp=esp;eax=f_1bbf3b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83578;}
L1b83561:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=ecx;
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=esi;
CP(0x1b83574)g_esp=esp;eax=f_1bbf4a0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8358f;}
L1b83578:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b83582)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b8358a:;
M16(ebx,0)=0x0u;
L1b8358f:;
edx=M32(esi,4);
ebx=(edi+8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b835b8;}
L1b83599:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b835b8;}
L1b835a0:;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b835b8;}
L1b835a7:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b835b8;}
L1b835b4:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b835ba;
L1b835b8:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b835ba:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b835eb)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b835f6:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83623;}
L1b8360f:;
eax=(u16)ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b8361b)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b83623:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8367f;}
L1b8363c:;
eax=(u16)ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M32(ebp-0x4u,0)=eax;
CP(0x1b8364d)g_esp=esp;eax=f_1bbf3b0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83668;}
L1b83651:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=ecx;
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=esi;
CP(0x1b83664)g_esp=esp;eax=f_1bbf870(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8367f;}
L1b83668:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b83672)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b8367a:;
M16(ebx,0)=0x0u;
L1b8367f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(edi+10);
CP(0x1b83689)g_esp=esp;eax=f_1bbfb50(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b83691:;
ecx=edi;
CP(0x1b83698)g_esp=esp;eax=f_1bb0460(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x10002u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8379f;}
L1b836a3:;
edx=M32(esi,4);
ebx=(edi+12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b836cc;}
L1b836ad:;
eax=M32(esi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b836cc;}
L1b836b4:;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b836cc;}
L1b836bb:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b836cc;}
L1b836c8:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b836ce;
L1b836cc:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b836ce:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
if(((i8)fr==0)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+2);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b836ff)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b8370a:;
ecx=M8(ebx,0);
eax=0x100u;
edx=M8(ebx,1);
ecx=ecx*eax;
eax=0;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83737;}
L1b83723:;
eax=(u16)edx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b8372f)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b83737:;
ecx=M8(ebx,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8379f;}
L1b83750:;
eax=(u16)ecx;
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M32(ebp,8)=eax;
CP(0x1b83760)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8378c;}
L1b83764:;
edx=M32(ebp,8);
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8379f;}
L1b83778:;
eax=(ebp+8);
M32(ebp,8)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(edx+2);
CP(0x1b83788)g_esp=esp;eax=f_1bbf9d0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8379f;}
L1b8378c:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1b83796)g_esp=esp;eax=f_1b808f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b8379a:;
M16(ebx,0)=0x0u;
L1b8379f:;
ecx=edi;
CP(0x1b837a6)g_esp=esp;eax=f_1bb0460(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x10003u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b837bb;}
L1b837ad:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=(edi+14);
CP(0x1b837b7)g_esp=esp;eax=f_1bbfc40(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b837c6;}
L1b837bb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b837c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b837e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b837e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1b837f5)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b83804;}
L1b837f9:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b83804:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83851;}
L1b83810:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b83851;}
L1b8381a:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83830;}
L1b83820:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83830;}
L1b83828:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b83851;}
L1b83830:;
{u8 a=M8(esi,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83846;}
L1b83836:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83846;}
L1b8383e:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b83851;}
L1b83846:;
edi=M32(esp,0);esp+=4;
eax=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b83851:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b83860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83860:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,36);
ecx=M32(esi,0);
eax=eax+ecx;
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8392d;}
L1b83875:;
edx=(ecx+1);
ecx=M32(esi,4);
M32(esi,0)=edx;
edx=(edx+edx*4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,100);
eax=M32(eax,88);
edi=(eax+edx*4);
esp-=4;M32(esp,0)=edi;
CP(0x1b83892)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8391d;}
L1b8389a:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b838e3;}
L1b838a6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b838e3;}
L1b838b0:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b838c6;}
L1b838b6:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b838c6;}
L1b838be:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b838e3;}
L1b838c6:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b838dc;}
L1b838cc:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b838dc;}
L1b838d4:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b838e3;}
L1b838dc:;
ebx=0x2u;
goto L1b838e5;
L1b838e3:;
ebx=0;
L1b838e5:;
eax=M32(edi,4);
{u32 a=M32(esi,16),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83919;}
L1b838ed:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b838f9;}
L1b838f4:;
{u8 a=(u8)eax,b=M8(edi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83919;}
L1b838f9:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83933;}
L1b83900:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b8390a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83937;}
L1b83919:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8392d;}
L1b8391d:;
eax=M32(esi,36);
ecx=M32(esi,0);
eax=eax+ecx;
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b83875;}
L1b8392d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b83933:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8391d;}
L1b83937:;
{u32 t=(esi+36);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83947;}
L1b83941:;
eax=eax+0x2u;
M32(esi,32)=eax;
L1b83947:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b83950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83950:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,36);
ecx=M32(esi,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b83a19;}
L1b83963:;
edx=(ecx-0x1u);
ecx=M32(esi,4);
M32(esi,0)=edx;
edx=(edx+edx*4);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,100);
eax=M32(eax,92);
edi=(eax+edx*4);
esp-=4;M32(esp,0)=edi;
CP(0x1b83980)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83a0b;}
L1b83988:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b839d1;}
L1b83994:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b839d1;}
L1b8399e:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b839b4;}
L1b839a4:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b839b4;}
L1b839ac:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b839d1;}
L1b839b4:;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b839ca;}
L1b839ba:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b839ca;}
L1b839c2:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b839d1;}
L1b839ca:;
ebx=0x2u;
goto L1b839d3;
L1b839d1:;
ebx=0;
L1b839d3:;
eax=M32(edi,4);
{u32 a=M32(esi,16),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83a07;}
L1b839db:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,20));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b839e7;}
L1b839e2:;
{u8 a=(u8)eax,b=M8(edi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83a07;}
L1b839e7:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83a1f;}
L1b839ee:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b839f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83a23;}
L1b83a07:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83a19;}
L1b83a0b:;
eax=M32(esi,36);
ecx=M32(esi,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b83963;}
L1b83a19:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b83a1f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b83a0b;}
L1b83a23:;
{u32 t=(esi+36);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b83a33;}
L1b83a2d:;
eax=eax+0x2u;
M32(esi,32)=eax;
L1b83a33:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b83a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(ebx,12)=0x0u;
M16(ebx,16)=0x0u;
M32(ebx,20)=0xffffffffu;
M8(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
M32(ebx,80)=0x0u;
M32(ebx,84)=0x0u;
M32(ebx,88)=0x0u;
M32(ebx,56)=0x0u;
M16(ebx,60)=0x0u;
M32(ebx,64)=0xffffffffu;
M8(ebx,68)=0x0u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
M32(ebx,92)=eax;
ecx=M32(eax,16);
M32(ebx,96)=ecx;
ecx=ecx+0x88u;
M32(ebx,100)=esi;
M32(ebx,104)=0x0u;
CP(0x1b83b4a)g_esp=esp;eax=f_1bb0e90(ecx,edx);esp+=4;edx=RG(edx);
edi=0x2a103f8u;
ecx=edi;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,16),b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=M32(ecx,12);}
ecx=edi;
M32(ebx,108)=edi;
CP(0x1b83b6a)g_esp=esp;eax=f_1b832a0(ecx,0);esp+=4;
M32(ebx,112)=eax;
eax=M32(esi,48);
M32(ebx,116)=eax;
eax=M32(ebp,8);
M32(ebx,124)=eax;
eax=0x100u;
M32(ebx,120)=0x1u;
M32(ebx,128)=0xffffffffu;
M32(ebx,132)=0x0u;
M32(ebx,136)=0x6u;
ecx=M8(edi,4);
ecx=ecx*eax;
eax=M8(edi,5);
M16(ebx,141)=0x101u;
M8(ebx,143)=0x0u;
M32(ebx,144)=0x1u;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
ecx=ebx;
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
M8(ebx,140)=(u8)eax;
CP(0x1b83bdb)g_esp=esp;eax=f_1b83bf0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b83bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b83bf0:;
M32(ecx,8)=ecx;
edx=ecx;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
eax=M32(edx,132);
M32(ecx,12)=eax;
{u32 a=M32(edx,124),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(ecx,16)=(u8)eax;
eax=M32(ecx,8);
{u8 a=M8(eax,142),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(ecx,17)=(u8)eax;
eax=M32(ecx,8);
eax=M32(eax,120);
M32(ecx,20)=eax;
M32(ecx,52)=ecx;
M32(ecx,80)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x0u;
eax=M32(edx,132);
M32(ecx,56)=eax;
{u32 a=M32(edx,124),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83c77;}
L1b83c5d:;
{u8 a=M8(edx,141),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83c77;}
L1b83c66:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ecx,60)=(u8)eax;
M8(ecx,61)=0x1u;
M32(ecx,64)=0xffffffffu;
esp+=4;SG(edx);return eax;
L1b83c77:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,60)=(u8)eax;
M8(ecx,61)=(u8)eax;
M32(ecx,64)=0xffffffffu;
esp+=4;SG(edx);return eax;
}
u32 f_1b83c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(eax,0);
M32(ebp,8)=ecx;
ecx=M16(eax,12);
eax=ecx;
eax=eax&edx;
{u8 a=(u8)eax,b=0xeu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83cb4;}
L1b83cad:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b83cb4:;
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83dd3;}
L1b83cbd:;
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83db2;}
L1b83cc7:;
edi=M32(edi,108);
ecx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x10002u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b83daa;}
L1b83cf4:;
ecx=M8(edi,12);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,13);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83d15;}
L1b83d0e:;
esi=0x2a103f8u;
goto L1b83d1a;
L1b83d15:;
esi=(u16)ecx;
esi=esi+edi;
L1b83d1a:;
ecx=M8(esi,0);
eax=M8(esi,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83daa;}
L1b83d2b:;
eax=M8(esi,2);
ecx=M8(esi,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b83d56;}
L1b83d40:;
eax=0x2a103f8u;
edi=0x2a103f9u;
ebx=0x2a103fau;
edx=0x2a103fbu;
goto L1b83d77;
L1b83d56:;
eax=(edx+1);
edi=(edx*4+5);
ebx=(edx*4+6);
edi=edi+esi;
edx=(edx*4+7);
ebx=ebx+esi;
eax=(esi+eax*4);
edx=edx+esi;
L1b83d77:;
ecx=M8(eax,0);
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
ebx=M32(esp,0);esp+=4;
if(((i32)fr==0)){goto L1b83d9d;}
L1b83d9a:;
ecx=(eax+esi);
L1b83d9d:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b83da5)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83dcb;}
L1b83daa:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b83db2:;
{u32 b=0xff00u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1b83dcb;}
L1b83dba:;
ecx=ecx&0xff00u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b83dcb:;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1b83dd3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1b83de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b83de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
esi=M16(eax+edx*4,12);
esi=esi|0x10u;
{u8 a=M8(edi,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b83e14;}
L1b83e04:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,108);
CP(0x1b83e0f)g_esp=esp;eax=f_1b83300(ecx,0);esp+=8;
esi=esi&0xfffffff1u;
esi=esi|eax;
L1b83e14:;
edx=M32(edi,100);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
M16(eax+ecx*4,12)=(u16)esi;
ecx=M32(edi,100);
CP(0x1b83e30)g_esp=esp;eax=f_1b80280(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b83e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b83e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1b83e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b83e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(eax,1))<<8);
CP(0x1b83e77)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
edx=(u8)ebx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(u8)(ebx>>8);
edx=edx+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b83e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b83e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83ec4;}
L1b83eaf:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=0x2a103f8u;
CP(0x1b83ebc)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1b83ec4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(u16)ecx;
ecx=ecx+M32(ebp,16);
CP(0x1b83ed2)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b83ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83f28;}
L1b83ef3:;
esi=0x1u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b83f1f;}
L1b83efc:;
edi=M32(ebp,8);

L1b83f00:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);CP(0x1b83f0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83f28;}
L1b83f14:;
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x2u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b83f00;}
L1b83f1f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b83f28:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b83f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b83f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b840d2;}
L1b83f59:;
ebx=M32(esi,100);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(esi,8);
M32(ebp-0x4u,0)=ebx;
edx=M32(ebx,72);
M32(esi,4)=edx;
M32(esi,40)=eax;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(esi,44)=eax;
edi=M32(ecx,100);
eax=M32(edi,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b83f8b;}
L1b83f7f:;
ecx=(eax+eax*4);
eax=M32(edi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b83f8d;
L1b83f8b:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b83f8d:;
M8(esi,24)=(u8)eax;
eax=M32(ebp,12);
M32(esi,28)=eax;
eax=M32(ebp,16);
M32(esi,32)=eax;
eax=M32(ebp,8);
M32(esi,36)=eax;
edx=M32(ebx,72);
eax=M32(ebx,88);
ecx=(edx+edx*4);
{u8 a=M8(eax+ecx*4,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+ecx*4);
if(((i8)fr==0)){goto L1b83fc4;}
L1b83fb5:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,14));
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b83fc4;}
L1b83fbc:;
edi=(u8)eax;
edi=edi&0xfu;
goto L1b83fc9;
L1b83fc4:;
edi=0x1u;
L1b83fc9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,14));
ecx=(u8)eax;
ebx=ecx;
M32(ebp-0x8u,0)=edi;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx&0xfu;
M32(ebp-0x10u,0)=ebx;
ebx=0;
{u8 b=0x10u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
M32(ebp-0xcu,0)=0x1u;
if(((i8)fr==0)){ebx=ecx;}
eax=0;
{u32 a=M32(ebp-0x18u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x1cu,0)=ebx;
M32(eax,0)=edx;
if((fa<=fb)){goto L1b84213;}
L1b84002:;
eax=M32(esi,40);
ecx=M32(esi,4);
eax=eax+ecx;
{u32 a=eax,b=M32(esi,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b840d2;}
L1b84013:;
ebx=(esi+12);
L1b84016:;
edx=(ecx+1);
ecx=M32(esi,8);
M32(esi,4)=edx;
edx=(edx+edx*4);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,100);
eax=M32(eax,88);
edi=(eax+edx*4);
esp-=4;M32(esp,0)=edi;
CP(0x1b84033)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b840c1;}
L1b8403b:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84084;}
L1b84047:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b84084;}
L1b84051:;
{u8 a=M8(ebx,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84067;}
L1b84057:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84067;}
L1b8405f:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b84084;}
L1b84067:;
{u8 a=M8(ebx,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8407d;}
L1b8406d:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8407d;}
L1b84075:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b84084;}
L1b8407d:;
ebx=0x2u;
goto L1b84086;
L1b84084:;
ebx=0;
L1b84086:;
eax=M32(edi,4);
{u32 a=M32(esi,20),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b840ba;}
L1b8408e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,24));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8409a;}
L1b84095:;
{u8 a=(u8)eax,b=M8(edi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b840ba;}
L1b8409a:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b840db;}
L1b840a1:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b840ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b840df;}
L1b840ba:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b840d2;}
L1b840be:;
ebx=(esi+12);
L1b840c1:;
eax=M32(esi,40);
ecx=M32(esi,4);
eax=eax+ecx;
{u32 a=eax,b=M32(esi,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84016;}
L1b840d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b840db:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b840be;}
L1b840df:;
{u32 t=(esi+40);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b840ef;}
L1b840e9:;
eax=eax+0x2u;
M32(esi,36)=eax;
L1b840ef:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,24);
eax=M32(esi,4);
edi=M32(ebp-0x4u,0);
ebx=M32(ebp-0x10u,0);
M32(edx+ecx*4,0)=eax;
eax=M32(esi,4);
ecx=(eax+eax*4);
eax=M32(edi,88);
edi=0;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,14));
ecx=(u8)eax;
edx=ecx;
ecx=ecx&0xfu;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 b=0x10u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){edi=ecx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b841c3;}
L1b84128:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b841c3;}
L1b84133:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8413f;}
L1b84137:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b841d3;}
L1b8413f:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b841b8;}
L1b84146:;
eax=M32(ebp-0x4u,0);
edx=M32(eax,80);
ecx=M32(eax,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b840d2;}
L1b84157:;
eax=(edx+edx*4);
edi=(ecx-0x6u);
edi=(edi+eax*4);
L1b84160:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
ecx=(u8)ebx;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b840d2;}
L1b84173:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8418e;}
L1b84179:;
{u32 b=0xfu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1b8418e;}
L1b8417e:;
edi=edi-0x14u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b84160;}
L1b84185:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8418e:;
edi=M32(ebp-0x4u,0);
eax=(edx+edx*4);
ecx=(esi+12);
edx=M32(edi,92);
eax=(edx+eax*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x1b841a6)g_esp=esp;eax=f_1b837e0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b840d2;}
L1b841af:;
M32(ebp-0x14u,0)=0x2u;
goto L1b841d3;
L1b841b8:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b840d2;}
L1b841c1:;
goto L1b841d3;
L1b841c3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b841d3;}
L1b841c7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b841d3;}
L1b841cb:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b840d2;}
L1b841d3:;
eax=M32(esi,4);
ecx=(eax+eax*4);
eax=M32(ebp-0x4u,0);
eax=M32(eax,88);
{u8 a=M8(eax+ecx*4,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b841f6;}
L1b841e6:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,14));
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b841f6;}
L1b841ee:;
eax=(u8)eax;
eax=eax&0xfu;
goto L1b841fb;
L1b841f6:;
eax=0x1u;
L1b841fb:;
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+eax;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=edi;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84002;}
L1b84213:;
eax=M32(ebp-0x4u,0);
ecx=M32(esi,4);
ecx=ecx-M32(eax,72);
eax=M32(ebp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=ecx;
eax=M32(ebp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8422b;}
L1b84229:;
M32(eax,0)=edi;
L1b8422b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b84240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b84240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0xcu,0)=eax;
esi=M32(eax,100);
eax=M32(ebp,12);
M32(ebp-0x20u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,72);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8426c;}
L1b84261:;
eax=eax+edx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1b8426c)g_esp=esp;eax=f_1b89d70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b8426c:;
edi=M32(ebp,8);
edx=M32(esi,88);
eax=M32(edi,0);
eax=(eax+eax*4);
ecx=M16(edx+eax*4,12);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=ecx&0xffffff01u;
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x4u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
ecx=0x1u;
M8(ebp,15)=(u8)eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b842b9;}
L1b8429a:;

L1b842a0:;
eax=M32(edi+ecx*4,0);
eax=(eax+eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax*4,12));
{u32 n=3;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b842ee;}
L1b842b1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b842a0;}
L1b842b6:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,15));
L1b842b9:;
edx=M32(ebp-0x4u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b842f4;}
L1b842c0:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b842f4;}
L1b842c4:;
ecx=M32(esi,100);
M8(ebp,15)=0x1u;
M32(ebp-0x18u,0)=0x4u;
eax=(ecx+1);
M32(esi,100)=eax;
{u8 b=0x7u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L1b842e6;}
L1b842dd:;
ecx=esi;
CP(0x1b842e4)g_esp=esp;eax=f_1b81b40(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
L1b842e6:;
eax=(u8)ecx;
M32(ebp-0x14u,0)=eax;
goto L1b84309;
L1b842ee:;
M8(ebp-0x4u,0)=0x0u;
goto L1b842c4;
L1b842f4:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=edx;
M8(ebp,15)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L1b84309:;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+ecx*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,14));
ebx=(u8)eax;
edi=ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u8 a=M8(edx,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=edi;
if(((i8)fr==0)){goto L1b84332;}
L1b84329:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84332;}
L1b8432d:;
ebx=ebx&0xfu;
goto L1b84337;
L1b84332:;
ebx=0x1u;
L1b84337:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1b84379;}
L1b84340:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x10u);
M8(edx,14)=(u8)ecx;
eax=M32(esi,72);
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+ecx*4);
ecx=M16(edx,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84379;}
L1b8436c:;
ecx=ecx&0xe0u;
ecx=ecx|0x7u;
M16(edx,16)=(u16)ecx;
L1b84379:;
ecx=M32(ebp-0xcu,0);
edx=M32(ecx,100);
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
eax=M16(eax+ecx*4,12);
ecx=M32(ebp-0xcu,0);
eax=eax|0x10u;
eax=eax&0xffffffbfu;
eax=eax|0x20u;
M32(ebp-0x8u,0)=eax;
{u8 a=M8(ecx,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b843c0;}
L1b843a5:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,108);
CP(0x1b843b0)g_esp=esp;eax=f_1b83300(ecx,0);esp+=8;
ecx=M32(ebp-0x8u,0);
ecx=ecx&0xfffffff1u;
ecx=ecx|eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0xcu,0);
goto L1b843cf;
L1b843c0:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b843cf;}
L1b843c7:;
eax=eax&0xfffffff1u;
eax=eax|edx;
M32(ebp-0x8u,0)=eax;
L1b843cf:;
edx=M32(ecx,100);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
edx=M32(ebp-0x8u,0);
M16(eax+ecx*4,12)=(u16)edx;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,100);
CP(0x1b843f1)g_esp=esp;eax=f_1b80280(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8453e;}
L1b843fd:;
edi=M32(ebp,8);
edi=edi+0x4u;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=edi;
M32(ebp-0x18u,0)=eax;
goto L1b84413;
L1b84410:;
edi=M32(ebp-0xcu,0);
L1b84413:;
edx=M32(esi,72);
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b844f8;}
L1b8441e:;
eax=edx;
L1b84420:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if((fa==fb)){goto L1b844f8;}
L1b8442c:;
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84465;}
L1b84432:;
ecx=(eax+eax*4);
eax=M32(esi,88);
edx=(eax+ecx*4);
eax=(eax&0xffffff00u)|(u8)(M8(edx,14));
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8444e;}
L1b84442:;
eax=(u8)eax;
{u32 b=0xfu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1b8444e;}
L1b8444a:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b84450;}
L1b8444e:;
eax=ebx;
L1b84450:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)ebx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)eax);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(edx,14)=(u8)ecx;
L1b84465:;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b844e8;}
L1b8446b:;
eax=M32(esi,92);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8447b;}
L1b84473:;
eax=M32(esi,80);
{u32 a=eax,b=M32(esi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b844e4;}
L1b8447b:;
eax=M32(esi,80);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1b84487)g_esp=esp;eax=f_1b80550(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b844eb;}
L1b8448b:;
edi=M32(esi,88);
{u32 a=M32(esi,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b844b8;}
L1b84493:;
edx=M32(esi,80);
eax=M32(esi,72);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b844b8;}
L1b844a1:;
ecx=M32(esi,96);
eax=(edx+edx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esi,92)=ecx;
CP(0x1b844b5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b844b8:;
eax=M32(esi,72);
edi=M32(ebp-0xcu,0);
ecx=(eax+eax*4);
eax=M32(esi,88);
x0=MV(eax+ecx*4,0);
edx=(eax+ecx*4);
eax=M32(esi,80);
ecx=(eax+eax*4);
eax=M32(esi,92);
MV(eax+ecx*4,0)=x0;
ecx=(eax+ecx*4);
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(esi,80);
L1b844e4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,80)=eax;
L1b844e8:;
{u32 t=(esi+72);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1b844eb:;
edx=M32(esi,72);
eax=edx;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84420;}
L1b844f8:;
eax=M32(esi,88);
ecx=(edx+edx*4);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+ecx*4,14));
M8(ebp,11)=(u8)ebx;
ebx=(u8)ebx;
edi=ebx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u8 a=M8(eax+ecx*4,12),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=edi;
if(((i8)fr==0)){goto L1b84522;}
L1b84517:;
{u8 a=M8(ebp,11),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84522;}
L1b8451d:;
ebx=ebx&0xfu;
goto L1b84527;
L1b84522:;
ebx=0x1u;
L1b84527:;
{u32 t=(ebp-0x10u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edx+1);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esi,72)=eax;
if((fa!=fb)){goto L1b84410;}
L1b8453e:;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b845b4;}
L1b84544:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b845b4;}
L1b84548:;
edi=M32(esi,72);
{u32 a=edi,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b845b4;}
L1b84550:;
ecx=(edi+edi*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,8)=ecx;

L1b84560:;
eax=M32(esi,88);
eax=eax+0xeu;
eax=eax+ecx;
M32(ebp,12)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
edx=(u8)ecx;
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b845b4;}
L1b8457a:;
edx=edx&0xfu;
eax=0;
{u8 b=0x10u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b845b4;}
L1b84589:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
if((fa<=fb)){ecx=eax;}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x14u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)ebx);
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+M8(ebp-0x10u,0));
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
eax=M32(ebp,12);
M8(eax,0)=(u8)ecx;
ecx=M32(ebp,8);
ecx=ecx+0x14u;
M32(ebp,8)=ecx;
{u32 a=edi,b=M32(esi,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84560;}
L1b845b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b845c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b845c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
eax=M32(esi,100);
{u8 a=M8(eax,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b845dc;}
L1b845d7:;
edx=M32(eax,80);
goto L1b845df;
L1b845dc:;
edx=M32(eax,72);
L1b845df:;
ecx=M32(esi,52);
M32(esi,48)=edx;
M32(esi,84)=ebx;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(esi,88)=eax;
edi=M32(ecx,100);
eax=M32(edi,72);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84607;}
L1b845fb:;
ecx=(eax+eax*4);
eax=M32(edi,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b84609;
L1b84607:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b84609:;
M8(esi,68)=(u8)eax;
eax=M32(ebp,12);
M32(esi,72)=eax;
eax=M32(ebp,16);
M32(esi,76)=eax;
eax=M32(ebp,8);
M32(esi,80)=eax;
M32(ebp,12)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84729;}
L1b8462d:;
edx=ebx;

L1b84630:;
ecx=M32(esi,48);
eax=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b846f8;}
L1b8463e:;

L1b84640:;
edx=(ecx-0x1u);
ecx=M32(esi,52);
M32(esi,48)=edx;
edx=(edx+edx*4);
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,100);
eax=M32(eax,92);
edi=(eax+edx*4);
esp-=4;M32(esp,0)=edi;
CP(0x1b8465e)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b846e9;}
L1b84666:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b846af;}
L1b84672:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b846af;}
L1b8467c:;
{u8 a=M8(esi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84692;}
L1b84682:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84692;}
L1b8468a:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b846af;}
L1b84692:;
{u8 a=M8(esi,61),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b846a8;}
L1b84698:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b846a8;}
L1b846a0:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b846af;}
L1b846a8:;
ebx=0x2u;
goto L1b846b1;
L1b846af:;
ebx=0;
L1b846b1:;
eax=M32(edi,4);
{u32 a=M32(esi,64),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b846e5;}
L1b846b9:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,68));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b846c5;}
L1b846c0:;
{u8 a=(u8)eax,b=M8(edi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b846e5;}
L1b846c5:;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84701;}
L1b846cc:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b846d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84705;}
L1b846e5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b846f8;}
L1b846e9:;
eax=M32(esi,84);
ecx=M32(esi,48);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b84640;}
L1b846f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b84701:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b846e9;}
L1b84705:;
edx=M32(esi,84);
eax=M32(esi,80);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esi,84)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84719;}
L1b84713:;
eax=eax+0x2u;
M32(esi,80)=eax;
L1b84719:;
ebx=M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=ebx;
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84630;}
L1b84729:;
eax=M32(ebp,20);
ecx=M32(esi,48);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b84740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b84740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x4u,0)=ebx;
eax=M32(esi,100);
ecx=M32(esi,52);
edi=edi+M32(eax,72);
M32(esi,48)=edi;
M32(esi,84)=ebx;
eax=M32(ecx,100);
eax=M32(eax,76);
M32(esi,88)=eax;
edx=M32(ecx,100);
eax=M32(edx,72);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84780;}
L1b84774:;
ecx=(eax+eax*4);
eax=M32(edx,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,15));
goto L1b84782;
L1b84780:;
eax=(eax&0xffffff00u)|(u8)(0);
L1b84782:;
M8(esi,68)=(u8)eax;
eax=M32(ebp,12);
M32(esi,72)=eax;
eax=M32(ebp,16);
M32(esi,76)=eax;
eax=M32(ebp,8);
M32(esi,80)=eax;
M32(ebp,20)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b848ab;}
L1b847a6:;
edx=ebx;

L1b847b0:;
ecx=M32(esi,48);
eax=(ecx+edx);
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8487a;}
L1b847bf:;

L1b847c0:;
edx=(ecx+1);
ecx=M32(esi,52);
M32(esi,48)=edx;
edx=(edx+edx*4);
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,100);
eax=M32(eax,88);
edi=(eax+edx*4);
esp-=4;M32(esp,0)=edi;
CP(0x1b847de)g_esp=esp;eax=f_1b83c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84869;}
L1b847e6:;
ecx=M16(edi,16);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8482f;}
L1b847f2:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,12));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8482f;}
L1b847fc:;
{u8 a=M8(esi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84812;}
L1b84802:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84812;}
L1b8480a:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8482f;}
L1b84812:;
{u8 a=M8(esi,61),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84828;}
L1b84818:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1fu);
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84828;}
L1b84820:;
{u32 a=ecx,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8482f;}
L1b84828:;
ebx=0x2u;
goto L1b84831;
L1b8482f:;
ebx=0;
L1b84831:;
eax=M32(edi,4);
{u32 a=M32(esi,64),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84865;}
L1b84839:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,68));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84845;}
L1b84840:;
{u8 a=(u8)eax,b=M8(edi,15);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84865;}
L1b84845:;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84883;}
L1b8484c:;
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1b84856)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=0;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84887;}
L1b84865:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8487a;}
L1b84869:;
eax=M32(esi,84);
ecx=M32(esi,48);
eax=eax+ecx;
{u32 a=eax,b=M32(esi,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b847c0;}
L1b8487a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b84883:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b84869;}
L1b84887:;
edx=M32(esi,84);
eax=M32(esi,80);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esi,84)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8489b;}
L1b84895:;
eax=eax+0x2u;
M32(esi,80)=eax;
L1b8489b:;
ebx=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,20)=ebx;
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b847b0;}
L1b848ab:;
eax=M32(ebp,24);
ecx=M32(esi,48);
edi=M32(esp,0);esp+=4;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b848c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b848c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,100);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x18u,0)=ecx;
{u8 a=M8(esi,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
if((fa==fb)){goto L1b848f2;}
L1b848ed:;
ecx=M32(esi,80);
goto L1b848f5;
L1b848f2:;
ecx=M32(esi,72);
L1b848f5:;
eax=M32(ebx,20);
edi=M32(ebx,8);
eax=eax+ecx;
ecx=ecx-M32(esi,72);
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x2=S_pshufd(x2,x0,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84978;}
L1b84915:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84970;}
L1b8491a:;
ecx=edx;
ecx=ecx&0xfffffff0u;
M32(ebp-0x24u,0)=ecx;
ecx=(edi+32);
L1b84925:;
x0=MV(ecx-0x20u,0);
ecx=(ecx+64);
eax=eax+0x10u;
x1=x2;
x0=S_paddd(x0,x2);
MV(ecx-0x60u,0)=x0;
x0=MV(ecx-0x50u,0);
x1=S_paddd(x1,x0);
MV(ecx-0x50u,0)=x1;
x0=MV(ecx-0x40u,0);
x0=S_paddd(x0,x2);
MV(ecx-0x40u,0)=x0;
x0=MV(ecx-0x30u,0);
x0=S_paddd(x0,x2);
MV(ecx-0x30u,0)=x0;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84925;}
L1b84963:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b84978;}
L1b84967:;
ecx=M32(ebp-0x20u,0);

L1b84970:;
{u32 t=(edi+eax*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84970;}
L1b84978:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x24u,0)=0x0u;
if((fa<=fb)){goto L1b84bde;}
L1b84989:;
ecx=M32(ebx,16);
ecx=ecx+0x3u;
M32(ebp-0x8u,0)=ecx;
L1b84992:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84ac6;}
L1b8499c:;
esi=M8(ecx-0x3u,0);
eax=M8(ecx-0x2u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b84bc0;}
L1b849b1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b849d3;}
L1b849b5:;
eax=M32(ebp-0x8u,0);
ecx=M8(eax-0x1u,0);
eax=M8(eax,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(eax,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84bbd;}
L1b849d3:;
{u32 t=M32(edi+esi*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(edi+esi*4);
M32(ebp-0x28u,0)=eax;
CP(0x1b849e4)g_esp=esp;eax=f_1b89b40(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x10u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84ac9;}
L1b849ef:;
{u32 a=M32(edx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b84ac9;}
L1b849f9:;
ecx=edx;
CP(0x1b84a00)g_esp=esp;eax=f_1b80270(ecx,0);esp+=4;
ecx=M32(edx,76);
ecx=ecx-M32(edx,72);
edx=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx-0x1u,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84bba;}
L1b84a29:;
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84bba;}
L1b84a33:;
edx=M32(eax,100);
ecx=M32(edx,40);
eax=(ecx-0x1u);
M32(edx,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b84bba;}
L1b84a47:;
eax=M32(ebp-0x18u,0);
ecx=M8(ebp-0x1u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(eax+136);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(eax,104);
eax=M8(ebp-0x2u,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1b84a67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
{u32 t=(ecx+136);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84bba;}
L1b84a7b:;
edx=M32(ebp-0x10u,0);
{u8 a=M8(edx,69),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b84a89;}
L1b84a84:;
ecx=M32(edx,80);
goto L1b84a8c;
L1b84a89:;
ecx=M32(edx,72);
L1b84a8c:;
ecx=ecx-M32(edx,72);
ecx=ecx-M32(ebp-0x20u,0);
{u32 b=M32(edx,76),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x1cu,0)=ecx;
if(((i32)fr==0)){goto L1b84bba;}
L1b84a9e:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
edi=edi+ecx;
M32(ebp-0x14u,0)=edi;
eax=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b84acc;}
L1b84aaf:;
edx=M32(ebp-0xcu,0);
edi=(esi+1);
M32(ebp-0x20u,0)=edi;
esi=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b84adf;}
L1b84abe:;
eax=(ecx+edx);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b84af2;}
L1b84ac6:;
edx=M32(ebp-0x10u,0);
L1b84ac9:;
eax=M32(ebp-0x14u,0);
L1b84acc:;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x1b84ad4)g_esp=esp;eax=f_1b89b40(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b84adf:;
eax=esi;
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
ecx=eax;
esi=esi-ecx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=esi;
L1b84af2:;
eax=edx;
x0=v_d(ecx);
edx=M32(ebp-0x20u,0);
esi=esi+ecx;
ecx=M32(ebx,8);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
x0=S_pshufd(x0,x0,0);
eax=(ecx+edx*4);
MV(ebp-0x40u,0)=x0;
esp-=4;M32(esp,0)=eax;
eax=(ecx+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b84b1c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x1cu,0);
edx=edx+ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b84b41;}
L1b84b2e:;
ecx=M32(ebx,8);
L1b84b31:;
eax=M32(ecx+edi*4-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84b31;}
L1b84b3e:;
ecx=M32(ebp-0x1cu,0);
L1b84b41:;
eax=edx;
eax=eax-esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b84ba5;}
L1b84b49:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84bac;}
L1b84b4e:;
x2=MV(ebp-0x40u,0);
eax=eax&0xfu;
edi=edx;
edi=edi-eax;
M32(ebp-0x28u,0)=edi;
edi=M32(ebx,8);
eax=(edi+32);
eax=(eax+esi*4);
L1b84b65:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
esi=esi+0x10u;
x1=x2;
x0=S_paddd(x0,x2);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x1=S_paddd(x1,x0);
MV(eax-0x50u,0)=x1;
x0=MV(eax-0x40u,0);
x0=S_paddd(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x0=S_paddd(x0,x2);
MV(eax-0x30u,0)=x0;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84b65;}
L1b84ba3:;
goto L1b84ba8;
L1b84ba5:;
edi=M32(ebx,8);
L1b84ba8:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b84bbd;}
L1b84bac:;
edi=M32(ebx,8);

L1b84bb0:;
{u32 t=(edi+esi*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84bb0;}
L1b84bb8:;
goto L1b84bbd;
L1b84bba:;
edx=M32(ebp-0xcu,0);
L1b84bbd:;
ecx=M32(ebp-0x8u,0);
L1b84bc0:;
eax=M32(ebp-0x24u,0);
ecx=ecx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b84ac6;}
L1b84bd6:;
esi=M32(ebp-0x10u,0);
goto L1b84992;
L1b84bde:;
edx=esi;
goto L1b84ac9;
}
u32 f_1b84bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b84bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x108u);
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
edi=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b84c23)g_esp=esp;eax=f_1b83f40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84c70;}
L1b84c2a:;
ecx=M32(edi,100);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
edx=M32(ecx,72);
esi=(edx+ebx);
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84c48;}
L1b84c41:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1b84c48)g_esp=esp;eax=f_1b8a030(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1b84c48:;
edx=M32(ebp-0x8u,0);
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b84c60)g_esp=esp;eax=f_1b848c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b84c70;}
L1b84c69:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b84c70:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b84c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b84c80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
edx=M8(ecx,0);
eax=(ecx+2);
M32(ebp-0xcu,0)=eax;
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
edx=edx+eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
x1=MV(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x3763892u;
edi=(ebx+8);
M32(ebp-0xcu,0)=ecx;
x0=v_q(M64(ebp-0x10u,0));
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=esi;
M64(ebp-0x30u,0)=v_lo64(x0);
x0=MV(ebp-0x30u,0);
MV(ebp-0x20u,0)=x1;
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
MV(ebp-0x10u,0)=x0;

L1b84cf0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84d51;}
L1b84cf4:;
ecx=(ebp-0x20u);
CP(0x1b84cfc)g_esp=esp;eax=f_1bcae60(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=(eax+4);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,0);
CP(0x1b84d1e)g_esp=esp;eax=f_1b83ee0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b84d44;}
L1b84d25:;
ecx=M32(ebp-0x1cu,0);
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi-eax;
edi=edi+eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
ecx=(ecx+eax*2);
M32(ebp-0x1cu,0)=ecx;
goto L1b84cf0;
L1b84d44:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b84d51:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b84d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b84d60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
edx=M8(ecx,0);
eax=(ecx+2);
M32(ebp-0xcu,0)=eax;
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
edx=edx+eax;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
x1=MV(ebp-0x10u,0);
M32(ebp-0x10u,0)=0x3763892u;
M32(ebp-0xcu,0)=ecx;
x0=v_q(M64(ebp-0x10u,0));
esp-=4;M32(esp,0)=edi;
edi=(ebx+8);
M32(ebp-0x24u,0)=esi;
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=edi;
x0=MV(ebp-0x30u,0);
MV(ebp-0x20u,0)=x1;
esi=M32(ebp-0x18u,0);
MV(ebp-0x10u,0)=x0;

L1b84dd0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b84e58;}
L1b84dd8:;
ecx=(ebp-0x20u);
CP(0x1b84de0)g_esp=esp;eax=f_1bcae60(ecx,0);esp+=4;edx=RG(edx);
edi=eax;
edx=0x100u;
ecx=M8(edi,0);
ecx=ecx*edx;
edx=M8(edi,1);
{u16 b=(u16)edx,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b84dfc;}
L1b84df6:;
eax=(u16)ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1b84dfe;
L1b84dfc:;
eax=0;
L1b84dfe:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M8(edi,2);
eax=(eax+2);
eax=(edi+eax*2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
eax=M8(edi,3);
edx=edx+eax;
eax=(edi+4);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
edx=(u16)ecx;
ecx=M32(eax,0);
CP(0x1b84e27)g_esp=esp;eax=f_1b84bf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b84e4b;}
L1b84e2e:;
ecx=M32(ebp-0x1cu,0);
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi-eax;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18u,0)=esi;
ecx=(ecx+eax*2);
M32(ebp-0x1cu,0)=ecx;
goto L1b84dd0;
L1b84e4b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b84e58:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b84e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b84e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84e9f;}
L1b84e98:;
ecx=0x2a103f8u;
goto L1b84ea4;
L1b84e9f:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b84ea4:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b84ebb)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84ecd;}
L1b84ec2:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b84ecd:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84eea;}
L1b84ede:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b84ef9;
L1b84eea:;
eax=(edi+6);
eax=(eax+edx*2);
edx=(edx*2+7);
edx=edx+edi;
L1b84ef9:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84f18;}
L1b84f11:;
ecx=0x2a103f8u;
goto L1b84f1d;
L1b84f18:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b84f1d:;
M32(esp,20)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(esp,24)=0x1b83e40u;
CP(0x1b84f34)g_esp=esp;eax=f_1b84d60(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b84f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b84f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M8(edi,2);
ecx=ecx*eax;
eax=M8(edi,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84f6f;}
L1b84f68:;
ecx=0x2a103f8u;
goto L1b84f74;
L1b84f6f:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b84f74:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b84f8b)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84f9b;}
L1b84f90:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b84f9b:;
ecx=M8(edi,4);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b84fbc;}
L1b84fb5:;
esi=0x2a103f8u;
goto L1b84fc1;
L1b84fbc:;
esi=(u16)ecx;
esi=esi+edi;
L1b84fc1:;
edx=M32(ebx,100);
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b84fd7)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
edx=M8(edi,6);
ecx=M8(edi,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(esp,12)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b84ff8;}
L1b84fec:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b8500b;
L1b84ff8:;
ecx=M32(esp,12);
eax=eax+0x4u;
edx=(ecx*2+9);
eax=(edi+eax*2);
edx=edx+edi;
L1b8500b:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8502a;}
L1b85023:;
ecx=0x2a103f8u;
goto L1b8502f;
L1b8502a:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b8502f:;
eax=(esp+16);
M32(esp,16)=0x1b83e60u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(esp,28)=esi;
CP(0x1b85046)g_esp=esp;eax=f_1b84d60(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b85050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1b85050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(edi,6);
edx=edx*eax;
eax=M8(edi,7);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8507c;}
L1b85075:;
ecx=0x2a103f8u;
goto L1b85081;
L1b8507c:;
ecx=(u16)edx;
ecx=ecx+edi;
L1b85081:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b85098)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b850a8;}
L1b8509d:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b850a8:;
edx=M8(edi,2);
ecx=ebx;
eax=M8(edi,3);
esi=M8(edi,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0xcu,0)=0x1b83e90u;
eax=(ebp-0xcu);
M32(ebp-0x8u,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(edi+6);
eax=(eax+edx*2);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
eax=(edi+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b850e3)g_esp=esp;eax=f_1b84bf0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b850f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b850f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,36);
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ebx=edx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
edi=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=0x0u;
CP(0x1b85135)g_esp=esp;eax=f_1b83f40(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b851af;}
L1b8513c:;
eax=(ebp-0xcu);
edx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b85151)g_esp=esp;eax=f_1b845c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b851af;}
L1b85158:;
ebx=M32(ebp-0x4u,0);
eax=(ebp-0x8u);
edx=M32(ebp,20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1b85172)g_esp=esp;eax=f_1b84740(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b851af;}
L1b85179:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,100);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1b85187)g_esp=esp;eax=f_1b8a0a0(ecx,0);esp+=12;
edx=M32(ebp,12);
eax=(ebp-0x10cu);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b8519f)g_esp=esp;eax=f_1b848c0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b851af;}
L1b851a6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b851af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b851c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b851c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
edx=M8(ecx,0);
eax=(ecx+2);
M32(ebp-0x1cu,0)=eax;
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
edx=edx+eax;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=0x0u;
x1=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=0x3763892u;
edi=(ebx+8);
M32(ebp-0x1cu,0)=ecx;
x0=v_q(M64(ebp-0x20u,0));
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=esi;
M64(ebp-0x40u,0)=v_lo64(x0);
x0=MV(ebp-0x40u,0);
MV(ebp-0x30u,0)=x1;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0);
MV(ebp-0x20u,0)=x0;

L1b85230:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b85306;}
L1b85238:;
ecx=(ebp-0x30u);
CP(0x1b85240)g_esp=esp;eax=f_1bcae60(ecx,0);esp+=4;edx=RG(edx);
ecx=M8(eax,1);
edx=M8(eax,0);
M16(ebp-0x2u,0)=(u16)ecx;
ecx=0x100u;
edx=edx*ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp-0x2u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
M16(ebp-0x2u,0)=(u16)ecx;
ecx=(u16)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(eax+ecx*2);
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
M32(ebp-0x8u,0)=edx;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b85282;}
L1b8527c:;
eax=(u16)ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1b85284;
L1b85282:;
eax=0;
L1b85284:;
edx=(edx+eax*2);
eax=(u16)ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,0);
{u8 a=M8(eax,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b852b7;}
L1b85298:;
{u16 a=M16(ebp-0x2u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b852d7;}
L1b8529f:;
ecx=M8(edx,2);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,3);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b852d7;}
L1b852b4:;
ecx=M32(ebp-0x18u,0);
L1b852b7:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
ecx=M32(ecx,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1b852d0)g_esp=esp;eax=f_1b83ee0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b852f9;}
L1b852d7:;
ecx=M32(ebp-0x2cu,0);
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=esi-eax;
edi=edi+eax;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=edi;
ecx=(ecx+eax*2);
M32(ebp-0x2cu,0)=ecx;
goto L1b85230;
L1b852f9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b85306:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b85320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b85320:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
edx=M8(ecx,0);
eax=(ecx+2);
M32(ebp-0x1cu,0)=eax;
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
M32(ebp-0x18u,0)=edx;
x1=MV(ebp-0x20u,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=0x3763892u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=edi;
edi=(ebx+8);
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=esi;
x0=MV(ebp-0x40u,0);
MV(ebp-0x30u,0)=x1;
ecx=M32(ebp-0x28u,0);
MV(ebp-0x20u,0)=x0;
L1b8538a:;
edi=0x100u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8545c;}
L1b85397:;
ecx=(ebp-0x30u);
CP(0x1b8539f)g_esp=esp;eax=f_1bcae60(ecx,0);esp+=4;edx=RG(edx);
edx=eax;
M32(ebp-0x8u,0)=edx;
eax=M8(edx,0);
ecx=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(edx+eax*2);
eax=(u16)edi;
edx=M8(esi,0);
edx=edx*eax;
eax=M8(esi,1);
M32(ebp-0x4u,0)=esi;
{u16 b=(u16)eax,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(((i16)fr==0)){goto L1b853d2;}
L1b853cc:;
eax=(u16)edx;
{u32 a=eax;u32 r=a-1;eax=r;}
goto L1b853d4;
L1b853d2:;
eax=0;
L1b853d4:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esi=(esi+eax*2);
eax=M8(esi,2);
edi=M8(esi,3);
esi=(esi+2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
ecx=M8(esi+edi*2,3);
eax=(edi+2);
eax=(esi+eax*2);
esp-=4;M32(esp,0)=eax;
eax=M8(esi+edi*2,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(esi+2);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+0x2u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(u16)edx;
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,0);
CP(0x1b85425)g_esp=esp;eax=f_1b850f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8544f;}
L1b8542c:;
ecx=M32(ebp-0x28u,0);
eax=0x1u;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=ecx-eax;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=ecx;
edx=(edx+eax*2);
M32(ebp-0x2cu,0)=edx;
goto L1b8538a;
L1b8544f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1b8545c:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1b85470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b85470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(edi,2);
ecx=M8(edi,3);
edx=edx*eax;
eax=0;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8549f;}
L1b85498:;
ecx=0x2a103f8u;
goto L1b854a4;
L1b8549f:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b854a4:;
ebx=M32(ebp,8);
esi=M32(ebx,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b854bb)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=eax;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b854cd;}
L1b854c2:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b854cd:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b854ea;}
L1b854de:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b854f9;
L1b854ea:;
eax=(edi+6);
eax=(eax+edx*2);
edx=(edx*2+7);
edx=edx+edi;
L1b854f9:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85518;}
L1b85511:;
ecx=0x2a103f8u;
goto L1b8551d;
L1b85518:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b8551d:;
M32(esp,20)=eax;
M32(esp,24)=eax;
M32(esp,28)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(esp,24)=0x1b83e40u;
CP(0x1b8553c)g_esp=esp;eax=f_1b85320(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b85550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b85550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=0x100u;
ecx=M8(edi,2);
eax=M8(edi,3);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8557f;}
L1b85578:;
ecx=0x2a103f8u;
goto L1b85584;
L1b8557f:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b85584:;
esi=M32(ebp,8);
esi=M32(esi,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b8559b)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b855ab;}
L1b855a0:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b855ab:;
ecx=M8(edi,4);
eax=M8(edi,5);
ecx=ecx*ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b855c7;}
L1b855c0:;
ebx=0x2a103f8u;
goto L1b855cc;
L1b855c7:;
ebx=(u16)ecx;
ebx=ebx+edi;
L1b855cc:;
ecx=M8(edi,6);
edx=0x100u;
eax=M8(edi,7);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b855ed;}
L1b855e6:;
esi=0x2a103f8u;
goto L1b855f2;
L1b855ed:;
esi=(u16)ecx;
esi=esi+edi;
L1b855f2:;
ecx=M8(edi,8);
eax=M8(edi,9);
ecx=ecx*edx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85611;}
L1b85607:;
M32(esp,16)=0x2a103f8u;
goto L1b8561a;
L1b85611:;
eax=(u16)ecx;
eax=eax+edi;
M32(esp,16)=eax;
L1b8561a:;
eax=M32(ebp,8);
edx=M32(eax,100);
eax=M32(edx,72);
ecx=(eax+eax*4);
eax=M32(edx,88);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b85633)g_esp=esp;eax=f_1b82500(ecx,0);esp+=8;edx=RG(edx);
edx=M8(edi,10);
ecx=M8(edi,11);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(esp,20)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85654;}
L1b85648:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b85667;
L1b85654:;
ecx=M32(esp,20);
eax=eax+0x6u;
edx=(ecx*2+13);
eax=(edi+eax*2);
edx=edx+edi;
L1b85667:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85686;}
L1b8567f:;
ecx=0x2a103f8u;
goto L1b8568b;
L1b85686:;
ecx=(u16)ecx;
ecx=ecx+edi;
L1b8568b:;
eax=M32(esp,16);
M32(esp,36)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,32)=0x1b83e60u;
M32(esp,36)=ebx;
M32(esp,40)=esi;
CP(0x1b856b0)g_esp=esp;eax=f_1b85320(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b856c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b856c0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(edi,2);
eax=M8(edi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ecx=M8(edi+edx*2,4);
eax=M8(edi+edx*2,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b856ee;}
L1b856e2:;
eax=0x2a103f8u;
esi=0x2a103f9u;
goto L1b856fa;
L1b856ee:;
eax=(edi+6);
esi=(edi+7);
eax=(eax+edx*2);
esi=(esi+edx*2);
L1b856fa:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8571a;}
L1b85712:;
edi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1b8571a:;
eax=(u16)ecx;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b85730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b85730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edx=M8(esi,2);
eax=M8(esi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(esi+edx*2,5);
ecx=M8(esi+edx*2,4);
ebx=(esi+edx*2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8576b;}
L1b8575f:;
eax=0x2a103f8u;
edx=0x2a103f9u;
goto L1b85771;
L1b8576b:;
eax=(ebx+6);
edx=(ebx+7);
L1b85771:;
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edx,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85790;}
L1b85789:;
ecx=0x2a103f8u;
goto L1b85795;
L1b85790:;
ecx=(u16)ecx;
ecx=ecx+esi;
L1b85795:;
esi=M32(ebp,8);
esi=M32(esi,100);
eax=M32(esi,72);
edx=(eax+eax*4);
eax=M32(esi,88);
{u32 t=M32(eax+edx*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1b857ac)g_esp=esp;eax=f_1b82420(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b857bc;}
L1b857b1:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b857bc:;
edi=M8(ebx,4);
edx=(ebx+6);
eax=M8(ebx,5);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(ebp-0x18u,0)=0x1b83e90u;
esi=M8(edx+edi*2,0);
edx=(edx+edi*2);
eax=M8(edx,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x18u);
ecx=M8(edx+esi*2,2);
esp-=4;M32(esp,0)=eax;
eax=(esi+2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=M8(edx+esi*2,3);
ecx=ecx+eax;
eax=(edx+2);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebx+8);
edx=M8(ecx,3);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M8(ecx,2);
ecx=M32(ebp,8);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
CP(0x1b85830)g_esp=esp;eax=f_1b850f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b85840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b85840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,4);
eax=M8(ecx,5);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x100u;
edx=edx*edi;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85866;}
L1b8585f:;
edx=0x2a103f8u;
goto L1b8586b;
L1b85866:;
edx=(u16)edx;
edx=edx+ecx;
L1b8586b:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85885;}
L1b8587e:;
esi=0x2a103fcu;
goto L1b8588e;
L1b85885:;
eax=(eax+eax*2);
eax=(eax+3);
esi=(edx+eax*2);
L1b8588e:;
ecx=M8(esi,0);
eax=M8(esi,1);
ecx=ecx*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b858ad;}
L1b858a4:;
eax=0x2a103f8u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b858ad:;
eax=(u16)ecx;
eax=eax+edx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b858c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b858c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M8(ecx,4);
eax=0x100u;
edx=edx*eax;
eax=M8(ecx,5);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b858e5;}
L1b858de:;
eax=0x2a103f8u;
goto L1b858ea;
L1b858e5:;
eax=(u16)edx;
eax=eax+ecx;
L1b858ea:;
ecx=M8(eax,0);
edx=(eax+2);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M8(eax,1);
ebx=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=edx;
if(((i32)fr<0)){goto L1b85944;}
L1b85904:;
esi=(edi+ebx);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(esi+esi*2);
ecx=M8(edx+eax*2,1);
edx=(edx+eax*2);
eax=M8(edx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b85938;}
L1b85933:;
edi=(esi-0x1u);
goto L1b8593d;
L1b85938:;
if((fa==fb)){goto L1b8595c;}
L1b8593a:;
ebx=(esi+1);
L1b8593d:;
edx=M32(ebp-0x4u,0);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b85904;}
L1b85944:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b85951;}
L1b8594b:;
M32(eax,0)=0xffffu;
L1b85951:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b8595c:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b85965;}
L1b85963:;
M32(eax,0)=esi;
L1b85965:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b85970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b85970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8598a;}
L1b85982:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b8598a:;
ecx=M8(edi,6);
eax=0x100u;
ecx=ecx*eax;
eax=M8(edi,7);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b859ab;}
L1b859a4:;
edx=0x2a103f8u;
goto L1b859b0;
L1b859ab:;
edx=(u16)ecx;
edx=edx+edi;
L1b859b0:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b859c7;}
L1b859c0:;
edx=0x2a103f8u;
goto L1b859d0;
L1b859c7:;
eax=(esi+esi*2);
edx=(edx+eax*2);
edx=edx+0x2u;
L1b859d0:;
eax=M8(edx,0);
ecx=M8(edx,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M8(edx,2);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b85a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b85a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,6);
eax=M8(ecx,7);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x100u;
edx=edx*edi;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85a26;}
L1b85a1f:;
edx=0x2a103f8u;
goto L1b85a2b;
L1b85a26:;
edx=(u16)edx;
edx=edx+ecx;
L1b85a2b:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85a45;}
L1b85a3e:;
esi=0x2a103fcu;
goto L1b85a4e;
L1b85a45:;
eax=(eax+eax*2);
eax=(eax+3);
esi=(edx+eax*2);
L1b85a4e:;
ecx=M8(esi,0);
eax=M8(esi,1);
ecx=ecx*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85a6d;}
L1b85a64:;
eax=0x2a103f8u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1b85a6d:;
eax=(u16)ecx;
eax=eax+edx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1b85a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b85a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M8(ecx,8);
eax=M8(ecx,9);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x100u;
edx=edx*edi;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85aa6;}
L1b85a9f:;
edx=0x2a103f8u;
goto L1b85aab;
L1b85aa6:;
edx=(u16)edx;
edx=edx+ecx;
L1b85aab:;
ecx=M8(edx,0);
eax=M8(edx,1);
esi=M32(ebp,8);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85ac9;}
L1b85abe:;
edi=M32(esp,0);esp+=4;
eax=0x2a103f8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b85ac9:;
ecx=M8(edx+esi*2,2);
eax=M8(edx+esi*2,3);
ecx=ecx*edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85abe;}
L1b85ae0:;
eax=(u16)ecx;
edi=M32(esp,0);esp+=4;
eax=eax+edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b85af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b85af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85c2b;}
L1b85b04:;
edx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(ebx,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 a=edx,b=0x10001u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85c2b;}
L1b85b2e:;
ecx=M8(ebx,10);
esi=0x2a103f8u;
eax=M8(ebx,11);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,12);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(ebx,13);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b85b57;}
L1b85b54:;
esi=(eax+ebx);
L1b85b57:;
ecx=M8(esi,4);
eax=M8(esi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85b81;}
L1b85b7a:;
edx=0x2a103fcu;
goto L1b85b8a;
L1b85b81:;
edx=(edi*8+12);
edx=edx+esi;
L1b85b8a:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
ecx=0x2a103f8u;
if(((i32)fr==0)){goto L1b85bb2;}
L1b85baf:;
ecx=(eax+esi);
L1b85bb2:;
edi=M8(ecx,4);
esi=0x0u;
eax=M8(ecx,5);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp,12)=ecx;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b85c2b;}
L1b85bc9:;
edx=(ecx+6);

L1b85bd0:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85bfa;}
L1b85be1:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x6u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b85bd0;}
L1b85be9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1b85bf3)g_esp=esp;eax=f_1b85a00(ecx,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1b85bfa:;
ecx=M8(edx,2);
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b85c22;}
L1b85c1b:;
eax=0x2a103f8u;
goto L1b85c27;
L1b85c22:;
eax=M32(ebp,12);
eax=eax+ecx;
L1b85c27:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b85c35;}
L1b85c2b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1b85c35)g_esp=esp;eax=f_1b85a00(ecx,0);esp+=8;
L1b85c35:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1b85c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b85c40:;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
edx=edx-eax;
edx=edx-ecx;
ecx=0x3fu;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b85c76);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
esp+=4;return eax;
}
u32 f_1b85c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b85c80:;
edx=M8(ecx,0);
eax=M8(ecx,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x5b6db6dbu;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
edx=edx-eax;
edx=edx-ecx;
ecx=0x3fu;
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b85cb6);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=edx+edx;
eax=edx;
esp+=4;return eax;
}
u32 f_1b85cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1b85cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=ecx;
M8(esp,8)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(esp,20)=eax;
esp-=4;M32(esp,0)=esi;
ebx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=edi;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b85cf0;}
L1b85ce5:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1b85cf0:;
eax=M32(ebp,8);
esi=M32(ebp,16);
edi=M32(eax,92);
eax=M32(eax,116);
eax=eax&0xfffffffeu;
M32(esp,24)=eax;
eax=0x100u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85d44;}
L1b85d0d:;
edx=esi;
esi=esi+0x2u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
eax=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
M8(esp,20)=(!((i16)fr==0)?1:0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x1b85d35)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(ecx+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x100u;
L1b85d44:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85d8c;}
L1b85d49:;
edx=esi;
eax=(u16)eax;
esi=esi+0x2u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
edx=0x1u;
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
eax=M32(esp,20);
eax=(u8)eax;
if(!((i16)fr==0)){eax=edx;}
M32(esp,20)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1b85d82)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1b85d8c:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85dce;}
L1b85d91:;
{u32 a=M32(esp,24),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85dcb;}
L1b85d98:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
{u32 t=(esp+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
eax=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
CP(0x1b85dc2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1b85dcb:;
esi=esi+0x2u;
L1b85dce:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85e11;}
L1b85dd3:;
{u32 a=M32(esp,24),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85e0e;}
L1b85dda:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
{u32 t=(esp+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
eax=(u32)(i32)(i16)(u16)ecx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1b85e04)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 n=16,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L1b85e0e:;
esi=esi+0x2u;
L1b85e11:;
eax=M32(esp,28);
{u8 a=M8(eax,1),b=0xf0u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85f77;}
L1b85e1f:;
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85e2f;}
L1b85e25:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85e2f;}
L1b85e2b:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1b85e31;
L1b85e2f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1b85e31:;
{u32 a=M32(edi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,19)=(u8)eax;
if((fa!=fb)){goto L1b85e45;}
L1b85e3b:;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85e45;}
L1b85e41:;
ecx=(ecx&0xffffff00u)|(u8)(0);
goto L1b85e47;
L1b85e45:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
L1b85e47:;
M8(esp,18)=(u8)ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b85e57;}
L1b85e4f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85f77;}
L1b85e57:;
ecx=M32(ebp,8);
ecx=M32(ecx,112);
M32(esp,28)=ecx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85ea2;}
L1b85e66:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85e9f;}
L1b85e6a:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
edx=esi;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
ecx=(ebp+12);
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
{u32 t=(esp+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
CP(0x1b85e8d)g_esp=esp;eax=f_1bbfe00(ecx,edx);esp+=4;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b85e99)g_esp=esp;eax=f_1b82ea0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 t=(ecx+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1b85e9f:;
esi=esi+0x2u;
L1b85ea2:;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85ee6;}
L1b85ea7:;
{u8 a=M8(esp,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85ee3;}
L1b85eae:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
edx=esi;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
ecx=(ebp+12);
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
{u32 t=(esp+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
CP(0x1b85ed1)g_esp=esp;eax=f_1bbfe00(ecx,edx);esp+=4;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b85edd)g_esp=esp;eax=f_1b82f30(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 t=(ecx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1b85ee3:;
esi=esi+0x2u;
L1b85ee6:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85f30;}
L1b85eeb:;
{u32 a=M32(esp,24),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b85f2d;}
L1b85ef2:;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85f2d;}
L1b85ef9:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
edx=esi;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
ecx=(ebp+12);
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
{u32 t=(esp+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
CP(0x1b85f1c)g_esp=esp;eax=f_1bbfe00(ecx,edx);esp+=4;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b85f28)g_esp=esp;eax=f_1b82ea0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1b85f2d:;
esi=esi+0x2u;
L1b85f30:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b85f77;}
L1b85f34:;
{u32 a=M32(esp,24),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85f77;}
L1b85f3b:;
{u8 a=M8(esp,18),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b85f77;}
L1b85f42:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
edx=esi;
eax=M8(esi,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
ecx=(ebp+12);
eax=(eax&0xffffff00u)|(u8)((!((i16)fr==0)?1:0));
{u32 t=(esp+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
CP(0x1b85f65)g_esp=esp;eax=f_1bbfe00(ecx,edx);esp+=4;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1b85f71)g_esp=esp;eax=f_1b82f30(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L1b85f77:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,20));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1b85f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1b85f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M8(ecx,1);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+2);
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=(ecx+2);
if(((i8)fr==0)){eax=ecx;}
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+2);
if(((i8)fr==0)){ecx=eax;}
eax=M32(ebp,8);
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
edx=(ecx+2);
if(((i8)fr==0)){edx=ecx;}
esi=edx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85fe1;}
L1b85fce:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=edx;
esi=(edx+2);
CP(0x1b85fda)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86020;}
L1b85fde:;
eax=M32(ebp,8);
L1b85fe1:;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b85ff6;}
L1b85fe6:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
esi=esi+0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x1b85ff2)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86020;}
L1b85ff6:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8600d;}
L1b85ffb:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
esi=esi+0x2u;
CP(0x1b86009)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86020;}
L1b8600d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b86029;}
L1b86011:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b8601c)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b86029;}
L1b86020:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L1b86029:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1b86040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M8(ecx,1);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M8(ecx,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
M32(ebp-0x4u,0)=ecx;
edx=esi;
ebx=M32(ebp,20);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0x3fu;
edx=edx&0x5b6db6dbu;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x5b6db6dbu;
esi=esi-eax;
esi=esi-edx;
edx=0;
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+esi;
eax=eax&0xc71c71c7u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b86084);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=edi;
ecx=edx;
{u32 b=ecx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(((i32)fr==0)){goto L1b8609f;}
L1b86090:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1b86095);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b86189;}
L1b8609f:;
esi=M32(ebp,16);
eax=ecx;
edi=M32(ebp,8);
ecx=edi;
eax=eax*ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b860b3)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86189;}
L1b860bb:;
eax=M32(ebp-0x4u,0);
{u8 a=M8(eax,1),b=0xf0u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8617e;}
L1b860c8:;
M32(ebp,8)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8617e;}
L1b860d7:;
edx=M32(ebp,12);

L1b860e0:;
ebx=M8(eax,1);
eax=(esi+2);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=esi;}
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+2);
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
eax=(ecx+2);
if(((i8)fr==0)){eax=ecx;}
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+2);
if(((i8)fr==0)){ecx=eax;}
esi=ecx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86120;}
L1b8610f:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esi=(ecx+2);
CP(0x1b86119)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86189;}
L1b8611d:;
edx=M32(ebp,12);
L1b86120:;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86135;}
L1b86125:;
esp-=4;M32(esp,0)=edx;
ecx=esi;
esi=esi+0x2u;
esp-=4;M32(esp,0)=edi;
CP(0x1b86131)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86189;}
L1b86135:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8614c;}
L1b8613a:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esi=esi+0x2u;
esp-=4;M32(esp,0)=edi;
CP(0x1b86148)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86189;}
L1b8614c:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b8615f;}
L1b86150:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b8615b)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86189;}
L1b8615f:;
eax=M32(ebp,8);
esi=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp,12);
M32(ebp,8)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp,16)=esi;
if((ca<cb)){goto L1b860e0;}
L1b8617e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L1b86189:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1b861a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b861a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(eax,1),b=0xf0u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=eax;
if(((i8)fr==0)){goto L1b8627c;}
L1b861b8:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa<=fb)){goto L1b8627c;}
L1b861c9:;
edi=M32(ebp,12);
ecx=M32(ebp,16);
L1b861cf:;
ebx=M8(eax,1);
eax=(ecx+2);
edx=M32(ebp,8);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=ecx;}
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+2);
if(((i8)fr==0)){ecx=eax;}
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
eax=(ecx+2);
if(((i8)fr==0)){eax=ecx;}
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
ecx=(eax+2);
if(((i8)fr==0)){ecx=eax;}
esi=ecx;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86212;}
L1b86201:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esi=(ecx+2);
CP(0x1b8620b)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86271;}
L1b8620f:;
edx=M32(ebp,8);
L1b86212:;
{u8 a=(u8)ebx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86227;}
L1b86217:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
esi=esi+0x2u;
esp-=4;M32(esp,0)=edx;
CP(0x1b86223)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86271;}
L1b86227:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8623e;}
L1b8622c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
esi=esi+0x2u;
CP(0x1b8623a)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86271;}
L1b8623e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1b86251;}
L1b86242:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1b8624d)g_esp=esp;eax=f_1bbf620(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b86271;}
L1b86251:;
ecx=M32(ebp,16);
eax=M32(ebp,24);
ecx=(ecx+eax*2);
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8627c;}
L1b86269:;
eax=M32(ebp-0x8u,0);
goto L1b861cf;
L1b86271:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
L1b8627c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_1b86290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b86290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=M32(eax,92);
esp-=4;M32(esp,0)=edi;
edi=0x3e8u;
eax=M32(esi,48);
ecx=M32(esi,52);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b862c8;}
L1b862c4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8633b;}
L1b862c8:;
eax=M32(esi,72);
ecx=M8(ebx,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=M32(eax,68);esp-=4;M32(esp,0)=t;}
edx=M32(eax,204);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,7);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1b862f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8633b;}
L1b862fa:;
eax=(ebp-0xcu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1b8630c)g_esp=esp;eax=f_1b81170(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
eax=eax-M32(ebp-0x8u,0);
ecx=ecx-M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
M32(ebp,8)=ecx;
M8(ebp,15)=0x1u;
if((fa==fb)){goto L1b8633f;}
L1b86328:;
x0=v_d(eax);
eax=M32(ebp,16);
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
goto L1b863da;
L1b8633b:;
M8(ebp,15)=0x0u;
L1b8633f:;
ecx=M8(ebx,2);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(ebx,3);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,16);
M32(ebp-0x10u,0)=eax;
edx=M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b86397;}
L1b8636f:;
ecx=(eax+52);
CP(0x1b86377)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
edx=edi;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((fa<=fb)){edx=ecx;}
M32(eax,28)=edx;
L1b86397:;
eax=M32(ebp-0x14u,0);
x0=v_d(M32(ebp-0x18u,0));
eax=(u32)(i32)(i16)eax;
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ebp,16);
x1=S_mulss(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(eax,0)=x1[0];
if((fa==fb)){goto L1b863f7;}
L1b863d7:;
ecx=M32(ebp,8);
L1b863da:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b863f7;}
L1b863e0:;
eax=M32(ebp,20);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
L1b863f7:;
ecx=M8(ebx,4);
eax=0x100u;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*eax;
eax=M8(ebx,5);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M32(esi,24);
esi=M32(esi,16);
M32(ebp,12)=eax;
ebx=(u16)ecx;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b86446;}
L1b86421:;
ecx=(esi+52);
CP(0x1b86429)g_esp=esp;eax=f_1bb35b0(ecx,edx);esp+=4;
ecx=M8(eax,18);
eax=M8(eax,19);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx-0x10u);
{u32 a=eax,b=0x3ff0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edi=ecx;}
M32(esi,28)=edi;
goto L1b86448;
L1b86446:;
edi=eax;
L1b86448:;
x0=v_d(M32(ebp,12));
eax=(u32)(i32)(i16)(u16)ebx;
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ebp,20);
x1=S_mulss(x1,x0);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x0=S_addsd(x0,v_q(M64(edi*8+0x399a4e0u,0)));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(eax,0)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);return eax;
}

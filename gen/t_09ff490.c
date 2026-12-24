#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_9ff490(u32,u32);
u32 f_9ffab0(u32,u32);
u32 f_9ffc20(u32,u32);
u32 f_a00b10(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_de2550(u32,u32);
u32 f_1a5c020(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bce36(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_9ff490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L9ff490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9ff4e3;}
L9ff4b4:;
esi=M32(edi,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff4dc;}
L9ff4bb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9ff4dc;}
L9ff4c5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9ff4cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9ff4dc;}
L9ff4d5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9ff4dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9ff4dc:;
edi=edi+0x10u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ff4b4;}
L9ff4e3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_9ff500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9ff500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7560u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff5bd;}
L9ff52e:;

L9ff530:;
edi=M32(esi,0);
M32(ebp-0x4u,0)=0x0u;
eax=eax|0xffffffffu;
ecx=M32(esi,32);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L9ff551;}
L9ff549:;
{u32 t=M32(esi,32);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9ff551)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L9ff551:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9ff58a;}
L9ff560:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9ff57a;}
L9ff56b:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9ff5cd;}
L9ff578:;
ecx=edx;
L9ff57a:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9ff587)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9ff58a:;
M32(esi,24)=0x0u;
M32(esi,28)=0xfu;
M8(esi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x9ff5a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9ff530;}
L9ff5bd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L9ff5cd:;
SG(ebx);SG(edi);CP(0x9ff5d2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9ff5d2);
}
u32 f_9ff680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L9ff680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 a=ecx,b=0x2bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ff692;}
L9ff68b:;
eax=(ecx+19);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L9ff692:;
{u32 a=ecx,b=0x2fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ff6a0;}
L9ff697:;
eax=0x3fu;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L9ff6a0:;
eax=(ecx-0x41u);
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9ff6d1;}
L9ff6a8:;
eax=(ecx-0x61u);
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9ff6b7;}
L9ff6b0:;
eax=(ecx-0x47u);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L9ff6b7:;
eax=(ecx-0x30u);
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9ff6c6;}
L9ff6bf:;
eax=(ecx+4);
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L9ff6c6:;
eax=0;
{u32 a=ecx,b=0x3du;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=eax+0xfffffffeu;
L9ff6d1:;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_9ff6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L9ff6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9ff73b;}
L9ff6f2:;
edx=esi;
ecx=(eax+12);
edx=edx-eax;

L9ff700:;
eax=M32(ecx-0xcu,0);
M32(esi,0)=eax;
eax=M32(ecx-0x8u,0);
M32(esi,4)=eax;
M32(esi,8)=0x0u;
M32(edx+ecx,0)=0x0u;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff723;}
L9ff71f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9ff723:;
eax=M32(ecx-0x4u,0);
M32(esi,8)=eax;
esi=esi+0x10u;
eax=M32(ecx,0);
M32(edx+ecx,0)=eax;
ecx=ecx+0x10u;
eax=(ecx-0xcu);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ff700;}
L9ff73b:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0x9ff745)g_esp=esp;eax=f_9ff490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_9ff7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9ff7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff7eb;}
L9ff7da:;
ecx=M32(ebp,8);

L9ff7e0:;
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9ff7f1;}
L9ff7e5:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9ff7e0;}
L9ff7eb:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9ff7f1:;
esp-=4;M32(esp,0)=edi;
edi=(eax+8);
eax=M32(edi,4);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ff80c;}
L9ff7fd:;
eax=M32(ebp,12);
ecx=M32(edi,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9ff80c:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ff853;}
L9ff811:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,8);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9ff81d;}
L9ff81b:;
esi=M32(esi,0);
L9ff81d:;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9ff82b;}
L9ff826:;
SG(ebx);CP(0x9ff82b)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L9ff82b:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
SG(ebx);CP(0x9ff833)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(ebp,12);
ecx=edi;
M32(esi,0)=eax;
SG(ebx);CP(0x9ff83f)g_esp=esp;eax=f_1a5c020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
M32(edi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
M32(edi,4)=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L9ff853:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_9ff870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9ff870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37931ccu;
if(((i8)fr==0)){goto L9ff8a7;}
L9ff897:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x9ff8a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9ff8a7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_9ff8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9ff8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
M32(ecx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff919;}
L9ff8e5:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9ff8f8;}
L9ff8ed:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9ff8f8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9ff8f8:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x9ff916)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L9ff919:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_9ff930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9ff930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270dc94u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9ff9d3;}
L9ff956:;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x9ff95d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff9fe;}
L9ff968:;
M32(ebp-0x10u,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x9ff97c)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(edi,16);
M32(edi,16)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ff9ec;}
L9ff98d:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L9ff9a0;}
L9ff995:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x9ff9a0)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L9ff9a0:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x9ff9be)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9ff9d3:;
eax=M32(ebp,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9ff9ec;}
L9ff9da:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,16);
if((ca<cb)){goto L9ff9e5;}
L9ff9e3:;
eax=M32(eax,0);
L9ff9e5:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x9ff9ec)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L9ff9ec:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9ff9fe:;
ecx=(ebp-0x1cu);
CP(0x9ffa06)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x9ffa14)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9ffa14);
}
u32 f_9ffa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L9ffa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27026bdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebp,8);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
edx=esp;
eax=M32(ecx,0);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
esi=M32(eax,0);
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ffa65;}
L9ffa61:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L9ffa65:;
eax=M32(ebp,16);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edx,0)=eax;
eax=M32(ebp,20);
M32(edx,4)=eax;
{u32 t=esi;CP(0x9ffa75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ffa9d;}
L9ffa7c:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9ffa9d;}
L9ffa88:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9ffa8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L9ffa9d;}
L9ffa96:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9ffa9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9ffa9d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_9ffab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9ffab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
edx=(u8)eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(esi,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(ebp,12));
M8(esi,1)=(u8)eax;
eax=M8(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u8)eax;
eax=0x1u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax-edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)eax);
eax=esi;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)ebx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(ebp,16));
M8(esi,2)=(u8)ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_9ffb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L9ffb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ffb16;}
L9ffb11:;
SG(ebx);CP(0x9ffb16)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L9ffb16:;
eax=M32(esi,12);
eax=eax*M32(ebp,12);
ecx=M32(esi,0);
ecx=ecx*M32(ebp,16);
eax=eax+M32(ebp,8);
ecx=ecx+eax;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,16);
esi=(eax+ecx*4);
if((fa==fb)){goto L9ffb9e;}
L9ffb34:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
M8(ebp,12)=(u8)eax;
M8(ebp,24)=(u8)edx;
M8(ebp,16)=(u8)ecx;
M8(ebp,20)=(u8)ebx;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ffb74;}
L9ffb4f:;
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9ffb76;}
L9ffb53:;
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9ffb9e;}
L9ffb58:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(ebp+24);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x9ffb69)g_esp=esp;eax=f_9ffab0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L9ffb74:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
L9ffb76:;
if((fa!=fb)){goto L9ffb9e;}
L9ffb78:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9ffb9e;}
L9ffb7d:;
{u8 a=(u8)ebx,b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9ffb9e;}
L9ffb82:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp+20);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x9ffb93)g_esp=esp;eax=f_9ffab0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(eax,0);
M32(esi,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L9ffb9e:;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_9ffbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L9ffbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x9ffbd7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_9ffbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9ffbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
M32(ecx,4)=eax;
eax=M32(ebp,16);
M32(ecx,0)=edx;
edx=edx*eax;
M32(ecx,8)=eax;
eax=ecx;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,12)=edx;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_9ffc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9ffc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,8);
esi=esi*M32(edi,4);
esi=esi*M32(edi,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x9ffc3e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9ffc63;}
L9ffc47:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x9ffc50)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
ecx=(edi+16);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x9ffc5c)g_esp=esp;eax=f_a00b10(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L9ffc63:;
ecx=(ebp-0xcu);
CP(0x9ffc6b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x9ffc79)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9ffc79);
}
u32 f_9ffc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L9ffc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270dcbeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(ebp,16);
edx=ecx;
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,8);
ebx=ebx-M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
eax=M32(eax,0);
eax=eax-M32(ecx,0);
esi=esi-M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=ebx;
M32(ebp-0x14u,0)=esi;
M32(edi,0)=eax;
eax=eax*ebx;
M32(edi,4)=esi;
M32(edi,8)=ebx;
M32(edi,12)=eax;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x1u;
if((fa==fb)){goto L9ffd7e;}
L9ffcfd:;
ecx=edi;
SG(ebx);CP(0x9ffd04)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9ffd7e;}
L9ffd0a:;
eax=M32(ebp,16);
ecx=esi;

L9ffd10:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L9ffd79;}
L9ffd16:;

L9ffd20:;
edx=M32(edi,0);
edi=M32(ebp-0x10u,0);
eax=(edx*4);
edx=edx*esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,4);
eax=M32(eax,8);
ecx=ecx+ebx;
ecx=ecx*M32(edi,12);
eax=eax+esi;
eax=eax*M32(edi,0);
ecx=ecx+eax;
eax=M32(ebp,12);
ecx=ecx+M32(eax,0);
eax=edi;
edi=M32(ebp,8);
eax=M32(eax,16);
eax=(eax+ecx*4);
ecx=M32(edi,12);
ecx=ecx*ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,16);
ecx=ecx+edx;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x9ffd6b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0xcu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9ffd20;}
L9ffd76:;
ecx=M32(ebp-0x14u,0);
L9ffd79:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L9ffd10;}
L9ffd7e:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_9ffda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L9ffda0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270dce0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x148u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x20u,0)=esi;
edx=M32(ebx,12);
x0=v_d(M32(0x398fc00u,0));
ecx=M32(edx,0);
eax=M32(edx,4);
edi=M32(edx,8);
edx=ecx;
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x88u,0)=edi;
M32(ebp-0x4cu,0)=ecx;
edx=edx*edi;
x1=S_mulss(x1,x0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0xd8u,0)=x1[0];
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x50u,0)=edx;
M32(ebp-0x84u,0)=edx;
x1=S_mulss(x1,x0);
M32(ebp-0xd0u,0)=x1[0];
x1=v_d(edi);
edi=0;
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x80u,0)=edi;
M32(ebp-0x7cu,0)=edi;
x1=S_mulss(x1,x0);
M32(ebp-0xd4u,0)=x1[0];
x1=v_d(M32(esi,0));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
M32(ebp-0xdcu,0)=x1[0];
x1=v_d(M32(esi,4));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
M32(ebp-0xc4u,0)=x1[0];
x1=v_d(M32(esi,8));
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
M32(ebp-0xccu,0)=x1[0];
M32(ebp-0x4u,0)=edi;
{u32 a=M32(esi,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9ffeb8;}
L9ffe99:;
eax=M32(ebx,8);
esi=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(eax,4)=ecx;
M32(eax,8)=esi;
M32(eax,12)=edx;
M32(eax,16)=edi;
M32(eax,20)=edi;
goto La00af1;
L9ffeb8:;
eax=M32(ebx,16);
ecx=(ebp-0x114u);
x1=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x0=x3;
x2=v_d(M32(eax,8));
x0=S_xorps(x0,x1);
M32(ebp-0xb0u,0)=x0[0];
x0=x4;
x0=S_xorps(x0,x1);
x4=S_mulss(x4,x4);
M32(ebp-0xacu,0)=x0[0];
x0=x2;
x3=S_mulss(x3,x3);
x0=S_xorps(x0,x1);
M32(ebp-0xa8u,0)=x0[0];
x0=v_d(M32(eax,12));
eax=(ebp-0xf0u);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0xa4u,0)=x0[0];
x0=S_mulss(x0,x0);
x4=S_addss(x4,x2);
x4=S_addss(x4,x0);
x0=MV(ebp-0xb0u,0);
x4=S_shufps(x4,x4,0);
x0=S_divps(x0,x4);
MV(ebp-0xf0u,0)=x0;
CP(0x9fff4b)g_esp=esp;eax=f_de2550(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x7=g_x7;
eax=M32(ebx,20);
x5=v_d(M32(0x398fe6cu,0));
x3=x5;
x4=v_q(M64(0x398fed0u,0));
x6=x5;
x7=x5;
x1=v_d(M32(eax,8));
x0=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x3=S_divss(x3,x1);
x6=S_divss(x6,x0);
x7=S_divss(x7,x2);
x0=S_subss(x0,x5);
M32(ebp-0xc8u,0)=x3[0];
x3=v_d(M32(0x399a940u,0));
M32(ebp-0x70u,0)=x6[0];
M32(ebp-0x94u,0)=x7[0];
x0=S_andps(x0,x3);
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>=db)){goto L9fffd2;}
L9fffae:;
x2=S_subss(x2,x5);
x2=S_andps(x2,x3);
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>=db)){goto L9fffd2;}
L9fffbe:;
x1=S_subss(x1,x5);
M8(ebp-0x15u,0)=0x0u;
x1=S_andps(x1,x3);
x0=S_cvtps2pd(x0,x1);
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>=db))){goto L9fffd6;}
L9fffd2:;
M8(ebp-0x15u,0)=0x1u;
L9fffd6:;
edx=0;
M32(ebp-0x68u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La00ace;}
L9fffe4:;
x5=MV(ebp-0x108u,0);
eax=M32(ebx,12);
x1=MV(ebp-0x114u,0);
x2=v_q(M64(0x39902e0u,0));

La00000:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto La00ab0;}
La0000e:;

La00010:;
esi=M32(ebx,12);
eax=0;
M32(ebp-0x64u,0)=eax;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if(((i32)fa<=(i32)fb)){goto La00aa0;}
La00023:;
x0=v_d(M32(ebp-0xf8u,0));
x3=x1;
x3=S_unpcklps(x3,x5);
x4=x3;
x1=S_unpckhps(x1,x5);
x4=S_shufps(x4,x0,78);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x6=v_d(M32(ebp-0x70u,0));
x3=S_shufps(x3,x5,244);
x0=S_addsd(x0,x2);
MV(ebp-0x140u,0)=x3;
x0=S_cvtpd2ps(x0,x0);
x0=S_subss(x0,v_d(M32(ebp-0xd0u,0)));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(ebp-0xf4u,0));
x1=S_shufps(x1,x0,68);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)ecx);
MV(ebp-0x150u,0)=x4;
x0=S_addsd(x0,x2);
x0=S_cvtpd2ps(x0,x0);
x0=S_subss(x0,v_d(M32(ebp-0xd4u,0)));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
MV(ebp-0x130u,0)=x1;
La000a1:;
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
esp-=4;M32(esp,0)=ecx;
x0=S_addsd(x0,x2);
x2=S_cvtpd2ps(x2,x0);
x2=S_subss(x2,v_d(M32(ebp-0xd8u,0)));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
x3=v_d(M32(0x398fc00u,0));
x2=S_addps(x2,x4);
x2=S_addps(x2,x1);
x0=x2;
x1=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x0=S_subss(x0,x3);
x2=S_subss(x2,x3);
x1=S_subss(x1,x3);
x0=S_mulss(x0,v_d(M32(ebp-0xc8u,0)));
x2=S_mulss(x2,x6);
x0=S_addss(x0,v_d(M32(ebp-0xccu,0)));
x1=S_mulss(x1,x7);
x2=S_addss(x2,v_d(M32(ebp-0xdcu,0)));
x1=S_addss(x1,v_d(M32(ebp-0xc4u,0)));
MV(ebp-0xf0u,0)=x0;
M32(ebp-0x60u,0)=x0[0];
x0=x2;
MV(ebp-0xb0u,0)=x2;
x0=S_mulss(x0,v_d(M32(0x3990d68u,0)));
M32(ebp-0x48u,0)=x2[0];
MV(ebp-0xc0u,0)=x1;
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x5cu,0)=x1[0];
CP(0xa0014f)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0xa00158)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0017e)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(ebp-0xc0u,0));
esp=esp+0x4u;
x0=S_mulss(x0,v_d(M32(0x3990d68u,0)));
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x1cu,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0x1cu,0));
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MF(esp,0)=(float)ST(0);fp_pop();
M32(ebp-0x44u,0)=eax;
CP(0xa001b2)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0xa001bb)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa001e1)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(ebp-0xf0u,0);
esp=esp+0x4u;
x6=S_mulss(x6,v_d(M32(0x3990d68u,0)));
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x34u,0)=(float)ST(0);fp_pop();
M32(ebp-0x14u,0)=x6[0];
fp_push((double)MF(ebp-0x14u,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xa0020c)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0xa00215)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x14u,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
M32(ebp-0x14u,0)=x0[0];
fp_push((double)MF(ebp-0x14u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0xa0023b)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=S_tt(MF(ebp-0x1cu,0));
esp=esp+0x8u;
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x14u,0));
MF(ebp-0x30u,0)=(float)ST(0);fp_pop();
ecx=S_tt(MF(ebp-0x30u,0));
M32(ebp-0x54u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La00a50;}
La0025c:;
edi=M32(esi,0);
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto La00a4d;}
La00269:;
edx=S_tt(MF(ebp-0x34u,0));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La00a4d;}
La00276:;
ecx=M32(esi,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
ecx=S_tt(MF(ebp-0x30u,0));
if(((i32)fa>=(i32)fb)){goto La00a4d;}
La00289:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto La00a4d;}
La00291:;
eax=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x6cu,0)=eax;
eax=S_tt(MF(ebp-0x1cu,0));
if(((i32)fa>=(i32)fb)){goto La00a4d;}
La002a4:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La009de;}
La002ae:;
esi=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=MV(ebp-0xb0u,0);
x4=MV(ebp-0xf0u,0);
if(((i32)fa<(i32)fb)){esi=eax;}
eax=(edx+1);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=esi;
esi=edx;
if(((i32)fa<(i32)fb)){esi=eax;}
eax=(ecx+1);
{u32 a=eax,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=esi;
esi=ecx;
if(((i32)fa<(i32)fb)){esi=eax;}
eax=S_tt(MF(ebp-0x1cu,0));
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x20u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(esi,16);
M32(ebp-0x2cu,0)=eax;
x1=S_subss(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0xb0u,0)=x1;
x1=MV(ebp-0xc0u,0);
x1=S_subss(x1,x0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
MV(ebp-0xc0u,0)=x1;
x4=S_subss(x4,x0);
MV(ebp-0xf0u,0)=x4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto La00443;}
La00337:;
ecx=M32(esi,12);
eax=edi;
ecx=ecx*edx;
edx=S_tt(MF(ebp-0x30u,0));
eax=eax*edx;
edx=S_tt(MF(ebp-0x1cu,0));
ecx=ecx+edx;
edx=M32(esi,12);
eax=eax+ecx;
ecx=M32(esi,16);
eax=M32(ecx+eax*4,0);
ecx=S_tt(MF(ebp-0x34u,0));
M32(ebp-0x14u,0)=eax;
edx=edx*ecx;
ecx=edi;
ecx=ecx*M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x44u,0);
ecx=ecx+edx;
edx=M32(esi,16);
esi=M32(esi,12);
esi=esi*M32(ebp-0x24u,0);
ecx=M32(edx+ecx*4,0);
edx=edi;
edi=S_tt(MF(ebp-0x30u,0));
M32(ebp-0x6cu,0)=ecx;
edx=edx*edi;
edi=S_tt(MF(ebp-0x1cu,0));
esi=esi+edi;
edi=M32(ebp-0x20u,0);
edx=edx+esi;
esi=M32(ebp-0x2cu,0);
edi=M32(edi,12);
edx=M32(esi+edx*4,0);
edi=edi*M32(ebp-0x24u,0);
esi=M32(ebp-0x38u,0);
esi=esi*M32(ebp-0x3cu,0);
M32(ebp-0x98u,0)=edx;
edi=edi+M32(ebp-0x44u,0);
esi=esi+edi;
edi=M32(ebp-0x2cu,0);
esi=M32(edi+esi*4,0);
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x20u,0);
edi=M32(esi,12);
esi=S_tt(MF(ebp-0x34u,0));
edi=edi*esi;
esi=M32(ebp-0x38u,0);
esi=esi*M32(ebp-0x54u,0);
edi=edi+M32(ebp-0x40u,0);
esi=esi+edi;
edi=M32(ebp-0x2cu,0);
esi=M32(edi+esi*4,0);
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=M32(esi,12);
esi=S_tt(MF(ebp-0x34u,0));
edi=edi*esi;
esi=M32(ebp-0x38u,0);
esi=esi*M32(ebp-0x3cu,0);
edi=edi+M32(ebp-0x40u,0);
esi=esi+edi;
edi=M32(ebp-0x2cu,0);
esi=M32(edi+esi*4,0);
M32(ebp-0x34u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=M32(esi,12);
edi=edi*M32(ebp-0x24u,0);
esi=M32(ebp-0x38u,0);
esi=esi*M32(ebp-0x54u,0);
edi=edi+M32(ebp-0x40u,0);
esi=esi+edi;
edi=M32(ebp-0x2cu,0);
esi=M32(edi+esi*4,0);
M32(ebp-0x44u,0)=esi;
esi=M32(ebp-0x20u,0);
edi=M32(esi,12);
edi=edi*M32(ebp-0x24u,0);
esi=M32(ebp-0x38u,0);
esi=esi*M32(ebp-0x3cu,0);
edi=edi+M32(ebp-0x40u,0);
esi=esi+edi;
edi=M32(ebp-0x2cu,0);
esi=(edi+esi*4);
edi=M32(ebp-0x38u,0);
goto La0046b;
La00443:;
eax=M32(0x3f35058u,0);
esi=eax;
ecx=eax;
M32(ebp-0x1cu,0)=esi;
edx=eax;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x44u,0)=esi;
esi=0x3f35058u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x98u,0)=edx;
La0046b:;
esi=M32(esi,0);
M32(ebp-0x54u,0)=esi;
esi=M32(ebx,20);
x5=v_d(M32(esi,8));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La00480;}
La0047c:;
ecx=0;
goto La00487;
La00480:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
La00487:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La00496;}
La00492:;
eax=0;
goto La0049d;
La00496:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
La0049d:;
x2=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(0x3990c04u,0));
x2=S_subss(x2,x4);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=M32(ebp-0x1cu,0);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
x6=v_d(M32(0x3990c8cu,0));
M32(ebp-0x58u,0)=x2[0];
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x3);
x0=S_maxss(x0,x1);
x1=x6;
x1=S_minss(x1,x0);
M32(ebp-0x78u,0)=x1[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La004fb;}
La004f7:;
eax=0;
goto La00502;
La004fb:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
La00502:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La00511;}
La0050d:;
eax=0;
goto La00518;
La00511:;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(u8)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
La00518:;
x1=(V){0,0,0,0};
x0=S_mulss(x0,x4);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x34u,0);
x7=x6;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x3);
x0=S_maxss(x0,x1);
x7=S_minss(x7,x0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La00550;}
La0054c:;
eax=0;
goto La00557;
La00550:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
La00557:;
x0=v_d(eax);
eax=M32(ebp-0x30u,0);
x0=S_cvtdq2ps(x0,x0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La00569;}
La00565:;
eax=0;
goto La00570;
La00569:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
La00570:;
x1=(V){0,0,0,0};
x0=S_mulss(x0,x4);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x54u,0);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x3);
x0=S_maxss(x0,x1);
x1=x6;
x1=S_minss(x1,x0);
M32(ebp-0x38u,0)=x1[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La005ad;}
La005a9:;
eax=0;
goto La005b4;
La005ad:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
La005b4:;
x0=v_d(eax);
eax=M32(ebp-0x44u,0);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x24u,0)=x0[0];
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto La005cb;}
La005c7:;
eax=0;
goto La005d2;
La005cb:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
La005d2:;
x0=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(ebp-0xb0u,0)));
x1=S_cvtsi2ss(x1,(i32)eax);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x4);
x4=v_d(M32(0x3990c8cu,0));
x6=v_d(M32(0x398fe6cu,0));
x2=x4;
x1=S_addss(x1,x0);
x7=S_mulss(x7,v_d(M32(ebp-0xc0u,0)));
x6=S_subss(x6,v_d(M32(ebp-0xc0u,0)));
x0=(V){0,0,0,0};
x1=S_subss(x1,x3);
M32(ebp-0x40u,0)=x6[0];
x1=S_mulss(x1,x5);
x1=S_addss(x1,x3);
x0=S_maxss(x0,x1);
x1=x4;
x1=S_minss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xc0u,0)));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x3);
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x3);
x0=S_maxss(x0,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x78u,0)));
x1=S_addss(x1,x7);
x2=S_minss(x2,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x3);
x2=S_mulss(x2,v_d(M32(ebp-0xb0u,0)));
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x3);
x0=S_maxss(x0,x1);
x1=x4;
x1=S_minss(x1,x0);
x0=x4;
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x2=S_subss(x2,x3);
x2=S_mulss(x2,v_d(M32(esi,0)));
x2=S_addss(x2,x3);
x1=S_maxss(x1,x2);
x0=S_minss(x0,x1);
M32(ebp-0x78u,0)=x0[0];
fp_push((double)MF(ebp-0x78u,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xa006d0)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x24u,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0x24u,0));
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La006e4;}
La006df:;
M8(ebp-0x16u,0)=(u8)eax;
goto La006e9;
La006e4:;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp-0x16u,0)=(u8)eax;
La006e9:;
eax=M32(ebp-0x54u,0);
x1=(V){0,0,0,0};
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=(V){0,0,0,0};
eax=(u8)eax;
x6=MV(ebp-0xf0u,0);
x5=v_d(M32(ebp-0x58u,0));
x4=v_d(M32(0x3990c04u,0));
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x44u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x7=v_d(M32(esi,8));
x1=S_mulss(x1,x6);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x3=v_d(M32(0x3990c8cu,0));
x0=S_mulss(x0,x5);
x2=x3;
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x4);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x4);
x0=S_maxss(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x2=S_minss(x2,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x6);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x2=S_mulss(x2,v_d(M32(ebp-0xc0u,0)));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x4);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x4);
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
eax=M32(ebp-0x98u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x2=S_subss(x2,x4);
x1=S_mulss(x1,x6);
x2=S_mulss(x2,v_d(M32(esi,4)));
x2=S_addss(x2,x4);
x0=S_maxss(x0,x2);
x2=v_d(M32(0x3990c8cu,0));
x3=S_minss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp-0x6cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x3=S_mulss(x3,v_d(M32(ebp-0xb0u,0)));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x4);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x4);
x0=S_maxss(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)eax);
x2=S_minss(x2,x0);
x2=S_mulss(x2,v_d(M32(ebp-0xc0u,0)));
eax=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x1=S_mulss(x1,x6);
esp-=4;M32(esp,0)=ecx;
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_mulss(x0,x5);
x5=v_d(M32(0x3990c8cu,0));
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_subss(x1,x4);
x1=S_mulss(x1,x7);
x1=S_addss(x1,x4);
x0=S_maxss(x0,x1);
x1=x5;
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
x2=S_addss(x2,x1);
x1=x5;
x2=S_subss(x2,x4);
x2=S_mulss(x2,v_d(M32(esi,4)));
x2=S_addss(x2,x4);
x0=S_maxss(x0,x2);
x2=(V){0,0,0,0};
x1=S_minss(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x3=S_addss(x3,x1);
x1=x5;
x3=S_subss(x3,x4);
x3=S_mulss(x3,v_d(M32(esi,0)));
x3=S_addss(x3,x4);
x0=S_maxss(x0,x3);
x1=S_minss(x1,x0);
x0=v_d(M32(0x3990c84u,0));
x2=S_maxss(x2,x1);
x0=S_minss(x0,x2);
M32(ebp-0x58u,0)=x0[0];
fp_push((double)MF(ebp-0x58u,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0xa008d6)g_esp=esp;eax=f_26bce36(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=S_tt(MF(ebp-0x24u,0));
esp=esp+0x4u;
MF(ebp-0x58u,0)=(float)ST(0);fp_pop();
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La008e9;}
La008e5:;
eax=(eax&0xffffff00u)|(u8)(0);
goto La0095d;
La008e9:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La00956;}
La008ef:;
fp_push((double)MF(ebp-0x5cu,0));
esp=esp-0x8u;
MD(esp,0)=ST(0);fp_pop();
CP(0xa008fd)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
MF(ebp-0x5cu,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x5cu,0));
MF(ebp-0x5cu,0)=(float)ST(0);fp_pop();
esi=S_tt(MF(ebp-0x5cu,0));
fp_push((double)MF(ebp-0x60u,0));
esi=esi*M32(eax,12);
MD(esp,0)=ST(0);fp_pop();
CP(0xa0091d)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x60u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x60u,0));
MF(ebp-0x60u,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0x60u,0));
fp_push((double)MF(ebp-0x48u,0));
eax=eax*edi;
MD(esp,0)=ST(0);fp_pop();
esi=esi+eax;
CP(0xa0093b)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MF(ebp-0x48u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x48u,0));
esp=esp+0x8u;
MF(ebp-0x48u,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0x48u,0));
esi=esi+eax;
eax=M32(ebp-0x2cu,0);
eax=(eax+esi*4);
goto La0095b;
La00956:;
eax=0x3f35058u;
La0095b:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
La0095d:;
edx=(u8)eax;
M8(ebp-0x74u,0)=(u8)eax;
{u32 a=edx;u32 r=0-a;edx=r;}
edi=M32(ebp-0x80u,0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x48u,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(ebp-0x16u,0));
M8(ebp-0x73u,0)=(u8)eax;
eax=M8(ebp-0x16u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u8)eax;
eax=(edx+1);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)eax);
eax=S_tt(MF(ebp-0x58u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(ebp-0x48u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)eax);
M8(ebp-0x72u,0)=(u8)ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La009be;}
La0099c:;
ecx=(ebp-0x90u);
SG(ebx);CP(0xa009a7)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x84u,0);
edx=M32(ebp-0x90u,0);
edi=M32(ebp-0x80u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=edx;
goto La009c4;
La009be:;
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
La009c4:;
eax=eax*M32(ebp-0x68u,0);
ecx=edx;
ecx=ecx*M32(ebp-0x28u,0);
esi=M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x64u,0);
ecx=ecx+eax;
eax=M32(ebp-0x74u,0);
M32(edi+ecx*4,0)=eax;
goto La00a50;
La009de:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto La009fe;}
La009e4:;
eax=M32(esi,12);
edi=edi*ecx;
ecx=S_tt(MF(ebp-0x1cu,0));
eax=eax*edx;
eax=eax+ecx;
edi=edi+eax;
eax=M32(esi,16);
esi=(eax+edi*4);
goto La00a03;
La009fe:;
esi=0x3f35058u;
La00a03:;
edi=M32(ebp-0x80u,0);
esi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto La00a2e;}
La00a0c:;
ecx=(ebp-0x90u);
SG(ebx);CP(0xa00a17)g_esp=esp;eax=f_9ffc20(ecx,edx);esp+=4;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x84u,0);
edx=M32(ebp-0x90u,0);
edi=M32(ebp-0x80u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=edx;
goto La00a34;
La00a2e:;
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
La00a34:;
ecx=eax;
eax=edx;
ecx=ecx*M32(ebp-0x68u,0);
eax=eax*M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x64u,0);
eax=eax+ecx;
M32(edi+eax*4,0)=esi;
esi=M32(ebp-0x20u,0);
goto La00a50;
La00a4d:;
edi=M32(ebp-0x80u,0);
La00a50:;
eax=M32(ebp-0x64u,0);
ecx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=MV(ebp-0x130u,0);
M32(ebp-0x64u,0)=eax;
x3=MV(ebp-0x140u,0);
x4=MV(ebp-0x150u,0);
x2=v_q(M64(0x39902e0u,0));
x6=v_d(M32(ebp-0x70u,0));
x7=v_d(M32(ebp-0x94u,0));
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La000a1;}
La00a8c:;
x5=MV(ebp-0x108u,0);
ecx=M32(ebp-0x28u,0);
x1=MV(ebp-0x114u,0);
edx=M32(ebp-0x68u,0);
La00aa0:;
eax=M32(ebx,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La00010;}
La00ab0:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x68u,0)=edx;
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto La00000;}
La00abd:;
eax=M32(ebp-0x8cu,0);
esi=M32(ebp-0x88u,0);
M32(ebp-0x28u,0)=eax;
goto La00ad1;
La00ace:;
esi=M32(ebp-0x14u,0);
La00ad1:;
eax=M32(ebx,8);
ecx=M32(ebp-0x4cu,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x28u,0);
M32(eax,4)=ecx;
ecx=M32(ebp-0x50u,0);
M32(eax,12)=ecx;
ecx=M32(ebp-0x7cu,0);
M32(eax,8)=esi;
M32(eax,16)=edi;
M32(eax,20)=ecx;
La00af1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}

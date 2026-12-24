#include "web.h"
u32 f_1ca6250(u32,u32);
u32 f_1ca62a0(u32,u32);
u32 f_1ca8be0(u32,u32);
u32 f_1ca8c60(u32,u32);
u32 f_1ca9270(u32,u32);
u32 f_1ca92f0(u32,u32);
u32 f_1ca9320(u32,u32);
u32 f_1ca9340(u32,u32);
u32 f_1ca9390(u32,u32);
u32 f_1ca95d0(u32,u32);
u32 f_1ca98e0(u32,u32);
u32 f_1ca9910(u32,u32);
u32 f_1ca9940(u32,u32);
u32 f_1ca99c0(u32,u32);
u32 f_1ca9c80(u32,u32);
u32 f_1cb7040(u32,u32);
u32 f_1cb87c0(u32,u32);
u32 f_1cb8910(u32,u32);
u32 f_1cb8e90(u32,u32);
u32 f_1cb95a0(u32,u32);
u32 f_1cba450(u32,u32);
u32 f_1cba5a0(u32,u32);
u32 f_1cbe4a0(u32,u32);
u32 f_1cbe690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_1ca87f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ca87f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
ecx=M32(ebp,52);
edx=(esp-0x200u);
esp=esp-0x200u;
CP(0x1ca880b)g_esp=esp;f_1ca62a0(ecx,edx);esp=RG(esp);
TRAP(0x1ca880b);
}
u32 f_1ca8850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ca8850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
ecx=M32(ebp,48);
edx=(esp-0x200u);
esp=esp-0x200u;
CP(0x1ca886b)g_esp=esp;f_1ca62a0(ecx,edx);esp=RG(esp);
TRAP(0x1ca886b);
}
u32 f_1ca88b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ca88b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
eax=(esp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,52);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a3cu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ca88d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1ca88ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=(esp+16);
ecx=0x40u;

L1ca8900:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8900;}
L1ca890b:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,36);
eax=(esp+84);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8924)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=0-a;esi=r;}
eax=(esp+96);
esp-=4;M32(esp,0)=0x0u;
esi=esi&0xfu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2a43018u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8940)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,8);
ecx=esi;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1ca895a)g_esp=esp;eax=f_1ca9940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
eax=(esp+80);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8971)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+104);
esp-=4;M32(esp,0)=0x2a43018u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca898f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,36);
M32(esp,40)=eax;
eax=M32(ebp,40);
M32(esp,44)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca89b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,28);
M32(esp,60)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(esp+140);
M32(esp,68)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca89db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x40u;
eax=(esp+80);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1ca89f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=(esp+80);
ecx=0x100u;

L1ca8a00:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8a00;}
L1ca8a0b:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8a1b;}
L1ca8a12:;
M32(eax,0)=0x10u;
M32(eax,4)=ecx;
L1ca8a1b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ca8a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca8a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x158u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a3cu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ca8a57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1ca8a6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=(esp+32);
ecx=0x40u;

L1ca8a80:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8a80;}
L1ca8a8b:;
edi=M32(ebp,40);
eax=(esp+96);
esi=M32(ebp,36);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8aa5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+120);
esp-=4;M32(esp,0)=0x2a43018u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8ac3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esp+132);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8ade)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0xfu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+152);
esp-=4;M32(esp,0)=0x2a43018u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8b00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x40u;
M32(esp,8)=esi;
eax=(esp+8);
M32(esp,12)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8b23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp,20);
eax=(esp+24);
edi=M32(ebp,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(esp+124);
M32(esp,36)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
M32(esp,44)=edi;
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8b49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1ca8b60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x28u;
eax=(esp+96);
ecx=0x100u;

L1ca8b70:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8b70;}
L1ca8b7b:;
edx=M32(ebp,28);
ecx=(esp+16);
CP(0x1ca8b87)g_esp=esp;eax=f_1ca99c0(ecx,edx);esp+=4;edx=RG(edx);
edx=0x10u;
ecx=(esp+16);
L1ca8b90:;
M8(ecx,0)=0x0u;
ecx=(ecx+1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8b90;}
L1ca8b9b:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8bd1;}
L1ca8ba2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8bba;}
L1ca8ba6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1ca8bae)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L1ca8bba:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,16);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ca8bcc)g_esp=esp;eax=f_1ca9940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=0;
L1ca8bd1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ca8be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ca8be0:;
eax=M8(edx,0);
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,1);
{u32 t=(ecx+1),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,2);
{u32 t=(ecx+2),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,3);
{u32 t=(ecx+3),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,4);
{u32 t=(ecx+4),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,5);
{u32 t=(ecx+5),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,6);
{u32 t=(ecx+6),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=M8(edx,7);
{u32 t=(ecx+7),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
esp+=4;return eax;
}
u32 f_1ca8c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ca8c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
CP(0x1ca8c32)g_esp=esp;eax=f_1ca9c80(ecx,edx);esp+=4;edx=RG(edx);
M32(edi,32)=0x0u;
esp=esp+0x8u;
M8(edi,32)=0x1u;
x0=(V){0,0,0,0};
eax=M32(esi,16);
ecx=M32(esi,20);
M32(edi,36)=eax;
eax=0;
M32(edi,40)=ecx;
M64(edi,44)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca8c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1ca8c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=M8(edi,36);
esi=(edi+32);
x0=MV(edi,0);
M8(ebp-0x8u,0)=(u8)eax;
eax=M8(edi,37);
M8(ebp-0x7u,0)=(u8)eax;
eax=M8(edi,38);
M8(ebp-0x6u,0)=(u8)eax;
eax=M8(edi,39);
M8(ebp-0x5u,0)=(u8)eax;
eax=M8(edi,40);
M8(ebp-0x4u,0)=(u8)eax;
eax=M8(edi,41);
M8(ebp-0x3u,0)=(u8)eax;
eax=M8(edi,42);
M8(ebp-0x2u,0)=(u8)eax;
eax=M8(edi,43);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a3cu,0);
MV(ebp-0x28u,0)=x0;
x0=MV(edi,16);
eax=M32(eax,12);
MV(ebp-0x18u,0)=x0;
{u32 t=eax;CP(0x1ca8ccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=MV(ebp-0x28u,0);
eax=M8(ebp-0x8u,0);
esp=esp+0x1cu;
MV(edi,0)=x0;
x0=MV(ebp-0x18u,0);
MV(edi,16)=x0;
M8(edi,36)=(u8)eax;
eax=M8(ebp-0x7u,0);
M8(edi,37)=(u8)eax;
eax=M8(ebp-0x6u,0);
M8(edi,38)=(u8)eax;
eax=M8(ebp-0x5u,0);
M8(edi,39)=(u8)eax;
eax=M8(ebp-0x4u,0);
M8(edi,40)=(u8)eax;
eax=M8(ebp-0x3u,0);
M8(edi,41)=(u8)eax;
eax=M8(ebp-0x2u,0);
M8(edi,42)=(u8)eax;
eax=M8(ebp-0x1u,0);
M8(edi,43)=(u8)eax;
M32(esi,0)=0x0u;
edi=M32(esp,0);esp+=4;
M8(esi,0)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca8d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1ca8d30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x178u;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=edx;
edx=ecx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8d6a;}
L1ca8d5d:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
L1ca8d6a:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8d74;}
L1ca8d71:;
M8(eax,0)=0xffu;
L1ca8d74:;
ecx=M32(ebx,24);
eax=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca8d87;}
L1ca8d7e:;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca8f5b;}
L1ca8d87:;
{u32 b=0xffffffefu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x1cu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a+b+c);ecx=r;zf=((i32)r==0);}
M32(ebp-0xcu,0)=ecx;
if(!zf){goto L1ca900d;}
L1ca8d99:;
{u32 a=eax,b=0xffffffeeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca900d;}
L1ca8da2:;
esp-=4;M32(esp,0)=edx;
edi=(edx+32);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a3cu,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1ca8db9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1ca8dd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
eax=(ebp-0x70u);
ecx=0x40u;

L1ca8de0:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8de0;}
L1ca8deb:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8dff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=0x2a43188u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8e19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x40u;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ca8e26)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,16);
esp=esp+0x2cu;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M8(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x70u,0)=(u8)eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a3cu,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8e4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x70u,0));
esp=esp+0x1cu;
M8(ebp-0x2u,0)=(u8)eax;
eax=M8(esi,0);
M8(ebp-0x70u,0)=(u8)eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8e73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=(esi+1);
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8e93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
eax=eax&0xfu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=0x2a43188u;
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8eb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
eax=(ebp-0x18u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
M64(ebp-0x18u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8ed2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0xcu,0);
esp=esp+0x40u;
ecx=esi;
{u32 b=0x40u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1ca8eff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
esp-=4;M32(esp,0)=eax;
eax=M32(0x3d17a38u,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1ca8f14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
eax=(ebp-0x170u);
ecx=0x100u;
L1ca8f22:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8f22;}
L1ca8f2d:;
edx=M32(ebp-0x10u,0);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x10u;
edx=(esi+edx);
CP(0x1ca8f3d)g_esp=esp;eax=f_1ca6250(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8f67;}
L1ca8f44:;
ecx=0x10u;
eax=(ebp-0x30u);

L1ca8f50:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca8f50;}
L1ca8f5b:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca8f67:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1ca8f7c)g_esp=esp;eax=f_1ca9940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
edx=(ebp-0x30u);
esp=esp+0x10u;
ecx=(ecx+36);
CP(0x1ca8f8d)g_esp=esp;eax=f_1ca8be0(ecx,edx);esp+=4;
ecx=M8(edi,0);
esp=esp+0x4u;
eax=M8(edi,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
M8(edi,0)=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,2);
M8(edi,1)=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
M8(edi,2)=(u8)ecx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(edi+3),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)+b);}
{u8 a=(u8)(edx>>8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ca8fdf;}
L1ca8fbc:;
M8(ebp-0x1u,0)=0x0u;
eax=0;
L1ca8fc2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca8fc2;}
L1ca8fd3:;
eax=M8(ebp-0x1u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8fea;}
L1ca8fdf:;
ecx=M32(ebp-0x8u,0);
CP(0x1ca8fe7)g_esp=esp;eax=f_1ca8c60(ecx,edx);esp+=4;edx=RG(edx);
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
L1ca8fea:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca8ff9;}
L1ca8ff1:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=esi;
M32(eax,4)=ecx;
L1ca8ff9:;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca9002;}
L1ca9000:;
M8(eax,0)=(u8)(edx>>8);
L1ca9002:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca900d:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca9012)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca9012);
}
u32 f_1ca9020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca9020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
CP(0x1ca902b)g_esp=esp;eax=f_1ca9270(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9242;}
L1ca9033:;
{u32 a=M32(0x41de8a8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca9060;}
L1ca903b:;
{u32 a=M32(0x41de8c8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca9237;}
L1ca9047:;
esp-=4;M32(esp,0)=0x41de8acu;
M32(0x41de8c8u,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca9060:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(0x41de8d4u,0)=0x0u;
ecx=0;
edi=(ebp-0x10u);
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=ecx;
M32(edi,12)=edx;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca9141;}
L1ca9090:;
eax=0x1u;
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=ecx;
M32(edi,12)=edx;
edi=0;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(0x41de8e8u,0)=edi;
M32(0x41de8d8u,0)=eax;
eax=esi;
eax=eax&0x1u;
M32(0x41de8dcu,0)=eax;
eax=esi;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(0x41de8e0u,0)=eax;
eax=esi;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
M32(0x41de8e4u,0)=eax;
eax=esi;
eax=eax&0x1c000000u;
{u32 a=eax,b=0x1c000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca910b;}
L1ca90f4:;
ecx=0;
TRAP(0x1ca90f6);
L1ca910b:;
eax=esi;
M32(0x41de8ecu,0)=0x0u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
{u32 n=25;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x1u;
M32(0x41de8f0u,0)=0x0u;
M32(0x41de8f4u,0)=eax;
M32(0x41de8f8u,0)=esi;
M32(0x41de8fcu,0)=0x0u;
L1ca9141:;
eax=M32(0x41de8ccu,0);
M32(0x41de8d0u,0)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca916b;}
L1ca9157:;
M32(0x41de8ccu,0)=0x3cf30b0u;
CP(0x1ca9166)g_esp=esp;eax=f_1ca9910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41de8ccu,0);
L1ca916b:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca9174;}
L1ca9172:;
{u32 t=eax;CP(0x1ca9174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ca9174:;
M32(ebp,-0x30)=0x1000;
eax=M32(ebp-0x30u,0);
M32(0x41de8a0u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca9264;}
L1ca918f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca9264;}
L1ca9198:;
eax=M32(0x41de8ccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca91c3;}
L1ca91a1:;
M32(0x41de8ccu,0)=0x3cf30b0u;
CP(0x1ca91b0)g_esp=esp;eax=f_1ca98e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41de8ccu,0);
ecx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca91c3;}
L1ca91bc:;
{u32 t=ecx;CP(0x1ca91be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x41de8ccu,0);
L1ca91c3:;
eax=M32(eax,16);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x41de890u;
{u32 t=eax;CP(0x1ca91cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(0x41de8e0u,0);
esp=esp+0x8u;
{u32 a=M32(0x41de8e4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca91e8;}
L1ca91e1:;
eax=0x1ca9ef0u;
goto L1ca91f7;
L1ca91e8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x1cabe70u;
edx=0x1cb1ac0u;
if(!((i32)fr==0)){eax=edx;}
L1ca91f7:;
M32(0x3d17a34u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=0x3cf30ecu;
M32(0x3d17a38u,0)=0x3cf30c8u;
eax=0x3cf30dcu;
M32(0x3d17a40u,0)=0x3cf310cu;
if(((i32)fr==0)){eax=edx;}
M32(0x3d17a3cu,0)=eax;
M32(0x41de8a8u,0)=0x1u;
{u32 a=M32(0x41de8c8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca9249;}
L1ca9237:;
CP(0x1ca923c)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x1u;
L1ca9242:;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca9249:;
esp-=4;M32(esp,0)=0x41de8acu;
M32(0x41de8c8u,0)=0x0u;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca9264:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca9269)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca9269);
}
u32 f_1ca9270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1ca9270:;
esp-=4;M32(esp,0)=edi;
ecx=0x1u;
edi=0x41de8c4u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca92a5;}
L1ca9286:;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b62c0u,0);

L1ca9290:;
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
ecx=0x1u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca9290;}
L1ca92a4:;
esi=M32(esp,0);esp+=4;
L1ca92a5:;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca92af;}
L1ca92aa:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L1ca92c6;
L1ca92af:;
esp-=4;M32(esp,0)=0x41de8acu;
lock_init(M32(esp,0));esp+=4;
eax=0x2u;
{u32 t=eax;t=AXCHG32((edi),t);eax=t;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;zf=((i32)r==0);}
L1ca92c6:;
if(zf){goto L1ca92cd;}
L1ca92c8:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca92cd:;
esp-=4;M32(esp,0)=0x41de8acu;
lock_enter(M32(esp,0));esp+=4;
M32(0x41de8c8u,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca92f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ca92f0:;
{u32 a=M32(0x41de8c8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca9308;}
L1ca92f9:;
CP(0x1ca92fe)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x1u;
eax=eax|0xffffffffu;
esp+=4;SG(edx);return eax;
L1ca9308:;
esp-=4;M32(esp,0)=0x41de8acu;
M32(0x41de8c8u,0)=0x0u;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esp+=4;SG(edx);return eax;
}
u32 f_1ca9320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ca9320:;
CP(0x1ca9325)g_esp=esp;eax=f_1ca92f0(ecx,edx);esp+=4;edx=RG(edx);
CP(0x1ca932a)g_esp=esp;eax=f_1ca9270(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9339;}
L1ca932e:;
eax=M32(0x41de8a4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca9339;}
L1ca9337:;
{u32 t=eax;CP(0x1ca9339)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1ca9339:;
SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_26b278c(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1ca9340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ca9340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 t=(ecx+64);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,12);
{u32 t=(ecx+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(ecx,68),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca936c;}
L1ca9354:;
if((ca<cb)){goto L1ca935b;}
L1ca9356:;
{u32 a=M32(ecx,64),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca936c;}
L1ca935b:;
eax=0x1u;
edx=0;
{u32 t=(ecx+72);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ecx+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca936c:;
x0=(V){0,0,0,0};
M64(ebp,8)=v_lo64(x0);
eax=M32(ebp,8);
{u32 t=(ecx+72);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=M32(ebp,12);
{u32 t=(ecx+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca9390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ca9390:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
esp-=4;M32(esp,0)=0x125u;
esp-=4;M32(esp,0)=0x0u;
eax=(edi+64);
M32(edi,0)=0xf3bcc908u;
esp-=4;M32(esp,0)=eax;
M32(edi,4)=0x6a09e667u;
M32(edi,8)=0x84caa73bu;
M32(edi,12)=0xbb67ae85u;
M32(edi,16)=0xfe94f82bu;
M32(edi,20)=0x3c6ef372u;
M32(edi,24)=0x5f1d36f1u;
M32(edi,28)=0xa54ff53au;
M32(edi,32)=0xade682d1u;
M32(edi,36)=0x510e527fu;
M32(edi,40)=0x2b3e6c1fu;
M32(edi,44)=0x9b05688cu;
M32(edi,48)=0xfb41bd6bu;
M32(edi,52)=0x1f83d9abu;
M32(edi,56)=0x137e2179u;
M32(edi,60)=0x5be0cd19u;
CP(0x1ca9416)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,4);
{u32 t=(edi+4),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,8);
{u32 t=(edi+8),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,12);
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,16);
{u32 t=(edi+16),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,20);
{u32 t=(edi+20),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,24);
{u32 t=(edi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,28);
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,32);
{u32 t=(edi+32),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,36);
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,40);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,44);
{u32 t=(edi+44),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,48);
{u32 t=(edi+48),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,52);
{u32 t=(edi+52),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,56);
{u32 t=(edi+56),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esi,60);
{u32 t=(edi+60),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca9480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca9480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca94d3;}
L1ca948d:;
{u8 a=(u8)edx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca94d3;}
L1ca9492:;
esp-=4;M32(esp,0)=0x2eu;
eax=(ebp-0x2eu);
M8(ebp-0x40u,0)=(u8)edx;
x0=(V){0,0,0,0};
M16(ebp-0x3fu,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x3du,0)=0x1u;
M32(ebp-0x3cu,0)=0x0u;
M64(ebp-0x38u,0)=v_lo64(x0);
M16(ebp-0x30u,0)=0x0u;
CP(0x1ca94c1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(ebp-0x40u);
ecx=esi;
CP(0x1ca94ce)g_esp=esp;eax=f_1ca9390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca94d3:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca94d8)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca94d8);
}
u32 f_1ca94e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca94e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca95c3;}
L1ca94f5:;
{u8 a=(u8)edx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca95c3;}
L1ca94fe:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca95c3;}
L1ca9508:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca95c3;}
L1ca9513:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca95c3;}
L1ca951c:;
esp-=4;M32(esp,0)=0x2eu;
eax=(ebp-0x2eu);
M8(ebp-0x40u,0)=(u8)edx;
x0=(V){0,0,0,0};
M8(ebp-0x3fu,0)=(u8)ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M16(ebp-0x3eu,0)=0x101u;
M32(ebp-0x3cu,0)=0x0u;
M64(ebp-0x38u,0)=v_lo64(x0);
M16(ebp-0x30u,0)=0x0u;
CP(0x1ca954a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(ebp-0x40u);
ecx=edi;
CP(0x1ca9557)g_esp=esp;eax=f_1ca9390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ca95c3;}
L1ca955b:;
esp-=4;M32(esp,0)=0x80u;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ca956e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=eax;
CP(0x1ca9584)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edx=(ebp-0xc0u);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
CP(0x1ca959b)g_esp=esp;eax=f_1ca95d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
eax=(ebp-0xc0u);
ecx=0x80u;

L1ca95b0:;
M8(eax,0)=0x0u;
eax=(eax+1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca95b0;}
L1ca95bb:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca95c3:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca95c8)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca95c8);
}
u32 f_1ca95d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ca95d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,12);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,12)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9600;}
L1ca95ee:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca96da;}
L1ca95f6:;

L1ca9600:;
eax=M32(ebx,352);
esi=0x100u;
esi=esi-eax;
eax=eax+0x60u;
eax=eax+ebx;
M32(ebp-0xcu,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L1ca96c9;}
L1ca961d:;
if(!(0||((i32)fr==0))){goto L1ca9627;}
L1ca961f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca96c9;}
L1ca9627:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ca962f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(ebx+352),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0xcu;
{u32 t=(ebx+64);u32 b=0x80u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(ebx,68),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca965d;}
L1ca9649:;
if((ca<cb)){goto L1ca9654;}
L1ca964b:;
{u32 a=M32(ebx,64),b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ca965d;}
L1ca9654:;
eax=0x1u;
ecx=0;
goto L1ca966b;
L1ca965d:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L1ca966b:;
{u32 t=(ebx+72);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=(ebx+96);
esp-=4;M32(esp,0)=edi;
{u32 t=(ebx+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3d17a34u,0);CP(0x1ca967c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 t=(ebx+352),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(ebx+224);
edx=M32(ebp-0x8u,0);
ecx=0x20u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp,12);
esp=esp+0x8u;
{u32 b=M32(ebp-0xcu,0),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
M32(ebp,12)=edi;
edx=edx+M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ca9600;}
L1ca96b6:;
if(0){goto L1ca96da;}
L1ca96b8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9600;}
L1ca96c0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca96c9:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ca96d1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 t=(ebx+352),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L1ca96da:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca96f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca96f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
M32(esp,4)=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca9872;}
L1ca970d:;
{u8 a=(u8)ebx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca9872;}
L1ca9716:;
eax=M32(esi,80);
{u32 b=M32(esi,84),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ca9728;}
L1ca971e:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca9728:;
{u32 a=M32(esi,352),b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ca9768;}
L1ca9734:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
CP(0x1ca9740)g_esp=esp;eax=f_1ca9340(ecx,0);esp+=4;edx=RG(edx);
edi=(esi+96);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d17a34u,0);CP(0x1ca974b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=(esi+352),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+224);
{u32 t=M32(esi,352);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ca9765)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x1cu;
L1ca9768:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,352);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1ca9777)g_esp=esp;eax=f_1ca9340(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(esi,356),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ca9791;}
L1ca9783:;
M32(esi,88)=0xffffffffu;
M32(esi,92)=0xffffffffu;
L1ca9791:;
ecx=M32(esi,352);
eax=0x100u;
eax=eax-ecx;
M32(esi,80)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=(esi+96);
M32(esi,84)=0xffffffffu;
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ca97ba)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=(esi+96);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3d17a34u,0);CP(0x1ca97c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=M32(esi,4);
M32(esp,36)=eax;
eax=M32(esi,8);
M32(esp,44)=eax;
eax=M32(esi,16);
M32(esp,52)=eax;
eax=M32(esi,24);
M32(esp,60)=eax;
eax=M32(esi,32);
M32(esp,40)=ecx;
ecx=M32(esi,12);
M32(esp,68)=eax;
eax=M32(esi,40);
M32(esp,48)=ecx;
ecx=M32(esi,20);
M32(esp,76)=eax;
eax=M32(esi,48);
M32(esp,56)=ecx;
ecx=M32(esi,28);
M32(esp,84)=eax;
eax=M32(esi,56);
M32(esp,64)=ecx;
ecx=M32(esi,36);
M32(esp,92)=eax;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
M32(esp,76)=ecx;
eax=(esp+40);
ecx=M32(esi,44);
M32(esp,84)=ecx;
ecx=M32(esi,52);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
M32(esp,100)=ecx;
ecx=M32(esi,60);
M32(esp,108)=ecx;
CP(0x1ca9846)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x20u;
eax=0x40u;

L1ca9850:;
M8(esi,0)=0x0u;
esi=(esi+1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca9850;}
L1ca985b:;
eax=0x100u;
L1ca9860:;
M8(edi,0)=0x0u;
edi=(edi+1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca9860;}
L1ca986b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ca9872:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca9877)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca9877);
}
u32 f_1ca9880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca9880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(0x3d17a40u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M8(ebp-0x1u,0)=0x0u;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1ca9899)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca98a8;}
L1ca98a0:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca98a8:;
eax=0;

L1ca98b0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
M8(ebp-0x1u,0)=(u8)edx;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ca98b0;}
L1ca98c1:;
eax=M8(ebp-0x1u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x1u;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca98e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ca98e0:;
{u32 a=M32(0x41de8ccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ca9906;}
L1ca98e9:;
M32(0x41de8ccu,0)=0x3cf30b0u;
CP(0x1ca98f8)g_esp=esp;eax=f_1ca98e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41de8ccu,0);
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca9906;}
L1ca9904:;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
L1ca9906:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca9910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ca9910:;
eax=M32(0x41de8ccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca992d;}
L1ca9919:;
M32(0x41de8ccu,0)=0x3cf30b0u;
CP(0x1ca9928)g_esp=esp;eax=f_1ca9910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41de8ccu,0);
L1ca992d:;
eax=M32(eax,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ca9936;}
L1ca9934:;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
L1ca9936:;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ca9940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ca9940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
eax=edi;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12);
{u32 b=0x3fu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=0;
{u32 n=6,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=eax,a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1u;
{u32 c=(ca<cb)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
esi=M32(ebp,20);
M32(ebp,20)=0x0u;
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca99b1;}
L1ca997f:;
if((ca<cb)){goto L1ca9985;}
L1ca9981:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca99b1;}
L1ca9985:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ca99b1;}
L1ca9989:;
if(0){goto L1ca9990;}
L1ca998b:;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ca99b1;}
L1ca9990:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=M32(0x3d17a3cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1ca99a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ca99b1:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x1ca99b6)g_esp=esp;eax=f_1ca9320(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1ca99b6);
}
u32 f_1ca99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ca99c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
M32(ebp-0xcu,0)=ecx;
eax=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
L1ca99d6:;
ecx=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+eax,0));
edx=(u8)ecx;
ecx=M32(ebp-0xcu,0);
esi=M8(ecx+eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x4u,0);
esi=esi^edx;
ecx=ecx|esi;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca99d6;}
L1ca99f6:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca9a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ca9a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2f4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(ecx+32);
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edx=(edx&0xffff00ffu)|((u32)(u8)(0)<<8);
M32(ebp-0x4u,0)=eax;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
esi=0x20u;
L1ca9a31:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi+eax-0x1u,0));
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=(u8)ebx;
edx=(edx&0xffffff00u)|(u8)(M8(esi+0x2a432c8u,0));
eax=(u8)edx;
ecx=ecx-eax;
eax=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&(u8)(ebx>>8));
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)ecx)<<8);
ecx=(u8)edx;
ecx=ecx^eax;
eax=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)&(u8)ecx)<<8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9a31;}
L1ca9a60:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ca9c74;}
L1ca9a68:;
ebx=M32(ebp-0x8u,0);
ecx=ebx;
CP(0x1ca9a72)g_esp=esp;eax=f_1cba450(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9c74;}
L1ca9a7a:;
esi=M32(ebp,16);
edi=0x2u;
edx=(edx&0xffffff00u)|(u8)(M8(esi,31));
eax=(esi+28);
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x7fu);
edi=edi-esi;

L1ca9a90:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0x3u,0));
eax=(eax-0x6u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(eax,4));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(eax,8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(eax,5));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(eax,7));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(eax,6));
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
ecx=(edi+eax);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9a90;}
L1ca9ab0:;
eax=M8(esi,0);
ecx=0xecu;
ecx=ecx-eax;
eax=(u8)edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx&eax;
eax=0x1u;
ecx=ecx&0x1u;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ca9c74;}
L1ca9ad6:;
ecx=esi;
CP(0x1ca9add)g_esp=esp;eax=f_1cba450(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9c74;}
L1ca9ae5:;
edx=esi;
ecx=(ebp-0x2f0u);
CP(0x1ca9af2)g_esp=esp;eax=f_1cb8e90(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ca9c74;}
L1ca9afa:;
x0=(V){0,0,0,0};
ecx=(ebp-0x198u);
M64(ebp-0x150u,0)=v_lo64(x0);
edx=ebx;
M64(ebp-0x158u,0)=v_lo64(x0);
x0=MV(0x2a4b5a0u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
MV(ebp-0x198u,0)=x0;
x0=MV(0x2a4b5b0u,0);
MV(ebp-0x188u,0)=x0;
x0=MV(0x2a4b5c0u,0);
MV(ebp-0x178u,0)=x0;
x0=MV(0x2a4b5d0u,0);
MV(ebp-0x168u,0)=x0;
CP(0x1ca9b55)g_esp=esp;eax=f_1cbe4a0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
edx=esi;
ecx=(ebp-0x198u);
CP(0x1ca9b66)g_esp=esp;eax=f_1cbe4a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x198u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ca9b7a)g_esp=esp;eax=f_1cbe4a0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x1d8u);
ecx=(ebp-0x198u);
CP(0x1ca9b8b)g_esp=esp;eax=f_1cbe690(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x1d8u);
CP(0x1ca9b96)g_esp=esp;eax=f_1cba5a0(ecx,0);esp+=4;edx=RG(edx);
eax=(ebx+32);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2f0u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x1d8u);
ecx=(ebp-0x250u);
CP(0x1ca9bb2)g_esp=esp;eax=f_1cb95a0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x200u);
ecx=(ebp-0x54u);
CP(0x1ca9bc0)g_esp=esp;eax=f_1cb8910(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x250u);
ecx=(ebp-0xc4u);
CP(0x1ca9bd5)g_esp=esp;eax=f_1cb7040(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x24u;
eax=(ebp-0x54u);
edx=(ebp-0x228u);
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x1ca9bed)g_esp=esp;eax=f_1cb7040(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edx=(ebp-0x9cu);
ecx=(ebp-0x2cu);
CP(0x1ca9bfe)g_esp=esp;eax=f_1cb87c0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0xc4u);
ecx=(ebp-0x74u);
CP(0x1ca9c0c)g_esp=esp;eax=f_1cb87c0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x74u,0));
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 t=(ebp-0xdu),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
eax=(ebp-0x2cu);
M32(ebp-0x8u,0)=eax;
esi=0;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
L1ca9c27:;
eax=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+esi,0));
ecx=(u8)eax;
eax=M32(ebp-0x8u,0);
edx=M8(eax+esi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x4u,0);
edx=edx^ecx;
eax=eax|edx;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ca9c27;}
L1ca9c47:;
esi=(ebp-0x2cu);
ecx=ebx;
esp-=4;M32(esp,0)=0x20u;
edx=esi;
CP(0x1ca9c55)g_esp=esp;eax=f_1ca6250(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax|ecx;
ecx=ecx|0xffffffffu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ca9c74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ca9c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ca9c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=0x3320646eu;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x1cu,0)=eax;
eax=0x79622d32u;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
ebx=0x61707865u;
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(eax,4);
M32(ebp-0x28u,0)=ecx;
ecx=M32(eax,8);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax,12);
M32(ebp-0x30u,0)=ecx;
ecx=M32(eax,20);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,16);
M32(ebp-0xcu,0)=ecx;
ecx=M32(eax,24);
eax=M32(eax,28);
M32(ebp-0x4u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x10u,0)=edi;
edi=M32(edx,8);
M32(ebp,8)=ecx;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x8u,0)=0x6b206574u;
M32(ebp-0x34u,0)=0xau;
goto L1ca9cf7;
L1ca9cf4:;
ebx=M32(ebp-0x14u,0);
L1ca9cf7:;
edx=M32(ebp-0x10u,0);
ebx=ebx+eax;
ecx=ecx^ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
eax=edx;
M32(ebp-0x10u,0)=edx;
eax=eax^M32(ebp-0x24u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx+eax;
ecx=ecx^ebx;
M32(ebp-0x14u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
ebx=edx;
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x1cu,0);
ebx=ebx^eax;
edx=edx+M32(ebp-0x28u,0);
eax=M32(ebp-0xcu,0);
esi=esi^edx;
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+esi;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
M32(ebp-0xcu,0)=eax;
eax=eax^M32(ebp-0x28u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edx=edx+eax;
esi=esi^edx;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0xcu,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+esi;
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x20u,0);
esi=esi+M32(ebp-0x2cu,0);
edi=edi^esi;
M32(ebp-0xcu,0)=edx;
edx=edx^eax;
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=M32(ebp,8);
eax=eax+edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
M32(ebp,8)=eax;
eax=eax^M32(ebp-0x2cu,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+eax;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi^esi;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp,8);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
esi=esi+edi;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp,8)=esi;
esi=esi^eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x30u,0);
edi=edi^eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+edi;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x4u,0)=eax;
eax=eax^M32(ebp-0x30u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi^M32(ebp-0x8u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x4u,0);
edi=edi^eax;
eax=M32(ebp-0x18u,0);
eax=eax^M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,8);
eax=eax^edx;
edx=M32(ebp-0x18u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx^M32(ebp-0x14u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x18u,0)=edx;
edx=M32(ebp,8);
edx=edx^eax;
eax=M32(ebp-0x1cu,0);
eax=eax+esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=ecx^eax;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
eax=eax+ecx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x4u,0)=eax;
eax=eax^esi;
esi=M32(ebp-0x1cu,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
esi=esi+eax;
ecx=ecx^esi;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
edx=esi;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x24u,0);
edx=edx^eax;
eax=M32(ebp-0x20u,0);
eax=eax+edi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
esi=esi^eax;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x10u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax+esi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x10u,0)=eax;
eax=eax^edi;
edi=M32(ebp-0x20u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi+eax;
esi=esi^edi;
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x10u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
edx=edi;
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x38u,0);
edx=edx^eax;
eax=M32(ebp-0x8u,0);
eax=eax+ebx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi^eax;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 n=16;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
eax=eax+edi;
M32(ebp-0x30u,0)=edx;
M32(ebp-0xcu,0)=eax;
eax=eax^ebx;
ebx=M32(ebp-0x8u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx+eax;
edi=edi^ebx;
M32(ebp-0x8u,0)=ebx;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0xcu,0);
edx=edx^eax;
eax=edx;
M32(ebp-0x24u,0)=edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((fa!=fb)){goto L1ca9cf4;}
L1ca9eb6:;
eax=M32(ebp-0x14u,0);
M32(ebp,8)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x20u,0);
M32(ecx,24)=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,8)=eax;
eax=M32(ebp,8);
M32(ecx,20)=esi;
esi=M32(esp,0);esp+=4;
M32(ecx,12)=ebx;
M32(ecx,16)=eax;
eax=0;
M32(ecx,28)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ca9ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ca9ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1f0u;
eax=M32(ebp,12);
ecx=M32(ebp,8);
x0=MV(eax,32);
x1=MV(eax,48);
x7=MV(eax,16);
x3=MV(eax,0);
x2=MV(eax,96);
x4=MV(ecx,16);
x5=MV(ecx,0);
x6=MV(ecx,48);
MV(esp,368)=x0;
x0=S_punpcklqdq(x0,x1);
x4=S_paddq(x4,x0);
MV(esp,464)=x0;
x0=MV(ecx,64);
MV(esp,320)=x2;
x4=S_paddq(x4,x6);
x0=S_pxor(x0,MV(0x2a43320u,0));
x2=MV(ecx,32);
MV(esp,272)=x3;
x3=S_punpcklqdq(x3,x7);
x5=S_paddq(x5,x3);
MV(esp,288)=x1;
x5=S_paddq(x5,x2);
MV(esp,304)=x3;
x0=S_pxor(x0,x5);
MV(esp,384)=x7;
x1=S_pshufd(x1,x0,177);
x0=MV(ecx,80);
MV(esp,112)=x1;
x0=S_pxor(x0,MV(0x2a43330u,0));
x0=S_pxor(x0,x4);
x3=S_pshufd(x3,x0,177);
x0=MV(0x2a43300u,0);
x0=S_paddq(x0,x1);
MV(esp,96)=x3;
x1=MV(0x2a43310u,0);
x1=S_paddq(x1,x3);
x3=x0;
x3=S_pxor(x3,x2);
x2=x1;
x3=S_pshufb(x3,MV(0x3997a80u,0));
x2=S_pxor(x2,x6);
x6=MV(eax,0);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x6=S_punpckhqdq(x6,x7);
x7=x6;
MV(esp,480)=x6;
x6=MV(eax,32);
x7=S_paddq(x7,x5);
x5=MV(eax,48);
x7=S_paddq(x7,x3);
x6=S_punpckhqdq(x6,x5);
x5=x6;
MV(esp,224)=x6;
x6=MV(esp,96);
x5=S_paddq(x5,x4);
x4=MV(esp,112);
x5=S_paddq(x5,x2);
x6=S_pxor(x6,x5);
MV(esp,160)=x5;
x6=S_pshufb(x6,MV(0x3997a60u,0));
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
MV(esp,96)=x6;
x6=S_paddq(x6,x1);
MV(esp,112)=x4;
x1=x6;
x4=S_paddq(x4,x0);
x1=S_pxor(x1,x2);
x0=x4;
MV(esp,256)=x4;
x0=S_pxor(x0,x3);
x5=x1;
x2=x0;
x5=S_paddq(x5,x1);
x2=S_paddq(x2,x0);
x1=S_psrlq(x1,0x3full);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x1);
x2=S_pxor(x2,x0);
x3=MV(eax,80);
x4=MV(eax,64);
x0=MV(esp,96);
x1=x2;
x0=S_palignr(x0,MV(esp,112),8);
x4=S_punpcklqdq(x4,x3);
x1=S_palignr(x1,x5,8);
x3=x4;
x3=S_paddq(x3,x7);
MV(esp,400)=x4;
x4=MV(eax,112);
x7=MV(eax,96);
MV(esp,352)=x1;
x7=S_punpcklqdq(x7,x4);
x5=S_palignr(x5,x2,8);
x4=x7;
x4=S_paddq(x4,MV(esp,160));
x3=S_paddq(x3,x5);
x4=S_paddq(x4,x1);
MV(esp,416)=x7;
x1=MV(esp,112);
x0=S_pxor(x0,x4);
x1=S_palignr(x1,MV(esp,96),8);
x7=MV(eax,80);
x1=S_pxor(x1,x3);
x0=S_pshufd(x0,x0,177);
MV(esp,112)=x0;
x1=S_pshufd(x1,x1,177);
x0=x1;
MV(esp,96)=x1;
x1=MV(esp,112);
x0=S_paddq(x0,x6);
x6=MV(eax,64);
x1=S_paddq(x1,MV(esp,256));
x2=x0;
x6=S_punpckhqdq(x6,x7);
x2=S_pxor(x2,x5);
x5=MV(esp,352);
x7=x6;
x2=S_pshufb(x2,MV(0x3997a80u,0));
x7=S_paddq(x7,x3);
MV(esp,240)=x6;
x3=MV(eax,112);
x6=MV(eax,96);
x5=S_pxor(x5,x1);
x7=S_paddq(x7,x2);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x6=S_punpckhqdq(x6,x3);
MV(esp,432)=x6;
x3=MV(esp,432);
x6=MV(esp,112);
x3=S_paddq(x3,x4);
x4=MV(esp,96);
x3=S_paddq(x3,x5);
x6=S_pxor(x6,x3);
MV(esp,160)=x3;
x6=S_pshufb(x6,MV(0x3997a60u,0));
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
MV(esp,112)=x6;
x6=S_paddq(x6,x1);
x3=x4;
MV(esp,96)=x4;
x3=S_paddq(x3,x0);
x1=x6;
x1=S_pxor(x1,x5);
MV(esp,256)=x3;
x0=x3;
x0=S_pxor(x0,x2);
x5=x0;
x5=S_paddq(x5,x0);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x5,8);
MV(esp,16)=x1;
x5=S_palignr(x5,x0,8);
x3=MV(eax,32);
x2=MV(esp,112);
x0=x4;
x4=MV(eax,112);
x0=S_palignr(x0,x2,8);
x2=S_palignr(x2,MV(esp,96),8);
x4=S_punpcklqdq(x4,x3);
x3=x4;
MV(esp,336)=x4;
x3=S_paddq(x3,x7);
x7=MV(eax,64);
x3=S_paddq(x3,x5);
x2=S_pxor(x2,x3);
x4=x7;
x4=S_punpckhqdq(x4,MV(esp,320));
MV(esp,352)=x4;
x4=S_paddq(x4,MV(esp,160));
x4=S_paddq(x4,x1);
x2=S_pshufd(x2,x2,177);
x0=S_pxor(x0,x4);
MV(esp,96)=x2;
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,0)=x1;
x6=MV(eax,80);
x1=S_paddq(x1,MV(esp,256));
x2=x0;
x6=S_punpcklqdq(x6,x7);
x2=S_pxor(x2,x5);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=MV(esp,16);
x7=x6;
x7=S_paddq(x7,x3);
MV(esp,112)=x6;
x3=MV(eax,112);
x6=MV(eax,48);
x5=S_pxor(x5,x1);
x7=S_paddq(x7,x2);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x6=S_palignr(x6,x3,8);
x3=x6;
MV(esp,256)=x6;
x6=MV(esp,96);
x3=S_paddq(x3,x4);
x4=MV(esp,0);
x3=S_paddq(x3,x5);
x4=S_pxor(x4,x3);
MV(esp,160)=x3;
x4=S_pshufb(x4,MV(0x3997a60u,0));
x6=S_pxor(x6,x7);
x6=S_pshufb(x6,MV(0x3997a60u,0));
MV(esp,0)=x4;
MV(esp,96)=x6;
x3=x6;
x3=S_paddq(x3,x0);
x6=x4;
x6=S_paddq(x6,x1);
MV(esp,16)=x3;
x0=x3;
x1=x6;
x3=MV(eax,0);
x0=S_pxor(x0,x2);
x1=S_pxor(x1,x5);
x2=x0;
x3=S_pshufd(x3,x3,78);
x2=S_paddq(x2,x0);
MV(esp,448)=x3;
x5=x1;
x0=S_psrlq(x0,0x3full);
x5=S_paddq(x5,x1);
x1=S_psrlq(x1,0x3full);
x2=S_pxor(x2,x0);
x0=x4;
x5=S_pxor(x5,x1);
x1=x2;
x1=S_palignr(x1,x5,8);
x5=S_palignr(x5,x2,8);
x2=MV(esp,96);
MV(esp,32)=x1;
x0=S_palignr(x0,x2,8);
x4=MV(eax,32);
x2=S_palignr(x2,MV(esp,0),8);
x3=S_paddq(x3,x7);
x7=MV(eax,80);
x3=S_paddq(x3,x5);
x7=S_punpckhqdq(x7,x4);
x2=S_pxor(x2,x3);
x4=x7;
MV(esp,96)=x7;
x4=S_paddq(x4,MV(esp,160));
x7=MV(eax,16);
x4=S_paddq(x4,x1);
x1=S_pshufd(x1,x2,177);
x0=S_pxor(x0,x4);
MV(esp,0)=x1;
x0=S_pshufd(x0,x0,177);
MV(esp,48)=x0;
x0=x1;
x0=S_paddq(x0,x6);
x1=MV(esp,48);
x6=MV(eax,96);
x1=S_paddq(x1,MV(esp,16));
x2=x0;
x6=S_punpcklqdq(x6,x7);
x2=S_pxor(x2,x5);
x5=MV(esp,32);
x7=x6;
x2=S_pshufb(x2,MV(0x3997a80u,0));
x7=S_paddq(x7,x3);
MV(esp,160)=x6;
x3=MV(eax,48);
x5=S_pxor(x5,x1);
x7=S_paddq(x7,x2);
x5=S_pshufb(x5,MV(0x3997a80u,0));
MV(esp,176)=x3;
x3=MV(eax,16);
x6=MV(esp,176);
x6=S_punpckhqdq(x6,x3);
MV(esp,176)=x6;
x3=MV(esp,176);
x6=MV(esp,48);
x3=S_paddq(x3,x4);
x4=MV(esp,0);
x3=S_paddq(x3,x5);
x4=S_pxor(x4,x7);
MV(esp,16)=x3;
x4=S_pshufb(x4,MV(0x3997a60u,0));
x6=S_pxor(x6,x3);
x6=S_pshufb(x6,MV(0x3997a60u,0));
x3=x4;
MV(esp,0)=x4;
x3=S_paddq(x3,x0);
MV(esp,48)=x6;
x6=S_paddq(x6,x1);
MV(esp,32)=x3;
x0=x3;
x1=x6;
x3=MV(eax,80);
x0=S_pxor(x0,x2);
x1=S_pxor(x1,x5);
x5=x0;
x2=MV(esp,48);
x5=S_paddq(x5,x0);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x5,8);
x5=S_palignr(x5,x0,8);
x0=x4;
x4=MV(eax,96);
MV(esp,64)=x1;
x4=S_palignr(x4,x3,8);
x3=MV(eax,32);
x4=S_paddq(x4,x7);
x0=S_palignr(x0,x2,8);
x7=MV(eax,112);
x4=S_paddq(x4,x5);
x2=S_palignr(x2,MV(esp,0),8);
x3=S_punpckhqdq(x3,x7);
x2=S_pxor(x2,x4);
x7=MV(eax,64);
MV(esp,144)=x3;
x3=S_paddq(x3,MV(esp,16));
x7=S_punpcklqdq(x7,MV(esp,272));
x3=S_paddq(x3,x1);
x0=S_pxor(x0,x3);
x1=S_pshufd(x1,x2,177);
x2=S_pshufd(x2,x0,177);
x7=S_paddq(x7,x4);
x4=MV(eax,16);
x0=x1;
MV(esp,48)=x1;
x4=S_pblendw(x4,MV(esp,320),240);
x0=S_paddq(x0,x6);
MV(esp,0)=x2;
x6=MV(esp,0);
x2=x0;
x2=S_pxor(x2,x5);
x1=x6;
x1=S_paddq(x1,MV(esp,32));
x4=S_paddq(x4,x3);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=MV(esp,64);
x3=MV(esp,48);
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x7=S_paddq(x7,x2);
x4=S_paddq(x4,x5);
x3=S_pxor(x3,x7);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x6=S_pxor(x6,x4);
MV(esp,16)=x4;
x6=S_pshufb(x6,MV(0x3997a60u,0));
x4=MV(eax,16);
MV(esp,48)=x3;
x3=S_paddq(x3,x0);
MV(esp,0)=x6;
x0=x3;
x6=S_paddq(x6,x1);
MV(esp,32)=x3;
x3=MV(eax,80);
x0=S_pxor(x0,x2);
x1=x6;
x1=S_pxor(x1,x5);
x2=x0;
x5=x1;
x2=S_paddq(x2,x0);
x5=S_paddq(x5,x1);
x0=S_psrlq(x0,0x3full);
x3=S_pblendw(x3,x4,240);
x4=MV(eax,48);
x1=S_psrlq(x1,0x3full);
x2=S_pxor(x2,x0);
x0=MV(esp,0);
x3=S_paddq(x3,x7);
x7=MV(eax,64);
x0=S_palignr(x0,MV(esp,48),8);
x5=S_pxor(x5,x1);
x4=S_punpckhqdq(x4,x7);
x1=x2;
x4=S_paddq(x4,MV(esp,16));
x1=S_palignr(x1,x5,8);
x4=S_paddq(x4,x1);
MV(esp,64)=x1;
x1=MV(esp,48);
x0=S_pxor(x0,x4);
x1=S_palignr(x1,MV(esp,0),8);
x5=S_palignr(x5,x2,8);
x3=S_paddq(x3,x5);
x0=S_pshufd(x0,x0,177);
x1=S_pxor(x1,x3);
MV(esp,0)=x0;
x1=S_pshufd(x1,x1,177);
x0=x1;
MV(esp,48)=x1;
x0=S_paddq(x0,x6);
x6=MV(esp,0);
x1=x6;
x1=S_paddq(x1,MV(esp,32));
x2=x0;
x7=MV(eax,112);
x2=S_pxor(x2,x5);
x5=MV(esp,64);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x7=S_punpcklqdq(x7,MV(esp,288));
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x7=S_paddq(x7,x3);
x3=MV(eax,32);
x7=S_paddq(x7,x2);
x3=S_palignr(x3,MV(esp,272),8);
x3=S_paddq(x3,x4);
x4=MV(esp,48);
x3=S_paddq(x3,x5);
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
x6=S_pxor(x6,x3);
MV(esp,16)=x3;
x6=S_pshufb(x6,MV(0x3997a60u,0));
x3=x4;
MV(esp,48)=x4;
x3=S_paddq(x3,x0);
MV(esp,0)=x6;
x6=S_paddq(x6,x1);
MV(esp,32)=x3;
x0=x3;
x1=x6;
x0=S_pxor(x0,x2);
x3=MV(esp,176);
x1=S_pxor(x1,x5);
x2=MV(esp,0);
x5=x0;
x3=S_paddq(x3,x7);
x7=MV(eax,80);
x5=S_paddq(x5,x0);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x5,8);
x5=S_palignr(x5,x0,8);
x0=x4;
x4=MV(eax,96);
x0=S_palignr(x0,x2,8);
x3=S_paddq(x3,x5);
x2=S_palignr(x2,MV(esp,48),8);
x4=S_punpckhqdq(x4,x7);
x2=S_pxor(x2,x3);
x4=S_paddq(x4,MV(esp,16));
x4=S_paddq(x4,x1);
MV(esp,64)=x1;
x0=S_pxor(x0,x4);
x1=S_pshufd(x1,x2,177);
x7=S_pshufd(x7,x0,177);
x0=x1;
x0=S_paddq(x0,x6);
MV(esp,0)=x1;
x6=MV(eax,64);
x2=x0;
x1=x7;
x1=S_paddq(x1,MV(esp,32));
x2=S_pxor(x2,x5);
x5=MV(esp,64);
x6=S_punpckhqdq(x6,MV(esp,272));
x5=S_pxor(x5,x1);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=S_pshufb(x5,MV(0x3997a80u,0));
x6=S_paddq(x6,x3);
x3=MV(esp,416);
x3=S_paddq(x3,x4);
x6=S_paddq(x6,x2);
x4=MV(esp,0);
x3=S_paddq(x3,x5);
x4=S_pxor(x4,x6);
MV(esp,32)=x3;
x4=S_pshufb(x4,MV(0x3997a60u,0));
x7=S_pxor(x7,x3);
MV(esp,0)=x4;
x7=S_pshufb(x7,MV(0x3997a60u,0));
x3=x4;
x3=S_paddq(x3,x0);
MV(esp,16)=x7;
x4=MV(eax,16);
x7=S_paddq(x7,x1);
MV(esp,48)=x3;
x0=x3;
x1=x7;
x0=S_pxor(x0,x2);
x1=S_pxor(x1,x5);
x2=x0;
x5=x1;
x2=S_paddq(x2,x0);
x5=S_paddq(x5,x1);
x0=S_psrlq(x0,0x3full);
x1=S_psrlq(x1,0x3full);
x2=S_pxor(x2,x0);
x0=MV(esp,16);
x5=S_pxor(x5,x1);
x3=x2;
x3=S_palignr(x3,x5,8);
MV(esp,192)=x3;
x3=MV(eax,32);
x5=S_palignr(x5,x2,8);
x2=MV(esp,0);
x4=S_pblendw(x4,x3,240);
x4=S_paddq(x4,x6);
x0=S_palignr(x0,x2,8);
x6=MV(eax,112);
x2=S_palignr(x2,MV(esp,16),8);
x4=S_paddq(x4,x5);
x3=S_pblendw(x3,x6,240);
x6=MV(esp,192);
x2=S_pxor(x2,x4);
MV(esp,64)=x3;
x3=S_paddq(x3,MV(esp,32));
x3=S_paddq(x3,x6);
x2=S_pshufd(x2,x2,177);
x0=S_pxor(x0,x3);
MV(esp,0)=x2;
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x7);
MV(esp,208)=x1;
x7=MV(eax,80);
x1=S_paddq(x1,MV(esp,48));
x2=x0;
x2=S_pxor(x2,x5);
x6=S_pxor(x6,x1);
x5=MV(eax,48);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=S_punpcklqdq(x5,x7);
x7=MV(eax,64);
MV(esp,48)=x5;
x5=S_paddq(x5,x4);
x4=MV(eax,0);
x5=S_paddq(x5,x2);
MV(esp,192)=x6;
x4=S_punpcklqdq(x4,x7);
x7=x4;
MV(esp,16)=x4;
x4=MV(esp,208);
x7=S_paddq(x7,x3);
x3=MV(esp,0);
x7=S_paddq(x7,x6);
x3=S_pxor(x3,x5);
MV(esp,128)=x5;
x3=S_pshufb(x3,MV(0x3997a60u,0));
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
MV(esp,0)=x3;
x3=S_paddq(x3,x0);
x6=x4;
MV(esp,208)=x4;
MV(esp,80)=x3;
x6=S_paddq(x6,x1);
x0=x3;
x0=S_pxor(x0,x2);
x1=x6;
x1=S_pxor(x1,MV(esp,192));
x5=x0;
x5=S_paddq(x5,x0);
x2=MV(esp,208);
x4=MV(eax,64);
x0=S_psrlq(x0,0x3full);
x3=MV(eax,16);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x5,8);
MV(esp,32)=x1;
x1=MV(eax,32);
x5=S_palignr(x5,x0,8);
x0=MV(esp,0);
x4=S_punpckhqdq(x4,x1);
x1=MV(eax,80);
x4=S_paddq(x4,MV(esp,128));
x0=S_palignr(x0,x2,8);
x4=S_paddq(x4,x5);
x2=S_palignr(x2,MV(esp,0),8);
x3=S_punpcklqdq(x3,x1);
x2=S_pxor(x2,x4);
x3=S_paddq(x3,x7);
x2=S_pshufd(x2,x2,177);
x3=S_paddq(x3,MV(esp,32));
x7=MV(eax,0);
x0=S_pxor(x0,x3);
MV(esp,208)=x2;
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,192)=x1;
x1=S_paddq(x1,MV(esp,80));
x2=x0;
x6=MV(eax,48);
x2=S_pxor(x2,x5);
x5=MV(esp,32);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x7=S_pblendw(x7,x6,240);
x6=MV(esp,64);
x7=S_paddq(x7,x4);
x4=MV(esp,192);
x6=S_paddq(x6,x3);
x3=MV(esp,208);
x6=S_paddq(x6,x5);
x7=S_paddq(x7,x2);
MV(esp,64)=x6;
x4=S_pxor(x4,x6);
x3=S_pxor(x3,x7);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x4=S_pshufb(x4,MV(0x3997a60u,0));
MV(esp,208)=x3;
x3=S_paddq(x3,x0);
x6=x4;
MV(esp,192)=x4;
x6=S_paddq(x6,x1);
MV(esp,80)=x3;
x0=x3;
x1=x6;
x1=S_pxor(x1,x5);
x0=S_pxor(x0,x2);
x5=x1;
x2=x0;
x5=S_paddq(x5,x1);
x2=S_paddq(x2,x0);
x1=S_psrlq(x1,0x3full);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x1);
x2=S_pxor(x2,x0);
x1=x2;
x1=S_palignr(x1,x5,8);
MV(esp,32)=x1;
x5=S_palignr(x5,x2,8);
x3=MV(eax,112);
x2=MV(esp,208);
x0=x4;
x4=MV(eax,80);
x0=S_palignr(x0,x2,8);
x2=S_palignr(x2,MV(esp,192),8);
x3=S_pblendw(x3,x4,240);
x4=MV(eax,48);
x3=S_paddq(x3,x7);
x7=MV(eax,16);
x3=S_paddq(x3,x5);
x4=S_pblendw(x4,x7,240);
x4=S_paddq(x4,MV(esp,64));
x2=S_pxor(x2,x3);
x7=MV(eax,96);
x4=S_paddq(x4,x1);
x2=S_pshufd(x2,x2,177);
x0=S_pxor(x0,x4);
MV(esp,0)=x2;
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,64)=x1;
x6=MV(eax,0);
x1=S_paddq(x1,MV(esp,80));
x2=x0;
x2=S_pxor(x2,x5);
x7=S_palignr(x7,x6,8);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=MV(esp,32);
x7=S_paddq(x7,x3);
x3=MV(eax,96);
x6=MV(eax,64);
x5=S_pxor(x5,x1);
x7=S_paddq(x7,x2);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x6=S_pblendw(x6,x3,240);
x3=MV(esp,0);
x6=S_paddq(x6,x4);
x4=MV(esp,64);
x3=S_pxor(x3,x7);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x6=S_paddq(x6,x5);
MV(esp,32)=x5;
MV(esp,0)=x3;
x4=S_pxor(x4,x6);
x4=S_pshufb(x4,MV(0x3997a60u,0));
x3=S_paddq(x3,x0);
x0=x3;
MV(esp,64)=x4;
x0=S_pxor(x0,x2);
MV(esp,80)=x3;
x3=MV(eax,16);
x2=MV(esp,64);
x5=x4;
x3=S_punpcklqdq(x3,MV(esp,288));
x4=x0;
x4=S_paddq(x4,x0);
x5=S_paddq(x5,x1);
x0=S_psrlq(x0,0x3full);
x1=x5;
x1=S_pxor(x1,MV(esp,32));
x3=S_paddq(x3,x7);
x7=MV(esp,16);
x4=S_pxor(x4,x0);
x0=x1;
x7=S_paddq(x7,x6);
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x4,8);
x4=S_palignr(x4,x0,8);
x7=S_paddq(x7,x1);
x0=MV(esp,0);
x3=S_paddq(x3,x4);
x0=S_palignr(x0,x2,8);
x2=S_palignr(x2,MV(esp,0),8);
MV(esp,128)=x1;
x2=S_pxor(x2,x3);
MV(esp,16)=x7;
x0=S_pxor(x0,x7);
x1=S_pshufd(x1,x2,177);
x7=MV(eax,80);
x6=S_pshufd(x6,x0,177);
x0=x1;
x0=S_paddq(x0,x5);
MV(esp,0)=x1;
x5=MV(esp,128);
x2=x0;
x2=S_pxor(x2,x4);
x1=x6;
x1=S_paddq(x1,MV(esp,80));
x2=S_pshufb(x2,MV(0x3997a80u,0));
x4=MV(eax,96);
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x4=S_punpcklqdq(x4,x7);
x4=S_paddq(x4,x3);
x3=MV(eax,16);
x4=S_paddq(x4,x2);
x7=S_punpckhqdq(x7,x3);
x7=S_paddq(x7,MV(esp,16));
x3=MV(esp,0);
x7=S_paddq(x7,x5);
x3=S_pxor(x3,x4);
x6=S_pxor(x6,x7);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x6=S_pshufb(x6,MV(0x3997a60u,0));
MV(esp,0)=x3;
x3=S_paddq(x3,x0);
MV(esp,80)=x6;
x0=x3;
x6=S_paddq(x6,x1);
MV(esp,128)=x3;
x3=MV(eax,32);
x0=S_pxor(x0,x2);
x1=x6;
x3=S_pblendw(x3,MV(esp,288),240);
x1=S_pxor(x1,x5);
x2=x0;
x2=S_paddq(x2,x0);
x5=x1;
x5=S_paddq(x5,x1);
x0=S_psrlq(x0,0x3full);
x1=S_psrlq(x1,0x3full);
x3=S_paddq(x3,x4);
x4=MV(eax,112);
x2=S_pxor(x2,x0);
x5=S_pxor(x5,x1);
x4=S_punpckhqdq(x4,MV(esp,272));
x1=x2;
x0=MV(esp,80);
x4=S_paddq(x4,x7);
x0=S_palignr(x0,MV(esp,0),8);
x7=MV(eax,32);
x1=S_palignr(x1,x5,8);
MV(esp,16)=x1;
x4=S_paddq(x4,x1);
x1=MV(esp,0);
x0=S_pxor(x0,x4);
x1=S_palignr(x1,MV(esp,80),8);
x5=S_palignr(x5,x2,8);
x3=S_paddq(x3,x5);
x1=S_pxor(x1,x3);
x2=S_pshufd(x2,x1,177);
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,0)=x2;
x6=MV(esp,16);
x2=x0;
MV(esp,32)=x1;
x2=S_pxor(x2,x5);
x1=S_paddq(x1,MV(esp,128));
x5=MV(eax,96);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x6=S_pxor(x6,x1);
x5=S_punpckhqdq(x5,x7);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x5=S_paddq(x5,x3);
MV(esp,16)=x6;
x3=MV(eax,64);
x7=MV(eax,112);
x5=S_paddq(x5,x2);
x7=S_pblendw(x7,x3,240);
x3=MV(esp,0);
x7=S_paddq(x7,x4);
x4=MV(esp,32);
x3=S_pxor(x3,x5);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x7=S_paddq(x7,x6);
MV(esp,80)=x5;
MV(esp,0)=x3;
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
x3=S_paddq(x3,x0);
x0=x3;
MV(esp,128)=x3;
x0=S_pxor(x0,x2);
MV(esp,32)=x4;
x3=MV(eax,96);
x2=MV(esp,32);
x5=x0;
x5=S_paddq(x5,x0);
x6=x4;
x4=MV(eax,0);
x6=S_paddq(x6,x1);
x0=S_psrlq(x0,0x3full);
x1=x6;
x1=S_pxor(x1,MV(esp,16));
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x3=S_pblendw(x3,x4,240);
x3=S_paddq(x3,MV(esp,80));
x0=S_pxor(x0,x1);
x4=MV(esp,336);
x1=x0;
x1=S_palignr(x1,x5,8);
x4=S_paddq(x4,x7);
x7=MV(esp,144);
x4=S_paddq(x4,x1);
x5=S_palignr(x5,x0,8);
x0=MV(esp,0);
x3=S_paddq(x3,x5);
x0=S_palignr(x0,x2,8);
x7=S_paddq(x7,x3);
x2=S_palignr(x2,MV(esp,0),8);
x0=S_pxor(x0,x4);
x2=S_pxor(x2,x3);
MV(esp,64)=x1;
x3=MV(eax,80);
x2=S_pshufd(x2,x2,177);
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,16)=x2;
x6=MV(eax,96);
MV(esp,32)=x1;
x2=x0;
x1=S_paddq(x1,MV(esp,128));
x2=S_pxor(x2,x5);
x5=MV(esp,64);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x3=S_palignr(x3,x6,8);
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x6=MV(esp,16);
x3=S_paddq(x3,x4);
x4=MV(esp,32);
x3=S_paddq(x3,x5);
x7=S_paddq(x7,x2);
MV(esp,80)=x3;
x6=S_pxor(x6,x7);
x4=S_pxor(x4,x3);
x6=S_pshufb(x6,MV(0x3997a60u,0));
x4=S_pshufb(x4,MV(0x3997a60u,0));
x3=x6;
MV(esp,16)=x6;
MV(esp,32)=x4;
x3=S_paddq(x3,x0);
x0=x3;
MV(esp,128)=x3;
x3=MV(eax,0);
x0=S_pxor(x0,x2);
x6=x4;
x6=S_paddq(x6,x1);
x2=x0;
x2=S_paddq(x2,x0);
x1=x6;
x1=S_pxor(x1,x5);
x0=S_psrlq(x0,0x3full);
x5=x1;
x2=S_pxor(x2,x0);
x5=S_paddq(x5,x1);
x0=x4;
x1=S_psrlq(x1,0x3full);
x4=MV(eax,48);
x5=S_pxor(x5,x1);
x1=x2;
x3=S_punpcklqdq(x3,x4);
x4=MV(eax,64);
x1=S_palignr(x1,x5,8);
x3=S_paddq(x3,x7);
x7=MV(esp,176);
x5=S_palignr(x5,x2,8);
x2=MV(esp,16);
x3=S_paddq(x3,x5);
x0=S_palignr(x0,x2,8);
x7=S_paddq(x7,x3);
x2=S_palignr(x2,MV(esp,32),8);
x4=S_pshufd(x4,x4,78);
x2=S_pxor(x2,x3);
x4=S_paddq(x4,MV(esp,80));
x3=MV(eax,16);
x4=S_paddq(x4,x1);
MV(esp,64)=x1;
x0=S_pxor(x0,x4);
x1=S_pshufd(x1,x2,177);
x0=S_pshufd(x0,x0,177);
MV(esp,0)=x0;
x0=x1;
x0=S_paddq(x0,x6);
MV(esp,16)=x1;
x1=MV(esp,0);
x2=x0;
x1=S_paddq(x1,MV(esp,128));
x2=S_pxor(x2,x5);
x5=MV(esp,64);
x6=MV(eax,80);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x3=S_pblendw(x3,x6,240);
x6=MV(esp,0);
x3=S_paddq(x3,x4);
x4=MV(esp,16);
x3=S_paddq(x3,x5);
x7=S_paddq(x7,x2);
MV(esp,80)=x3;
x6=S_pxor(x6,x3);
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
x6=S_pshufb(x6,MV(0x3997a60u,0));
x3=x4;
MV(esp,16)=x4;
x3=S_paddq(x3,x0);
MV(esp,0)=x6;
x6=S_paddq(x6,x1);
MV(esp,128)=x3;
x0=x3;
x1=x6;
x0=S_pxor(x0,x2);
x1=S_pxor(x1,x5);
x5=x0;
x5=S_paddq(x5,x0);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x3=MV(eax,96);
x2=MV(esp,0);
x1=x0;
x1=S_palignr(x1,x5,8);
x5=S_palignr(x5,x0,8);
x0=x4;
x4=MV(eax,48);
x0=S_palignr(x0,x2,8);
x2=S_palignr(x2,MV(esp,16),8);
x3=S_punpckhqdq(x3,x4);
x4=MV(eax,96);
x3=S_paddq(x3,x7);
MV(esp,32)=x1;
x7=MV(eax,16);
x3=S_paddq(x3,x5);
x4=S_pblendw(x4,x7,240);
x4=S_paddq(x4,MV(esp,80));
x2=S_pxor(x2,x3);
x7=MV(eax,112);
x4=S_paddq(x4,x1);
x1=S_pshufd(x1,x2,177);
x0=S_pxor(x0,x4);
MV(esp,0)=x1;
x2=S_pshufd(x2,x0,177);
x0=x1;
x0=S_paddq(x0,x6);
MV(esp,16)=x2;
x6=MV(eax,80);
x1=x2;
x2=x0;
x1=S_paddq(x1,MV(esp,128));
x2=S_pxor(x2,x5);
x5=MV(esp,32);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x7=S_palignr(x7,x6,8);
x5=S_pxor(x5,x1);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x6=x7;
MV(esp,64)=x7;
x7=MV(eax,0);
x6=S_paddq(x6,x3);
MV(esp,32)=x5;
x3=MV(eax,64);
x6=S_paddq(x6,x2);
x7=S_punpckhqdq(x7,x3);
x3=MV(esp,0);
x7=S_paddq(x7,x4);
x4=MV(esp,16);
x7=S_paddq(x7,x5);
x3=S_pxor(x3,x6);
x4=S_pxor(x4,x7);
x4=S_pshufb(x4,MV(0x3997a60u,0));
x3=S_pshufb(x3,MV(0x3997a60u,0));
x5=x4;
MV(esp,16)=x4;
MV(esp,0)=x3;
x5=S_paddq(x5,x1);
x3=S_paddq(x3,x0);
x1=x5;
x1=S_pxor(x1,MV(esp,32));
x0=x3;
x0=S_pxor(x0,x2);
MV(esp,80)=x3;
x3=MV(esp,144);
x2=x0;
x4=x1;
x2=S_paddq(x2,x0);
x4=S_paddq(x4,x1);
x0=S_psrlq(x0,0x3full);
x1=S_psrlq(x1,0x3full);
x3=S_paddq(x3,x6);
x2=S_pxor(x2,x0);
x0=MV(esp,16);
x0=S_palignr(x0,MV(esp,0),8);
x4=S_pxor(x4,x1);
x1=x2;
x1=S_palignr(x1,x4,8);
x4=S_palignr(x4,x2,8);
x3=S_paddq(x3,x4);
MV(esp,128)=x1;
MV(esp,144)=x3;
x6=MV(eax,16);
x3=MV(eax,64);
x3=S_punpcklqdq(x3,x6);
x3=S_paddq(x3,x7);
x3=S_paddq(x3,x1);
x1=MV(esp,0);
x1=S_palignr(x1,MV(esp,16),8);
x0=S_pxor(x0,x3);
x1=S_pxor(x1,MV(esp,144));
x6=S_pshufd(x6,x0,177);
x7=S_pshufd(x7,x1,177);
x1=x6;
x1=S_paddq(x1,MV(esp,80));
x0=x7;
x0=S_paddq(x0,x5);
x5=MV(esp,128);
x2=x0;
MV(esp,32)=x0;
x0=MV(eax,32);
x2=S_pxor(x2,x4);
x5=S_pxor(x5,x1);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x4=MV(eax,0);
x5=S_pshufb(x5,MV(0x3997a80u,0));
x4=S_punpcklqdq(x4,x0);
x0=MV(esp,48);
x4=S_paddq(x4,MV(esp,144));
x0=S_paddq(x0,x3);
MV(esp,48)=x0;
x4=S_paddq(x4,x2);
x3=MV(esp,48);
x7=S_pxor(x7,x4);
x7=S_pshufb(x7,MV(0x3997a60u,0));
x3=S_paddq(x3,x5);
x6=S_pxor(x6,x3);
MV(esp,16)=x7;
x6=S_pshufb(x6,MV(0x3997a60u,0));
x7=S_paddq(x7,MV(esp,32));
MV(esp,80)=x6;
x0=x7;
x0=S_pxor(x0,x2);
MV(esp,48)=x3;
x6=S_paddq(x6,x1);
x2=MV(esp,80);
x3=MV(eax,48);
x1=x6;
x1=S_pxor(x1,x5);
x5=x0;
x5=S_paddq(x5,x0);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x5,8);
MV(esp,32)=x1;
x1=MV(eax,112);
x5=S_palignr(x5,x0,8);
x0=MV(esp,16);
x3=S_punpcklqdq(x3,x1);
x1=MV(eax,80);
x3=S_paddq(x3,x4);
x0=S_palignr(x0,x2,8);
x4=MV(eax,0);
x2=S_palignr(x2,MV(esp,16),8);
x3=S_paddq(x3,x5);
x4=S_palignr(x4,x1,8);
x2=S_pxor(x2,x3);
x4=S_paddq(x4,MV(esp,48));
x4=S_paddq(x4,MV(esp,32));
x0=S_pxor(x0,x4);
x2=S_pshufd(x2,x2,177);
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,0)=x2;
MV(esp,80)=x1;
x2=x0;
x1=S_paddq(x1,x7);
x6=MV(esp,32);
x2=S_pxor(x2,x5);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x7=MV(eax,64);
x5=MV(eax,112);
x6=S_pxor(x6,x1);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x5=S_punpckhqdq(x5,x7);
x7=S_palignr(x7,MV(esp,384),8);
x7=S_paddq(x7,x4);
MV(esp,48)=x5;
x5=S_paddq(x5,x3);
x7=S_paddq(x7,x6);
x3=MV(esp,0);
x5=S_paddq(x5,x2);
x3=S_pxor(x3,x5);
MV(esp,32)=x7;
x3=S_pshufb(x3,MV(0x3997a60u,0));
x7=MV(esp,80);
x7=S_pxor(x7,MV(esp,32));
x7=S_pshufb(x7,MV(0x3997a60u,0));
MV(esp,16)=x5;
x5=x3;
x5=S_paddq(x5,x0);
MV(esp,0)=x3;
x4=x7;
x0=x5;
x0=S_pxor(x0,x2);
x4=S_paddq(x4,x1);
x1=x4;
x2=x0;
x2=S_paddq(x2,x0);
x1=S_pxor(x1,x6);
x3=x1;
x0=S_psrlq(x0,0x3full);
x3=S_paddq(x3,x1);
x1=S_psrlq(x1,0x3full);
x2=S_pxor(x2,x0);
x0=x7;
x6=x2;
x0=S_palignr(x0,MV(esp,0),8);
x3=S_pxor(x3,x1);
x1=MV(esp,16);
x6=S_palignr(x6,x3,8);
x3=S_palignr(x3,x2,8);
x2=MV(eax,96);
x1=S_paddq(x1,x2);
x2=MV(eax,80);
x1=S_paddq(x1,x3);
x2=S_palignr(x2,MV(esp,272),8);
x2=S_paddq(x2,MV(esp,32));
x2=S_paddq(x2,x6);
MV(esp,16)=x1;
MV(esp,144)=x2;
x2=MV(esp,0);
x0=S_pxor(x0,MV(esp,144));
x2=S_palignr(x2,x7,8);
x2=S_pxor(x2,x1);
x7=S_pshufd(x7,x0,177);
x1=S_pshufd(x1,x2,177);
MV(esp,32)=x1;
x0=x1;
x0=S_paddq(x0,x4);
x1=x7;
x4=MV(eax,16);
x1=S_paddq(x1,x5);
x2=x0;
x5=MV(esp,144);
x2=S_pxor(x2,x3);
x3=MV(eax,48);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=S_paddq(x5,MV(esp,368));
x6=S_pxor(x6,x1);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x4=S_pblendw(x4,x3,240);
x4=S_paddq(x4,MV(esp,16));
x5=S_paddq(x5,x6);
x3=MV(esp,32);
x4=S_paddq(x4,x2);
MV(esp,80)=x6;
MV(esp,144)=x5;
x3=S_pxor(x3,x4);
x7=S_pxor(x7,x5);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x7=S_pshufb(x7,MV(0x3997a60u,0));
MV(esp,32)=x3;
MV(esp,16)=x7;
x7=x3;
x6=MV(esp,16);
x7=S_paddq(x7,x0);
x6=S_paddq(x6,x1);
x0=x7;
x0=S_pxor(x0,x2);
x1=x6;
x1=S_pxor(x1,MV(esp,80));
x5=x0;
x5=S_paddq(x5,x0);
x2=MV(esp,16);
x0=S_psrlq(x0,0x3full);
x5=S_pxor(x5,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=x0;
x1=S_palignr(x1,x5,8);
x5=S_palignr(x5,x0,8);
x0=x3;
x3=MV(esp,112);
x3=S_paddq(x3,x4);
x0=S_palignr(x0,x2,8);
x4=MV(eax,48);
x2=S_palignr(x2,MV(esp,32),8);
x3=S_paddq(x3,x5);
x4=S_punpckhqdq(x4,MV(esp,272));
x2=S_pxor(x2,x3);
x4=S_paddq(x4,MV(esp,144));
x4=S_paddq(x4,x1);
x2=S_pshufd(x2,x2,177);
x0=S_pxor(x0,x4);
MV(esp,368)=x1;
x1=S_pshufd(x1,x0,177);
x0=x2;
x0=S_paddq(x0,x6);
MV(esp,16)=x2;
x6=MV(eax,32);
x2=x0;
MV(esp,0)=x1;
x2=S_pxor(x2,x5);
x1=S_paddq(x1,x7);
x5=MV(eax,16);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x7=MV(esp,368);
x5=S_punpcklqdq(x5,x6);
x7=S_pxor(x7,x1);
x7=S_pshufb(x7,MV(0x3997a80u,0));
x5=S_paddq(x5,x3);
x3=MV(eax,48);
x5=S_paddq(x5,x2);
x3=S_pblendw(x3,x6,240);
x3=S_paddq(x3,x4);
x4=MV(esp,16);
x3=S_paddq(x3,x7);
x4=S_pxor(x4,x5);
x4=S_pshufb(x4,MV(0x3997a60u,0));
MV(esp,288)=x3;
x3=MV(esp,0);
x6=x4;
x3=S_pxor(x3,MV(esp,288));
x6=S_paddq(x6,x0);
x3=S_pshufb(x3,MV(0x3997a60u,0));
MV(esp,16)=x4;
x0=x6;
x0=S_pxor(x0,x2);
MV(esp,0)=x3;
x4=x3;
x2=x0;
x4=S_paddq(x4,x1);
x2=S_paddq(x2,x0);
x1=x4;
x0=S_psrlq(x0,0x3full);
x1=S_pxor(x1,x7);
x3=x1;
x2=S_pxor(x2,x0);
x3=S_paddq(x3,x1);
x0=MV(esp,0);
x1=S_psrlq(x1,0x3full);
x7=x2;
x3=S_pxor(x3,x1);
x1=MV(esp,48);
x1=S_paddq(x1,x5);
x7=S_palignr(x7,x3,8);
x3=S_palignr(x3,x2,8);
x2=MV(esp,16);
MV(esp,48)=x1;
x1=MV(eax,16);
x5=MV(esp,48);
x1=S_punpckhqdq(x1,MV(esp,320));
x5=S_paddq(x5,x3);
x1=S_paddq(x1,MV(esp,288));
x0=S_palignr(x0,x2,8);
x1=S_paddq(x1,x7);
x2=S_palignr(x2,MV(esp,0),8);
x2=S_pxor(x2,x5);
MV(esp,384)=x1;
x0=S_pxor(x0,MV(esp,384));
x2=S_pshufd(x2,x2,177);
MV(esp,48)=x5;
x5=S_pshufd(x5,x0,177);
x0=x2;
x0=S_paddq(x0,x4);
MV(esp,0)=x2;
x4=MV(esp,64);
x2=x0;
x4=S_paddq(x4,MV(esp,48));
x2=S_pxor(x2,x3);
x3=MV(eax,0);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x1=x5;
x1=S_paddq(x1,x6);
x4=S_paddq(x4,x2);
x6=MV(eax,96);
x7=S_pxor(x7,x1);
MV(esp,64)=x4;
x7=S_pshufb(x7,MV(0x3997a80u,0));
x6=S_punpcklqdq(x6,x3);
x6=S_paddq(x6,MV(esp,384));
x3=MV(esp,0);
x6=S_paddq(x6,x7);
x3=S_pxor(x3,x4);
MV(esp,320)=x6;
x3=S_pshufb(x3,MV(0x3997a60u,0));
x5=S_pxor(x5,x6);
x5=S_pshufb(x5,MV(0x3997a60u,0));
MV(esp,0)=x3;
MV(esp,16)=x5;
x5=x3;
x4=MV(esp,16);
x5=S_paddq(x5,x0);
x0=x5;
x4=S_paddq(x4,x1);
x0=S_pxor(x0,x2);
x1=x4;
x2=MV(esp,304);
x3=x0;
x2=S_paddq(x2,MV(esp,64));
x3=S_paddq(x3,x0);
x0=S_psrlq(x0,0x3full);
x1=S_pxor(x1,x7);
MV(esp,304)=x2;
x7=MV(esp,304);
x3=S_pxor(x3,x0);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x1=MV(esp,16);
x6=x0;
x6=S_palignr(x6,x3,8);
x3=S_palignr(x3,x0,8);
x0=MV(esp,0);
x7=S_paddq(x7,x3);
x0=S_palignr(x0,x1,8);
x1=S_palignr(x1,MV(esp,0),8);
MV(esp,304)=x7;
x1=S_pxor(x1,MV(esp,304));
x7=MV(esp,464);
x7=S_paddq(x7,MV(esp,320));
x7=S_paddq(x7,x6);
x1=S_pshufd(x1,x1,177);
x0=S_pxor(x0,x7);
MV(esp,16)=x1;
MV(esp,464)=x7;
x7=S_pshufd(x7,x0,177);
x0=x1;
x0=S_paddq(x0,x4);
x1=x7;
x4=MV(esp,224);
x1=S_paddq(x1,x5);
x5=MV(esp,480);
x6=S_pxor(x6,x1);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x5=S_paddq(x5,MV(esp,304));
x2=x0;
x4=S_paddq(x4,MV(esp,464));
x2=S_pxor(x2,x3);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x3=MV(esp,16);
x4=S_paddq(x4,x6);
x5=S_paddq(x5,x2);
MV(esp,224)=x4;
x3=S_pxor(x3,x5);
MV(esp,480)=x5;
x3=S_pshufb(x3,MV(0x3997a60u,0));
x7=S_pxor(x7,x4);
x7=S_pshufb(x7,MV(0x3997a60u,0));
x5=x3;
MV(esp,16)=x3;
x5=S_paddq(x5,x0);
x4=x7;
x4=S_paddq(x4,x1);
x0=x5;
x0=S_pxor(x0,x2);
x1=x4;
x1=S_pxor(x1,x6);
x2=x0;
x2=S_paddq(x2,x0);
x3=x1;
x3=S_paddq(x3,x1);
x0=S_psrlq(x0,0x3full);
x1=S_psrlq(x1,0x3full);
x2=S_pxor(x2,x0);
x0=x7;
x6=x2;
x3=S_pxor(x3,x1);
x1=MV(esp,16);
x6=S_palignr(x6,x3,8);
x3=S_palignr(x3,x2,8);
x2=MV(esp,400);
x2=S_paddq(x2,MV(esp,480));
x2=S_paddq(x2,x3);
x0=S_palignr(x0,x1,8);
MV(esp,400)=x2;
x2=MV(esp,416);
x2=S_paddq(x2,MV(esp,224));
x2=S_paddq(x2,x6);
x1=S_palignr(x1,x7,8);
x1=S_pxor(x1,MV(esp,400));
x0=S_pxor(x0,x2);
x1=S_pshufd(x1,x1,177);
x7=S_pshufd(x7,x0,177);
x0=x1;
MV(esp,224)=x1;
x0=S_paddq(x0,x4);
MV(esp,416)=x2;
x1=x7;
x1=S_paddq(x1,x5);
x2=x0;
x5=MV(esp,240);
x2=S_pxor(x2,x3);
x2=S_pshufb(x2,MV(0x3997a80u,0));
x5=S_paddq(x5,MV(esp,400));
x6=S_pxor(x6,x1);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x3=MV(esp,224);
x5=S_paddq(x5,x2);
x4=MV(esp,432);
x3=S_pxor(x3,x5);
x3=S_pshufb(x3,MV(0x3997a60u,0));
x4=S_paddq(x4,MV(esp,416));
x4=S_paddq(x4,x6);
MV(esp,240)=x5;
x5=x3;
MV(esp,224)=x3;
x5=S_paddq(x5,x0);
MV(esp,432)=x4;
x7=S_pxor(x7,x4);
x0=x5;
x7=S_pshufb(x7,MV(0x3997a60u,0));
x0=S_pxor(x0,x2);
x2=MV(esp,336);
x2=S_paddq(x2,MV(esp,240));
x3=x0;
x3=S_paddq(x3,x0);
x4=x7;
x0=S_psrlq(x0,0x3full);
x4=S_paddq(x4,x1);
x1=x4;
x3=S_pxor(x3,x0);
x1=S_pxor(x1,x6);
x0=x1;
x0=S_paddq(x0,x1);
x1=S_psrlq(x1,0x3full);
x0=S_pxor(x0,x1);
x6=x0;
x6=S_palignr(x6,x3,8);
x3=S_palignr(x3,x0,8);
x0=MV(esp,224);
x2=S_paddq(x2,x3);
MV(esp,336)=x2;
x2=MV(esp,352);
x2=S_paddq(x2,MV(esp,432));
x0=S_palignr(x0,x7,8);
x2=S_paddq(x2,x6);
x7=S_palignr(x7,MV(esp,224),8);
x0=S_pxor(x0,x2);
x7=S_pxor(x7,MV(esp,336));
x1=S_pshufd(x1,x7,177);
x7=S_pshufd(x7,x0,177);
x0=x1;
MV(esp,352)=x2;
x0=S_paddq(x0,x4);
x2=x0;
MV(esp,240)=x1;
x2=S_pxor(x2,x3);
x1=x7;
x2=S_pshufb(x2,MV(0x3997a80u,0));
x3=MV(esp,112);
x1=S_paddq(x1,x5);
x3=S_paddq(x3,MV(esp,336));
x6=S_pxor(x6,x1);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x5=MV(esp,256);
x3=S_paddq(x3,x2);
x5=S_paddq(x5,MV(esp,352));
MV(esp,112)=x3;
x5=S_paddq(x5,x6);
x3=MV(esp,240);
x7=S_pxor(x7,x5);
x3=S_pxor(x3,MV(esp,112));
x3=S_pshufb(x3,MV(0x3997a60u,0));
x7=S_pshufb(x7,MV(0x3997a60u,0));
MV(esp,256)=x5;
x5=x3;
x5=S_paddq(x5,x0);
MV(esp,240)=x3;
x0=x5;
x3=x7;
x0=S_pxor(x0,x2);
x3=S_paddq(x3,x1);
x2=x0;
x1=x3;
x2=S_paddq(x2,x0);
x1=S_pxor(x1,x6);
x0=S_psrlq(x0,0x3full);
x2=S_pxor(x2,x0);
x4=x1;
x4=S_paddq(x4,x1);
x6=x2;
x1=S_psrlq(x1,0x3full);
x0=x7;
x4=S_pxor(x4,x1);
x1=MV(esp,240);
x6=S_palignr(x6,x4,8);
x4=S_palignr(x4,x2,8);
x2=MV(esp,448);
x2=S_paddq(x2,MV(esp,112));
x2=S_paddq(x2,x4);
x0=S_palignr(x0,x1,8);
MV(esp,448)=x2;
x2=MV(esp,96);
x2=S_paddq(x2,MV(esp,256));
x2=S_paddq(x2,x6);
x1=S_palignr(x1,x7,8);
x1=S_pxor(x1,MV(esp,448));
MV(esp,96)=x2;
x0=S_pxor(x0,MV(esp,96));
x2=S_pshufd(x2,x1,177);
x7=S_pshufd(x7,x0,177);
x0=x2;
x0=S_paddq(x0,x3);
x1=x7;
x1=S_paddq(x1,x5);
x3=x0;
x5=MV(esp,160);
x3=S_pxor(x3,x4);
x3=S_pshufb(x3,MV(0x3997a80u,0));
x5=S_paddq(x5,MV(esp,448));
x6=S_pxor(x6,x1);
x6=S_pshufb(x6,MV(0x3997a80u,0));
x4=MV(esp,176);
x5=S_paddq(x5,x3);
x4=S_paddq(x4,MV(esp,96));
x2=S_pxor(x2,x5);
x2=S_pshufb(x2,MV(0x3997a60u,0));
x4=S_paddq(x4,x6);
MV(esp,160)=x5;
x7=S_pxor(x7,x4);
MV(esp,176)=x4;
x7=S_pshufb(x7,MV(0x3997a60u,0));
x4=x2;
MV(esp,368)=x2;
x4=S_paddq(x4,x0);
x2=x7;
x0=x4;
x2=S_paddq(x2,x1);
x4=S_pxor(x4,MV(esp,176));
x0=S_pxor(x0,x3);
x5=x0;
x1=x2;
x2=S_pxor(x2,MV(esp,160));
x5=S_paddq(x5,x0);
x0=S_psrlq(x0,0x3full);
x1=S_pxor(x1,x6);
x3=x1;
x5=S_pxor(x5,x0);
x3=S_paddq(x3,x1);
x0=MV(ecx,0);
x1=S_psrlq(x1,0x3full);
x2=S_pxor(x2,x0);
MV(ecx,0)=x2;
x0=MV(ecx,16);
x2=MV(esp,368);
x3=S_pxor(x3,x1);
x4=S_pxor(x4,x0);
x1=x7;
x1=S_palignr(x1,x2,8);
x0=x5;
x0=S_palignr(x0,x3,8);
MV(ecx,16)=x4;
x1=S_pxor(x1,x0);
x2=S_palignr(x2,x7,8);
x0=MV(ecx,32);
x3=S_palignr(x3,x5,8);
x1=S_pxor(x1,x0);
MV(ecx,32)=x1;
x0=MV(ecx,48);
eax=0;
x2=S_pxor(x2,x3);
x2=S_pxor(x2,x0);
MV(ecx,48)=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1cabe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 df=0;
L1cabe70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1c4u;
edx=M32(ebp,8);
ecx=0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(edx,36);
ebx=eax;
esp-=4;M32(esp,0)=edi;
edi=(esp+200);
M32(esp,28)=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(edx,32);
edi=esi;
{u32 b=M32(esp,200),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(edx,40);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(edx,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,12)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edx,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=M32(edx,44);
M32(esp,20)=ecx;
ecx=M32(edx,48);
M32(esp,68)=ecx;
ecx=M32(edx,52);
M32(esp,24)=ecx;
ecx=M32(edx,68);
ecx=ecx^ebx;
M32(esp,148)=edi;
edi=edi^M32(edx,64);
ecx=ecx^0x510e527fu;
edi=edi^0xade682d1u;
edx=0;
edx=edx|edi;
eax=ecx;
{u32 b=0xf3bcc908u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=edx;
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x6a09e667u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi^eax;
{u32 t=(esp+28),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=esi;
M32(esp,84)=edi;
edi=M32(esp,28);
{u32 n=24,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=edi;
{u32 t=(esp+28);u32 n=24;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=eax|M32(esp,28);
edi=M32(esp,208);
M32(esp,116)=esi;
esi=0;
esi=esi|M32(esp,116);
M32(esp,16)=edi;
edi=M32(esp,148);
{u32 t=(esp+16);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(esp,212);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,116)=eax;
ebx=M32(esp,16);
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,16)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=ebx;
eax=eax^ecx;
M32(esp,180)=edi;
ecx=edi;
ebx=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,112);
ebx=ebx|ecx;
ecx=M32(esp,84);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,92)=edx;
M32(esp,60)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,112)=eax;
eax=eax^esi;
M32(esp,84)=ecx;
ecx=ecx^M32(esp,116);
esi=M32(esp,12);
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=esi;
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,28)=edx;
ecx=M32(ebp,8);
M32(esp,48)=eax;
{u32 b=M32(ecx,8),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=M32(ecx,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,216),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,116)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=0;
edi=edi^M32(ecx,72);
ecx=M32(ecx,76);
edi=edi^0x2b3e6c1fu;
ecx=ecx^ebx;
edx=edx|edi;
ecx=ecx^0x9b05688cu;
edi=edx;
eax=ecx;
{u32 b=0x84caa73bu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xbb67ae85u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi^eax;
{u32 t=(esp+20),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=esi;
M32(esp,76)=edi;
edi=M32(esp,20);
{u32 n=24,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=edi;
{u32 t=(esp+20);u32 n=24;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=eax|M32(esp,20);
edi=M32(esp,224);
M32(esp,88)=edi;
edi=M32(esp,116);
M32(esp,12)=esi;
esi=0;
esi=esi|M32(esp,12);
{u32 t=(esp+88);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(esp,228);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,148)=eax;
ebx=M32(esp,88);
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,88)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=ebx;
eax=eax^ecx;
M32(esp,32)=edi;
ebx=eax;
ecx=edi;
ecx=ecx^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,40);
ebx=ebx|ecx;
ecx=M32(esp,76);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,100)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,40)=eax;
M32(esp,76)=ecx;
eax=eax^esi;
ecx=ecx^M32(esp,148);
edx=ecx;
M32(esp,20)=ebx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=M32(esp,68);
edi=esi;
ebx=M32(esp,24);
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,184)=edx;
ecx=M32(ebp,8);
M32(esp,124)=eax;
{u32 b=M32(ecx,16),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ecx,20),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,232),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,116)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=0;
edi=edi^M32(ecx,80);
ecx=M32(ecx,84);
edi=edi^0xfb41bd6bu;
ecx=ecx^ebx;
edx=edx|edi;
ecx=ecx^0x1f83d9abu;
edi=edx;
eax=ecx;
{u32 b=0xfe94f82bu,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x3c6ef372u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi^eax;
{u32 t=(esp+24),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=esi;
M32(esp,64)=edi;
edi=M32(esp,24);
{u32 n=24,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=edi;
{u32 t=(esp+24);u32 n=24;u32 a=M32(t,0);u32 r=(u32)((u32)a>>n);M32(t,0)=r;}
eax=eax|M32(esp,24);
edi=M32(esp,240);
M32(esp,104)=edi;
edi=M32(esp,116);
M32(esp,68)=esi;
esi=0;
esi=esi|M32(esp,68);
{u32 t=(esp+104);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=M32(esp,244);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,148)=eax;
ebx=M32(esp,104);
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,104)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=ebx;
eax=eax^ecx;
M32(esp,44)=edi;
ebx=eax;
ecx=edi;
ecx=ecx^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,72);
ebx=ebx|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,24)=edx;
M32(esp,64)=ecx;
eax=eax^esi;
ecx=ecx^M32(esp,148);
edx=ecx;
M32(esp,188)=ebx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
M32(esp,148)=edx;
eax=eax|ecx;
ebx=M32(ebp,8);
M32(esp,128)=eax;
eax=M32(esp,248);
{u32 b=M32(ebx,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(ebx,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(ebx,56);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(ebx,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=M32(ebx,92);
M32(esp,12)=eax;
edi=edi^edx;
eax=eax^M32(ebx,88);
edi=edi^0x5be0cd19u;
eax=eax^0x137e2179u;
M32(esp,68)=edx;
edx=0;
edx=edx|eax;
eax=edi;
{u32 b=0x5f1d36f1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=edx;
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0xa54ff53au,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
ecx=ebx;
M32(esp,36)=ebx;
ecx=ecx^esi;
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,12);
ebx=ebx|ecx;
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,68);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,12)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,68)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,56);
edi=edi|ecx;
ecx=M32(esp,36);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
M32(esp,36)=ecx;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+eax;
ebx=ebx|eax;
eax=0;
eax=eax|ecx;
M32(esp,52)=ebx;
ebx=M32(esp,268);
M32(esp,80)=eax;
eax=M32(esp,264);
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,180),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,184),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,96)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,124),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^edx;
M32(esp,16)=ebx;
ebx=ebx^edi;
M32(esp,116)=ebx;
edx=0;
edx=edx|eax;
eax=M32(esp,72);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,64);
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,184);
ecx=ebx;
M32(esp,64)=ebx;
ecx=ecx^M32(esp,124);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,96);
ebx=ebx|ecx;
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,96)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,116);
edi=eax;
M32(esp,16)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,72);
edi=edi|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,192)=edx;
eax=eax^esi;
M32(esp,64)=ecx;
ecx=ecx^ebx;
M32(esp,160)=edi;
edx=ecx;
ebx=M32(esp,36);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,180)=edx;
edx=M32(esp,32);
M32(esp,184)=eax;
eax=M32(esp,88);
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,148),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,128),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,92);
edi=edx;
edi=edi^M32(esp,60);
M32(esp,32)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,56);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,148);
ecx=ebx;
M32(esp,36)=ebx;
ecx=ecx^M32(esp,128);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0;
ebx=ebx|ecx;
esi=esi|eax;
eax=M32(esp,88);
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,32)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,56);
edi=edi|ecx;
ecx=M32(esp,36);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,116)=edx;
eax=eax^esi;
M32(esp,36)=ecx;
ecx=ecx^ebx;
M32(esp,148)=edi;
edx=ecx;
ebx=M32(esp,84);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,92)=edx;
edx=M32(esp,44);
M32(esp,60)=eax;
eax=M32(esp,104);
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,52),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,80),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,100);
edi=edx;
edi=edi^M32(esp,20);
M32(esp,44)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,112);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,52);
ecx=ebx;
M32(esp,84)=ebx;
ecx=ecx^M32(esp,80);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,104);
ebx=ebx|ecx;
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,44);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,44)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=0;
edx=edx|eax;
ecx=M32(esp,84);
eax=M32(esp,112);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,124)=edx;
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,128)=edi;
eax=eax^esi;
M32(esp,84)=ecx;
ecx=ecx^ebx;
esi=M32(esp,48);
edx=ecx;
ebx=M32(esp,76);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,52)=edx;
ecx=M32(esp,28);
edx=M32(esp,316);
M32(esp,80)=eax;
eax=M32(esp,312);
{u32 b=M32(esp,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,24);
M32(esp,48)=edx;
edi=edx;
edi=edi^M32(esp,188);
edx=0;
edx=edx|eax;
eax=M32(esp,40);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
ecx=ebx;
M32(esp,76)=ebx;
ecx=ecx^esi;
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,28);
ebx=ebx|ecx;
{u32 b=M32(esp,320),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,48);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,48)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,40);
edi=edi|ecx;
ecx=M32(esp,76);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,68)=edi;
M32(esp,76)=ecx;
eax=eax^esi;
ecx=ecx^ebx;
M32(esp,12)=edx;
edi=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=0;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx|ecx;
eax=eax+eax;
edi=edi|eax;
ecx=M32(esp,316);
eax=M32(esp,312);
{u32 b=M32(esp,96),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,116);
M32(esp,24)=ecx;
esi=0;
ecx=ecx^M32(esp,148);
esi=esi|eax;
eax=M32(esp,112);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,188)=ecx;
ecx=M32(esp,84);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,112)=eax;
eax=eax^edi;
M32(esp,84)=ecx;
ecx=ecx^edx;
edi=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,20);
edi=edi|ecx;
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,188);
M32(esp,24)=ecx;
ebx=0;
ecx=ecx^esi;
esi=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,112);
esi=esi|ecx;
ecx=M32(esp,84);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,96)=ebx;
eax=eax^edx;
M32(esp,84)=ecx;
ecx=ecx^edi;
M32(esp,16)=esi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,100)=edx;
edx=M32(esp,32);
M32(esp,176)=eax;
eax=M32(esp,88);
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,180),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,184),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,124);
edi=edx;
edi=edi^M32(esp,128);
M32(esp,32)=edx;
ebx=M32(esp,76);
edx=0;
edx=edx|eax;
eax=M32(esp,40);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,180);
ecx=ebx;
M32(esp,76)=ebx;
ecx=ecx^M32(esp,184);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,88);
ebx=ebx|ecx;
ecx=M32(esp,32);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,264),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,32)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,40);
edi=edi|ecx;
ecx=M32(esp,76);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,124)=edx;
eax=eax^esi;
M32(esp,76)=ecx;
ecx=ecx^ebx;
M32(esp,128)=edi;
edx=ecx;
ebx=M32(esp,64);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,188)=edx;
edx=M32(esp,44);
M32(esp,116)=eax;
eax=M32(esp,104);
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,92),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,60),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,12);
edi=edx;
edi=edi^M32(esp,68);
M32(esp,44)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,72);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,92);
ecx=ebx;
M32(esp,64)=ebx;
ecx=ecx^M32(esp,60);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0;
ebx=ebx|ecx;
esi=esi|eax;
eax=M32(esp,104);
{u32 b=M32(esp,320),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,44);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,44)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,72);
edi=edi|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,92)=edx;
eax=eax^esi;
M32(esp,64)=ecx;
ecx=ecx^ebx;
M32(esp,12)=edi;
edx=ecx;
ebx=M32(esp,36);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,148)=edx;
edx=M32(esp,48);
M32(esp,180)=eax;
eax=M32(esp,28);
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,52),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,80),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,192);
edi=edx;
edi=edi^M32(esp,160);
M32(esp,48)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,56);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,52);
ecx=ebx;
M32(esp,36)=ebx;
ecx=ecx^M32(esp,80);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,28);
ebx=ebx|ecx;
ecx=M32(esp,48);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,248),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,48)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=0;
edx=edx|eax;
ecx=M32(esp,36);
eax=M32(esp,56);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,160)=edi;
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
edi=M32(esp,24);
M32(esp,36)=ecx;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+eax;
ebx=ebx|eax;
eax=0;
eax=eax|ecx;
M32(esp,192)=ebx;
M32(esp,184)=eax;
eax=M32(esp,20);
{u32 b=M32(esp,188),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,64);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,116),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^edx;
edx=0;
M32(esp,24)=edi;
edi=edi^M32(esp,160);
edx=edx|eax;
eax=M32(esp,72);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,188);
ecx=ebx;
M32(esp,64)=ebx;
ecx=ecx^M32(esp,116);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,20);
ebx=ebx|ecx;
ecx=M32(esp,24);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,24)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,72);
edi=edi|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,164)=edx;
M32(esp,64)=ecx;
eax=eax^esi;
ecx=ecx^ebx;
M32(esp,140)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
ebx=M32(esp,36);
eax=eax|ecx;
M32(esp,116)=edx;
edx=M32(esp,32);
M32(esp,68)=eax;
eax=M32(esp,88);
{u32 b=M32(esp,148),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,180),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,200),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,96);
edi=edx;
edi=edi^M32(esp,16);
M32(esp,32)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,56);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,148);
ecx=ebx;
M32(esp,36)=ebx;
ecx=ecx^M32(esp,180);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,88);
ebx=ebx|ecx;
ecx=M32(esp,32);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,32)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,56);
edi=edi|ecx;
ecx=M32(esp,36);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,160)=edx;
eax=eax^esi;
M32(esp,36)=ecx;
ecx=ecx^ebx;
M32(esp,188)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,180)=edx;
edx=M32(esp,44);
M32(esp,16)=eax;
eax=M32(esp,104);
{u32 b=M32(esp,192),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,184),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,124);
edi=edx;
edi=edi^M32(esp,128);
M32(esp,44)=edx;
edx=0;
edx=edx|eax;
ebx=M32(esp,84);
eax=M32(esp,112);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,192);
ecx=ebx;
M32(esp,84)=ebx;
ecx=ecx^M32(esp,184);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,104);
ebx=ebx|ecx;
ecx=M32(esp,44);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,44)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,112);
edi=edi|ecx;
ecx=M32(esp,84);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,192)=edx;
eax=eax^esi;
M32(esp,84)=ecx;
ecx=ecx^ebx;
M32(esp,148)=edi;
edx=ecx;
ebx=M32(esp,76);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,128)=edx;
edx=M32(esp,48);
M32(esp,60)=eax;
eax=M32(esp,28);
{u32 b=M32(esp,100),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,176),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,92);
edi=edx;
edi=edi^M32(esp,12);
M32(esp,48)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,40);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,100);
ecx=ebx;
M32(esp,76)=ebx;
ecx=ecx^M32(esp,176);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
ebx=ebx|ecx;
eax=M32(esp,28);
ecx=M32(esp,48);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,48)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,40);
edi=edi|ecx;
ecx=M32(esp,76);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,184)=edx;
eax=eax^esi;
M32(esp,76)=ecx;
ecx=ecx^ebx;
M32(esp,124)=edi;
esi=ecx;
edx=0;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|ecx;
eax=eax+eax;
ecx=M32(esp,24);
esi=esi|eax;
eax=M32(esp,20);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=0;
eax=eax^M32(esp,160);
ebx=ecx;
ebx=ebx^M32(esp,188);
edi=edi|eax;
eax=M32(esp,112);
M32(esp,24)=ecx;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,84);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,112)=eax;
eax=eax^esi;
M32(esp,84)=ecx;
ecx=ecx^edx;
esi=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,20);
esi=esi|ecx;
ecx=M32(esp,24);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,264),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
edi=edi^ecx;
M32(esp,24)=ecx;
ecx=ebx;
eax=0;
{u32 n=16,b=edi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ebx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,152)=eax;
ecx=ecx|edi;
ebx=M32(esp,112);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edi=M32(esp,116);
eax=M32(esp,84);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,12)=ecx;
esi=esi^eax;
M32(esp,84)=eax;
edx=edx^ebx;
ecx=M32(esp,192);
eax=esi;
M32(esp,112)=ebx;
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+edx;
ebx=M32(esp,148);
eax=eax|edx;
edx=M32(esp,32);
M32(esp,96)=eax;
eax=0;
eax=eax|esi;
esi=M32(esp,68);
M32(esp,100)=eax;
eax=M32(esp,88);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx^eax;
ebx=ebx^edx;
M32(esp,32)=edx;
edx=M32(esp,76);
eax=0;
eax=eax|ecx;
ecx=M32(esp,40);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,40)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ecx;
esi=esi^edx;
M32(esp,76)=edx;
edx=edi;
ecx=0;
{u32 n=24,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|edi;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
M32(esp,176)=ecx;
{u32 b=M32(esp,200),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,88),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,192)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx^ecx;
ecx=M32(esp,176);
eax=eax^edi;
M32(esp,188)=edi;
esi=0;
edi=ebx;
{u32 n=16,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|ebx;
edi=edi|eax;
M32(esp,68)=esi;
{u32 b=M32(esp,40),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,32)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,76),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx^esi;
edx=edx^edi;
M32(esp,88)=esi;
eax=edx;
M32(esp,156)=edi;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+ecx;
eax=eax|ecx;
M32(esp,52)=eax;
edi=M32(esp,180);
eax=0;
eax=eax|edx;
esi=M32(esp,16);
edx=M32(esp,44);
ecx=M32(esp,184);
ebx=M32(esp,124);
M32(esp,80)=eax;
eax=M32(esp,104);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx^eax;
eax=0;
M32(esp,44)=edx;
eax=eax|ecx;
ebx=ebx^edx;
ecx=M32(esp,72);
edx=M32(esp,64);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,72)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ecx;
esi=esi^edx;
M32(esp,64)=edx;
edx=edi;
ecx=0;
{u32 n=24,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|edi;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
esi=ecx;
{u32 b=M32(esp,216),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,104),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,180)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,44),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx^esi;
eax=eax^edi;
M32(esp,184)=edi;
esi=0;
edi=ebx;
{u32 n=16,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|ebx;
ebx=M32(esp,128);
edi=edi|eax;
M32(esp,76)=esi;
{u32 b=M32(esp,72),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,44)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,64),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx^esi;
edx=edx^edi;
M32(esp,176)=esi;
esi=M32(esp,48);
eax=edx;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+ecx;
M32(esp,160)=edi;
edi=M32(esp,140);
eax=eax|ecx;
ecx=M32(esp,28);
M32(esp,40)=eax;
eax=0;
eax=eax|edx;
edx=M32(esp,164);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,16)=eax;
eax=M32(esp,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,320),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,28)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=edx^ecx;
M32(esp,48)=esi;
edi=edi^esi;
ecx=0;
esi=M32(esp,36);
ecx=ecx|edx;
edx=M32(esp,56);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,56)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^edx;
eax=eax^esi;
M32(esp,36)=esi;
esi=ebx;
edx=0;
{u32 n=24,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx|ebx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|eax;
eax=edx;
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,28),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,124)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edi=edi^eax;
ecx=ecx^ebx;
M32(esp,128)=ebx;
ebx=edi;
eax=0;
{u32 n=16,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|edi;
ebx=ebx|ecx;
ecx=eax;
{u32 b=M32(esp,56),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=ebx;
M32(esp,116)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,36),a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=edx^ecx;
esi=esi^edi;
M32(esp,148)=edi;
ecx=esi;
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+edx;
ecx=ecx|edx;
edx=M32(esp,80);
M32(esp,28)=ecx;
ecx=0;
ecx=ecx|esi;
M32(esp,60)=ecx;
ecx=M32(esp,52);
{u32 b=M32(esp,280),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,24),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
ebx=ebx^edx;
edi=0;
M32(esp,164)=ebx;
edi=edi|eax;
{u32 b=M32(esp,176),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edi;
M32(esp,176)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,160),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+52),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esp+80),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,160)=esi;
esi=M32(esp,52);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,52)=ebx;
ebx=M32(esp,80);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,80)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,80);
{u32 t=(esp+52),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=M32(esp,312),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,52);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,164);
M32(esp,20)=eax;
{u32 t=(esp+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx^esi;
edi=edi^M32(esp,20);
eax=0;
edx=ecx;
M32(esp,56)=esi;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx|edi;
M32(esp,132)=eax;
{u32 b=M32(esp,176),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,92)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,160),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^eax;
M32(esp,168)=eax;
eax=M32(esp,52);
eax=eax^edx;
esi=M32(esp,12);
ecx=eax;
M32(esp,144)=edx;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
edx=M32(esp,152);
ebx=ebx+ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
ebx=M32(esp,16);
M32(esp,36)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,40);
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,52)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,192),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,188),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,12)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,116),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,152)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,148),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+40),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,16)=ebx;
M32(esp,164)=esi;
esi=M32(esp,40);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,80)=ebx;
ebx=M32(esp,16);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,16)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,16);
{u32 t=(esp+80),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=M32(esp,248),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(esp,80);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=edx;
M32(esp,176)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,64)=eax;
edx=M32(esp,12);
edi=edi^eax;
edx=edx^esi;
eax=0;
ecx=edx;
esi=M32(esp,32);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=eax|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
M32(esp,140)=eax;
{u32 b=M32(esp,152),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,164),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
M32(esp,108)=ecx;
edx=M32(esp,68);
M32(esp,120)=eax;
eax=M32(esp,80);
eax=eax^ecx;
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
ebx=M32(esp,60);
M32(esp,40)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,28);
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,180),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,184),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=0;
esi=esi^ecx;
edx=edx^eax;
edi=edi|edx;
M32(esp,32)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,112),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,84),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,152)=esi;
esi=M32(esp,28);
M32(esp,60)=ebx;
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,60);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,60)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,60);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,12);
M32(esp,16)=eax;
{u32 t=(esp+16),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,208),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(esp+32),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
edi=edi^ecx;
M32(esp,16)=ecx;
ecx=M32(esp,32);
M32(esp,116)=esi;
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,32)=ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0;
ecx=ecx|M32(esp,32);
esi=esi|edi;
M32(esp,160)=ecx;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,164)=ecx;
edx=M32(esp,76);
M32(esp,32)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,152),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^ecx;
eax=eax^esi;
M32(esp,152)=esi;
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
ebx=M32(esp,44);
M32(esp,28)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,96);
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=ecx;
ecx=M32(esp,100);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,124),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,128),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
ebx=ebx^ecx;
edi=0;
edi=edi|edx;
M32(esp,44)=ebx;
edx=ebx;
esi=edi;
{u32 b=M32(esp,88),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,156),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+96),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esp+100),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,156)=esi;
esi=M32(esp,96);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,96)=ebx;
ebx=M32(esp,100);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,100)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,100);
{u32 t=(esp+96),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,60)=ebx;
{u32 t=(esp+60);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,96);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,88)=eax;
eax=M32(esp,60);
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,88);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(esp+44),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
edi=edi^ecx;
M32(esp,60)=eax;
eax=M32(esp,44);
M32(esp,88)=ecx;
ecx=eax;
{u32 n=16,b=edi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,44)=eax;
eax=0;
eax=eax|M32(esp,44);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
M32(esp,148)=eax;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=ecx;
edx=ecx;
M32(esp,192)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,156),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^eax;
M32(esp,188)=edx;
ecx=M32(esp,96);
ecx=ecx^edx;
esi=M32(esp,140);
eax=ecx;
M32(esp,68)=0x0u;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
edx=edx|ecx;
M32(esp,104)=0x0u;
ebx=ebx+ebx;
ecx=edx;
eax=eax|ebx;
ebx=M32(esp,72);
M32(esp,156)=eax;
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
ebx=ebx^ecx;
edi=0;
edi=edi|esi;
M32(esp,72)=ebx;
esi=ebx;
M32(esp,140)=edi;
{u32 b=M32(esp,164),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ebx=M32(esp,156);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,152),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx^esi;
edx=edx^edi;
M32(esp,12)=ebx;
{u32 t=(esp+12);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=edx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 t=(esp+68),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=M32(esp,12);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|edx;
edx=M32(esp,68);
M32(esp,56)=edx;
{u32 t=(esp+56);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(esp,276);
M32(esp,76)=eax;
eax=M32(esp,56);
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 t=(esp+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,72);
ecx=ecx^eax;
eax=M32(esp,140);
eax=eax^M32(esp,76);
M32(esp,20)=ecx;
{u32 t=(esp+20);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 t=(esp+104),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=M32(esp,104);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=ecx;
M32(esp,140)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
ebx=ebx^ecx;
M32(esp,164)=ecx;
eax=ebx;
{u32 n=1,b=edx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+edx;
eax=eax|edx;
M32(esp,68)=eax;
eax=0;
eax=eax|ebx;
ebx=M32(esp,52);
M32(esp,72)=eax;
ecx=ebx;
eax=M32(esp,36);
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,176),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,64),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=0;
edx=M32(esp,160);
esi=esi^ecx;
edx=edx^eax;
M32(esp,32)=esi;
edi=edi|edx;
edx=esi;
{u32 b=M32(esp,192),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
esi=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,188),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+36),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,156)=esi;
esi=M32(esp,36);
M32(esp,52)=ebx;
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,52);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,52)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,52);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,80)=ebx;
{u32 t=(esp+80);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,12);
M32(esp,100)=eax;
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,208);
{u32 t=(esp+80);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esp,212);
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,32);
ecx=ecx^M32(esp,80);
edi=edi^M32(esp,100);
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,32)=esi;
esi=0;
esi=esi|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,32);
ecx=ecx|edi;
M32(esp,152)=esi;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,32)=ecx;
edx=M32(esp,148);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,156),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^esi;
eax=eax^ecx;
M32(esp,188)=ecx;
ecx=eax;
M32(esp,192)=esi;
esi=M32(esp,84);
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
ebx=M32(esp,24);
M32(esp,64)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,40);
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,52)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,116),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
M32(esp,84)=esi;
edi=edi|edx;
edx=esi;
{u32 b=M32(esp,168),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
esi=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+40),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,144)=esi;
esi=M32(esp,40);
M32(esp,24)=ebx;
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,24);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,24)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,24);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,44)=ebx;
{u32 t=(esp+44);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,12);
M32(esp,36)=eax;
{u32 t=(esp+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,296);
{u32 t=(esp+44);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esp,300);
{u32 t=(esp+36),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi^M32(esp,36);
ecx=M32(esp,84);
ecx=ecx^M32(esp,44);
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,24)=esi;
esi=0;
esi=esi|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 t=(esp+24),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,160)=esi;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^esi;
edi=M32(esp,92);
eax=eax^edx;
ecx=eax;
M32(esp,144)=edx;
edx=M32(esp,48);
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
M32(esp,168)=esi;
esi=M32(esp,132);
ecx=ecx|ebx;
M32(esp,40)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,28);
{u32 b=M32(esp,60),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,16)=ecx;
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,88),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
edi=edi^ecx;
ebx=0;
ebx=ebx|esi;
M32(esp,92)=edi;
esi=edi;
edi=ebx;
{u32 b=M32(esp,120),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,108),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp+28),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
edx=edx^edi;
M32(esp,48)=edx;
edx=M32(esp,28);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,96)=edx;
edx=M32(esp,48);
{u32 t=(esp+28);u32 n=24,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,48)=edx;
edx=0;
edx=edx|M32(esp,28);
M32(esp,124)=edx;
edx=M32(esp,48);
{u32 t=(esp+96),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(esp,124);
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(esp,96);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=M32(esp,312),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(esp,92);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=ecx^edx;
ebx=ebx^eax;
M32(esp,176)=eax;
eax=ecx;
M32(esp,156)=edx;
{u32 n=16,b=ebx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx|ecx;
eax=eax|ebx;
ecx=edx;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,12)=eax;
ebx=eax;
esi=M32(esp,12);
eax=M32(esp,124);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
M32(esp,132)=ebx;
M32(esp,120)=ecx;
ecx=M32(esp,96);
ecx=ecx^ebx;
ebx=ecx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
ebx=ebx|eax;
eax=0;
eax=eax|ecx;
M32(esp,112)=ebx;
ebx=M32(esp,52);
ecx=ebx;
M32(esp,60)=eax;
eax=M32(esp,64);
{u32 b=M32(esp,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,76),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,12)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,168),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+64),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,52)=ebx;
M32(esp,108)=esi;
esi=M32(esp,64);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,92)=ebx;
ebx=M32(esp,52);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,52)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,52);
{u32 t=(esp+92),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,92);
M32(esp,84)=eax;
{u32 t=(esp+84),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,248),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,252);
{u32 t=(esp+84),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi^M32(esp,84);
ecx=M32(esp,12);
ecx=ecx^esi;
M32(esp,144)=esi;
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,88)=esi;
esi=0;
esi=esi|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,88);
ecx=ecx|edi;
M32(esp,180)=esi;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,88)=ecx;
edx=M32(esp,104);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,108),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^esi;
eax=eax^ecx;
M32(esp,48)=ecx;
ecx=eax;
M32(esp,28)=esi;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=M32(esp,20);
ebx=ebx+ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
ebx=M32(esp,16);
M32(esp,124)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,40);
{u32 b=M32(esp,80),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,168)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,100),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,20)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,120),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,132),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+40),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,16)=ebx;
M32(esp,108)=esi;
esi=M32(esp,40);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,96)=ebx;
ebx=M32(esp,16);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,16)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,16);
{u32 t=(esp+96),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,96);
M32(esp,52)=eax;
{u32 t=(esp+52),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,280),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,52);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,132)=esi;
{u32 t=(esp+20),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
edi=edi^ecx;
M32(esp,52)=ecx;
ecx=M32(esp,20);
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,20)=ecx;
ecx=0;
ecx=ecx|M32(esp,20);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi|edi;
M32(esp,120)=ecx;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,92)=esi;
M32(esp,56)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,108),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^ecx;
eax=eax^esi;
edx=M32(esp,152);
ecx=eax;
M32(esp,20)=esi;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=M32(esp,32);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
ebx=M32(esp,60);
M32(esp,128)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,112);
{u32 b=M32(esp,44),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,116)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,36),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
M32(esp,32)=esi;
edi=edi|edx;
edx=esi;
esi=edi;
{u32 b=M32(esp,140),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,164),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+112),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,108)=esi;
esi=M32(esp,112);
M32(esp,60)=ebx;
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,96)=ebx;
ebx=M32(esp,60);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,60)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,60);
{u32 t=(esp+96),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,96);
M32(esp,60)=eax;
{u32 t=(esp+60),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,200),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 t=(esp+32),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
edi=edi^ecx;
M32(esp,60)=ecx;
ecx=M32(esp,32);
M32(esp,164)=esi;
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,32)=ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=0;
esi=esi|edi;
ecx=ecx|M32(esp,32);
M32(esp,152)=ecx;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,40)=ecx;
edx=M32(esp,160);
M32(esp,140)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,108),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^ecx;
eax=eax^esi;
M32(esp,76)=esi;
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
ebx=M32(esp,24);
M32(esp,12)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,68);
{u32 b=M32(esp,156),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,148)=ecx;
ecx=M32(esp,72);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,176),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,320),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
ebx=ebx^ecx;
edi=0;
edi=edi|edx;
M32(esp,24)=ebx;
edx=ebx;
esi=edi;
{u32 b=M32(esp,192),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,188),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+72),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esp+68),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,108)=esi;
esi=M32(esp,68);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,16)=ebx;
ebx=M32(esp,72);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,72)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,72);
{u32 t=(esp+16),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,268);
M32(esp,104)=ebx;
{u32 t=(esp+104);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,16);
M32(esp,100)=eax;
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,104);
{u32 b=M32(esp,264),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,104)=ecx;
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esp+24),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
edi=edi^M32(esp,100);
ecx=M32(esp,24);
{u32 t=(esp+24);u32 n=16,b=edi,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,80)=ecx;
ecx=0;
ecx=ecx|M32(esp,24);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 t=(esp+80),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,156)=ecx;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(esp,80);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,108),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^ecx;
eax=eax^edx;
M32(esp,72)=ecx;
M32(esp,64)=edx;
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(esp,120);
ebx=ebx+ebx;
ecx=ecx|ebx;
M32(esp,16)=eax;
ebx=M32(esp,92);
eax=0;
eax=eax|M32(esp,16);
edx=ecx;
{u32 b=M32(esp,144),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
edi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,84),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,272),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,24)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi^edx;
ebx=ebx^edi;
M32(esp,32)=edi;
edi=M32(esp,40);
edx=0;
edx=edx|esi;
esi=M32(esp,76);
{u32 b=ebx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,40)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=ecx^edi;
eax=eax^esi;
M32(esp,76)=esi;
edi=ecx;
esi=0;
{u32 n=24,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|ecx;
ecx=M32(esp,32);
edi=edi|eax;
eax=M32(esp,24);
{u32 b=M32(esp,200),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^ebx;
M32(esp,32)=ecx;
ebx=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,40);
ebx=ebx|ecx;
ecx=M32(esp,76);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,176)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,40)=eax;
M32(esp,76)=ecx;
eax=eax^esi;
ecx=ecx^edi;
M32(esp,160)=ebx;
ebx=M32(esp,168);
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,84)=edx;
ecx=M32(esp,124);
edx=ebx;
{u32 b=M32(esp,132),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,192)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,52),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,240),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,44)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,36)=edx;
eax=M32(esp,152);
eax=eax^ecx;
edi=M32(esp,72);
ecx=M32(esp,140);
ecx=ecx^edx;
esi=M32(esp,64);
edx=0;
edx=edx|eax;
eax=M32(esp,124);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,72)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax^edi;
ebx=ebx^esi;
M32(esp,64)=esi;
edi=eax;
esi=0;
{u32 n=24,b=ebx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(esp,44);
edi=edi|ebx;
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,36);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
ecx=ebx;
M32(esp,36)=ebx;
ecx=ecx^edx;
ebx=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,72);
ebx=ebx|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,152)=edx;
eax=eax^esi;
M32(esp,64)=ecx;
ecx=ecx^edi;
esi=M32(esp,48);
edi=M32(esp,28);
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
M32(esp,68)=ebx;
ebx=M32(esp,116);
edx=edx|eax;
eax=0;
M32(esp,108)=edx;
eax=eax|ecx;
edx=ebx;
ecx=M32(esp,128);
{u32 b=M32(esp,164),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,120)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,60),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,216),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,156);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
M32(esp,92)=ecx;
ecx=M32(esp,80);
ecx=ecx^edx;
M32(esp,16)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,128);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,28)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,48)=esi;
eax=eax^edi;
ebx=ebx^esi;
edi=eax;
esi=0;
{u32 n=24,b=ebx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(esp,92);
edi=edi|ebx;
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,92)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
ecx=ebx;
M32(esp,16)=ebx;
ecx=ecx^edx;
ebx=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,28);
ebx=ebx|ecx;
ecx=M32(esp,48);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,164)=edx;
eax=eax^esi;
M32(esp,48)=ecx;
esi=M32(esp,12);
ecx=ecx^edi;
edi=M32(esp,180);
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
M32(esp,96)=ebx;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,132)=edx;
M32(esp,144)=eax;
ecx=esi;
{u32 b=M32(esp,104),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,148);
ebx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,100),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,280),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edi=edi^ecx;
{u32 t=(esp+88),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=0;
edx=edx|edi;
edi=M32(esp,56);
{u32 b=M32(esp,88),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,56)=edi;
{u32 t=(esp+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi^edi;
eax=eax^M32(esp,20);
edi=esi;
{u32 n=24,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,12)=esi;
edi=edi|eax;
esi=0;
esi=esi|M32(esp,12);
{u32 b=M32(esp,320),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
M32(esp,140)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,88);
M32(esp,12)=ebx;
ecx=ebx;
ebx=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,56);
ebx=ebx|ecx;
ecx=M32(esp,20);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
M32(esp,20)=ecx;
ecx=ecx^edi;
edi=M32(esp,32);
esi=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+eax;
esi=esi|eax;
eax=0;
eax=eax|ecx;
M32(esp,168)=esi;
M32(esp,156)=eax;
eax=M32(esp,24);
{u32 b=M32(esp,312),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,108),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^edx;
edx=0;
M32(esp,32)=edi;
edx=edx|eax;
edi=edi^ebx;
eax=M32(esp,28);
ebx=M32(esp,48);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,108);
ecx=ebx;
M32(esp,48)=ebx;
ecx=ecx^M32(esp,120);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,24);
ebx=ebx|ecx;
{u32 b=M32(esp,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,32)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,28);
edi=edi|ecx;
ecx=M32(esp,48);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,148)=edx;
M32(esp,48)=ecx;
eax=eax^esi;
M32(esp,180)=edi;
ecx=ecx^ebx;
edx=ecx;
ebx=M32(esp,20);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,188)=edx;
edx=M32(esp,36);
M32(esp,116)=eax;
eax=M32(esp,44);
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,132),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,176);
esi=edx;
esi=esi^M32(esp,160);
M32(esp,36)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,56);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,132);
ecx=ebx;
M32(esp,20)=ebx;
ecx=ecx^M32(esp,144);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,44);
ebx=ebx|ecx;
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,36);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
esi=eax;
M32(esp,36)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,56);
esi=esi|ecx;
ecx=M32(esp,20);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,60)=esi;
esi=M32(esp,168);
edi=edi^eax;
ebx=ebx^ecx;
M32(esp,108)=edx;
eax=ebx;
M32(esp,20)=ecx;
{u32 n=1,b=edi,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+edi;
eax=eax|edi;
edi=M32(esp,92);
M32(esp,124)=eax;
eax=0;
eax=eax|ebx;
{u32 b=M32(esp,248),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=M32(esp,156);
M32(esp,176)=eax;
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
edx=M32(esp,68);
ecx=M32(esp,152);
edx=edx^eax;
ecx=ecx^edi;
M32(esp,16)=eax;
eax=0;
M32(esp,68)=edx;
eax=eax|ecx;
ecx=M32(esp,40);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(esp,76);
M32(esp,40)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=esi^ecx;
ebx=ebx^edx;
M32(esp,76)=edx;
edx=esi;
ecx=0;
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|esi;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esi=M32(esp,268);
edx=edx|ebx;
ebx=M32(esp,264);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edi=M32(esp,68);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=esi;u32 r=(u32)(a+b+c);esi=r;}
edi=edi^ebx;
eax=eax^esi;
M32(esp,160)=esi;
esi=edi;
M32(esp,152)=ebx;
{u32 n=16,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=0;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx|edi;
esi=esi|eax;
edi=M32(esp,140);
eax=ebx;
M32(esp,92)=esi;
{u32 b=M32(esp,40),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,120)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,76),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=ecx^eax;
edx=edx^esi;
M32(esp,132)=esi;
esi=M32(esp,96);
eax=edx;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+ecx;
M32(esp,144)=ebx;
eax=eax|ecx;
ecx=M32(esp,12);
M32(esp,128)=eax;
eax=0;
eax=eax|edx;
{u32 b=M32(esp,224),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,68)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,84),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,164);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,192),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edx=0;
M32(esp,12)=ecx;
esi=esi^ecx;
edx=edx|eax;
eax=M32(esp,72);
ecx=M32(esp,64);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,96)=esi;
eax=eax^M32(esp,84);
M32(esp,64)=ecx;
ecx=ecx^M32(esp,192);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
esi=esi|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,304);
ebx=ebx|ecx;
ecx=M32(esp,308);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,96);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=edi^eax;
edx=edx^ecx;
M32(esp,164)=eax;
eax=0;
M32(esp,192)=ecx;
ecx=edi;
{u32 n=16,b=edx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|edi;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx|edx;
M32(esp,140)=eax;
{u32 b=M32(esp,72),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,24);
M32(esp,12)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,64),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
ebx=ebx^ecx;
M32(esp,168)=eax;
edi=ebx;
M32(esp,156)=ecx;
ecx=M32(esp,108);
eax=0;
{u32 n=1,b=esi,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax|ebx;
esi=esi+esi;
ebx=M32(esp,32);
edi=edi|esi;
{u32 b=M32(esp,216),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,24)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx^edx;
edx=M32(esp,60);
esi=0;
edx=edx^ebx;
M32(esp,32)=ebx;
esi=esi|ecx;
M32(esp,60)=edx;
ecx=edx;
edx=esi;
{u32 b=M32(esp,120),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,132),a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ecx;
eax=eax^edx;
M32(esp,120)=edx;
edx=M32(esp,300);
ebx=edi;
{u32 n=24,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,108)=ebx;
ebx=0;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx|edi;
edi=M32(esp,108);
edi=edi|eax;
M32(esp,80)=edx;
eax=M32(esp,296);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 t=(esp+80),c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
eax=M32(esp,32);
{u32 t=(esp+80),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi^M32(esp,80);
eax=M32(esp,60);
eax=eax^M32(esp,76);
M32(esp,52)=eax;
{u32 t=(esp+52);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=M32(esp,44);
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,40)=0x0u;
{u32 t=(esp+40),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,52);
eax=eax|esi;
esi=M32(esp,40);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,52)=eax;
M32(esp,184)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=eax;u32 r=(u32)(a+b+c);eax=r;}
ebx=ebx^esi;
edi=edi^eax;
esi=M32(esp,36);
M32(esp,88)=eax;
eax=edi;
{u32 n=1,b=ebx,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+ebx;
eax=eax|ebx;
M32(esp,64)=eax;
eax=0;
eax=eax|edi;
{u32 b=M32(esp,248),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,188),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(esp,144);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,116),a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax^edx;
M32(esp,44)=edx;
edi=0;
edx=M32(esp,92);
edi=edi|eax;
edx=edx^esi;
M32(esp,36)=esi;
M32(esp,92)=edx;
esi=edi;
{u32 b=M32(esp,168),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,156),a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax^M32(esp,188);
ecx=esi;
ecx=ecx^M32(esp,116);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,108)=ebx;
ebx=0;
ebx=ebx|eax;
M32(esp,120)=esi;
eax=M32(esp,108);
esi=M32(esp,284);
eax=eax|ecx;
ecx=ebx;
M32(esp,100)=eax;
{u32 b=M32(esp,280),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,44),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,72)=ecx;
ecx=M32(esp,36);
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,92);
ecx=ecx^M32(esp,72);
edi=edi^M32(esp,100);
M32(esp,32)=ecx;
{u32 t=(esp+32);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M32(esp,44)=0x0u;
{u32 t=(esp+44),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(esp,32);
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
M32(esp,32)=ecx;
edi=M32(esp,44);
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
esi=M32(esp,204);
edx=M32(esp,200);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^edi;
eax=eax^ecx;
M32(esp,116)=ecx;
ecx=eax;
M32(esp,188)=edi;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
M32(esp,96)=ecx;
ecx=0;
ecx=ecx|eax;
{u32 b=M32(esp,124),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=M32(esp,140);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,176),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,152),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,60)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,160),a=esi;u32 r=(u32)(a+b+c);esi=r;}
eax=eax^edx;
ecx=M32(esp,12);
edi=0;
ecx=ecx^esi;
M32(esp,120)=esi;
edi=edi|eax;
M32(esp,12)=ecx;
eax=M32(esp,28);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(esp,292);
ecx=M32(esp,48);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,28)=eax;
eax=eax^M32(esp,124);
M32(esp,48)=ecx;
ebx=eax;
ecx=ecx^M32(esp,176);
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,108)=ebx;
ebx=0;
ebx=ebx|eax;
eax=M32(esp,108);
eax=eax|ecx;
ecx=ebx;
{u32 b=M32(esp,288),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 t=(esp+24),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,36)=ecx;
edi=edi^edx;
ecx=M32(esp,12);
ecx=ecx^M32(esp,36);
esi=ecx;
M32(esp,24)=edx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=0;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi|edi;
M32(esp,176)=edx;
{u32 b=M32(esp,28),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,160)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^edx;
eax=eax^esi;
M32(esp,132)=edx;
ecx=eax;
M32(esp,144)=esi;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
M32(esp,124)=ecx;
edx=M32(esp,264);
ecx=0;
ecx=ecx|eax;
esi=M32(esp,268);
{u32 b=M32(esp,128),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,92)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,164),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,192),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=0;
eax=eax^M32(esp,148);
ecx=esi;
ecx=ecx^M32(esp,180);
ebx=ebx|eax;
edi=ecx;
M32(esp,108)=ecx;
{u32 b=M32(esp,56),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,120)=ebx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,128);
ecx=ebx;
ecx=ecx^M32(esp,68);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(esp,68)=0x0u;
{u32 t=(esp+68),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,16);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ecx;
ecx=M32(esp,68);
{u32 b=M32(esp,224),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(esp,108);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,152)=ecx;
edx=edx^ecx;
M32(esp,140)=eax;
ecx=M32(esp,120);
esi=edx;
ecx=ecx^eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=0;
eax=eax|edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|ecx;
edx=eax;
ecx=M32(esp,68);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,168)=edx;
edi=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx^edx;
edx=M32(esp,16);
edx=edx^edi;
M32(esp,156)=edi;
ebx=edx;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+ecx;
ebx=ebx|ecx;
ecx=0;
ecx=ecx|edx;
M32(esp,128)=ebx;
ebx=M32(esp,60);
edx=ebx;
M32(esp,20)=ecx;
ecx=M32(esp,96);
{u32 b=M32(esp,232),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,76),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,80),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
esi=esi^edx;
edi=0;
M32(esp,108)=esi;
edi=edi|eax;
eax=esi;
{u32 b=M32(esp,132),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=edi;
M32(esp,120)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+96),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,60)=ebx;
M32(esp,132)=esi;
esi=M32(esp,96);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=M32(esp,308);
M32(esp,68)=ebx;
ebx=M32(esp,60);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,60)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,60);
{u32 t=(esp+68),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,304);
{u32 b=ebx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,108);
M32(esp,96)=eax;
{u32 t=(esp+96),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx^esi;
edi=edi^M32(esp,96);
edx=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx|edi;
M32(esp,112)=eax;
{u32 b=M32(esp,120),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
M32(esp,196)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,132),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^eax;
eax=M32(esp,68);
eax=eax^edx;
M32(esp,104)=edx;
edx=M32(esp,124);
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
M32(esp,144)=esi;
esi=M32(esp,92);
ecx=ecx|ebx;
M32(esp,56)=ecx;
ecx=0;
ecx=ecx|eax;
{u32 b=M32(esp,256),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,164)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,72),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,100),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=0;
eax=eax^M32(esp,40);
ecx=esi;
ecx=ecx^M32(esp,52);
ebx=ebx|eax;
edi=ecx;
M32(esp,120)=ebx;
{u32 b=M32(esp,168),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=edi;
M32(esp,108)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,156),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,124);
ecx=ebx;
ecx=ecx^M32(esp,92);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(esp,92)=0x0u;
{u32 t=(esp+92),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,16);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ecx;
M32(esp,68)=0x0u;
ecx=M32(esp,92);
M32(esp,16)=eax;
M32(esp,60)=ecx;
{u32 t=(esp+60);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=eax;
eax=M32(esp,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,60)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,48)=edx;
edx=M32(esp,108);
edx=edx^eax;
eax=M32(esp,120);
eax=eax^M32(esp,48);
esi=edx;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,12)=esi;
esi=0;
esi=esi|edx;
edx=M32(esp,12);
edx=edx|eax;
M32(esp,132)=esi;
eax=M32(esp,16);
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,12)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,40)=esi;
ecx=ecx^esi;
M32(esp,72)=edx;
esi=M32(esp,324);
eax=eax^edx;
edx=eax;
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx+ecx;
edx=edx|ecx;
ecx=0;
ecx=ecx|eax;
M32(esp,148)=edx;
edx=M32(esp,320);
{u32 b=M32(esp,128),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,180)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,36),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,24),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=0;
eax=eax^M32(esp,44);
ecx=esi;
ecx=ecx^M32(esp,32);
ebx=ebx|eax;
edi=ecx;
M32(esp,108)=ecx;
{u32 b=M32(esp,184),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,120)=ebx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,88),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,128);
ecx=ebx;
ecx=ecx^M32(esp,20);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(esp+68),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,16);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ecx;
ecx=M32(esp,312);
M32(esp,52)=ecx;
ecx=M32(esp,68);
M32(esp,16)=eax;
{u32 t=(esp+52);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esp,316);
M32(esp,100)=ecx;
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esp,52);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,68);
edx=M32(esp,108);
{u32 t=(esp+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^eax;
M32(esp,52)=eax;
esi=edx;
eax=M32(esp,120);
eax=eax^M32(esp,100);
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,24)=esi;
esi=0;
esi=esi|edx;
M32(esp,92)=0x0u;
edx=M32(esp,24);
edx=edx|eax;
M32(esp,192)=esi;
eax=M32(esp,16);
{u32 b=edi,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,24)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,168)=esi;
eax=eax^edx;
M32(esp,156)=edx;
ecx=ecx^esi;
edx=eax;
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=M32(esp,84);
ecx=ecx+ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|ecx;
ecx=0;
ecx=ecx|eax;
M32(esp,184)=edx;
edx=M32(esp,64);
{u32 b=M32(esp,152),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,32)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,140),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,208),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=0;
eax=eax^M32(esp,176);
ecx=esi;
ecx=ecx^M32(esp,160);
ebx=ebx|eax;
edi=ecx;
M32(esp,108)=ecx;
{u32 b=M32(esp,188),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,120)=ebx;
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,116),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,64);
ecx=ebx;
ecx=ecx^M32(esp,84);
M32(esp,16)=eax;
{u32 t=(esp+16);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 t=(esp+92),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,16);
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ecx;
ecx=M32(esp,92);
M32(esp,20)=ecx;
{u32 t=(esp+20);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edx=eax;
M32(esp,16)=eax;
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,128)=edx;
edx=M32(esp,108);
edx=edx^eax;
eax=M32(esp,120);
eax=eax^M32(esp,128);
esi=edx;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=esi;
esi=0;
esi=esi|edx;
edx=M32(esp,28);
edx=edx|eax;
M32(esp,140)=esi;
eax=esi;
M32(esp,28)=edx;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=edx;
edx=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,120)=eax;
ecx=ecx^eax;
M32(esp,152)=esi;
edx=edx^esi;
esi=0;
eax=edx;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+ecx;
esi=esi|edx;
eax=eax|ecx;
ebx=esi;
edi=eax;
M32(esp,80)=eax;
{u32 b=M32(esp,144),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,96),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,296),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=0;
eax=eax^M32(esp,132);
ecx=ebx;
ecx=ecx^M32(esp,12);
edx=edx|eax;
eax=ecx;
M32(esp,68)=edx;
{u32 b=M32(esp,168),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,124)=eax;
eax=M32(esp,156);
{u32 t=(esp+68),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi^M32(esp,68);
eax=M32(esp,124);
{u32 t=(esp+80),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esp,80);
{u32 t=(esp+80);u32 n=24,b=esi,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,108)=esi;
esi=0;
eax=eax|M32(esp,108);
esi=esi|M32(esp,80);
M32(esp,108)=eax;
M32(esp,16)=esi;
{u32 t=(esp+16);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
edi=eax;
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^ecx;
ecx=edi;
M32(esp,144)=edi;
ecx=ecx^edx;
ebx=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,176)=edx;
ebx=ebx|ecx;
eax=edx;
M32(esp,160)=ebx;
{u32 b=M32(esp,124),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=ebx;
ebx=M32(esp,56);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,68),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,124)=ecx;
ecx=ecx^M32(esp,108);
M32(esp,116)=eax;
edx=ecx;
eax=eax^esi;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,80)=edx;
{u32 b=M32(esp,60),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,164);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,208),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,88)=eax;
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=0;
eax=eax^M32(esp,192);
edi=ecx;
edi=edi^M32(esp,24);
edx=edx|eax;
M32(esp,108)=ecx;
eax=edi;
{u32 b=M32(esp,120),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
M32(esp,120)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,152),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,56);
M32(esp,132)=ecx;
esi=eax;
ecx=ecx^M32(esp,164);
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,92)=esi;
esi=0;
esi=esi|eax;
eax=M32(esp,92);
eax=eax|ecx;
ecx=esi;
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,92)=eax;
ebx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,108),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,320),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=ecx;
M32(esp,168)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^edi;
ecx=ebx;
M32(esp,152)=ebx;
ecx=ecx^edx;
ebx=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx|ecx;
M32(esp,192)=edx;
eax=edx;
M32(esp,188)=ebx;
{u32 b=M32(esp,120),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=ebx;
M32(esp,56)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,132),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
M32(esp,172)=ecx;
ecx=ecx^M32(esp,92);
edx=ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,108)=edx;
ecx=M32(esp,316);
M32(esp,120)=eax;
eax=M32(esp,312);
{u32 b=M32(esp,148),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,180),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,52),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,60)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,100),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=0;
eax=eax^M32(esp,140);
edi=ecx;
edi=edi^M32(esp,28);
edx=edx|eax;
M32(esp,52)=ecx;
eax=edi;
{u32 b=M32(esp,76),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
M32(esp,92)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,104),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=0;
eax=eax^M32(esp,148);
M32(esp,12)=ecx;
ebx=eax;
ecx=ecx^M32(esp,180);
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,60);
ebx=ebx|ecx;
ecx=M32(esp,52);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,60)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,52)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,92);
edi=edi|ecx;
ecx=M32(esp,12);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,92)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,148)=edx;
eax=eax^esi;
M32(esp,12)=ecx;
ecx=ecx^ebx;
M32(esp,180)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,132)=edx;
ecx=M32(esp,32);
M32(esp,156)=eax;
eax=M32(esp,184);
{u32 b=M32(esp,20),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,128),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,112);
edi=ecx;
edi=edi^M32(esp,196);
M32(esp,48)=ecx;
edx=0;
edx=edx|eax;
eax=edi;
{u32 b=M32(esp,40),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
M32(esp,68)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,72),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=0;
eax=eax^M32(esp,184);
ebx=eax;
M32(esp,96)=ecx;
ecx=ecx^M32(esp,32);
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,28);
ebx=ebx|ecx;
ecx=M32(esp,48);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,48)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,68);
edi=edi|ecx;
ecx=M32(esp,96);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,68)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,196)=edi;
eax=eax^esi;
M32(esp,96)=ecx;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+eax;
ebx=ebx|eax;
eax=0;
eax=eax|ecx;
M32(esp,140)=ebx;
ebx=M32(esp,120);
M32(esp,164)=eax;
eax=M32(esp,108);
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,200),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^edx;
edi=ebx;
M32(esp,36)=ebx;
edi=edi^M32(esp,196);
edx=0;
edx=edx|eax;
eax=edi;
{u32 b=M32(esp,92),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=edx;
M32(esp,92)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esi=0;
eax=eax^M32(esp,108);
ecx=ebx;
ecx=ecx^M32(esp,120);
M32(esp,12)=ebx;
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
ebx=ebx|ecx;
eax=M32(esp,16);
ecx=M32(esp,36);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,36)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,92);
edi=edi|ecx;
ecx=M32(esp,12);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,92)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,184)=edx;
eax=eax^esi;
M32(esp,12)=ecx;
ecx=ecx^ebx;
M32(esp,136)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,120)=edx;
edx=M32(esp,156);
M32(esp,144)=eax;
eax=M32(esp,132);
{u32 b=M32(esp,168),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,152),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,248),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,176);
edi=edx;
edi=edi^M32(esp,160);
M32(esp,24)=edx;
edx=0;
edx=edx|eax;
eax=edi;
{u32 b=M32(esp,68),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=edx;
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,96),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esi=0;
eax=eax^M32(esp,132);
ecx=ebx;
ecx=ecx^M32(esp,156);
M32(esp,128)=ebx;
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,20);
ebx=ebx|ecx;
ecx=M32(esp,24);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,24)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,112);
edi=edi|ecx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,128);
M32(esp,112)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,196)=edx;
eax=eax^esi;
M32(esp,128)=ecx;
ecx=ecx^ebx;
M32(esp,108)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,156)=edx;
edx=M32(esp,164);
M32(esp,152)=eax;
eax=M32(esp,140);
{u32 b=M32(esp,60),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,52),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,32)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,192);
edi=edx;
edi=edi^M32(esp,188);
M32(esp,44)=edx;
edx=0;
edx=edx|eax;
eax=edi;
{u32 b=M32(esp,116),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=edx;
M32(esp,64)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,124),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esi=0;
eax=eax^M32(esp,140);
ecx=ebx;
ecx=ecx^M32(esp,164);
M32(esp,84)=ebx;
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,32);
ebx=ebx|ecx;
ecx=M32(esp,44);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,32)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,44)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
edi=edi|ecx;
M32(esp,132)=edx;
ecx=M32(esp,64);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,168)=edi;
edx=M32(esp,84);
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,64)=ecx;
ecx=edx;
M32(esp,84)=edx;
ecx=ecx^ebx;
eax=eax^esi;
edx=ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,40)=edx;
ecx=M32(esp,80);
edx=M32(esp,48);
M32(esp,60)=eax;
eax=M32(esp,28);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,88),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,264),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,148);
edi=edx;
edi=edi^M32(esp,180);
M32(esp,48)=edx;
edx=0;
edx=edx|eax;
eax=edi;
{u32 b=M32(esp,56),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=edx;
M32(esp,100)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
ecx=ebx;
M32(esp,80)=ebx;
ecx=ecx^M32(esp,88);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,28);
ebx=ebx|ecx;
ecx=M32(esp,48);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,48)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,100);
edi=edi|ecx;
ecx=M32(esp,80);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,100)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,140)=edi;
M32(esp,80)=ecx;
eax=eax^esi;
ecx=ecx^ebx;
M32(esp,172)=edx;
edi=ecx;
edx=0;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+eax;
edx=edx|ecx;
edi=edi|eax;
ecx=edx;
eax=edi;
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,36),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,196);
ebx=ecx;
ebx=ebx^M32(esp,108);
M32(esp,72)=ecx;
ecx=M32(esp,84);
esi=0;
esi=esi|eax;
eax=M32(esp,64);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,64)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,84)=ecx;
ecx=ecx^edx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,16);
edi=edi|ecx;
ecx=M32(esp,72);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,16)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^ebx;
M32(esp,72)=ecx;
ebx=0;
ecx=ecx^esi;
esi=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,64);
esi=esi|ecx;
ecx=M32(esp,84);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,64)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,164)=ebx;
eax=eax^edx;
M32(esp,84)=ecx;
ecx=ecx^edi;
ebx=M32(esp,80);
edx=ecx;
M32(esp,36)=esi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,52)=edx;
edx=M32(esp,24);
M32(esp,96)=eax;
eax=M32(esp,20);
{u32 b=M32(esp,120),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,132);
edi=edx;
edi=edi^M32(esp,168);
M32(esp,24)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,100);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,100)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,120);
ecx=ebx;
M32(esp,80)=ebx;
ecx=ecx^M32(esp,144);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
ebx=ebx|ecx;
eax=M32(esp,20);
ecx=M32(esp,24);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,312),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,24)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,100);
edi=edi|ecx;
ecx=M32(esp,80);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,100)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,120)=edx;
eax=eax^esi;
M32(esp,80)=ecx;
ecx=ecx^ebx;
M32(esp,56)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,76)=edx;
ecx=M32(esp,44);
M32(esp,196)=eax;
eax=M32(esp,32);
{u32 b=M32(esp,156),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,152),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,32)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=0;
eax=eax^M32(esp,172);
edi=ecx;
edi=edi^M32(esp,140);
edx=edx|eax;
M32(esp,44)=ecx;
eax=edi;
{u32 b=M32(esp,92),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=0;
eax=eax^M32(esp,156);
M32(esp,104)=ecx;
ebx=eax;
ecx=ecx^M32(esp,152);
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,32);
ebx=ebx|ecx;
ecx=M32(esp,44);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,32)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,44)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
edi=edi|ecx;
M32(esp,132)=edx;
ecx=M32(esp,88);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,12)=edi;
edi=M32(esp,104);
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^esi;
M32(esp,88)=ecx;
ecx=edi;
ecx=ecx^ebx;
M32(esp,104)=edi;
edi=M32(esp,60);
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,68)=edx;
ecx=M32(esp,48);
M32(esp,108)=eax;
eax=M32(esp,28);
{u32 b=M32(esp,40),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=0;
eax=eax^M32(esp,184);
ebx=ecx;
ebx=ebx^M32(esp,136);
esi=esi|eax;
eax=M32(esp,40);
edx=esi;
M32(esp,48)=ecx;
ecx=ebx;
{u32 b=M32(esp,112),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,128),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
M32(esp,40)=eax;
edi=edi^edx;
{u32 t=(esp+40);u32 n=24,b=edi,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,60)=edi;
edi=0;
eax=eax|M32(esp,60);
edi=edi|M32(esp,40);
{u32 t=(esp+28);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(esp,172)=eax;
{u32 t=(esp+48),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esp,28);
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=eax;
eax=M32(esp,276);
{u32 t=(esp+48),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=ebx^M32(esp,28);
esi=esi^M32(esp,48);
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16,b=esi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
M32(esp,136)=eax;
eax=0;
eax=eax|ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ebx=M32(esp,136);
ebx=ebx|esi;
esi=eax;
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=ebx;
M32(esp,136)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=edi^esi;
M32(esp,40)=ecx;
ecx=M32(esp,172);
ecx=ecx^M32(esp,40);
edx=ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=M32(esp,204);
edi=edi+edi;
edx=edx|edi;
edi=M32(esp,196);
M32(esp,128)=edx;
edx=0;
edx=edx|ecx;
ecx=M32(esp,16);
{u32 b=M32(esp,76),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,172)=edx;
edx=M32(esp,72);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,240),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,16)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
ebx=ebx^edx;
M32(esp,72)=edx;
edx=M32(esp,104);
ecx=0;
ecx=ecx|eax;
eax=M32(esp,88);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(esp+76),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(esp,76);
edi=edi^edx;
M32(esp,104)=edx;
edx=eax;
{u32 n=24,b=edi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx|edi;
M32(esp,76)=eax;
eax=0;
M32(esp,60)=edx;
eax=eax|M32(esp,76);
edi=eax;
{u32 b=M32(esp,200),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 t=(esp+60),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,16),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,184)=edi;
edi=M32(esp,72);
{u32 t=(esp+60),c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ebx=ebx^M32(esp,184);
ecx=ecx^M32(esp,60);
edi=ebx;
{u32 n=16,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esp,124)=edi;
edi=0;
edi=edi|ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=M32(esp,124);
ebx=ebx|ecx;
M32(esp,156)=edi;
{u32 b=M32(esp,88),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,124)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,104),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^edi;
edx=edx^ebx;
M32(esp,72)=ebx;
ebx=M32(esp,108);
ecx=edx;
{u32 n=1,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+eax;
M32(esp,88)=edi;
ecx=ecx|eax;
eax=0;
M32(esp,92)=ecx;
eax=eax|edx;
ecx=M32(esp,20);
{u32 b=M32(esp,68),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,148)=eax;
{u32 b=M32(esp,320),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,20)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esp,164);
eax=eax^ecx;
esi=M32(esp,68);
ecx=M32(esp,36);
ecx=ecx^edx;
M32(esp,24)=edx;
edx=0;
M32(esp,36)=ecx;
edx=edx|eax;
eax=ecx;
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,40),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
ebx=ebx^ecx;
M32(esp,136)=ecx;
ecx=M32(esp,236);
edi=esi;
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edi=edi|ebx;
M32(esp,68)=esi;
esi=0;
M32(esp,16)=edi;
esi=esi|M32(esp,68);
ebx=esi;
{u32 b=M32(esp,232),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 t=(esp+16),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,20),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,180)=ebx;
ebx=M32(esp,24);
{u32 t=(esp+16),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(esp,16);
ebx=M32(esp,180);
{u32 t=(esp+36),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=M32(esp,36);
{u32 t=(esp+36);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
ecx=M32(esp,32);
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,20)=ebx;
ebx=0;
{u32 t=(esp+20),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=ebx|M32(esp,36);
edx=M32(esp,44);
M32(esp,196)=ebx;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi^ebx;
edi=edi^eax;
M32(esp,40)=eax;
eax=edi;
M32(esp,76)=ebx;
ebx=M32(esp,172);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=1,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
esi=esi+esi;
eax=eax|esi;
esi=M32(esp,128);
M32(esp,116)=eax;
eax=0;
eax=eax|edi;
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,108)=eax;
eax=M32(esp,120);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,264),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,32)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
ecx=M32(esp,56);
ecx=ecx^edx;
M32(esp,44)=edx;
edx=0;
M32(esp,56)=ecx;
edx=edx|eax;
eax=ecx;
{u32 b=M32(esp,64),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,84),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
ebx=ebx^ecx;
M32(esp,136)=ecx;
ecx=M32(esp,252);
edi=esi;
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edi=edi|ebx;
M32(esp,128)=esi;
esi=0;
M32(esp,24)=edi;
esi=esi|M32(esp,128);
ebx=esi;
{u32 b=M32(esp,248),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 t=(esp+24),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esp,32),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,36)=ebx;
ebx=M32(esp,44);
{u32 t=(esp+24),c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx^M32(esp,24);
ebx=M32(esp,36);
{u32 t=(esp+56),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=M32(esp,56);
{u32 t=(esp+56);u32 n=16,b=edx,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,32)=ebx;
ebx=0;
ebx=ebx|M32(esp,56);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 t=(esp+32),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(esp,96);
M32(esp,172)=ebx;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi^ebx;
edi=edi^eax;
edx=M32(esp,132);
M32(esp,112)=eax;
eax=edi;
{u32 n=1,b=esi,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+esi;
M32(esp,104)=ebx;
ebx=M32(esp,12);
eax=eax|esi;
M32(esp,144)=eax;
eax=0;
eax=eax|edi;
M32(esp,168)=eax;
eax=M32(esp,52);
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,28),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
ebx=ebx^ecx;
edi=0;
edi=edi|edx;
M32(esp,12)=ebx;
edx=ebx;
esi=edi;
{u32 b=M32(esp,100),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ebx=M32(esp,52);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,80),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^edx;
{u32 t=(esp+96),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,136)=esi;
esi=M32(esp,96);
M32(esp,52)=ebx;
{u32 t=(esp+52);u32 n=24,b=esi,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,68)=ebx;
ebx=0;
ebx=ebx|M32(esp,52);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=(esp+68),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,52)=ebx;
esi=M32(esp,280);
{u32 t=(esp+52);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esi=M32(esp,68);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+52);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=esi;
esi=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi^M32(esp,52);
edi=edi^eax;
M32(esp,128)=eax;
eax=0;
ecx=esi;
{u32 n=16,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
M32(esp,120)=eax;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,132)=ecx;
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
eax=M32(esp,68);
edi=0;
eax=eax^ecx;
M32(esp,64)=ecx;
esi=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi|eax;
ebx=ebx+ebx;
esi=esi|ebx;
ecx=edi;
ebx=M32(esp,196);
eax=esi;
{u32 b=M32(esp,248),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,184),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,60),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
{u32 t=(esp+20),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=0;
edx=edx|ebx;
ebx=M32(esp,104);
{u32 b=M32(esp,20),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,104)=ebx;
{u32 t=(esp+112),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi^ebx;
edi=edi^M32(esp,112);
ebx=esi;
{u32 n=24,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=ebx|edi;
M32(esp,136)=esi;
edi=M32(esp,320);
esi=0;
esi=esi|M32(esp,136);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esp,324);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,136)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,184)=eax;
eax=edi;
eax=eax^M32(esp,20);
ecx=M32(esp,184);
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,104);
edi=edi|ecx;
M32(esp,140)=edx;
M32(esp,164)=edi;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,112);
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
esi=M32(esp,92);
M32(esp,112)=ecx;
ecx=ecx^ebx;
edx=ecx;
edi=M32(esp,64);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=esi;
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,192)=edx;
{u32 b=M32(esp,312),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edx=M32(esp,148);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,180),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,188)=eax;
ecx=ecx^edx;
eax=M32(esp,172);
eax=eax^ebx;
M32(esp,12)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,84);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi^eax;
eax=M32(esp,148);
eax=eax^edi;
M32(esp,64)=edi;
edi=esi;
{u32 n=24,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi|eax;
M32(esp,92)=esi;
eax=M32(esp,12);
esi=0;
esi=esi|M32(esp,92);
{u32 b=M32(esp,272),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,152)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,12)=eax;
eax=ebx;
eax=eax^ecx;
ecx=M32(esp,12);
ecx=ecx^edx;
ebx=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,84);
ebx=ebx|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,176)=edx;
M32(esp,64)=ecx;
eax=eax^esi;
ecx=ecx^edi;
M32(esp,160)=ebx;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
M32(esp,172)=edx;
ebx=M32(esp,108);
eax=0;
eax=eax|ecx;
esi=M32(esp,88);
ecx=M32(esp,116);
edx=ebx;
{u32 b=M32(esp,288),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=M32(esp,72);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,36),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,196)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,24),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esp,120);
eax=eax^ecx;
M32(esp,36)=ecx;
ecx=M32(esp,132);
ecx=ecx^edx;
M32(esp,56)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,116);
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,88)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^esi;
ebx=ebx^edi;
M32(esp,72)=edi;
edi=eax;
esi=0;
{u32 n=24,b=ebx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi|eax;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=M32(esp,36);
edi=edi|ebx;
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,56);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^ecx;
ecx=ebx;
M32(esp,56)=ebx;
ecx=ecx^edx;
ebx=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,88);
ebx=ebx|ecx;
ecx=M32(esp,72);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,116)=edx;
eax=eax^esi;
M32(esp,72)=ecx;
ecx=ecx^edi;
M32(esp,148)=ebx;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,108)=edx;
ecx=M32(esp,144);
edx=ecx;
{u32 b=M32(esp,200),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,120)=eax;
eax=M32(esp,168);
edi=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,52),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,44)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,128),a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,32)=edi;
esi=M32(esp,156);
ebx=M32(esp,124);
esi=esi^edx;
ebx=ebx^edi;
edx=0;
edi=M32(esp,76);
edx=edx|esi;
esi=M32(esp,40);
{u32 b=ebx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,76)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=ecx^edi;
eax=eax^esi;
M32(esp,40)=esi;
edi=ecx;
esi=0;
{u32 n=24,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|ecx;
ecx=M32(esp,32);
edi=edi|eax;
eax=M32(esp,44);
{u32 b=M32(esp,264),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^ebx;
ebx=eax;
M32(esp,32)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,76);
ebx=ebx|ecx;
ecx=M32(esp,40);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^esi;
M32(esp,40)=ecx;
ecx=ecx^edi;
edi=M32(esp,300);
esi=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+eax;
esi=esi|eax;
eax=0;
eax=eax|ecx;
M32(esp,132)=esi;
M32(esp,144)=eax;
eax=M32(esp,296);
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,184),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,172),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,196),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^edx;
edx=0;
M32(esp,28)=edi;
edx=edx|eax;
edi=edi^ebx;
eax=M32(esp,88);
ebx=M32(esp,72);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,172);
ecx=ebx;
M32(esp,72)=ebx;
ecx=ecx^M32(esp,196);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0;
ebx=ebx|ecx;
esi=esi|eax;
eax=M32(esp,48);
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,28)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,88);
edi=edi|ecx;
ecx=M32(esp,72);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,180)=edx;
eax=eax^esi;
M32(esp,72)=ecx;
ecx=ecx^ebx;
M32(esp,184)=edi;
edx=ecx;
ebx=M32(esp,40);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,196)=edx;
edx=M32(esp,308);
M32(esp,168)=eax;
eax=M32(esp,304);
{u32 b=M32(esp,152),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,12),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,108),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,140);
edi=edx;
edi=edi^M32(esp,164);
M32(esp,20)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,76);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,108);
ecx=ebx;
M32(esp,40)=ebx;
ecx=ecx^M32(esp,120);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,24);
ebx=ebx|ecx;
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,20)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edi|ecx;
edx=0;
edx=edx|eax;
ecx=M32(esp,40);
eax=M32(esp,76);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,136)=edx;
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,172)=edi;
eax=eax^esi;
M32(esp,40)=ecx;
ecx=ecx^ebx;
ebx=M32(esp,112);
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,156)=edx;
edx=M32(esp,56);
M32(esp,152)=eax;
eax=M32(esp,36);
{u32 b=M32(esp,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,132),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,176);
edi=edx;
edi=edi^M32(esp,160);
M32(esp,56)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,104);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,132);
ecx=ebx;
M32(esp,112)=ebx;
ecx=ecx^M32(esp,144);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,36);
ebx=ebx|ecx;
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,56);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,56)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,104);
edi=edi|ecx;
ecx=M32(esp,112);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,108)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,104)=eax;
M32(esp,112)=ecx;
eax=eax^esi;
ecx=ecx^ebx;
M32(esp,120)=edi;
edx=ecx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
ebx=M32(esp,64);
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,140)=edx;
edx=M32(esp,32);
M32(esp,164)=eax;
eax=M32(esp,44);
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,192),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,188),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,116);
edi=edx;
edi=edi^M32(esp,148);
M32(esp,32)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,84);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,192);
ecx=ebx;
M32(esp,64)=ebx;
ecx=ecx^M32(esp,188);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,44);
ebx=ebx|ecx;
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,32)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,84);
edi=edi|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,144)=edi;
M32(esp,64)=ecx;
eax=eax^esi;
ecx=ecx^ebx;
M32(esp,132)=edx;
edi=ecx;
edx=0;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+eax;
edx=edx|ecx;
ecx=M32(esp,28);
edi=edi|eax;
eax=M32(esp,48);
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^M32(esp,136);
ebx=ecx;
M32(esp,28)=ecx;
ebx=ebx^M32(esp,172);
esi=0;
esi=esi|eax;
ecx=M32(esp,112);
eax=M32(esp,104);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,112)=ecx;
ecx=ecx^edx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,48);
edi=edi|ecx;
ecx=M32(esp,28);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^ebx;
M32(esp,28)=ecx;
ebx=0;
ecx=ecx^esi;
esi=eax;
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,104);
esi=esi|ecx;
ecx=M32(esp,112);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,176)=ebx;
eax=eax^edx;
M32(esp,112)=ecx;
ecx=ecx^edi;
ebx=M32(esp,64);
edx=ecx;
M32(esp,160)=esi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,188)=edx;
edx=M32(esp,20);
M32(esp,116)=eax;
eax=M32(esp,24);
{u32 b=M32(esp,264),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,196),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,168),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,108);
edi=edx;
edi=edi^M32(esp,120);
M32(esp,20)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,84);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,196);
ecx=ebx;
M32(esp,64)=ebx;
ecx=ecx^M32(esp,168);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
ebx=ebx|ecx;
eax=M32(esp,24);
ecx=M32(esp,20);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,20)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,84);
edi=edi|ecx;
ecx=M32(esp,64);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,168)=edx;
eax=eax^esi;
M32(esp,64)=ecx;
ecx=ecx^ebx;
M32(esp,192)=edi;
edx=ecx;
ebx=M32(esp,72);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,136)=edx;
edx=M32(esp,56);
M32(esp,172)=eax;
eax=M32(esp,36);
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,156),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,152),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,132);
edi=edx;
edi=edi^M32(esp,144);
M32(esp,56)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,88);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,156);
ecx=ebx;
M32(esp,72)=ebx;
ecx=ecx^M32(esp,152);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,36);
ebx=ebx|ecx;
ecx=M32(esp,56);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,248),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,56)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,88);
edi=edi|ecx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,72);
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,156)=edx;
eax=eax^esi;
M32(esp,72)=ecx;
ecx=ecx^ebx;
M32(esp,152)=edi;
edx=ecx;
ebx=M32(esp,40);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,108)=edx;
edx=M32(esp,32);
M32(esp,120)=eax;
eax=M32(esp,44);
{u32 b=M32(esp,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,140),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,164),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,180);
edi=edx;
edi=edi^M32(esp,184);
M32(esp,32)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,76);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,140);
ecx=ebx;
M32(esp,40)=ebx;
ecx=ecx^M32(esp,164);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,44);
ebx=ebx|ecx;
ecx=M32(esp,32);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,240),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,32)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
eax=M32(esp,76);
edi=edi|ecx;
ecx=M32(esp,40);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,196)=edi;
M32(esp,40)=ecx;
eax=eax^esi;
ecx=ecx^ebx;
ebx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax+eax;
ebx=ebx|eax;
M32(esp,132)=ebx;
eax=0;
edi=M32(esp,28);
eax=eax|ecx;
ebx=M32(esp,72);
M32(esp,144)=eax;
eax=M32(esp,48);
{u32 b=M32(esp,320),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=eax^edx;
edx=0;
M32(esp,28)=edi;
edi=edi^M32(esp,196);
edx=edx|eax;
eax=M32(esp,88);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,136);
ecx=ebx;
M32(esp,72)=ebx;
ecx=ecx^M32(esp,172);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=esi|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,48);
ebx=ebx|ecx;
ecx=M32(esp,28);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,288),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,28)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,88);
edi=edi|ecx;
ecx=M32(esp,72);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,88)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,148)=edx;
eax=eax^esi;
M32(esp,72)=ecx;
ecx=ecx^ebx;
M32(esp,180)=edi;
edx=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,196)=edx;
edx=M32(esp,20);
M32(esp,140)=eax;
eax=M32(esp,24);
{u32 b=M32(esp,108),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,176);
edi=edx;
edi=edi^M32(esp,160);
M32(esp,20)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,76);
ebx=M32(esp,40);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,108);
ecx=ebx;
M32(esp,40)=ebx;
ecx=ecx^M32(esp,120);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0;
esi=esi|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,24);
ebx=ebx|ecx;
{u32 b=M32(esp,312),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,20)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,76);
edi=edi|ecx;
ecx=M32(esp,40);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,76)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,136)=edx;
eax=eax^esi;
M32(esp,40)=ecx;
ecx=ecx^ebx;
M32(esp,172)=edi;
edx=ecx;
ebx=M32(esp,112);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,164)=edx;
edx=M32(esp,56);
M32(esp,176)=eax;
eax=M32(esp,36);
{u32 b=M32(esp,132),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,168);
edi=edx;
edi=edi^M32(esp,192);
M32(esp,56)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,104);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,132);
ecx=ebx;
M32(esp,112)=ebx;
ecx=ecx^M32(esp,144);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,36);
ebx=ebx|ecx;
ecx=M32(esp,56);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
edi=eax;
M32(esp,56)=ecx;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
edx=edx|eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,104);
edi=edi|ecx;
ecx=M32(esp,112);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,104)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,108)=edx;
eax=eax^esi;
M32(esp,112)=ecx;
ecx=ecx^ebx;
M32(esp,120)=edi;
edx=ecx;
ebx=M32(esp,64);
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+eax;
edx=edx|eax;
eax=0;
eax=eax|ecx;
M32(esp,168)=edx;
edx=M32(esp,32);
M32(esp,160)=eax;
eax=M32(esp,44);
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,188),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,116),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^M32(esp,156);
edi=edx;
edi=edi^M32(esp,152);
M32(esp,32)=edx;
edx=0;
edx=edx|eax;
eax=M32(esp,84);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^M32(esp,188);
ecx=ebx;
M32(esp,64)=ebx;
ecx=ecx^M32(esp,116);
ebx=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=0;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi|eax;
eax=M32(esp,44);
ebx=ebx|ecx;
ecx=M32(esp,32);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,200),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,44)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=eax^edi;
M32(esp,32)=ecx;
edi=eax;
ecx=ecx^edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|eax;
M32(esp,132)=edx;
eax=M32(esp,84);
edi=edi|ecx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,64);
M32(esp,84)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,144)=edi;
eax=eax^esi;
M32(esp,64)=ecx;
ecx=ecx^ebx;
edx=0;
esi=ecx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+eax;
edx=edx|ecx;
ecx=M32(esp,28);
esi=esi|eax;
eax=M32(esp,48);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,200),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edi=0;
eax=eax^M32(esp,136);
ebx=ecx;
ebx=ebx^M32(esp,172);
edi=edi|eax;
eax=M32(esp,104);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,28)=ecx;
ecx=M32(esp,112);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,104)=eax;
eax=eax^esi;
M32(esp,112)=ecx;
ecx=ecx^edx;
esi=eax;
{u32 n=24,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=0;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx|eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(esp,48);
esi=esi|ecx;
ecx=M32(esp,28);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,208),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
edi=edi^ecx;
M32(esp,28)=ecx;
eax=0;
ecx=ebx;
{u32 n=16,b=edi,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|ebx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=M32(esp,104);
ecx=ecx|edi;
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,156)=eax;
eax=M32(esp,112);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,124)=ecx;
esi=esi^eax;
M32(esp,112)=eax;
edx=edx^ebx;
M32(esp,104)=ebx;
eax=esi;
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+edx;
eax=eax|edx;
M32(esp,80)=eax;
eax=0;
eax=eax|esi;
M32(esp,92)=eax;
eax=M32(esp,24);
edi=M32(esp,196);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,20);
esi=M32(esp,140);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,108);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx^eax;
ebx=M32(esp,120);
ebx=ebx^edx;
M32(esp,24)=eax;
eax=0;
M32(esp,20)=edx;
edx=M32(esp,64);
eax=eax|ecx;
ecx=M32(esp,84);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,84)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ecx;
esi=esi^edx;
M32(esp,64)=edx;
edx=edi;
ecx=0;
{u32 n=24,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|edi;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
esi=ecx;
{u32 b=M32(esp,224),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,24),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,108)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx^esi;
eax=eax^edi;
M32(esp,120)=edi;
edi=ebx;
esi=0;
{u32 n=16,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|ebx;
edi=edi|eax;
M32(esp,192)=esi;
{u32 b=M32(esp,84),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ebx=M32(esp,144);
M32(esp,128)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,64),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx^esi;
edx=edx^edi;
M32(esp,116)=edi;
edi=M32(esp,164);
eax=edx;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+ecx;
M32(esp,188)=esi;
esi=M32(esp,176);
eax=eax|ecx;
ecx=M32(esp,132);
M32(esp,12)=eax;
eax=0;
eax=eax|edx;
edx=M32(esp,56);
M32(esp,16)=eax;
eax=M32(esp,36);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,36)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=ecx^eax;
eax=0;
M32(esp,56)=edx;
ebx=ebx^edx;
eax=eax|ecx;
ecx=M32(esp,88);
edx=M32(esp,72);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,88)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ecx;
esi=esi^edx;
M32(esp,72)=edx;
edx=edi;
ecx=0;
{u32 n=24,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx|edi;
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx|esi;
esi=ecx;
{u32 b=M32(esp,240),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edi=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(esp,36),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,152)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,56),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx^esi;
eax=eax^edi;
M32(esp,140)=edi;
esi=0;
edi=ebx;
{u32 n=16,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi|ebx;
edi=edi|eax;
ebx=M32(esp,168);
M32(esp,176)=esi;
{u32 b=M32(esp,88),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,56)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,72),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ecx=ecx^esi;
edx=edx^edi;
M32(esp,136)=esi;
esi=M32(esp,32);
eax=edx;
{u32 n=1,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+ecx;
M32(esp,172)=edi;
edi=M32(esp,180);
eax=eax|ecx;
ecx=M32(esp,44);
M32(esp,68)=eax;
eax=0;
eax=eax|edx;
edx=M32(esp,148);
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,60)=eax;
eax=M32(esp,160);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,248),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,44)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=esi;u32 r=(u32)(a+b+c);esi=r;}
edx=edx^ecx;
edi=edi^esi;
M32(esp,32)=esi;
esi=M32(esp,40);
ecx=0;
ecx=ecx|edx;
edx=M32(esp,76);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,76)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^edx;
eax=eax^esi;
M32(esp,40)=esi;
esi=ebx;
edx=0;
{u32 n=24,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx|ebx;
esi=esi|eax;
eax=edx;
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=M32(esp,44),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,168)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edi=edi^eax;
ecx=ecx^ebx;
M32(esp,164)=ebx;
ebx=edi;
eax=0;
{u32 n=16,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|edi;
ebx=ebx|ecx;
ecx=eax;
{u32 b=M32(esp,76),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=ebx;
M32(esp,132)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,40),a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=edx^ecx;
esi=esi^edi;
M32(esp,144)=edi;
ecx=esi;
{u32 n=1,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+edx;
ecx=ecx|edx;
edx=M32(esp,16);
M32(esp,96)=ecx;
ecx=0;
ecx=ecx|esi;
M32(esp,52)=ecx;
ecx=M32(esp,12);
{u32 b=M32(esp,264),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,268),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,48),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,28),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
ebx=ebx^edx;
edi=0;
edi=edi|eax;
M32(esp,196)=ebx;
{u32 b=M32(esp,136),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edi;
M32(esp,136)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+12),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esp+16),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,172)=esi;
esi=M32(esp,12);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,16);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,16)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,16);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=M32(esp,272),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,196);
M32(esp,20)=eax;
{u32 t=(esp+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx^esi;
edi=edi^M32(esp,20);
edx=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=0;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax|ecx;
M32(esp,160)=esi;
M32(esp,184)=eax;
edx=edx|edi;
esi=M32(esp,124);
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,148)=eax;
M32(esp,88)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^eax;
eax=M32(esp,12);
eax=eax^edx;
M32(esp,180)=edx;
edx=M32(esp,156);
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
ebx=M32(esp,60);
M32(esp,28)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,68);
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,24)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,284),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,108),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,120),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,124)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,132),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,136)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+68),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,60)=ebx;
M32(esp,172)=esi;
esi=M32(esp,68);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,60);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,60)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,60);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=M32(esp,288),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=edx;
M32(esp,120)=esi;
edx=M32(esp,124);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=edi^eax;
M32(esp,48)=eax;
edx=edx^esi;
eax=0;
ecx=edx;
{u32 n=16,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
M32(esp,196)=eax;
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,60)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
M32(esp,332)=eax;
eax=M32(esp,12);
M32(esp,328)=ecx;
eax=eax^ecx;
ecx=eax;
edx=M32(esp,192);
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
esi=M32(esp,128);
ecx=ecx|ebx;
ebx=M32(esp,52);
M32(esp,100)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,96);
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,64)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,152),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,140),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,128)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,104),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(esp,136)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,112),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+96),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,52)=ebx;
M32(esp,172)=esi;
esi=M32(esp,96);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,52);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,52)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,52);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=ebx;
{u32 b=M32(esp,304),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=edx;
M32(esp,156)=esi;
edx=M32(esp,128);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
edi=edi^eax;
M32(esp,40)=eax;
edx=edx^esi;
eax=0;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=16,b=edi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=eax|edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
M32(esp,132)=eax;
{u32 b=M32(esp,136),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,52)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^eax;
M32(esp,108)=eax;
eax=M32(esp,12);
eax=eax^ecx;
M32(esp,172)=ecx;
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
ecx=ecx|ebx;
M32(esp,68)=ecx;
ecx=0;
ecx=ecx|eax;
M32(esp,36)=ecx;
eax=M32(esp,80);
{u32 b=M32(esp,312),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,92);
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,168),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,176);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,164),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=M32(esp,56);
edi=0;
esi=esi^ecx;
edi=edi|edx;
edx=esi;
M32(esp,56)=esi;
{u32 b=M32(esp,188),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
esi=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,116),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+80),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,136)=esi;
M32(esp,92)=ebx;
ebx=M32(esp,80);
esi=M32(esp,92);
{u32 t=(esp+80);u32 n=24,b=esi,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,12)=ebx;
ebx=0;
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=ebx|M32(esp,80);
esi=M32(esp,320);
M32(esp,16)=ebx;
{u32 t=(esp+16);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esi=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=esi;
esi=M32(esp,56);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=esi^M32(esp,16);
edi=edi^eax;
M32(esp,84)=eax;
eax=0;
ecx=esi;
{u32 n=16,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
esi=M32(esp,196);
M32(esp,152)=eax;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=ecx;
M32(esp,92)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^eax;
ecx=M32(esp,12);
ecx=ecx^edx;
M32(esp,144)=eax;
eax=ecx;
M32(esp,168)=edx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=0;
ebx=ebx+ebx;
edx=edx|ecx;
eax=eax|ebx;
ecx=edx;
ebx=M32(esp,60);
M32(esp,136)=eax;
{u32 b=M32(esp,312),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,316),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,160),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,20),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
ebx=ebx^ecx;
edi=0;
edi=edi|esi;
M32(esp,60)=ebx;
M32(esp,196)=edi;
esi=ebx;
M32(esp,128)=0x0u;
{u32 b=M32(esp,108),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ebx=M32(esp,136);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,172),a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=ebx^esi;
edx=edx^edi;
M32(esp,124)=ebx;
{u32 t=(esp+124);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=24,b=edx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
M32(esp,72)=0x0u;
{u32 t=(esp+128),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=M32(esp,124);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx|edx;
edx=M32(esp,128);
M32(esp,56)=edx;
{u32 t=(esp+56);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
ecx=M32(esp,284);
M32(esp,96)=eax;
eax=M32(esp,56);
{u32 b=M32(esp,280),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,56)=eax;
{u32 t=(esp+96),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,60);
ecx=ecx^eax;
eax=M32(esp,196);
eax=eax^M32(esp,96);
M32(esp,20)=ecx;
{u32 t=(esp+20);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 t=(esp+72),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(esp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=M32(esp,72);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,20)=ecx;
esi=M32(esp,52);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,108)=eax;
edx=edx^eax;
M32(esp,140)=ecx;
ebx=ebx^ecx;
eax=ebx;
{u32 n=1,b=edx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx+edx;
eax=eax|edx;
edx=M32(esp,132);
M32(esp,32)=eax;
eax=0;
eax=eax|ebx;
ebx=M32(esp,24);
M32(esp,44)=eax;
ecx=ebx;
eax=M32(esp,28);
{u32 b=M32(esp,232),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,236),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,120),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,48),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,52)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,144),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,168),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,24)=ebx;
M32(esp,136)=esi;
esi=M32(esp,28);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,124)=ebx;
ebx=M32(esp,24);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,24)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,24);
{u32 t=(esp+124),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esp,24)=ebx;
{u32 t=(esp+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,124);
M32(esp,28)=eax;
{u32 t=(esp+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(esp,264);
{u32 t=(esp+24);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esp,268);
{u32 t=(esp+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi^M32(esp,28);
ecx=M32(esp,52);
ecx=ecx^M32(esp,24);
esi=ecx;
{u32 n=16,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,76)=esi;
esi=0;
esi=esi|ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=M32(esp,76);
ecx=ecx|edi;
M32(esp,196)=esi;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,76)=ecx;
edx=M32(esp,152);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=ebx^esi;
eax=eax^ecx;
M32(esp,144)=ecx;
ecx=eax;
M32(esp,132)=esi;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=M32(esp,92);
ebx=ebx+ebx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
ebx=M32(esp,64);
M32(esp,60)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,100);
{u32 b=M32(esp,156),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,52)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,40),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,272),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,276),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
M32(esp,92)=esi;
edi=edi|edx;
edx=esi;
esi=edi;
{u32 b=M32(esp,148),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,180),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+100),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,136)=esi;
M32(esp,64)=ebx;
ebx=M32(esp,100);
esi=M32(esp,64);
{u32 t=(esp+100);u32 n=24,b=esi,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=0;
ebx=ebx|M32(esp,100);
{u32 n=24;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,320);
M32(esp,48)=ebx;
{u32 t=(esp+48);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
esi=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,324),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+48);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,92);
M32(esp,64)=esi;
{u32 t=(esp+64),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=0;
eax=eax^M32(esp,48);
edi=edi^M32(esp,64);
esi=eax;
{u32 n=16,b=edi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx|eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=M32(esp,12);
esi=esi|edi;
M32(esp,120)=ecx;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,92)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=esi;u32 r=(u32)(a+b+c);esi=r;}
ebx=ebx^ecx;
eax=eax^esi;
M32(esp,172)=ecx;
edx=M32(esp,184);
ecx=eax;
{u32 n=1,b=ebx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ebx;
M32(esp,136)=esi;
ecx=ecx|ebx;
esi=M32(esp,88);
ebx=M32(esp,36);
M32(esp,80)=ecx;
ecx=0;
ecx=ecx|eax;
eax=M32(esp,68);
{u32 b=M32(esp,304),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,40)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,308),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,84),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
edi=0;
edi=edi|edx;
M32(esp,88)=esi;
edx=esi;
esi=edi;
{u32 b=M32(esp,332),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,328),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+68),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
ebx=ebx^esi;
M32(esp,36)=ebx;
M32(esp,328)=esi;
esi=M32(esp,68);
ebx=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(esp,12)=ebx;
ebx=M32(esp,36);
{u32 n=24,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(esp,36)=ebx;
ebx=0;
ebx=ebx|esi;
esi=M32(esp,36);
{u32 t=(esp+12),b=esi;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,88);
M32(esp,36)=ebx;
{u32 t=(esp+36);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,128)=eax;
eax=M32(esp,36);
{u32 b=M32(esp,248),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,128);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,252),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esi=esi^eax;
M32(esp,128)=ecx;
edi=edi^ecx;
ecx=esi;
M32(esp,36)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0;
{u32 n=16,b=edi,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=eax|esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx|edi;
edi=eax;
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(esp,124)=ecx;
edx=ecx;
M32(esp,332)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,328),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^edi;
ecx=M32(esp,12);
ecx=ecx^edx;
M32(esp,328)=edx;
edi=M32(esp,124);
edx=ecx;
{u32 n=1,b=ebx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=ebx+ebx;
edx=edx|ebx;
M32(esp,100)=edx;
edx=0;
edx=edx|ecx;
ecx=M32(esp,60);
{u32 b=M32(esp,56),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,16)=edx;
edx=M32(esp,52);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,96),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,208),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,212),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
edi=edi^edx;
esi=0;
esi=esi|eax;
M32(esp,124)=edi;
{u32 b=M32(esp,172),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=esi;
eax=M32(esp,60);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,136),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^edi;
{u32 t=(esp+52),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,60)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(esp,52);
{u32 t=(esp+60);u32 n=24,b=eax,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,52)=eax;
eax=0;
eax=eax|M32(esp,60);
M32(esp,116)=eax;
eax=M32(esp,52);
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,116);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,296),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,124);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,300),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
M32(esp,340)=ecx;
ecx=edx;
M32(esp,336)=eax;
{u32 n=16,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=M32(esp,116);
ecx=ecx|esi;
M32(esp,456)=eax;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,460)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,416)=eax;
ebx=M32(esp,12);
edx=edx^eax;
M32(esp,420)=ecx;
ebx=ebx^ecx;
edi=M32(esp,20);
eax=0;
ecx=ebx;
{u32 n=1,b=edx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ebx;
edx=edx+edx;
ecx=ecx|edx;
ebx=M32(esp,72);
M32(esp,380)=eax;
eax=M32(esp,40);
edx=eax;
M32(esp,376)=ecx;
ecx=M32(esp,80);
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,28),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,200),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,204),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=ebx^ecx;
edi=edi^edx;
esi=0;
esi=esi|ebx;
M32(esp,20)=edi;
{u32 b=M32(esp,332),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,328),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 t=(esp+80),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^ebx;
M32(esp,40)=eax;
eax=M32(esp,80);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(esp,40);
{u32 t=(esp+80);u32 n=24,b=eax,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,40)=eax;
eax=0;
eax=eax|M32(esp,80);
M32(esp,116)=eax;
eax=M32(esp,40);
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,116);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,216),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,220),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
M32(esp,348)=ecx;
ecx=edx;
M32(esp,344)=eax;
{u32 n=16,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0;
eax=eax|edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=M32(esp,116);
ecx=ecx|esi;
M32(esp,432)=eax;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,436)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,424)=eax;
ebx=M32(esp,12);
edx=edx^eax;
ebx=ebx^ecx;
M32(esp,428)=ecx;
ecx=ebx;
eax=0;
{u32 n=1,b=edx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+edx;
eax=eax|ebx;
ecx=ecx|edx;
M32(esp,388)=eax;
M32(esp,384)=ecx;
ecx=M32(esp,100);
{u32 b=M32(esp,48),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,16);
edx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,64),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,288),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=M32(esp,196);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,292),a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi^ecx;
ebx=M32(esp,76);
esi=0;
ebx=ebx^edx;
esi=esi|edi;
edi=ebx;
M32(esp,76)=ebx;
{u32 b=M32(esp,108),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,140),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 t=(esp+100),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^ebx;
M32(esp,16)=eax;
eax=M32(esp,100);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(esp,16);
{u32 t=(esp+100);u32 n=24,b=eax,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,16)=eax;
eax=0;
eax=eax|M32(esp,100);
M32(esp,116)=eax;
eax=M32(esp,16);
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,116);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,256),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,76);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,260),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
M32(esp,356)=ecx;
ecx=edx;
M32(esp,352)=eax;
{u32 n=16,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=M32(esp,116);
ecx=ecx|esi;
M32(esp,440)=eax;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,92);
M32(esp,444)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ebx=M32(esp,12);
edx=edx^eax;
ebx=ebx^ecx;
M32(esp,404)=ecx;
ecx=ebx;
M32(esp,400)=eax;
{u32 n=1,b=edx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
edx=edx+edx;
eax=eax|ebx;
ecx=ecx|edx;
M32(esp,396)=eax;
edx=M32(esp,44);
eax=M32(esp,120);
M32(esp,392)=ecx;
ecx=M32(esp,32);
{u32 b=M32(esp,36),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,128),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,240),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,244),a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax^ecx;
edi=edi^edx;
esi=0;
M32(esp,92)=edi;
esi=esi|eax;
{u32 b=M32(esp,132),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ebx=esi;
eax=M32(esp,32);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,144),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=eax^edi;
{u32 t=(esp+44),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
M32(esp,32)=eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,12)=eax;
eax=M32(esp,44);
{u32 t=(esp+32);u32 n=24,b=eax,a=M32(t,0),r;r=(u32)((((u64)b<<32)|a)>>n);M32(t,0)=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,44)=eax;
eax=0;
eax=eax|M32(esp,32);
M32(esp,116)=eax;
eax=M32(esp,44);
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,116);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 b=M32(esp,224),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esp,92);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,228),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=edx^eax;
esi=esi^ecx;
M32(esp,364)=ecx;
M32(esp,360)=eax;
ecx=edx;
{u32 n=16,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=0;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax|edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=M32(esp,116);
ecx=ecx|esi;
M32(esp,448)=eax;
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(esp,452)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,408)=eax;
ebx=M32(esp,12);
edx=edx^eax;
ebx=ebx^ecx;
M32(esp,412)=ecx;
x1=MV(esp,400);
ecx=ebx;
eax=0;
{u32 n=1,b=edx,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax|ebx;
edx=edx+edx;
M32(esp,372)=eax;
ecx=ecx|edx;
eax=M32(ebp,8);
M32(esp,368)=ecx;
x0=MV(eax,0);
x1=S_pxor(x1,x0);
x0=MV(esp,336);
x1=S_pxor(x1,x0);
x0=MV(esp,416);
MV(eax,0)=x1;
x1=MV(eax,16);
x1=S_pxor(x1,x0);
x0=MV(esp,352);
x1=S_pxor(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esp,432);
x1=S_pxor(x1,x0);
x0=MV(esp,368);
x1=S_pxor(x1,x0);
x0=MV(esp,448);
MV(eax,32)=x1;
x1=MV(eax,48);
x1=S_pxor(x1,x0);
x0=MV(esp,384);
x1=S_pxor(x1,x0);
MV(eax,48)=x1;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

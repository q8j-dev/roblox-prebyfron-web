#include "web.h"
u32 f_6fdaf0(u32,u32);
u32 f_704d80(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_719010(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_89c630(u32,u32);
u32 f_1b38110(u32,u32);
u32 f_1b38720(u32,u32);
u32 f_1b39b10(u32,u32);
u32 f_1b3fa00(u32,u32);
u32 f_1b4ae20(u32,u32);
u32 f_1b4c460(u32,u32);
u32 f_1b5f3b0(u32,u32);
u32 f_1b607f0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cc5ef0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1ccf030(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 imp_ole32_CoCreateInstance(u32,u32);
u32 f_1b5f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b5f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
{u32 b=edi,a=AADD32((esi+4),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1b5f4f6;}
L1b5f4a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f4f6;}
L1b5f4ac:;
M32(esi,0)=0x390f008u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f4c6;}
L1b5f4c0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1b5f4c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b5f4c6:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f4da;}
L1b5f4d4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1b5f4da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b5f4da:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5f4e6;}
L1b5f4e0:;

L1b5f4e6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b5f4f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b5f4f6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b5f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b5f510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=M32(ebx,0);
{u32 t=M32(eax,4);CP(0x1b5f51f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,12);
esi=0x29479bcu;
ecx=edx;
edi=0xcu;

L1b5f530:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5f54f;}
L1b5f536:;
ecx=ecx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b5f530;}
L1b5f541:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b5f54f:;
ecx=0x390f050u;
esi=0xcu;

L1b5f560:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5f57f;}
L1b5f566:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b5f560;}
L1b5f571:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b5f57f:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
M32(eax,0)=0x0u;
eax=M32(ebx,0);
{u32 t=M32(eax,8);CP(0x1b5f58e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80004002u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b5f5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b5f5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f0697u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
edx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=0x0u;
eax=M32(ebp,16);
M32(ebp-0x40u,0)=0x0u;
ecx=M32(edi,28);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x7u;
M32(ecx,12)=eax;
ecx=edx;
eax=0;
M16(ebp-0x40u,0)=(u16)eax;
esi=(ecx+2);
L1b5f5f3:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1b5f5f3;}
L1b5f5fe:;
ecx=ecx-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x40u);
CP(0x1b5f60c)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=0xfu;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f6b7;}
L1b5f63b:;
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b5f6b4;}
L1b5f660:;
ecx=M32(ebp-0x18u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5f67b;}
L1b5f667:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
M32(ebp-0x18u,0)=esi;
if((ca>=cb)){ecx=M32(ebp-0x28u,0);}
M8(ecx+esi,0)=0x0u;
goto L1b5f68a;
L1b5f67b:;
eax=esi;
eax=eax-ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b5f68a)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L1b5f68a:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){ecx=M32(ebp-0x28u,0);}
eax=(ebp-0x40u);
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
L1b5f6b4:;
eax=M32(ebp-0x14u,0);
L1b5f6b7:;
esi=M32(edi,28);
ecx=(ebp-0x28u);
esi=esi+0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5f70c;}
L1b5f6c4:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f6d7;}
L1b5f6cc:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b5f6d7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1b5f6d7:;
M32(esi,16)=0x0u;
eax=0xfu;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
x0=MV(ebp-0x28u,0);
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x28u,0)=0x0u;
L1b5f70c:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f740;}
L1b5f715:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f733;}
L1b5f722:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5f97c;}
L1b5f733:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1b5f73d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b5f740:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f76e;}
L1b5f761:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b5f76e)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1b5f76e:;
ecx=M32(ebp,12);
edx=(ebp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
M32(ebp,16)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1b5f782)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b5f94f;}
L1b5f78a:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f95d;}
L1b5f795:;
ecx=edx;
M32(ebp-0x40u,0)=0x0u;
eax=0;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x7u;
M16(ebp-0x40u,0)=(u16)eax;
esi=(ecx+2);
L1b5f7b5:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1b5f7b5;}
L1b5f7c0:;
ecx=ecx-esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x40u);
CP(0x1b5f7ce)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x10u,0)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f879;}
L1b5f800:;
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b5f879;}
L1b5f825:;
ecx=M32(ebp-0x18u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5f840;}
L1b5f82c:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
M32(ebp-0x18u,0)=esi;
if((ca>=cb)){ecx=M32(ebp-0x28u,0);}
M8(ecx+esi,0)=0x0u;
goto L1b5f84f;
L1b5f840:;
eax=esi;
eax=eax-ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b5f84f)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L1b5f84f:;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){ecx=M32(ebp-0x28u,0);}
eax=(ebp-0x40u);
{u32 a=M32(ebp-0x2cu,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x40u,0);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
L1b5f879:;
ecx=M32(edi,28);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x28u;
SG(ebx);CP(0x1b5f888)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f8bf;}
L1b5f894:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f8b2;}
L1b5f8a1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5f981;}
L1b5f8b2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1b5f8bc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b5f8bf:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f8ed;}
L1b5f8e0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b5f8ed)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1b5f8ed:;
eax=M32(edi,28);
{u32 a=M32(eax,60),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(eax+40);
edi=M32(esi,16);
M32(ebp,20)=eax;
eax=esi;
if((ca<cb)){goto L1b5f903;}
L1b5f901:;
eax=M32(esi,0);
L1b5f903:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f94c;}
L1b5f908:;
ecx=(edi-0x4u);
edx=0x385cdb0u;
esp-=4;M32(esp,0)=0x4u;
ecx=ecx+eax;
CP(0x1b5f919)g_esp=esp;eax=f_89c630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b5f94c;}
L1b5f920:;
eax=M32(ebp,20);
ecx=(esi+16);
eax=M32(eax,56);
eax=eax-0x2u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5f940;}
L1b5f930:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5f938;}
L1b5f936:;
esi=M32(esi,0);
L1b5f938:;
M32(ecx,0)=eax;
M8(esi+eax,0)=0x0u;
goto L1b5f94c;
L1b5f940:;
esp-=4;M32(esp,0)=0x0u;
eax=eax-edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1b5f94c)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L1b5f94c:;
edi=M32(ebp,8);
L1b5f94f:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5f95d;}
L1b5f956:;
esp-=4;M32(esp,0)=eax;
guest_free(M32(esp,0));esp+=4;
L1b5f95d:;
CP(0x1b5f962)g_esp=esp;eax=f_1cc5ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ST(0)=ST(0)-MD(edi,32);
ecx=M32(ebp-0xcu,0);
eax=0;
MD(edi,48)=ST(0);fp_pop();
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1b5f97c:;
SG(ebx);SG(edi);CP(0x1b5f981)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1b5f981);
L1b5f981:;
SG(ebx);SG(edi);CP(0x1b5f986)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1b5f986);
}
u32 f_1b5f990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b5f990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f06deu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=0x0u;
CP(0x1b5f9bc)g_esp=esp;eax=f_1cc5ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ST(0)=ST(0)-MD(edi,32);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
MD(edi,40)=ST(0);fp_pop();
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fba2;}
L1b5f9ed:;

L1b5f9f0:;
eax=M16(ecx,0);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5f9fd;}
L1b5f9f8:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5fa02;}
L1b5f9fd:;
ecx=ecx+0x2u;
goto L1b5f9f0;
L1b5fa02:;
edx=ecx;
M32(ebp-0x58u,0)=0x0u;
eax=0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x7u;
M16(ebp-0x58u,0)=(u16)eax;
esi=(edx+2);
L1b5fa22:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=edx+0x2u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1b5fa22;}
L1b5fa2d:;
edx=edx-esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x58u);
CP(0x1b5fa3b)g_esp=esp;eax=f_719010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fadf;}
L1b5fa66:;
{u32 a=M32(ebp-0x44u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x58u,0);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b5fadf;}
L1b5fa8b:;
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5faa6;}
L1b5fa92:;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x40u);
M32(ebp-0x30u,0)=esi;
if((ca>=cb)){ecx=M32(ebp-0x40u,0);}
M8(ecx+esi,0)=0x0u;
goto L1b5fab5;
L1b5faa6:;
eax=esi;
eax=eax-ecx;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1b5fab5)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L1b5fab5:;
{u32 a=M32(ebp-0x2cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){ecx=M32(ebp-0x40u,0);}
eax=(ebp-0x58u);
{u32 a=M32(ebp-0x44u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x58u,0);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=wide_to_utf8(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=32;
L1b5fadf:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fb12;}
L1b5fae7:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fb05;}
L1b5faf4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5fc56;}
L1b5fb05:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1b5fb0f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b5fb12:;
x0=MV(ebp-0x40u,0);
M8(ebp-0x40u,0)=0x0u;
MV(ebp-0x28u,0)=x0;
x0=v_q(M64(ebp-0x30u,0));
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x44u,0);
M64(ebp-0x18u,0)=v_lo64(x0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fb4f;}
L1b5fb42:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b5fb4f)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1b5fb4f:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fb92;}
L1b5fb56:;
edx=M32(ebp-0x14u,0);
eax=(ebp-0x28u);
esi=M32(ebp-0x28u,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=esi;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u8 a=M8(ecx+eax,0),b=0x20u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5fb7b;}
L1b5fb6c:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x28u);
if((ca>=cb)){eax=esi;}
{u8 a=M8(ecx+eax,0),b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5fb92;}
L1b5fb7b:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
eax=(ebp-0x28u);
if((ca>=cb)){eax=esi;}
M8(eax+ecx,0)=0x0u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b5fb56;}
L1b5fb92:;
eax=M32(edi,28);
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5fba2;}
L1b5fb9b:;
M32(eax,12)=0x133u;
L1b5fba2:;
eax=M32(ebp,12);
x0=v_q(M64(edi,40));
x0=S_unpcklpd(x0,x0);
MV(edi,56)=x0;
M32(edi,8)=0x80004004u;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,20);CP(0x1b5fbbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(edi,28);
eax=(ebp-0x28u);
edx=M32(ebp-0x18u,0);
esp=esp-0x8u;
{u32 a=M32(ebp-0x14u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=esp;
if((ca>=cb)){eax=M32(ebp-0x28u,0);}
M32(esi,0)=eax;
M32(esi,4)=edx;
SG(edi);CP(0x1b5fbdf)g_esp=esp;eax=f_1b39b10(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(0x3ee465cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fbed;}
L1b5fbe8:;
ecx=M32(eax,52);
goto L1b5fbef;
L1b5fbed:;
ecx=0;
L1b5fbef:;
eax=M32(edi,28);
edx=0;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
esi=0x7u;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esp-=4;M32(esp,0)=edx;
CP(0x1b5fc09)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fc42;}
L1b5fc18:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fc32;}
L1b5fc25:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5fc5b;}
L1b5fc32:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1b5fc3f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b5fc42:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b5fc56:;
SG(ebx);SG(edi);CP(0x1b5fc5b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1b5fc5b);
L1b5fc5b:;
SG(ebx);SG(edi);CP(0x1b5fc60)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1b5fc60);
}
u32 f_1b5fc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b5fc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esp+16);
CP(0x1b5fc85)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=0;
x0=v_q(M64(esp,16));
x0=S_subsd(x0,v_q(M64(edi,32)));
eax=M32(edi,28);
M64(edi,56)=v_lo64(x0);
ecx=(eax+64);
{u32 a=M32(eax,84),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fca9;}
L1b5fca6:;
ecx=M32(eax,64);
L1b5fca9:;
M32(eax,80)=esi;
M8(ecx,0)=0x0u;

L1b5fcb0:;
ecx=M32(edi,28);
eax=(esi+2000);
ecx=ecx+0x40u;
edx=M32(ecx,16);
ebx=(ecx+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5fcd6;}
L1b5fcc6:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fcce;}
L1b5fccc:;
ecx=M32(ecx,0);
L1b5fcce:;
M32(ebx,0)=eax;
M8(ecx+eax,0)=0x0u;
goto L1b5fce0;
L1b5fcd6:;
esp-=4;M32(esp,0)=0x0u;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
CP(0x1b5fce0)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L1b5fce0:;
edx=M32(ebp,16);
eax=M32(edx,0);
ecx=M32(eax,12);
eax=M32(edi,28);
eax=eax+0x40u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fcf6;}
L1b5fcf4:;
eax=M32(eax,0);
L1b5fcf6:;
ebx=(esp+16);
eax=eax+esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x7d0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b5fd06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b5fd99;}
L1b5fd0e:;
esi=esi+M32(esp,16);
{u32 a=M32(esp,16),b=0x7d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5fcb0;}
L1b5fd1c:;
ecx=M32(edi,28);
ecx=ecx+0x40u;
edx=M32(ecx,16);
eax=(ecx+16);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5fd3c;}
L1b5fd2c:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b5fd34;}
L1b5fd32:;
ecx=M32(ecx,0);
L1b5fd34:;
M32(eax,0)=esi;
M8(ecx+esi,0)=0x0u;
goto L1b5fd46;
L1b5fd3c:;
esp-=4;M32(esp,0)=0x0u;
esi=esi-edx;
esp-=4;M32(esp,0)=esi;
CP(0x1b5fd46)g_esp=esp;eax=f_6fdaf0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
L1b5fd46:;
ecx=(esp+16);
CP(0x1b5fd4f)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,16));
x0=S_subsd(x0,v_q(M64(edi,32)));
x0=S_unpcklpd(x0,x0);
MV(edi,56)=x0;
eax=M32(0x3ee465cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fd83;}
L1b5fd6b:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,52);
esp-=4;M32(esp,0)=0x0u;
CP(0x1b5fd78)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b5fd83:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
ecx=0;
esp-=4;M32(esp,0)=ecx;
CP(0x1b5fd8e)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b5fd99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x80004005u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b5fdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b5fdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=M32(edx,8);
M32(edx,8)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b5fe2e;}
L1b5fdc4:;
eax=M32(edx,28);
eax=M32(eax,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5fde7;}
L1b5fdcf:;
eax=eax+0xfffffed3u;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b5fdf6;}
L1b5fdd9:;
eax=M8(eax+0x1b5fe40u,0);
switch(eax){case 0:goto L1b5fde7;case 1:goto L1b5fdf6;default:BADJMP(0x1b5fde0,eax);}
L1b5fde7:;
{u32 a=esi,b=0x80072f76u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5fdf6;}
L1b5fdef:;
eax=0x7u;
goto L1b5fdfd;
L1b5fdf6:;
ecx=esi;
CP(0x1b5fdfd)g_esp=esp;eax=f_1b5f3b0(ecx,0);esp+=4;
L1b5fdfd:;
ecx=M32(edx,24);
M32(ecx,572)=esi;
ecx=M32(0x3ee465cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fe23;}
L1b5fe10:;
{u32 t=M32(edx,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,52);
esp-=4;M32(esp,0)=eax;
CP(0x1b5fe1c)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1b5fe23:;
{u32 t=M32(edx,24);esp-=4;M32(esp,0)=t;}
ecx=0;
esp-=4;M32(esp,0)=eax;
CP(0x1b5fe2e)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
L1b5fe2e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1b5fe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1b5fe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x43047ccu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1b5fe93;}
L1b5fe80:;
eax=(eax&0xffffff00u)|(u8)(M8(0x43047d0u,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b5fe93:;
esp-=4;M32(esp,0)=0x43047ccu;
CP(0x1b5fe9d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x43047ccu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5fe80;}
L1b5fea9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5fec9;}
L1b5febe:;
M8(ebp-0xdu,0)=0x0u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5fecf;}
L1b5fec7:;
goto L1b5fec9;
L1b5fec9:;
M8(ebp-0xdu,0)=0x1u;
goto L1b5fecf;
L1b5fecf:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390f088u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x390f028u;
CP(0x1b5fee7)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=0x80040154u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b5ff16;}
L1b5feee:;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5ff04;}
L1b5fefc:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x1b5ff02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b5ff04;
L1b5ff04:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5ff12;}
L1b5ff0a:;

goto L1b5ff12;
L1b5ff12:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1b5ff3e;
L1b5ff16:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5ff2c;}
L1b5ff24:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x1b5ff2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b5ff2c;
L1b5ff2c:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b5ff3a;}
L1b5ff32:;

goto L1b5ff3a;
L1b5ff3a:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L1b5ff3e;
L1b5ff3e:;
esp-=4;M32(esp,0)=0x43047ccu;
M8(0x43047d0u,0)=(u8)eax;
CP(0x1b5ff4d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1b5fe80;
}
u32 f_1b5ff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1b5ff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x390f064u;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,568);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b5ff98;}
L1b5ff92:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1b5ff98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b5ff98:;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0x1b5ffa6)g_esp=esp;eax=f_1b38110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b5ffbc;}
L1b5ffac:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1b5ffb9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b5ffbc:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1b5ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b5ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f0766u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
edi=ecx;
SG(ebx);CP(0x1b6000a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b60707;}
L1b60017:;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x390f008u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(esi,12)=0x0u;
ebx=(esi+16);
M32(ebx,0)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x3u;
x0=(V){0,0,0,0};
M32(esi,24)=edi;
eax=M32(edi,532);
MV(esi,32)=x0;
M32(esi,28)=eax;
x0=MV(0x399d7b0u,0);
MV(esi,48)=x0;
M64(esi,64)=v_lo64(x0);
CP(0x1b60075)g_esp=esp;eax=f_1cc5ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(esi,32)=ST(0);fp_pop();
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b6009a;}
L1b6007e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b60095;}
L1b6008c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b60095;}
L1b60091:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L1b60097;
L1b60095:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L1b60097:;
M8(esi,12)=(u8)eax;
L1b6009a:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x390f088u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x390f028u;
CP(0x1b600af)g_esp=esp;eax=imp_ole32_CoCreateInstance(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b606d7;}
L1b600b7:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b606d7;}
L1b600c0:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x1b600cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,568);
M32(edi,568)=esi;
M32(ebp-0x4u,0)=0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b600ea;}
L1b600e4:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x1b600ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b600ea:;
edx=(edi+200);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(ebp-0x84u);
SG(ebx);CP(0x1b60102)g_esp=esp;eax=f_1ccf030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
ebx=M32(edi,568);
ebx=ebx+0x10u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
{u8 a=M8(edi,269),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=0x0u;
if((fa!=fb)){goto L1b60193;}
L1b6013f:;
ecx=M32(ebp,8);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x1b6014b)g_esp=esp;eax=f_1b4c460(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b60167;}
L1b60156:;
eax=M32(ecx,0);
edx=(ebp-0x30u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1b60164)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0xdu,0)=(u8)eax;
L1b60167:;
M8(ebp-0x4u,0)=0x6u;
esi=M32(ebp-0x68u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b60193;}
L1b60172:;
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ecx=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b60193;}
L1b6017c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1b60182)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b60193;}
L1b6018c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1b60193)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b60193:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x30u);
ecx=(ebp-0x48u);
if((fa==fb)){eax=M32(ebp,12);}
esp-=4;M32(esp,0)=eax;
CP(0x1b601a7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x8u;
edx=(ebp-0x48u);
esi=M32(ebx,0);
ecx=(ebp-0xc0u);
eax=M32(esi,0);
eax=M32(eax,12);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,568);
M32(ebp-0x4cu,0)=eax;
SG(ebx);CP(0x1b601cc)g_esp=esp;eax=f_1ccf030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M8(ebp-0x4u,0)=0x9u;
{u32 a=M32(ecx,20),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b601da;}
L1b601d8:;
ecx=M32(ecx,0);
L1b601da:;
{u32 a=M32(ebp-0x70u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=0x0u;
if((ca>=cb)){eax=M32(ebp-0x84u,0);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);CP(0x1b601fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x8u;
esi=eax;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b60220;}
L1b6020d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0xc0u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xc0u);
SG(ebx);SG(edi);CP(0x1b60220)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1b60220:;
eax=0;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x7u;
M16(ebp-0xc0u,0)=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b60328;}
L1b60245:;
eax=M32(edi,568);
M32(eax,8)=esi;
eax=M32(edi,568);
eax=M32(eax,8);
M32(edi,572)=eax;
{u32 a=esi,b=0x800c0002u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b60279;}
L1b60265:;
{u32 a=esi,b=0x80072ee5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b60279;}
L1b6026d:;
{u32 a=esi,b=0x80072ee6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b606e2;}
L1b60279:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1b60281)g_esp=esp;eax=f_1b5f3b0(ecx,0);esp+=4;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1b6028a)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b6029f;}
L1b60292:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b6029f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1b6029f:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b602e8;}
L1b602bd:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b602db;}
L1b602ca:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b606f7;}
L1b602db:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x1b602e5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b602e8:;
eax=M32(ebp-0x70u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b60315;}
L1b60302:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b60315)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1b60315:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b60328:;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x9u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1b60336)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x4u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1b60344)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x5u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1b60352)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b60381;}
L1b60356:;
esp=esp-0x8u;
ecx=edi;
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x390ee44u;
M32(eax,4)=0x1du;
eax=esp;
M32(eax,0)=0x381ca7cu;
M32(eax,4)=0x11u;
CP(0x1b60381)g_esp=esp;eax=f_1b38720(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
L1b60381:;
esi=M32(ebx,0);
eax=M32(esi,0);
ecx=M32(eax,32);
eax=M32(edi,256);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1b60396)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x6u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1b603a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1b603b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,20);
esi=M32(edi,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b603d6;}
L1b603bc:;
ebx=eax;

L1b603c0:;
eax=(esi+24);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1b603cc)g_esp=esp;eax=f_1b607f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x30u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b603c0;}
L1b603d3:;
ebx=M32(ebp-0x18u,0);
L1b603d6:;
{u8 a=M8(edi,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b6051a;}
L1b603e3:;
ecx=M32(ebp,12);
SG(ebx);SG(edi);CP(0x1b603eb)g_esp=esp;eax=f_1b3fa00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b6051a;}
L1b603f3:;
{u32 a=M32(edi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b6051a;}
L1b603fd:;
ecx=0x29e63a4u;
edx=(edi+28);
esi=(ecx+1);
L1b60408:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b60408;}
L1b6040f:;
ecx=ecx-esi;
eax=0x7fffffffu;
esi=M32(edx,16);
eax=eax-esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b606ed;}
L1b60423:;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b6042b;}
L1b60429:;
edx=M32(edx,0);
L1b6042b:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29e63a4u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa8u);
CP(0x1b60442)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=0x29e6394u;
M8(ebp-0x4u,0)=0xbu;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
edx=(ecx+1);
L1b60467:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b60467;}
L1b6046e:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x29e6394u;
ecx=(ebp-0x64u);
CP(0x1b6047e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1b60494)g_esp=esp;eax=f_1b607f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b604cb;}
L1b604a0:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b604be;}
L1b604ad:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b606f2;}
L1b604be:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x1b604c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b604cb:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x94u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b604ff;}
L1b604ec:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1b604ff)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1b604ff:;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M8(ebp-0xa8u,0)=0x0u;
L1b6051a:;
{u8 a=M8(edi,265),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b6053c;}
L1b60523:;
{u32 a=M32(edi,240),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b6053c;}
L1b6052c:;
ecx=M32(ebx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1b6053a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1b605af;
L1b6053c:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x1b60543)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b60707;}
L1b60550:;
M32(ebx,0)=0x390f03cu;
ecx=(edi+224);
M32(ebx,4)=0x0u;
M32(ebx,8)=ecx;
M32(ebx,12)=0x0u;
eax=M32(ebx,0);
esi=M32(edi,568);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,4);CP(0x1b60579)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,20);
M32(esi,20)=ebx;
M8(ebp-0x4u,0)=0xeu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b6058d;}
L1b60587:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,8);CP(0x1b6058d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1b6058d:;
ebx=M32(ebp-0x18u,0);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,240);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,0);
eax=M32(edx,0);
ecx=M32(eax,16);
eax=M32(edi,568);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1b605af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1b605af:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b605ec;}
L1b605b5:;
eax=M32(edi,568);
M32(eax,8)=ecx;
eax=M32(edi,568);
eax=M32(eax,8);
M32(edi,572)=eax;
{u32 a=ecx,b=0x80070057u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b606fc;}
L1b605d9:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,20);CP(0x1b605e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
CP(0x1b605ec)g_esp=esp;eax=f_1b4ae20(ecx,edx);esp+=12;edx=RG(edx);
L1b605ec:;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b60623;}
L1b605f8:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b60616;}
L1b60605:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b606f7;}
L1b60616:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x1b60620)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b60623:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b6066c;}
L1b60641:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b6065f;}
L1b6064e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b606f7;}
L1b6065f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x1b60669)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1b6066c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x70u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b60315;}
L1b60691:;
ecx=M32(ebp-0x84u,0);
eax=(eax*2+2);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b606b4;}
L1b606a7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b606f7;}
L1b606b4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x1b606c1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1b606d7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x390eeb0u;
SG(ebx);SG(edi);CP(0x1b606e2)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1b606e2);
L1b606e2:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x390ee64u;
SG(ebx);SG(edi);CP(0x1b606ed)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1b606ed);
L1b606ed:;
CP(0x1b606f2)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1b606f2);
L1b606f2:;
SG(ebx);SG(edi);CP(0x1b606f7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1b606f7);
L1b606f7:;
SG(ebx);SG(edi);CP(0x1b606fc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1b606fc);
L1b606fc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x390ef48u;
SG(ebx);SG(edi);CP(0x1b60707)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1b60707);
L1b60707:;
ecx=(ebp-0x90u);
CP(0x1b60712)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x1b60723)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1b60723);
}

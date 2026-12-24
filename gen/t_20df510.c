#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_927f50(u32,u32);
u32 f_9769d0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f495c0(u32,u32);
u32 f_1fb2070(u32,u32);
u32 f_20dfcf0(u32,u32);
u32 f_20e00b0(u32,u32);
u32 f_20e01b0(u32,u32);
u32 f_20e0320(u32,u32);
u32 f_20e0440(u32,u32);
u32 f_20e0590(u32,u32);
u32 f_20e0780(u32,u32);
u32 f_2172fe0(u32,u32);
u32 f_2173070(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_20df510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20df510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x20df524)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20df690;}
L20df52c:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(eax,48);
{u32 t=eax;CP(0x20df537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df55d;}
L20df53b:;
esp-=4;M32(esp,0)=0x3972398u;
esp-=4;M32(esp,0)=0x163u;
L20df545:;
esp-=4;M32(esp,0)=0x3972408u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20df554)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20df557:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L20df55d:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,112);
{u32 t=eax;CP(0x20df566)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df586;}
L20df56a:;
esp-=4;M32(esp,0)=0x39723b8u;
esp-=4;M32(esp,0)=0x183u;
esp-=4;M32(esp,0)=0x3972408u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20df583)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20df586:;
eax=M32(esi,0);
ecx=(esp+12);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(esp,16)=0x0u;
eax=M32(eax,192);
{u32 t=eax;CP(0x20df59c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df5bc;}
L20df5a0:;
esp-=4;M32(esp,0)=0x39723d4u;
esp-=4;M32(esp,0)=0x1b3u;
esp-=4;M32(esp,0)=0x3972408u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20df5b9)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20df5bc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,196);
{u32 t=eax;CP(0x20df5cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df5ec;}
L20df5d0:;
esp-=4;M32(esp,0)=0x3972490u;
esp-=4;M32(esp,0)=0x1cbu;
esp-=4;M32(esp,0)=0x3972408u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20df5e9)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20df5ec:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(eax,56);
{u32 t=eax;CP(0x20df5f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df60a;}
L20df5fb:;
esp-=4;M32(esp,0)=0x39724b4u;
esp-=4;M32(esp,0)=0x203u;
goto L20df545;
L20df60a:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,120);
{u32 t=eax;CP(0x20df613)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df633;}
L20df617:;
esp-=4;M32(esp,0)=0x39724d4u;
esp-=4;M32(esp,0)=0x223u;
esp-=4;M32(esp,0)=0x3972408u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20df630)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20df633:;
eax=M32(esi,0);
ecx=(esp+12);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(esp,16)=0x0u;
eax=M32(eax,204);
{u32 t=eax;CP(0x20df649)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df669;}
L20df64d:;
esp-=4;M32(esp,0)=0x39724f4u;
esp-=4;M32(esp,0)=0x253u;
esp-=4;M32(esp,0)=0x3972408u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20df666)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20df669:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
eax=M32(eax,208);
{u32 t=eax;CP(0x20df679)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df557;}
L20df681:;
esp-=4;M32(esp,0)=0x3972468u;
esp-=4;M32(esp,0)=0x26bu;
goto L20df545;
L20df690:;
esp-=4;M32(esp,0)=0x39723f4u;
esp-=4;M32(esp,0)=0x27u;
esp-=4;M32(esp,0)=0x3972408u;
ecx=(esp+48);
CP(0x20df6a5)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edx=M32(esi,0);
edi=eax;
eax=(esp+11);
M32(esp,20)=0x0u;
ecx=esi;
M32(esp,24)=eax;
edx=M32(edx,20);
{u32 t=edx;CP(0x20df6c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esp,12)=eax;
eax=(esp+20);
M32(esp,16)=eax;
eax=(esp+12);
ecx=eax;
M32(esp,28)=0x3972378u;
M32(esp,32)=eax;
CP(0x20df6e3)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+20);
esi=eax;
CP(0x20df6ee)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+28);
edx=eax;
CP(0x20df6f9)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3965020u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20df70e)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x20df70e);
}
u32 f_20df710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20df710:;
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
M32(esi,0)=0x3972604u;
if(((i8)fr==0)){goto L20df747;}
L20df737:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20df744)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20df747:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20df760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20df760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,8));
{u8 a=M8(edx,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20df792;}
L20df771:;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,44);
eax=M32(ecx,4);
{u32 a=esi,b=M32(eax,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20df788;}
L20df780:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L20df788:;
eax=M32(edx,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
L20df792:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_20df7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20df7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+64);
M32(esi,0)=0x397261cu;
SG(ebx);CP(0x20df7c9)g_esp=esp;eax=f_2172fe0(ecx,edx);esp+=4;
ecx=(esi+48);
SG(ebx);SG(edi);CP(0x20df7d1)g_esp=esp;eax=f_20e00b0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df7df;}
L20df7d8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x20df7df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20df7df:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x38fe1b4u;
if(((i8)fr==0)){goto L20df805;}
L20df7f5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20df802)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20df805:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20df820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20df820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2825373u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(ebp-0xdu,0)=(u8)edx;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=0x880u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20df855)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df99d;}
L20df865:;
M32(ebp-0x24u,0)=ebx;
esi=M32(ebp,8);
M32(ebp,8)=0x0u;
M32(ebp-0x14u,0)=esi;
eax=(ebx+4);
M32(ebx,0)=0x397261cu;
esp-=4;M32(esp,0)=eax;
lock_init(M32(esp,0));esp+=4;
M32(ebx,28)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebx,36)=esi;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M32(ebx,56)=0x0u;
M8(ebp-0x4u,0)=0x6u;
esi=(ebx+64);
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=esi;
SG(ebx);CP(0x20df8ca)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df99d;}
L20df8d5:;
M32(esi,0)=eax;
ebx=(esi+4);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=0x3c00u;
M32(ebp-0x28u,0)=ebx;
SG(ebx);CP(0x20df8eb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df9b3;}
L20df8f8:;
esp-=4;M32(esp,0)=0x3c00u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x20df905)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,0)=edi;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x8u;
edi=M32(esi,0);
ebx=(esi+8);
esi=esp;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x397da2cu;
esp-=4;M32(esp,0)=esi;
M32(esi,0)=0x0u;
M32(esi,20)=0xfu;
M32(esi,16)=0xau;
CP(0x20df936)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,10)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x20df946)g_esp=esp;eax=f_1fb2070(ecx,edx);esp+=36;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
esi=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x0u;
M8(eax,2096)=(u8)ecx;
ecx=M32(ebp-0x1cu,0);
M32(eax,2100)=0x0u;
M32(ecx,0)=0x39725e4u;
M32(ecx,2168)=0x0u;
M32(esi,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x20df97c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20df98a;}
L20df983:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x20df98a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20df98a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20df99d:;
ecx=(ebp-0x40u);
CP(0x20df9a5)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x20df9b3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L20df9b3:;
ecx=(ebp-0x34u);
CP(0x20df9bb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x20df9c9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20df9c9);
}
u32 f_20df9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20df9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28253a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
esi=(edi+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ebx=M32(edi,52);
edi=M32(edi,48);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfa60;}
L20dfa2a:;

L20dfa30:;
eax=M32(edi,0);
ecx=M32(eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x20dfa39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfa4c;}
L20dfa44:;
M32(ecx,0)=eax;
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L20dfa59;
L20dfa4c:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x24u);
CP(0x20dfa59)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20dfa59:;
edi=edi+0x4u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfa30;}
L20dfa60:;
edi=M32(ebp-0x10u,0);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
ecx=M32(edi,36);
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x20dfa6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(edi,40)=eax;
ecx=(eax+eax*4);
eax=0x10624dd3u;
ecx=ecx+ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x24u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(edi,44)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dfab5;}
L20dfa91:;
eax=M32(ebp-0x1cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x20dfaa0)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
L20dfab5:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x24u);
M32(ebp-0x4u,0)=0x3u;
ebx=M32(edi,52);
ebx=ebx-M32(edi,48);
edi=M32(edi,40);
esp-=4;M32(esp,0)=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
SG(ebx);CP(0x20dfae5)g_esp=esp;eax=f_20dfcf0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ecx+64);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x20dfafd)g_esp=esp;eax=f_2173070(ecx,edx);esp+=24;
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0x20dfb05)g_esp=esp;eax=f_927f50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_20dfb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20dfb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2801e1du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ebx+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
esp-=4;M32(esp,0)=0x3c60u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20dfb5e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dfbbb;}
L20dfb67:;
ecx=M32(ebp,8);
M32(edx,0)=ecx;
ecx=(edx+16);
M8(edx,4)=0x0u;
M32(edx,8)=0x0u;
CP(0x20dfb7f)g_esp=esp;eax=f_1f495c0(ecx,0);esp+=4;
eax=M32(ebx,52);
M32(ebp,8)=edx;
{u32 a=eax,b=M32(ebx,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfb92;}
L20dfb8a:;
M32(eax,0)=edx;
{u32 t=(ebx+52),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L20dfb9f;
L20dfb92:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+48);
CP(0x20dfb9f)g_esp=esp;eax=f_20e01b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L20dfb9f:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L20dfbbb:;
ecx=(ebp-0x20u);
CP(0x20dfbc3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x20dfbd1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20dfbd1);
}
u32 f_20dfbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20dfbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28253cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
esi=(ebx+4);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
lock_enter(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,52);
edi=M32(ebx,48);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfc31;}
L20dfc21:;
edx=M32(ebp,8);
L20dfc24:;
eax=M32(edi,0);
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfc31;}
L20dfc2a:;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfc24;}
L20dfc31:;
edx=ecx;
ebx=(edi+4);
M32(ebp-0x14u,0)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfc97;}
L20dfc3d:;
esi=esi|0xffffffffu;
L20dfc40:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfc8a;}
L20dfc44:;
eax=M32(ebx,0);
M32(ebx,0)=0x0u;
ecx=M32(edi,0);
M32(ebp-0x10u,0)=ecx;
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dfc8a;}
L20dfc57:;
eax=M32(ecx,72);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dfc7a;}
L20dfc61:;
eax=eax+0x4u;
edx=esi;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfc7a;}
L20dfc6f:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x20dfc77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
L20dfc7a:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20dfc84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x4u;
L20dfc8a:;
ebx=ebx+0x4u;
edi=edi+0x4u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfc40;}
L20dfc94:;
esi=M32(ebp-0x18u,0);
L20dfc97:;
ebx=M32(ebp-0x1cu,0);
eax=M32(ebx,52);
edi=M32(eax-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dfccc;}
L20dfca4:;
ecx=M32(edi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dfcbf;}
L20dfcab:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfcbf;}
L20dfcba:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,0);CP(0x20dfcbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20dfcbf:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20dfcc9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20dfccc:;
{u32 t=(ebx+52),b=0xfffffffcu;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20dfcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20dfcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282540eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
M32(ebp-0x34u,0)=0x0u;
eax=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x38u,0)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
esi=0;
M32(ebp-0x34u,0)=0x1u;
ecx=0;
M32(ebp-0x2cu,0)=esi;
edi=0;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x40u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(eax,52);
eax=M32(eax,48);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfe38;}
L20dfd7a:;

L20dfd80:;
edx=M32(eax,0);
ecx=M32(edx,0);
eax=M32(ecx,0);
esi=M32(eax,0);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
{u32 t=esi;CP(0x20dfd94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfdd6;}
L20dfd99:;
esp-=4;M32(esp,0)=0x39725b0u;
esp-=4;M32(esp,0)=0x3766da0u;
esp-=4;M32(esp,0)=0x3972584u;
esp-=4;M32(esp,0)=0x5fau;
esp-=4;M32(esp,0)=0x3972518u;
esp-=4;M32(esp,0)=0x38fd6a0u;
M32(ebp-0x60u,0)=0x3972518u;
M32(ebp-0x5cu,0)=0x5fau;
M32(ebp-0x30u,0)=0x3972584u;
CP(0x20dfdd1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
goto L20dfe20;
L20dfdd6:;
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0xdu,0)=((fa==fb)?1:0);
ecx=M32(ecx,0);
M32(ebp-0x24u,0)=ecx;
eax=(ecx+16);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfe0e;}
L20dfdfc:;
edx=edi;
SG(ebx);CP(0x20dfe03)g_esp=esp;eax=f_20e0320(ecx,edx);esp+=4;
esp=esp+0xcu;
edi=edi+0x10u;
M32(ebp-0x50u,0)=edi;
goto L20dfe20;
L20dfe0e:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x54u);
SG(ebx);CP(0x20dfe17)g_esp=esp;eax=f_20e0440(ecx,0);esp+=20;
eax=M32(ebp-0x4cu,0);
edi=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=eax;
L20dfe20:;
eax=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfd80;}
L20dfe32:;
esi=M32(ebp-0x54u,0);
M32(ebp-0x2cu,0)=esi;
L20dfe38:;
eax=edi;
edx=edi;
eax=eax-esi;
ecx=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x20df760u;
esp-=4;M32(esp,0)=eax;
CP(0x20dfe4e)g_esp=esp;eax=f_20e0780(ecx,edx);esp+=4;
esp=esp+0x8u;
eax=0x3u;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dff05;}
L20dfe61:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esi+4);
if((fa==fb)){goto L20dfe72;}
L20dfe6a:;
eax=M32(esi,0);
M8(eax,4)=0x0u;
goto L20dfeef;
L20dfe72:;
edx=(edx&0xffffff00u)|(u8)(0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L20dfeea;}
L20dfe78:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,8);
edx=M32(eax,4);
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfe94;}
L20dfe87:;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ebp,8);
{u32 t=(eax+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L20dfea0;
L20dfe94:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x20dfe9d)g_esp=esp;eax=f_9769d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+4);
L20dfea0:;
edx=M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=0xffffffffu;
M8(ebp-0xdu,0)=0x0u;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dfecf;}
L20dfeb3:;
ecx=M32(ecx,0);
eax=M32(esi,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M8(edx,8)=0x0u;
M32(edx,12)=0xffffffffu;
edx=edx+0x10u;
M32(ebp-0x44u,0)=edx;
goto L20dfee8;
L20dfecf:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0x20dfee2)g_esp=esp;eax=f_20e0590(ecx,0);esp+=24;
eax=M32(ebp-0x40u,0);
M32(ebp-0x18u,0)=eax;
L20dfee8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L20dfeea:;
eax=M32(esi,0);
M8(eax,4)=(u8)edx;
L20dfeef:;
eax=M32(ebp-0x24u,0);
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dfe61;}
L20dfefd:;
edx=M32(ebp-0x48u,0);
M32(ebp-0x28u,0)=edx;
goto L20dff07;
L20dff05:;
edx=0;
L20dff07:;
ecx=edx;
M32(ebp-0x20u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dffd6;}
L20dff15:;
x4=v_d(M32(0x398fe6cu,0));

L20dff20:;
eax=M32(ecx,0);
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20dff2d;}
L20dff28:;
x3=x4;
goto L20dff30;
L20dff2d:;
x3=(V){0,0,0,0};
L20dff30:;
x1=v_d(M32(eax,8));
edx=M32(ecx,4);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L20dffbd;}
L20dff41:;
{u8 a=M8(edx,15420),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dffbd;}
L20dff4a:;
esi=M32(edx,24);
x2=x3;
eax=esi;
M32(ebp-0x24u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_subss(x2,x1);
edi=0;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x2=S_divss(x2,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20dffbd;}
L20dff7b:;
eax=esi;

L20dff80:;
esi=0;
{u32 a=M32(edx,32),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L20dffb1;}
L20dff87:;
ecx=M32(edx,32);
ecx=ecx*edi;
ecx=ecx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(u32)(i32)(i16)M16(edx+ecx*2,60);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M16(edx+ecx*2,60)=(u16)eax;
{u32 a=esi,b=M32(edx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20dff87;}
L20dffae:;
eax=M32(ebp-0x24u,0);
L20dffb1:;
{u32 a=edi;u32 r=a+1;edi=r;}
x1=S_addss(x1,x2);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20dff80;}
L20dffba:;
ecx=M32(ebp-0x20u,0);
L20dffbd:;
eax=M32(ecx,0);
ecx=ecx+0x10u;
M32(ebp-0x20u,0)=ecx;
M32(eax,8)=x3[0];
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20dff20;}
L20dffd3:;
edx=M32(ebp-0x28u,0);
L20dffd6:;
M8(ebp-0x4u,0)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20e000c;}
L20dffe0:;
ecx=M32(ebp-0x18u,0);
eax=edx;
ecx=ecx-edx;
ecx=ecx&0xfffffff0u;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20dffff;}
L20dfff2:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20e0059;}
L20dffff:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20e0009)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20e000c:;
ecx=M32(ebp-0x2cu,0);
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20e0046;}
L20e0017:;
edx=M32(ebp-0x1cu,0);
eax=ecx;
edx=edx-ecx;
edx=edx&0xfffffff0u;
{u32 a=edx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20e0036;}
L20e0029:;
ecx=M32(ecx-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20e0059;}
L20e0036:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x20e0043)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20e0046:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L20e0059:;
SG(ebx);SG(edi);CP(0x20e005e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x20e005e);
}

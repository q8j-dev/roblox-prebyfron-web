#include "web.h"
u32 f_704710(u32,u32);
u32 f_704c20(u32,u32);
u32 f_705200(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_7093c0(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7ef7e0(u32,u32);
u32 f_7f2450(u32,u32);
u32 f_7f24c0(u32,u32);
u32 f_800690(u32,u32);
u32 f_801200(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_84cda0(u32,u32);
u32 f_8500e0(u32,u32);
u32 f_101fbb0(u32,u32);
u32 f_103f780(u32,u32);
u32 f_1049590(u32,u32);
u32 f_18936d0(u32,u32);
u32 f_189cee0(u32,u32);
u32 f_189d690(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1047a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1047a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=ebx|0xffffffffu;
M32(edi,0)=0x380de58u;
esi=M32(edi,112);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047a5c;}
L1047a3d:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1047a5c;}
L1047a46:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1047a4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1047a5c;}
L1047a55:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1047a5c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1047a5c:;
esi=M32(edi,104);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047a81;}
L1047a63:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1047a81;}
L1047a6c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1047a72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1047a81;}
L1047a7a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1047a81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1047a81:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x380dcbcu;
if((fa==fb)){goto L1047abb;}
L1047a97:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1047abb;}
L1047aa0:;
CP(0x1047aa5)g_esp=esp;eax=f_103f780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x1047aac)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1047ab4)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0x1047abb)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
L1047abb:;
ecx=edi;
SG(ebx);CP(0x1047ac2)g_esp=esp;eax=f_18936d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1047adf;}
L1047acf:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1047adc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1047adf:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1047b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1047b00:;
eax=M32(ecx,100);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1047b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1047b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275af55u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(edi,100);
edx=M32(eax,4);
edx=edx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1047ca7;}
L1047b65:;
ecx=(ebp-0x1cu);
CP(0x1047b6d)g_esp=esp;eax=f_7f24c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,108);
eax=M32(ecx,4);
x0=v_d(M32(ecx,0));
M32(ebp-0x10u,0)=x0[0];
eax=M32(eax+esi*4,0);
M32(ebp,12)=eax;
eax=M32(0x37760e0u,0);
M32(ebp-0x68u,0)=0xfu;
M32(ebp-0x6cu,0)=0x4u;
M32(ebp-0x7cu,0)=eax;
M8(ebp-0x78u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1047bac)g_esp=esp;eax=f_189cee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp,12));
x0=S_divss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=x0[0];
CP(0x1047bca)g_esp=esp;eax=f_8500e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x3u;
ebx=M32(ebp-0x1cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1047be3)g_esp=esp;eax=f_101fbb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047bfa;}
L1047bee:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1047bf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1047bfa:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1047c35;}
L1047c06:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1047c24;}
L1047c13:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1047cb1;}
L1047c24:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1047c2e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1047c35:;
eax=M32(edi,100);
ecx=(esi+esi*2);
eax=M32(eax,0);
eax=(eax+ecx*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x7cu);
SG(ebx);CP(0x1047c4a)g_esp=esp;eax=f_1049590(ecx,edx);esp+=12;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1047c5d)g_esp=esp;eax=f_101fbb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047c74;}
L1047c68:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1047c71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1047c74:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1047c89;}
L1047c7c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1047c89)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1047c89:;
eax=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1047ca7:;
esp-=4;M32(esp,0)=0x380dadcu;
SG(ebx);SG(edi);CP(0x1047cb1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1047cb1);
L1047cb1:;
SG(ebx);SG(edi);CP(0x1047cb6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1047cb6);
}
u32 f_1047cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1047cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275b028u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xecu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(ebp-0xbcu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x80u,0)=ebx;
SG(ebx);CP(0x1047cf1)g_esp=esp;eax=f_7f2450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,100);
ebx=M32(ebp-0xbcu,0);
edx=M32(eax,4);
edx=edx-M32(eax,0);
eax=0x2aaaaaabu;
ecx=M32(ebx,8);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x38e38e39u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0xa4u,0)=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1047d4b;}
L1047d37:;
{u32 a=edi,b=0x38e38e3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L104843f;}
L1047d43:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1047d4b)g_esp=esp;eax=f_7ef7e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1047d4b:;
esi=0;
M32(ebp-0x84u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048402;}
L1047d5b:;
M32(ebp-0x1cu,0)=esi;

L1047d60:;
esp-=4;M32(esp,0)=0x2cu;
SG(ebx);CP(0x1047d67)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(ebp-0xa0u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048423;}
L1047d7a:;
M32(ebp-0x18u,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
eax=(ebx+4);
M32(ebp-0x9cu,0)=eax;
edi=(ebx+12);
M32(eax,0)=0x1u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(ebx,8)=0x1u;
M32(ebx,0)=0x377400cu;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x1047db3)g_esp=esp;eax=f_801200(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xc4u,0)=edi;
M32(ebp-0xc0u,0)=ebx;
ecx=M32(ebp-0x80u,0);
ecx=M32(ecx,108);
eax=M32(ecx,4);
x0=v_d(M32(ecx,0));
M32(ebp-0x18u,0)=x0[0];
eax=M32(eax+esi*4,0);
M32(ebp-0x14u,0)=eax;
eax=M32(0x37760e0u,0);
M32(ebp-0x68u,0)=0xfu;
M32(ebp-0x6cu,0)=0x4u;
M32(ebp-0x7cu,0)=eax;
M8(ebp-0x78u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1047dfa)g_esp=esp;eax=f_189cee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(ebp-0x14u,0));
x0=S_divss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=x0[0];
CP(0x1047e18)g_esp=esp;eax=f_8500e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
M8(ebp-0x4u,0)=0x5u;
edx=(ebp-0x7cu);
{u32 a=M32(ebp-0x68u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x811c9dc5u;
ebx=M32(ebp-0x7cu,0);
if((ca>=cb)){edx=ebx;}
ecx=0;
{u32 a=M32(ebp-0x6cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1047e4a;}
L1047e38:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1047e38;}
L1047e4a:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x7cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
CP(0x1047e5d)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x8cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1047ffe;}
L1047e6a:;
{u32 a=M32(edi,8),b=0x2762762u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1048460;}
L1047e77:;
eax=(edi+4);
M32(ebp-0xacu,0)=eax;
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=0x68u;
M32(ebp-0xa8u,0)=0x0u;
SG(ebx);CP(0x1047e95)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048444;}
L1047ea3:;
ebx=(eax+8);
M32(ebp-0xa8u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1047eba)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx+0x18u;
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x64u,0);
M32(ebp-0x88u,0)=ebx;
M32(ebx,0)=eax;
M32(ebx,4)=0x0u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047eed;}
L1047eda:;
ecx=M32(eax,4);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1047ee7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x60u,0);
esp=esp+0x8u;
L1047eed:;
M32(ebx,4)=eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047f0a;}
L1047ef7:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1047f00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
L1047f0a:;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1047f13)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1047f30;}
L1047f1d:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1047f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
L1047f30:;
M8(ebp-0x4u,0)=0x9u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1047fdf;}
L1047f82:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1047f8e)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x1047f93)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1047fb2;}
L1047fa1:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1047fb0;}
L1047fa9:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1047fb2;}
L1047fb0:;
ebx=ecx;
L1047fb2:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1047fba)g_esp=esp;eax=f_705200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xf0u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1047fcc)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x90u,0)=ecx;
M32(ebp-0x8cu,0)=eax;
goto L1047fe5;
L1047fdf:;
ecx=M32(ebp-0x90u,0);
L1047fe5:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xa8u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1047ffb)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x7cu,0);
L1047ffe:;
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048018;}
L1048009:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1048012)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x7cu,0);
esp=esp+0x4u;
L1048018:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L104804c;}
L1048024:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L104803f;}
L104802e:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L104846a;}
L104803f:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x1048049)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L104804c:;
eax=M32(ebp-0x80u,0);
eax=M32(eax,100);
esi=M32(eax,0);
eax=M32(0x37760d8u,0);
esi=esi+M32(ebp-0x1cu,0);
M32(ebp-0x7cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37760dcu,0));
M32(ebp-0x68u,0)=0xfu;
M32(ebp-0x6cu,0)=0x5u;
M8(ebp-0x78u,0)=(u8)eax;
M8(ebp-0x77u,0)=0x0u;
M8(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x1048082)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x5cu);
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
CP(0x1048095)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x104809a)g_esp=esp;eax=f_7093c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
M8(ebp-0x4u,0)=0x12u;
edx=(ebp-0x7cu);
{u32 a=M32(ebp-0x68u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x811c9dc5u;
ebx=M32(ebp-0x7cu,0);
if((ca>=cb)){edx=ebx;}
ecx=0;
{u32 a=M32(ebp-0x6cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10480d2;}
L10480ba:;

L10480c0:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10480c0;}
L10480d2:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x7cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
CP(0x10480e5)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x94u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1048286;}
L10480f2:;
{u32 a=M32(edi,8),b=0x2762762u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1048460;}
L10480ff:;
eax=(edi+4);
M32(ebp-0xb4u,0)=eax;
M8(ebp-0x4u,0)=0x13u;
esp-=4;M32(esp,0)=0x68u;
M32(ebp-0xb0u,0)=0x0u;
SG(ebx);CP(0x104811d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104846f;}
L104812b:;
ebx=(eax+8);
M32(ebp-0xb0u,0)=eax;
eax=(ebp-0x7cu);
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1048142)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx+0x18u;
M8(ebp-0x4u,0)=0x14u;
eax=M32(ebp-0x64u,0);
M32(ebp-0x88u,0)=ebx;
M32(ebx,0)=eax;
M32(ebx,4)=0x0u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048175;}
L1048162:;
ecx=M32(eax,4);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x104816f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x60u,0);
esp=esp+0x8u;
L1048175:;
M32(ebx,4)=eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048192;}
L104817f:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1048188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
L1048192:;
M8(ebp-0x4u,0)=0x15u;
SG(ebx);CP(0x104819b)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10481b8;}
L10481a5:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x10481ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
L10481b8:;
M8(ebp-0x4u,0)=0x16u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1048267;}
L104820a:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x1048216)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x104821b)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L104823a;}
L1048229:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1048238;}
L1048231:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L104823a;}
L1048238:;
ebx=ecx;
L104823a:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1048242)g_esp=esp;eax=f_705200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xf8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1048254)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x98u,0)=ecx;
M32(ebp-0x94u,0)=eax;
goto L104826d;
L1048267:;
ecx=M32(ebp-0x98u,0);
L104826d:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb0u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1048283)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x7cu,0);
L1048286:;
M8(ebp-0x4u,0)=0x1bu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10482a0;}
L1048291:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x104829a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(ebp-0x7cu,0);
esp=esp+0x4u;
L10482a0:;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10482d8;}
L10482ac:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ebx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10482c7;}
L10482b6:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L104846a;}
L10482c7:;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x10482d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L10482d8:;
SG(ebx);CP(0x10482dd)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x9cu,0);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0xa0u,0);
M32(ebp-0x58u,0)=edi;
CP(0x104830f)g_esp=esp;eax=f_800690(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
M8(ebp-0x4u,0)=0x1du;
ebx=M32(ebp-0xbcu,0);
esi=M32(ebx,4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1048399;}
L1048324:;
eax=M32(ebp-0x64u,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
eax=M32(ebp-0x60u,0);
M32(ebp-0x88u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048350;}
L104833d:;
ecx=M32(eax,4);
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x104834a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x60u,0);
esp=esp+0x8u;
L1048350:;
M32(esi,4)=eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L104836d;}
L104835a:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1048363)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
L104836d:;
M8(ebp-0x4u,0)=0x1eu;
SG(ebx);CP(0x1048376)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1048393;}
L1048380:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1048389)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0x60u,0)=0x0u;
L1048393:;
{u32 t=(ebx+4),b=0x48u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L10483a5;
L1048399:;
eax=(ebp-0x64u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x10483a5)g_esp=esp;eax=f_84cda0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L10483a5:;
M8(ebp-0x4u,0)=0x1fu;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L10483bc;}
L10483b0:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x10483b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L10483bc:;
M8(ebp-0x4u,0)=0x0u;
ecx=(edi+4);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10483e5;}
L10483cc:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x10483d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
ecx=(edi+8);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L10483e5;}
L10483de:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x10483e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L10483e5:;
esi=M32(ebp-0x84u,0);
{u32 t=(ebp-0x1cu),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x84u,0)=esi;
{u32 a=esi,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1047d60;}
L1048402:;
eax=M32(ebp,8);
ecx=M32(ebp-0xb8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=ebx;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1048423:;
ecx=(ebp-0xe8u);
CP(0x104842e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
CP(0x104843f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L104843f:;
CP(0x1048444)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1048444);
L1048444:;
ecx=(ebp-0xd0u);
CP(0x104844f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
CP(0x1048460)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1048460:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x104846a)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x104846a);
L104846a:;
SG(ebx);SG(edi);CP(0x104846f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x104846f);
L104846f:;
ecx=(ebp-0xdcu);
CP(0x104847a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0x104848b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x104848b);
}

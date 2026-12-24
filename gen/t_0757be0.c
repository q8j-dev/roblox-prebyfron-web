#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_757b80(u32,u32);
u32 f_758e60(u32,u32);
u32 f_b3bb70(u32,u32);
u32 f_b433e0(u32,u32);
u32 f_268862d(u32,u32);
u32 f_26b1dec(u32,u32);
u32 f_757be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L757be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x18u);
SG(ebx);CP(0x757c06)g_esp=esp;eax=f_b3bb70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cfb6ecu;
ecx=(ebp-0x30u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x757c1d)g_esp=esp;eax=f_b433e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L757c45;}
L757c24:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L757c45;}
L757c30:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x757c36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L757c45;}
L757c3e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x757c45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L757c45:;
ebx=M32(ebp-0x1cu,0);
eax=(ebp-0x30u);
ecx=M32(ebp-0x30u,0);
edi=(ebp-0x30u);
edx=M32(ebp-0x20u,0);
esi=(ebp-0x30u);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=ecx;}
if((ca>=cb)){edi=ecx;}
eax=eax+edx;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ecx;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L757c8a;}
L757c6c:;
edi=edi-esi;
ebx=eax;
L757c70:;
eax=M8(esi,0);
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x757c79)g_esp=esp;eax=f_26b1dec(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;x4=g_x4;x7=g_x7;
M8(edi+esi,0)=(u8)eax;
esp=esp+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L757c70;}
L757c84:;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
L757c8a:;
esi=M32(ebp-0x30u,0);
ecx=(ebp-0x30u);
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x5u;
if((ca>=cb)){ecx=esi;}
esp-=4;M32(esp,0)=0x3769134u;
CP(0x757ca2)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0xdu,0)=(u8)eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L757cbd;}
L757cad:;
ecx=(ebx+1);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x30u);
SG(ebx);SG(edi);CP(0x757cba)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L757cbd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_757cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L757cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=(ecx+120);
ecx=ecx+0x70u;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x757ce7)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L757d06;}
L757cf0:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L757d06;}
L757cf7:;
ecx=M32(ecx,20);
CP(0x757cff)g_esp=esp;eax=f_757b80(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L757d06:;
esp-=4;M32(esp,0)=0x377001cu;
CP(0x757d10)g_esp=esp;eax=f_268862d(0,0);esp=RG(esp);
TRAP(0x757d10);
}

#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_bc8530(u32,u32);
u32 f_1a85000(u32,u32);
u32 f_1aa4920(u32,u32);
u32 f_1aa7c40(u32,u32);
u32 f_1ab0920(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_1aa7580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aa7580:;
{u32 a=M32(ecx,184),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_1aa7590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa7590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax-esi;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
if((fa>fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa75ff;}
L1aa75b7:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa75ff;}
L1aa75bc:;
eax=eax&0xfffffffcu;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
L1aa75c5:;
x0=MV(esi,0);
edx=edx+0x4u;
x2=S_paddq(x2,x0);
x0=MV(esi,16);
esi=esi+0x20u;
x1=S_paddq(x1,x0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa75c5;}
L1aa75de:;
x1=S_paddq(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddq(x1,x0);
edx=x1[0];
x1=S_psrldq(x1,4);
eax=x1[0];
{u32 b=edx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1aa75ff:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa760f;}
L1aa7603:;
{u32 b=M32(esi,0),a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esi=esi+0x8u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7603;}
L1aa760f:;
eax=edi;
edx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aa7620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa7620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa76d9;}
L1aa7638:;
ecx=M32(esi,8);
eax=0x1fffffffu;
ecx=ecx-M32(esi,0);
ebx=M32(esi,4);
ebx=ebx-M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa76c2;}
L1aa7657:;
eax=0x1fffffffu;
L1aa765c:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
SG(ebx);CP(0x1aa7668)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,8)=eax;
ecx=edi;
ecx=ecx-ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(eax+ebx*8);
esp-=4;M32(esp,0)=ecx;
CP(0x1aa767f)g_esp=esp;eax=f_bc8530(0,edx);esp+=16;edx=RG(edx);
ecx=M32(esi,0);
eax=M32(esi,4);
ebx=M32(ebp,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
CP(0x1aa7691)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa76a9;}
L1aa769a:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1aa76a9)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1aa76a9:;
eax=(ebx+edi*8);
M32(esi,0)=ebx;
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1aa76c2:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aa76cd;}
L1aa76c9:;
eax=edi;
goto L1aa765c;
L1aa76cd:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aa765c;}
L1aa76d4:;
CP(0x1aa76d9)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1aa76d9);
L1aa76d9:;
CP(0x1aa76de)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aa76de);
}
u32 f_1aa76e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa76e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,8);
esi=M32(eax,12);
eax=edx;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1aa7716;}
L1aa76f3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1aa7716;}
L1aa76f7:;
if(0){goto L1aa76fe;}
L1aa76f9:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa7716;}
L1aa76fe:;
eax=M32(ebp,8);
M32(ecx,8)=edx;
M32(ecx,4)=0x0u;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa7716:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfeu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa7730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa7730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,8);
eax=esi;
{u32 b=M32(edx,12),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1aa775f;}
L1aa7744:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa774f;}
L1aa7749:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa775f;}
L1aa774f:;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfeu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa775f:;
M32(ecx,24)=esi;
eax=M32(edx,8);
{u32 b=M32(edx,12),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1aa7772;}
L1aa776a:;
eax=M32(ecx,16);
edx=M32(ecx,20);
goto L1aa7780;
L1aa7772:;
x0=(V){0,0,0,0};
M64(ebp-0x8u,0)=v_lo64(x0);
edx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
L1aa7780:;
M32(ecx,8)=eax;
eax=M32(ebp,8);
M32(ecx,12)=edx;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa77a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa77a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
ecx=M32(edi,8);
eax=ecx;
edx=M32(edi,12);
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aa7866;}
L1aa77c3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa77d0;}
L1aa77c7:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa7866;}
L1aa77d0:;
esp-=4;M32(esp,0)=0x68u;
eax=(esp+12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aa77de)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esp+8);
CP(0x1aa77ea)g_esp=esp;eax=f_1aa4920(ecx,0);esp+=4;
x0=MV(esp,32);
eax=M32(esp,16);
ecx=M32(esp,20);
M32(esi,8)=eax;
eax=M32(esp,24);
M32(esi,16)=eax;
eax=M32(esp,76);
M32(esi,12)=ecx;
ecx=M32(esp,28);
MV(esi,24)=x0;
M32(esi,20)=ecx;
x0=MV(esp,56);
ecx=M32(esp,92);
MV(esi,48)=x0;
M32(esi,68)=eax;
eax=M32(esp,80);
M32(esi,72)=eax;
eax=M32(esp,88);
M32(esi,80)=eax;
eax=M32(esp,96);
M32(esi,88)=eax;
eax=M32(esp,100);
M32(esi,92)=eax;
eax=M32(esp,104);
M32(esi,84)=ecx;
M32(esi,96)=eax;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,8)=eax;
eax=M32(ebp,8);
M32(esi,12)=ecx;
M32(eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa7866:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfeu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa7880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa7880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
L1aa78a1:;
eax=M32(esi,96);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa78e0;}
L1aa78a9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aa78c5;}
L1aa78ae:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa78a1;}
L1aa78b3:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa78c5:;
eax=M32(esi,12);
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa7930;}
L1aa78cd:;
if((fa>fb)){goto L1aa78d7;}
L1aa78cf:;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aa7930;}
L1aa78d7:;
M32(esi,96)=0x2u;
goto L1aa78a1;
L1aa78e0:;
eax=M32(esi,40);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+40);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa78f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,16);
ecx=M32(esp,20);
eax=M32(eax,0);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+16);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7942;}
L1aa7910:;
eax=M32(esi,48);
ecx=M32(esi,52);
M32(esi,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,56));
M32(esi,28)=ecx;
M16(esi,32)=(u16)eax;
M32(esi,96)=0x1u;
goto L1aa78a1;
L1aa7930:;
eax=M32(ebp,8);
M32(eax,0)=0xfffffbfau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa7942:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa7960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aa7960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
L1aa797e:;
ebx=M32(ebp,16);
L1aa7981:;
eax=M32(esi,52);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa7981;}
L1aa7989:;
switch(eax){case 0:goto L1aa7990;case 1:goto L1aa79d3;case 2:goto L1aa7a85;case 3:goto L1aa7adb;default:BADJMP(0x1aa7989,eax);}
L1aa7990:;
eax=M32(esi,24);
edx=(esp+32);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
edx=(esp+40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa79a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,32);
eax=M32(eax,0);
{u32 t=(edi);u32 b=ecx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esp,36);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7acb;}
L1aa79be:;
eax=M32(esi,40);
ecx=M32(esi,44);
M32(esi,8)=eax;
M32(esi,12)=ecx;
M32(esi,52)=0x1u;
goto L1aa7981;
L1aa79d3:;
ebx=M32(esi,48);
x0=(V){0,0,0,0};
M64(esp,32)=v_lo64(x0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aa7ab6;}
L1aa79e7:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aa7ab6;}
L1aa79f0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa7a64;}
L1aa79f4:;
ecx=M32(ebp,16);
edx=(esp+40);
esp-=4;M32(esp,0)=edx;
edx=(esp+23);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(esp+28);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x1aa7a0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esp,20);
edx=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7a45;}
L1aa7a19:;
edi=M32(esp,36);
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=(ecx&0xffff0000u)|(u16)(M16(esi,16));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esp,32)=edx;
eax=M8(esp,19);
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
M32(esp,36)=edi;
M16(esi,16)=(u16)ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aa79f4;}
L1aa7a43:;
goto L1aa7a6c;
L1aa7a45:;
edi=M32(ebp,20);
ecx=M32(esp,36);
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+48),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7acb;}
L1aa7a58:;
M32(esi,52)=0x2u;
goto L1aa797e;
L1aa7a64:;
edi=M32(esp,36);
edx=M32(esp,32);
L1aa7a6c:;
eax=M32(ebp,20);
{u32 t=(eax);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(eax+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=eax;
{u32 t=(esi+48),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esi,52)=0x2u;
goto L1aa797e;
L1aa7a85:;
edx=M32(ebx,0);
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esi+18);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);CP(0x1aa7a9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7acb;}
L1aa7aa4:;
{u32 t=(edi);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
M32(esi,52)=0x3u;
goto L1aa7981;
L1aa7ab6:;
edx=M32(esp,32);
eax=0xfffffbfeu;
{u32 t=(edi);u32 b=edx,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(esp,36);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(esi+48),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
L1aa7acb:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa7adb:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa7b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa7b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,8);
eax=edi;
esi=M32(edx,12);
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1aa7b20;}
L1aa7b14:;
x0=v_q(M64(ecx,16));
M64(ecx,8)=v_lo64(x0);
goto L1aa7b40;
L1aa7b20:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7b29;}
L1aa7b25:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa7b32;}
L1aa7b29:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7b7a;}
L1aa7b2e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7b7a;}
L1aa7b32:;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
L1aa7b40:;
eax=M32(edx,8);
M32(ecx,32)=eax;
{u32 a=M32(edx,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7b66;}
L1aa7b4c:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7b66;}
L1aa7b52:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ecx,36)=(u8)eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa7b66:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ecx,36)=(u8)eax;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1aa7b7a:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffbfeu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1aa7b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa7b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(edi,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7ba7;}
L1aa7b9d:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1aa7ba7:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=(edi+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp+16);
CP(0x1aa7bbc)g_esp=esp;eax=f_1a85000(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 t=(edi+32);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7bf6;}
L1aa7bc6:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
if((fa==fb)){goto L1aa7bed;}
L1aa7bce:;
ecx=M32(ebp,16);
M32(ebp,20)=eax;
x0=v_d(M32(ebp,20));
eax=M32(ebp,8);
x0=S_cvtps2pd(x0,x0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
M64(edi,8)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1aa7bed:;
ecx=M32(ebx,4);
M32(edi,8)=eax;
M32(edi,12)=ecx;
L1aa7bf6:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1aa7c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1aa7c10:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aa7c19;}
L1aa7c16:;
eax=(eax&0xffffff00u)|(u8)(0x8u);
esp+=4;return eax;
L1aa7c19:;
eax=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)(0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L1aa7c2f;}
L1aa7c22:;
{u8 a=(u8)ecx;u8 r=a+1;ecx=(ecx&0xffffff00u)|(u8)(r);}
edx=0x80u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa7c22;}
L1aa7c2f:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
esp+=4;return eax;
}
u32 f_1aa7c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa7c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(0x3ef6e10u,0);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0x1ab26c0u;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7c6f;}
L1aa7c62:;
SG(ebx);CP(0x1aa7c67)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
ecx=0x1ab26c0u;
L1aa7c6f:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,16);
if(((i8)fr==0)){goto L1aa7c88;}
L1aa7c76:;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aae0d0u;
edi=0x1aae180u;
if(((i8)fr==0)){ecx=edi;}
M32(ebp-0x8u,0)=ecx;
L1aa7c88:;
edi=M32(ebp,20);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa7cd7;}
L1aa7c90:;
ebx=edi;
eax=(edx*8);
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0xcu,0)=eax;
eax=(ebx*8);
edi=edi-eax;
M32(ebp,20)=edi;
edi=M32(ebp,8);

L1aa7cb0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1aa7cbb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi+M32(ebp-0xcu,0);
esp=esp+0x14u;
edx=M32(ebp-0x4u,0);
edi=edi+0x8u;
ecx=M32(ebp-0x8u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7cb0;}
L1aa7ccf:;
eax=M32(ebp,16);
M32(ebp-0xcu,0)=esi;
goto L1aa7cda;
L1aa7cd7:;
edi=M32(ebp,8);
L1aa7cda:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa7d24;}
L1aa7ce1:;
ebx=0;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa7d24;}
L1aa7cea:;

L1aa7cf0:;
eax=(ebx+esi);
edx=edi;
ebx=M32(ebp-0x4u,0);
esi=ecx;

L1aa7d00:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
edx=(edx+1);
eax=eax+ebx;
M8(edx-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7d00;}
L1aa7d0f:;
ebx=M32(ebp-0x8u,0);
edi=edi+M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0xcu,0);
ecx=M32(ebp,20);
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa7cf0;}
L1aa7d24:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa7d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aa7d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
ecx=M32(ebp,20);
{u32 a=edx;u32 r=0-a;edx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ecx*eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ecx+esi;
SG(ebx);CP(0x1aa7d52)g_esp=esp;eax=f_1aa7c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa7d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1aa7d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,16);
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x1u);
eax=eax*M32(ebp,12);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1aa7d81)g_esp=esp;eax=f_1aa7c40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa7d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aa7d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
eax=(ebx+63);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1aa7dab)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
eax=eax+0x3fu;
eax=eax&0xffffffc0u;
M32(ebp,20)=0x1ab20e0u;
M32(ebp-0xcu,0)=eax;
esi=(ecx-0x1u);
edi=esi;
eax=(ecx+1);
edi=edi*M32(ebp-0x10u,0);
ecx=0x1ab2240u;
esi=esi*M32(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(0x3ef6e10u,0);
edi=edi+M32(ebp-0x4u,0);
esi=esi+M32(ebp,8);
M32(ebp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7dfe;}
L1aa7df0:;
SG(ebx);CP(0x1aa7df5)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa7e00;
L1aa7dfe:;
ecx=eax;
L1aa7e00:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa7e18;}
L1aa7e05:;
{u8 a=(u8)ebx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aafe00u;
edx=0x1aad820u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp,20)=ecx;
L1aa7e18:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7e2a;}
L1aa7e1c:;
SG(ebx);CP(0x1aa7e21)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa7e2c;
L1aa7e2a:;
ecx=eax;
L1aa7e2c:;
{u32 a=ecx,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa7e47;}
L1aa7e34:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aafd80u;
edx=0x1aad850u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp,20)=ecx;
L1aa7e47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7e59;}
L1aa7e4b:;
SG(ebx);CP(0x1aa7e50)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa7e5b;
L1aa7e59:;
ecx=eax;
L1aa7e5b:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa7e73;}
L1aa7e60:;
{u8 a=(u8)ebx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaefd0u;
edx=0x1aad9a0u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp,16)=ecx;
L1aa7e73:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7e85;}
L1aa7e77:;
SG(ebx);CP(0x1aa7e7c)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1aa7e87;
L1aa7e85:;
ecx=eax;
L1aa7e87:;
{u32 a=ecx,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aa7ea2;}
L1aa7e8f:;
{u8 a=(u8)ebx,b=0x3fu;u8 r=a&b;(void)r;fr=r;}
ecx=0x1aaef50u;
edx=0x1aada00u;
if(((i8)fr==0)){ecx=edx;}
M32(ebp,16)=ecx;
L1aa7ea2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7eab;}
L1aa7ea6:;
SG(ebx);CP(0x1aa7eab)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1aa7eab:;
ecx=M32(ebp,16);
{u32 a=eax,b=0x800u;u32 r=a&b;(void)r;fr=r;}
eax=0x1aada30u;
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=ecx;
if(((i32)fa<=(i32)fb)){goto L1aa7efe;}
L1aa7ec4:;
eax=M32(ebp-0x4u,0);
L1aa7ec7:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1aa7ece)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);CP(0x1aa7ed6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);CP(0x1aa7ede)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x4u,0);
esp=esp+0x24u;
edx=M32(ebp,12);
esi=esi-edx;
eax=eax+M32(ebp-0x10u,0);
{u32 t=(ebp+8),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-M32(ebp-0x10u,0);
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1aa7ec7;}
L1aa7efe:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aa7f06)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1aa7f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aa7f10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(0x3ef6e10u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=0x1ab2750u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aa7f39;}
L1aa7f31:;
SG(ebx);CP(0x1aa7f36)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
L1aa7f39:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1aa7f51;}
L1aa7f3d:;
{u8 a=M8(ebp,24),b=0x7u;u8 r=a&b;(void)r;fr=r;}
eax=0x1aae120u;
ecx=0x1aae2b0u;
if(((i8)fr==0)){eax=ecx;}
M32(ebp-0xcu,0)=eax;
L1aa7f51:;
ecx=M32(ebp,28);
edi=M32(ebp,16);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa7faf;}
L1aa7f5c:;
esi=ecx;
eax=(edx*8);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x14u,0)=eax;
eax=(esi*8);
ecx=ecx-eax;
M32(ebp,28)=ecx;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;

L1aa7f80:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);CP(0x1aa7f90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x1cu;
ebx=ebx+M32(ebp-0x14u,0);
ecx=ecx+0x8u;
edx=M32(ebp-0x8u,0);
edi=edi+0x8u;
M32(ebp-0x4u,0)=ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7f80;}
L1aa7faa:;
M32(ebp-0x10u,0)=ebx;
goto L1aa7fb5;
L1aa7faf:;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
L1aa7fb5:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L1aa801e;}
L1aa7fbe:;
eax=M32(ebp,24);
ebx=0;
eax=eax+eax;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aa801e;}
L1aa7fcf:;

L1aa7fd0:;
edx=M32(ebp-0x10u,0);
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
eax=eax*M32(ebp,12);
esi=esi*M32(ebp,20);
eax=eax+ecx;
esi=esi+edi;
edi=M32(ebp,28);
edx=edx+ebx;
ebx=M32(ebp-0x8u,0);

L1aa7ff0:;
ecx=M8(edx,0);
eax=(eax+1);
M8(eax-0x1u,0)=(u8)ecx;
esi=(esi+1);
ecx=M8(edx,1);
edx=edx+ebx;
M8(esi-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aa7ff0;}
L1aa800a:;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
ebx=ebx+0x2u;
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aa7fd0;}
L1aa801e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

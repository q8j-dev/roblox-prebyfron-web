#include "web.h"
u32 f_6fb550(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_886d10(u32,u32);
u32 f_99b2e0(u32,u32);
u32 f_1708860(u32,u32);
u32 f_1a5e0f0(u32,u32);
u32 f_1a5f690(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_170f9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L170f9b0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170f9de;}
L170f9bf:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L170f9de;}
L170f9c8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x170f9ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L170f9de;}
L170f9d7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x170f9de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L170f9de:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170fa03;}
L170f9e5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L170fa03;}
L170f9ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x170f9f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L170fa03;}
L170f9fc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x170fa03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L170fa03:;
ecx=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
g_esp=esp;eax=f_6fb550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(ecx);SG(edx);return eax;
}
static u32 b_170fa10(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0x170fb5c:ebp=RG(ebp);goto L170fb5c;}
L170fa10:;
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
esp-=4;M32(esp,0)=0x27ce41du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x24u,0)=edx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
eax=M32(ecx,180);
M32(ecx,180)=0x0u;
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,12);
ecx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
L170fa73:;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170fb7a;}
L170fa7e:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L170fb72;}
L170fa88:;
edi=M32(esi,8);
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x3cu,0)=edi;
edi=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x34u,0)=edi;
edi=esp;
M32(ebp-0x30u,0)=ecx;
ecx=M32(edx,0);
edx=eax;
M32(ebp-0x38u,0)=ecx;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
if((ca<cb)){goto L170fad1;}
L170facc:;
edx=M32(eax,0);
M32(ebp-0x1cu,0)=edx;
L170fad1:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L170fae3;}
L170fad6:;
x0=MV(edx,0);
eax=0xfu;
MV(edi,0)=x0;
goto L170fb1b;
L170fae3:;
eax=ecx;
ecx=0x7fffffffu;
eax=eax|0xfu;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ecx;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x170faff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x170fb12)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
L170fb1b:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(edi,16)=ecx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(edi,20)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x3cu,0);CP(0x170fb2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x28u;
goto L170fb62;
L170fb5c:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
L170fb62:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebx,8);
eax=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
L170fb72:;
esi=M32(esi,16);
goto L170fa73;
L170fb7a:;
eax=M32(g_fs,44);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
eax=M32(ebp-0x40u,0);
M32(ecx,180)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
static const u32 e_170fa10[]={0x170fb5c,0};
u32 f_170fa10(u32 ecx,u32 edx){return eh_run(b_170fa10,e_170fa10,0,ecx,edx);}
u32 f_170fb33(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L170fb33:;
ebx=M32(ebp-0x14u,0);
ecx=M32(0x415beacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L170fb56;}
L170fb4a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L170fb9f;}
L170fb4e:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x170fb56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L170fb56:;
eax=0x170fb5cu;
esp+=4;g_esp=esp;SG(edx);return eax;
L170fb9f:;
CP(0x170fba4)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x170fba4);
}
u32 f_170fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L170fbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x170fbc7)g_esp=esp;eax=f_1708860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,32);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(esp,44)=ebx;
SG(ebx);CP(0x170fbe7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170fc2c;}
L170fbf0:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x3776584u;
M32(esi,0)=0x38b8000u;
ecx=M32(ebp,24);
edx=M32(ebp,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
ecx=edi;
M32(esi,12)=edx;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x170fc1b)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x38b8d40u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L170fc2c:;
ecx=(esp+44);
CP(0x170fc35)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x170fc44)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x170fc44);
}
u32 f_170fc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L170fc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x170fc67)g_esp=esp;eax=f_1708860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
MV(edx,0)=x0;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
M32(esp,44)=ebx;
SG(ebx);CP(0x170fc88)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170fcd5;}
L170fc91:;
M32(esi,0)=0x38b801cu;
ecx=M32(ebp,20);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=0x3776584u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x170fcc4)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x38b8d40u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L170fcd5:;
ecx=(esp+44);
CP(0x170fcde)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x170fced)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x170fced);
}
u32 f_170fcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L170fcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x170fd07)g_esp=esp;eax=f_1708860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,32);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
MV(edx,0)=x0;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
M32(esp,44)=ebx;
SG(ebx);CP(0x170fd28)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170fd6d;}
L170fd31:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x3776584u;
M32(esi,0)=0x38b7fc8u;
ecx=M32(ebp,24);
edx=M32(ebp,28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
ecx=edi;
M32(esi,12)=edx;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x170fd5c)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x38b8cf8u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=44;SG(edx);return eax;
L170fd6d:;
ecx=(esp+44);
CP(0x170fd76)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x170fd85)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x170fd85);
}
u32 f_170fd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L170fd90:;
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
esp-=4;M32(esp,0)=0x27ce454u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x14u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=0x40ecf7cu;
ecx=M32(eax,0);
eax=M32(0x42f8e10u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L170feef;}
L170fde0:;
CP(0x170fde5)g_esp=esp;eax=f_886d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebx,36);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x37e1f68u;
esp-=4;M32(esp,0)=0x42f8e14u;
MV(ecx,0)=x0;
esp-=4;M32(esp,0)=eax;
ecx=0x40ecf7cu;
SG(ebx);CP(0x170fe11)g_esp=esp;eax=f_1a5e0f0(ecx,0);esp+=48;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
M32(0x40ecf7cu,0)=0x38b8c14u;
M32(0x40ecfacu,0)=0x38b8c0cu;
SG(ebx);CP(0x170fe33)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170fed9;}
L170fe40:;
M32(esi,0)=0x38b7fe4u;
ecx=M32(ebx,20);
edx=M32(ebx,24);
M32(esi,8)=ecx;
M32(esi,12)=edx;
eax=M32(ebx,28);
ecx=M32(ebx,32);
M32(esi,16)=eax;
M32(esi,20)=ecx;
M32(0x40ecfb0u,0)=esi;
M8(ebp-0x4u,0)=0x2u;
eax=M32(0x40ecf7cu,0);
eax=M32(eax,12);
{u32 a=eax,b=0x737520u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L170fe80;}
L170fe77:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,8);
goto L170fe85;
L170fe80:;
ecx=0x40ecf7cu;
L170fe85:;
{u32 t=eax;CP(0x170fe87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L170fe92;}
L170fe8b:;
{u32 t=(0x40ecf9cu),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L170fe92:;
eax=M32(0x40ecf7cu,0);
eax=M32(eax,8);
{u32 a=eax,b=0x737530u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L170feae;}
L170fea1:;
ecx=M32(0x40ecfb0u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L170feb3;
L170feae:;
ecx=0x40ecf7cu;
L170feb3:;
{u32 t=eax;CP(0x170feb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L170fec0;}
L170feb9:;
{u32 t=(0x40ecf9cu),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L170fec0:;
ecx=M32(ebp-0xcu,0);
eax=0x40ecf7cu;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L170fed9:;
ecx=(ebp-0x24u);
CP(0x170fee1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x170feef)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L170feef:;
esp-=4;M32(esp,0)=0x42f8e10u;
CP(0x170fef9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42f8e10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L170fde0;}
L170ff09:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x42f8e14u;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x377948cu;
esp-=4;M32(esp,0)=0x37795e0u;
SG(ebx);CP(0x170ff2c)g_esp=esp;eax=f_1a5f690(ecx,edx);esp+=32;edx=RG(edx);
esp-=4;M32(esp,0)=0x289def0u;
M32(0x42f8e14u,0)=0x38b8660u;
CP(0x170ff40)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42f8e10u;
CP(0x170ff54)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L170fde0;
}
u32 f_170ff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L170ff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=edi;
CP(0x170ff77)g_esp=esp;eax=f_1708860(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp,36);
esp=esp-0x10u;
M32(esp,28)=eax;
edx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ebx=esp;
esp-=4;M32(esp,0)=0x18u;
MV(edx,0)=x0;
M32(esp,44)=ebx;
SG(ebx);CP(0x170ff97)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L170ffe4;}
L170ffa0:;
M32(esi,0)=0x38b8070u;
ecx=M32(ebp,20);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=0x3776584u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ecx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
M32(esi,12)=edx;
ecx=M32(ebp,32);
eax=M32(ebp,28);
M32(esi,20)=ecx;
ecx=edi;
M32(esi,16)=eax;
M32(ebx,0)=esi;
CP(0x170ffd3)g_esp=esp;eax=f_99b2e0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x38b8cb0u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=48;SG(edx);return eax;
L170ffe4:;
ecx=(esp+44);
CP(0x170ffed)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x170fffc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x170fffc);
}

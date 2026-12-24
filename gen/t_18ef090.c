#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_745830(u32,u32);
u32 f_79f180(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_8987c0(u32,u32);
u32 f_9a72f0(u32,u32);
u32 f_9f9270(u32,u32);
u32 f_a906a0(u32,u32);
u32 f_180e3d0(u32,u32);
u32 f_18e7540(u32,u32);
u32 f_18e8440(u32,u32);
u32 f_18ee3d0(u32,u32);
u32 f_18ee6f0(u32,u32);
u32 f_18ee760(u32,u32);
u32 f_18ef250(u32,u32);
u32 f_18efdd0(u32,u32);
u32 f_18effa0(u32,u32);
u32 f_18f04d0(u32,u32);
u32 f_18f0b00(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_18ef090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ef090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ef0ac;}
L18ef09e:;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ef0ac:;
ecx=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,0);
esi=ecx*0x25u;
M32(ebp,8)=ecx;
edi=(eax+1);
esi=esi&edx;
ecx=(esi+esi*4);
edx=M32(ebx+ecx*8,0);
ecx=(ebx+ecx*8);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef0fa;}
L18ef0d2:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef10a;}
L18ef0d7:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef0e4;}
L18ef0df:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
L18ef0e4:;
ecx=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+ecx;
esi=esi&M32(ebp-0x4u,0);
ecx=(esi+esi*4);
edx=M32(ebx+ecx*8,0);
ecx=(ebx+ecx*8);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef0d2;}
L18ef0fa:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ef10a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18ef120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ef120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ef13c;}
L18ef12e:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0);
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18ef13c:;
eax=M32(ebp,8);
ecx=0;
edx=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=edx;
ebx=M32(eax,0);
eax=(esi-0x1u);
esi=ebx*0x25u;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=edi;
edi=(ecx+1);
esi=esi&eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=M32(eax,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef18d;}
L18ef165:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef19f;}
L18ef16a:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef177;}
L18ef172:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
L18ef177:;
eax=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
esi=esi&M32(ebp,8);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x4u,0);
edx=M32(eax,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef165;}
L18ef18d:;
ecx=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L18ef19f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){eax=ecx;}
edx=(edx&0xffffff00u)|(u8)(0);
ecx=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_18ef1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ef1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ef1dc;}
L18ef1ce:;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=edx;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ef1dc:;
ecx=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
esp-=4;M32(esp,0)=esi;
eax=0;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,0);
esi=ecx*0x25u;
M32(ebp,8)=ecx;
edi=(eax+1);
esi=esi&edx;
edx=M32(ebx+esi*4,0);
ecx=(ebx+esi*4);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef225;}
L18ef1ff:;

L18ef200:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef235;}
L18ef205:;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef212;}
L18ef20d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
L18ef212:;
ecx=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+ecx;
esi=esi&M32(ebp-0x4u,0);
edx=M32(ebx+esi*4,0);
ecx=(ebx+esi*4);
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef200;}
L18ef225:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ef235:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){ecx=eax;}
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_18ef250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18ef250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1cb1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,0);
M32(ebx,0)=eax;
eax=M32(edi,4);
M32(ebx,4)=eax;
edx=M32(edi,16);
ecx=M32(edi,12);
eax=M32(edi,8);
M32(edi,16)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(ebx,8)=eax;
M32(ebx,12)=ecx;
M32(ebx,16)=edx;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
ecx=M32(ebx,20);
eax=M32(edi,20);
M32(ebx,20)=eax;
eax=M32(edi,24);
M32(edi,20)=ecx;
ecx=M32(ebx,24);
M32(ebx,24)=eax;
eax=M32(edi,28);
M32(edi,24)=ecx;
ecx=M32(ebx,28);
M32(ebx,28)=eax;
eax=M32(edi,32);
M32(edi,28)=ecx;
ecx=M32(ebx,32);
M32(ebx,32)=eax;
M32(edi,32)=ecx;
M32(ebx,48)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
ecx=M32(ebx,36);
eax=M32(edi,36);
M32(ebx,36)=eax;
eax=M32(edi,40);
M32(edi,36)=ecx;
ecx=M32(ebx,40);
M32(ebx,40)=eax;
eax=M32(edi,44);
M32(edi,40)=ecx;
ecx=M32(ebx,44);
M32(ebx,44)=eax;
eax=M32(edi,48);
M32(edi,44)=ecx;
ecx=M32(ebx,48);
M32(ebx,48)=eax;
M32(edi,48)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebx+52);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x18ef352)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,52);
eax=M32(edi,52);
M32(ebx,52)=eax;
eax=M32(edi,56);
M32(edi,52)=ecx;
ecx=M32(ebx,56);
M32(ebx,56)=eax;
eax=M32(edi,60);
M32(edi,56)=ecx;
ecx=M32(ebx,60);
M32(ebx,60)=eax;
eax=M32(edi,64);
M32(edi,60)=ecx;
ecx=M32(ebx,64);
M32(ebx,64)=eax;
M32(edi,64)=ecx;
M32(ebx,80)=0x0u;
M32(ebx,68)=0x0u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
ecx=M32(ebx,68);
eax=M32(edi,68);
M32(ebx,68)=eax;
eax=M32(edi,72);
M32(edi,68)=ecx;
ecx=M32(ebx,72);
M32(ebx,72)=eax;
eax=M32(edi,76);
M32(edi,72)=ecx;
ecx=M32(ebx,76);
M32(ebx,76)=eax;
eax=M32(edi,80);
M32(edi,76)=ecx;
ecx=M32(ebx,80);
M32(ebx,80)=eax;
M32(edi,80)=ecx;
edx=M32(edi,92);
ecx=M32(edi,88);
eax=M32(edi,84);
M32(edi,92)=0x0u;
M32(edi,88)=0x0u;
M32(edi,84)=0x0u;
M32(ebx,84)=eax;
M32(ebx,88)=ecx;
M32(ebx,92)=edx;
ecx=M32(edi,100);
eax=M32(edi,96);
edx=M32(edi,104);
M32(edi,104)=0x0u;
M32(edi,100)=0x0u;
M32(edi,96)=0x0u;
edi=M32(esp,0);esp+=4;
M32(ebx,96)=eax;
eax=ebx;
M32(ebx,100)=ecx;
ecx=M32(ebp-0xcu,0);
M32(ebx,104)=edx;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18ef440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ef440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=edx;}

L18ef460:;
ebx=eax;
ebx=ebx-edx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ef46e;}
L18ef469:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ef481;}
L18ef46e:;
ecx=0x25ed097u;
ecx=ecx-eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ef57d;}
L18ef47d:;
eax=eax+eax;
goto L18ef460;
L18ef481:;
ecx=M32(esi,12);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ef582;}
L18ef492:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ef49b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
edi=eax;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
esi=M32(esi,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x8u,0)=edi;
eax=(edx*4);
edx=(ecx+eax);
edi=edi+eax;
esi=esi-edx;
esi=esi+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x18ef4c7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
eax=(esi+edi);
esi=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(ebp-0x10u,0)=eax;
edx=M32(esi,4);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ef516;}
L18ef4dd:;
edi=(ecx*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ef4ec)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
eax=eax-M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18ef505)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x18ef514)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L18ef55b;
L18ef516:;
edi=(ebx*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ef525)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,4);
esp=esp+0xcu;
edx=M32(ebp-0x4u,0);
eax=(edi+esi);
esi=esi-eax;
ecx=(edx*4);
esi=esi+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18ef546)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
CP(0x18ef558)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xcu,0);
L18ef55b:;
eax=M32(esi,4);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ef56e;}
L18ef565:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18ef56e)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ef56e:;
{u32 t=(esi+8),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18ef57d:;
CP(0x18ef582)g_esp=esp;eax=f_745830(0,0);esp=RG(esp);
TRAP(0x18ef582);
L18ef582:;
CP(0x18ef587)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18ef587);
}
u32 f_18ef590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18ef590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ef5d2;}
L18ef59e:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef5b3;}
L18ef5a5:;
ecx=esi;
SG(ebx);CP(0x18ef5ac)g_esp=esp;eax=f_18e7540(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x6cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef5a5;}
L18ef5b3:;
esi=M32(edi,0);
eax=0x4bda12f7u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18ef5d2)g_esp=esp;eax=f_18ee6f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L18ef5d2:;
eax=M32(ebp,12)*0x6cu;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x6cu;
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18ef5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18ef5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1fbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef645;}
L18ef62b:;

L18ef630:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x18ef638)g_esp=esp;eax=f_18effa0(ecx,edx);esp+=8;edx=RG(edx);
edi=edi+0x6cu;
esi=esi+0x6cu;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef630;}
L18ef645:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18ef660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L18ef660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e1fbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef6b5;}
L18ef69b:;

L18ef6a0:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x18ef6a8)g_esp=esp;eax=f_18ef250(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x6cu;
esi=esi+0x6cu;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef6a0;}
L18ef6b5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_18ef6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18ef6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=esi;
edx=M32(esi,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=edx;}

L18ef6f0:;
ebx=eax;
ebx=ebx-edx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ef6fe;}
L18ef6f9:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18ef711;}
L18ef6fe:;
ecx=0x234f72cu;
ecx=ecx-eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18ef80d;}
L18ef70d:;
eax=eax+eax;
goto L18ef6f0;
L18ef711:;
ecx=M32(esi,12);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ef812;}
L18ef722:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18ef72b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,4);
edi=eax;
edx=M32(ebp-0x4u,0);
esp=esp+0x4u;
esi=M32(esi,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x8u,0)=edi;
eax=(edx*4);
edx=(ecx+eax);
edi=edi+eax;
esi=esi-edx;
esi=esi+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x18ef757)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
eax=(esi+edi);
esi=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(ebp-0x10u,0)=eax;
edx=M32(esi,4);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18ef7a6;}
L18ef76d:;
edi=(ecx*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ef77c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=ebx;
eax=eax-M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x18ef795)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x18ef7a4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L18ef7eb;
L18ef7a6:;
edi=(ebx*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x18ef7b5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(esi,4);
esp=esp+0xcu;
edx=M32(ebp-0x4u,0);
eax=(edi+esi);
esi=esi-eax;
ecx=(edx*4);
esi=esi+ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x18ef7d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x0u;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
CP(0x18ef7e8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xcu,0);
L18ef7eb:;
eax=M32(esi,4);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18ef7fe;}
L18ef7f5:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x18ef7fe)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18ef7fe:;
{u32 t=(esi+8),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18ef80d:;
CP(0x18ef812)g_esp=esp;eax=f_745830(0,0);esp=RG(esp);
TRAP(0x18ef812);
L18ef812:;
CP(0x18ef817)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18ef817);
}
u32 f_18ef820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L18ef820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26fa6fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edx=eax;
edi=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
ecx=M32(eax,4);
M32(ebp-0x10u,0)=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef889;}
L18ef85b:;
esi=M32(edi,0);
eax=ecx;

L18ef860:;
ecx=M32(eax,16);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18ef86f;}
L18ef86a:;
eax=M32(eax,8);
goto L18ef873;
L18ef86f:;
edx=eax;
eax=M32(eax,0);
L18ef873:;
ebx=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ebx;
if((fa==fb)){goto L18ef860;}
L18ef883:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
L18ef889:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef8b2;}
L18ef88f:;
eax=M32(edi,0);
{u32 a=eax,b=M32(edx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18ef8b2;}
L18ef896:;
eax=M32(ebp,8);
M32(eax,0)=edx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ef8b2:;
{u32 a=M32(ebx,4),b=0xcccccccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18efa39;}
L18ef8bf:;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x18ef8d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18efa23;}
L18ef8e4:;
ecx=M32(ebp,12);
eax=M32(ebp-0x20u,0);
ecx=M32(ecx,0);
M32(edi,16)=ecx;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
eax=M32(ebp-0x10u,0);
M16(edi,12)=0x0u;
ecx=M32(ebx,0);
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=ecx;
M32(edi,4)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef937;}
L18ef90f:;
eax=M32(ebp,8);
M32(ecx,0)=edi;
M32(ecx,4)=edi;
M32(ecx,8)=edi;
M8(edi,12)=0x1u;
M32(eax,0)=edi;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18ef937:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18ef948;}
L18ef93b:;
M32(eax,8)=edi;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef950;}
L18ef943:;
M32(ecx,8)=edi;
goto L18ef950;
L18ef948:;
M32(eax,0)=edi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef950;}
L18ef94e:;
M32(ecx,0)=edi;
L18ef950:;
eax=M32(edi,4);
esi=edi;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18efa00;}
L18ef95f:;

L18ef960:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef9a4;}
L18ef96c:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef9aa;}
L18ef975:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef984;}
L18ef97a:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x18ef984)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L18ef984:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x18ef9a2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L18ef9f0;
L18ef9a4:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef9c4;}
L18ef9aa:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L18ef9f0;
L18ef9c4:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18ef9d2;}
L18ef9c8:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x18ef9d2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L18ef9d2:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x18ef9f0)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L18ef9f0:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18ef960;}
L18ef9fd:;
ecx=M32(ebp,12);
L18efa00:;
eax=M32(ecx,4);
ecx=M32(ebp-0xcu,0);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L18efa23:;
ecx=(ebp-0x2cu);
CP(0x18efa2b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x18efa39)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L18efa39:;
CP(0x18efa3e)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x18efa3e);
}
u32 f_18efa40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18efa40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18efb4b;}
L18efa65:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
eax=0xfffffffu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18efb30;}
L18efa83:;
ecx=0xfffffffu;
L18efa88:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
SG(ebx);CP(0x18efa94)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx&0xfffffff0u;
M32(ebp-0x8u,0)=eax;
esp=esp+0x4u;
M32(ebx+eax,0)=0x0u;
M32(ebx+eax,4)=0x0u;
ecx=(ebx+eax);
ebx=M32(ebp,8);
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
edx=M32(esi,4);
M32(ebp-0x4u,0)=ecx;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18efae4;}
L18eface:;
edx=ebx;
SG(ebx);CP(0x18efad5)g_esp=esp;eax=f_a906a0(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=M32(esi,4);
eax=eax+0x10u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
L18efae4:;
SG(ebx);CP(0x18efae9)g_esp=esp;eax=f_a906a0(ecx,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18efb0f;}
L18efaf2:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x18efafb)g_esp=esp;eax=f_8987c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18efb0f)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18efb0f:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(esi,0)=eax;
M32(esi,4)=edi;
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L18efb30:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18efa88;}
L18efb46:;
CP(0x18efb4b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18efb4b);
L18efb4b:;
CP(0x18efb50)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18efb50);
}
u32 f_18efb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18efb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
eax=eax-ebx;
M32(ebp-0x14u,0)=ebx;
eax=eax&0xfffffff0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18efda6;}
L18efb93:;
eax=M32(edx-0x10u,0);
edi=(ebx+4);
edx=edx-0x10u;
M32(ebp-0x2cu,0)=eax;
ecx=M32(edx,8);
esi=(edx+4);
eax=M32(esi,0);
M32(ebp-0x10u,0)=edx;
edx=M32(esi,8);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(esi,8)=0x0u;
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,0);
M32(ebp-0x20u,0)=edx;
M32(ecx,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18efc25;}
L18efbd5:;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18efc01;}
L18efbdb:;
eax=M32(esi,8);
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x18efbea)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18efc01:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18efc25:;
ecx=ecx-ebx;
edx=0;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=0;
M32(ebp-0x10u,0)=ecx;
eax=(ecx-0x1u);
edi=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18efd0a;}
L18efc46:;

L18efc50:;
esi=(esi*2+2);
ecx=esi;
ecx=ecx+ecx;
eax=M32(ebx+ecx*8,0);
{u32 a=eax,b=M32(ebx+ecx*8-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18efc65;}
L18efc64:;
{u32 a=esi;u32 r=a-1;esi=r;}
L18efc65:;
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ebx;
eax=M32(ecx+ebx,0);
edi=(edx+4);
ebx=ebx+0x4u;
M32(edx,0)=eax;
ebx=ebx+ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18efcf7;}
L18efc80:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18efcd3;}
L18efc86:;
eax=M32(edi,8);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18efca8;}
L18efc95:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18efdb7;}
L18efca6:;
ecx=edx;
L18efca8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x18efcb5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18efcd3:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L18efcf7:;
edi=M32(ebp-0x18u,0);
edx=esi;
ebx=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18efc50;}
L18efd07:;
ecx=M32(ebp-0x10u,0);
L18efd0a:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18efd7e;}
L18efd0e:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18efd7e;}
L18efd13:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=(ebx-0xcu);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=(ebx+4);
edi=edi+ecx;
esi=esi+edx;
eax=M32(ecx+ebx-0x10u,0);
M32(edx+ebx,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18efd7b;}
L18efd2e:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18efd57;}
L18efd34:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18efd43)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L18efd57:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18efd7b:;
edx=M32(ebp-0x1cu,0);
L18efd7e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x18efd8d)g_esp=esp;eax=f_18efdd0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18efda6;}
L18efd97:;
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18efda6)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L18efda6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18efdb7:;
SG(ebx);SG(edi);CP(0x18efdbc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18efdbc);
}
u32 f_18efdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L18efdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18efe0d;}
L18efddf:;

L18efde0:;
esi=(edx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+edi,0);
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18efe0d;}
L18efdf1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+0x4u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
M32(edx+edi,0)=ecx;
ecx=(edi+4);
ecx=ecx+edx;
SG(ebx);CP(0x18efe07)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
edx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L18efde0;}
L18efe0d:;
eax=M32(ebx,0);
ecx=(edi+4);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
M32(edx+edi,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18efe23)g_esp=esp;eax=f_9a72f0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_18efe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18efe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,12);
eax=0x2aaaaaabu;
edx=edx-M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
ecx=M32(edi,4);
ebx=M32(edi,0);
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eff63;}
L18efe73:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18eff31;}
L18efe90:;
{u32 a=esi,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eff8e;}
L18efe9c:;
edx=ecx;
eax=0x15555555u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18efeb4;}
L18efeab:;
M32(ebp-0x4u,0)=0x15555555u;
goto L18efebf;
L18efeb4:;
eax=(edx+ecx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
M32(ebp-0x4u,0)=eax;
L18efebf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18eff03;}
L18efec3:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
SG(ebx);CP(0x18efece)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x2aaaaaabu;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x18efeef)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L18eff03:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18eff93;}
L18eff11:;
esi=(eax+eax*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x18eff1d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
M32(edi,0)=ebx;
M32(edi,4)=ebx;
eax=(esi+ebx);
M32(edi,8)=eax;
eax=0;
goto L18eff34;
L18eff31:;
eax=M32(ebp-0x4u,0);
L18eff34:;
ecx=M32(ebp,8);
eax=(eax+eax*2);
esp-=4;M32(esp,0)=ebx;
esi=(ecx+eax*4);
edx=esi;
CP(0x18eff45)g_esp=esp;eax=f_18f0b00(ecx,edx);esp+=4;
edx=M32(ebp,12);
esp=esp+0x4u;
ecx=edi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x18eff57)g_esp=esp;eax=f_180e3d0(ecx,edx);esp+=16;ecx=RG(ecx);
M32(edi,4)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L18eff63:;
edx=M32(ebp,12);
eax=(esi+esi*2);
ecx=M32(ebp,8);
esi=(ebx+eax*4);
esp-=4;M32(esp,0)=ebx;
CP(0x18eff75)g_esp=esp;eax=f_18f0b00(ecx,edx);esp+=4;
edx=M32(edi,4);
ecx=esi;
SG(ebx);CP(0x18eff7f)g_esp=esp;eax=f_9f9270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L18eff8e:;
CP(0x18eff93)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x18eff93);
L18eff93:;
CP(0x18eff98)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x18eff98);
}
u32 f_18effa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18effa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2017u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x18u,0)=esi;
ecx=(esi+8);
M32(ebp-0x14u,0)=esi;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
CP(0x18effdf)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
M32(esi,32)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
eax=M32(esi,32);
M32(esi,28)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0067;}
L18f0009:;
ebx=M32(esi,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0067;}
L18f0015:;
edi=(ebx+12);
esi=eax;

L18f0020:;
eax=M32(ebx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0057;}
L18f0027:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f0057;}
L18f002e:;
ecx=M32(edi-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f0057;}
L18f0035:;
eax=M32(edi,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x18f0043)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi-0x8u,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0x0u;
L18f0057:;
ebx=ebx+0x10u;
edi=edi+0x10u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f0020;}
L18f0061:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp,8);
L18f0067:;
M8(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f0073)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(edi,32);
M32(esi,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f008f;}
L18f0084:;
M32(esi,20)=eax;
M32(esi,24)=eax;
M32(esi,28)=eax;
goto L18f00ff;
L18f008f:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f0098)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f01d9;}
L18f00a3:;
M32(esi,20)=eax;
ebx=0;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
{u32 a=M32(esi,32),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f00ff;}
L18f00b9:;
edx=M32(ebp,8);
edi=0;

L18f00c0:;
eax=M32(edx,20);
ecx=M32(esi,20);
eax=M32(edi+eax,0);
M32(ecx+edi,0)=eax;
ecx=M32(esi,20);
ecx=ecx+edi;
eax=M32(ecx,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f00f3;}
L18f00d8:;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f00f3;}
L18f00df:;
eax=M32(edx,20);
ecx=ecx+0x4u;
eax=eax+0x4u;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x18f00f0)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,8);
L18f00f3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x10u;
{u32 a=ebx,b=M32(esi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f00c0;}
L18f00fc:;
edi=M32(ebp,8);
L18f00ff:;
ecx=(esi+36);
M8(ebp-0x4u,0)=0x3u;
M32(ecx,12)=0x0u;
eax=(edi+36);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ecx,8)=0x0u;
CP(0x18f012a)g_esp=esp;eax=f_18f04d0(ecx,edx);esp+=8;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+52);
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x18f0138)g_esp=esp;eax=f_18ee760(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18f0144)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x4u;
esp=esp+0x4u;
eax=M32(edi,64);
M32(esi,64)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f0160;}
L18f0155:;
M32(esi,52)=eax;
M32(esi,56)=eax;
M32(esi,60)=eax;
goto L18f0194;
L18f0160:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f0169)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f01d9;}
L18f0170:;
M32(esi,52)=eax;
eax=M32(edi,56);
M32(esi,56)=eax;
eax=M32(edi,60);
M32(esi,60)=eax;
eax=M32(esi,64);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
CP(0x18f0191)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L18f0194:;
eax=(edi+68);
M8(ebp-0x4u,0)=0x6u;
ecx=(esi+68);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f01a4)g_esp=esp;eax=f_18e8440(ecx,edx);esp+=8;
eax=(edi+84);
M8(ebp-0x4u,0)=0x7u;
ecx=(esi+84);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18f01b4)g_esp=esp;eax=f_18ee3d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi+96);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+96);
CP(0x18f01c4)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L18f01d9:;
ecx=(ebp-0x24u);
CP(0x18f01e1)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x18f01ef)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x18f01ef);
}

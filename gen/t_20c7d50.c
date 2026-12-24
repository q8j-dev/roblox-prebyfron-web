#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_16b2e00(u32,u32);
u32 f_1a44670(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1f534d0(u32,u32);
u32 f_2028270(u32,u32);
u32 f_20bcae0(u32,u32);
u32 f_20c6670(u32,u32);
u32 f_20c8050(u32,u32);
u32 f_20c8150(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_20c7d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20c7d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2823d25u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(ebx,100);
{u32 a=M32(edi,212),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20c7dd0;}
L20c7d7e:;
eax=M32(edi,216);
{u32 a=eax,b=M32(ebx,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20c7dcd;}
L20c7d89:;
x0=v_q(M64(edi,224));
{double a=v_g(x0),b=MD(ebx,112);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L20c7dcd;}
L20c7d9c:;
ecx=(edi+112);
CP(0x20c7da4)g_esp=esp;eax=f_20c6670(ecx,0);esp+=4;edx=RG(edx);
ecx=ebx;
esi=eax;
CP(0x20c7dad)g_esp=esp;eax=f_20c6670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20c7db7;}
L20c7db1:;
{u8 a=M8(edi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20c7dcd;}
L20c7db7:;
edx=(ebx+124);
ecx=(edi+236);
CP(0x20c7dc5)g_esp=esp;eax=f_16b2e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20c7ef1;}
L20c7dcd:;
eax=M32(ebx,100);
L20c7dd0:;
{u8 a=M8(ebx,120),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20c7ecd;}
L20c7dda:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20c7ecd;}
L20c7de3:;
{u32 a=M32(ebx,104),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20c7ecd;}
L20c7ded:;
ecx=ebx;
CP(0x20c7df4)g_esp=esp;eax=f_20c6670(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20c7ecd;}
L20c7dfc:;
ecx=M32(edi,500);
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,96);CP(0x20c7e09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(edi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20c7e1a;}
L20c7e0f:;
ecx=M32(edi,500);
eax=M32(ecx,0);
{u32 t=M32(eax,100);CP(0x20c7e1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20c7e1a:;
ecx=(ebp+8);
SG(ebx);SG(edi);CP(0x20c7e22)g_esp=esp;eax=f_1a44670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,24);
M32(ebp-0x1cu,0)=ebx;
ebx=(ebp+8);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=edi;
SG(ebx);CP(0x20c7e3f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20c7f04;}
L20c7e4c:;
x0=v_q(M64(ebp-0x20u,0));
M64(esi,4)=v_lo64(x0);
M32(esi,0)=0x3970974u;
M32(esi,12)=ebx;
ecx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x1u;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=esp;
M32(eax,0)=esi;
{u32 t=edx;CP(0x20c7e7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x0u;
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20c7e96;}
L20c7e91:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x20c7e96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20c7e96:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
ecx=M32(edi,504);
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,156);CP(0x20c7eb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L20c7ecd:;
ecx=M32(edi,500);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,96);CP(0x20c7eda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edi;
SG(ebx);CP(0x20c7ee1)g_esp=esp;eax=f_20c8050(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,504);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,156);CP(0x20c7ef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L20c7ef1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L20c7f04:;
ecx=(ebp-0x20u);
CP(0x20c7f0c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x20c7f1a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20c7f1a);
}
u32 f_20c7f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L20c7f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(esp+32);
esi=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x20c7f37)g_esp=esp;eax=f_20c8150(ecx,0);esp+=8;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,72);
edx=M32(esi,76);
M32(esp,16)=ecx;
M32(esp,20)=edx;
if((fa==fb)){goto L20c7fc6;}
L20c7f4b:;
{u8 a=M8(esi,404),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(esp+24);
if((fa==fb)){goto L20c7f7f;}
L20c7f58:;
edx=0x32u;
CP(0x20c7f62)g_esp=esp;eax=f_2028270(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7a1200u;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x20c7f76)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4e20u;
goto L20c7faa;
L20c7f7f:;
edx=M32(esi,592);
CP(0x20c7f8a)g_esp=esp;eax=f_1f534d0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7a1200u;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
CP(0x20c7f9e)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,612);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,608);esp-=4;M32(esp,0)=t;}
L20c7faa:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20c7fb1)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
ecx=(esp+28);
CP(0x20c7fc1)g_esp=esp;eax=f_20bcae0(ecx,0);esp+=16;edx=RG(edx);
edx=M32(eax,4);
ecx=M32(eax,0);
L20c7fc6:;
{u8 a=M8(esi,88),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20c7fd2;}
L20c7fcc:;
ecx=M32(esi,80);
edx=M32(esi,84);
L20c7fd2:;
{u8 a=M8(esi,104),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi,496);
M32(esp,56)=0x0u;
M32(esp,64)=ecx;
M32(esp,68)=edx;
eax=M32(edi,0);
M8(esp,72)=0x1u;
eax=M32(eax,0);
M32(esp,16)=eax;
eax=M32(esp,32);
M32(esp,48)=eax;
eax=M32(esp,40);
M32(esp,52)=eax;
if((fa==fb)){goto L20c8012;}
L20c800b:;
x1=v_q(M64(esi,96));
goto L20c801a;
L20c8012:;
x1=v_q(M64(esi,224));
L20c801a:;
x0=MV(esp,48);
esp=esp-0x28u;
ecx=edi;
eax=esp;
MV(eax,0)=x0;
x0=MV(esp,104);
MV(eax,16)=x0;
M64(eax,32)=v_lo64(x1);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,60);CP(0x20c803f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
M8(esi,588)=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

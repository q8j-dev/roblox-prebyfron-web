#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_16df900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16df900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x16df950)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x16df957)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfa86;}
L16df964:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x16e5070u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16df993;}
L16df98f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16df993:;
edx=M32(ebp,12);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(ebx,32)=eax;
M32(ebx,36)=ecx;
eax=M32(edx,16);
M32(ebx,40)=eax;
esi=M32(esi,0);
M32(ebp,12)=esi;
SG(ebx);SG(edi);CP(0x16df9bd)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x16df9c5)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dfa9c;}
L16df9d0:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16df9ee;}
L16df9d7:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(esi,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfa53;}
L16df9e7:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L16dfa33;
L16df9ee:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfa23;}
L16df9fe:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfa20;}
L16dfa05:;
ecx=esi;
SG(ebx);CP(0x16dfa0c)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfa20;}
L16dfa19:;
ecx=esi;
SG(ebx);CP(0x16dfa20)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dfa20:;
eax=eax|0xffffffffu;
L16dfa23:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfa53;}
L16dfa33:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfa53;}
L16dfa3a:;
ecx=esi;
SG(ebx);CP(0x16dfa41)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfa53;}
L16dfa4c:;
ecx=esi;
SG(ebx);CP(0x16dfa53)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dfa53:;
esp-=4;M32(esp,0)=edi;
CP(0x16dfa59)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(ebx+4);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L16dfa86:;
ecx=(ebp-0x28u);
CP(0x16dfa8e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x16dfa9c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16dfa9c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x16dfaa2)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x16dfaa2);
}
u32 f_16dfab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16dfab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x16dfb00)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x38u;
SG(ebx);CP(0x16dfb07)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfc4a;}
L16dfb14:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x16e4f80u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfb43;}
L16dfb3f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16dfb43:;
edx=M32(ebp,12);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
eax=M8(edx,8);
M8(ebx,32)=(u8)eax;
eax=M8(edx,9);
M8(ebx,33)=(u8)eax;
eax=M32(edx,12);
M32(ebx,36)=eax;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(ebx,40)=eax;
M32(ebx,44)=ecx;
eax=M32(edx,24);
M32(ebx,48)=eax;
esi=M32(esi,0);
M32(ebp,12)=esi;
SG(ebx);SG(edi);CP(0x16dfb81)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x16dfb89)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dfc60;}
L16dfb94:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dfbb2;}
L16dfb9b:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(esi,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfc17;}
L16dfbab:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L16dfbf7;
L16dfbb2:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfbe7;}
L16dfbc2:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfbe4;}
L16dfbc9:;
ecx=esi;
SG(ebx);CP(0x16dfbd0)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfbe4;}
L16dfbdd:;
ecx=esi;
SG(ebx);CP(0x16dfbe4)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dfbe4:;
eax=eax|0xffffffffu;
L16dfbe7:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfc17;}
L16dfbf7:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfc17;}
L16dfbfe:;
ecx=esi;
SG(ebx);CP(0x16dfc05)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfc17;}
L16dfc10:;
ecx=esi;
SG(ebx);CP(0x16dfc17)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dfc17:;
esp-=4;M32(esp,0)=edi;
CP(0x16dfc1d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(ebx+4);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L16dfc4a:;
ecx=(ebp-0x28u);
CP(0x16dfc52)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x16dfc60)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16dfc60:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x16dfc66)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x16dfc66);
}
u32 f_16dfc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16dfc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x16dfcc0)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x16dfcc7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfe20;}
L16dfcd4:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x16e4f30u;
M32(ebx,12)=0x16e4ee0u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfd03;}
L16dfcff:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16dfd03:;
edx=M32(ebp,12);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(ebx,24)=eax;
M32(ebx,28)=ecx;
eax=M8(edx,8);
M8(ebx,32)=(u8)eax;
eax=M8(edx,9);
M8(ebx,33)=(u8)eax;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
eax=M32(edx,12);
M32(ebx,36)=eax;
eax=M32(edx,16);
M32(ebx,40)=eax;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(edx,20);
M32(ebx,44)=eax;
esi=M32(esi,0);
M32(ebp,12)=esi;
SG(ebx);SG(edi);CP(0x16dfd57)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x16dfd5f)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dfe36;}
L16dfd6a:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dfd88;}
L16dfd71:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(esi,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfded;}
L16dfd81:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L16dfdcd;
L16dfd88:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfdbd;}
L16dfd98:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfdba;}
L16dfd9f:;
ecx=esi;
SG(ebx);CP(0x16dfda6)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfdba;}
L16dfdb3:;
ecx=esi;
SG(ebx);CP(0x16dfdba)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dfdba:;
eax=eax|0xffffffffu;
L16dfdbd:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,12);
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfded;}
L16dfdcd:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfded;}
L16dfdd4:;
ecx=esi;
SG(ebx);CP(0x16dfddb)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dfded;}
L16dfde6:;
ecx=esi;
SG(ebx);CP(0x16dfded)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dfded:;
esp-=4;M32(esp,0)=edi;
CP(0x16dfdf3)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
ecx=(ebx+4);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L16dfe20:;
ecx=(ebp-0x28u);
CP(0x16dfe28)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x16dfe36)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L16dfe36:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x16dfe3c)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x16dfe3c);
}
u32 f_16dfe40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16dfe40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x16dfe8f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0x16dfe99)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfefc;}
L16dfea2:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x16e4d20u;
M32(ebx,12)=0x7fe000u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dfed1;}
L16dfecd:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16dfed1:;
ecx=M32(ebp,12);
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=M32(ecx,4);
M32(ebx,28)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
goto L16dfefe;
L16dfefc:;
ebx=0;
L16dfefe:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0x16dff09)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x16dff11)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dffdc;}
L16dff1c:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16dff3e;}
L16dff26:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dff2d;}
L16dff2a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L16dff2d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dffa7;}
L16dff37:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L16dff87;
L16dff3e:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dff76;}
L16dff4e:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dff73;}
L16dff55:;
ecx=esi;
SG(ebx);CP(0x16dff5c)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dff70;}
L16dff69:;
ecx=esi;
SG(ebx);CP(0x16dff70)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dff70:;
ecx=M32(ebp,12);
L16dff73:;
eax=eax|0xffffffffu;
L16dff76:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dff7d;}
L16dff7a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L16dff7d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dffa7;}
L16dff87:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dffa7;}
L16dff8e:;
ecx=esi;
SG(ebx);CP(0x16dff95)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16dffa7;}
L16dffa0:;
ecx=esi;
SG(ebx);CP(0x16dffa7)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16dffa7:;
esp-=4;M32(esp,0)=edi;
CP(0x16dffad)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16dffbe;}
L16dffba:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L16dffbe:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L16dffdc:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x16dffe2)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x16dffe2);
}
u32 f_16dfff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L16dfff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x16e003f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0x16e0049)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e00ac;}
L16e0052:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x16e4bb0u;
M32(ebx,12)=0x7fe000u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e0081;}
L16e007d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L16e0081:;
ecx=M32(ebp,12);
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=M32(ecx,4);
M32(ebx,28)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
goto L16e00ae;
L16e00ac:;
ebx=0;
L16e00ae:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0x16e00b9)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x16e00c1)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16e018c;}
L16e00cc:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L16e00ee;}
L16e00d6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e00dd;}
L16e00da:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L16e00dd:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e0157;}
L16e00e7:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L16e0137;
L16e00ee:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e0126;}
L16e00fe:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16e0123;}
L16e0105:;
ecx=esi;
SG(ebx);CP(0x16e010c)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16e0120;}
L16e0119:;
ecx=esi;
SG(ebx);CP(0x16e0120)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16e0120:;
ecx=M32(ebp,12);
L16e0123:;
eax=eax|0xffffffffu;
L16e0126:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e012d;}
L16e012a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L16e012d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e0157;}
L16e0137:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16e0157;}
L16e013e:;
ecx=esi;
SG(ebx);CP(0x16e0145)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L16e0157;}
L16e0150:;
ecx=esi;
SG(ebx);CP(0x16e0157)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L16e0157:;
esp-=4;M32(esp,0)=edi;
CP(0x16e015d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16e016e;}
L16e016a:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L16e016e:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L16e018c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x16e0192)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x16e0192);
}

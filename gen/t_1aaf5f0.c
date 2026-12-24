#include "web.h"
u32 f_1aac9a0(u32,u32);
u32 f_1aacaa0(u32,u32);
u32 f_1aacb10(u32,u32);
u32 f_1aacb80(u32,u32);
u32 f_1aad820(u32,u32);
u32 f_1aad850(u32,u32);
u32 f_1aad8d0(u32,u32);
u32 f_1aad930(u32,u32);
u32 f_1aada50(u32,u32);
u32 f_1aada90(u32,u32);
u32 f_1aadb00(u32,u32);
u32 f_1aadb70(u32,u32);
u32 f_1aadbc0(u32,u32);
u32 f_1aadc00(u32,u32);
u32 f_1aaddb0(u32,u32);
u32 f_1aade70(u32,u32);
u32 f_1aadf30(u32,u32);
u32 f_1aadff0(u32,u32);
u32 f_1aaf830(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1aaf5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf60f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf62e;}
L1aaf61f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf62b)g_esp=esp;eax=f_1aadc00(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaf62b);
L1aaf62e:;
ecx=M32(ebp,8);
eax=(edi+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf64c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf660)g_esp=esp;eax=f_1aadc00(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaf660);
}
u32 f_1aaf680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf69f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf6be;}
L1aaf6af:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf6bb)g_esp=esp;eax=f_1aac9a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf6be:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf6d7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf6eb)g_esp=esp;eax=f_1aac9a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf6ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf72f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf74e;}
L1aaf73f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf74b)g_esp=esp;eax=f_1aacaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf74e:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf767)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf77b)g_esp=esp;eax=f_1aacaa0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf78f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf7bf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf7de;}
L1aaf7cf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf7db)g_esp=esp;eax=f_1aacb10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf7de:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf7f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf80b)g_esp=esp;eax=f_1aacb10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf81f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf828(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 cf=0;u32 zf=0;
goto L1aaf828;
L1aaf7ef:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf7f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf80b)g_esp=esp;eax=f_1aacb10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf81f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1aaf828:;
esp-=4;M32(esp,0)=edi;
{u32 c=cf?1:0;u32 b=0x1c784bb7u,a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);zf=((i32)r==0);}
if((cf||zf)){goto L1aaf7ef;}
g_esp=esp;eax=f_1aaf830(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf84f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf86e;}
L1aaf85f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf86b)g_esp=esp;eax=f_1aacb80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf86e:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf887)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf89b)g_esp=esp;eax=f_1aacb80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf8af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf8df)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf8fe;}
L1aaf8ef:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaf8fb)g_esp=esp;eax=f_1aaddb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf8fe:;
ecx=M32(ebp,8);
eax=(edi+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf91c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaf930)g_esp=esp;eax=f_1aaddb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf944)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf96f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaf98e;}
L1aaf97f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaf98b)g_esp=esp;eax=f_1aade70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aaf98e:;
ecx=M32(ebp,8);
eax=(edi+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf9ac)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aaf9c0)g_esp=esp;eax=f_1aade70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf9d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaf9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaf9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaf9ff)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x7u;
{u32 b=0xfffffff8u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafa1e;}
L1aafa0f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aafa1b)g_esp=esp;eax=f_1aada50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aafa1e:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafa37)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aafa4b)g_esp=esp;eax=f_1aada50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafa5f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aafa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x118u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafa8f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafaae;}
L1aafa9f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aafaab)g_esp=esp;eax=f_1aada90(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafaab);
L1aafaae:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafac7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+176);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aafadb)g_esp=esp;eax=f_1aada90(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafadb);
}
u32 f_1aafb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x98u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafb1f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,16);
esp=esp+0xcu;
esi=edi;
esi=esi&0xfu;
{u32 b=0xfffffff0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafb3e;}
L1aafb2f:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aafb3b)g_esp=esp;eax=f_1aadb70(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafb3b);
L1aafb3e:;
eax=M32(ebp,8);
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafb4f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
edi=(eax+edi*4);
eax=(esp+112);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafb64)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
CP(0x1aafb75)g_esp=esp;eax=f_1aadb70(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafb75);
}
u32 f_1aafb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x98u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafbaf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,16);
esp=esp+0xcu;
esi=edi;
esi=esi&0x7u;
{u32 b=0xfffffff8u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafbce;}
L1aafbbf:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x0=x0;g_x1=x1;g_x3=x3;CP(0x1aafbcb)g_esp=esp;eax=f_1aadb00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aafbce:;
eax=M32(ebp,8);
eax=eax+edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafbdf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
edi=(eax+edi*4);
eax=(esp+112);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafbf4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
eax=(esp+64);
esp-=4;M32(esp,0)=eax;
g_x0=x0;g_x1=x1;g_x3=x3;CP(0x1aafc05)g_esp=esp;eax=f_1aadb00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1aafc14)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aafc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0xd8u;
eax=(esp+88);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafc3f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,20);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafc64;}
L1aafc4f:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aafc61)g_esp=esp;eax=f_1aadf30(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafc61);
L1aafc64:;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(esp,36)=eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
CP(0x1aafc79)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,24);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aafc9f;}
L1aafc83:;
eax=M32(esp,28);
eax=eax+M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
CP(0x1aafc99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,24);
esp=esp+0xcu;
L1aafc9f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1aafcb3)g_esp=esp;eax=f_1aadf30(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafcb3);
}
u32 f_1aafcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafcd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0xd8u;
eax=(esp+88);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafcef)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,20);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafd14;}
L1aafcff:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aafd11)g_esp=esp;eax=f_1aadff0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1aafd14:;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(esp,36)=eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
CP(0x1aafd29)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,24);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aafd4f;}
L1aafd33:;
eax=M32(esp,28);
eax=eax+M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+168);
esp-=4;M32(esp,0)=eax;
CP(0x1aafd49)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,24);
esp=esp+0xcu;
L1aafd4f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1aafd63)g_esp=esp;eax=f_1aadff0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafd74)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aafd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x98u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafd9c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,16);
esp=esp+0xcu;
esi=edi;
esi=esi&0x1fu;
{u32 b=0xffffffe0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafdbe;}
L1aafdac:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafdbb)g_esp=esp;eax=f_1aad850(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafdbb);
L1aafdbe:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafdcc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aafddd)g_esp=esp;eax=f_1aad850(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aafddd);
}
u32 f_1aafe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafe00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x98u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafe1c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,16);
esp=esp+0xcu;
esi=edi;
esi=esi&0xfu;
{u32 b=0xfffffff0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafe3e;}
L1aafe2c:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafe3b)g_esp=esp;eax=f_1aad820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1aafe3e:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafe4c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+112);
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1aafe5d)g_esp=esp;eax=f_1aad820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esp+136);
eax=eax-esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1aafe73)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aafe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aafe99)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
esp=esp+0xcu;
edi=M32(ebp,8);
eax=esi;
eax=eax&0x3u;
M32(esp,28)=eax;
eax=M32(ebp,12);
{u32 b=0xfffffffcu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aafec1;}
L1aafeb3:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x1aafebb)g_esp=esp;eax=f_1aadbc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);edi=RG(edi);
eax=M32(ebp,12);
esp=esp+0xcu;
L1aafec1:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1aafece)g_esp=esp;eax=f_1aadbc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);edi=RG(edi);
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
CP(0x1aafee0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aafef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aafef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaff0f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,20);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaff31;}
L1aaff1f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1aaff2e)g_esp=esp;eax=f_1aad8d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1aaff31:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aaff46)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1aaff62)g_esp=esp;eax=f_1aad8d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaff76)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
eax=(esp+332);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1aaff8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x34u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1aaffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1aaffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x198u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aaffbf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,20);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1aaffe1;}
L1aaffcf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1aaffde)g_esp=esp;eax=f_1aad930(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1aaffde);
L1aaffe1:;
eax=(edi+edi);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x1aafff6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
CP(0x1ab0012)g_esp=esp;eax=f_1aad930(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab0012);
}

#include "web.h"
u32 f_1aac910(u32,u32);
u32 f_1aacbf0(u32,u32);
u32 f_1aaccd0(u32,u32);
u32 f_1aacdb0(u32,u32);
u32 f_1aace90(u32,u32);
u32 f_1aacf70(u32,u32);
u32 f_1aad050(u32,u32);
u32 f_1aad310(u32,u32);
u32 f_1aad750(u32,u32);
u32 f_1aadc50(u32,u32);
u32 f_1aadd20(u32,u32);
u32 f_1aaddf0(u32,u32);
u32 f_1aadeb0(u32,u32);
u32 f_1ab0920(u32,u32);
u32 f_1ab13d0(u32,u32);
u32 f_1ab28b0(u32,u32);
u32 f_1ab2920(u32,u32);
u32 f_1ab2a10(u32,u32);
u32 f_1ab2c20(u32,u32);
u32 f_1ab2c70(u32,u32);
u32 f_1ab2dc0(u32,u32);
u32 f_1ab2ef0(u32,u32);
u32 f_1ab2f50(u32,u32);
u32 f_1ab32d0(u32,u32);
u32 f_1ab3320(u32,u32);
u32 f_1ab3490(u32,u32);
u32 f_1ab35d0(u32,u32);
u32 f_1ab41c0(u32,u32);
u32 f_1ab4200(u32,u32);
u32 f_1ab4250(u32,u32);
u32 f_1ab42d0(u32,u32);
u32 f_1ab4310(u32,u32);
u32 f_1ab4370(u32,u32);
u32 f_1ab4400(u32,u32);
u32 f_1ab4450(u32,u32);
u32 f_1ab4510(u32,u32);
u32 f_1ab4570(u32,u32);
u32 f_1ab4640(u32,u32);
u32 f_1ab46a0(u32,u32);
u32 f_1ab4780(u32,u32);
u32 f_1ab4870(u32,u32);
u32 f_1ab48c0(u32,u32);
u32 f_1ab4990(u32,u32);
u32 f_1ab4a10(u32,u32);
u32 f_1ab4a60(u32,u32);
u32 f_1ab4bc0(u32,u32);
u32 f_1ab4be0(u32,u32);
u32 f_1ab5080(u32,u32);
u32 f_1ab5120(u32,u32);
u32 f_1ab5230(u32,u32);
u32 f_1ab5250(u32,u32);
u32 f_1ab5700(u32,u32);
u32 f_1ab5990(u32,u32);
u32 f_1ab5a30(u32,u32);
u32 f_1ab5bd0(u32,u32);
u32 f_1ab6600(u32,u32);
u32 f_1ab6670(u32,u32);
u32 f_1ab66f0(u32,u32);
u32 f_1ab6d80(u32,u32);
u32 f_1abc7d0(u32,u32);
u32 f_1abc870(u32,u32);
u32 f_1abc910(u32,u32);
u32 f_1abc9a0(u32,u32);
u32 f_1abca00(u32,u32);
u32 f_1abca70(u32,u32);
u32 f_1abcb50(u32,u32);
u32 f_1abcbd0(u32,u32);
u32 f_1abcd30(u32,u32);
u32 f_1abcde0(u32,u32);
u32 f_1abce80(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b37ec(u32,u32);
u32 f_1ab0050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab006f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=M32(ebp,24);
esi=esi&0x1fu;
M32(esp,28)=esi;
{u32 b=0xffffffe0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab0099;}
L1ab0084:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab0096)g_esp=esp;eax=f_1aaccd0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab0096);
L1ab0099:;
ecx=M32(ebp,8);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esi=(ecx+edi*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab00b2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab00d1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab00fb;}
L1ab00da:;
eax=M32(esp,28);
ecx=(eax*4);
eax=M32(esp+ecx,28);
M32(esp+ecx,32)=eax;
eax=M32(esp+ecx,156);
M32(esp+ecx,160)=eax;
L1ab00fb:;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+420);
esp-=4;M32(esp,0)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab011c)g_esp=esp;eax=f_1aaccd0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab011c);
}
u32 f_1ab0160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab017f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=M32(ebp,24);
esi=esi&0xfu;
M32(esp,28)=esi;
{u32 b=0xfffffff0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab01a9;}
L1ab0194:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab01a6)g_esp=esp;eax=f_1aacbf0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ab01a9:;
ecx=M32(ebp,8);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esi=(ecx+edi*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab01c2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab01e1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab020b;}
L1ab01ea:;
eax=M32(esp,28);
ecx=(eax*4);
eax=M32(esp+ecx,28);
M32(esp+ecx,32)=eax;
eax=M32(esp+ecx,156);
M32(esp+ecx,160)=eax;
L1ab020b:;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+420);
esp-=4;M32(esp,0)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab022c)g_esp=esp;eax=f_1aacbf0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
eax=(esp+308);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=(esi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab024b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(esp+452);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab025f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab028f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=M32(ebp,24);
esi=esi&0xfu;
M32(esp,28)=esi;
{u32 b=0xfffffff0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab02b9;}
L1ab02a4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab02b6)g_esp=esp;eax=f_1aacdb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ab02b9:;
ecx=M32(ebp,8);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esi=(ecx+edi*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab02d2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab02f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab031b;}
L1ab02fa:;
eax=M32(esp,28);
ecx=(eax*4);
eax=M32(esp+ecx,28);
M32(esp+ecx,32)=eax;
eax=M32(esp+ecx,156);
M32(esp+ecx,160)=eax;
L1ab031b:;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+420);
esp-=4;M32(esp,0)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab033c)g_esp=esp;eax=f_1aacdb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
eax=(esp+308);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=(esi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab035b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(esp+452);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab036f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab039f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=M32(ebp,24);
esi=esi&0xfu;
M32(esp,28)=esi;
{u32 b=0xfffffff0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab03c9;}
L1ab03b4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab03c6)g_esp=esp;eax=f_1aace90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ab03c9:;
ecx=M32(ebp,8);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esi=(ecx+edi*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab03e2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab0401)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab042b;}
L1ab040a:;
eax=M32(esp,28);
ecx=(eax*4);
eax=M32(esp+ecx,28);
M32(esp+ecx,32)=eax;
eax=M32(esp+ecx,156);
M32(esp+ecx,160)=eax;
L1ab042b:;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+420);
esp-=4;M32(esp,0)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab044c)g_esp=esp;eax=f_1aace90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
eax=(esp+308);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=(esi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab046b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(esp+452);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab047f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
eax=(esp+36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab04af)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=M32(ebp,24);
esi=esi&0xfu;
M32(esp,28)=esi;
{u32 b=0xfffffff0u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab04d9;}
L1ab04c4:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab04d6)g_esp=esp;eax=f_1aacf70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ab04d9:;
ecx=M32(ebp,8);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esi=(ecx+edi*4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab04f2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,40);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab0511)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab053b;}
L1ab051a:;
eax=M32(esp,28);
ecx=(eax*4);
eax=M32(esp+ecx,28);
M32(esp+ecx,32)=eax;
eax=M32(esp+ecx,156);
M32(esp+ecx,160)=eax;
L1ab053b:;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+420);
esp-=4;M32(esp,0)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab055c)g_esp=esp;eax=f_1aacf70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,48);
eax=(esp+308);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=(esi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab057b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(esp+452);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab058f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x2cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab05a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab05a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab05bf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab05e4;}
L1ab05cf:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab05e1)g_esp=esp;eax=f_1aadc50(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab05e1);
L1ab05e4:;
eax=(edi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=eax;
M32(ebp,24)=esi;
edi=(eax*4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=(eax+esi*4);
eax=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab060b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab061f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab0640)g_esp=esp;eax=f_1aadc50(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab0640);
}
u32 f_1ab0680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab069f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0x1fu;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab06c4;}
L1ab06af:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab06c1)g_esp=esp;eax=f_1aadd20(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab06c1);
L1ab06c4:;
eax=(edi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=eax;
M32(ebp,24)=esi;
edi=(eax*4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=(eax+esi*4);
eax=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab06eb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab06ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x20u;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab0720)g_esp=esp;eax=f_1aadd20(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab0720);
}
u32 f_1ab0760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab077f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab07a4;}
L1ab078f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1ab07a1)g_esp=esp;eax=f_1aaddf0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ab07a4:;
eax=(edi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=eax;
M32(ebp,24)=esi;
edi=(eax*4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=(eax+esi*4);
eax=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab07cb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab07df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1ab0800)g_esp=esp;eax=f_1aaddf0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,72);
eax=(esp+332);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1ab0819)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(esp+476);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1ab082e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab0840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
esp=esp-0x218u;
eax=(esp+24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ab085f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,24);
esp=esp+0xcu;
edi=esi;
edi=edi&0xfu;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab0884;}
L1ab086f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1ab0881)g_esp=esp;eax=f_1aadeb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ab0884:;
eax=(edi+1);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,28)=eax;
M32(ebp,24)=esi;
edi=(eax*4);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=(eax+esi*4);
eax=(esp+36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab08ab)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+180);
esp-=4;M32(esp,0)=eax;
CP(0x1ab08bf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x10u;
eax=(esp+444);
esp-=4;M32(esp,0)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=eax;
g_x5=x5;CP(0x1ab08e0)g_esp=esp;eax=f_1aadeb0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,72);
eax=(esp+332);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1ab08f9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
eax=(esp+476);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,20);
eax=eax+M32(ebp,24);
esp-=4;M32(esp,0)=eax;
CP(0x1ab090e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab0920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(ebp-0x34u,0)=0x0u;
ecx=0;
M32(ebp-0xcu,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
edi=0;
M32(ebp-0x8u,0)=0x0u;
esi=ebx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=edi;
ebx=M32(esp,0);esp+=4;

ebx=(ebp-0x34u);
M32(ebx,0)=eax;
eax=0x1u;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
ecx=0;
M32(ebx,12)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

{u32 a=M32(ebp-0x34u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebp-0x14u);
M32(ebx,0)=eax;
M32(ebx,4)=esi;
M32(ebx,8)=ecx;
M32(ebx,12)=edx;
if(((i32)fa<(i32)fb)){goto L1ab09a5;}
L1ab0981:;
eax=0x7u;
edi=(ebp-0x24u);
ecx=0;
esp-=4;M32(esp,0)=ebx;
{u32 q[4];rt_cpuid(eax,ecx,q);eax=q[0];ebx=q[1];ecx=q[2];edx=q[3];}
esi=ebx;
ebx=M32(esp,0);esp+=4;

M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=ecx;
M32(edi,12)=edx;
ebx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
goto L1ab09a7;
L1ab09a5:;
ebx=0;
L1ab09a7:;
esi=M32(ebp-0x8u,0);
ecx=M32(ebp-0xcu,0);
esi=esi&0x4000000u;
esi=esi|0x2000000u;
eax=ecx;
eax=eax&0x180000u;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|eax;
eax=ecx;
eax=eax&0x200u;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|eax;
eax=edi;
eax=eax&0x200u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=ecx;
eax=eax&0x1c000000u;
{u32 a=eax,b=0x1c000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab0a78;}
L1ab09f2:;
ecx=0;
TRAP(0x1ab09f4);
L1ab0a78:;
esi=esi|0x1u;
edi=M32(esp,0);esp+=4;
M32(0x3ef6e10u,0)=esi;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ab0a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab0a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab0ad2;}
L1ab0a9b:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax+0x2u;
esi=esi+0x2u;

L1ab0ab0:;
edx=(edx&0xffffff00u)|(u8)(M8(esi-0x1u,0));
eax=(eax+4);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
esi=(esi+3);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x5u,0));
M8(eax-0x6u,0)=(u8)ecx;
M8(eax-0x5u,0)=(u8)edx;
M8(eax-0x4u,0)=(u8)ebx;
M8(eax-0x3u,0)=0xffu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab0ab0;}
L1ab0ad0:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0ad2:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab0ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab0b23;}
L1ab0aeb:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax+0x2u;
esi=esi+0x2u;

L1ab0b00:;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi-0x2u,0));
eax=(eax+4);
edx=(edx&0xffffff00u)|(u8)(M8(esi-0x1u,0));
esi=(esi+3);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x3u,0));
M8(eax-0x6u,0)=(u8)ecx;
M8(eax-0x5u,0)=(u8)edx;
M8(eax-0x4u,0)=(u8)ebx;
M8(eax-0x3u,0)=0xffu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab0b00;}
L1ab0b21:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0b23:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab0b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab0b99;}
L1ab0b39:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi+0x2u;
L1ab0b45:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,1));
esi=(esi+4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+2);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
M8(esi-0x3u,0)=0xffu;
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x7u);
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esi-0x6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=2;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(esi-0x5u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x4u,0)=(u8)eax;
if((fa!=fb)){goto L1ab0b45;}
L1ab0b96:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0b99:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab0ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab0c12;}
L1ab0ba9:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi+0x2u;
L1ab0bb5:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edi,1))<<8);
esi=(esi+4);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
edi=(edi+2);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
ebx=(ebx&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=5;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x3u);
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)eax);
edx=(edx&0xffffff00u)|(u8)((u8)(eax>>8));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=2;u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1fu);
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
{u32 n=7;u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a>>n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
M8(esi-0x6u,0)=(u8)eax;
{u8 a=(u8)(eax>>8);u8 r=0-a;eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
M8(esi-0x3u,0)=(u8)(eax>>8);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
M8(esi-0x5u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x4u,0)=(u8)eax;
if((fa!=fb)){goto L1ab0bb5;}
L1ab0c0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0c12:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab0c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab0c81;}
L1ab0c29:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi+0x2u;
L1ab0c35:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
esi=(esi+4);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(edi,1))<<8);
edi=(edi+2);
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)(eax>>8));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u32 n=4;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=4;u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a>>n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esi-0x6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
M8(esi-0x5u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(esi-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=4;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(eax>>8));
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(esi-0x3u,0)=(u8)eax;
if((fa!=fb)){goto L1ab0c35;}
L1ab0c7e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0c81:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab0c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab0cd9;}
L1ab0c9b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax+0x2u;
L1ab0ca6:;
ecx=M8(eax-0x1u,0);
eax=(eax+4);
edi=(edi+1);
edx=(ecx+ecx*4);
ecx=M8(eax-0x6u,0);
edx=edx+ecx;
ebx=edx*0xdu;
edx=M8(eax-0x4u,0);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x10u);
M8(edi-0x1u,0)=(u8)ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab0ca6;}
L1ab0cd7:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0cd9:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab0ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+ebx;
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab0dd1;}
L1ab0d00:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab0d13:;
ecx=M8(esi,4);
edx=M8(ebx,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,0);
edx=edx+ecx;
ecx=M8(esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M8(esi,5);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
edx=M8(ebx,5);
edx=edx+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(esi,1);
edi=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,1);
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
edx=M8(ebx,6);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,6);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M8(eax,2);
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+0x8u;
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
esi=M32(ebp,8);
ecx=edx*0x70u;
esi=esi+0x8u;
M32(ebp,8)=esi;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ab0d13;}
L1ab0dcf:;
goto L1ab0ddd;
L1ab0dd1:;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab0ddd:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab0e4c;}
L1ab0de3:;
ecx=M8(esi,0);
eax=M8(ebx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(esi,1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(u8)eax;
eax=M8(ebx,1);
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,2);
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
ecx=edx*0x70u;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
L1ab0e4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab0e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab0ea9;}
L1ab0e6b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax+0x3u;
L1ab0e76:;
ecx=M8(eax-0x1u,0);
eax=(eax+4);
edi=(edi+1);
edx=(ecx+ecx*4);
ecx=M8(eax-0x4u,0);
edx=edx+ecx;
ebx=edx*0xdu;
edx=M8(eax-0x6u,0);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x10u);
M8(edi-0x1u,0)=(u8)ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab0e76;}
L1ab0ea7:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab0ea9:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab0eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab0eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+ebx;
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab0fa3;}
L1ab0ed0:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab0ee3:;
ecx=M8(esi,7);
edx=M8(ebx,7);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,3);
edx=edx+ecx;
ecx=M8(esi,3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M8(esi,6);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
edx=M8(ebx,6);
edx=edx+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(esi,2);
edi=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,2);
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
edx=M8(ebx,5);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,5);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M8(eax,1);
eax=M8(ebx,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+0x8u;
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
esi=M32(ebp,8);
ecx=edx*0x70u;
esi=esi+0x8u;
M32(ebp,8)=esi;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ab0ee3;}
L1ab0fa1:;
goto L1ab0faf;
L1ab0fa3:;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab0faf:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab1020;}
L1ab0fb5:;
ecx=M8(esi,3);
eax=M8(ebx,3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(esi,2);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(u8)eax;
eax=M8(ebx,2);
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,1);
eax=M8(ebx,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
ecx=edx*0x70u;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
L1ab1020:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1079;}
L1ab103b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=eax+0x2u;
L1ab1046:;
ecx=M8(eax-0x1u,0);
eax=(eax+4);
edi=(edi+1);
edx=(ecx+ecx*4);
ecx=M8(eax-0x4u,0);
edx=edx+ecx;
ebx=edx*0xdu;
edx=M8(eax-0x6u,0);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x10u);
M8(edi-0x1u,0)=(u8)ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab1046;}
L1ab1077:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab1079:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+ebx;
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1171;}
L1ab10a0:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab10b3:;
ecx=M8(esi,6);
edx=M8(ebx,6);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,2);
edx=edx+ecx;
ecx=M8(esi,2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M8(esi,5);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
edx=M8(ebx,5);
edx=edx+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(esi,1);
edi=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,1);
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
edx=M8(ebx,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M8(eax,0);
eax=M8(ebx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+0x8u;
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
esi=M32(ebp,8);
ecx=edx*0x70u;
esi=esi+0x8u;
M32(ebp,8)=esi;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ab10b3;}
L1ab116f:;
goto L1ab117d;
L1ab1171:;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab117d:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab11ec;}
L1ab1183:;
ecx=M8(esi,2);
eax=M8(ebx,2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(esi,1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(u8)eax;
eax=M8(ebx,1);
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,0);
eax=M8(ebx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
ecx=edx*0x70u;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
L1ab11ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1247;}
L1ab120b:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
L1ab1214:;
ecx=M8(eax,1);
eax=(eax+4);
edi=(edi+1);
edx=(ecx+ecx*4);
ecx=M8(eax-0x4u,0);
edx=edx+ecx;
ebx=edx*0xdu;
edx=M8(eax-0x2u,0);
ecx=edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x10u);
M8(edi-0x1u,0)=(u8)ebx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab1214;}
L1ab1245:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab1247:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi+ebx;
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1343;}
L1ab1270:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab1283:;
ecx=M8(esi,5);
edx=M8(ebx,5);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,1);
edx=edx+ecx;
ecx=M8(esi,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M8(esi,6);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
edx=M8(ebx,6);
edx=edx+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M8(esi,2);
edi=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(ebx,2);
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
edx=M8(ebx,7);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,7);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+ecx;
ecx=M8(eax,3);
eax=M8(ebx,3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+edx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+0x8u;
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 t=(ebp+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
esi=M32(ebp,8);
ecx=edx*0x70u;
esi=esi+0x8u;
M32(ebp,8)=esi;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ab1283;}
L1ab1341:;
goto L1ab134f;
L1ab1343:;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
M32(ebp,12)=eax;
L1ab134f:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab13c0;}
L1ab1355:;
ecx=M8(esi,1);
eax=M8(ebx,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=M8(esi,2);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(u8)eax;
eax=M8(ebx,2);
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(u8)eax;
eax=M32(ebp,8);
ecx=M8(eax,3);
eax=M8(ebx,3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
ecx=esi*0xffffffb6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=edx*0x26u;
ecx=ecx-eax;
eax=edi*0x70u;
ecx=ecx+0x8000u;
eax=eax+ecx;
ecx=M32(ebp,12);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
eax=esi*0x5eu;
ecx=edx*0x70u;
ecx=ecx-eax;
eax=(edi+edi*8);
eax=eax+eax;
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+0x8000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(eax,0)=(u8)ecx;
L1ab13c0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab13d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab13d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(u8)ecx;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x80u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
edx=(u32)(i32)(i8)(u8)edx;
esi=(u32)(i32)(i16)M16(edi,96);
esi=esi*eax;
eax=(u32)(i32)(i16)M16(edi,128);
esi=esi*0x101u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,8));
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ebx=esi;
ecx=(u32)(i32)(i8)(u8)eax;
eax=M8(edi,32);
eax=eax*edx;
ebx=ebx-eax;
eax=M8(edi,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M8(edi,65);
eax=eax*ecx;
eax=eax+esi;
M32(ebp,8)=eax;
eax=M8(edi,0);
eax=eax*edx;
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=0xffu;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&eax;
eax=M32(ebp,12);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(eax,0)=(u8)ecx;
eax=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){ecx=esi;}
M8(eax,0)=(u8)ecx;
ecx=M32(ebp,8);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
eax=M32(ebp,20);
if(((i32)fa>=(i32)fb)){ecx=esi;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M8(eax,0)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab1490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,28);
esp=esp-0x14u;
edx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1668;}
L1ab14ad:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
L1ab14c1:;
ecx=M8(ebx,0);
ebx=M32(ebp,24);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M32(ebp-0x4u,0);
eax=M8(eax,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,32);
ebx=edi;
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,24);
eax=M8(eax,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,24);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,24);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(esi,0)=(u8)eax;
ecx=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
M8(esi,3)=(u8)edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp,24);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,2)=(u8)eax;
eax=M32(ebp-0x8u,0);
ecx=M8(eax,1);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M32(ebp-0xcu,0);
eax=M8(eax,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M32(ebp-0x4u,0);
eax=M8(eax,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,32);
ebx=edi;
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,24);
eax=M8(eax,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,24);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,24);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
M8(esi,7)=(u8)edx;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ebx;
M8(esi,4)=(u8)eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x14u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=M32(ebp-0xcu,0);
M8(esi,6)=(u8)eax;
ebx=ebx+0x2u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=ecx;
esi=esi+0x8u;
M32(ebp-0xcu,0)=edx;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab14c1;}
L1ab1665:;
edi=M32(esp,0);esp+=4;
goto L1ab166b;
L1ab1668:;
ecx=M32(ebp,12);
L1ab166b:;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab1691;}
L1ab1671:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
eax=M8(edx,0);
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab168a)g_esp=esp;eax=f_1ab13d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
M8(esi,3)=0xffu;
L1ab1691:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab16a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab16a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,32);
esp=esp-0x18u;
edx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1899;}
L1ab16be:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=eax;

L1ab16e0:;
ecx=M8(edi,0);
ebx=M32(ebp,28);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M32(ebp-0x4u,0);
eax=M8(eax,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,32);
ebx=edi;
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,28);
eax=M8(eax,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,28);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,28);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(esi,0)=(u8)eax;
ecx=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp,28);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,2)=(u8)eax;
eax=M32(ebp-0x10u,0);
eax=M8(eax,0);
M8(esi,3)=(u8)eax;
eax=M32(ebp-0x8u,0);
ecx=M8(eax,1);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M32(ebp-0xcu,0);
eax=M8(eax,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M32(ebp-0x4u,0);
eax=M8(eax,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,32);
ebx=edi;
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,28);
eax=M8(eax,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,28);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,28);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
eax=eax+edi;
edi=M32(ebp-0x8u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ebx;
M8(esi,4)=(u8)eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp-0x10u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=M32(ebp-0xcu,0);
M8(esi,6)=(u8)eax;
edi=edi+0x2u;
eax=M8(ebx,1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(esi,7)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+0x2u;
M32(ebp-0x8u,0)=edi;
esi=esi+0x8u;
M32(ebp-0x4u,0)=ecx;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=ebx;
if((fa!=fb)){goto L1ab16e0;}
L1ab1897:;
goto L1ab189f;
L1ab1899:;
ebx=M32(ebp,20);
ecx=M32(ebp,12);
L1ab189f:;
{u8 a=M8(ebp,32),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab18c6;}
L1ab18a5:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(esi+2);
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
eax=M8(edx,0);
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab18be)g_esp=esp;eax=f_1ab13d0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
esp=esp+0x14u;
M8(esi,3)=(u8)eax;
L1ab18c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab18d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab18d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,28);
esp=esp-0x14u;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1aa8;}
L1ab18e7:;
esi=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=ebx;
esp-=4;M32(esp,0)=edi;
L1ab1901:;
edx=M8(ebx,0);
ebx=M32(ebp,24);
ecx=(u32)(i32)(i16)M16(ebx,96);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(ebx,128);
edi=edx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+ecx;
ecx=M8(esi,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
edx=(u32)(i32)(i8)(u8)ecx;
ecx=M32(ebp-0x4u,0);
ecx=M8(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
esi=(u32)(i32)(i8)(u8)ecx;
ecx=M8(ebx,32);
ebx=edi;
ecx=ecx*esi;
ebx=ebx-ecx;
ecx=M32(ebp,24);
ecx=M8(ecx,33);
ecx=ecx*edx;
ebx=ebx-ecx;
ecx=M32(ebp,24);
ecx=M8(ecx,65);
ecx=ecx*edx;
ecx=ecx+edi;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,24);
ecx=M8(ecx,0);
ecx=ecx*esi;
esi=0xffu;
ecx=ecx+edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(eax,0)=(u8)ecx;
edx=ebx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ebx;
ebx=M32(ebp,24);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
M8(eax,1)=(u8)ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
M8(eax,2)=(u8)ecx;
ecx=M32(ebp-0xcu,0);
edx=M8(ecx,1);
ecx=(u32)(i32)(i16)M16(ebx,96);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(ebx,128);
edi=edx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+ecx;
ecx=M32(ebp-0x8u,0);
ecx=M8(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
edx=(u32)(i32)(i8)(u8)ecx;
ecx=M32(ebp-0x4u,0);
ecx=M8(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
esi=(u32)(i32)(i8)(u8)ecx;
ecx=M8(ebx,32);
ebx=edi;
ecx=ecx*esi;
ebx=ebx-ecx;
ecx=M32(ebp,24);
ecx=M8(ecx,33);
ecx=ecx*edx;
ebx=ebx-ecx;
ecx=M32(ebp,24);
ecx=M8(ecx,65);
ecx=ecx*edx;
ecx=ecx+edi;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,24);
ecx=M8(ecx,0);
ecx=ecx*esi;
esi=0xffu;
ecx=ecx+edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=ebx;
M8(eax,3)=(u8)ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ebx;
ebx=M32(ebp-0xcu,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
M8(eax,4)=(u8)ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
edx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){ecx=esi;}
esi=M32(ebp-0x8u,0);
M8(eax,5)=(u8)ecx;
ebx=ebx+0x2u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=edx;
eax=eax+0x6u;
M32(ebp-0x8u,0)=esi;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab1901;}
L1ab1aa3:;
ecx=esi;
edi=M32(esp,0);esp+=4;
goto L1ab1ab1;
L1ab1aa8:;
eax=M32(ebp,20);
ecx=M32(ebp,16);
edx=M32(ebp,12);
L1ab1ab1:;
{u8 a=M8(ebp,28),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab1ad3;}
L1ab1ab7:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
esi=(eax+2);
esp-=4;M32(esp,0)=esi;
esi=(eax+1);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M8(ecx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,0));
esp-=4;M32(esp,0)=eax;
CP(0x1ab1ad0)g_esp=esp;eax=f_1ab13d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L1ab1ad3:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
esp=esp-0x10u;
edx=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1cad;}
L1ab1afc:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;

L1ab1b10:;
ecx=M8(ecx,0);
ebx=M32(ebp,20);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M8(edx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,33);
ebx=edi;
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,32);
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(esi,0)=(u8)eax;
ecx=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
M8(esi,3)=(u8)edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=M32(ebp-0x8u,0);
M8(esi,2)=(u8)eax;
eax=M32(ebp-0x4u,0);
ecx=M8(eax,1);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M8(edx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,33);
eax=eax*ecx;
ebx=edi;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,32);
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
M8(esi,7)=(u8)edx;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ebx;
M8(esi,4)=(u8)eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=M32(ebp-0x8u,0);
M8(esi,6)=(u8)eax;
ecx=ecx+0x2u;
edx=edx+0x2u;
M32(ebp-0x4u,0)=ecx;
esi=esi+0x8u;
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab1b10;}
L1ab1cab:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab1cad:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab1cd4;}
L1ab1cb3:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(esi+2);
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
eax=M8(edx,1);
edx=(edx&0xffffff00u)|(u8)(M8(edx,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab1ccd)g_esp=esp;eax=f_1ab13d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
M8(esi,3)=0xffu;
L1ab1cd4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
esp=esp-0x10u;
edx=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab1ead;}
L1ab1cfc:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;

L1ab1d10:;
ecx=M8(ecx,0);
ebx=M32(ebp,20);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M8(edx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,32);
ebx=edi;
eax=eax*edx;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(esi,0)=(u8)eax;
ecx=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
M8(esi,3)=(u8)edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,1)=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=M32(ebp-0x8u,0);
M8(esi,2)=(u8)eax;
eax=M32(ebp-0x4u,0);
ecx=M8(eax,1);
eax=(u32)(i32)(i16)M16(ebx,96);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,128);
edi=ecx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
ecx=(u32)(i32)(i8)(u8)eax;
eax=M8(edx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x80u);
edx=(u32)(i32)(i8)(u8)eax;
eax=M8(ebx,32);
eax=eax*edx;
ebx=edi;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,33);
eax=eax*ecx;
ebx=ebx-eax;
eax=M32(ebp,20);
eax=M8(eax,65);
eax=eax*ecx;
eax=eax+edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
eax=M8(eax,0);
eax=eax*edx;
edx=0xffu;
M8(esi,7)=(u8)edx;
eax=eax+edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ebx;
M8(esi,4)=(u8)eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa>=(i32)fb)){eax=edx;}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x10u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
ecx=M32(ebp-0x4u,0);
if(((i32)fa>=(i32)fb)){eax=edx;}
edx=M32(ebp-0x8u,0);
M8(esi,6)=(u8)eax;
ecx=ecx+0x2u;
edx=edx+0x2u;
M32(ebp-0x4u,0)=ecx;
esi=esi+0x8u;
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab1d10;}
L1ab1eab:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab1ead:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab1ed4;}
L1ab1eb3:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(esi+2);
esp-=4;M32(esp,0)=eax;
eax=(esi+1);
esp-=4;M32(esp,0)=eax;
eax=M8(edx,0);
edx=(edx&0xffffff00u)|(u8)(M8(edx,1));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab1ecd)g_esp=esp;eax=f_1ab13d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
M8(esi,3)=0xffu;
L1ab1ed4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab1ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab1ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
esp=esp-0x10u;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab20af;}
L1ab1efa:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x8u,0)=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=edi;

L1ab1f10:;
edx=M8(ecx,0);
esi=M32(ebp,20);
ecx=(u32)(i32)(i16)M16(esi,96);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(esi,128);
edi=edx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+ecx;
ecx=M8(ebx,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
edx=(u32)(i32)(i8)(u8)ecx;
ecx=M8(ebx,1);
ebx=edi;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
esi=(u32)(i32)(i8)(u8)ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,32);
ecx=ecx*esi;
ebx=ebx-ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,33);
ecx=ecx*edx;
ebx=ebx-ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,65);
ecx=ecx*edx;
ecx=ecx+edi;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,0);
ecx=ecx*esi;
esi=0xffu;
ecx=ecx+edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M8(eax,0)=(u8)ecx;
edx=ebx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ebx;
ebx=M32(ebp,20);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
M8(eax,1)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
esi=M32(ebp-0x8u,0);
M8(eax,2)=(u8)ecx;
ecx=M32(ebp-0x4u,0);
edx=M8(ecx,1);
ecx=(u32)(i32)(i16)M16(ebx,96);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(ebx,128);
edi=edx*0x101u;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+ecx;
ecx=M8(esi,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
edx=(u32)(i32)(i8)(u8)ecx;
ecx=M8(esi,1);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x80u);
esi=(u32)(i32)(i8)(u8)ecx;
ecx=M8(ebx,32);
ecx=ecx*esi;
ebx=edi;
ebx=ebx-ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,33);
ecx=ecx*edx;
ebx=ebx-ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,65);
ecx=ecx*edx;
ecx=ecx+edi;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,20);
ecx=M8(ecx,0);
ecx=ecx*esi;
esi=0xffu;
ecx=ecx+edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=ebx;
M8(eax,3)=(u8)ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
M8(eax,4)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if(((i32)fa>=(i32)fb)){ecx=esi;}
ebx=ebx+0x2u;
M8(eax,5)=(u8)ecx;
eax=eax+0x6u;
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x2u;
M32(ebp-0x8u,0)=ebx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L1ab1f10;}
L1ab20ac:;
edi=M32(esp,0);esp+=4;
goto L1ab20b2;
L1ab20af:;
eax=M32(ebp,16);
L1ab20b2:;
{u8 a=M8(ebp,24),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab20d5;}
L1ab20b8:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
esi=(eax+2);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
esp-=4;M32(esp,0)=esi;
esi=(eax+1);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ab20d2)g_esp=esp;eax=f_1ab13d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L1ab20d5:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab20e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab20e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 a=edx;u32 r=a-1;edx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=edx+ebx;
esp-=4;M32(esp,0)=edi;
edi=(ebx-0x1u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2118;}
L1ab20fb:;

L1ab2100:;
ecx=M8(edx,0);
M8(eax+esi,0)=(u8)ecx;
ecx=M8(edx-0x1u,0);
edx=edx-0x2u;
M8(eax+esi,1)=(u8)ecx;
eax=eax+0x2u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab2100;}
L1ab2118:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab2123;}
L1ab211d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esi+ebx-0x1u,0)=(u8)eax;
L1ab2123:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
eax=(eax+ebx*2);
esi=(ebx-0x1u);
eax=eax+0xfffffffeu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab218e;}
L1ab2148:;
ebx=M32(ebp,16);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx-ebx;
edx=(ebx+1);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ecx;

L1ab2160:;
ecx=M8(eax,0);
edi=(edi+2);
M8(edi-0x2u,0)=(u8)ecx;
edx=(edx+2);
ecx=M8(eax-0x2u,0);
M8(ebx+edx-0x2u,0)=(u8)ecx;
ecx=M8(eax,1);
M8(edx-0x3u,0)=(u8)ecx;
ecx=M8(eax-0x1u,0);
eax=eax-0x4u;
M8(edx-0x2u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2160;}
L1ab218a:;
ebx=M32(ebp,20);
edi=M32(esp,0);esp+=4;
L1ab218e:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab21a6;}
L1ab2193:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
edx=M32(ebp,12);
M8(edx+ebx-0x1u,0)=(u8)ecx;
ecx=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ecx+ebx-0x1u,0)=(u8)eax;
L1ab21a6:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab21b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab21b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2210;}
L1ab21c0:;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=eax;
edx=(ecx+1);
eax=M32(ebp,8);
ebx=M32(ebp-0x4u,0);

L1ab21e0:;
ecx=M8(eax,0);
edi=(edi+2);
M8(edi-0x2u,0)=(u8)ecx;
edx=(edx+2);
ecx=M8(eax,2);
M8(ebx+edx-0x2u,0)=(u8)ecx;
ecx=M8(eax,1);
M8(edx-0x3u,0)=(u8)ecx;
ecx=M8(eax,3);
eax=eax+0x4u;
M8(edx-0x2u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab21e0;}
L1ab220a:;
ebx=M32(ebp,20);
edi=M32(esp,0);esp+=4;
goto L1ab2213;
L1ab2210:;
eax=M32(ebp,8);
L1ab2213:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab222b;}
L1ab2218:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
edx=M32(ebp,12);
M8(edx+ebx-0x1u,0)=(u8)ecx;
ecx=M32(ebp,16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(ecx+ebx-0x1u,0)=(u8)eax;
L1ab222b:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ab2240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1ab2251)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ab2260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ebp,12);
M32(ebp,12)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab22d7;}
L1ab227b:;
eax=M32(ebp,8);
{u32 a=ebx;u32 r=a-1;ebx=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 t=(ebp+16),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+3);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edx+M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(eax+3);
eax=0xfffffffeu;
eax=eax-M32(ebp,12);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,24)=eax;

L1ab22a0:;
ecx=M8(eax+edx,0);
edx=(edx+4);
eax=M8(edx-0x6u,0);
edi=(edi+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(esi+1);
eax=eax+ecx;
ecx=M32(ebp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi-0x1u,0)=(u8)eax;
eax=M8(edi-0x4u,0);
ecx=M8(edx-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi-0x1u,0)=(u8)eax;
eax=M32(ebp,24);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab22a0;}
L1ab22d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ab22d7:;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab22e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab22e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(ebx-0x1u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2318;}
L1ab22f8:;

L1ab2300:;
ecx=M8(edx,0);
M8(eax+esi,0)=(u8)ecx;
ecx=M8(edx,2);
edx=edx+0x4u;
M8(eax+esi,1)=(u8)ecx;
eax=eax+0x2u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab2300;}
L1ab2318:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab2323;}
L1ab231d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(esi+ebx-0x1u,0)=(u8)eax;
L1ab2323:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2396;}
L1ab233b:;
eax=M32(ebp,12);
{u32 a=edi;u32 r=a-1;edi=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ecx=ecx-eax;
{u32 t=(ebp+16),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=(ebx+eax);
M32(ebp,24)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}

L1ab2360:;
ecx=M8(ebx,0);
ebx=(ebx+4);
eax=M8(edx,0);
edx=(edx+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(esi+1);
eax=eax+ecx;
ecx=M32(ebp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+esi-0x1u,0)=(u8)eax;
eax=M32(ebp,24);
ecx=M8(eax+edx-0x4u,0);
eax=M8(edx-0x2u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi-0x1u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2360;}
L1ab2394:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab2396:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab23a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab23a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(ebx-0x1u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab23d9;}
L1ab23b8:;

L1ab23c0:;
ecx=M8(edx,1);
M8(eax+esi,0)=(u8)ecx;
ecx=M8(edx,3);
edx=edx+0x4u;
M8(eax+esi,1)=(u8)ecx;
eax=eax+0x2u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab23c0;}
L1ab23d9:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab23e5;}
L1ab23de:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(esi+ebx-0x1u,0)=(u8)eax;
L1ab23e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab23f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ab23f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,24);
eax=0x100u;
edx=M32(ebp,16);
eax=eax-ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=(eax+edx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab2426;}
L1ab2413:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab241d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ab2426:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab248c;}
L1ab242a:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2463;}
L1ab2436:;
edi=edi-eax;

L1ab2440:;
edx=M8(eax+edx,0);
eax=(eax+1);
ecx=M8(eax-0x1u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edx;
edx=M32(ebp,16);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi+eax-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2440;}
L1ab245c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ab2463:;
ecx=M8(ebx,0);
eax=(eax+1);
ecx=ecx*M32(ebp,24);
ebx=(ebx+1);
edx=M8(eax-0x1u,0);
edi=(edi+1);
edx=edx*M32(ebp-0x4u,0);
ecx=ecx-0xffffff80u;
ecx=ecx+edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edi-0x1u,0)=(u8)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2463;}
L1ab248b:;
edi=M32(esp,0);esp+=4;
L1ab248c:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab24a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab24a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab24d8;}
L1ab24b5:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab24c0:;
eax=M8(edx,3);
M8(ecx,0)=(u8)eax;
eax=M8(edx,7);
edx=edx+0x8u;
M8(ecx,1)=(u8)eax;
ecx=ecx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab24c0;}
L1ab24d8:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab24e4;}
L1ab24df:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
M8(ecx,0)=(u8)eax;
L1ab24e4:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab24f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab24f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2528;}
L1ab2505:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab2510:;
eax=M8(edx,0);
M8(ecx,3)=(u8)eax;
eax=M8(edx,1);
edx=edx+0x2u;
M8(ecx,7)=(u8)eax;
ecx=ecx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2510;}
L1ab2528:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab2534;}
L1ab252f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(ecx,3)=(u8)eax;
L1ab2534:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5=g_x5;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab2540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
eax=0x2018u;
esp=esp-0x2018u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab25ac;}
L1ab2559:;
eax=0x800u;

L1ab2560:;
{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((fa>fb)){edi=eax;}
eax=(esp+32);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1ab257f)g_esp=esp;eax=f_1aad750(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
CP(0x1ab258d)g_esp=esp;eax=f_1aac910(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;
eax=M32(ebp,16);
esi=esi-edi;
{u32 t=(ebp+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edi;
{u32 t=(ebp+12),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x20u;
eax=(eax+edi*2);
M32(ebp,16)=eax;
eax=0x800u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ab2560;}
L1ab25ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ab25c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab25c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
eax=0x2018u;
esp=esp-0x2018u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab262c;}
L1ab25d9:;
eax=0x800u;

{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((fa>fb)){edi=eax;}
eax=(esp+32);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab25ff)g_esp=esp;eax=f_1aad310(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab25ff);
L1ab262c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ab2640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab2640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffe0u;
eax=0x2018u;
esp=esp-0x2018u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab26ba;}
L1ab2659:;
ecx=M32(ebp,16);
eax=0x800u;
{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=esi;
if((fa>fb)){edi=eax;}
eax=(esp+32);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab2681)g_esp=esp;eax=f_1aad050(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab2681);
L1ab26ba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1ab26c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab26c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2743;}
L1ab26cb:;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=edx+0x2u;
eax=(edi*8);
eax=eax-edi;
ebx=(edi+edi*2);
M32(ebp,24)=eax;
eax=M32(ebp,8);

L1ab26f0:;
ecx=M8(eax,0);
eax=(eax+1);
M8(edx-0x2u,0)=(u8)ecx;
ecx=M8(eax+edi-0x1u,0);
M8(edx-0x1u,0)=(u8)ecx;
ecx=M8(eax+edi*2-0x1u,0);
M8(edx,0)=(u8)ecx;
ecx=(edi+edi*2);
ecx=M8(ecx+eax-0x1u,0);
M8(edx,1)=(u8)ecx;
ecx=M8(eax+edi*4-0x1u,0);
M8(edx,2)=(u8)ecx;
ecx=(edi+edi*4);
ecx=M8(ecx+eax-0x1u,0);
M8(edx,3)=(u8)ecx;
ecx=M8(eax+ebx*2-0x1u,0);
M8(edx,4)=(u8)ecx;
ecx=M32(ebp,24);
ecx=M8(ecx+eax-0x1u,0);
M8(edx,5)=(u8)ecx;
edx=edx+M32(ebp,20);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab26f0;}
L1ab2741:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab2743:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab2750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab2856;}
L1ab2760:;
ecx=M32(ebp,8);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
edx=edx+0x2u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=esi+0x2u;
eax=(edi+edi*2);
eax=(ecx+eax*2);
M32(ebp-0x10u,0)=eax;
ebx=(ecx+edi);
eax=(ecx+edi*4);
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
eax=(ecx+edi*4);
M32(ebp-0xcu,0)=eax;
eax=(ecx+edi*2);
eax=eax+edi;
M32(ebp-0x4u,0)=eax;
eax=0x1u;
eax=eax-edi;
M32(ebp-0x14u,0)=eax;
L1ab27a1:;
eax=M8(ecx,0);
ecx=M32(ebp-0x14u,0);
M8(esi-0x2u,0)=(u8)eax;
ecx=ecx+ebx;
eax=M8(ecx,0);
M8(edx-0x2u,0)=(u8)eax;
eax=M8(ebx,0);
M8(esi-0x1u,0)=(u8)eax;
eax=M8(ecx+edi,0);
ecx=(ebx+edi);
M8(edx-0x1u,0)=(u8)eax;
eax=M8(ecx,0);
M8(esi,0)=(u8)eax;
eax=M8(edi+ebx,1);
ebx=ebx+0x2u;
M8(edx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
eax=M8(eax,0);
M8(esi,1)=(u8)eax;
eax=M8(ecx+edi,1);
ecx=M32(ebp-0xcu,0);
M8(edx,1)=(u8)eax;
{u32 t=(ebp-0xcu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ecx,0);
M8(esi,2)=(u8)eax;
eax=M32(ebp-0x4u,0);
{u32 t=(ebp-0x4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edi+eax,1);
M8(edx,2)=(u8)eax;
eax=M32(ebp-0x8u,0);
eax=M8(eax,0);
M8(esi,3)=(u8)eax;
eax=M8(edi+ecx,1);
ecx=M32(ebp-0x10u,0);
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M8(edx,3)=(u8)eax;
eax=M8(ecx,0);
M8(esi,4)=(u8)eax;
eax=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edi+eax,1);
M8(edx,4)=(u8)eax;
eax=M8(ecx+edi,0);
M8(esi,5)=(u8)eax;
eax=M8(edi+ecx,1);
ecx=M32(ebp,8);
esi=esi+M32(ebp,20);
ecx=ecx+0x2u;
M8(edx,5)=(u8)eax;
edx=edx+M32(ebp,28);
{u32 t=(ebp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa!=fb)){goto L1ab27a1;}
L1ab2853:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab2856:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2898;}
L1ab2875:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab2880:;
eax=M8(edx,1);
M8(ecx,0)=(u8)eax;
eax=M8(edx,3);
edx=edx+0x4u;
M8(ecx,1)=(u8)eax;
ecx=ecx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2880;}
L1ab2898:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab28a4;}
L1ab289f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
M8(ecx,0)=(u8)eax;
L1ab28a4:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab28b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab28b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=(ebx-0x1u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab28f9;}
L1ab28c6:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}

L1ab28d0:;
edx=M8(eax,1);
ecx=M8(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,0)=(u8)ecx;
ecx=M8(eax,2);
edx=M8(eax,3);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
eax=eax+0x4u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(esi,1)=(u8)ecx;
esi=esi+0x2u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab28d0;}
L1ab28f9:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab290c;}
L1ab28fe:;
ecx=M8(eax,1);
eax=M8(eax,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
L1ab290c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=(eax-0x1u);
esi=esi+edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab298c;}
L1ab293b:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}

L1ab2940:;
eax=M8(edx,1);
ecx=M8(esi,1);
ecx=ecx+eax;
eax=M8(esi,0);
ecx=ecx+eax;
eax=M8(edx,0);
ecx=ecx+0x2u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
eax=M8(esi,2);
ecx=M8(esi,3);
esi=esi+0x4u;
ecx=ecx+eax;
eax=M8(edx,3);
ecx=ecx+eax;
eax=M8(edx,2);
eax=eax+0x2u;
edx=edx+0x4u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,1)=(u8)eax;
edi=edi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2940;}
L1ab2989:;
eax=M32(ebp,20);
L1ab298c:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab29ac;}
L1ab2990:;
eax=M8(edx,1);
ecx=M8(esi,1);
ecx=ecx+eax;
eax=M8(esi,0);
ecx=ecx+eax;
eax=M8(edx,0);
eax=eax+0x2u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,0)=(u8)eax;
L1ab29ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab29c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab29c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab29f8;}
L1ab29d5:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab29e0:;
eax=M8(edx,2);
M8(ecx,0)=(u8)eax;
eax=M8(edx,6);
edx=edx+0x8u;
M8(ecx,1)=(u8)eax;
ecx=ecx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab29e0;}
L1ab29f8:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab2a04;}
L1ab29ff:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
M8(ecx,0)=(u8)eax;
L1ab2a04:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2b8f;}
L1ab2a2b:;
ecx=eax;
esi=(eax*2+3);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0xcu,0)=ecx;
esi=esi+ebx;
ecx=0xfffffffeu;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx-eax;
M32(ebp-0x8u,0)=ecx;
ecx=0x4u;
ecx=ecx-eax;
M32(ebp-0x1cu,0)=ecx;
ecx=0x3u;
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
ecx=0x2u;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
ecx=0x1u;
ecx=ecx-eax;
M32(ebp-0x10u,0)=ecx;
ecx=0xfffffffdu;
ecx=ecx-eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp,12)=ecx;
L1ab2a81:;
ecx=M32(ebp-0x4u,0);
esi=(esi+8);
edx=M8(eax+ebx,3);
ecx=M8(ecx+esi-0x8u,0);
edx=edx+ecx;
ecx=M8(eax+esi-0xbu,0);
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
ecx=M8(ecx+esi-0x8u,0);
edx=edx+ecx;
ecx=M8(eax+esi-0xau,0);
edx=edx+ecx;
ecx=M8(eax+esi-0x9u,0);
edx=edx+ecx;
ecx=M8(esi+eax-0x8u,0);
edx=edx+ecx;
ecx=M32(ebp-0xcu,0);
ecx=M8(esi+ecx-0x8u,0);
edx=edx+ecx;
ecx=M8(esi-0xbu,0);
edx=edx+ecx;
ecx=M8(esi-0xau,0);
edx=edx+ecx;
ecx=M8(esi-0x9u,0);
edx=edx+ecx;
ecx=M8(ebx,3);
edx=edx+ecx;
ecx=M8(ebx,2);
edx=edx+ecx;
ecx=M8(ebx,1);
edx=edx+ecx;
ecx=M8(esi-0x8u,0);
edx=edx+ecx;
ecx=M8(ebx,0);
edx=edx+0x8u;
ecx=ecx+edx;
edx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edx,0)=(u8)ecx;
ecx=M32(ebp-0x10u,0);
edx=M8(ecx+esi-0x8u,0);
ecx=M8(eax+esi-0x5u,0);
edx=edx+ecx;
ecx=M8(eax+esi-0x6u,0);
edx=edx+ecx;
ecx=M32(ebp-0x14u,0);
ecx=M8(ecx+esi-0x8u,0);
edx=edx+ecx;
ecx=M32(ebp-0x18u,0);
ecx=M8(ecx+esi-0x8u,0);
edx=edx+ecx;
ecx=M32(ebp-0x1cu,0);
ecx=M8(ecx+esi-0x8u,0);
edx=edx+ecx;
ecx=M8(eax+esi-0x7u,0);
edx=edx+ecx;
ecx=M8(eax+esi-0x4u,0);
edx=edx+ecx;
ecx=M8(esi-0x4u,0);
edx=edx+ecx;
ecx=M8(esi-0x5u,0);
edx=edx+ecx;
ecx=M8(esi-0x6u,0);
edx=edx+ecx;
ecx=M8(esi-0x7u,0);
edx=edx+ecx;
ecx=M8(ebx,7);
edx=edx+ecx;
ecx=M8(ebx,6);
edx=edx+ecx;
ecx=M8(ebx,5);
edx=edx+ecx;
ecx=M8(ebx,4);
edx=edx+0x8u;
ecx=ecx+edx;
edx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edx,1)=(u8)ecx;
edx=edx+0x2u;
M32(ebp,12)=edx;
ebx=ebx+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2a81;}
L1ab2b8d:;
goto L1ab2b95;
L1ab2b8f:;
ecx=M32(ebp,16);
M32(ebp,12)=ecx;
L1ab2b95:;
{u8 a=M8(ebp,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab2c0c;}
L1ab2b9b:;
edi=M8(ebx+eax,3);
edx=(ebx+eax);
esi=(ebx+eax*2);
ecx=(ebx+eax*2);
ecx=ecx+eax;
eax=M8(edx,2);
edi=edi+eax;
eax=M8(edx,1);
edi=edi+eax;
eax=M8(esi,3);
edi=edi+eax;
eax=M8(esi,2);
edi=edi+eax;
eax=M8(esi,1);
edi=edi+eax;
eax=M8(ecx,3);
edi=edi+eax;
eax=M8(ecx,2);
edi=edi+eax;
eax=M8(ecx,1);
edi=edi+eax;
eax=M8(ebx,3);
edi=edi+eax;
eax=M8(ebx,2);
edi=edi+eax;
eax=M8(ebx,1);
edi=edi+eax;
eax=M8(ecx,0);
edi=edi+eax;
eax=M8(edx,0);
edx=M32(ebp,12);
edi=edi+eax;
eax=M8(esi,0);
edi=edi+eax;
eax=M8(ebx,0);
edi=edi+0x8u;
eax=eax+edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
L1ab2c0c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2c63;}
L1ab2c2a:;
ecx=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=0xaaaaaaabu;
ecx=ecx+0x3u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+0x2u;
{u32 a=edx;u32 r=a+1;edx=r;}
L1ab2c42:;
eax=M8(ecx-0x3u,0);
esi=(esi+3);
M8(esi-0x5u,0)=(u8)eax;
ecx=(ecx+4);
eax=M8(ecx-0x6u,0);
M8(esi-0x4u,0)=(u8)eax;
eax=M8(ecx-0x4u,0);
M8(esi-0x3u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2c42;}
L1ab2c62:;
esi=M32(esp,0);esp+=4;
L1ab2c63:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
esp=esp-0x1cu;
ecx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2db0;}
L1ab2c84:;
eax=M32(ebp,16);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax+0x2u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(eax+1);
ebx=0x1u;
edi=(eax+1);
M32(ebp,20)=esi;
eax=0xaaaaaaabu;
edi=edi+ecx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=ebx-ecx;
M32(ebp,12)=edi;
eax=edx;
M32(ebp-0x18u,0)=ebx;
esi=0x2u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=M32(ebp,20);
M32(ebp-0x1cu,0)=esi;

L1ab2cd0:;
eax=M8(eax,0);
esi=M8(esi+edi,0);
edx=M8(ebx+edi,0);
M32(ebp,8)=eax;
ebx=M8(edi,1);
M32(ebp-0xcu,0)=edx;
eax=(edx+esi*2);
edi=M8(edi,0);
esi=esi+0x2u;
eax=eax+esi;
esi=M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
edx=M8(esi,2);
eax=(ebx+edx*2);
edx=edx+0x2u;
eax=eax+edx;
edx=M8(esi+ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
eax=(eax+edx*2);
edx=edx+0x2u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
esi=(eax+eax*2);
eax=M32(ebp,12);
esi=esi+0x2u;
edx=M8(eax-0x1u,0);
eax=(edi+edx*2);
edx=edx+0x2u;
eax=eax+edx;
edx=M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)eax;
eax=eax+esi;
esi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi-0x2u,0)=(u8)eax;
eax=M32(ebp,8);
eax=eax+edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
edx=(eax+eax*2);
eax=(ebx+1);
edx=edx+0x2u;
eax=eax+edi;
ebx=M32(ebp-0x18u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+edx;
edi=M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+0x4u;
M8(esi-0x1u,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
eax=(u8)eax;
M32(ebp,12)=edi;
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
eax=(u8)eax;
eax=eax+0x2u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
esi=esi+0x3u;
eax=M32(ebp,20);
eax=eax+0x4u;
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
M32(ebp,20)=eax;
if((fa!=fb)){goto L1ab2cd0;}
L1ab2dad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab2db0:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
esp=esp-0x1cu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2ee9;}
L1ab2dd1:;
eax=M32(ebp,16);
eax=eax+0x2u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(eax+1);
esi=0x1u;
ebx=(eax+1);
M32(ebp,8)=ecx;
ecx=M32(ebp,12);
edi=0x2u;
ebx=ebx+ecx;
esi=esi-ecx;
edi=edi-ecx;
M32(ebp,20)=ebx;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(ebp-0x18u,0)=esi;
M32(ebp,12)=ecx;
eax=0xaaaaaaabu;
ecx=(edx-0x1u);
M32(ebp-0x1cu,0)=edi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;

L1ab2e20:;
eax=M8(esi+ebx,0);
ecx=M32(ebp,8);
esi=M8(ebx,0);
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M8(ecx,0);
ecx=M8(edi+ebx,0);
edi=M8(ebx,1);
M32(ebp-0xcu,0)=edx;
eax=(eax+ecx*2);
ecx=ecx+0x2u;
eax=eax+ecx;
ecx=M8(ebx,2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
ebx=(edi+ecx*2);
ecx=ecx+0x2u;
ebx=ebx+ecx;
ecx=M32(ebp,20);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M8(ecx+eax,0);
eax=(edx+ecx*2);
ecx=ecx+0x2u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)eax;
eax=M32(ebp,20);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M8(eax-0x1u,0);
eax=(esi+ecx*2);
ecx=ecx+0x2u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+edx;
edx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M8(ecx-0x2u,0)=(u8)eax;
eax=(edi+1);
eax=eax+esi;
edi=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(u8)eax;
eax=M32(ebp-0xcu,0);
eax=eax+edx;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
ecx=(u8)ebx;
ebx=M32(ebp,20);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+0x4u;
M8(edx-0x1u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
eax=(u8)eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=ebx;
eax=eax+ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)eax;
edx=edx+0x3u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L1ab2e20;}
L1ab2ee6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab2ee9:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab2ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab2f44;}
L1ab2f05:;

L1ab2f10:;
ecx=M8(eax+ebx,0);
edx=(ecx+ecx*2);
ecx=M8(eax+ebx,1);
edx=edx+0x2u;
ecx=ecx+edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi+eax*2,0)=(u8)ecx;
ecx=M8(eax+ebx,1);
edx=(ecx+ecx*2);
ecx=M8(eax+ebx,0);
ecx=ecx+0x2u;
ecx=ecx+edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi+eax*2,1)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab2f10;}
L1ab2f44:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ab2f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab2f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=edx+edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=(ecx+eax);
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab304d;}
L1ab2f74:;
eax=(ecx+1);
ecx=(edx+1);
M32(ebp,12)=ecx;
ecx=edi;
ecx=ecx-edx;
M32(ebp,16)=ecx;
L1ab2f84:;
ecx=M8(eax-0x1u,0);
ebx=(ebx+1);
eax=(eax+1);
edx=(ecx+ecx*2);
ecx=M8(eax-0x1u,0);
edx=edx+ecx;
ecx=M8(ebx-0x1u,0);
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
ecx=M8(eax+ecx-0x1u,0);
edx=(edx+edx*2);
edx=edx+0x8u;
ecx=ecx+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi,0)=(u8)ecx;
ecx=M8(eax-0x1u,0);
edi=M32(ebp,12);
edx=(ecx+ecx*2);
ecx=M32(ebp-0x4u,0);
ecx=M8(eax+ecx-0x1u,0);
edx=edx+ecx;
ecx=M8(eax-0x2u,0);
edx=edx+ecx;
ecx=M8(ebx-0x1u,0);
edx=(edx+edx*2);
edx=edx+0x8u;
ecx=ecx+edx;
edx=M32(ebp,16);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx+edi,0)=(u8)ecx;
ecx=M8(ebx-0x1u,0);
edi=M32(ebp-0x4u,0);
edx=(ecx+ecx*2);
ecx=M8(eax+edi-0x1u,0);
edx=edx+ecx;
ecx=M8(eax-0x2u,0);
edx=edx+ecx;
ecx=M8(eax-0x1u,0);
edx=(edx+edx*2);
edx=edx+0x8u;
ecx=ecx+edx;
edx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx-0x1u,0)=(u8)ecx;
ecx=M8(eax+edi-0x1u,0);
edi=M32(ebp,8);
edi=edi+0x2u;
M32(ebp,8)=edi;
edx=(ecx+ecx*2);
ecx=M8(eax-0x1u,0);
edx=edx+ecx;
ecx=M8(ebx-0x1u,0);
edx=edx+ecx;
ecx=M8(eax-0x2u,0);
edx=(edx+edx*2);
edx=edx+0x8u;
ecx=ecx+edx;
edx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,0)=(u8)ecx;
edx=edx+0x2u;
M32(ebp,12)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab2f84;}
L1ab304d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ab3060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi;u32 r=a-1;esi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab30a4;}
L1ab3076:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab3080:;
ecx=eax;
eax=eax+ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=M8(ecx+edi,0);
M8(edx,0)=(u8)ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ebx;
ecx=M8(ecx+edi,0);
M8(edx,1)=(u8)ecx;
edx=edx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3080;}
L1ab30a3:;
ebx=M32(esp,0);esp+=4;
L1ab30a4:;
{u8 a=M8(ebp,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab30b2;}
L1ab30aa:;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
M8(edx,0)=(u8)eax;
L1ab30b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab30c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab30c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab30f0;}
L1ab30d5:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab30e0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
M8(eax,0)=(u8)ecx;
M8(eax,1)=(u8)ecx;
eax=eax+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab30e0;}
L1ab30f0:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab30fb;}
L1ab30f7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(eax,0)=(u8)ecx;
L1ab30fb:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab317b;}
L1ab3114:;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
L1ab3118:;
ebx=M32(ebp,12);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(edx&0xffffff00u)|(u8)(M8(ecx+ebx,0));
ebx=M8(ecx+ebx,1);
ecx=(u8)edx;
ebx=ebx-ecx;
ecx=eax;
eax=eax+M32(ebp,24);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fu;
ebx=ebx*ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+0x40u;
{u32 n=7;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)edx);
M8(esi,0)=(u8)ebx;
ebx=M32(ebp,12);
edx=(edx&0xffffff00u)|(u8)(M8(ecx+ebx,0));
ebx=M8(ecx+ebx,1);
ecx=(u8)edx;
ebx=ebx-ecx;
ecx=eax;
eax=eax+M32(ebp,24);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fu;
ebx=ebx*ecx;
ebx=ebx+0x40u;
{u32 n=7;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)edx);
M8(esi,1)=(u8)ebx;
esi=esi+0x2u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3118;}
L1ab317b:;
{u8 a=M8(ebp,16),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab31a9;}
L1ab3181:;
ebx=M32(ebp,12);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fu;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+ebx,0));
ebx=M8(ecx+ebx,1);
ecx=(u8)edx;
ebx=ebx-ecx;
ebx=ebx*eax;
ebx=ebx+0x40u;
{u32 n=7;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)edx);
M8(esi,0)=(u8)ebx;
L1ab31a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab31b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab31b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,20);
esp=esp-0x14u;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=(eax-0x1u);
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab328c;}
L1ab31d2:;
eax=M32(ebp,24);
edx=(u32)((i32)eax>>31);
M32(esp,12)=eax;
eax=(esi-0x1u);
esi=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,16)=edx;
M32(esp,24)=eax;
M32(esp,20)=esi;

L1ab31f0:;
esi=ecx;
eax=edi;
{u32 n=16,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi+eax,0));
edx=M8(esi+eax,1);
esi=M32(esp,20);
eax=(u8)ebx;
edx=edx-eax;
eax=edi;
M32(esp,28)=edx;
edx=ecx;
{u32 n=9,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=M32(esp,28);
edx=edx&0x7fu;
eax=eax*edx;
eax=eax+0x40u;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ebx);
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M8(esi,0)=(u8)eax;
edx=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=edi;u32 r=(u32)(a+b+c);edi=r;}
eax=edi;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(edx+eax,0));
edx=M8(edx+eax,1);
eax=(u8)ebx;
edx=edx-eax;
eax=edi;
M32(esp,28)=edx;
edx=ecx;
{u32 n=9,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=M32(esp,28);
edx=edx&0x7fu;
eax=eax*edx;
eax=eax+0x40u;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ebx);
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M8(esi,1)=(u8)eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=edi;u32 r=(u32)(a+b+c);edi=r;}
esi=esi+0x2u;
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,20)=esi;
if((fa!=fb)){goto L1ab31f0;}
L1ab3287:;
eax=M32(ebp,16);
goto L1ab328f;
L1ab328c:;
esi=M32(ebp,8);
L1ab328f:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab32bf;}
L1ab3293:;
edx=ecx;
eax=edi;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=M32(ebp,12);
{u32 n=9,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ecx=ecx&0x7fu;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx+eax,0));
edx=M8(edx+eax,1);
eax=(u8)ebx;
edx=edx-eax;
edx=edx*ecx;
edx=edx+0x40u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)ebx);
M8(esi,0)=(u8)edx;
L1ab32bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab32d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab32d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3313;}
L1ab32da:;
ecx=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=0xaaaaaaabu;
ecx=ecx+0x6u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+0x2u;
{u32 a=edx;u32 r=a+1;edx=r;}
L1ab32f2:;
eax=M8(ecx-0x6u,0);
esi=(esi+3);
M8(esi-0x5u,0)=(u8)eax;
ecx=(ecx+8);
eax=M8(ecx-0xbu,0);
M8(esi-0x4u,0)=(u8)eax;
eax=M8(ecx-0x8u,0);
M8(esi-0x3u,0)=(u8)eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab32f2;}
L1ab3312:;
esi=M32(esp,0);esp+=4;
L1ab3313:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab348b;}
L1ab3335:;
eax=M32(ebp,16);
eax=eax+0x2u;
M32(ebp,12)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=(eax+1);
edi=(eax+2);
eax=0x1u;
eax=eax-edx;
ecx=(ecx+edx*2);
M32(ebp-0x4u,0)=eax;
eax=0x4u;
eax=eax-edx;
M32(ebp-0x14u,0)=eax;
eax=0x3u;
eax=eax-edx;
M32(ebp-0x10u,0)=eax;
eax=0x2u;
eax=eax-edx;
M32(ebp-0xcu,0)=eax;
eax=0x6u;
eax=eax-edx;
M32(ebp-0x1cu,0)=eax;
eax=0x5u;
eax=eax-edx;
M32(ebp-0x18u,0)=eax;
eax=edx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(edx-0x1u);
M32(ebp,20)=eax;
edx=(esi-0x1u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1ab33a4:;
eax=M32(ebp,20);
edi=(edi+8);
ecx=(ecx+8);
esi=M8(edi+eax-0x8u,0);
eax=M32(ebp-0x4u,0);
eax=M8(eax+ecx-0x8u,0);
esi=esi+eax;
eax=M32(ebp-0x8u,0);
eax=M8(eax+ecx-0x8u,0);
esi=esi+eax;
eax=M8(edi-0xau,0);
esi=esi+eax;
eax=M8(edi-0x9u,0);
esi=esi+eax;
eax=M8(ecx-0x9u,0);
esi=esi+eax;
eax=M8(ecx-0x7u,0);
esi=esi+eax;
eax=M8(edi-0x8u,0);
esi=esi+eax;
eax=M8(ecx-0x8u,0);
esi=esi+eax;
eax=esi*0x1c71u;
esi=M32(ebp,12);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(esi-0x2u,0)=(u8)eax;
eax=M32(ebp-0xcu,0);
edx=M8(eax+ecx-0x8u,0);
eax=M32(ebp-0x10u,0);
eax=M8(eax+ecx-0x8u,0);
edx=edx+eax;
eax=M32(ebp-0x14u,0);
eax=M8(eax+ecx-0x8u,0);
edx=edx+eax;
eax=M8(edi-0x5u,0);
edx=edx+eax;
eax=M8(edi-0x6u,0);
edx=edx+eax;
eax=M8(edi-0x7u,0);
edx=edx+eax;
eax=M8(ecx-0x4u,0);
edx=edx+eax;
eax=M8(ecx-0x5u,0);
edx=edx+eax;
eax=M8(ecx-0x6u,0);
edx=edx+eax;
eax=edx*0x1c71u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(esi-0x1u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
edx=M8(eax+ecx-0x8u,0);
eax=M32(ebp-0x1cu,0);
eax=M8(eax+ecx-0x8u,0);
edx=edx+eax;
eax=M8(edi-0x3u,0);
edx=edx+eax;
eax=M8(edi-0x4u,0);
edx=edx+eax;
eax=M8(ecx-0x2u,0);
edx=edx+eax;
eax=M8(ecx-0x3u,0);
edx=edx+eax;
eax=edx*0x2aaau;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(esi,0)=(u8)eax;
esi=esi+0x3u;
M32(ebp,12)=esi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab33a4;}
L1ab3489:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab348b:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
esp=esp-0x18u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab35bc;}
L1ab34a5:;
eax=M32(ebp,8);
{u32 a=edx;u32 r=a-1;edx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
ebx=ebx+0x2u;
ecx=(eax+1);
M32(ebp,12)=ecx;
ecx=(eax+1);
eax=0x1u;
ecx=ecx+edi;
eax=eax-edi;
M32(ebp-0x4u,0)=eax;
eax=0x4u;
eax=eax-edi;
M32(ebp-0x10u,0)=eax;
eax=0x3u;
eax=eax-edi;
M32(ebp-0xcu,0)=eax;
eax=0x2u;
eax=eax-edi;
M32(ebp-0x8u,0)=eax;
eax=0x6u;
eax=eax-edi;
M32(ebp-0x18u,0)=eax;
eax=0x5u;
eax=eax-edi;
{u32 a=edi;u32 r=~a;edi=r;}
M32(ebp-0x14u,0)=eax;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=eax;

L1ab3510:;
eax=M32(ebp-0x4u,0);
ecx=(ecx+8);
esi=M8(ecx+edi-0x8u,0);
ebx=(ebx+3);
eax=M8(eax+ecx-0x8u,0);
esi=esi+eax;
eax=M8(ecx-0x9u,0);
esi=esi+eax;
eax=M8(ecx-0x7u,0);
esi=esi+eax;
eax=M32(ebp,12);
{u32 t=(ebp+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(eax,0);
esi=esi+eax;
eax=M8(ecx-0x8u,0);
esi=esi+eax;
eax=esi*0x2aaau;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ebx-0x5u,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
edx=M8(eax+ecx-0x8u,0);
eax=M32(ebp-0xcu,0);
eax=M8(eax+ecx-0x8u,0);
edx=edx+eax;
eax=M32(ebp-0x10u,0);
eax=M8(eax+ecx-0x8u,0);
edx=edx+eax;
eax=M8(ecx-0x4u,0);
edx=edx+eax;
eax=M8(ecx-0x5u,0);
edx=edx+eax;
eax=M8(ecx-0x6u,0);
edx=edx+eax;
eax=edx*0x2aaau;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ebx-0x4u,0)=(u8)eax;
eax=M32(ebp-0x14u,0);
edx=M8(ecx+eax-0x8u,0);
eax=M32(ebp-0x18u,0);
eax=M8(eax+ecx-0x8u,0);
edx=edx+eax;
eax=M8(ecx-0x2u,0);
edx=edx+eax;
eax=M8(ecx-0x3u,0);
edx=edx+eax;
{u32 n=14;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M8(ebx-0x3u,0)=(u8)edx;
if((fa!=fb)){goto L1ab3510;}
L1ab35ba:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ab35bc:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab35d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab35d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3609;}
L1ab35e5:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab35f0:;
ecx=M8(edx,0);
{u32 t=(eax),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
ecx=M8(edx,1);
edx=edx+0x2u;
{u32 t=(eax+2),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab35f0;}
L1ab3609:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab3616;}
L1ab3610:;
ecx=M8(edx,0);
{u32 t=(eax),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
L1ab3616:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ebx=0x1ab23f0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab3640;}
L1ab3635:;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-0x10001u;
goto L1ab3642;
L1ab3640:;
esi=0;
L1ab3642:;
eax=M32(0x3ef6e10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab365c;}
L1ab364b:;
SG(ebx);CP(0x1ab3650)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
ecx=eax;
eax=M32(0x3ef6e10u,0);
goto L1ab365e;
L1ab365c:;
ecx=eax;
L1ab365e:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab3673;}
L1ab3663:;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
ebx=0x1aafcd0u;
ecx=0x1aadff0u;
if(((i8)fr==0)){ebx=ecx;}
L1ab3673:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab367c;}
L1ab3677:;
SG(ebx);CP(0x1ab367c)g_esp=esp;eax=f_1ab0920(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ab367c:;
edx=M32(ebp-0x4u,0);
{u32 a=eax,b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab3696;}
L1ab3686:;
{u8 a=(u8)edx,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
ebx=0x1aafc20u;
eax=0x1aadf30u;
if(((i8)fr==0)){ebx=eax;}
L1ab3696:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab36e8;}
L1ab369c:;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
L1ab36a0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
if(((i32)fa<=(i32)fb)){edi=eax;}
ecx=edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab36bc;}
L1ab36b2:;
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
goto L1ab36be;
L1ab36bc:;
eax=0;
L1ab36be:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
ecx=ecx*eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx+M32(ebp,20);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=ebx;CP(0x1ab36d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,16);
esp=esp+0x14u;
{u32 t=(ebp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,36);
edx=M32(ebp-0x4u,0);
eax=eax+edi;
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab36a0;}
L1ab36e7:;
edi=M32(esp,0);esp+=4;
L1ab36e8:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ab36f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ab36f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edi;
edi=eax;
eax=esi;
edi=edi^edx;
edi=edi-edx;
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
edx=M32(ebp,8);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab372d;}
L1ab3718:;
eax=(edx+edx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ab3726;}
L1ab371f:;
eax=(ebx+ebx);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab3751;}
L1ab3726:;
ecx=0x2u;
goto L1ab3732;
L1ab372d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3751;}
L1ab3732:;
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab3747;}
L1ab3740:;
eax=(ebx+ebx*2);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab374c;}
L1ab3747:;
ecx=0x1u;
L1ab374c:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab3768;}
L1ab3751:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab376f;}
L1ab3756:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab3768;}
L1ab375a:;
eax=0;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ecx=(edx+edx*2);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3771;}
L1ab3768:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ab376f:;
eax=ecx;
L1ab3771:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ab3780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab37a2;}
L1ab3799:;
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=ecx;}
L1ab37a2:;
edi=M32(ebp,12);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab37b2;}
L1ab37aa:;
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
L1ab37b2:;
ebx=M32(ebp,16);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab37f5;}
L1ab37c1:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab37c8)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebx,0)=eax;
CP(0x1ab37d6)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,32);
esp=esp+0x10u;
edx=M32(ebp,20);
M32(ecx,0)=eax;
eax=M32(ebp,24);
M32(edx,0)=0x0u;
M32(eax,0)=0x0u;
goto L1ab3894;
L1ab37f5:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab38d3;}
L1ab37fe:;
ebx=0x8000u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab3836;}
L1ab3807:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab380e)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,28);
esp=esp+0x8u;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ab3829;}
L1ab381a:;
edx=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
ecx=ecx-eax;
M32(edx,0)=ecx;
goto L1ab385d;
L1ab3829:;
edx=M32(ebp,20);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-ebx;
M32(edx,0)=ecx;
goto L1ab385d;
L1ab3836:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab385a;}
L1ab383b:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab385a;}
L1ab3840:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab3847)g_esp=esp;eax=f_1ab4be0(0,0);esp+=4;
ecx=M32(ebp,28);
esp=esp+0x8u;
edx=M32(ebp,20);
M32(ecx,0)=eax;
M32(edx,0)=0x0u;
goto L1ab385d;
L1ab385a:;
edx=M32(ebp,20);
L1ab385d:;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab38af;}
L1ab3864:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab386b)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,32);
esp=esp+0x8u;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ab387f;}
L1ab3877:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx-eax;
goto L1ab3889;
L1ab387f:;
ebx=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx-0x8000u;
L1ab3889:;
eax=M32(ebp,24);
M32(eax,0)=ebx;
L1ab388e:;
edx=M32(ebp,20);
L1ab3891:;
ebx=M32(ebp,28);
L1ab3894:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ab38a8;}
L1ab389a:;
ecx=M32(ebx,0);
eax=(esi-0x1u);
eax=eax*ecx;
{u32 t=(edx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebx,0)=ecx;
L1ab38a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ab38af:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab3891;}
L1ab38b4:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab3891;}
L1ab38b9:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab38c0)g_esp=esp;eax=f_1ab4be0(0,0);esp+=4;
ecx=M32(ebp,32);
esp=esp+0x8u;
M32(ecx,0)=eax;
eax=M32(ebp,24);
M32(eax,0)=0x0u;
goto L1ab388e;
L1ab38d3:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab395d;}
L1ab38dc:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab3916;}
L1ab38e0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab38e7)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp,28);
esp=esp+0x8u;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ab3905;}
L1ab38f3:;
ecx=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0x8000u;
edx=edx-eax;
M32(ecx,0)=edx;
goto L1ab393d;
L1ab3905:;
ecx=M32(ebp,20);
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0x8000u;
M32(ecx,0)=edx;
goto L1ab393d;
L1ab3916:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab393a;}
L1ab391b:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab393a;}
L1ab3920:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab3927)g_esp=esp;eax=f_1ab4be0(0,0);esp+=4;
ebx=M32(ebp,28);
esp=esp+0x8u;
ecx=M32(ebp,20);
M32(ebx,0)=eax;
M32(ecx,0)=0x0u;
goto L1ab393d;
L1ab393a:;
ebx=M32(ebp,28);
L1ab393d:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ab3946)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,32);
esp=esp+0x8u;
edx=M32(ebp,20);
M32(ecx,0)=eax;
ecx=M32(ebp,24);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,0)=eax;
goto L1ab3894;
L1ab395d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab3964)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(ebx,0)=eax;
CP(0x1ab3972)g_esp=esp;eax=f_1ab4bc0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,32);
edx=eax;
eax=M32(ebx,0);
esp=esp+0x10u;
M32(ecx,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ab398a;}
L1ab3982:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1ab398c;
L1ab398a:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1ab398c:;
ecx=M32(ebp,20);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ab39a7;}
L1ab3995:;
eax=M32(ebp,24);
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
M32(eax,0)=edx;
edx=ecx;
goto L1ab3894;
L1ab39a7:;
eax=M32(ebp,24);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,0)=edx;
edx=ecx;
goto L1ab3894;
}
u32 f_1ab39c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab39c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=esi;
ebx=ebx&0xfu;
esi=esi-ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab39e7;}
L1ab39d7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab39e4)g_esp=esp;eax=f_1ab41c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1ab39e7:;
eax=M32(ebp,8);
edx=(esi+edi);
eax=(eax+esi*2);
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3a18;}
L1ab39f7:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab3a00:;
ecx=M8(eax,1);
M8(edx,0)=(u8)ecx;
ecx=M8(eax,3);
eax=eax+0x4u;
M8(edx,1)=(u8)ecx;
edx=edx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3a00;}
L1ab3a18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab3a25;}
L1ab3a20:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(edx,0)=(u8)eax;
L1ab3a25:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4=g_x4;u32 fr=0;
L1ab3a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0xfu;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3a57;}
L1ab3a47:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x4=x4;CP(0x1ab3a54)g_esp=esp;eax=f_1ab4200(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1ab3a57:;
esp-=4;M32(esp,0)=edi;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3a6b)g_esp=esp;eax=f_1ab28b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4=g_x4;u32 fr=0;
L1ab3a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0xfu;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3aa7;}
L1ab3a97:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x4=x4;CP(0x1ab3aa4)g_esp=esp;eax=f_1ab4250(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1ab3aa7:;
esp-=4;M32(esp,0)=edi;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3abb)g_esp=esp;eax=f_1ab2920(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=esi;
ebx=ebx&0x1fu;
esi=esi-ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3af7;}
L1ab3ae7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3af4)g_esp=esp;eax=f_1ab42d0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab3af4);
L1ab3af7:;
eax=M32(ebp,8);
edx=(esi+edi);
eax=(eax+esi*2);
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3b28;}
L1ab3b07:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab3b10:;
ecx=M8(eax,1);
M8(edx,0)=(u8)ecx;
ecx=M8(eax,3);
eax=eax+0x4u;
M8(edx,1)=(u8)ecx;
edx=edx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3b10;}
L1ab3b28:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab3b35;}
L1ab3b30:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,1));
M8(edx,0)=(u8)eax;
L1ab3b35:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0x1fu;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3b67;}
L1ab3b57:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3b64)g_esp=esp;eax=f_1ab4310(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab3b64);
L1ab3b67:;
esp-=4;M32(esp,0)=edi;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3b7b)g_esp=esp;eax=f_1ab28b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0x1fu;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3bb7;}
L1ab3ba7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3bb4)g_esp=esp;eax=f_1ab4370(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab3bb4);
L1ab3bb7:;
esp-=4;M32(esp,0)=edi;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*2);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3bcb)g_esp=esp;eax=f_1ab2920(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x5=g_x5;u32 fa=0,fb=0;u32 fr=0;
L1ab3be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=esi;
ebx=ebx&0x7u;
esi=esi-ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3c07;}
L1ab3bf7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x5=x5;CP(0x1ab3c04)g_esp=esp;eax=f_1ab4400(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1ab3c07:;
eax=M32(ebp,8);
edx=(esi+edi);
eax=(eax+esi*4);
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3c38;}
L1ab3c17:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab3c20:;
ecx=M8(eax,2);
M8(edx,0)=(u8)ecx;
ecx=M8(eax,6);
eax=eax+0x8u;
M8(edx,1)=(u8)ecx;
edx=edx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3c20;}
L1ab3c38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab3c45;}
L1ab3c40:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,2));
M8(edx,0)=(u8)eax;
L1ab3c45:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4=g_x4;u32 fr=0;
L1ab3c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0x7u;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3c77;}
L1ab3c67:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x4=x4;CP(0x1ab3c74)g_esp=esp;eax=f_1ab4450(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1ab3c77:;
esp-=4;M32(esp,0)=edi;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3c8b)g_esp=esp;eax=f_1ab2a10(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab3ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=esi;
ebx=ebx&0xfu;
esi=esi-ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3cc7;}
L1ab3cb7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3cc4)g_esp=esp;eax=f_1ab4510(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab3cc4);
L1ab3cc7:;
eax=M32(ebp,8);
edx=(esi+edi);
eax=(eax+esi*4);
esi=(ebx-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3cf8;}
L1ab3cd7:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}

L1ab3ce0:;
ecx=M8(eax,2);
M8(edx,0)=(u8)ecx;
ecx=M8(eax,6);
eax=eax+0x8u;
M8(edx,1)=(u8)ecx;
edx=edx+0x2u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab3ce0;}
L1ab3cf8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1ab3d05;}
L1ab3d00:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,2));
M8(edx,0)=(u8)eax;
L1ab3d05:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=esi;
edi=edi&0xfu;
esi=esi-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3d37;}
L1ab3d27:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3d34)g_esp=esp;eax=f_1ab4570(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab3d34);
L1ab3d37:;
esp-=4;M32(esp,0)=edi;
eax=(esi+ebx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3d4b)g_esp=esp;eax=f_1ab2a10(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(edx+edx*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-esi;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3d97;}
L1ab3d84:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3d91)g_esp=esp;eax=f_1ab4640(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x10u;
L1ab3d97:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi*4);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3dbd)g_esp=esp;eax=f_1ab2c20(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(edx+edx*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-esi;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3e07;}
L1ab3df4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3e01)g_esp=esp;eax=f_1ab4780(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x10u;
L1ab3e07:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi*4);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3e2d)g_esp=esp;eax=f_1ab2c70(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(edx+edx*2);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-esi;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3e77;}
L1ab3e64:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3e71)g_esp=esp;eax=f_1ab46a0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x10u;
L1ab3e77:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi*4);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3e9d)g_esp=esp;eax=f_1ab2dc0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(edx+edx*2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx-esi;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3ee7;}
L1ab3ed4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3ee1)g_esp=esp;eax=f_1ab4870(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x10u;
L1ab3ee7:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi*8);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3f0d)g_esp=esp;eax=f_1ab32d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;V x7=g_x7;u32 fr=0;
L1ab3f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(edx+edx*2);
esi=esi+esi;
ecx=ecx-esi;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3f56;}
L1ab3f43:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x7=x7;CP(0x1ab3f50)g_esp=esp;eax=f_1ab48c0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x10u;
L1ab3f56:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi*8);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3f7c)g_esp=esp;eax=f_1ab3320(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab3f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab3f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=(edx+edx*2);
esi=esi+esi;
ecx=ecx-esi;
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab3fc6;}
L1ab3fb3:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab3fc0)g_esp=esp;eax=f_1ab4990(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x10u;
L1ab3fc6:;
esp-=4;M32(esp,0)=ecx;
eax=(esi+edi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(esi*8);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ab3fec)g_esp=esp;eax=f_1ab3490(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab4000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=edi;
{u32 b=0xfffffff0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab4020;}
L1ab4013:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab401d)g_esp=esp;eax=f_1ab4a10(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1ab4020:;
edi=edi&0xfu;
eax=(ebx+esi*2);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab4033)g_esp=esp;eax=f_1ab35d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab4040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=edi;
{u32 b=0xffffffe0u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab4060;}
L1ab4053:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab405d)g_esp=esp;eax=f_1ab4a60(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1ab405d);
L1ab4060:;
edi=edi&0x1fu;
eax=(ebx+esi*2);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab4073)g_esp=esp;eax=f_1ab35d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab4080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=eax;
M32(ebp-0x4u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebx,0)=(u8)eax;
{u32 b=0xfffffffeu,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr<=0)){goto L1ab40c5;}
L1ab409f:;
esp-=4;M32(esp,0)=esi;
edx=(ebx+1);
ecx=edi;
CP(0x1ab40aa)g_esp=esp;eax=f_1ab2ef0(ecx,edx);esp+=4;
eax=esi;
ecx=(ebx+1);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=(ecx+esi);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x1ab40c2)g_esp=esp;eax=f_1ab2ef0(ecx,edx);esp+=4;
esp=esp+0x8u;
L1ab40c5:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ebx+ecx-0x1u,0)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ab40e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ab40e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,12);
eax=M32(ebp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=esi&0xfffffffeu;
eax=(edi+edx);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
eax=eax+ebx;
M32(ebp,8)=eax;
eax=M8(edi,0);
ecx=(eax+eax*2);
eax=(edi+edx);
ecx=ecx+0x2u;
eax=M8(eax,0);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx,0)=(u8)eax;
eax=(edi+edx);
eax=M8(eax,0);
ecx=(eax+eax*2);
eax=M8(edi,0);
eax=eax+0x2u;
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab416e;}
L1ab413f:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebx+1);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ab414e)g_esp=esp;eax=f_1ab2f50(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebx+1);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(edi+eax);
CP(0x1ab416b)g_esp=esp;eax=f_1ab2f50(ecx,edx);esp+=4;
esp=esp+0x18u;
L1ab416e:;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp-0x8u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
esi=(eax+edi);
edi=M32(ebp,24);
eax=M8(esi,0);
ecx=(eax+eax*2);
eax=M8(edx,0);
eax=eax+0x2u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ebx+edi-0x1u,0)=(u8)eax;
eax=M8(edx,0);
ecx=(eax+eax*2);
eax=M8(esi,0);
eax=eax+0x2u;
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx+edi-0x1u,0)=(u8)eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ab41c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1ab41c0:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
L1ab41cc:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_psrlw(x0,0x8ull);
x1=S_psrlw(x1,0x8ull);
x0=S_packuswb(x0,x1);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab41cc;}
L1ab41f2:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab4200:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
x4=S_pcmpeqb(x4,x4);
x4=S_psrlw(x4,0xfull);
x4=S_packuswb(x4,x4);
x5=(V){0,0,0,0};
L1ab421d:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x0=S_pavgw(x0,x5);
x1=S_pavgw(x1,x5);
x0=S_packuswb(x0,x1);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab421d;}
L1ab424b:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab4250:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,16);
ecx=M32(esp,20);
x4=S_pcmpeqb(x4,x4);
x4=S_psrlw(x4,0xfull);
x4=S_packuswb(x4,x4);
x5=(V){0,0,0,0};
L1ab4272:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax+esi,0);
x3=MV(eax+esi,16);
eax=(eax+32);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
x0=S_paddw(x0,x2);
x1=S_paddw(x1,x3);
x0=S_psrlw(x0,0x1ull);
x1=S_psrlw(x1,0x1ull);
x0=S_pavgw(x0,x5);
x1=S_pavgw(x1,x5);
x0=S_packuswb(x0,x1);
MV(edx,0)=x0;
edx=(edx+16);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab4272;}
L1ab42c7:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab42d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab42d0:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
TRAP(0x1ab42dc);
}
u32 f_1ab4310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4310:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
TRAP(0x1ab431c);
}
u32 f_1ab4370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4370:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,16);
ecx=M32(esp,20);
TRAP(0x1ab4381);
}
u32 f_1ab4400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x5=g_x5;u32 fa=0,fb=0;
L1ab4400:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
x5=S_pcmpeqb(x5,x5);
x5=S_psrld(x5,0x18ull);
x5=S_pslld(x5,0x10ull);
L1ab441a:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_pand(x0,x5);
x1=S_pand(x1,x5);
x0=S_packuswb(x0,x1);
x0=S_psrlw(x0,0x8ull);
x0=S_packuswb(x0,x0);
M64(edx,0)=v_lo64(x0);
edx=(edx+8);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab441a;}
L1ab4447:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab4450:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ecx=M32(esp,24);
edi=(esi+esi*2);
x4=S_pcmpeqb(x4,x4);
x4=S_psrlw(x4,0xfull);
x5=x4;
x4=S_packuswb(x4,x4);
x5=S_psllw(x5,0x3ull);
L1ab447b:;
x0=MV(eax,0);
x1=MV(eax,16);
x2=MV(eax+esi,0);
x3=MV(eax+esi,16);
x0=S_pmaddubsw(x0,x4);
x1=S_pmaddubsw(x1,x4);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
x0=S_paddw(x0,x2);
x1=S_paddw(x1,x3);
x2=MV(eax+esi*2,0);
x3=MV(eax+esi*2,16);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
x0=S_paddw(x0,x2);
x1=S_paddw(x1,x3);
x2=MV(eax+edi,0);
x3=MV(eax+edi,16);
eax=(eax+32);
x2=S_pmaddubsw(x2,x4);
x3=S_pmaddubsw(x3,x4);
x0=S_paddw(x0,x2);
x1=S_paddw(x1,x3);
x0=S_phaddw(x0,x1);
x0=S_paddw(x0,x5);
x0=S_psrlw(x0,0x4ull);
x0=S_packuswb(x0,x0);
M64(edx,0)=v_lo64(x0);
edx=(edx+8);
{u32 b=0x8u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab447b;}
L1ab450a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4510:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
TRAP(0x1ab451c);
}
u32 f_1ab4570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4570:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(esp,12);
esi=M32(esp,16);
edx=M32(esp,20);
ecx=M32(esp,24);
edi=(esi+esi*2);
TRAP(0x1ab4585);
}
u32 f_1ab4640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab4640:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
x3=MV(0x29c94a0u,0);
x4=MV(0x29c94b0u,0);
x5=MV(0x29c9590u,0);
L1ab4664:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x2=x1;
x1=S_palignr(x1,x0,8);
x0=S_pshufb(x0,x3);
x1=S_pshufb(x1,x4);
x2=S_pshufb(x2,x5);
M64(edx,0)=v_lo64(x0);
M64(edx,8)=v_lo64(x1);
M64(edx,16)=v_lo64(x2);
edx=(edx+24);
{u32 b=0x18u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab4664;}
L1ab469f:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab46a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ab46a0:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,16);
ecx=M32(esp,20);
x2=MV(0x29c9510u,0);
x3=MV(0x29c9530u,0);
x4=MV(0x29c95a0u,0);
x5=MV(0x29c9550u,0);
x6=MV(0x29c9560u,0);
x7=MV(0x29c94e0u,0);
L1ab46e1:;
x0=MV(eax,0);
x1=MV(eax+esi,0);
x0=S_pavgb(x0,x1);
x0=S_pshufb(x0,x2);
x0=S_pmaddubsw(x0,x5);
x0=S_paddsw(x0,x7);
x0=S_psrlw(x0,0x2ull);
x0=S_packuswb(x0,x0);
M64(edx,0)=v_lo64(x0);
x0=MV(eax,8);
x1=MV(eax+esi,8);
x0=S_pavgb(x0,x1);
x0=S_pshufb(x0,x3);
x0=S_pmaddubsw(x0,x6);
x0=S_paddsw(x0,x7);
x0=S_psrlw(x0,0x2ull);
x0=S_packuswb(x0,x0);
M64(edx,8)=v_lo64(x0);
x0=MV(eax,16);
x1=MV(eax+esi,16);
eax=(eax+32);
x0=S_pavgb(x0,x1);
x0=S_pshufb(x0,x4);
x1=MV(0x29c9580u,0);
x0=S_pmaddubsw(x0,x1);
x0=S_paddsw(x0,x7);
x0=S_psrlw(x0,0x2ull);
x0=S_packuswb(x0,x0);
M64(edx,16)=v_lo64(x0);
edx=(edx+24);
{u32 b=0x18u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab46e1;}
L1ab4776:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1ab4780:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,16);
ecx=M32(esp,20);
x2=MV(0x29c9510u,0);
x3=MV(0x29c9530u,0);
x4=MV(0x29c95a0u,0);
x5=MV(0x29c9550u,0);
x6=MV(0x29c9560u,0);
x7=MV(0x29c94e0u,0);
L1ab47c1:;
x0=MV(eax,0);
x1=MV(eax+esi,0);
x1=S_pavgb(x1,x0);
x0=S_pavgb(x0,x1);
x0=S_pshufb(x0,x2);
x0=S_pmaddubsw(x0,x5);
x0=S_paddsw(x0,x7);
x0=S_psrlw(x0,0x2ull);
x0=S_packuswb(x0,x0);
M64(edx,0)=v_lo64(x0);
x0=MV(eax,8);
x1=MV(eax+esi,8);
x1=S_pavgb(x1,x0);
x0=S_pavgb(x0,x1);
x0=S_pshufb(x0,x3);
x0=S_pmaddubsw(x0,x6);
x0=S_paddsw(x0,x7);
x0=S_psrlw(x0,0x2ull);
x0=S_packuswb(x0,x0);
M64(edx,8)=v_lo64(x0);
x0=MV(eax,16);
x1=MV(eax+esi,16);
eax=(eax+32);
x1=S_pavgb(x1,x0);
x0=S_pavgb(x0,x1);
x0=S_pshufb(x0,x4);
x1=MV(0x29c9580u,0);
x0=S_pmaddubsw(x0,x1);
x0=S_paddsw(x0,x7);
x0=S_psrlw(x0,0x2ull);
x0=S_packuswb(x0,x0);
M64(edx,16)=v_lo64(x0);
edx=(edx+24);
{u32 b=0x18u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab47c1;}
L1ab4862:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab4870:;
eax=M32(esp,4);
edx=M32(esp,12);
ecx=M32(esp,16);
x4=MV(0x29c9520u,0);
x5=MV(0x29c94c0u,0);
L1ab488c:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=(eax+32);
x0=S_pshufb(x0,x4);
x1=S_pshufb(x1,x5);
x0=S_paddusb(x0,x1);
M64(edx,0)=v_lo64(x0);
x1=S_movhlps(x1,x0);
M32(edx,8)=x1[0];
edx=(edx+12);
{u32 b=0xcu,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab488c;}
L1ab48ba:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab48c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L1ab48c0:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,16);
ecx=M32(esp,20);
x2=MV(0x29c9450u,0);
x3=MV(0x29c9480u,0);
x4=MV(0x29c9500u,0);
x5=(V){0,0,0,0};
L1ab48ed:;
x0=MV(eax,0);
x6=MV(eax+esi,0);
x1=S_movhlps(x1,x0);
x7=S_movhlps(x7,x6);
x0=S_punpcklbw(x0,x5);
x1=S_punpcklbw(x1,x5);
x6=S_punpcklbw(x6,x5);
x7=S_punpcklbw(x7,x5);
x0=S_paddusw(x0,x6);
x1=S_paddusw(x1,x7);
x6=MV(eax+esi*2,0);
eax=(eax+16);
x7=S_movhlps(x7,x6);
x6=S_punpcklbw(x6,x5);
x7=S_punpcklbw(x7,x5);
x0=S_paddusw(x0,x6);
x1=S_paddusw(x1,x7);
x6=x0;
x0=S_psrldq(x0,2);
x6=S_paddusw(x6,x0);
x0=S_psrldq(x0,2);
x6=S_paddusw(x6,x0);
x6=S_pshufb(x6,x2);
x7=x1;
x1=S_psrldq(x1,2);
x7=S_paddusw(x7,x1);
x1=S_psrldq(x1,2);
x7=S_paddusw(x7,x1);
x7=S_pshufb(x7,x3);
x6=S_paddusw(x6,x7);
x6=S_pmulhuw(x6,x4);
x6=S_packuswb(x6,x6);
M32(edx,0)=x6[0];
x6=S_psrlq(x6,0x10ull);
M32(edx,2)=x6[0];
edx=(edx+6);
{u32 b=0x6u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab48ed;}
L1ab498b:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L1ab4990:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
esi=M32(esp,12);
edx=M32(esp,16);
ecx=M32(esp,20);
x2=MV(0x29c94f0u,0);
x3=MV(0x29c94d0u,0);
x4=MV(0x29c9460u,0);
x5=MV(0x29c9570u,0);
L1ab49c1:;
x0=MV(eax,0);
x1=MV(eax+esi,0);
eax=(eax+16);
x0=S_pavgb(x0,x1);
x1=x0;
x1=S_pshufb(x1,x2);
x6=x0;
x6=S_pshufb(x6,x3);
x1=S_paddusw(x1,x6);
x0=S_pshufb(x0,x4);
x1=S_paddusw(x1,x0);
x1=S_pmulhuw(x1,x5);
x1=S_packuswb(x1,x1);
M32(edx,0)=x1[0];
x1=S_psrlq(x1,0x10ull);
M32(edx,2)=x1[0];
edx=(edx+6);
{u32 b=0x6u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab49c1;}
L1ab4a0e:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab4a10:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
x5=(V){0,0,0,0};
L1ab4a20:;
x3=MV(eax,0);
eax=(eax+16);
x0=MV(edx,0);
x1=MV(edx,16);
x2=x3;
x2=S_punpcklbw(x2,x5);
x3=S_punpckhbw(x3,x5);
x0=S_paddusw(x0,x2);
x1=S_paddusw(x1,x3);
MV(edx,0)=x0;
MV(edx,16)=x1;
edx=(edx+32);
{u32 b=0x10u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ab4a20;}
L1ab4a55:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4a60:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
TRAP(0x1ab4a6c);
}
u32 f_1ab4ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1ab4ab0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,16);
esi=M32(esp,20);
ecx=M32(esp,24);
x2=v_d(M32(esp,28));
x3=v_d(M32(esp,32));
eax=0x4040000u;
x5=v_d(eax);
x6=S_pcmpeqb(x6,x6);
x6=S_psrlw(x6,0x9ull);
x7=S_pcmpeqb(x7,x7);
x7=S_psrlw(x7,0xfull);
eax=((v8u16)x2)[1];
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab4b6e;}
L1ab4af0:;
x0=x2;
x0=S_paddd(x0,x3);
x2=S_punpckldq(x2,x0);
x3=S_punpckldq(x3,x3);
x3=S_paddd(x3,x3);
edx=((v8u16)x2)[3];
L1ab4b09:;
x1=x2;
x2=S_paddd(x2,x3);
ebx=M16(esi+eax,0);
x0=v_d(ebx);
x1=S_psrlw(x1,0x9ull);
ebx=M16(esi+edx,0);
x4=v_d(ebx);
x1=S_pshufb(x1,x5);
x0=S_punpcklwd(x0,x4);
x0=S_psubb(x0,MV(0x29c9540u,0));
x1=S_pxor(x1,x6);
x1=S_paddusb(x1,x7);
x1=S_pmaddubsw(x1,x0);
eax=((v8u16)x2)[1];
edx=((v8u16)x2)[3];
x1=S_paddw(x1,MV(0x29c9470u,0));
x1=S_psrlw(x1,0x7ull);
x1=S_packuswb(x1,x1);
ebx=x1[0];
M16(edi,0)=(u16)ebx;
edi=(edi+2);
{u32 b=0x2u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ab4b09;}
L1ab4b6e:;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if((((i32)fr<0)!=((i32)((fa^fr)&(fb^fr))<0))){goto L1ab4bb1;}
L1ab4b73:;
ebx=M16(esi+eax,0);
x0=v_d(ebx);
x2=S_psrlw(x2,0x9ull);
x2=S_pshufb(x2,x5);
x0=S_psubb(x0,MV(0x29c9540u,0));
x2=S_pxor(x2,x6);
x2=S_paddusb(x2,x7);
x2=S_pmaddubsw(x2,x0);
x2=S_paddw(x2,MV(0x29c9470u,0));
x2=S_psrlw(x2,0x7ull);
x2=S_packuswb(x2,x2);
ebx=x2[0];
M8(edi,0)=(u8)ebx;
L1ab4bb1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab4bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4bc0:;
eax=M32(esp,4);
edx=(u32)((i32)eax>>31);
{u32 n=16,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{i32 d=(i32)M32(esp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ab4bcc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp+=4;SG(edx);return eax;
}
u32 f_1ab4be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ab4be0:;
eax=M32(esp,4);
ecx=M32(esp,8);
edx=(u32)((i32)eax>>31);
{u32 n=16,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 b=0x10001u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
ecx=ecx-0x1u;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ab4bfb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp+=4;return eax;
}
u32 f_1ab4c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab4c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f61f0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4c32;}
L1ab4c22:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab4c2f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab4c32:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4c49;}
L1ab4c39:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ab4c46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab4c49:;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4c60;}
L1ab4c50:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ab4c5d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab4c60:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4c77;}
L1ab4c67:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1ab4c74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab4c77:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1ab4c84)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ab4ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L1ab4ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab4cb9;}
L1ab4cb2:;
ebx=(edx+23);
esi=0;
goto L1ab4cf9;
L1ab4cb9:;
esi=edx;
ecx=(esi+1);

L1ab4cc0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab4cc0;}
L1ab4cc7:;
esi=esi-ecx;
ecx=edx;
edx=(ecx+1);

L1ab4cd0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab4cd0;}
L1ab4cd7:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab4ce1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
ebx=eax;
eax=edx;
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0x19u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x4u,0)=eax;
esi=eax;
L1ab4cf9:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ab4d04)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4e31;}
L1ab4d1a:;
esi=M32(edi,0);
ecx=edi;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab4d23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1a45dfa3u;
ecx=edi;
{u32 t=M32(esi,16);CP(0x1ab4d31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1a45dfa3u;
edx=0x4u;
ecx=edi;
CP(0x1ab4d44)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab4e31;}
L1ab4d4f:;
esi=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1ab4d5c)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=edi;
CP(0x1ab4d67)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab4e31;}
L1ab4d72:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4286u;
ecx=edi;
CP(0x1ab4d82)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4d8d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x42f7u;
ecx=edi;
CP(0x1ab4d9f)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4daa:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x42f2u;
ecx=edi;
CP(0x1ab4dbc)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4dc3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x42f3u;
ecx=edi;
CP(0x1ab4dd5)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4ddc:;
edx=M32(ebp-0xcu,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4282u;
CP(0x1ab4ded)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4df4:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4287u;
CP(0x1ab4e08)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4e0f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4285u;
ecx=edi;
CP(0x1ab4e21)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4e31;}
L1ab4e28:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ab4e31:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab4e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ab4e40:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M8(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M8(ecx,40)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M8(ecx,88)=0x0u;
esp+=4;return eax;
}
u32 f_1ab4ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1ab4ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab4efa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab4f0c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab4f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab4f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab4f5b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,8);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(esi,36)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
edx=M32(edi,52);
ecx=M32(edi,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab4f8b;}
L1ab4f87:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4fa0;}
L1ab4f8b:;
eax=M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab4fa0;}
L1ab4f92:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1ab4f9c)g_esp=esp;eax=f_1ab5080(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab4ffc;}
L1ab4fa0:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab4fbc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
esp=esp+0x4u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
edx=M32(edi,20);
ecx=M32(edi,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab4fe2;}
L1ab4fde:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5010;}
L1ab4fe2:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5010;}
L1ab4fe9:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x1ab4ff8)g_esp=esp;eax=f_1ab5120(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5010;}
L1ab4ffc:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1ab5010:;
eax=M32(edi,24);
ecx=M32(edi,28);
M32(esi,24)=eax;
M32(esi,28)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,32));
M8(esi,32)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,40));
M8(esi,40)=(u8)eax;
eax=M32(edi,56);
ecx=M32(edi,60);
M32(esi,56)=eax;
M32(esi,60)=ecx;
eax=M32(edi,64);
ecx=M32(edi,68);
M32(esi,64)=eax;
M32(esi,68)=ecx;
eax=M32(edi,72);
ecx=M32(edi,76);
M32(esi,72)=eax;
M32(esi,76)=ecx;
eax=M32(edi,80);
ecx=M32(edi,84);
M32(esi,80)=eax;
M32(esi,84)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,88));
ecx=M32(ebp-0xcu,0);
M8(esi,88)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ab5080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab5080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab50ae)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab50d3;}
L1ab50be:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1ab50d3:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab50e2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0x4u;
M32(esi,36)=ebx;
M32(esi,48)=edi;
M32(esi,52)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1ab50fb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1ab5120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab5120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab514e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5173;}
L1ab515e:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L1ab5173:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5182)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0x4u;
ecx=M32(ebp,24);
M32(esi,20)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,8)=ebx;
esp-=4;M32(esp,0)=ebx;
M32(esi,16)=edi;
M32(esi,0)=eax;
M32(esi,4)=ecx;
CP(0x1ab51a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1ab51d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab51d0:;
eax=M32(ecx,48);
{u32 b=M32(ecx,52),a=eax;u32 r=a|b;eax=r;fr=r;}
esp-=4;M32(esp,0)=esi;
if(((i32)fr==0)){goto L1ab5229;}
L1ab51d9:;
{u32 a=M32(ecx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab5229;}
L1ab51df:;
edx=M32(ecx,16);
eax=edx;
esi=M32(ecx,20);
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab51f1;}
L1ab51eb:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab5229;}
L1ab51f1:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab51fb;}
L1ab51f7:;
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1ab5229;}
L1ab51fb:;
edx=M32(ecx,56);
eax=edx;
esi=M32(ecx,60);
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab5229;}
L1ab5207:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ab5229;}
L1ab520b:;
if(0){goto L1ab5212;}
L1ab520d:;
{u32 a=edx,b=0x7eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab5229;}
L1ab5212:;
CP(0x1ab5217)g_esp=esp;eax=f_1ab5230(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5225;}
L1ab521b:;
{u8 a=M8(ecx,40),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5225;}
L1ab5220:;
{u8 a=M8(ecx,88),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab5229;}
L1ab5225:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ab5229:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab5230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ab5230:;
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5249;}
L1ab5236:;
eax=M32(ecx,72);
{u32 b=M32(ecx,76),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ab5249;}
L1ab523e:;
eax=M32(ecx,24);
{u32 b=M32(ecx,28),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ab5249;}
L1ab5246:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L1ab5249:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_1ab5250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab5250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x1ab5266)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esi=eax;
edi=edx;
CP(0x1ab5276)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x10u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0x4u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u8 a=M8(ebx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edi;
if((fa==fb)){goto L1ab52ba;}
L1ab5290:;
ecx=M32(ebx,28);
eax=M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab529f;}
L1ab529a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab52ba;}
L1ab529f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab52a6)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(ebp-0x4u,0)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(ebp-0x8u,0)=edi;
L1ab52ba:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab52c1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
CP(0x1ab52d1)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=M32(ebp-0x4u,0),a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x8u,0),a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 b=0x2u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab52e9)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0x18u;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab5300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ab5300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab5362;}
L1ab5323:;
esi=0;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ab5350;}
L1ab532a:;

L1ab5330:;
eax=M32(edi,8);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab534a;}
L1ab533a:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab5347)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab534a:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab5330;}
L1ab5350:;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab535f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab5362:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab5380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab5380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab56ea;}
L1ab5397:;
edi=M32(ecx,4);
x0=(V){0,0,0,0};
esi=0;
M64(ebp-0x34u,0)=v_lo64(x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab53f3;}
L1ab53a8:;
eax=M32(ecx,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp,8)=eax;
M32(ebp-0xcu,0)=ecx;

L1ab53c0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab56ea;}
L1ab53c8:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ab56ea;}
L1ab53d0:;
ecx=M32(eax+esi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab56ea;}
L1ab53db:;
CP(0x1ab53e0)g_esp=esp;eax=f_1ab5250(ecx,0);esp+=4;edx=RG(edx);
{u32 t=(ebp-0xcu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,8);
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab53c0;}
L1ab53ee:;
edi=M32(ebp-0x8u,0);
goto L1ab53ff;
L1ab53f3:;
edi=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=ecx;
L1ab53ff:;
esi=M32(ebx,0);
ecx=ebx;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab5408)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1c53bb6bu;
ecx=ebx;
{u32 t=M32(esi,16);CP(0x1ab5416)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1c53bb6bu;
edx=0x4u;
ecx=ebx;
CP(0x1ab5429)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab56ea;}
L1ab5434:;
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab543e)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=ebx;
CP(0x1ab5449)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab56ea;}
L1ab5454:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab545d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab56ea;}
L1ab546d:;
if(((i32)fr>0)){goto L1ab5477;}
L1ab546f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab56ea;}
L1ab5477:;
edx=M32(ebp-0x20u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ab56be;}
L1ab548a:;

L1ab5490:;
esi=M32(edx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab54a2;}
L1ab5497:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab549f;}
L1ab549b:;
esi=0;
goto L1ab54a2;
L1ab549f:;
esi=M32(esi+eax*4,0);
L1ab54a2:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab54b2;}
L1ab54a8:;
{u32 a=M32(esi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab56ea;}
L1ab54b2:;
ecx=M32(esi,20);
eax=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab54c5;}
L1ab54bc:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab56ea;}
L1ab54c5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1ab54cc)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
edi=eax;
M32(ebp,8)=edx;
CP(0x1ab54dd)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x10u;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0x4u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebp-0x18u,0)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa==fb)){goto L1ab5527;}
L1ab54fa:;
edx=M32(esi,28);
ecx=M32(esi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5509;}
L1ab5504:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab5527;}
L1ab5509:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab5510)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp,8)=eax;
L1ab5527:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ab552e)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=edx;
CP(0x1ab5540)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
ecx=M32(ebp-0x10u,0);
esp=esp+0x10u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edi=M32(ebx,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,8),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0x2u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=ecx;
ecx=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(edi,8);
{u32 t=eax;CP(0x1ab5568)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbbu;
ecx=ebx;
{u32 t=M32(edi,16);CP(0x1ab5576)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbbu;
edx=0x1u;
ecx=ebx;
CP(0x1ab5589)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab56ea;}
L1ab5594:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ab55a1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=ebx;
CP(0x1ab55ac)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab56ea;}
L1ab55b7:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab55c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab56ea;}
L1ab55d0:;
if(((i32)fr>0)){goto L1ab55da;}
L1ab55d2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab56ea;}
L1ab55da:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb3u;
CP(0x1ab55ed)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab56ea;}
L1ab55f8:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb7u;
CP(0x1ab560c)g_esp=esp;eax=f_1abcb50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab56ea;}
L1ab5617:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf7u;
CP(0x1ab562b)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab56ea;}
L1ab5636:;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf1u;
CP(0x1ab564a)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab56ea;}
L1ab5655:;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab5681;}
L1ab565b:;
ecx=M32(esi,28);
eax=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab566a;}
L1ab5665:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab5681;}
L1ab566a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5378u;
ecx=ebx;
CP(0x1ab567a)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab56ea;}
L1ab5681:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab568a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab56ea;}
L1ab568e:;
if(((i32)fr>0)){goto L1ab5694;}
L1ab5690:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab56ea;}
L1ab5694:;
{u32 b=M32(ebp-0x14u,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x24u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab56ea;}
L1ab569f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab56ea;}
L1ab56a3:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ab5490;}
L1ab56b8:;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
L1ab56be:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab56c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab56ea;}
L1ab56cb:;
if(((i32)fr>0)){goto L1ab56d1;}
L1ab56cd:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab56ea;}
L1ab56d1:;
{u32 b=M32(ebp-0x28u,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x30u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab56ea;}
L1ab56db:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab56ea;}
L1ab56df:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ab56ea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ab5700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab5700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
CP(0x1ab5713)g_esp=esp;eax=f_1ab5a30(ecx,0);esp+=4;edx=RG(edx);
ecx=edx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(ebp-0x10u,0)=ecx;
ecx=edi;
CP(0x1ab5727)g_esp=esp;eax=f_1ab5990(ecx,0);esp+=20;edx=RG(edx);
esi=edx;
ebx=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=esi;
CP(0x1ab5738)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
M32(ebp-0xcu,0)=eax;
esp=esp+0x8u;
eax=eax+0x2u;
edx=(u32)((i32)eax>>31);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(ebp,8);
ecx=ebx;
M32(ebp-0x24u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x28u,0)=edx;
esi=M32(ebx,0);
esi=M32(esi,8);
{u32 t=esi;CP(0x1ab5758)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab5978;}
L1ab5768:;
if(((i32)fr>0)){goto L1ab5772;}
L1ab576a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab5978;}
L1ab5772:;
esi=M32(ebx,0);
ecx=ebx;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab577b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6240u;
ecx=ebx;
{u32 t=M32(esi,16);CP(0x1ab5789)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x6240u;
edx=0x2u;
ecx=ebx;
CP(0x1ab579c)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5978;}
L1ab57a7:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
ecx=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ab57b7)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5978;}
L1ab57c2:;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5031u;
CP(0x1ab57d5)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab57e0:;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5032u;
CP(0x1ab57f4)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab57ff:;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5033u;
CP(0x1ab5813)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab581e:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x5035u;
CP(0x1ab5832)g_esp=esp;eax=f_1abcb50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab583d:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e1u;
CP(0x1ab5850)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab585b:;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
edx=M32(edi,8);
ecx=ebx;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e2u;
CP(0x1ab5872)g_esp=esp;eax=f_1abce80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab587d:;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1ab5888)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edi=M32(ebx,0);
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
ecx=ebx;
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=eax;
esi=M32(edi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp,8)=edx;
{u32 t=esi;CP(0x1ab58a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e7u;
ecx=ebx;
{u32 t=M32(edi,16);CP(0x1ab58af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e7u;
edx=0x2u;
ecx=ebx;
CP(0x1ab58c2)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5978;}
L1ab58cd:;
esi=M32(ebp,8);
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ab58da)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=ebx;
CP(0x1ab58e5)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5978;}
L1ab58f0:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab58f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(ebp,8)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab5978;}
L1ab5905:;
if(((i32)fr>0)){goto L1ab590b;}
L1ab5907:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab5978;}
L1ab590b:;
eax=M32(ebp-0x18u,0);
ecx=ebx;
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47e8u;
CP(0x1ab5922)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5978;}
L1ab5929:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab5932)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab5978;}
L1ab5936:;
if(((i32)fr>0)){goto L1ab593c;}
L1ab5938:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab5978;}
L1ab593c:;
{u32 b=M32(ebp,8),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x14u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5978;}
L1ab5946:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5978;}
L1ab594a:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab5953)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab5978;}
L1ab5957:;
if(((i32)fr>0)){goto L1ab595d;}
L1ab5959:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab5978;}
L1ab595d:;
{u32 b=M32(ebp-0x1cu,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x20u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5978;}
L1ab5968:;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5978;}
L1ab596d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ab5978:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1ab5990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fr=0;
L1ab5990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
M64(ebp-0x10u,0)=v_lo64(x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab59ba;}
L1ab59ae:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab59ba;}
L1ab59b2:;
ebx=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
goto L1ab59d1;
L1ab59ba:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab59c1)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
ecx=M32(ebp-0x4u,0);
eax=eax+0x2u;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
L1ab59d1:;
{u32 t=M32(ecx,36);esp-=4;M32(esp,0)=t;}
M32(ebp,20)=eax;
{u32 t=M32(ecx,32);esp-=4;M32(esp,0)=t;}
CP(0x1ab59df)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
eax=M32(ebp-0x4u,0);
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x1ab59f2)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(ebp-0x4u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
CP(0x1ab5a05)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x18u;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(ebp,20),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x9u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1ab5a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ab5a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ebx;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
CP(0x1ab5a49)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
{u32 b=0x3u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab5a5b)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
eax=eax+0x2u;
esp=esp+0x10u;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L1ab5a7b;}
L1ab5a72:;
ebx=0x3u;
esi=0;
goto L1ab5a9c;
L1ab5a7b:;
edi=M32(ebx,52);
esi=M32(ebx,48);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab5a88)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
ebx=eax;
eax=edx;
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0x5u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esi=eax;
L1ab5a9c:;
eax=M32(ebp-0x8u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1ab5aa9)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=M32(ebp-0xcu,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,0);esp+=4;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab5ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L1ab5ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
M64(ebp-0x14u,0)=v_lo64(x0);
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=esi;
M32(esi,0)=0x3904420u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
esi=0x7u;

L1ab5b30:;
SG(ebp);SG(esi);CP(0x1ab5b35)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
{u32 n=8,b=edi,a=ebx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ebx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u8)eax;
eax=0;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebx=ebx|eax;
edi=edi|ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab5b30;}
L1ab5b4d:;
esi=M32(ebp-0x8u,0);
M32(esi,56)=edi;
M32(esi,64)=eax;
M32(esi,68)=eax;
M32(esi,72)=eax;
M32(esi,76)=eax;
M32(esi,80)=eax;
M32(esi,84)=eax;
M32(esi,88)=eax;
M32(esi,92)=eax;
M32(esi,96)=eax;
M32(esi,100)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,60)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1ab5b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1ab5b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1ab5ba0)g_esp=esp;eax=f_1ab5bd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab5bb6;}
L1ab5ba6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab5bb3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab5bb6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab5bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab5bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27386d0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3904420u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5c02)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5c14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5c26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5c38)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab5c94;}
L1ab5c48:;
esi=0;
{u32 a=M32(edi,100),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab5c82;}
L1ab5c4f:;

L1ab5c50:;
eax=M32(edi,96);
ebx=M32(eax+esi*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5c7c;}
L1ab5c5a:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5c69)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1ab5c79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab5c7c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,100);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab5c50;}
L1ab5c82:;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5c91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1ab5c94:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ab5cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L1ab5cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=0x4u;
ecx=0;
eax=M32(edi,100);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1ab5cf1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab5d13;}
L1ab5d01:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ab5d13:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x38u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1ab5d22)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5dd3;}
L1ab5d2f:;
ecx=0;
M32(esi,0)=0x5u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x1u;
M32(esi,28)=0x0u;
M32(esi,32)=0x1u;
M32(esi,36)=0x0u;
M32(esi,40)=0x1u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
{u32 a=M32(edi,100),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab5d9f;}
L1ab5d90:;
eax=M32(edi,96);
eax=M32(eax+ecx*4,0);
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,100);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab5d90;}
L1ab5d9f:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ab5dae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,100);
esp=esp+0x4u;
M32(edi,96)=ebx;
M32(ebx+eax*4,0)=esi;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
M32(edi,100)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ab5dd3:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1ab5de0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=(eax&0xffffff00u)|(u8)(0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab5e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab5e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=edi;
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
CP(0x1ab5e1d)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ebx=eax;
esi=edx;
CP(0x1ab5e2d)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
CP(0x1ab5e3d)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
ecx=M32(edi,8);
esp=esp+0x18u;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=0x7u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5ea0;}
L1ab5e5a:;
edi=ecx;
edx=(edi+1);

L1ab5e60:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5e60;}
L1ab5e67:;
edi=edi-edx;
edx=(ecx+1);

L1ab5e70:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5e70;}
L1ab5e77:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab5e81)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=edi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edi=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab5ea0:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=ebx;
M32(esp,32)=esi;
if((fa==fb)){goto L1ab5ee5;}
L1ab5eae:;
esi=M32(edi,88);
edi=M32(edi,92);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab5ebb)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
ebx=eax;
{u32 b=M32(esp,36),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
esi=edx;
M32(esp,16)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edi=M32(esp,24);
{u32 b=0x2u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab5ee5:;
ecx=M32(edi,16);
M32(esp,36)=ebx;
M32(esp,32)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5f48;}
L1ab5ef4:;
edi=ecx;
edx=(edi+1);

L1ab5f00:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5f00;}
L1ab5f07:;
edi=edi-edx;
edx=(ecx+1);

L1ab5f10:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5f10;}
L1ab5f17:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab5f21)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
ebx=eax;
esi=edx;
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edi=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,36),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=0x3u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab5f48:;
ecx=M32(edi,32);
M32(esp,36)=ebx;
M32(esp,32)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab5fa8;}
L1ab5f57:;
edi=ecx;
edx=(edi+1);

L1ab5f60:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5f60;}
L1ab5f67:;
edi=edi-edx;
edx=(ecx+1);

L1ab5f70:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab5f70;}
L1ab5f77:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ab5f81)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
ebx=eax;
esi=edx;
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
edi=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=M32(esp,36),a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=0x2u,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab5fa8:;
edx=M32(edi,24);
eax=edx;
ecx=M32(edi,28);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab5fd1;}
L1ab5fb4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab5fbb)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab5fd1:;
edx=M32(edi,64);
eax=edx;
ecx=M32(edi,68);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab5ffa;}
L1ab5fdd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab5fe4)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab5ffa:;
edx=M32(edi,72);
eax=edx;
ecx=M32(edi,76);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab6023;}
L1ab6006:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab600d)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x3u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab6023:;
edx=M32(edi,80);
eax=edx;
ecx=M32(edi,84);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab604c;}
L1ab602f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6036)g_esp=esp;eax=f_1abc870(0,0);esp+=4;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=0x4u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
M32(esp,20)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(esp,16)=esi;
L1ab604c:;
eax=M32(edi,100);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab60e1;}
L1ab605b:;
ecx=M32(edi,96);
x0=(V){0,0,0,0};
M64(esp,24)=v_lo64(x0);
eax=M32(esp,24);
ebx=M32(esp,28);
M32(esp,32)=ecx;
M32(esp,24)=eax;
L1ab6077:;
esi=M32(ecx,0);
ecx=esi;
CP(0x1ab6080)g_esp=esp;eax=f_1ab5a30(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
ecx=esi;
CP(0x1ab608c)g_esp=esp;eax=f_1ab5990(ecx,0);esp+=20;edx=RG(edx);
edi=edx;
esi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab6097)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
ecx=M32(esp,40);
eax=eax+0x2u;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esi=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
M32(esp,24)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
ecx=ecx+0x4u;
{u32 t=(esp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,32)=ecx;
if((fa!=fb)){goto L1ab6077;}
L1ab60c0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ab60c7)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
eax=eax+0x2u;
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=M32(esp,20),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,16),a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ab60e1:;
edi=M32(esp,0);esp+=4;
edx=esi;
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab60f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L1ab60f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab60ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edx;
esi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab610a)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
esp=esp+0x8u;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab6120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ab6120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(esp,36)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab65e7;}
L1ab613d:;
eax=M32(ebx,48);
{u32 b=M32(ebx,52),a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab65e7;}
L1ab6149:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab65e7;}
L1ab6154:;
ecx=0x29c9640u;

L1ab6160:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ab6180;}
L1ab6166:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab617c;}
L1ab616a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L1ab6180;}
L1ab6172:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab6160;}
L1ab617c:;
eax=0;
goto L1ab6185;
L1ab6180:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L1ab6185:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab6192;}
L1ab6189:;
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab65e7;}
L1ab6192:;
eax=M32(ebx,0);
ecx=ebx;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab619b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xaeu;
ecx=edi;
CP(0x1ab61ab)g_esp=esp;eax=f_1abcb50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab61b6:;
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x73c5u;
CP(0x1ab61c8)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
M32(esp,36)=eax;
esi=edx;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7u;
CP(0x1ab61e0)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
{u32 t=(esp+52);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x83u;
CP(0x1ab61f8)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,64);
esp=esp+0x30u;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebx,8);
M32(esp,16)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab622b;}
L1ab620e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x86u;
ecx=eax;
CP(0x1ab621c)g_esp=esp;eax=f_1abc9a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,24);
esp=esp+0x8u;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,16)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab622b:;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=ecx;
M32(esp,24)=esi;
if((fa==fb)){goto L1ab626b;}
L1ab6239:;
edi=M32(ebx,92);
esi=M32(ebx,88);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab6246)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
ecx=eax;
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,24),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=edx;
M32(esp,28)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=esi;u32 r=(u32)(a+b+c);esi=r;}
edi=M32(ebp,8);
{u32 b=0x2u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,16)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab626b:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6287;}
L1ab6272:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x22b59cu;
CP(0x1ab627e)g_esp=esp;eax=f_1abc9a0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab6287:;
ecx=M32(ebx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab62a3;}
L1ab628e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x536eu;
CP(0x1ab629a)g_esp=esp;eax=f_1abc9a0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab62a3:;
edx=M32(ebx,24);
eax=edx;
ecx=M32(ebx,28);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab62c6;}
L1ab62af:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55eeu;
CP(0x1ab62bd)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab62c6:;
edx=M32(ebx,64);
eax=edx;
ecx=M32(ebx,68);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab62e9;}
L1ab62d2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x56aau;
CP(0x1ab62e0)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab62e9:;
edx=M32(ebx,72);
eax=edx;
ecx=M32(ebx,76);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab630c;}
L1ab62f5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x56bbu;
CP(0x1ab6303)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab630c:;
edx=M32(ebx,80);
eax=edx;
ecx=M32(ebx,84);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab632f;}
L1ab6318:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x23e383u;
CP(0x1ab6326)g_esp=esp;eax=f_1abc910(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
L1ab632f:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab6338)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(esp,28)=eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab65e7;}
L1ab634a:;
if(((i32)fr>0)){goto L1ab6354;}
L1ab634c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab65e7;}
L1ab6354:;
{u32 t=M32(ebx,44);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xd7u;
CP(0x1ab6368)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab6373:;
{u32 t=M32(ebx,60);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x73c5u;
CP(0x1ab6387)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab6392:;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x83u;
CP(0x1ab63a6)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab63b1:;
edx=M32(ebx,24);
eax=edx;
ecx=M32(ebx,28);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab63d8;}
L1ab63bd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55eeu;
ecx=edi;
CP(0x1ab63cd)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab63d8:;
edx=M32(ebx,64);
eax=edx;
ecx=M32(ebx,68);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab63ff;}
L1ab63e4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x56aau;
ecx=edi;
CP(0x1ab63f4)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab63ff:;
edx=M32(ebx,72);
eax=edx;
ecx=M32(ebx,76);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab6426;}
L1ab640b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x56bbu;
ecx=edi;
CP(0x1ab641b)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab6426:;
edx=M32(ebx,80);
eax=edx;
ecx=M32(ebx,84);
{u32 b=ecx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab644d;}
L1ab6432:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x23e383u;
ecx=edi;
CP(0x1ab6442)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab644d:;
edx=M32(ebx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab646d;}
L1ab6454:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x86u;
ecx=edi;
CP(0x1ab6462)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab646d:;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6493;}
L1ab6474:;
{u32 t=M32(ebx,92);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x63a2u;
CP(0x1ab6488)g_esp=esp;eax=f_1abce80(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab6493:;
edx=M32(ebx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab64b3;}
L1ab649a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x22b59cu;
ecx=edi;
CP(0x1ab64a8)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab64b3:;
edx=M32(ebx,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab64d3;}
L1ab64ba:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x536eu;
ecx=edi;
CP(0x1ab64c8)g_esp=esp;eax=f_1abcde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab64d3:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab64dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab65e7;}
L1ab64e4:;
if(((i32)fr>0)){goto L1ab64ee;}
L1ab64e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab65e7;}
L1ab64ee:;
{u32 b=M32(esp,28),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,24),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab65e7;}
L1ab6500:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab65e7;}
L1ab6508:;
eax=M32(ebx,100);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab65c9;}
L1ab6517:;
edx=M32(ebx,96);
x0=(V){0,0,0,0};
ebx=M32(esp,32);
M64(esp,16)=v_lo64(x0);
eax=M32(esp,20);
M32(esp,24)=eax;
eax=M32(esp,16);
M32(esp,28)=edx;
M32(esp,16)=eax;

L1ab6540:;
esi=M32(edx,0);
ecx=esi;
CP(0x1ab6549)g_esp=esp;eax=f_1ab5a30(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
ecx=esi;
CP(0x1ab6555)g_esp=esp;eax=f_1ab5990(ecx,0);esp+=20;edx=RG(edx);
edi=edx;
esi=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ab6560)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
ecx=M32(esp,24);
eax=eax+0x2u;
edx=(u32)((i32)eax>>31);
esp=esp+0x8u;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,16)=ecx;
edx=M32(esp,28);
edx=edx+0x4u;
M32(esp,24)=eax;
M32(esp,28)=edx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab6540;}
L1ab658f:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x6d80u;
ecx=edi;
CP(0x1ab65a1)g_esp=esp;eax=f_1abcb50(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esp,52);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab65ac:;
esi=0;
{u32 a=M32(ebx,100),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ab65c9;}
L1ab65b3:;
eax=M32(ebx,96);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax+esi*4,0);
CP(0x1ab65bf)g_esp=esp;eax=f_1ab5700(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab65e7;}
L1ab65c3:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,100);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ab65b3;}
L1ab65c9:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,8);
{u32 t=eax;CP(0x1ab65d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ab65e7;}
L1ab65d6:;
if(((i32)fr>0)){goto L1ab65dc;}
L1ab65d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(0){goto L1ab65e7;}
L1ab65dc:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1ab65e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1ab6600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;double da=0,db=0;
L1ab6600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=(V){0,0,0,0};
x2=v_d(M32(esi,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab6664;}
L1ab6612:;
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab6664;}
L1ab661f:;
x3=v_d(M32(esi,4));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab6664;}
L1ab6629:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1ab6664;}
L1ab662e:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0x1ab663c)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6664;}
L1ab6643:;
eax=M32(ebp,16);
x2=v_d(M32(esi,4));
ecx=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
g_x2=x2;CP(0x1ab6656)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6664;}
L1ab665d:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1ab6664:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1ab6670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ab6670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x1=v_d(M32(0x3990e64u,0));
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ab669f;}
L1ab6696:;
ecx=0x7u;
edx=0;
goto L1ab66a5;
L1ab669f:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1ab66a5:;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ab66b9;}
L1ab66b3:;
{u32 b=0x7u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1ab66b9:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab66c5;}
L1ab66bf:;
{u32 b=0xeu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1ab66c5:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab66d1;}
L1ab66cb:;
{u32 b=0xeu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1ab66d1:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab66dd;}
L1ab66d7:;
{u32 b=0xeu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1ab66dd:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab66e9;}
L1ab66e3:;
{u32 b=0xeu,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1ab66e9:;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab66f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ab66f0:;
edx=M32(ecx,104);
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6838;}
L1ab66fc:;
x0=v_d(M32(edx,4));
x1=(V){0,0,0,0};
x3=v_d(M32(0x3990e64u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ab6734;}
L1ab6715:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ab694f;}
L1ab671e:;
{double a=v_f(x0),b=MF(0x3990cf0u,0);da=a;db=b;}
if((da>db)){goto L1ab694f;}
L1ab672b:;
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
if((da>db)){goto L1ab694f;}
L1ab6734:;
x2=v_d(M32(edx,0));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ab6760;}
L1ab6741:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ab694f;}
L1ab674a:;
{double a=v_f(x2),b=MF(0x3990d64u,0);da=a;db=b;}
if((da>db)){goto L1ab694f;}
L1ab6757:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ab694f;}
L1ab6760:;
eax=M32(edx,8);
x0=v_d(M32(0x398fe6cu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab679c;}
L1ab676f:;
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab677c:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab6785:;
x2=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab6793:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab679c:;
eax=M32(edx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab67d0;}
L1ab67a3:;
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67b0:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67b9:;
x2=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67c7:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67d0:;
eax=M32(edx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6804;}
L1ab67d7:;
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67e4:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67ed:;
x2=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab67fb:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab6804:;
eax=M32(edx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6838;}
L1ab680b:;
x2=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab6818:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab6821:;
x2=v_d(M32(eax,4));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab682f:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1ab694f;}
L1ab6838:;
edx=M32(ecx,0);
eax=edx;
esi=M32(ecx,4);
eax=eax&esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6870;}
L1ab6846:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ab694f;}
L1ab684e:;
if(0){goto L1ab6859;}
L1ab6850:;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab6859:;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab6862:;
eax=M8(edx+0x1ab695cu,0);
switch(eax){case 0:goto L1ab6870;default:BADJMP(0x1ab6869,eax);}
L1ab6870:;
esi=M32(ecx,48);
eax=esi;
edx=M32(ecx,52);
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab689f;}
L1ab687f:;
eax=esi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab689f;}
L1ab6885:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab688e;}
L1ab688a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab689f;}
L1ab688e:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab694f;}
L1ab6897:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab694f;}
L1ab689f:;
esi=M32(ecx,56);
eax=esi;
edx=M32(ecx,60);
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab68ce;}
L1ab68ae:;
eax=esi;
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1ab68ce;}
L1ab68b4:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab68bd;}
L1ab68b9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab68ce;}
L1ab68bd:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ab694f;}
L1ab68c6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab694f;}
L1ab68ce:;
edx=M32(ecx,64);
eax=edx;
esi=M32(ecx,68);
eax=eax&esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab68f4;}
L1ab68dd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ab694f;}
L1ab68e1:;
if(0){goto L1ab68e8;}
L1ab68e3:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab68e8:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab68ed:;
switch(edx){case 0:case 1:case 2:case 3:goto L1ab68f4;case 4:goto L1ab6922;default:BADJMP(0x1ab68ed,edx);}
L1ab68f4:;
edx=M32(ecx,72);
eax=edx;
esi=M32(ecx,76);
eax=eax&esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6922;}
L1ab6903:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ab694f;}
L1ab6907:;
if(0){goto L1ab690e;}
L1ab6909:;
{u32 a=edx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab690e:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab6914:;
eax=M8(edx+0x1ab697cu,0);
switch(eax){case 0:goto L1ab6922;default:BADJMP(0x1ab691b,eax);}
L1ab6922:;
edx=M32(ecx,80);
eax=edx;
ecx=M32(ecx,84);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6953;}
L1ab6931:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1ab694f;}
L1ab6935:;
if(0){goto L1ab693c;}
L1ab6937:;
{u32 a=edx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab693c:;
{u32 a=edx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ab694f;}
L1ab6941:;
eax=M8(edx+0x1ab6998u,0);
switch(eax){case 0:goto L1ab6953;case 1:goto L1ab694f;default:BADJMP(0x1ab6948,eax);}
L1ab694f:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ab6953:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ab69b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ab69b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
CP(0x1ab69c0)g_esp=esp;eax=f_1ab6d80(ecx,0);esp+=4;edx=RG(edx);
ebx=eax;
eax=edx;
esi=ebx;
M32(ebp-0x4u,0)=eax;
{u32 b=eax,a=esi;u32 r=a|b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1ab6d73;}
L1ab69d1:;
ecx=edi;
CP(0x1ab69d8)g_esp=esp;eax=f_1ab66f0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab69e0:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b0u;
CP(0x1ab69f5)g_esp=esp;eax=f_1abcb50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6a00:;
edx=M32(edi,0);
eax=edx;
ecx=M32(edi,4);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6a29;}
L1ab6a0e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b1u;
ecx=ebx;
CP(0x1ab6a1e)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6a29:;
edx=M32(edi,8);
eax=edx;
ecx=M32(edi,12);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6a53;}
L1ab6a38:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b2u;
ecx=ebx;
CP(0x1ab6a48)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6a53:;
edx=M32(edi,16);
eax=edx;
ecx=M32(edi,20);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6a7d;}
L1ab6a62:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b3u;
ecx=ebx;
CP(0x1ab6a72)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6a7d:;
edx=M32(edi,24);
eax=edx;
ecx=M32(edi,28);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6aa7;}
L1ab6a8c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b4u;
ecx=ebx;
CP(0x1ab6a9c)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6aa7:;
edx=M32(edi,32);
eax=edx;
ecx=M32(edi,36);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6ad1;}
L1ab6ab6:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b5u;
ecx=ebx;
CP(0x1ab6ac6)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6ad1:;
edx=M32(edi,40);
eax=edx;
ecx=M32(edi,44);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6afb;}
L1ab6ae0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b6u;
ecx=ebx;
CP(0x1ab6af0)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6afb:;
edx=M32(edi,48);
eax=edx;
ecx=M32(edi,52);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6b25;}
L1ab6b0a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b7u;
ecx=ebx;
CP(0x1ab6b1a)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6b25:;
edx=M32(edi,56);
eax=edx;
ecx=M32(edi,60);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6b4f;}
L1ab6b34:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b8u;
ecx=ebx;
CP(0x1ab6b44)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6b4f:;
edx=M32(edi,64);
eax=edx;
ecx=M32(edi,68);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6b79;}
L1ab6b5e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55b9u;
ecx=ebx;
CP(0x1ab6b6e)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6b79:;
edx=M32(edi,72);
eax=edx;
ecx=M32(edi,76);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6ba3;}
L1ab6b88:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55bau;
ecx=ebx;
CP(0x1ab6b98)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6ba3:;
edx=M32(edi,80);
eax=edx;
ecx=M32(edi,84);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6bcd;}
L1ab6bb2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55bbu;
ecx=ebx;
CP(0x1ab6bc2)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6bcd:;
edx=M32(edi,88);
eax=edx;
ecx=M32(edi,92);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6bf7;}
L1ab6bdc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55bcu;
ecx=ebx;
CP(0x1ab6bec)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6bf7:;
edx=M32(edi,96);
eax=edx;
ecx=M32(edi,100);
eax=eax&ecx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ab6c21;}
L1ab6c06:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55bdu;
ecx=ebx;
CP(0x1ab6c16)g_esp=esp;eax=f_1abcbd0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6c21:;
edi=M32(edi,104);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6d73;}
L1ab6c2c:;
ecx=edi;
CP(0x1ab6c33)g_esp=esp;eax=f_1ab6670(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
M32(ebp-0x4u,0)=eax;
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp,8)=edx;
if(((i32)fr==0)){goto L1ab6d73;}
L1ab6c43:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6d68;}
L1ab6c4b:;
esi=M32(ebx,0);
ecx=ebx;
eax=M32(esi,8);
{u32 t=eax;CP(0x1ab6c54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55d0u;
ecx=ebx;
{u32 t=M32(esi,16);CP(0x1ab6c62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55d0u;
edx=0x2u;
ecx=ebx;
CP(0x1ab6c75)g_esp=esp;eax=f_1abca00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab6d68;}
L1ab6c80:;
esi=M32(ebp,8);
edx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x1ab6c8d)g_esp=esp;eax=f_1abc7d0(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=ebx;
CP(0x1ab6c98)g_esp=esp;eax=f_1abca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ab6d68;}
L1ab6ca3:;
x2=v_d(M32(edi,0));
x0=v_d(M32(0x3990e64u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ab6cd9;}
L1ab6cb8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55d9u;
ecx=ebx;
g_x2=x2;CP(0x1ab6cc6)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6cd1:;
x0=v_d(M32(0x3990e64u,0));
L1ab6cd9:;
x2=v_d(M32(edi,4));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ab6cfc;}
L1ab6ce7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x55dau;
ecx=ebx;
g_x2=x2;CP(0x1ab6cf5)g_esp=esp;eax=f_1abcd30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6cfc:;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6d17;}
L1ab6d03:;
esp-=4;M32(esp,0)=0x55d2u;
esp-=4;M32(esp,0)=0x55d1u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ab6d13)g_esp=esp;eax=f_1ab6600(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6d17:;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6d32;}
L1ab6d1e:;
esp-=4;M32(esp,0)=0x55d4u;
esp-=4;M32(esp,0)=0x55d3u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ab6d2e)g_esp=esp;eax=f_1ab6600(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6d32:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6d4d;}
L1ab6d39:;
esp-=4;M32(esp,0)=0x55d6u;
esp-=4;M32(esp,0)=0x55d5u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ab6d49)g_esp=esp;eax=f_1ab6600(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ab6d68;}
L1ab6d4d:;
ecx=M32(edi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ab6d73;}
L1ab6d54:;
esp-=4;M32(esp,0)=0x55d8u;
esp-=4;M32(esp,0)=0x55d7u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ab6d64)g_esp=esp;eax=f_1ab6600(ecx,0);esp+=16;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ab6d73;}
L1ab6d68:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1ab6d73:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}

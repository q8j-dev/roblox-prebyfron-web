#include "web.h"
u32 f_12929d0(u32,u32);
u32 f_17fdff0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1a22ff0(u32,u32);
u32 f_129fff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L129fff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,196);
ecx=M32(eax,552);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a0015;}
L12a000d:;
eax=(esi+esi*2);
eax=(ecx+eax*4);
goto L12a001a;
L12a0015:;
CP(0x12a001a)g_esp=esp;eax=f_12929d0(0,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L12a001a:;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
x1=v_d(M32(ebp,12));
M32(ebp-0x4u,0)=eax;
M64(ebp-0xcu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L12a00ed;}
L12a0040:;
ecx=M32(edi,196);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=x1[0];
CP(0x12a0055)g_esp=esp;eax=f_17fdff0(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(edi,160);
eax=(edi+144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12a006b;}
L12a0065:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x12a006b)g_esp=esp;eax=f_1a22ff0(ecx,edx);esp+=8;edx=RG(edx);
L12a006b:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L12a00e0;}
L12a0070:;
switch(esi){case 0:goto L12a00b6;case 1:goto L12a00e0;case 2:goto L12a008c;case 3:goto L12a00cb;case 4:goto L12a0077;case 5:goto L12a00a1;default:BADJMP(0x12a0070,esi);}
L12a0077:;
eax=0x40e4824u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x12a0084)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12a008c:;
eax=0x40e4ba4u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x12a0099)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12a00a1:;
eax=0x40e4ac4u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x12a00ae)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12a00b6:;
eax=0x40e49e4u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x12a00c3)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12a00cb:;
eax=0x40e4904u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x12a00d8)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L12a00e0:;
eax=0x40e4744u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x12a00ed)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L12a00ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}

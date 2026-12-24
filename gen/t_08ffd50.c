#include "web.h"
u32 f_8583d0(u32,u32);
u32 f_905c20(u32,u32);
u32 f_906490(u32,u32);
u32 f_90f960(u32,u32);
u32 f_915690(u32,u32);
u32 f_917e60(u32,u32);
u32 f_8ffd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8ffd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(eax,0);
SG(ebx);CP(0x8ffd79)g_esp=esp;eax=f_917e60(ecx,edx);esp+=4;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ffd84;}
L8ffd80:;
{u32 a=AADD32((edx+4),1);u32 r=a+1;(void)r;}
L8ffd84:;
ecx=M32(eax,0);
esi=M32(eax,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x8ffda1)g_esp=esp;eax=f_906490(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);CP(0x8ffdac)g_esp=esp;eax=f_915690(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ffdd1;}
L8ffdb0:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8ffdd1;}
L8ffdbc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x8ffdc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L8ffdd1;}
L8ffdca:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x8ffdd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8ffdd1:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_8ffdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L8ffdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0055u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L8ffe31;}
L8ffe1c:;
ebx=M32(ebp,8);
edi=M32(ebp,20);
M32(ebx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ffeb3;}
L8ffe2c:;
esi=esi|0xffffffffu;
goto L8ffe95;
L8ffe31:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x8ffe38)g_esp=esp;eax=f_906490(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,16);
edx=M32(ebp,20);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M32(ebp,16)=0x0u;
M32(ebp,20)=0x0u;
ebx=M32(ebp,8);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
SG(edi);CP(0x8ffe65)g_esp=esp;eax=f_90f960(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ffe8e;}
L8ffe6f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8ffe8e;}
L8ffe78:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x8ffe7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8ffe8e;}
L8ffe87:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x8ffe8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8ffe8e:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8ffeb3;}
L8ffe95:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L8ffeb3;}
L8ffe9e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x8ffea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L8ffeb3;}
L8ffeac:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x8ffeb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L8ffeb3:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_8ffed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L8ffed0:;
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
esp-=4;M32(esp,0)=0x26fe53du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x14u,0)=ecx;
edx=M32(edi,12);
edx=edx-M32(edi,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-M32(ebx,16);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8fff1e;}
L8fff1c:;
esi=M32(esi,0);
L8fff1e:;
eax=M32(ebx,8);
eax=M32(eax,12);
eax=M32(eax,4);
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L8fff2f;}
L8fff2d:;
eax=M32(eax,0);
L8fff2f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ecx,76);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x28u);
CP(0x8fff43)g_esp=esp;eax=f_905c20(ecx,edx);esp+=4;
esi=eax;
edx=M32(ebx,8);
esp=esp+0x10u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
ecx=M32(edx,332);
x0=v_q(M64(eax,64));
eax=M32(eax,72);
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(ecx+eax,0);
ecx=(edx+332);
eax=eax+M32(ebp-0x34u,0);
edx=esp;
ecx=ecx+eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8fff90;}
L8fff8c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L8fff90:;
eax=M32(esi,0);
M32(edx,0)=eax;
eax=M32(esi,4);
M32(edx,4)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);CP(0x8fffa1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
eax=M32(ecx,4);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L8fffbc;}
L8fffb8:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L8fffbc:;
eax=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x18u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x8fffd5)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0x8u;
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L900001;}
L8fffe2:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L900001;}
L8fffeb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x8ffff1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L900001;}
L8ffffa:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x900001)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L900001:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L900027;}
L900008:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L900027;}
L900011:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x900017)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L900027;}
L900020:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x900027)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L900027:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L90004c;}
L90002e:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L90004c;}
L900037:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x90003d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L90004c;}
L900045:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x90004c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L90004c:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}

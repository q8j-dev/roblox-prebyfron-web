#include "web.h"
u32 f_425c20(u32,u32);
u32 f_426d40(u32,u32);
u32 f_467fc0(u32,u32);
u32 f_262b7a0(u32,u32);
u32 f_262b9f0(u32,u32);
u32 f_267a790(u32,u32);
u32 f_267aa10(u32,u32);
u32 f_267c510(u32,u32);
u32 f_267c620(u32,u32);
u32 f_267c730(u32,u32);
u32 f_267c830(u32,u32);
u32 f_267c8b0(u32,u32);
u32 f_267d310(u32,u32);
u32 f_267d720(u32,u32);
u32 f_2685d20(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_267a790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L267a790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0xe8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x267a7a4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0xf3bcc908u;
M32(esi,4)=0x6a09e667u;
M32(esi,8)=0x84caa73bu;
M32(esi,12)=0xbb67ae85u;
M32(esi,16)=0xfe94f82bu;
M32(esi,20)=0x3c6ef372u;
M32(esi,24)=0x5f1d36f1u;
M32(esi,28)=0xa54ff53au;
M32(esi,32)=0xade682d1u;
M32(esi,36)=0x510e527fu;
M32(esi,40)=0x2b3e6c1fu;
M32(esi,44)=0x9b05688cu;
M32(esi,48)=0xfb41bd6bu;
M32(esi,52)=0x1f83d9abu;
M32(esi,56)=0x137e2179u;
M32(esi,60)=0x5be0cd19u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_267a820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L267a820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x267a82d)g_esp=esp;eax=f_267a790(ecx,edx);esp+=4;
edx=M32(ebp,12);
esp=esp+0x4u;
eax=M32(edx,0);
ecx=M32(edx,4);
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+4),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,8);
ecx=M32(edx,12);
{u32 t=(esi+8),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+12),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,16);
ecx=M32(edx,20);
{u32 t=(esi+16),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+20),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,24);
ecx=M32(edx,28);
{u32 t=(esi+24),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+28),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,32);
ecx=M32(edx,36);
{u32 t=(esi+32),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+36),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,40);
ecx=M32(edx,44);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+44),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,48);
ecx=M32(edx,52);
{u32 t=(esi+48),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+52),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(edx,56);
ecx=M32(edx,60);
{u32 t=(esi+56),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(esi+60),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267a8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L267a8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=0x40u;
eax=eax-M32(edi,112);
esp-=4;M32(esp,0)=eax;
eax=(edi+48);
M32(edi,40)=0xffffffffu;
eax=eax+M32(edi,112);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267a8c6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(edi,112);esp-=4;M32(esp,0)=t;}
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x267a8d3)g_esp=esp;eax=f_267aa10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esi=edi;
esp=esp+0x18u;
edx=0x8u;
esi=esi-eax;
L267a8e2:;
ecx=M32(esi+eax,0);
eax=(eax+4);
M32(eax-0x4u,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L267a8e2;}
L267a8f0:;
esp-=4;M32(esp,0)=0x74u;
esp-=4;M32(esp,0)=edi;
CP(0x267a8f8)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267a970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267a970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ecx=0x40u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,112);
eax=eax-edx;
M32(ebp,12)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267a9e6;}
L267a992:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267a9c4;}
L267a996:;
esp-=4;M32(esp,0)=eax;
eax=(edi+48);
eax=eax+edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x267a9a3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x40u;
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x267a9af)g_esp=esp;eax=f_267aa10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=ebx+M32(ebp,12);
esp=esp+0x18u;
esi=esi-M32(ebp,12);
ecx=0x40u;
M32(edi,112)=0x0u;
L267a9c4:;
{u32 a=esi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267a9e6;}
L267a9c9:;
eax=esi;
{u32 b=0x3fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
esi=esi-ecx;
M32(ebp,12)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x267a9de)g_esp=esp;eax=f_267aa10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ebx=ebx+esi;
esi=M32(ebp,12);
L267a9e6:;
eax=M32(edi,112);
esp-=4;M32(esp,0)=esi;
eax=eax+0x30u;
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x267a9f6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(edi+112),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267aa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L267aa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xccu;
esp=esp-0xccu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebp,8);
x5=MV(0x2940168u,0);
ebx=0x40u;
M32(ebp-0xc4u,0)=eax;
ecx=M32(eax,4);
{u32 a=M32(ebp,16),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x5cu,0)=ecx;
ecx=M32(eax,8);
if((ca<cb)){ebx=M32(ebp,16);}
M32(ebp-0x54u,0)=ecx;
ecx=M32(eax,12);
M32(ebp-0x48u,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x7cu,0)=ecx;
ecx=M32(eax,20);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(eax,24);
M32(ebp-0x88u,0)=ecx;
ecx=M32(eax,28);
esi=M32(eax,0);
M32(ebp-0x8cu,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0xc8u,0)=ebx;
L267aa81:;
x1=MV(ecx,0);
x2=MV(ecx,16);
x3=MV(ecx,32);
x4=MV(ecx,48);
{u32 t=(eax+32),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(eax,32);
x0=x1;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x0=S_psrldq(x0,4);
ebx=M32(eax,44);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
edx=edx^0x510e527fu;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ebx=ebx^0x5be0cd19u;
{u32 t=(eax+36),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,40);
ecx=ecx^0x1f83d9abu;
edi=M32(eax,36);
M32(ebp-0x50u,0)=ecx;
edi=edi^0x9b05688cu;
ecx=x1[0];
MV(ebp-0x24u,0)=x5;
M32(ebp-0x98u,0)=ecx;
ecx=ecx+M32(ebp-0x7cu,0);
esi=esi+ecx;
ecx=x5[0];
M32(ebp-0x4cu,0)=esi;
esi=esi^edx;
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x60u,0)=ecx;
edx=ecx;
edx=edx^M32(ebp-0x7cu,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=x0[0];
x0=x1;
x0=S_psrldq(x0,8);
x1=S_psrldq(x1,12);
M32(ebp-0xa4u,0)=ecx;
ecx=ecx+edx;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x94u,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x90u,0)=ecx;
ecx=x0[0];
M32(ebp-0x7cu,0)=ecx;
ecx=ecx+M32(ebp-0x6cu,0);
edx=edx+ecx;
ecx=x1[0];
esi=edx;
M32(ebp-0x5cu,0)=edx;
esi=esi^edi;
edi=M32(ebp-0x20u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edi=edi+esi;
M32(ebp-0xb0u,0)=ecx;
edx=edi;
edx=edx^M32(ebp-0x6cu,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x5cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x5cu,0);
ecx=ecx^esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=x2[0];
M32(ebp-0x68u,0)=edi;
edi=edi^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
M32(ebp-0x9cu,0)=ecx;
ecx=ecx+M32(ebp-0x88u,0);
edx=M32(ebp-0x54u,0);
x0=x2;
edx=edx+ecx;
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
edx=esi;
x0=S_psrldq(x0,4);
edx=edx^M32(ebp-0x88u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=x0[0];
x0=x2;
x0=S_psrldq(x0,8);
x2=S_psrldq(x2,12);
M32(ebp-0xa8u,0)=ecx;
ecx=ecx+edx;
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=esi;
M32(ebp-0x64u,0)=esi;
ecx=ecx^edx;
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x48u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x88u,0)=ecx;
ecx=x0[0];
x0=x3;
x0=S_psrldq(x0,4);
M32(ebp-0xc0u,0)=ecx;
ecx=ecx+M32(ebp-0x8cu,0);
edx=edx+ecx;
ecx=x2[0];
ebx=ebx^edx;
M32(ebp-0x48u,0)=edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=esi+ebx;
M32(ebp-0xa0u,0)=ecx;
edx=esi;
edx=edx^M32(ebp-0x8cu,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
esi=esi+ebx;
M32(ebp-0x74u,0)=ebx;
ebx=esi;
ecx=x3[0];
ebx=ebx^edx;
M32(ebp-0x58u,0)=esi;
edx=M32(ebp-0x4cu,0);
M32(ebp-0xb8u,0)=ecx;
ecx=ecx+edi;
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^M32(ebp-0x74u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
esi=esi^edi;
ecx=x0[0];
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
M32(ebp-0xbcu,0)=ecx;
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
ecx=ecx^edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=M32(ebp-0x64u,0);
x0=x3;
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
x0=S_psrldq(x0,8);
ecx=ecx^esi;
M32(ebp-0x64u,0)=edx;
edx=M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0xccu,0)=ecx;
ecx=x0[0];
x0=x4;
x3=S_psrldq(x3,12);
x0=S_psrldq(x0,4);
M32(ebp-0x8cu,0)=ecx;
ecx=ecx+M32(ebp-0x88u,0);
edx=edx+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x94u,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x58u,0)=ecx;
esi=ecx;
esi=esi^M32(ebp-0x88u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=x3[0];
M32(ebp-0xacu,0)=ecx;
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^esi;
esi=M32(ebp-0x6cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=x4[0];
M32(ebp-0xb4u,0)=ecx;
ecx=ecx+ebx;
edx=edx+ecx;
ecx=M32(ebp-0x60u,0);
esi=esi^edx;
M32(ebp-0x54u,0)=edx;
{u32 n=16;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x60u,0)=ecx;
edx=ecx;
edx=edx^ebx;
ecx=x0[0];
ebx=M32(ebp-0x54u,0);
x0=x4;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ebp-0x94u,0)=ecx;
ecx=ecx+edx;
ebx=ebx+ecx;
x0=S_psrldq(x0,8);
ecx=M32(ebp-0x60u,0);
esi=esi^ebx;
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x54u,0)=ebx;
ebx=M32(ebp-0x90u,0);
M32(ebp-0x60u,0)=ecx;
ecx=ecx^edx;
edx=x0[0];
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x6cu,0)=esi;
esi=M32(ebp-0x48u,0);
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x88u,0)=edx;
ecx=(ebx+edx);
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x48u,0)=esi;
ecx=ecx^esi;
x4=S_psrldq(x4,12);
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ebx=ebx^esi;
ecx=x4[0];
{u32 n=12;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
M32(ebp-0x90u,0)=ecx;
ecx=ecx+ebx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ebx=ebx^esi;
M32(ebp-0x68u,0)=esi;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=(ebx+edx);
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
ecx=M32(ebp-0x8cu,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^ebx;
ebx=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
ebx=ebx+ecx;
ecx=ebx;
M32(ebp-0x4cu,0)=ebx;
ecx=ecx^edx;
ebx=M32(ebp-0x68u,0);
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x78u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
ecx=ecx+M32(ebp-0xccu,0);
edx=edx+ecx;
ecx=M32(ebp-0xb8u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ebx=ebx+edx;
esi=ebx;
esi=esi^M32(ebp-0xccu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0xbcu,0);
edi=ebx;
ecx=ecx+M32(ebp-0x80u,0);
edi=edi^esi;
edx=edx+ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
M32(ebp-0x68u,0)=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
ebx=M32(ebp-0x64u,0);
ebx=ebx+ecx;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x90u,0);
edx=ebx;
edx=edx^M32(ebp-0x80u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x94u,0);
ecx=ecx+M32(ebp-0x84u,0);
M32(ebp-0x64u,0)=ebx;
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0xc0u,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x84u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x84u,0)=ecx;
ecx=M32(ebp-0xa4u,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0xb4u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x5cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x98u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x78u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xacu,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x84u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
esi=M32(ebp-0x54u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0xa0u,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x84u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x48u,0);
ecx=ecx^edx;
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^esi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
edx=edx^esi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xacu,0);
edx=edx^esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ebp-0x74u,0)=edx;
ecx=ecx+edx;
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
M32(ebp-0x68u,0)=esi;
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=M32(ebp-0xb8u,0);
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0xb4u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x68u,0)=ecx;
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0x98u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x68u,0);
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x64u,0);
ecx=ecx^edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
edx=esi;
ecx=M32(ebp-0x7cu,0);
edx=edx^ebx;
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x90u,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x64u,0)=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x48u,0)=edx;
M32(ebp-0x70u,0)=ecx;
edx=M32(ebp-0x58u,0);
edx=edx+ecx;
esi=M32(ebp-0x70u,0);
ecx=M32(ebp-0x94u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x8cu,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x88u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xc0u,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x6cu,0)=ecx;
edx=edx+ecx;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0xa4u,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
ecx=ecx^edx;
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xbcu,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^esi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
edx=edx^esi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
edx=edx^esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x74u,0)=edx;
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
M32(ebp-0x68u,0)=esi;
ecx=M32(ebp-0xbcu,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x68u,0)=ecx;
esi=ecx;
edi=M32(ebp-0x5cu,0);
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0xa4u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x68u,0);
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x94u,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
esi=M32(ebp-0x64u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xb4u,0);
M32(ebp-0x54u,0)=edx;
edx=esi;
edx=edx^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xacu,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
M32(ebp-0x64u,0)=esi;
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x88u,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x64u,0)=ecx;
esi=ecx;
ecx=M32(ebp-0xc0u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x8cu,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
esi=M32(ebp-0x54u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x98u,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x48u,0);
ecx=ecx^edx;
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x90u,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x48u,0)=esi;
ecx=ecx^esi;
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xb8u,0);
edx=edx^esi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xbcu,0);
edx=edx^esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x74u,0)=edx;
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
M32(ebp-0x68u,0)=esi;
ecx=M32(ebp-0x98u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x68u,0)=ecx;
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0xa0u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x68u,0);
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x64u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
esi=esi+ecx;
ecx=M32(ebp-0x9cu,0);
edx=esi;
edx=edx^ebx;
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x8cu,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
M32(ebp-0x64u,0)=esi;
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x90u,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x88u,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0xa4u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x5cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0xacu,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xb4u,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xc0u,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
esi=M32(ebp-0x54u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0xb8u,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x48u,0);
ecx=ecx^edx;
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^esi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x94u,0);
edx=edx^esi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
edx=edx^esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ebp-0x74u,0)=edx;
ecx=ecx+edx;
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
M32(ebp-0x68u,0)=esi;
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=M32(ebp-0xb4u,0);
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0xc0u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x68u,0)=ecx;
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0x8cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x68u,0);
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x98u,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x64u,0);
ecx=ecx^edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
edx=esi;
ecx=M32(ebp-0xacu,0);
edx=edx^ebx;
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xb8u,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x64u,0)=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x48u,0)=edx;
M32(ebp-0x70u,0)=ecx;
edx=M32(ebp-0x58u,0);
edx=edx+ecx;
esi=M32(ebp-0x70u,0);
ecx=M32(ebp-0xb0u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x94u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x90u,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x6cu,0)=ecx;
edx=edx+ecx;
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x88u,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
ecx=ecx^edx;
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xa4u,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^esi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xbcu,0);
edx=edx^esi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xb4u,0);
edx=edx^esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x74u,0)=edx;
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
M32(ebp-0x68u,0)=esi;
ecx=M32(ebp-0xa8u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0xa4u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x68u,0)=ecx;
esi=ecx;
edi=M32(ebp-0x5cu,0);
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0x90u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x68u,0);
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x88u,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
esi=M32(ebp-0x64u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x94u,0);
M32(ebp-0x54u,0)=edx;
edx=esi;
edx=edx^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
M32(ebp-0x64u,0)=esi;
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x8cu,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x98u,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x64u,0)=ecx;
esi=ecx;
ecx=M32(ebp-0xa0u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0xc0u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xbcu,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
esi=M32(ebp-0x54u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x7cu,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x48u,0);
ecx=ecx^edx;
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xb8u,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x48u,0)=esi;
ecx=ecx^esi;
esi=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xacu,0);
edx=edx^esi;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x94u,0);
edx=edx^esi;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
M32(ebp-0x74u,0)=edx;
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
M32(ebp-0x68u,0)=esi;
ecx=M32(ebp-0xacu,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x68u,0)=ecx;
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0x88u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x68u,0);
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0xb4u,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x64u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
esi=esi+ecx;
ecx=M32(ebp-0xa4u,0);
edx=esi;
edx=edx^ebx;
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
M32(ebp-0x64u,0)=esi;
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0xbcu,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x98u,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x5cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x90u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x9cu,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xb8u,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
esi=M32(ebp-0xc0u,0);
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=(esi+edx);
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x60u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x60u,0);
ecx=ecx^edx;
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x68u,0);
ecx=ecx+M32(ebp-0x50u,0);
edx=edx^ecx;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x8cu,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x68u,0);
ecx=ecx+M32(ebp-0x50u,0);
edx=edx^ecx;
M32(ebp-0x68u,0)=ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ebp-0x74u,0)=edx;
ecx=(edx+esi);
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
ecx=M32(ebp-0x90u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0x88u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x68u,0)=ecx;
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0xbcu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x68u,0);
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0xacu,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x64u,0);
ecx=ecx^edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ecx;
edx=esi;
ecx=M32(ebp-0xb0u,0);
edx=edx^ebx;
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x98u,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x64u,0)=esi;
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
M32(ebp-0x70u,0)=ecx;
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=M32(ebp-0xb8u,0);
ecx=ecx+edx;
esi=M32(ebp-0x70u,0);
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0xb4u,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x4cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x5cu,0);
edx=M32(ebp-0x64u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=edx;
M32(ebp-0x64u,0)=edx;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x94u,0);
ecx=ecx+ebx;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
esi=esi^ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
ebx=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xa4u,0);
ebx=ebx^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x6cu,0);
ecx=ecx^edx;
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x60u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x9cu,0);
M32(ebp-0x60u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=M32(ebp-0x54u,0);
esi=esi+ecx;
ecx=M32(ebp-0x6cu,0);
ecx=ecx^esi;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x6cu,0)=ecx;
ecx=esi;
M32(ebp-0x60u,0)=esi;
ecx=ecx^edx;
esi=M32(ebp-0x8cu,0);
edx=M32(ebp-0x74u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=(edx+esi);
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x68u,0);
ecx=ecx+M32(ebp-0x50u,0);
edx=edx^ecx;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x68u,0);
ecx=ecx+M32(ebp-0x50u,0);
edx=edx^ecx;
M32(ebp-0x68u,0)=ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M32(ebp-0x74u,0)=edx;
ecx=(edx+esi);
edx=M32(ebp-0x4cu,0);
edx=edx+ecx;
ecx=M32(ebp-0x7cu,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^edi;
edi=M32(ebp-0x60u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
edi=edi+edx;
esi=edi;
esi=esi^M32(ebp-0x74u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x84u,0)=ecx;
ecx=edi;
M32(ebp-0x60u,0)=edi;
ecx=ecx^esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0xb8u,0);
ecx=ecx+M32(ebp-0x80u,0);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0x5cu,0)=edx;
edx=edx^M32(ebp-0x6cu,0);
edi=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x68u,0)=ecx;
esi=esi^M32(ebp-0x80u,0);
ecx=M32(ebp-0x9cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=edi;
M32(ebp-0x5cu,0)=edi;
ecx=ecx^edx;
edi=M32(ebp-0x68u,0);
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi+ecx;
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0xa0u,0);
ecx=ecx+ebx;
M32(ebp-0x68u,0)=edi;
edx=edx+ecx;
edi=edi^esi;
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
esi=M32(ebp-0x64u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xc0u,0);
M32(ebp-0x54u,0)=edx;
edx=esi;
edx=edx^ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ebx=M32(ebp-0x54u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
ebx=ebx+ecx;
ecx=M32(ebp-0x50u,0);
ecx=ecx^ebx;
M32(ebp-0x54u,0)=ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0xa4u,0);
ebx=esi;
ecx=ecx+M32(ebp-0x78u,0);
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
M32(ebp-0x64u,0)=esi;
ecx=M32(ebp-0x70u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x58u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0xa8u,0);
esi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=edx;
edx=edx^M32(ebp-0x78u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi^M32(ebp-0x48u,0);
ecx=M32(ebp-0x58u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
M32(ebp-0x58u,0)=ecx;
ecx=ecx^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x90u,0);
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x64u,0);
M32(ebp-0x4cu,0)=edx;
edx=edx^esi;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0xacu,0);
esi=esi^edi;
edi=M32(ebp-0x4cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x64u,0);
eax=edi;
M32(ebp-0x4cu,0)=edi;
edi=M32(ebp-0x5cu,0);
eax=eax^edx;
{u32 n=8;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=ecx+eax;
M32(ebp-0x8cu,0)=eax;
eax=ecx;
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0xbcu,0);
eax=eax^esi;
ecx=ecx+ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
edi=edi+ecx;
M32(ebp-0x6cu,0)=eax;
ecx=M32(ebp-0x58u,0);
edx=edi;
edx=edx^M32(ebp-0x84u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x88u,0);
esi=esi^ebx;
ebx=M32(ebp-0x80u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=ecx+esi;
edi=edi+ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=edi;
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=ecx+edi;
eax=ecx;
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0xb0u,0);
eax=eax^esi;
ecx=ecx+M32(ebp-0x78u,0);
edx=edx+ecx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
ecx=M32(ebp-0x60u,0);
ebx=ebx^edx;
M32(ebp-0x54u,0)=edx;
esi=M32(ebp-0x54u,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=ecx+ebx;
M32(ebp-0x88u,0)=eax;
edx=ecx;
M32(ebp-0x60u,0)=ecx;
edx=edx^M32(ebp-0x78u,0);
ecx=M32(ebp-0xb4u,0);
{u32 n=12;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x60u,0);
ebx=ebx^esi;
M32(ebp-0x54u,0)=esi;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=ecx+ebx;
esi=ecx;
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x94u,0);
esi=esi^edx;
ecx=ecx+M32(ebp-0x7cu,0);
edx=M32(ebp-0x48u,0);
edx=edx+ecx;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x50u,0)=ecx;
edx=edx+ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx^edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0x98u,0);
ecx=ecx+M32(ebp-0x7cu,0);
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xc4u,0);
ecx=M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x48u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+ecx;
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx^edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0x60u,0);
ecx=ecx^M32(ebp-0x4cu,0);
ecx=ecx^M32(eax,0);
M32(ebp-0x4cu,0)=ecx;
M32(eax,0)=ecx;
ecx=M32(ebp-0x5cu,0);
ecx=ecx^edx;
edx=M32(ebp-0x54u,0);
ecx=ecx^M32(eax,4);
M32(ebp-0x5cu,0)=ecx;
M32(eax,4)=ecx;
ecx=M32(eax,8);
ecx=ecx^M32(ebp-0x64u,0);
edx=edx^ecx;
ecx=M32(ebp-0x58u,0);
ecx=ecx^M32(ebp-0x48u,0);
ecx=ecx^M32(eax,12);
M32(ebp-0x48u,0)=ecx;
M32(eax,12)=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx^edi;
M32(ebp-0x54u,0)=edx;
ecx=ecx^M32(eax,16);
M32(ebp-0x7cu,0)=ecx;
M32(eax,16)=ecx;
ecx=M32(eax,20);
ecx=ecx^ebx;
M32(eax,8)=edx;
edx=M32(ebp-0x6cu,0);
ebx=M32(ebp-0xc8u,0);
edx=edx^ecx;
ecx=M32(eax,24);
ecx=ecx^M32(ebp-0x50u,0);
M32(ebp-0x6cu,0)=edx;
M32(eax,20)=edx;
edx=M32(ebp-0x88u,0);
edx=edx^ecx;
ecx=M32(ebp-0x8cu,0);
ecx=ecx^esi;
M32(ebp-0x88u,0)=edx;
ecx=ecx^M32(eax,28);
esi=M32(ebp-0x4cu,0);
M32(ebp-0x8cu,0)=ecx;
M32(eax,28)=ecx;
ecx=M32(ebp,12);
ecx=ecx+ebx;
M32(eax,24)=edx;
{u32 t=(ebp+16);u32 b=ebx,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa!=fb)){goto L267aa81;}
L267c44d:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_267c460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L267c460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x74u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x267c471)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
M32(esi,0)=0x6a09e667u;
M32(esi,4)=0xbb67ae85u;
M32(esi,8)=0x3c6ef372u;
M32(esi,12)=0xa54ff53au;
M32(esi,16)=0x510e527fu;
M32(esi,20)=0x9b05688cu;
M32(esi,24)=0x1f83d9abu;
M32(esi,28)=0x5be0cd19u;
eax=M32(ecx,0);
eax=eax^0x6a09e667u;
M32(esi,0)=eax;
eax=M32(ecx,4);
eax=eax^0xbb67ae85u;
M32(esi,4)=eax;
eax=M32(ecx,8);
eax=eax^0x3c6ef372u;
M32(esi,8)=eax;
eax=M32(ecx,12);
eax=eax^0xa54ff53au;
M32(esi,12)=eax;
eax=M32(ecx,16);
eax=eax^0x510e527fu;
M32(esi,16)=eax;
eax=M32(ecx,20);
eax=eax^0x9b05688cu;
M32(esi,20)=eax;
eax=M32(ecx,24);
eax=eax^0x1f83d9abu;
M32(esi,24)=eax;
eax=M32(ecx,28);
eax=eax^0x5be0cd19u;
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267c510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L267c510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebp,8);
eax=(u16)edx;
ecx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xff00ffu;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
eax=eax&0xf0f0f0fu;
ebx=M32(ebp,12);
ecx=(eax*4);
ecx=ecx|eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx&0x33333333u;
M32(ebp,12)=ecx;
ebx=ebx&0xffff0000u;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xff00ff00u;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=edx;
eax=eax&0xf0f0f0f0u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edi=eax;
ecx=ecx&0xff00ffu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi&0xccccccccu;
eax=eax|ecx;
eax=eax&0xf0f0f0fu;
esi=(eax*4);
esi=esi|eax;
eax=ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi&0x33333333u;
eax=eax|ebx;
eax=eax&0xff00ff00u;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xf0f0f0f0u;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax&0xccccccccu;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx|eax;
eax=esi;
esi=esi&0x55555555u;
eax=eax&0x2aaaaaaau;
edx=edx&0xaaaaaaaau;
eax=eax+eax;
edx=edx|eax;
eax=0;
edx=edx|esi;
esi=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi|edi;
edi=M32(ebp,12);
ecx=edi;
esi=esi&0xaaaaaaaau;
ecx=ecx&0x2aaaaaaau;
edi=edi&0x55555555u;
ecx=ecx+ecx;
esi=esi|ecx;
esi=esi|edi;
eax=eax|esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267c620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L267c620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=edx;
eax=eax&0x55555555u;
edx=edx&0xaaaaaaaau;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0x33333333u;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax&0xf0f0f0fu;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=ecx&0xff00ffu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=edi;
eax=eax&0x55555555u;
M32(ebp,12)=ecx;
ecx=eax;
edi=edi&0xaaaaaaaau;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0x33333333u;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax&0xf0f0f0fu;
ebx=eax;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx|eax;
eax=(edx+edx);
eax=eax|edx;
ebx=ebx&0xff00ffu;
eax=eax&0xccccccccu;
ecx=(eax*4);
ecx=ecx|eax;
eax=(edi+edi);
ecx=ecx&0xf0f0f0f0u;
eax=eax|edi;
esi=ecx;
eax=eax&0xccccccccu;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
esi=esi&0xff00ff00u;
ecx=(eax*4);
edi=esi;
ecx=ecx|eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx&0xf0f0f0f0u;
esi=esi&0xffff00u;
edx=ecx;
edi=edi|esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=ebx;
edx=edx|ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(ebp,12);
edx=edx&0xff00ff00u;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|M32(ebp,12);
esi=esi&0xffffff00u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|ebx;
edx=edx|eax;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx&0xffff0000u;
ecx=(u16)ecx;
edx=edx|edi;
esi=esi|ecx;
eax=0;
edi=M32(esp,0);esp+=4;
eax=eax|esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267c730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L267c730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xc8u;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
ecx=M32(esi,8);
eax=M32(esi,12);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,8)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,12)=eax;
ecx=M32(esi,16);
eax=M32(esi,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,16)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,20)=eax;
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
{u32 t=(esi+68);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
ecx=M32(esi,96);
eax=M32(esi,100);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,96)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,100)=eax;
ecx=M32(esi,136);
eax=M32(esi,140);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,136)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,140)=eax;
{u32 t=(esi+160);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
{u32 t=(esi+164);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
L267c7a2:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x267c7b0)g_esp=esp;eax=f_267c8b0(0,0);esp+=4;edx=RG(edx);
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x267c7c1)g_esp=esp;eax=f_267c8b0(0,0);esp+=4;edx=RG(edx);
edi=edi+0x2u;
esp=esp+0x18u;
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267c7a2;}
L267c7cc:;
ecx=M32(esi,8);
eax=M32(esi,12);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,8)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,12)=eax;
ecx=M32(esi,16);
eax=M32(esi,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,16)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,20)=eax;
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
{u32 t=(esi+68);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
ecx=M32(esi,96);
eax=M32(esi,100);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,96)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,100)=eax;
ecx=M32(esi,136);
eax=M32(esi,140);
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi,136)=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esi,140)=eax;
{u32 t=(esi+160);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
{u32 t=(esi+164);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267c830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L267c830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267c8a5;}
L267c841:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L267c879;}
L267c848:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=eax;
ecx=ebx;
edi=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1fu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|0xffffffffu;
ecx=ecx-ebx;
esi=esi|eax;
ecx=ecx&0x1fu;
eax=0;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ebx+1);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi|edx;
edx=esi;
eax=eax|edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L267c879:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=eax;
edx=ebx;
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1fu;
ecx=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
edi=edi|eax;
eax=M32(ebp,12);
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=0;
eax=eax|edi;
edx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L267c8a5:;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267c8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L267c8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x48u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,84);
eax=eax^M32(esi,44);
eax=eax^M32(esi,4);
eax=eax^M32(esi,124);
eax=eax^M32(esi,164);
ecx=M32(esi,80);
ecx=ecx^M32(esi,40);
ecx=ecx^M32(esi,0);
ecx=ecx^M32(esi,120);
ecx=ecx^M32(esi,160);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,128);
eax=eax^M32(esi,168);
eax=eax^M32(esi,48);
eax=eax^M32(esi,88);
eax=eax^M32(esi,8);
edx=M32(esi,132);
edx=edx^M32(esi,172);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,96);
eax=eax^M32(esi,136);
eax=eax^M32(esi,176);
eax=eax^M32(esi,56);
eax=eax^M32(esi,16);
edx=edx^M32(esi,52);
edx=edx^M32(esi,92);
ebx=M32(esi,192);
edi=ebx;
edi=edi^M32(esi,112);
edx=edx^M32(esi,12);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(esi,100);
ecx=ecx^M32(esi,140);
ecx=ecx^M32(esi,180);
ecx=ecx^M32(esi,60);
ecx=ecx^M32(esi,20);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,108);
eax=eax^M32(esi,68);
eax=eax^M32(esi,28);
eax=eax^M32(esi,148);
eax=eax^M32(esi,188);
M32(ebp-0xcu,0)=ecx;
ecx=M32(esi,104);
ecx=ecx^M32(esi,64);
ecx=ecx^M32(esi,24);
ecx=ecx^M32(esi,144);
ecx=ecx^M32(esi,184);
esi=M32(esi,196);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x10u,0)=ecx;
ecx=0;
M32(ebp-0x18u,0)=edx;
esi=esi^M32(eax,116);
edi=edi^M32(eax,72);
esi=esi^M32(eax,76);
edi=edi^M32(eax,32);
esi=esi^M32(eax,36);
edi=edi^M32(eax,152);
esi=esi^M32(eax,156);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx|eax;
eax=edi;
eax=eax^ecx;
ecx=0;
M32(ebp-0x1cu,0)=eax;
eax=esi;
eax=eax^M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx|eax;
eax=M32(ebp-0x3cu,0);
eax=eax^ecx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=eax;
ecx=0;
eax=M32(ebp-0x40u,0);
eax=eax^M32(ebp-0x8u,0);
{u32 t=(ebp-0xcu),b=edi;M32(t,0)=(u32)(M32(t,0)^b);}
edi=M32(ebp,12);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx|eax;
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
ecx=M32(ebp-0x40u,0);
{u32 n=1;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
eax=eax|esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=0;
eax=eax|ecx;
ecx=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=M32(ebp-0x1cu,0);
eax=eax^M32(edi,0);
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x24u,0);
ecx=ecx^M32(edi,48);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax^M32(edi,4);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax^M32(edi,52);
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x267ca35)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
ecx=ecx^M32(edi,100);
esi=M32(ebp-0x4u,0);
esi=esi^M32(edi,96);
esp-=4;M32(esp,0)=0x2bu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x34u,0)=edx;
CP(0x267ca50)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=eax;
eax=M32(ebp,12);
esi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x15u;
M32(ebp-0x3cu,0)=edi;
ecx=ecx^M32(eax,148);
esi=esi^M32(eax,144);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=edx;
CP(0x267ca76)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0x48u,0)=eax;
esi=esi^ebx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0xeu;
M32(ebp-0x40u,0)=edx;
ecx=ecx^M32(eax,196);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x267ca96)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,16);
ebx=eax;
eax=M32(ebp-0x44u,0);
esi=eax;
edi=edi|M32(ebp-0x2cu,0);
esi=esi|M32(ebp-0x34u,0);
edi=edi^M32(ecx*8+0x2940248u,0);
esi=esi^M32(ecx*8+0x294024cu,0);
edi=edi^M32(ebp-0x30u,0);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=~a;eax=r;}
esi=esi^M32(ebp-0x38u,0);
eax=eax|M32(ebp-0x40u,0);
eax=eax^M32(ebp-0x34u,0);
M32(ecx,0)=edi;
edi=M32(ebp,8);
M32(ecx,4)=esi;
esi=edi;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx|M32(ebp-0x48u,0);
ecx=ecx^M32(ebp-0x2cu,0);
M32(edi,8)=ecx;
ecx=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x1cu;
M32(ecx,12)=eax;
ecx=ebx;
ecx=ecx&M32(ebp-0x48u,0);
eax=edx;
ecx=ecx^M32(ebp-0x3cu,0);
eax=eax&M32(ebp-0x40u,0);
eax=eax^M32(ebp-0x44u,0);
M32(esi,16)=ecx;
ecx=esi;
M32(ecx,20)=eax;
eax=edx;
eax=eax|M32(ebp-0x38u,0);
ecx=ebx;
ecx=ecx|M32(ebp-0x30u,0);
ecx=ecx^M32(ebp-0x48u,0);
eax=eax^M32(ebp-0x40u,0);
M32(esi,24)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx&M32(ebp-0x38u,0);
M32(esi,28)=eax;
ecx=ecx^edx;
eax=M32(ebp-0x2cu,0);
eax=eax&M32(ebp-0x30u,0);
eax=eax^ebx;
M32(esi,36)=ecx;
M32(esi,32)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xcu,0);
ecx=M32(edi,24);
ecx=ecx^M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x267cb3e)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
ecx=ecx^M32(edi,76);
esi=M32(ebp-0x10u,0);
esi=esi^M32(edi,72);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x40u,0)=edx;
CP(0x267cb59)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(edi,84);
esp=esp+0x48u;
ecx=ecx^M32(ebp-0x20u,0);
esi=M32(edi,80);
esi=esi^M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x3cu,0)=edx;
CP(0x267cb77)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(edi,132);
ecx=ecx^M32(ebp-0x28u,0);
esi=M32(edi,128);
esi=esi^M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x2du;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp,16)=eax;
M32(ebp-0x38u,0)=edx;
CP(0x267cb98)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
ebx=eax;
ecx=ecx^M32(edi,180);
esi=M32(ebp-0x4u,0);
esi=esi^M32(edi,176);
esp-=4;M32(esp,0)=0x3du;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x34u,0)=edx;
CP(0x267cbb8)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp,16);
edi=eax;
eax=M32(ebp,8);
esi=esi|M32(ebp-0x30u,0);
esi=esi^M32(ebp-0x2cu,0);
ecx=M32(ebp-0x38u,0);
ecx=ecx|M32(ebp-0x3cu,0);
ecx=ecx^M32(ebp-0x40u,0);
M32(eax,40)=esi;
esi=eax;
eax=M32(ebp-0x34u,0);
eax=eax&M32(ebp-0x38u,0);
eax=eax^M32(ebp-0x3cu,0);
M32(esi,44)=ecx;
ecx=ebx;
ecx=ecx&M32(ebp,16);
ecx=ecx^M32(ebp-0x30u,0);
M32(esi,48)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,52)=eax;
ecx=edi;
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=edx;
ecx=ecx|ebx;
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx^M32(ebp,16);
eax=eax|M32(ebp-0x34u,0);
eax=eax^M32(ebp-0x38u,0);
M32(esi,56)=ecx;
ecx=esi;
M32(ecx,60)=eax;
ecx=edi;
ecx=ecx|M32(ebp-0x2cu,0);
eax=edx;
eax=eax|M32(ebp-0x40u,0);
ecx=ecx^ebx;
eax=eax^M32(ebp-0x34u,0);
ebx=esi;
M32(ebx,68)=eax;
eax=M32(ebp-0x30u,0);
eax=eax&M32(ebp-0x2cu,0);
M32(ebx,64)=ecx;
eax=eax^edi;
ecx=M32(ebp-0x3cu,0);
ecx=ecx&M32(ebp-0x40u,0);
edi=M32(ebp,12);
ecx=ecx^edx;
M32(ebx,72)=eax;
eax=M32(ebp-0x28u,0);
M32(ebx,76)=ecx;
eax=eax^M32(edi,12);
ecx=M32(ebp-0x24u,0);
ecx=ecx^M32(edi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x267cc50)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
ecx=ecx^M32(edi,60);
esi=M32(ebp-0x4u,0);
esi=esi^M32(edi,56);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=edx;
CP(0x267cc6b)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
esi=M32(edi,104);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x34u,0)=edx;
esp-=4;M32(esp,0)=0x19u;
ecx=M32(edi,108);
ecx=ecx^M32(ebp-0xcu,0);
esi=esi^M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x267cc86)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x48u;
ecx=ecx^M32(edi,156);
esi=M32(ebp-0x10u,0);
esi=esi^M32(edi,152);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp,16)=eax;
M32(ebp-0x40u,0)=edx;
CP(0x267ccaa)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
ebx=eax;
ecx=ecx^M32(edi,164);
esi=M32(ebp-0x1cu,0);
esi=esi^M32(edi,160);
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x48u,0)=edx;
CP(0x267ccca)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp,16);
edi=eax;
esi=esi|M32(ebp-0x3cu,0);
eax=M32(ebp,8);
esi=esi^M32(ebp-0x38u,0);
ecx=M32(ebp-0x40u,0);
ecx=ecx|M32(ebp-0x34u,0);
ecx=ecx^M32(ebp-0x30u,0);
M32(eax,80)=esi;
esi=eax;
eax=M32(ebp-0x48u,0);
eax=eax&M32(ebp-0x40u,0);
eax=eax^M32(ebp-0x34u,0);
M32(esi,84)=ecx;
ecx=ebx;
ecx=ecx&M32(ebp,16);
{u32 a=ebx;u32 r=~a;ebx=r;}
ecx=ecx^M32(ebp-0x3cu,0);
M32(esi,88)=ecx;
ecx=esi;
esi=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=ebx;
{u32 a=esi;u32 r=~a;esi=r;}
esp-=4;M32(esp,0)=0x1bu;
M32(ecx,92)=eax;
ecx=ebx;
ebx=M32(ebp,8);
ecx=ecx&edi;
ecx=ecx^M32(ebp,16);
eax=esi;
eax=eax&edx;
eax=eax^M32(ebp-0x40u,0);
M32(ebx,96)=ecx;
ecx=ebx;
M32(ecx,100)=eax;
ecx=edi;
ecx=ecx|M32(ebp-0x38u,0);
eax=edx;
eax=eax|M32(ebp-0x30u,0);
ecx=ecx^M32(ebp-0x44u,0);
eax=eax^esi;
M32(ebx,104)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx&M32(ebp-0x30u,0);
M32(ebx,108)=eax;
ecx=ecx^edx;
eax=M32(ebp-0x3cu,0);
eax=eax&M32(ebp-0x38u,0);
eax=eax^edi;
M32(ebx,116)=ecx;
edi=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
M32(ebx,112)=eax;
ecx=ecx^M32(edi,32);
eax=M32(ebp-0x14u,0);
eax=eax^M32(edi,36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x267cd68)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(edi,44);
ecx=ecx^M32(ebp-0x20u,0);
esi=M32(edi,40);
esi=esi^M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x30u,0)=edx;
CP(0x267cd83)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x28u,0);
ecx=ecx^M32(edi,92);
esi=M32(ebp-0x24u,0);
esi=esi^M32(edi,88);
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x34u,0)=edx;
CP(0x267cd9e)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
ecx=ecx^M32(edi,140);
esi=M32(ebp-0x4u,0);
esi=esi^M32(edi,136);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp,16)=eax;
M32(ebp-0x40u,0)=edx;
CP(0x267cdbf)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x48u;
ecx=ecx^M32(edi,188);
ebx=eax;
esi=M32(ebp-0x8u,0);
esi=esi^M32(edi,184);
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x48u,0)=edx;
CP(0x267cde2)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
esi=M32(ebp,16);
edi=eax;
esi=esi&M32(ebp-0x3cu,0);
eax=M32(ebp,8);
esi=esi^M32(ebp-0x38u,0);
ecx=M32(ebp-0x40u,0);
ecx=ecx&M32(ebp-0x34u,0);
ecx=ecx^M32(ebp-0x30u,0);
M32(eax,120)=esi;
esi=eax;
eax=M32(ebp-0x48u,0);
eax=eax|M32(ebp-0x40u,0);
eax=eax^M32(ebp-0x34u,0);
M32(esi,124)=ecx;
ecx=ebx;
ecx=ecx|M32(ebp,16);
{u32 a=ebx;u32 r=~a;ebx=r;}
ecx=ecx^M32(ebp-0x3cu,0);
M32(esi,128)=ecx;
ecx=esi;
esi=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=ebx;
{u32 a=esi;u32 r=~a;esi=r;}
M32(ecx,132)=eax;
ecx=ebx;
ebx=M32(ebp,8);
ecx=ecx|edi;
ecx=ecx^M32(ebp,16);
eax=esi;
eax=eax|edx;
eax=eax^M32(ebp-0x40u,0);
M32(ebx,136)=ecx;
ecx=ebx;
M32(ecx,140)=eax;
ecx=edi;
ecx=ecx&M32(ebp-0x38u,0);
eax=edx;
eax=eax&M32(ebp-0x30u,0);
ecx=ecx^M32(ebp-0x44u,0);
eax=eax^esi;
M32(ebx,144)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx|M32(ebp-0x30u,0);
M32(ebx,148)=eax;
ecx=ecx^edx;
eax=M32(ebp-0x3cu,0);
eax=eax|M32(ebp-0x38u,0);
eax=eax^edi;
M32(ebx,156)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebx,152)=eax;
ebx=M32(ebp,12);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x3eu;
eax=eax^M32(ebx,20);
ecx=ecx^M32(ebx,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x267ce98)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,68);
ecx=ecx^M32(ebp-0xcu,0);
esi=M32(ebx,64);
esi=esi^M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x37u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=edx;
CP(0x267ceb3)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edi=eax;
eax=M32(ebp-0x14u,0);
esi=edx;
eax=eax^M32(ebx,116);
ecx=ecx^M32(ebx,112);
esp-=4;M32(esp,0)=0x27u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=esi;
CP(0x267ced2)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
ecx=ecx^M32(ebx,120);
M32(ebp,12)=eax;
eax=M32(ebp-0x20u,0);
eax=eax^M32(ebx,124);
esp-=4;M32(esp,0)=0x29u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp,16)=edx;
CP(0x267ceed)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
ecx=ecx^M32(ebx,168);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax^M32(ebx,172);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x48u,0)=edx;
CP(0x267cf0e)g_esp=esp;eax=f_267c830(0,0);esp+=4;edx=RG(edx);
{u32 a=edi;u32 r=~a;edi=r;}
M32(ebp-0x44u,0)=edx;
edx=M32(ebp,8);
ecx=edi;
ecx=ecx&M32(ebp,12);
ebx=eax;
ecx=ecx^M32(ebp-0x3cu,0);
{u32 a=esi;u32 r=~a;esi=r;}
eax=esi;
esp=esp+0x48u;
eax=eax&M32(ebp,16);
eax=eax^M32(ebp-0x38u,0);
M32(edx,160)=ecx;
ecx=edx;
M32(ecx,164)=eax;
eax=M32(ebp-0x48u,0);
eax=eax|M32(ebp,16);
ecx=M32(ebp-0x40u,0);
eax=eax^esi;
ecx=ecx|M32(ebp,12);
esi=edx;
edx=M32(ebp-0x44u,0);
ecx=ecx^edi;
edi=M32(esp,0);esp+=4;
M32(esi,168)=ecx;
ecx=ebx;
ecx=ecx&M32(ebp-0x40u,0);
ecx=ecx^M32(ebp,12);
M32(esi,172)=eax;
eax=edx;
eax=eax&M32(ebp-0x48u,0);
eax=eax^M32(ebp,16);
M32(esi,176)=ecx;
ecx=esi;
M32(ecx,180)=eax;
ecx=ebx;
ecx=ecx|M32(ebp-0x3cu,0);
eax=edx;
eax=eax|M32(ebp-0x38u,0);
eax=eax^M32(ebp-0x48u,0);
ecx=ecx^M32(ebp-0x40u,0);
M32(esi,188)=eax;
eax=M32(ebp-0x34u,0);
eax=eax&M32(ebp-0x3cu,0);
M32(esi,184)=ecx;
eax=eax^ebx;
ecx=M32(ebp-0x30u,0);
ecx=ecx&M32(ebp-0x38u,0);
ecx=ecx^edx;
M32(esi,192)=eax;
M32(esi,196)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267cfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267cfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d0c0;}
L267cfe3:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);

L267cff0:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d0a3;}
L267cfff:;
esi=M32(ebp-0x8u,0);
L267d002:;
eax=M8(ebx,7);
edx=(u32)((i32)eax>>31);
edi=eax;
ecx=edx;
eax=M8(ebx,6);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M8(ebx,5);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M8(ebx,4);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M8(ebx,3);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M8(ebx,2);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M8(ebx,1);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx|edx;
edi=edi|eax;
eax=M8(ebx,0);
{u32 n=8,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edx=(u32)((i32)eax>>31);
ebx=ebx+0x8u;
ecx=ecx|edx;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x267d084)g_esp=esp;eax=f_267c620(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
edi=M32(ebp,8);
{u32 t=(edi+ecx*8),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 t=(edi+ecx*8+4),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d002;}
L267d0a0:;
esi=M32(ebp,16);
L267d0a3:;
esp-=4;M32(esp,0)=edi;
CP(0x267d0a9)g_esp=esp;eax=f_267c730(0,0);esp+=4;edx=RG(edx);
esi=esi-M32(ebp,20);
esp=esp+0x4u;
ecx=M32(ebp-0x8u,0);
M32(ebp,16)=esi;
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267cff0;}
L267d0be:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L267d0c0:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_267d0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267d0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d1a3;}
L267d0e8:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
L267d0f0:;
eax=0;
M32(ebp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d177;}
L267d0f9:;

L267d100:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d1a1;}
L267d108:;
ecx=M32(ebp,8);
{u32 t=M32(ecx+eax*8,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax*8,0);esp-=4;M32(esp,0)=t;}
CP(0x267d117)g_esp=esp;eax=f_267c510(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ebx=eax;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d18c;}
L267d121:;
ecx=edx;
M8(edi,0)=(u8)ebx;
{u32 n=8,b=ecx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M8(edi,4)=(u8)edx;
esi=esi-0x8u;
M8(edi,1)=(u8)eax;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ebx;
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=edx;
M8(edi,2)=(u8)ecx;
{u32 n=24,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=edx;
M8(edi,3)=(u8)ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,5)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,6)=(u8)eax;
eax=M32(ebp,16);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M8(edi,7)=(u8)edx;
edi=edi+0x8u;
M32(ebp,16)=eax;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d100;}
L267d174:;
ebx=M32(ebp,8);
L267d177:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d1a1;}
L267d17b:;
esp-=4;M32(esp,0)=ebx;
CP(0x267d181)g_esp=esp;eax=f_267c730(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,20);
esp=esp+0x4u;
goto L267d0f0;
L267d18c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d1a1;}
L267d190:;
M8(edi,0)=(u8)ebx;
edi=(edi+1);
{u32 n=8,b=edx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L267d190;}
L267d1a1:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L267d1a3:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267d1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L267d1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(esi,0);
eax=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267d1c7;}
L267d1c0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L267d1f6;}
L267d1c5:;
goto L267d1cc;
L267d1c7:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L267d1d2;}
L267d1cc:;
M8(ecx+esi,4)=0x80u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L267d1d2:;
eax=0x8u;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=(esi+4);
eax=eax+ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267d1e7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);CP(0x267d1f3)g_esp=esp;eax=f_267d310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L267d1f6:;
ecx=M32(ebp,8);
eax=M32(esi,12);
M32(ecx,0)=eax;
eax=M32(esi,16);
M32(ecx,4)=eax;
eax=M32(esi,20);
M32(ecx,8)=eax;
eax=M32(esi,24);
M32(ecx,12)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267d260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267d260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d2c9;}
L267d272:;
ebx=0x8u;
ebx=ebx-eax;
eax=eax+0x4u;
eax=eax+edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267d29b;}
L267d282:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x267d28c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(edi),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L267d29b:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x267d2a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esi=esi-ebx;
eax=eax+ebx;
M32(edi,0)=0x0u;
M32(ebp,8)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x267d2c1)g_esp=esp;eax=f_267d310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x18u;
goto L267d2cf;
L267d2c9:;
eax=M32(ebp,12);
M32(ebp,8)=eax;
L267d2cf:;
ebx=esi;
{u32 b=0xfffffff8u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L267d2e1;}
L267d2d6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);CP(0x267d2de)g_esp=esp;eax=f_267d310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L267d2e1:;
{u32 b=ebx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L267d2fa;}
L267d2e5:;
eax=M32(ebp,8);
eax=eax+ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
CP(0x267d2f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,0)=esi;
L267d2fa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267d310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L267d310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xa4u;
esp=esp-0xa4u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d4e5;}
L267d336:;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi;u32 r=a-1;edi=r;}
ebx=(edx+12);
edx=edx+0x14u;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x94u,0)=ebx;
M32(ebp-0x90u,0)=edx;
L267d352:;
eax=M8(esi,1);
esi=(esi+8);
ecx=M8(esi-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi-0x6u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi-0x5u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi-0x3u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0xa4u,0)=ecx;
ecx=M8(esi-0x4u,0);
ecx=ecx|eax;
eax=M8(esi-0x2u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(esi-0x1u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M8(ebx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xdfu);
M32(ebp-0x8cu,0)=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x40u);
M32(ebp-0x98u,0)=ecx;
M8(ebx,0)=(u8)eax;
eax=M8(edx,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xbfu);
M32(ebp-0xa0u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x20u);
esp-=4;M32(esp,0)=ebx;
M8(edx,0)=(u8)eax;
CP(0x267d3cf)g_esp=esp;eax=f_262b9f0(0,0);esp+=4;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x267d3dc)g_esp=esp;eax=f_262b7a0(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x267d3f1)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x267d3fd)g_esp=esp;eax=f_262b9f0(0,0);esp+=4;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x267d40a)g_esp=esp;eax=f_262b7a0(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x267d41f)g_esp=esp;eax=f_426d40(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8cu,0);
esp=esp+0x30u;
edx=M32(ebp-0x98u,0);
eax=M32(ebp-0x88u,0);
edx=edx^ecx;
ecx=ecx^M32(ebp-0xa0u,0);
ebx=M32(ebp-0x9cu,0);
ebx=ebx^eax;
M32(ebp-0x8cu,0)=ecx;
eax=eax^M32(ebp-0xa4u,0);
ecx=M32(ebp-0x94u,0);
M32(ebp-0x88u,0)=eax;
M8(ecx,0)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
eax=M32(ebp-0x88u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
eax=M32(ebp-0x88u,0);
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,3)=(u8)eax;
M8(ecx,4)=(u8)edx;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,6)=(u8)eax;
eax=ebx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx,7)=(u8)edx;
ecx=M32(ebp-0x90u,0);
edx=M32(ebp-0x8cu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,0)=(u8)ebx;
M8(ecx,1)=(u8)eax;
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
eax=edx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M8(ecx,3)=(u8)ebx;
ebx=M32(ebp-0x94u,0);
M8(ecx,4)=(u8)edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,5)=(u8)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(ecx,6)=(u8)eax;
M8(ecx,7)=(u8)edx;
edx=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L267d352;}
L267d4e3:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L267d4e5:;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_267d500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L267d500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ebx+28);
esi=M32(ebx,92);
M8(esi+edi,0)=0x80u;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x38u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267d53a;}
L267d519:;
eax=0x40u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267d52c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esi=0;
CP(0x267d537)g_esp=esp;eax=f_467fc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L267d53a:;
eax=0x38u;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(esi+edi);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267d54d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M8(ebx,20);
M8(edi,56)=(u8)eax;
eax=M8(ebx,21);
M8(edi,57)=(u8)eax;
eax=M8(ebx,22);
M8(edi,58)=(u8)eax;
eax=M8(ebx,23);
M8(edi,59)=(u8)eax;
eax=M8(ebx,24);
M8(edi,60)=(u8)eax;
eax=M8(ebx,25);
M8(edi,61)=(u8)eax;
eax=M8(ebx,26);
esp-=4;M32(esp,0)=0x1u;
M8(edi,62)=(u8)eax;
eax=M8(ebx,27);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M8(edi,63)=(u8)eax;
CP(0x267d58e)g_esp=esp;eax=f_467fc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=edi;
M32(ebx,92)=0x0u;
CP(0x267d59d)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x20u;
edx=M32(ebp,8);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,0)=(u8)ecx;
M8(edx,1)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,2)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,3)=(u8)ecx;
ecx=M32(ebx,4);
eax=ecx;
M8(edx,4)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,6)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,7)=(u8)ecx;
ecx=M32(ebx,8);
eax=ecx;
M8(edx,8)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,9)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,10)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,11)=(u8)ecx;
ecx=M32(ebx,12);
eax=ecx;
M8(edx,12)=(u8)ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,13)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,14)=(u8)eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edx,15)=(u8)ecx;
ecx=M32(ebx,16);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,16)=(u8)ecx;
M8(edx,17)=(u8)eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edx,18)=(u8)eax;
edi=M32(esp,0);esp+=4;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0x1u;
esi=M32(esp,0);esp+=4;
M8(edx,19)=(u8)ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267d640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267d640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d718;}
L267d64f:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(ebx,20);
ecx=(eax+edi*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267d660;}
L267d65d:;
{u32 t=(ebx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L267d660:;
eax=edi;
M32(ebx,20)=ecx;
ecx=M32(ebx,92);
{u32 n=29;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebx+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d6dc;}
L267d673:;
edx=(ebx+28);
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267d6a0;}
L267d67b:;
eax=(ecx+edi);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267d6a0;}
L267d683:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
CP(0x267d690)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x1u;
{u32 t=(ebx+92),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L267d6a0:;
esi=0x40u;
eax=(edx+ecx);
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x267d6b4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x267d6c0)g_esp=esp;eax=f_467fc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp+12),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx+28);
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edi-esi;
M32(ebx,92)=0x0u;
CP(0x267d6d9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
L267d6dc:;
esi=edi;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d6fe;}
L267d6e5:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x267d6ef)g_esp=esp;eax=f_467fc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0xcu;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
edi=edi-esi;
goto L267d701;
L267d6fe:;
eax=M32(ebp,12);
L267d701:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d716;}
L267d705:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+28);
M32(ebx,92)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x267d713)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L267d716:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L267d718:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267d720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267d720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0xcu;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ecx=edi;
esi=M32(ebx,128);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 t=(ebx+132),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
eax=eax&0x7u;
ecx=ecx&0x7u;
M32(ebp-0x4u,0)=eax;
M32(ebp,16)=ecx;
{u32 a=M32(ebx,132),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267d778;}
L267d75c:;
edx=0x1u;
ecx=(ebx+136);
L267d767:;
{u32 t=(ecx);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L267d775;}
L267d76c:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d767;}
L267d775:;
ecx=M32(ebp,16);
L267d778:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267d784;}
L267d77c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d8fe;}
L267d784:;
edx=0x8u;
edx=edx-ecx;
M32(ebp-0xcu,0)=edx;

L267d790:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d9a1;}
L267d798:;
edx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L267d8b5;}
L267d7a5:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267d843;}
L267d7ae:;
eax=M32(ebp,12);
ecx=(eax+1);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(eax,0))<<8);
M32(ebp,12)=ecx;
ecx=M32(ebp,16);
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x4u,0);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)|(u8)eax)<<8);
M8(ebp,11)=(u8)(eax>>8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d7e0;}
L267d7d4:;
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ebx+64);
{u32 t=(ecx+edx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
goto L267d7e6;
L267d7e0:;
ecx=(ebx+64);
M8(ecx+edx,0)=(u8)(eax>>8);
L267d7e6:;
eax=M32(ebp,12);
esi=esi+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=eax;
edi=edi-0x8u;
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d817;}
L267d7fe:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x267d807)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x8u,0)=0x0u;
esi=esi&0x1ffu;
L267d817:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d8a7;}
L267d822:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,11));
ecx=0x8u;
ecx=ecx-eax;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x8u,0);
M8(ebx+ecx,64)=(u8)edx;
ecx=M32(ebp,16);
M32(ebx,128)=esi;
goto L267d790;
L267d843:;
ecx=M32(ebp,12);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
M8(ebp,11)=(u8)(ecx>>8);
ecx=M32(ebp,16);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp,11))<<8);
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
M8(ebp,11)=(u8)(ecx>>8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d869;}
L267d85a:;
eax=(eax&0xffffff00u)|(u8)((u8)(ecx>>8));
ecx=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ebx+64);
{u32 t=(ecx+edx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
goto L267d870;
L267d869:;
M8(ebx+edx,64)=(u8)(ecx>>8);
ecx=(ebx+64);
L267d870:;
eax=M32(ebp-0x4u,0);
esi=esi+edi;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L267d891;}
L267d87e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x267d887)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
edx=0;
esi=0;
L267d891:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d8a5;}
L267d895:;
ecx=0x8u;
ecx=ecx-eax;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp,11))<<8);
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
M8(ebx+edx,64)=(u8)(ecx>>8);
L267d8a5:;
edi=0;
L267d8a7:;
ecx=M32(ebp,16);
M32(ebx,128)=esi;
goto L267d790;
L267d8b5:;
esi=esi+M32(ebp-0xcu,0);
eax=0xffu;
edi=edi-M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)((u8)eax&M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebx+edx+64),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
eax=0;
M32(ebp-0x4u,0)=eax;
M32(ebp,16)=eax;
M32(ebp,12)=ecx;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L267d8f3;}
L267d8df:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x267d8eb)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=0;
L267d8f3:;
M32(ebx,128)=esi;
goto L267d775;
L267d8fe:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d9a1;}
L267d906:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267d937;}
L267d90a:;
eax=edi;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267d937;}
L267d916:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x267d920)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi&0x1ffu;
goto L267d999;
L267d937:;
eax=0x200u;
ecx=esi;
eax=eax-esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267d978;}
L267d947:;
edi=edi-eax;
esi=(ebx+64);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=eax;
eax=(esi+ecx);
esp-=4;M32(esp,0)=eax;
CP(0x267d95f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x267d971)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=0;
goto L267d993;
L267d978:;
eax=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebx+64);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x267d98c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+edi;
edi=0;
L267d993:;
M32(ebx,128)=esi;
L267d999:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267d906;}
L267d9a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267d9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267d9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(esi,128);
edx=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=0x7u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L267d9d4;}
L267d9c7:;
eax=0x80u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(edx+esi+64),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
goto L267d9d9;
L267d9d4:;
M8(edx+esi,64)=0x80u;
L267d9d9:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267da0f;}
L267d9df:;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267d9fc;}
L267d9e4:;
eax=0x40u;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
eax=eax+edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267d9f9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L267d9fc:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);SG(edi);CP(0x267da08)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edx=0;
goto L267da11;
L267da0f:;
if((ca>=cb)){goto L267da29;}
L267da11:;
eax=0x20u;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+64);
eax=eax+edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x267da26)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L267da29:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+127);
edi=0x8u;
edx=(esi+132);
L267da38:;
eax=M32(edx,0);
ecx=(ecx-0x4u);
M8(ecx,4)=(u8)eax;
edx=(edx+4);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,3)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,2)=(u8)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(ecx,1)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L267da38;}
L267da5a:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(esi);SG(edi);CP(0x267da66)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267daa5;}
L267da71:;
x0=MV(esi,0);
esp-=4;M32(esp,0)=0xa8u;
esp-=4;M32(esp,0)=esi;
MV(eax,0)=x0;
x0=MV(esi,16);
MV(eax,16)=x0;
x0=MV(esi,32);
MV(eax,32)=x0;
x0=MV(esi,48);
MV(eax,48)=x0;
CP(0x267da9a)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L267daa5:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267dad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L267dad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x14u;
esp=esp-0x14u;
eax=M32(ebp,16);
ecx=M32(ebp,12);
{u32 a=eax,b=0x10000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267dcd9;}
L267daee:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=eax;
esp-=4;M32(esp,0)=esi;
{u32 n=28;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;

L267db00:;
esi=M32(ebx,128);
edi=0x80000000u;
{u32 t=(ebx+132),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
eax=eax&0x7u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebx,132),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L267db44;}
L267db24:;
edx=0x1u;
eax=(ebx+136);

L267db30:;
{u32 t=(eax);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L267db3e;}
L267db35:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267db30;}
L267db3e:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
L267db44:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267dc09;}
L267db4c:;

L267db50:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267dcb0;}
L267db58:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
edx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
M32(ebp-0x14u,0)=edx;
M8(ebp-0x1u,0)=(u8)(eax>>8);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L267dbc2;}
L267db6c:;
edx=(ecx+1);
esi=esi+0x8u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
edi=edi-0x8u;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x14u,0);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebx+ecx+64),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
edx=(ecx+1);
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267dba9;}
L267db8f:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x267db9b)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1u,0))<<8);
esp=esp+0xcu;
edx=0;
esi=esi&0x1ffu;
L267dba9:;
ecx=0x8u;
ecx=ecx-M32(ebp-0xcu,0);
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=M32(ebp-0x8u,0);
M8(ebx+edx,64)=(u8)(eax>>8);
M32(ebx,128)=esi;
goto L267db50;
L267dbc2:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
esi=esi+edi;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ebx+64);
{u32 t=(ecx+edx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L267dbeb;}
L267dbd8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x267dbe1)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1u,0))<<8);
esp=esp+0xcu;
edx=0;
esi=0;
L267dbeb:;
ecx=0x8u;
ecx=ecx-M32(ebp-0xcu,0);
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
edi=0;
ecx=M32(ebp-0x8u,0);
M8(ebx+edx,64)=(u8)(eax>>8);
M32(ebx,128)=esi;
goto L267db50;
L267dc09:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267dcb3;}
L267dc11:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267dc47;}
L267dc15:;
ebx=edi;
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267dc44;}
L267dc1e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x267dc28)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+ebx;
ebx=M32(ebp,8);
M32(ebp-0x8u,0)=ecx;
edi=edi&0x1ffu;
goto L267dca8;
L267dc44:;
ebx=M32(ebp,8);
L267dc47:;
eax=0x200u;
edx=esi;
eax=eax-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L267dc86;}
L267dc57:;
edi=edi-eax;
esi=(ebx+64);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(esi+edx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x267dc6d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x8u,0);
edx=edx+M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=edx;
SG(ebx);SG(esi);SG(edi);CP(0x267dc7f)g_esp=esp;eax=f_2685d20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=0;
goto L267dc9f;
L267dc86:;
eax=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(edx+64);
esp-=4;M32(esp,0)=ecx;
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x267dc98)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+edi;
edi=0;
L267dc9f:;
ecx=M32(ebp-0x8u,0);
M32(ebx,128)=esi;
L267dca8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267dc11;}
L267dcb0:;
edx=M32(ebp-0x10u,0);
L267dcb3:;
eax=M32(ebp,16);
ecx=M32(ebp,12);
eax=eax-0x10000000u;
ecx=ecx+0x10000000u;
M32(ebp,16)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,12)=ecx;
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L267db00;}
L267dcd6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L267dcd9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L267dced;}
L267dcdd:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x267dcea)g_esp=esp;eax=f_267d720(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L267dced:;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_267dd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L267dd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8cu;
esp=esp-0x8cu;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2680194;}
L267dd18:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,4);
edi=M32(eax,16);
M32(ebp-0x74u,0)=edx;
edx=M32(eax,8);
M32(ebp-0x78u,0)=edx;
edx=M32(eax,20);
M32(ebp-0x88u,0)=edx;
edx=M32(eax,24);
M32(ebp-0x80u,0)=edx;
edx=M32(eax,12);
M32(ebp-0x84u,0)=edx;
edx=M32(eax,28);
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x8cu,0)=edx;
L267dd51:;
esi=M32(ebp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,16)=ecx;
edx=M8(esi,0);
ecx=M8(esi,1);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ebx=M8(esi,16);
ecx=M8(esi,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
{u32 n=24;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M8(esi,3);
edx=edx|ecx;
ecx=M8(esi,5);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x58u,0)=edx;
edx=M8(esi,4);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,7);
edx=edx|ecx;
ecx=M8(esi,9);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x64u,0)=edx;
edx=M8(esi,8);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,10);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,11);
edx=edx|ecx;
ecx=M8(esi,13);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x6cu,0)=edx;
edx=M8(esi,12);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,14);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,15);
edx=edx|ecx;
ecx=M8(esi,17);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
M32(ebp-0x5cu,0)=edx;
ecx=M8(esi,18);
edx=M8(esi,20);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx|ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(esi,19);
ebx=ebx|ecx;
ecx=M8(esi,21);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
M32(ebp-0x68u,0)=ebx;
ecx=M8(esi,22);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,23);
edx=edx|ecx;
ecx=M8(esi,25);
M32(ebp-0x60u,0)=edx;
edx=M8(esi,24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,26);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,27);
edx=edx|ecx;
M32(ebp-0x24u,0)=edx;
edx=M8(esi,28);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M8(esi,29);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,30);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,31);
edx=edx|ecx;
ecx=M8(esi,33);
M32(ebp-0x1cu,0)=edx;
edx=M8(esi,32);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,34);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,35);
edx=edx|ecx;
ecx=M8(esi,37);
M32(ebp-0x40u,0)=edx;
edx=M8(esi,36);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,38);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,39);
edx=edx|ecx;
ecx=M8(esi,41);
M32(ebp-0x30u,0)=edx;
edx=M8(esi,40);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,42);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,43);
edx=edx|ecx;
ecx=M8(esi,45);
M32(ebp-0x54u,0)=edx;
edx=M8(esi,44);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,46);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,47);
edx=edx|ecx;
ecx=M8(esi,49);
M32(ebp-0x4cu,0)=edx;
edx=M8(esi,48);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,50);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,51);
edx=edx|ecx;
ecx=M8(esi,53);
M32(ebp-0x34u,0)=edx;
edx=M8(esi,52);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(esi,54);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,55);
edx=edx|ecx;
ecx=M8(esi,57);
M32(ebp-0x38u,0)=edx;
edx=M8(esi,56);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,58);
edi=edi+0x79cc4519u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ebx=ebx^M32(ebp-0x58u,0);
ecx=M8(esi,59);
edx=edx|ecx;
ecx=M8(esi,61);
M32(ebp-0x2cu,0)=edx;
edx=M8(esi,60);
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,62);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(esi,63);
edx=edx|ecx;
esi=esi+0x40u;
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x78u,0);
edx=edx^M32(ebp-0x74u,0);
edx=edx^M32(eax,0);
M32(ebp,12)=esi;
esi=M32(eax,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x84u,0);
ecx=ecx+edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=M32(ebp-0x7cu,0);
ebx=ebx+ecx;
edx=edx^M32(ebp-0x80u,0);
ecx=M32(ebp-0x88u,0);
edx=edx^ecx;
edx=edx+M32(ebp-0x8cu,0);
edx=edx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x58u,0);
M32(ebp-0x70u,0)=ecx;
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
M32(ebp-0x8u,0)=ebx;
edi=edi^edx;
ebx=M32(ebp-0x74u,0);
ecx=esi;
M32(ebp-0x20u,0)=edi;
ecx=ecx^M32(ebp-0x1cu,0);
edi=edi+0xf3988a32u;
ecx=ecx^M32(ebp-0x58u,0);
edx=ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
edx=edx^esi;
esi=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x54u,0);
edx=edx^M32(ebp-0x1cu,0);
{u32 t=(ebp-0x58u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=M32(ebp-0x8u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx^ebx;
edx=edx^M32(eax,0);
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x60u,0);
ecx=ecx+M32(ebp-0x78u,0);
esi=esi^M32(ebp-0x64u,0);
ecx=ecx+edx;
edx=M32(ebp-0x7cu,0);
edx=edx^M32(ebp-0x20u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x70u,0);
edx=edx+M32(ebp-0x80u,0);
ecx=M32(eax,0);
edx=edx+edi;
edx=edx+M32(ebp-0x64u,0);
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x2cu,0);
edi=edi^edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=esi;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x40u,0);
edi=edi+0xe7311465u;
ecx=ecx^M32(ebp-0x64u,0);
edx=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x68u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
edx=edx^esi;
esi=M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x4cu,0);
edx=edx^M32(ebp-0x40u,0);
{u32 t=(ebp-0x64u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x18u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x10u,0);
ecx=ecx+ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=M32(ebp-0x24u,0);
ecx=ecx+edx;
ebx=ebx^M32(ebp-0x6cu,0);
ebx=ebx+ecx;
ecx=M32(ebp-0x20u,0);
edx=ecx;
M32(ebp-0x28u,0)=ebx;
edx=edx^M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x14u,0);
edx=edx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x6cu,0);
edx=edx+M32(ebp-0x70u,0);
M32(ebp-0x20u,0)=ecx;
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
ecx=esi;
ecx=ecx^M32(ebp-0x30u,0);
edi=edi^edx;
ecx=ecx^M32(ebp-0x6cu,0);
edx=ecx;
M32(ebp-0x3cu,0)=edi;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x60u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi+0xce6228cbu;
edx=edx^ecx;
edx=edx^esi;
esi=ebx;
edx=edx^M32(ebp-0x34u,0);
edx=edx^M32(ebp-0x30u,0);
{u32 t=(ebp-0x6cu),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ebx;
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
ebx=M32(ebp-0xcu,0);
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=ecx+M32(ebp-0x18u,0);
ecx=ecx+edx;
esi=M32(ebp-0x1cu,0);
esi=esi^M32(ebp-0x5cu,0);
edx=M32(ebp-0x20u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x3cu,0);
edx=edx+edi;
M32(ebp-0x48u,0)=esi;
edx=edx+M32(ebp-0x5cu,0);
edx=edx+M32(ebp-0x14u,0);
esi=M32(ebp-0x58u,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x54u,0);
ecx=ecx^M32(ebp-0x5cu,0);
edx=ecx;
M32(ebp-0xcu,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0x9cc45197u;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x24u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
edx=edx^esi;
esi=M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x38u,0);
edx=edx^M32(ebp-0x54u,0);
{u32 t=(ebp-0x5cu),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x28u,0);
edx=edx^M32(ebp-0x4u,0);
{u32 t=(ebp-0x28u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x40u,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x68u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x3cu,0);
edx=edx^ecx;
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x8u,0)=esi;
edx=edx+M32(ebp-0x68u,0);
edx=edx+M32(ebp-0x20u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edx;
M32(ebp-0x3cu,0)=ecx;
esi=M32(ebp-0x64u,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x4cu,0);
ecx=ecx^M32(ebp-0x68u,0);
edx=ecx;
M32(ebp-0x14u,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0x3988a32fu;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x1cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
edx=edx^esi;
esi=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x2cu,0);
edx=edx^M32(ebp-0x4cu,0);
{u32 t=(ebp-0x68u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x28u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x48u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x30u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x60u,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x60u,0);
esi=M32(ebp-0x6cu,0);
edx=edx+ebx;
ebx=M32(ebp-0xcu,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=esi;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x34u,0);
edi=edi+0x7311465eu;
ecx=ecx^M32(ebp-0x60u,0);
edx=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x40u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
edx=edx^esi;
esi=M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x10u,0);
edx=edx^M32(ebp-0x34u,0);
{u32 t=(ebp-0x60u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x48u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
ecx=ecx+M32(ebp-0x28u,0);
ecx=ecx+edx;
esi=M32(ebp-0x54u,0);
esi=esi^M32(ebp-0x24u,0);
esi=esi+ecx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=M32(ebp-0x14u,0);
edx=ecx;
edx=edx^M32(ebp-0xcu,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ebx;
edx=edx+edi;
M32(ebp-0x14u,0)=ecx;
edx=edx+M32(ebp-0x24u,0);
edx=edx+M32(ebp-0x3cu,0);
edi=edx;
M32(ebp-0x20u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x18u,0)=edi;
ecx=ecx^M32(ebp-0x38u,0);
edi=edi+0xe6228cbcu;
ecx=ecx^M32(ebp-0x24u,0);
edi=edi+esi;
M32(ebp-0x50u,0)=ecx;
{u32 t=(ebp-0x50u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x50u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x30u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x50u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x38u,0);
ecx=ecx^M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x58u,0);
edx=M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
M32(ebp-0x50u,0)=ecx;
ecx=edi;
ecx=ecx^esi;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx+M32(ebp-0x48u,0);
esi=M32(ebp-0x4cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
esi=esi^M32(ebp-0x1cu,0);
edx=edx+edi;
edx=edx+M32(ebp-0x1cu,0);
esi=esi+ecx;
edx=edx+ebx;
M32(ebp-0x24u,0)=esi;
ebx=M32(ebp-0xcu,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x68u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x1cu,0);
M32(ebp-0x44u,0)=ecx;
{u32 t=(ebp-0x44u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x44u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x54u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi+0xcc451979u;
{u32 t=(ebp-0x44u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x44u,0);
ecx=ecx^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^M32(ebp-0x2cu,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0x64u,0);
edx=M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x4u,0);
M32(ebp-0x44u,0)=ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x20u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x40u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x40u,0);
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
M32(ebp-0x8u,0)=esi;
edi=edi^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=M32(ebp-0x60u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x10u,0);
edi=edi+0x988a32f3u;
ecx=ecx^M32(ebp-0x40u,0);
edi=edi+esi;
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x28u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x10u,0);
ecx=ecx^M32(ebp-0x40u,0);
ecx=ecx^M32(ebp-0x6cu,0);
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=ecx;
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x30u,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x30u,0);
edx=edx+ebx;
{u32 t=(ebp-0x24u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ebx=M32(ebp-0xcu,0);
edi=edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x50u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x30u,0);
edi=edi+0x311465e7u;
ecx=ecx^M32(ebp-0x58u,0);
edi=edi+esi;
M32(ebp-0x3cu,0)=ecx;
{u32 t=(ebp-0x3cu);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x34u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x3cu,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x30u,0);
ecx=ecx^M32(ebp-0x5cu,0);
ecx=ecx^M32(ebp-0x58u,0);
edx=M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x24u,0);
M32(ebp-0x3cu,0)=ecx;
ecx=edi;
ecx=ecx^esi;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx+M32(ebp-0x20u,0);
esi=M32(ebp-0x2cu,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x54u,0);
esi=esi+ecx;
ecx=M32(ebp-0x14u,0);
edx=ecx;
M32(ebp-0x20u,0)=esi;
edx=edx^M32(ebp-0xcu,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ebx;
edx=edx+edi;
M32(ebp-0x14u,0)=ecx;
edx=edx+M32(ebp-0x54u,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edx=M32(ebp-0x44u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x18u,0)=edi;
ecx=ecx^M32(ebp-0x54u,0);
edi=edi+0x6228cbceu;
ecx=ecx^M32(ebp-0x64u,0);
edi=edi+esi;
M32(ebp-0x30u,0)=ecx;
{u32 t=(ebp-0x30u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x38u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x30u,0);
ecx=ecx^edx;
edx=M32(ebp-0x20u,0);
ecx=ecx^M32(ebp-0x54u,0);
ecx=ecx^M32(ebp-0x68u,0);
ecx=ecx^M32(ebp-0x64u,0);
M32(ebp-0x30u,0)=ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx^M32(ebp-0x4u,0);
ecx=edi;
edx=edx^M32(ebp-0x8u,0);
ecx=ecx^esi;
ecx=ecx+M32(ebp-0x24u,0);
ecx=ecx+edx;
esi=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
esi=esi^M32(ebp-0x4cu,0);
edx=edx+edi;
edx=edx+M32(ebp-0x4cu,0);
esi=esi+ecx;
edx=edx+ebx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edx;
ebx=M32(ebp-0xcu,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
M32(ebp-0x1cu,0)=esi;
edi=edi^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=M32(ebp-0x28u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x4cu,0);
edi=edi+0xc451979cu;
ecx=ecx^M32(ebp-0x6cu,0);
edi=edi+esi;
M32(ebp-0x48u,0)=ecx;
{u32 t=(ebp-0x48u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x2cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x48u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x4cu,0);
ecx=ecx^M32(ebp-0x60u,0);
ecx=ecx^M32(ebp-0x6cu,0);
edx=M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x20u,0);
edx=edx^M32(ebp-0x4u,0);
M32(ebp-0x48u,0)=ecx;
ecx=edi;
ecx=ecx^esi;
{u32 t=(ebp-0x20u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx+M32(ebp-0x8u,0);
esi=M32(ebp-0x34u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x58u,0);
esi=esi+ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x18u,0);
edx=ebx;
edx=edx^ecx;
M32(ebp-0x8u,0)=esi;
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x34u,0);
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edx=M32(ebp-0x3cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x34u,0);
ecx=ecx^M32(ebp-0x5cu,0);
M32(ebp-0x24u,0)=ecx;
edi=edi+0x88a32f39u;
{u32 t=(ebp-0x24u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x10u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x24u,0);
ecx=ecx^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^M32(ebp-0x34u,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x5cu,0);
edx=M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x1cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x64u,0);
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x38u,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edx;
ebx=M32(ebp-0xcu,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x30u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x38u,0);
edi=edi+0x11465e73u;
ecx=ecx^M32(ebp-0x68u,0);
edi=edi+esi;
M32(ebp-0x4cu,0)=ecx;
{u32 t=(ebp-0x4cu);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x58u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x38u,0);
ecx=ecx^M32(ebp-0x44u,0);
ecx=ecx^M32(ebp-0x68u,0);
edx=M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x1cu,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x6cu,0);
ecx=ecx+M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=edi;
ecx=ecx+edx;
{u32 t=(ebp-0x34u),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
esi=M32(ebp-0x34u,0);
esi=esi+ecx;
ecx=M32(ebp-0x14u,0);
edx=ecx;
M32(ebp-0x34u,0)=esi;
edx=edx^M32(ebp-0xcu,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ebx;
edx=edx+edi;
M32(ebp-0x14u,0)=ecx;
edx=edx+M32(ebp-0x2cu,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
edx=M32(ebp-0x48u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x18u,0)=edi;
ecx=ecx^M32(ebp-0x2cu,0);
edi=edi+0x228cbce6u;
ecx=ecx^M32(ebp-0x60u,0);
edi=edi+esi;
M32(ebp-0x54u,0)=ecx;
{u32 t=(ebp-0x54u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x64u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x54u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x60u,0);
edx=M32(ebp-0x34u,0);
edx=edx^M32(ebp-0x4u,0);
edx=edx^M32(ebp-0x8u,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx^M32(ebp-0x5cu,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=ecx+edx;
M32(ebp-0x2cu,0)=edi;
edx=M32(ebp-0x14u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)^b);}
edx=edx+edi;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x10u,0);
edx=edx+esi;
edx=edx+ebx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edx;
ebx=M32(ebp-0xcu,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x24u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^esi;
ecx=ecx^M32(ebp-0x50u,0);
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x38u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x6cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x38u,0);
ecx=ecx^edx;
ecx=ecx^esi;
ecx=ecx^M32(ebp-0x3cu,0);
ecx=ecx^M32(ebp-0x50u,0);
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
edi=edi+0x9d8a7a87u;
esi=ecx;
edx=ecx;
edx=edx|M32(ebp-0x34u,0);
edx=edx&M32(ebp-0x4u,0);
ecx=ecx&M32(ebp-0x34u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x34u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x68u,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x58u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0xcu,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x58u,0);
edx=edx+M32(ebp-0x14u,0);
edi=edx;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x4cu,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=esi;
ecx=ecx^M32(ebp-0x44u,0);
edi=edi^edx;
ecx=ecx^M32(ebp-0x58u,0);
edx=ecx;
M32(ebp-0x70u,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0x3b14f50fu;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x20u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x44u,0);
{u32 t=(ebp-0x58u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x2cu,0);
edx=edx&M32(ebp-0x34u,0);
ecx=ecx&M32(ebp-0x2cu,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|ecx;
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x60u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x64u,0);
ecx=ecx+edx;
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0xcu,0);
edx=edx^esi;
edx=edx&M32(ebp-0x70u,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
edx=edx+M32(ebp-0x64u,0);
edx=edx+ebx;
{u32 t=(ebp-0x2cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ebx=edx;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
ecx=edx;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x54u,0);
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=ebx^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x64u,0);
edx=ecx;
M32(ebp-0x14u,0)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x68u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x10u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x28u,0);
{u32 t=(ebp-0x64u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x20u,0);
edx=edx&M32(ebp-0x2cu,0);
ecx=ecx&M32(ebp-0x20u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 t=(ebp-0x20u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=(esi+0x7629ea1eu);
edi=edi+ebx;
ebx=M32(ebp-0x50u,0);
ebx=ebx^M32(ebp-0x6cu,0);
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x34u,0);
ecx=ecx+edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=ebx+ecx;
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x70u,0);
edx=ebx;
edx=edx^M32(ebp-0xcu,0);
edx=edx&M32(ebp-0x14u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edx=edx+M32(ebp-0x6cu,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=esi;
ecx=ecx^M32(ebp-0x3cu,0);
edi=edi^edx;
ecx=ecx^M32(ebp-0x6cu,0);
edx=ecx;
M32(ebp-0x18u,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x60u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x1cu,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x3cu,0);
{u32 t=(ebp-0x6cu),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+0xec53d43cu;
edx=ecx;
edi=edi+esi;
edx=edx|M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x20u,0);
ecx=ecx&M32(ebp-0x10u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x44u,0);
ecx=ecx+M32(ebp-0x2cu,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x5cu,0);
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x14u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x18u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0x14u,0)=ecx;
edx=edx+M32(ebp-0x5cu,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
M32(ebp-0x40u,0)=esi;
esi=M32(ebp-0x58u,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x30u,0);
ecx=ecx^M32(ebp-0x5cu,0);
edx=ecx;
M32(ebp-0xcu,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0xd8a7a879u;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x50u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x40u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x4cu,0);
edx=edx^M32(ebp-0x30u,0);
{u32 t=(ebp-0x5cu),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x1cu,0);
edx=edx&M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x1cu,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 t=(ebp-0x1cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x20u,0);
esi=esi^M32(ebp-0x68u,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x18u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x14u,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x68u,0);
edx=edx+ebx;
ebx=M32(ebp-0x18u,0);
edi=edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=edx;
esi=M32(ebp-0x64u,0);
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x48u,0);
ecx=ecx^M32(ebp-0x68u,0);
edx=ecx;
M32(ebp-0x20u,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0xb14f50f3u;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x44u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x4u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x54u,0);
edx=edx^M32(ebp-0x48u,0);
{u32 t=(ebp-0x68u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x40u,0);
ecx=ecx&M32(ebp-0x40u,0);
edx=edx&M32(ebp-0x1cu,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x40u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x3cu,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x60u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x20u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x60u,0);
edx=edx+M32(ebp-0x14u,0);
edi=edx;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x6cu,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x60u,0);
edx=ecx;
M32(ebp-0x18u,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0x629ea1e7u;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x28u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x10u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x38u,0);
edx=edx^M32(ebp-0x24u,0);
{u32 t=(ebp-0x60u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx|M32(ebp-0x4u,0);
ecx=ecx&M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x40u,0);
edx=edx|ecx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x30u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x50u,0);
edx=M32(ebp-0x20u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0xcu,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x1cu,0)=esi;
edx=edx+M32(ebp-0x50u,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edx;
ebx=M32(ebp-0x20u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x4cu,0);
edi=edi+0xc53d43ceu;
ecx=ecx^M32(ebp-0x50u,0);
edi=edi+esi;
M32(ebp-0x2cu,0)=ecx;
{u32 t=(ebp-0x2cu);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x3cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x2cu,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x4cu,0);
ecx=ecx^M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x58u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x1cu,0);
edx=ecx;
edx=edx|M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x40u,0);
esi=esi^M32(ebp-0x44u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x44u,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
M32(ebp-0x8u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edx=M32(ebp-0x68u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x54u,0);
edi=edi+0x8a7a879du;
ecx=ecx^M32(ebp-0x44u,0);
M32(ebp-0x34u,0)=ecx;
{u32 t=(ebp-0x34u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x34u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x30u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x34u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x34u,0);
ecx=ecx^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^M32(ebp-0x54u,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x44u,0);
ecx=ecx^M32(ebp-0x64u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=ecx;
ecx=ecx&M32(ebp-0x1cu,0);
edx=edx|M32(ebp-0x1cu,0);
edx=edx&M32(ebp-0x10u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x1cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x24u,0);
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x28u,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edx;
ebx=M32(ebp-0x14u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x60u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x38u,0);
edi=edi+0x14f50f3bu;
ecx=ecx^M32(ebp-0x28u,0);
edi=edi+esi;
M32(ebp-0x44u,0)=ecx;
{u32 t=(ebp-0x44u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x44u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x48u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x44u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x44u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x38u,0);
ecx=ecx^M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x6cu,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x1cu,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x4cu,0);
ecx=ecx+M32(ebp-0x10u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x3cu,0);
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
M32(ebp-0x20u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
edx=M32(ebp-0x2cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x18u,0)=edi;
ecx=ecx^M32(ebp-0x3cu,0);
edi=edi+0x29ea1e76u;
ecx=ecx^M32(ebp-0x58u,0);
edi=edi+esi;
M32(ebp-0x50u,0)=ecx;
{u32 t=(ebp-0x50u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x50u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x24u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x50u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x50u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x3cu,0);
esi=esi^edi;
ecx=ecx^M32(ebp-0x5cu,0);
ecx=ecx^M32(ebp-0x58u,0);
esi=esi+M32(ebp-0x1cu,0);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edx=ecx;
edx=edx|M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
ecx=ecx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=M32(ebp-0x54u,0);
esi=esi+edx;
edx=M32(ebp-0x14u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
ecx=ecx^M32(ebp-0x30u,0);
edx=edx+edi;
ecx=ecx+esi;
esi=M32(ebp-0x30u,0);
edx=edx+esi;
M32(ebp-0x40u,0)=ecx;
edx=edx+ebx;
ebx=M32(ebp-0x14u,0);
edi=edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edx=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0x53d43cecu;
ecx=edx;
ecx=ecx^esi;
ecx=ecx^M32(ebp-0x64u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 t=(ebp-0x3cu);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x3cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x3cu,0);
ecx=ecx^edx;
ecx=ecx^esi;
esi=M32(ebp-0x40u,0);
ecx=ecx^M32(ebp-0x68u,0);
ecx=ecx^M32(ebp-0x64u,0);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
edx=ecx;
ecx=ecx&M32(ebp-0x40u,0);
edx=edx|M32(ebp-0x40u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x20u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x48u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ebx;
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x48u,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
M32(ebp-0x8u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
edx=M32(ebp-0x44u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x48u,0);
edi=edi+0xa7a879d8u;
ecx=ecx^M32(ebp-0x6cu,0);
edi=edi+esi;
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x54u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x28u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x48u,0);
ecx=ecx^M32(ebp-0x60u,0);
ecx=ecx^M32(ebp-0x6cu,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=ecx;
edx=edx|M32(ebp-0x40u,0);
edx=edx&M32(ebp-0x20u,0);
ecx=ecx&M32(ebp-0x40u,0);
edx=edx|ecx;
{u32 t=(ebp-0x40u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x24u,0);
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x58u,0);
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x24u,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edx;
ebx=M32(ebp-0x14u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
M32(ebp-0x14u,0)=ebx;
edx=M32(ebp-0x50u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x30u,0)=edi;
ecx=ecx^M32(ebp-0x24u,0);
edi=edi+0x4f50f3b1u;
ecx=ecx^M32(ebp-0x5cu,0);
edi=edi+esi;
M32(ebp-0x48u,0)=ecx;
{u32 t=(ebp-0x48u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x38u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x48u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x48u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x5cu,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x40u,0);
edx=edx|ecx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x4cu,0);
ecx=ecx+M32(ebp-0x20u,0);
esi=esi^M32(ebp-0x64u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x30u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edi=M32(ebp-0x4cu,0);
edx=edx+edi;
edx=edx+M32(ebp-0x18u,0);
ebx=edx;
M32(ebp-0x10u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx^ecx;
ebx=ebx^edx;
edx=M32(ebp-0x3cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^edi;
M32(ebp-0x18u,0)=ebx;
ecx=ecx^M32(ebp-0x68u,0);
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x24u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x58u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x24u,0);
ecx=ecx^edx;
ecx=ecx^edi;
edi=(ebx+0x9ea1e762u);
ecx=ecx^M32(ebp-0x34u,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x68u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=ecx;
edx=edx|M32(ebp-0x4u,0);
ecx=ecx&M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x54u,0);
ecx=ecx+M32(ebp-0x40u,0);
esi=esi^M32(ebp-0x6cu,0);
ecx=ecx+edx;
esi=esi+ecx;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x30u,0);
edx=esi;
edx=edx^M32(ebp-0xcu,0);
edx=edx&ebx;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x30u,0)=esi;
edi=M32(ebp-0x54u,0);
edx=edx+edi;
edx=edx+M32(ebp-0x14u,0);
ebx=edx;
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^ecx;
ebx=ebx^edx;
edx=M32(ebp-0x28u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=ebx;
ecx=ecx^edi;
ecx=ecx^M32(ebp-0x60u,0);
esi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi^ecx;
ecx=M32(ebp-0x64u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x4cu,0);
esi=esi^edx;
edx=ecx;
esi=esi^edi;
esi=esi^M32(ebp-0x44u,0);
esi=esi^M32(ebp-0x60u,0);
M32(ebp-0x40u,0)=esi;
esi=ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=(esi+0x3d43cec5u);
edi=edi+ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx|M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x5cu,0);
edx=M32(ebp-0x30u,0);
esi=esi+ecx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^M32(ebp-0x30u,0);
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x38u,0);
edx=edx+esi;
edx=edx+M32(ebp-0xcu,0);
ebx=edx;
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^ecx;
ebx=ebx^edx;
edx=M32(ebp-0x48u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x20u,0)=ebx;
ecx=ecx^esi;
ecx=ecx^M32(ebp-0x2cu,0);
edi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=M32(ebp-0x6cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
ecx=M32(ebp-0x8u,0);
edi=edi^edx;
edx=ecx;
edx=edx|M32(ebp-0x4cu,0);
edi=edi^esi;
edi=edi^M32(ebp-0x50u,0);
esi=ecx;
edi=edi^M32(ebp-0x2cu,0);
ecx=ecx&M32(ebp-0x4cu,0);
edx=edx&M32(ebp-0x10u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|ecx;
M32(ebp-0x1cu,0)=edi;
{u32 t=(ebp-0x4cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=(esi+0x7a879d8au);
edi=edi+ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x68u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x58u,0);
ecx=ecx+edx;
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
ecx=M32(ebp-0x14u,0);
edx=edx^ecx;
edx=edx&ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x14u,0)=ecx;
edx=edx+M32(ebp-0x58u,0);
edx=edx+M32(ebp-0x30u,0);
ebx=edx;
M32(ebp-0x4u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=M32(ebp-0x24u,0);
ebx=ebx^ecx;
ebx=ebx^edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=esi;
ecx=ecx^M32(ebp-0x34u,0);
ecx=ecx^M32(ebp-0x58u,0);
edx=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x4u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x3cu,0);
edx=edx^M32(ebp-0x34u,0);
{u32 t=(ebp-0x58u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x4cu,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=(esi+0xf50f3b14u);
edi=edi+ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x60u,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x64u,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
ecx=M32(ebp-0x20u,0);
edx=edx^ecx;
edx=edx&ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^M32(ebp-0x14u,0);
edx=edx+edi;
M32(ebp-0x20u,0)=ecx;
edx=edx+M32(ebp-0x64u,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x40u,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x44u,0);
ecx=ecx^M32(ebp-0x64u,0);
edx=ecx;
M32(ebp-0xcu,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0xea1e7629u;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x68u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x10u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x28u,0);
edx=edx^M32(ebp-0x44u,0);
{u32 t=(ebp-0x64u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x4cu,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x6cu,0);
esi=esi+ecx;
edx=ebx;
edx=edx^M32(ebp-0x20u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x20u,0);
edx=edx+edi;
M32(ebp-0x38u,0)=esi;
edx=edx+M32(ebp-0x6cu,0);
edx=edx+M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=esi;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x50u,0);
edi=edi+0xd43cec53u;
ecx=ecx^M32(ebp-0x6cu,0);
edx=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x60u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x38u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x48u,0);
edx=edx^M32(ebp-0x50u,0);
{u32 t=(ebp-0x6cu),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x5cu,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x5cu,0);
edx=edx+M32(ebp-0x20u,0);
edi=edx;
M32(ebp-0x8u,0)=esi;
esi=M32(ebp-0x58u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x18u,0)=edi;
ecx=esi;
ecx=ecx^M32(ebp-0x3cu,0);
edi=edi+0xa879d8a7u;
ecx=ecx^M32(ebp-0x5cu,0);
edx=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x2cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x8u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x3cu,0);
{u32 t=(ebp-0x5cu),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x38u,0);
edx=edx&M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x38u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x38u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x44u,0);
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x68u,0);
edx=M32(ebp-0xcu,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x68u,0);
esi=M32(ebp-0x64u,0);
edx=edx+ebx;
edi=edx;
ebx=M32(ebp-0x14u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=esi;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x28u,0);
edi=edi+0x50f3b14fu;
ecx=ecx^M32(ebp-0x68u,0);
edx=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x34u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x4u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x40u,0);
edx=edx^M32(ebp-0x28u,0);
{u32 t=(ebp-0x68u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x38u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|ecx;
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x50u,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x60u,0);
ecx=ecx+edx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x60u,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x6cu,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=esi;
ecx=ecx^M32(ebp-0x48u,0);
ecx=ecx^M32(ebp-0x60u,0);
edx=ecx;
M32(ebp-0xcu,0)=edi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
edi=edi+0xa1e7629eu;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x44u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x10u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x1cu,0);
edx=edx^M32(ebp-0x48u,0);
{u32 t=(ebp-0x60u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x4u,0);
ecx=ecx&M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi+esi;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x3cu,0);
ecx=ecx+M32(ebp-0x38u,0);
esi=esi^M32(ebp-0x2cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x18u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x30u,0)=esi;
edx=edx+M32(ebp-0x2cu,0);
edx=edx+ebx;
ebx=M32(ebp-0x14u,0);
edi=edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edx=M32(ebp-0x5cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=ecx;
{u32 t=(ebp-0x38u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
edi=edi+0x43cec53du;
ecx=M32(ebp-0x50u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x38u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x38u,0);
ecx=ecx^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^M32(ebp-0x24u,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x2cu,0);
ecx=ecx^M32(ebp-0x58u,0);
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x30u,0);
edx=ecx;
ecx=ecx&M32(ebp-0x10u,0);
edx=edx|M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x34u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ebx;
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x34u,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
M32(ebp-0x8u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
edx=M32(ebp-0x68u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x18u,0)=edi;
ecx=ecx^M32(ebp-0x40u,0);
edi=edi+0x879d8a7au;
ecx=ecx^M32(ebp-0x34u,0);
edi=edi+esi;
M32(ebp-0x2cu,0)=ecx;
{u32 t=(ebp-0x2cu);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x3cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x2cu,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x40u,0);
ecx=ecx^M32(ebp-0x34u,0);
ecx=ecx^M32(ebp-0x64u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=ecx;
ecx=ecx&M32(ebp-0x30u,0);
edx=edx|M32(ebp-0x30u,0);
edx=edx&M32(ebp-0x10u,0);
edx=edx|ecx;
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x44u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
{u32 t=(ebp-0x30u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edx=edx+M32(ebp-0x44u,0);
edx=edx+ebx;
M32(ebp-0x4u,0)=esi;
edi=edx;
ebx=M32(ebp-0x14u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edx=M32(ebp-0x60u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x1cu,0);
edi=edi+0xf3b14f5u;
ecx=ecx^M32(ebp-0x44u,0);
edi=edi+esi;
M32(ebp-0x54u,0)=ecx;
{u32 t=(ebp-0x54u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x28u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x54u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0x44u,0);
ecx=ecx^M32(ebp-0x6cu,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x30u,0);
edx=edx|ecx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x24u,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x50u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x50u,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
M32(ebp-0x10u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edx=M32(ebp-0x38u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=edi;
ecx=ecx^M32(ebp-0x50u,0);
ecx=ecx^M32(ebp-0x58u,0);
M32(ebp-0x4cu,0)=ecx;
{u32 t=(ebp-0x4cu);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x48u,0);
edi=edi+0x1e7629eau;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x4cu,0);
ecx=ecx^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^M32(ebp-0x50u,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x5cu,0);
ecx=ecx^M32(ebp-0x58u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=ecx;
ecx=ecx&M32(ebp-0x4u,0);
edx=edx|M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x40u,0);
ecx=ecx+M32(ebp-0x30u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x3cu,0);
edx=M32(ebp-0x14u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x18u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x44u,0)=esi;
edx=edx+M32(ebp-0x3cu,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edx;
ebx=M32(ebp-0x14u,0);
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edi=edi^edx;
edx=M32(ebp-0x2cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x14u,0)=edi;
ecx=ecx^M32(ebp-0x3cu,0);
edi=edi+0x3cec53d4u;
ecx=ecx^M32(ebp-0x64u,0);
edi=edi+esi;
M32(ebp-0x30u,0)=ecx;
{u32 t=(ebp-0x30u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x24u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x30u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x3cu,0);
ecx=ecx^M32(ebp-0x68u,0);
ecx=ecx^M32(ebp-0x64u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x44u,0);
edx=ecx;
edx=edx|M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x28u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
M32(ebp-0x8u,0)=esi;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ebx;
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x28u,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
edx=M32(ebp-0x54u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x18u,0)=edi;
ecx=ecx^M32(ebp-0x28u,0);
edi=edi+0x79d8a7a8u;
ecx=ecx^M32(ebp-0x6cu,0);
edi=edi+esi;
M32(ebp-0x34u,0)=ecx;
{u32 t=(ebp-0x34u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x34u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x40u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x34u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x34u,0);
ecx=ecx^edx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx^M32(ebp-0x28u,0);
ecx=ecx^M32(ebp-0x60u,0);
ecx=ecx^M32(ebp-0x6cu,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=ecx;
edx=edx|M32(ebp-0x44u,0);
ecx=ecx&M32(ebp-0x44u,0);
edx=edx&M32(ebp-0x10u,0);
edx=edx|ecx;
{u32 t=(ebp-0x44u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x58u,0);
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x4u,0)=esi;
edx=edx+M32(ebp-0x48u,0);
edx=edx+ebx;
ebx=M32(ebp-0x14u,0);
edi=edx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
M32(ebp-0x14u,0)=ebx;
edi=edi^edx;
edx=M32(ebp-0x4cu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x3cu,0)=edi;
ecx=ecx^M32(ebp-0x48u,0);
ecx=ecx^M32(ebp-0x5cu,0);
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u);u32 n=15;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x1cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi+0xf3b14f50u;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x28u,0);
ecx=ecx^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=ecx^M32(ebp-0x48u,0);
edi=edi+esi;
ecx=ecx^M32(ebp-0x38u,0);
ecx=ecx^M32(ebp-0x5cu,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edx=ecx;
ecx=ecx&M32(ebp-0x8u,0);
edx=edx|M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x44u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x24u,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x64u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0x18u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x3cu,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x24u,0);
edx=edx+M32(ebp-0xcu,0);
ebx=edx;
M32(ebp-0x10u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=ebx^edx;
edx=M32(ebp-0x30u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x50u,0)=ebx;
ecx=ecx^M32(ebp-0x24u,0);
ecx=ecx^M32(ebp-0x68u,0);
edi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=M32(ebp-0x58u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
ecx=M32(ebp-0x10u,0);
edi=edi^edx;
edx=ecx;
edi=edi^M32(ebp-0x24u,0);
edi=edi^M32(ebp-0x2cu,0);
edi=edi^M32(ebp-0x68u,0);
edx=edx|M32(ebp-0x4u,0);
ecx=ecx&M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
M32(ebp-0x48u,0)=edi;
edx=edx|ecx;
edi=(ebx+0xe7629ea1u);
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x40u,0);
ecx=ecx+M32(ebp-0x44u,0);
esi=esi^M32(ebp-0x6cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x3cu,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=esi;
edx=edx&ebx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
{u32 t=(ebp-0x3cu);u32 n=13;u32 a=M32(t,0);u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));M32(t,0)=r;}
edx=edx+M32(ebp-0x40u,0);
edx=edx+M32(ebp-0x14u,0);
ebx=edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx^ecx;
ebx=ebx^edx;
edx=M32(ebp-0x34u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0xcu,0)=ebx;
ecx=ecx^M32(ebp-0x40u,0);
ecx=ecx^M32(ebp-0x60u,0);
edi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=M32(ebp-0x64u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
ecx=M32(ebp-0x20u,0);
edi=edi^edx;
edx=ecx;
edi=edi^M32(ebp-0x40u,0);
edi=edi^M32(ebp-0x54u,0);
ecx=ecx&M32(ebp-0x10u,0);
edi=edi^M32(ebp-0x60u,0);
edx=edx|M32(ebp-0x10u,0);
edx=edx&M32(ebp-0x4u,0);
edx=edx|ecx;
M32(ebp-0x44u,0)=edi;
edi=(ebx+0xcec53d43u);
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x5cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x3cu,0);
esi=esi+ecx;
ecx=M32(ebp-0x50u,0);
edx=edx^ecx;
edx=edx&ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^M32(ebp-0x3cu,0);
edx=edx+edi;
M32(ebp-0x50u,0)=ecx;
edx=edx+M32(ebp-0x1cu,0);
edx=edx+M32(ebp-0x18u,0);
ebx=edx;
M32(ebp-0x8u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx^ecx;
ebx=ebx^edx;
edx=M32(ebp-0x28u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x24u,0)=ebx;
ecx=ecx^M32(ebp-0x1cu,0);
ecx=ecx^M32(ebp-0x38u,0);
edi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=M32(ebp-0x6cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
edi=edi^M32(ebp-0x1cu,0);
edi=edi^M32(ebp-0x4cu,0);
edi=edi^M32(ebp-0x38u,0);
ecx=M32(ebp-0x8u,0);
edx=ecx;
edx=edx|M32(ebp-0x20u,0);
edx=edx&M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x20u,0);
edx=edx|ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x70u,0)=edi;
edi=(ebx+0x9d8a7a87u);
ebx=M32(ebp-0x68u,0);
edi=edi+esi;
ebx=ebx^M32(ebp-0x58u,0);
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x20u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x4u,0);
ecx=ecx+edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=M32(ebp-0x50u,0);
ebx=ebx+ecx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x24u,0);
edx=edx^M32(ebp-0x50u,0);
edx=edx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x58u,0);
edx=edx+M32(ebp-0x3cu,0);
M32(ebp-0xcu,0)=ecx;
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x4u,0)=ebx;
ebx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^ecx;
ecx=esi;
ecx=ecx^M32(ebp-0x2cu,0);
ebx=ebx^edx;
ecx=ecx^M32(ebp-0x58u,0);
edx=ecx;
M32(ebp-0x18u,0)=ebx;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x5cu,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x4u,0);
edx=edx^esi;
esi=ecx;
edx=edx^M32(ebp-0x30u,0);
edx=edx^M32(ebp-0x2cu,0);
{u32 t=(ebp-0x58u),b=edx;M32(t,0)=(u32)(M32(t,0)^b);}
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x20u,0);
ecx=ecx&M32(ebp-0x8u,0);
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx|ecx;
edi=(esi+0x3b14f50fu);
edi=edi+ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x60u,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x64u,0);
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
esi=esi+ecx;
ecx=M32(ebp-0x24u,0);
edx=edx^ecx;
edx=edx&ebx;
M32(ebp-0x1cu,0)=esi;
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
edx=edx+M32(ebp-0x64u,0);
edx=edx+M32(ebp-0x50u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=edx;
M32(ebp-0x24u,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ebx=ebx^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=M32(ebp-0x1cu,0);
ebx=ebx^edx;
edx=ecx;
ecx=ecx&M32(ebp-0x4u,0);
edx=edx|M32(ebp-0x4u,0);
edx=edx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=(ebx+0x7629ea1eu);
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x20u,0);
esi=esi^M32(ebp-0x6cu,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x40u,0)=esi;
edx=edx^M32(ebp-0x24u,0);
edx=edx&ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^M32(ebp-0x24u,0);
edx=edx+edi;
M32(ebp-0x18u,0)=ecx;
edx=edx+M32(ebp-0x6cu,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
ecx=M32(ebp-0x40u,0);
edi=edi^edx;
edx=ecx;
edx=edx|M32(ebp-0x1cu,0);
edx=edx&M32(ebp-0x4u,0);
ecx=ecx&M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=edi;
edx=edx|ecx;
edi=edi+0xec53d43cu;
{u32 t=(ebp-0x1cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x8u,0);
esi=esi^M32(ebp-0x5cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
edx=edx^ebx;
M32(ebp-0x20u,0)=esi;
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
edx=edx+M32(ebp-0x5cu,0);
edx=edx+M32(ebp-0x24u,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
edi=edi^edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
M32(ebp-0x14u,0)=edi;
ecx=M32(ebp-0x20u,0);
edi=edi+0xd8a7a879u;
edi=edi+esi;
edx=ecx;
edx=edx|M32(ebp-0x40u,0);
edx=edx&M32(ebp-0x1cu,0);
ecx=ecx&M32(ebp-0x40u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x40u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x54u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x68u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x68u,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
M32(ebp-0x10u,0)=esi;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ecx=M32(ebp-0x20u,0);
edi=edi^edx;
M32(ebp-0x18u,0)=edi;
edx=ecx;
edx=edx|M32(ebp-0x10u,0);
edi=edi+0xb14f50f3u;
edx=edx&M32(ebp-0x40u,0);
edi=edi+esi;
ecx=ecx&M32(ebp-0x10u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x20u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x4cu,0);
ecx=ecx+M32(ebp-0x1cu,0);
esi=esi^M32(ebp-0x60u,0);
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x8u,0)=esi;
edx=edx+M32(ebp-0x60u,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=M32(ebp-0x14u,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x8u,0);
edi=edi^edx;
M32(ebp-0x14u,0)=edi;
edx=ecx;
edx=edx|M32(ebp-0x10u,0);
edi=edi+0x629ea1e7u;
ecx=ecx&M32(ebp-0x10u,0);
edi=edi+esi;
edx=edx&M32(ebp-0x20u,0);
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=edx|ecx;
ecx=edi;
ecx=ecx^esi;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx+M32(ebp-0x40u,0);
ecx=ecx+edx;
esi=M32(ebp-0x30u,0);
esi=esi^M32(ebp-0x38u,0);
esi=esi+ecx;
ecx=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x4u,0)=esi;
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
M32(ebp-0x18u,0)=ecx;
edx=edx+edi;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edx=edx+M32(ebp-0x38u,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
edi=edi^ecx;
ecx=M32(ebp-0x4u,0);
edi=edi^edx;
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x10u,0);
edx=edx|ecx;
M32(ebp-0xcu,0)=edi;
edi=edi+0xc53d43ceu;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x34u,0);
ecx=ecx+M32(ebp-0x20u,0);
esi=esi^M32(ebp-0x2cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x1cu,0)=esi;
edx=edx+M32(ebp-0x2cu,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=M32(ebp-0x14u,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x1cu,0);
edi=edi^edx;
edx=ecx;
M32(ebp-0x14u,0)=edi;
ecx=ecx&M32(ebp-0x4u,0);
edi=edi+0x8a7a879du;
edx=edx|M32(ebp-0x4u,0);
edi=edi+esi;
edx=edx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x28u,0);
ecx=ecx+M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x54u,0);
ecx=ecx+edx;
esi=esi+ecx;
edx=ebx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
M32(ebp-0x10u,0)=esi;
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edx=edx+edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x54u,0);
edx=edx+M32(ebp-0x18u,0);
edi=edx;
M32(ebp-0xcu,0)=ecx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
edi=edi^edx;
ecx=M32(ebp-0x10u,0);
edx=ecx;
M32(ebp-0x18u,0)=edi;
edx=edx|M32(ebp-0x1cu,0);
edi=edi+0x14f50f3bu;
edx=edx&M32(ebp-0x4u,0);
edi=edi+esi;
ecx=ecx&M32(ebp-0x1cu,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x1cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
esi=M32(ebp-0x48u,0);
ecx=ecx+M32(ebp-0x8u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x4cu,0);
edx=M32(ebp-0xcu,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0x18u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+edi;
M32(ebp-0x8u,0)=esi;
edx=edx+M32(ebp-0x4cu,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=M32(ebp-0x14u,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x8u,0);
edi=edi^edx;
edx=ecx;
M32(ebp-0x14u,0)=edi;
edx=edx|M32(ebp-0x10u,0);
edi=edi+0x29ea1e76u;
edx=edx&M32(ebp-0x1cu,0);
edi=edi+esi;
ecx=ecx&M32(ebp-0x10u,0);
edx=edx|ecx;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x44u,0);
ecx=ecx+M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x30u,0);
ecx=ecx+edx;
esi=esi+ecx;
ecx=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x4u,0)=esi;
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx&M32(ebp-0x14u,0);
edx=edx^ebx;
M32(ebp-0x18u,0)=ecx;
edx=edx+edi;
edx=edx+M32(ebp-0x30u,0);
edx=edx+M32(ebp-0xcu,0);
edi=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
ecx=edx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
ecx=M32(ebp-0x4u,0);
edi=edi^edx;
edx=ecx;
edx=edx|M32(ebp-0x8u,0);
edx=edx&M32(ebp-0x10u,0);
ecx=ecx&M32(ebp-0x8u,0);
edx=edx|ecx;
M32(ebp-0xcu,0)=edi;
edi=edi+0x53d43cecu;
{u32 t=(ebp-0x8u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
edi=edi+esi;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
ecx=ecx^esi;
esi=M32(ebp-0x70u,0);
ecx=ecx+M32(ebp-0x1cu,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x34u,0);
edx=M32(ebp-0x18u,0);
esi=esi+ecx;
edx=edx^M32(ebp-0x14u,0);
edx=edx&M32(ebp-0xcu,0);
edx=edx^M32(ebp-0x18u,0);
edx=edx+edi;
M32(ebp-0x1cu,0)=esi;
edx=edx+M32(ebp-0x34u,0);
edx=edx+ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebx=M32(ebp-0x14u,0);
edi=edx;
ecx=edx;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edi=edi^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=M32(ebp-0x1cu,0);
edi=edi^edx;
edx=ecx;
M32(ebp-0x20u,0)=edi;
edx=edx|M32(ebp-0x4u,0);
edi=edi+0xa7a879d8u;
ecx=ecx&M32(ebp-0x4u,0);
edi=edi+esi;
edx=edx&M32(ebp-0x8u,0);
edx=edx|ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=edi;
{u32 t=(ebp-0x4u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx^esi;
M32(ebp-0x14u,0)=ebx;
ecx=ecx+M32(ebp-0x10u,0);
esi=M32(ebp-0x28u,0);
ecx=ecx+edx;
esi=esi^M32(ebp-0x58u,0);
edx=ebx;
esi=esi+ecx;
ecx=M32(ebp-0xcu,0);
edx=edx^ecx;
M32(ebp-0x10u,0)=esi;
edx=edx&M32(ebp-0x20u,0);
edx=edx^ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+edi;
M32(ebp-0xcu,0)=ecx;
edx=edx+M32(ebp-0x28u,0);
edi=esi;
edx=edx+M32(ebp-0x18u,0);
ebx=edx;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx^ecx;
ebx=ebx^edx;
M32(ebp-0x40u,0)=ebx;
ebx=ebx+0x4f50f3b1u;
ebx=ebx+edi;
edx=M32(ebp-0x44u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ecx=ecx^M32(ebp-0x54u,0);
ecx=ecx^M32(ebp-0x64u,0);
esi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi^ecx;
ecx=M32(ebp-0x68u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x10u,0);
esi=esi^edx;
edx=ecx;
edx=edx|M32(ebp-0x1cu,0);
ecx=ecx&M32(ebp-0x1cu,0);
edx=edx&M32(ebp-0x4u,0);
esi=esi^M32(ebp-0x48u,0);
edx=edx|ecx;
edx=edx+M32(ebp-0x8u,0);
ecx=ebx;
esi=esi^M32(ebp-0x34u,0);
ecx=ecx^edi;
esi=esi^M32(ebp-0x54u,0);
esi=esi^M32(ebp-0x64u,0);
edx=edx+esi;
{u32 t=(ebp-0x1cu);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
ecx=ecx+edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edx=edx^ecx;
edx=edx&M32(ebp-0x40u,0);
edx=edx^M32(ebp-0xcu,0);
edx=edx+ebx;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx+M32(ebp-0x48u,0);
edx=edx+M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=ecx;
ebx=edx;
ecx=edx;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx^ecx;
edi=M32(ebp-0x18u,0);
ebx=ebx^edx;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edx=M32(ebp-0x70u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
M32(ebp-0x8u,0)=ebx;
ecx=ecx^M32(ebp-0x4cu,0);
ebx=ebx+0x9ea1e762u;
ecx=ecx^M32(ebp-0x6cu,0);
ebx=ebx+edi;
esi=ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x60u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x18u,0);
esi=esi^edx;
edx=ecx;
edx=edx|M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x44u,0);
edx=edx&M32(ebp-0x1cu,0);
ecx=ecx&M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x28u,0);
edx=edx|ecx;
esi=esi^M32(ebp-0x4cu,0);
ecx=ebx;
esi=esi^M32(ebp-0x6cu,0);
ecx=ecx^edi;
edx=edx+M32(ebp-0x4u,0);
edx=edx+esi;
ecx=ecx+edx;
esi=M32(ebp-0x40u,0);
edx=esi;
edx=edx^M32(ebp-0x20u,0);
edx=edx&M32(ebp-0x8u,0);
edx=edx^M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
edx=edx+ebx;
edx=edx+M32(ebp-0x44u,0);
edx=edx+M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
ecx=edx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
M32(ebp-0x40u,0)=esi;
esi=edx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
esi=esi^ecx;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=M32(ebp-0x40u,0);
esi=esi^edx;
ecx=ecx^M32(ebp-0x8u,0);
ecx=ecx&esi;
edx=M32(ebp-0x70u,0);
ecx=ecx^M32(ebp-0x40u,0);
ebx=(edi+0x3d43cec5u);
ebx=ebx+esi;
{u32 t=(ebp-0x10u);u32 n=9;u32 a=M32(t,0);u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));M32(t,0)=r;}
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ecx=ecx+ebx;
M32(ebp-0xcu,0)=esi;
ecx=ecx+edx;
ebx=ebx^edi;
ecx=ecx+M32(ebp-0x20u,0);
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x58u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(ebp-0x58u,0)=ecx;
ecx=ecx^M32(ebp-0x30u,0);
ecx=ecx^M32(ebp-0x5cu,0);
esi=ecx;
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi^ecx;
ecx=M32(ebp-0x38u,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi^ecx;
ecx=M32(ebp-0x14u,0);
esi=esi^M32(ebp-0x58u,0);
esi=esi^edx;
edx=ecx;
edx=edx|M32(ebp-0x18u,0);
ecx=ecx&M32(ebp-0x18u,0);
edx=edx&M32(ebp-0x10u,0);
esi=esi^M32(ebp-0x48u,0);
edx=edx|ecx;
edx=edx+M32(ebp-0x1cu,0);
esi=esi^M32(ebp-0x30u,0);
ecx=M32(ebp-0x74u,0);
ecx=ecx^M32(ebp-0x14u,0);
esi=esi^M32(ebp-0x5cu,0);
edx=edx+esi;
M32(ebp-0x74u,0)=ecx;
esi=M32(ebp-0x70u,0);
ebx=ebx+edx;
edx=M32(ebp-0x78u,0);
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)^b);}
M32(eax,4)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
ecx=M32(ebp-0x84u,0);
ecx=ecx^M32(ebp-0x10u,0);
M32(ebp-0x78u,0)=edx;
M32(eax,8)=edx;
edx=esi;
M32(ebp-0x84u,0)=ecx;
M32(eax,12)=ecx;
ecx=esi;
{u32 n=15;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
{u32 n=9;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=edx^ecx;
edx=edx^M32(ebp-0x7cu,0);
ecx=M32(ebp-0x88u,0);
edx=edx^esi;
ecx=ecx^M32(ebp-0xcu,0);
edi=edx;
M32(ebp-0x88u,0)=ecx;
M32(eax,20)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M32(ebp-0x7cu,0)=edx;
edx=M32(ebp-0x80u,0);
edx=edx^ecx;
M32(eax,16)=edi;
ecx=M32(ebp-0x8cu,0);
ecx=ecx^M32(ebp-0x40u,0);
M32(ebp-0x8cu,0)=ecx;
M32(eax,28)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x80u,0)=edx;
M32(eax,24)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L267dd51;}
L2680191:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L2680194:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

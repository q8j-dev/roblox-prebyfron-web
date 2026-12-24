#include "web.h"
u32 f_1abeba0(u32,u32);
u32 f_1abef80(u32,u32);
u32 f_1abf5d0(u32,u32);
u32 f_1abf830(u32,u32);
u32 f_1abf850(u32,u32);
u32 f_1ac8f10(u32,u32);
u32 f_1ac8f40(u32,u32);
u32 f_1acee00(u32,u32);
u32 f_1acf8f0(u32,u32);
u32 f_1acf930(u32,u32);
u32 f_1ad06b0(u32,u32);
u32 f_1ad0b30(u32,u32);
u32 f_1ad0d10(u32,u32);
u32 f_1ad1320(u32,u32);
u32 f_1ad1690(u32,u32);
u32 f_1ad59b0(u32,u32);
u32 f_1ad8050(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_1abef60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1abef60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=(ebp+16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1abef72)g_esp=esp;eax=f_1abeba0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1abef80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};double da=0,db=0;
L1abef80:;
x1=x0;
x0=v_d(M32(0x3991174u,0));
x1=S_mulss(x1,v_d(M32(0x3990dacu,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1abefa5;}
L1abef98:;
x0=v_d(M32(0x3990da8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1abefa8;}
L1abefa5:;
x1=x0;
L1abefa8:;
eax=S_rr(v_f(x1));
esp+=4;return eax;
}
u32 f_1abefb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1abefb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xfeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1abf128;}
L1abefcd:;
edi=M32(ebp,12);
ebx=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1abf128;}
L1abefdb:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf128;}
L1abefe4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1abf128;}
L1abefec:;
eax=0xffu;
eax=eax-edi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1abf128;}
L1abeffb:;
ecx=0x2u;
CP(0x1abf005)g_esp=esp;eax=f_1acf8f0(ecx,0);esp+=4;edx=RG(edx);
ecx=0x1u;
esi=eax;
CP(0x1abf011)g_esp=esp;eax=f_1acf8f0(ecx,0);esp+=4;edx=RG(edx);
eax=eax+0x3u;
ecx=ebx;
ecx=ecx-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*ecx;
ecx=(esi+3);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx*edi;
eax=eax+ecx;
eax=(eax*4+268);
esp-=4;M32(esp,0)=eax;
CP(0x1abf036)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf059;}
L1abf03f:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf135;}
L1abf04a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0xfffffff9u;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf059:;
edx=M32(ebp-0x8u,0);
ecx=0;
eax=M32(ebp,8);
M32(ebx,0)=edx;
M32(ebx,4)=eax;
M32(ebx,8)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf07c;}
L1abf06d:;
edx=M32(ebp,16);
L1abf070:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,0));
M8(ebx+ecx,12)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf070;}
L1abf07c:;
ecx=ebx;
CP(0x1abf083)g_esp=esp;eax=f_1abf850(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf08f;}
L1abf087:;
eax=eax|0xffffffffu;
goto L1abf107;
L1abf08f:;
ecx=0x2u;
edi=(ebx+268);
CP(0x1abf09f)g_esp=esp;eax=f_1acf8f0(ecx,0);esp+=4;edx=RG(edx);
ecx=0x1u;
M32(ebp-0x8u,0)=eax;
CP(0x1abf0ac)g_esp=esp;eax=f_1acf8f0(ecx,0);esp+=4;edx=RG(edx);
esi=0;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(ebx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1abf0db;}
L1abf0b6:;
edx=M32(ebp-0x4u,0);
ecx=edi;
esp-=4;M32(esp,0)=0x2u;
CP(0x1abf0c2)g_esp=esp;eax=f_1acf930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf107;}
L1abf0c9:;
eax=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(edi+eax*4);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf0b6;}
L1abf0db:;
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf105;}
L1abf0e0:;
edx=M32(ebp-0x4u,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
CP(0x1abf0ec)g_esp=esp;eax=f_1acf930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf107;}
L1abf0f3:;
eax=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=(edi+eax*4);
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf0e0;}
L1abf105:;
eax=0;
L1abf107:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf110;}
L1abf10e:;
M32(ecx,0)=eax;
L1abf110:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf11f;}
L1abf114:;
esp-=4;M32(esp,0)=ebx;
CP(0x1abf11a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebx=0;
L1abf11f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf128:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf135;}
L1abf12f:;
M32(eax,0)=0xffffffffu;
L1abf135:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1abf140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1abf140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x94u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf59c;}
L1abf165:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfbdu;
esp-=4;M32(esp,0)=esi;
CP(0x1abf174)g_esp=esp;eax=f_1abf830(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf5ac;}
L1abf17f:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x28u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=eax;}
eax=(ebx*8);
esp=(esp-eax)&0xfffffff0u;
edi=esp;
eax=(esi+268);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x20u,0)=eax;
CP(0x1abf1b9)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,8);
eax=M32(eax,4);
eax=(eax+ecx*4);
eax=(eax*8+25311);
M32(ebp-0x2cu,0)=eax;
CP(0x1abf1d1)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
esp=esp+0x4u;
ecx=M32(eax,8);
eax=M32(eax,4);
eax=(eax+ecx*8);
eax=(eax*4+17023);
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1abf59c;}
L1abf1f2:;
if(((i32)fr==0)){goto L1abf2bd;}
L1abf1f8:;
ecx=M32(esi,4);
M32(ebp-0x18u,0)=ecx;
eax=(ecx*2-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf21b;}
L1abf209:;
eax=0xfffffffcu;
esp=(ebp-0xa0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf21b:;
eax=M32(ebp-0x28u,0);
edi=edx;
edx=0;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1cu,0);
esi=0;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf29a;}
L1abf234:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf209;}
L1abf238:;
eax=(ebp-0x4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp+23);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x1u);
ecx=0;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
CP(0x1abf260)g_esp=esp;eax=f_1ad1320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1abf59f;}
L1abf26b:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
CP(0x1abf279)g_esp=esp;eax=f_1ad0d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf285;}
L1abf280:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf209;}
L1abf285:;
ecx=M32(ebp-0x18u,0);
edx=eax;
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-eax;
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf234;}
L1abf29a:;
eax=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1abf59f;}
L1abf2a4:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1abf2ba;}
L1abf2a8:;
eax=0xfffffffeu;
esp=(ebp-0xa0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf2ba:;
edi=M32(ebp-0x10u,0);
L1abf2bd:;
edx=M32(ebp-0x8u,0);
eax=0;
M32(ebp-0xcu,0)=eax;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf558;}
L1abf2d0:;
M32(ebp-0x14u,0)=eax;
L1abf2d3:;
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x2cu,0);
if(((i32)fa<(i32)fb)){goto L1abf2e1;}
L1abf2de:;
eax=M32(ebp-0x30u,0);
L1abf2e1:;
edx=M32(ebp-0x20u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx+eax*4);
M32(ebp-0x20u,0)=edx;
if((fa==fb)){goto L1abf2fd;}
L1abf2f3:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1abf546;}
L1abf2fd:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edx=0;
eax=(ecx-0x1u);
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
SG(esi);CP(0x1abf328)g_esp=esp;eax=f_1ad06b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp=esp+0x1cu;
eax=M32(ebp-0x4u,0);
edi=edi-eax;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,20)=ebx;
M32(ebp,8)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf58d;}
L1abf343:;
edi=M32(ebp-0x8u,0);
esi=esi|0xffffffffu;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf4a4;}
L1abf355:;
edx=M32(edi,0);
ecx=(esi+1);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
esi=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf381;}
L1abf36a:;
ecx=(edi+12);
ecx=ecx+esi;

L1abf370:;
eax=M8(ecx,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf3da;}
L1abf378:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf370;}
L1abf381:;
esi=esi|0xffffffffu;
L1abf384:;
edx=M32(edi,0);
ecx=(esi+1);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
esi=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf3b9;}
L1abf399:;
ecx=M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
ecx=ecx+0xcu;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+esi;
L1abf3a5:;
eax=M8(ecx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf437;}
L1abf3b0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf3a5;}
L1abf3b9:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x14u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf558;}
L1abf3d2:;
edi=M32(ebp-0x10u,0);
goto L1abf2d3;
L1abf3da:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf381;}
L1abf3df:;
eax=M32(ebp-0x10u,0);
edx=edx+edx;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf41b;}
L1abf3eb:;
ecx=M32(ebp,12);
edi=0;
ebx=(ecx+esi*2);
esi=edx;
L1abf3f5:;
x0=v_d(M32(eax+edi*8,0));
g_x0=x0;CP(0x1abf3ff)g_esp=esp;eax=f_1abef80(0,0);esp+=4;
M16(ebx,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x10u,0);
ebx=ebx+esi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf3f5;}
L1abf40d:;
esi=M32(ebp-0x4u,0);
ebx=M32(ebp,20);
edi=M32(ebp-0x8u,0);
goto L1abf355;
L1abf41b:;
eax=M32(ebp,12);
ecx=ebx;
eax=(eax+esi*2);
L1abf423:;
edi=0;
M16(eax,0)=(u16)edi;
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf423;}
L1abf42f:;
edi=M32(ebp-0x8u,0);
goto L1abf355;
L1abf437:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf3b9;}
L1abf440:;
eax=M32(ebp-0x10u,0);
edx=edx+edx;
eax=eax+0x4u;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf486;}
L1abf452:;
ecx=M32(ebp,12);
edi=0;
ebx=(ecx+esi*2);
esi=edx;

L1abf460:;
x0=v_d(M32(eax+edi*8,0));
g_x0=x0;CP(0x1abf46a)g_esp=esp;eax=f_1abef80(0,0);esp+=4;
M16(ebx,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x24u,0);
ebx=ebx+esi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf460;}
L1abf478:;
esi=M32(ebp-0x4u,0);
ebx=M32(ebp,20);
edi=M32(ebp-0x8u,0);
goto L1abf384;
L1abf486:;
eax=M32(ebp,12);
ecx=ebx;
eax=(eax+esi*2);

L1abf490:;
edi=0;
M16(eax,0)=(u16)edi;
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf490;}
L1abf49c:;
edi=M32(ebp-0x8u,0);
goto L1abf384;
L1abf4a4:;
edx=M32(edi,0);
ecx=(esi+1);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
esi=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf3b9;}
L1abf4bd:;
ecx=M32(ebp-0x8u,0);
edi=M32(edi,8);
ecx=ecx+0xcu;
edi=edi+M32(ebp-0xcu,0);
ecx=ecx+esi;

L1abf4d0:;
eax=M8(ecx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf4e5;}
L1abf4d7:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf4d0;}
L1abf4e0:;
goto L1abf3b9;
L1abf4e5:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf3b9;}
L1abf4ee:;
eax=M32(ebp-0x10u,0);
edx=edx+edx;
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf52a;}
L1abf4fa:;
ecx=M32(ebp,12);
edi=0;
ebx=(ecx+esi*2);
esi=edx;
L1abf504:;
x0=v_d(M32(eax+edi*4,0));
g_x0=x0;CP(0x1abf50e)g_esp=esp;eax=f_1abef80(0,0);esp+=4;
M16(ebx,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x10u,0);
ebx=ebx+esi;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf504;}
L1abf51c:;
esi=M32(ebp-0x4u,0);
ebx=M32(ebp,20);
edi=M32(ebp-0x8u,0);
goto L1abf4a4;
L1abf52a:;
eax=M32(ebp,12);
ecx=ebx;
eax=(eax+esi*2);
L1abf532:;
edi=0;
M16(eax,0)=(u16)edi;
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf532;}
L1abf53e:;
edi=M32(ebp-0x8u,0);
goto L1abf4a4;
L1abf546:;
eax=0xfffffffdu;
esp=(ebp-0xa0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf558:;
eax=M32(edx,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf58d;}
L1abf560:;
{u8 a=M8(edx+esi,12),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf582;}
L1abf567:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf582;}
L1abf56b:;
edx=(eax+eax);
ecx=ebx;
eax=M32(ebp,12);
L1abf573:;
edi=0;
M16(eax,0)=(u16)edi;
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf573;}
L1abf57f:;
edx=M32(ebp-0x8u,0);
L1abf582:;
{u32 t=(ebp+12),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf560;}
L1abf58d:;
eax=ebx;
esp=(ebp-0xa0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf59c:;
eax=eax|0xffffffffu;
L1abf59f:;
esp=(ebp-0xa0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf5ac:;
esp-=4;M32(esp,0)=0xceu;
edx=0x3904568u;
ecx=0x39044f8u;
SG(ebx);SG(esi);SG(edi);CP(0x1abf5c0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1abf5c0);
}
u32 f_1abf5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1abf5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x8u,0)=edx;
ebx=ecx;
CP(0x1abf5e4)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(eax,8);
eax=M32(eax,4);
eax=(eax+esi*4);
edi=(eax*8+25311);
M32(ebp-0xcu,0)=edi;
CP(0x1abf5fc)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
esi=(ebx+268);
esp=esp+0x4u;
ecx=M32(eax,8);
eax=M32(eax,4);
eax=(eax+ecx*8);
eax=(eax*4+17023);
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=0xfc7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1abf710;}
L1abf627:;
if((fa==fb)){goto L1abf784;}
L1abf62d:;
eax=(edx-0xfa9u);
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1abf7a2;}
L1abf63c:;
eax=M8(eax+0x1abf810u,0);
switch(eax){case 0:goto L1abf784;case 1:goto L1abf6bb;case 2:goto L1abf64a;case 3:goto L1abf72c;case 4:goto L1abf7a2;default:BADJMP(0x1abf643,eax);}
L1abf64a:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf7f2;}
L1abf65a:;
ecx=0;
M32(eax,0)=0x0u;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1abf7e9;}
L1abf66e:;

L1abf670:;
eax=edi;
edi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1abf68c)g_esp=esp;eax=f_1ad0b30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf7f5;}
L1abf697:;
edx=M32(ebp-0x18u,0);
esi=(esi+edi*4);
ecx=M32(ebp-0x14u,0);
edi=M32(ebp-0xcu,0);
{u32 t=(edx),b=ecx;M32(t,0)=(u32)(M32(t,0)^b);}
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf670;}
L1abf6b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf6bb:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1abf7e9;}
L1abf6c9:;

L1abf6d0:;
eax=edi;
edi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0xfbcu;
esp-=4;M32(esp,0)=esi;
if(((i32)fa<(i32)fb)){edi=eax;}
CP(0x1abf6ec)g_esp=esp;eax=f_1ad0b30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf7f5;}
L1abf6f7:;
ecx=M32(ebp-0x10u,0);
esi=(esi+edi*4);
edi=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf6d0;}
L1abf709:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf710:;
{u32 a=edx,b=0xfcfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1abf79a;}
L1abf71c:;
if((fa==fb)){goto L1abf784;}
L1abf71e:;
eax=edx;
{u32 b=0xfcdu,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1abf784;}
L1abf727:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf7a2;}
L1abf72c:;
eax=M32(ebp,8);
ecx=0;
M32(ebp-0x10u,0)=ecx;
eax=M32(eax,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1abf7e9;}
L1abf742:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=edi;
edi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
if(((i32)fa<(i32)fb)){edi=eax;}
CP(0x1abf75d)g_esp=esp;eax=f_1ad0b30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abf7f5;}
L1abf768:;
ecx=M32(ebp-0x10u,0);
esi=(esi+edi*4);
edx=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf742;}
L1abf77d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf784:;
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1abf790)g_esp=esp;eax=f_1ad0b30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf79a:;
{u32 a=edx,b=0x1402u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf7ae;}
L1abf7a2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffbu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf7ae:;
ecx=M32(ebp,8);
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1abf7f2;}
L1abf7b7:;
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf7f2;}
L1abf7bc:;
ecx=M32(ecx,4);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abf7f2;}
L1abf7c6:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf7e4;}
L1abf7cc:;
ebx=M32(ebx,8);

L1abf7d0:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abf7d6;}
L1abf7d4:;
eax=edi;
L1abf7d6:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(esi+eax*4);
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf7d0;}
L1abf7e4:;
eax=M32(ebp-0x18u,0);
M32(eax,0)=esi;
L1abf7e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf7f2:;
eax=eax|0xffffffffu;
L1abf7f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1abf820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1abf820:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x1u);
{u32 t=(edx+eax),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
ecx=ecx+esp;
TRAP(0x1abf82b);
}
u32 f_1abf830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1abf830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=(ebp+16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1abf842)g_esp=esp;eax=f_1abf5d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1abf850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1abf850:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esi=esi+M32(ecx,4);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1abf88d;}
L1abf861:;
edi=M32(ecx,0);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abf884;}
L1abf869:;
ebx=(ecx+12);

L1abf870:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+edx,0));
eax=(u8)ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf87f;}
L1abf87a:;
{u8 a=(u8)ecx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf88d;}
L1abf87f:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abf870;}
L1abf884:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf88d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1abf8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1abf8a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(esi-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1abf8ce;}
L1abf8ab:;
esp-=4;M32(esp,0)=ecx;
CP(0x1abf8b1)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,8);
eax=M32(eax,4);
eax=(eax+ecx*4);
eax=eax+0x400u;
eax=eax*esi;
esi=M32(esp,0);esp+=4;
eax=(eax*4+0x96c8u);
esp+=4;SG(ecx);SG(edx);return eax;
L1abf8ce:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1abf8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1abf8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=ebx,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf918;}
L1abf8f8:;
{u32 a=ebx,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf918;}
L1abf900:;
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf918;}
L1abf908:;
{u32 a=ebx,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf918;}
L1abf910:;
{u32 a=ebx,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf93a;}
L1abf918:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf922;}
L1abf91d:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abf93a;}
L1abf922:;
eax=M32(ebp,12);
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf944;}
L1abf92c:;
{u32 a=eax,b=0x801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf944;}
L1abf933:;
{u32 a=eax,b=0x803u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1abf944;}
L1abf93a:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abf944:;
eax=(edi-0x1u);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1abf96f;}
L1abf94c:;
esp-=4;M32(esp,0)=ecx;
CP(0x1abf952)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(eax,8);
eax=M32(eax,4);
eax=(eax+ecx*4);
eax=eax+0x400u;
eax=eax*edi;
eax=(eax*4+0x96c8u);
goto L1abf971;
L1abf96f:;
eax=0;
L1abf971:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1abf97a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,4)=0x46dcu;
eax=(esi+8);
M32(esi,0)=0x95d4u;
ecx=(esi+18140);
M32(esi,112)=edi;
edx=0;
M32(esi,14192)=edi;
esp-=4;M32(esp,0)=eax;
M32(esi,144)=ebx;
M32(esi,180)=0x0u;
CP(0x1abf9b4)g_esp=esp;eax=f_1ad1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1abfc4b;}
L1abf9bf:;
eax=M32(esi,144);
M32(esi,16)=eax;
eax=M32(esi,180);
esp-=4;M32(esp,0)=ecx;
M32(esi,8)=edi;
M32(esi,12)=edi;
M32(esi,20)=0x3e80u;
M32(esi,24)=0x1f40u;
M32(esi,28)=0x3e80u;
M32(esi,32)=0x14u;
M32(esi,36)=0x61a8u;
M32(esi,40)=0x0u;
M32(esi,44)=0x9u;
M32(esi,48)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,76)=0x0u;
M32(ebp-0x8u,0)=eax;
CP(0x1abfa2a)g_esp=esp;eax=f_1ad8050(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1abfc4b;}
L1abfa39:;
edx=(esi+0x95d4u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abfc4b;}
L1abfa47:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1abfc4b;}
L1abfa4f:;
ecx=M32(eax,8);
eax=M32(eax,4);
eax=(eax+ecx*4);
eax=eax+0x400u;
eax=eax*edi;
eax=(eax*4+244);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1abfa70)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
ecx=(esi+0x95d4u);
esp=esp+0xcu;
M32(ecx,0)=eax;
M32(ecx,4)=edi;
M32(ecx,8)=edi;
M32(ecx,28)=0x1u;
M32(ecx,32)=0x0u;
eax=M32(eax,12);
M32(ecx,36)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0xfbcu;
esp-=4;M32(esp,0)=ecx;
M32(ecx,48)=0x1u;
M32(ecx,72)=eax;
M32(ecx,52)=0x1u;
M32(ecx,16)=0x1u;
M32(ecx,40)=0xffffffffu;
M32(ecx,44)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,24)=0x5u;
M32(ecx,60)=0x18u;
CP(0x1abfae1)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x1abfae8)g_esp=esp;eax=f_1ac8f40(ecx,0);esp+=4;ecx=RG(ecx);x2=g_x2;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+0x95d4u);
M32(ecx,28)=eax;
esp-=4;M32(esp,0)=0x2720u;
esp-=4;M32(esp,0)=ecx;
CP(0x1abfafe)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edx=(esi+0x95d4u);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfaau;
esp-=4;M32(esp,0)=edx;
CP(0x1abfb15)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0xcu;
ecx=M32(esi,144);
M32(esi,108)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=ebx*edi;
M32(esi,148)=0x1u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esi,152)=0x1u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,164)=0xfffffc18u;
M32(esi,172)=eax;
ebx=ebx+0xbb8u;
eax=0x10624dd3u;
M32(esi,160)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esi,124)=0xfffffc18u;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(esi,128)=0xfffffc18u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,132)=0x451u;
M32(esi,116)=eax;
eax=0x4000u;
M32(esi,120)=0xfffffc18u;
M32(esi,136)=0xfffffc18u;
M32(esi,140)=0xffffffffu;
M32(esi,168)=0x18u;
M32(esi,156)=0x1388u;
M16(esi,14196)=(u16)eax;
ecx=0x3cu;
M32(esi,14204)=0x3f800000u;
SG(eax);CP(0x1abfbe6)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,14200)=eax;
eax=M32(esi,144);
esp-=4;M32(esp,0)=0x36a8u;
M32(esi,196)=eax;
eax=(esi+200);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,14252)=0x1u;
M32(esi,14224)=0x3e9u;
M32(esi,14240)=0x451u;
M32(esi,188)=0x0u;
CP(0x1abfc36)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,108);
esp=esp+0xcu;
M32(esi,192)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1abfc4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1abfc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1abfc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=edx;
edx=0;
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1abfc7a;}
L1abfc6e:;

L1abfc70:;
eax=eax+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abfc70;}
L1abfc7a:;
esp-=4;M32(esp,0)=ebx;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abfca4;}
L1abfc83:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x2u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x3u);
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 n=5;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)edx);
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1abfca4:;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abfcc5;}
L1abfcac:;
ecx=M32(ebp,8);
ebx=0;
{u32 b=0xfffffbb2u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
eax=(u8)ecx;
if(!((i32)fr<0)){ebx=eax;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0xfcu);
{u32 n=2;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
goto L1abfcd0;
L1abfcc5:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|0x6u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx-0x2u);
L1abfcd0:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)edx);
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1abfcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1abfcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=(u32)(i32)(i16)(u16)edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax*0x9a7u;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)M32(ebp,24);eax=(u32)r;edx=(u32)((u64)r>>32);}
x0=v_d(M32(0x398f740u,0));
M32(ebp-0x4u,0)=ecx;
eax=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1abfd21);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=edi;
ecx=eax*0x1d7u;
edi=eax;
esi=(u16)eax;
edx=0x10000000u;
M32(ebp-0x8u,0)=eax;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx-ecx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=edx;
M32(ebp-0x14u,0)=edx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax;
M32(ebp,24)=ecx;
ecx=(u16)eax;
ebx=(u32)(i32)(i16)(u16)ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi*ebx;
eax=(edi+edx);
edi=edi*M32(ebp-0x8u,0);
eax=eax*ecx;
ecx=M32(ebp,24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x10u,0)=ecx;
eax=eax+esi;
edx=edx*ebx;
ebx=M32(ebp,24);
M32(ebp-0xcu,0)=esi;
edi=edi+M32(ebp-0xcu,0);
esi=(u32)(i32)(i16)(u16)eax;
ecx=(edi+0xff800000u);
edi=M32(ebp-0x10u,0);
ecx=ecx+edx;
edx=(u16)ebx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
eax=eax*esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*esi;
ecx=ecx+eax;
eax=ebx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x5=v_d(ecx);
ecx=(u32)(i32)(i16)(u16)ebx;
edx=edx*ecx;
eax=eax*ebx;
edi=edi*ecx;
x5=S_cvtdq2ps(x5,x5);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+edx;
eax=eax+edi;
x5=S_mulss(x5,x0);
x6=v_d(eax);
eax=M32(ebp-0x14u,0);
x6=S_cvtdq2ps(x6,x6);
x7=v_d(eax);
x6=S_mulss(x6,x0);
edx=M32(ebp,16);
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=M32(ebp-0x4u,0);
eax=eax+eax;
x7=S_cvtdq2ps(x7,x7);
x1=v_d(eax);
eax=M32(ebp,12);
x7=S_mulss(x7,x0);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
M32(ebp,24)=x1[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abfe75;}
L1abfe07:;
ecx=M32(ebp,20);
edi=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=edx;
M32(ebp,16)=ecx;
ecx=M32(ebp,8);
edi=edi-ecx;

L1abfe20:;
x1=v_d(M32(eax,4));
x4=x7;
x4=S_mulss(x4,v_d(M32(edi+ecx,0)));
x0=x5;
x3=x4;
x3=S_addss(x3,v_d(M32(eax,0)));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,24));
x0=S_mulss(x0,v_d(M32(edi+ecx,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
M32(eax,0)=x1[0];
x4=S_addss(x4,v_d(M32(0x398f70cu,0)));
M32(eax,4)=x4[0];
M32(ecx,0)=x3[0];
ecx=ecx+M32(ebp,16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abfe20;}
L1abfe75:;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1abfee7;}
L1abfe7b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abfee7;}
L1abfe7f:;
esi=M32(ebp,8);
ebx=ebx-esi;
ecx=(esi+4);

L1abfe90:;
x1=v_d(M32(eax,12));
x4=x7;
x4=S_mulss(x4,v_d(M32(ecx+ebx,0)));
x0=x5;
x3=x4;
x3=S_addss(x3,v_d(M32(eax,8)));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,24));
x0=S_mulss(x0,v_d(M32(ecx+ebx,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
M32(eax,8)=x1[0];
x4=S_addss(x4,v_d(M32(0x398f70cu,0)));
M32(eax,12)=x4[0];
M32(ecx,0)=x3[0];
ecx=ecx+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abfe90;}
L1abfee7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1abfef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1abfef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,24));
x5=v_d(M32(0x3990ab0u,0));
x0=S_cvtdq2ps(x0,x0);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,12);
x7=v_d(M32(0x398fe6cu,0));
x5=S_divss(x5,x0);
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(ecx,0));
x7=S_subss(x7,x5);
if((fa!=fb)){goto L1abffa2;}
L1abff2a:;
x6=v_d(M32(ecx,8));
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1abff94;}
L1abff33:;
eax=M32(ebp,8);
ebx=esi;
ebx=ebx-eax;
ecx=(eax+4);

L1abff40:;
x0=v_d(M32(esi+edi*8,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x2=v_d(M32(ebx+ecx,0));
x3=x0;
x1=x2;
x0=S_mulss(x0,x5);
x3=S_subss(x3,x4);
x2=S_mulss(x2,x5);
x1=S_subss(x1,x6);
x4=S_mulss(x4,x7);
x0=S_addss(x0,v_d(M32(0x398f70cu,0)));
x2=S_addss(x2,v_d(M32(0x398f70cu,0)));
x6=S_mulss(x6,x7);
M32(ecx-0x4u,0)=x3[0];
M32(ecx,0)=x1[0];
x4=S_addss(x4,x0);
ecx=ecx+0x8u;
x6=S_addss(x6,x2);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1abff40;}
L1abff91:;
ecx=M32(ebp,12);
L1abff94:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,8)=x6[0];
M32(ecx,0)=x4[0];
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1abffa2:;
ebx=M32(ebp,8);
x3=v_d(M32(0x398f70cu,0));
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac007a;}
L1abffb6:;
eax=esi;
ecx=(ebx+4);
eax=eax-ebx;
M32(ebp,24)=eax;
eax=(edx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(esi+12);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(eax*4);
M32(ebp,20)=edi;
edi=M32(ebp,24);

L1abffe0:;
x1=v_d(M32(edx-0xcu,0));
x0=x1;
x1=S_mulss(x1,x5);
x0=S_subss(x0,x4);
x4=S_mulss(x4,x7);
x1=S_addss(x1,x3);
M32(ecx-0x4u,0)=x0[0];
x2=v_d(M32(ecx+edi,0));
x1=S_addss(x1,x4);
x0=x2;
x2=S_mulss(x2,x5);
x0=S_subss(x0,x1);
x1=S_mulss(x1,x7);
x2=S_addss(x2,x3);
M32(ecx,0)=x0[0];
x2=S_addss(x2,x1);
x1=v_d(M32(edx-0x4u,0));
x0=x1;
x1=S_mulss(x1,x5);
x0=S_subss(x0,x2);
x2=S_mulss(x2,x7);
x1=S_addss(x1,x3);
M32(ecx,4)=x0[0];
x4=v_d(M32(edx,0));
edx=edx+0x10u;
x1=S_addss(x1,x2);
x0=x4;
x4=S_mulss(x4,x5);
x0=S_subss(x0,x1);
x1=S_mulss(x1,x7);
x4=S_addss(x4,x3);
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
x4=S_addss(x4,x1);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1abffe0;}
L1ac0071:;
edx=M32(ebp,16);
ecx=M32(ebp,12);
edi=M32(ebp,20);
L1ac007a:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac00b8;}
L1ac007e:;
esi=esi-ebx;
eax=(ebx+edi*4);
edx=edx-edi;

L1ac0090:;
x0=v_d(M32(eax+esi,0));
x1=x0;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x4);
x4=S_mulss(x4,x7);
x0=S_addss(x0,x3);
M32(eax,0)=x1[0];
eax=eax+0x4u;
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0090;}
L1ac00b8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=x4[0];
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}

#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_12855e0(u32,u32);
u32 f_1287f40(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1287d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1287d20:;
ecx=ecx+0x8u;
SG(ebx);CP(0x1287d28)g_esp=esp;eax=f_1287f40(ecx,edx);esp+=4;edx=RG(edx);
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1287d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1287d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
CP(0x1287d53)g_esp=esp;eax=f_12855e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1287d69;}
L1287d59:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1287d66)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1287d69:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1287d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1287d80:;
eax=0x3d39fc0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1287d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1287d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
ebx=M32(eax,8);
eax=M32(eax,56);
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,140);
esi=M32(eax,4);
edi=M32(ebx,136);
edx=M32(eax,8);
M32(eax,4)=0x0u;
M32(ebp-0x10u,0)=ecx;
ecx=M32(eax,16);
eax=M32(eax,12);
M32(ebx,136)=eax;
eax=M32(ebx,128);
M32(ebx,140)=ecx;
M32(ebx,132)=edx;
M32(ebx,128)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1287e06)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=M32(ebx,136);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1287e23;}
L1287e18:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=M32(ebx,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1287e2f;}
L1287e23:;
esp-=4;M32(esp,0)=0x40cc934u;
ecx=ebx;
SG(esi);CP(0x1287e2f)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1287e2f:;
ecx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ecx,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1287e51;}
L1287e3c:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1287e41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1287e51:;
CP(0x1287e56)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1287e56);
}
u32 f_1287e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1287e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2714fbdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
edi=ecx;
SG(ebx);CP(0x1287e87)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1287f29;}
L1287e94:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x3842990u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,12);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1287ec2;}
L1287ebe:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1287ec2:;
eax=M32(edi,8);
M32(esi,0)=eax;
eax=M32(edi,12);
M32(esi,4)=eax;
ecx=(esi+8);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
edx=M32(edi,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1287eef;}
L1287ee5:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x1287eec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,44)=eax;
L1287eef:;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
eax=M32(edi,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1287f08;}
L1287f04:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1287f08:;
eax=M32(edi,56);
ecx=M32(ebp-0xcu,0);
M32(esi,48)=eax;
eax=M32(edi,60);
M32(esi,52)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1287f29:;
ecx=(ebp-0x24u);
CP(0x1287f31)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1287f3f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1287f3f);
}
u32 f_1287f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1287f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277b226u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x88u;
edi=ecx;
SG(ebx);CP(0x1287f6a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L128805f;}
L1287f77:;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=(ebx+8);
M32(ebx,0)=0x3842958u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if((fa==fb)){goto L1287fae;}
L1287fa0:;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L1287fae:;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1287fc7;}
L1287fc3:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1287fc7:;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=(edi+16);
M8(ebp-0x4u,0)=0x2u;
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x1287fe3)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+40);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
edx=M32(edi,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1288005;}
L1287ffb:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x1288002)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(esi,76)=eax;
L1288005:;
ecx=(esi+80);
M32(ecx,36)=0x0u;
M32(ebp-0x18u,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
edx=M32(edi,116);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1288027;}
L128801d:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x1288024)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,116)=eax;
L1288027:;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
eax=M32(edi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1288040;}
L128803c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1288040:;
eax=M32(edi,120);
ecx=M32(ebp-0xcu,0);
M32(esi,120)=eax;
eax=M32(edi,124);
M32(esi,124)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L128805f:;
ecx=(ebp-0x24u);
CP(0x1288067)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1288075)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1288075);
}

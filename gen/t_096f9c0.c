#include "web.h"
u32 f_6f87c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7753e0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_8583d0(u32,u32);
u32 f_8a2480(u32,u32);
u32 f_8a2580(u32,u32);
u32 f_96f910(u32,u32);
u32 f_96fa10(u32,u32);
u32 f_96fae0(u32,u32);
u32 f_970e00(u32,u32);
u32 f_971360(u32,u32);
u32 f_971530(u32,u32);
u32 f_971a30(u32,u32);
u32 f_971ed0(u32,u32);
u32 f_97f3f0(u32,u32);
u32 f_11f4ad0(u32,u32);
u32 f_11f4d60(u32,u32);
u32 f_1205820(u32,u32);
u32 f_13664e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_96f9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L96f9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(esp+8);
SG(ebx);CP(0x96f9d4)g_esp=esp;eax=f_96f910(ecx,0);esp+=4;edx=RG(edx);
esi=M32(esp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96f9fd;}
L96f9dc:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L96f9fd;}
L96f9e8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x96f9ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L96f9fd;}
L96f9f6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x96f9fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L96f9fd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_96fa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L96fa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705d04u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+eax*4);
eax=M32(edi,204);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L96fa96;}
L96fa3d:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x96fa44)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96faa8;}
L96fa4d:;
M32(ebp,8)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x96fa6b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fabe;}
L96fa72:;
M32(eax,0)=eax;
ecx=(edi+204);
M32(eax,4)=eax;
M32(esi,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(esi,8)=0x0u;
M8(esi,12)=0x0u;
SG(ebx);CP(0x96fa90)g_esp=esp;eax=f_970e00(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,204);
L96fa96:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L96faa8:;
ecx=(ebp-0x24u);
CP(0x96fab0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x96fabe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L96fabe:;
ecx=(ebp-0x18u);
CP(0x96fac6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x96fad4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x96fad4);
}
u32 f_96fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L96fae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705d3eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=0x0u;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x96fb1a)g_esp=esp;eax=f_971360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,0);
M32(ebp-0x10u,0)=0x1u;
M32(eax,108)=ebx;
ecx=M32(edi,0);
CP(0x96fb3a)g_esp=esp;eax=f_8a2480(ecx,edx);esp+=8;
ecx=M32(edi,0);
CP(0x96fb41)g_esp=esp;eax=f_8a2580(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,0);
ebx=M32(eax,136);
M16(eax,140)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fb93;}
L96fb56:;
eax=M32(ebx,0);
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x3766da3u;
esi=M32(eax,240);
CP(0x96fb6b)g_esp=esp;eax=f_7753e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
{u32 t=esi;CP(0x96fb7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L96fb93;}
L96fb86:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x96fb93)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L96fb93:;
eax=M32(ebp,12);
ecx=M32(ebp-0x14u,0);
{u32 t=M32(eax,328);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x96fba4)g_esp=esp;eax=f_96fa10(ecx,edx);esp+=8;edx=RG(edx);
ecx=eax;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fbb1;}
L96fbad:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L96fbb1:;
eax=M32(edi,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x96fbce)g_esp=esp;eax=f_971a30(ecx,edx);esp+=12;edx=RG(edx);
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fbf6;}
L96fbd5:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L96fbf6;}
L96fbe1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x96fbe7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L96fbf6;}
L96fbef:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x96fbf6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L96fbf6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_96fc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L96fc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ee795u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fc3d;}
L96fc38:;
eax=M32(ebx,72);
goto L96fc3f;
L96fc3d:;
eax=0;
L96fc3f:;
eax=M32(eax,12);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fc83;}
L96fc49:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fc5b;}
L96fc50:;
CP(0x96fc55)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fc83;}
L96fc5b:;
esi=M32(edi,12);
SG(esi);CP(0x96fc63)g_esp=esp;eax=f_1205820(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L96fc83;}
L96fc7e:;
edi=edi+0xfffffff4u;
goto L96fc85;
L96fc83:;
edi=0;
L96fc85:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x96fc92)g_esp=esp;eax=f_96fae0(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fcb5;}
L96fcae:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x1cu,0);
L96fcb5:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
eax=(ebp-0x18u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x96fccc)g_esp=esp;eax=f_8583d0(0,0);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x8u;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fcf8;}
L96fcd9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L96fcf8;}
L96fce2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x96fce8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L96fcf8;}
L96fcf1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x96fcf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L96fcf8:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fd1d;}
L96fcff:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L96fd1d;}
L96fd08:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x96fd0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L96fd1d;}
L96fd16:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x96fd1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L96fd1d:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_96fd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L96fd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f94adu;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(eax,328);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L96fd7c;}
L96fd6c:;
edi=M32(ecx+eax*4,204);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fd7c;}
L96fd77:;
edi=M32(edi,8);
goto L96fd7e;
L96fd7c:;
edi=0;
L96fd7e:;
ebx=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L96fe15;}
L96fd89:;
eax=M32(ecx+eax*4,204);
M32(ebp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fe07;}
L96fd97:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fda2;}
L96fd9b:;
M32(eax,8)=0x0u;
L96fda2:;
eax=M32(edi,136);
M16(edi,140)=0x0u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fdf9;}
L96fdb8:;
eax=M32(eax,0);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=0x3766da3u;
esi=M32(eax,240);
CP(0x96fdcd)g_esp=esp;eax=f_7753e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 t=esi;CP(0x96fddd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L96fdf9;}
L96fdec:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x96fdf9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L96fdf9:;
ecx=(edi+328);
SG(ebx);CP(0x96fe04)g_esp=esp;eax=f_6f87c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(ebp,8);
L96fe07:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fe15;}
L96fe0b:;
M32(eax,8)=ebx;
M8(ebx,140)=0x1u;
L96fe15:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_96fe30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L96fe30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef06du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ecx,112);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fe72;}
L96fe59:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x18u;
ecx=esp;
esi=M32(eax,28);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x96fe6e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=edi;
{u32 t=esi;CP(0x96fe72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L96fe72:;
eax=M32(ebp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L96fe87;}
L96fe7a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x96fe87)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L96fe87:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_96fe99(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L96fe99:;
ecx=ecx&M32(esi-0x2au,0);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 t=(ebp+0xec8b5500u),b=(u8)(ecx>>8);M8(t,0)=(u8)(M8(t,0)^b);}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef06du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ecx,112);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fee2;}
L96fec9:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
esp=esp-0x18u;
ecx=esp;
esi=M32(eax,28);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x96fede)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=edi;
{u32 t=esi;CP(0x96fee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L96fee2:;
eax=M32(ebp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L96fef7;}
L96feea:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x96fef7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L96fef7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_96fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L96fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ef06du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ecx,112);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L96fee2;}
L96fec9:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x1u;
esp=esp-0x18u;
ecx=esp;
esi=M32(eax,28);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x96fede)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=edi;
{u32 t=esi;CP(0x96fee2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L96fee2:;
eax=M32(ebp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L96fef7;}
L96feea:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x96fef7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L96fef7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_96ff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L96ff10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705d8cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970130;}
L96ff43:;
eax=M32(esi,328);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L970130;}
L96ff52:;
eax=M32(ecx+eax*4,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970130;}
L96ff5e:;
eax=M32(eax,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970130;}
L96ff6c:;
esp-=4;M32(esp,0)=0x1cu;
SG(ebx);CP(0x96ff73)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970168;}
L96ff7e:;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
ecx=eax;
M8(ebp-0x4u,0)=0x1u;
CP(0x96ff8f)g_esp=esp;eax=f_11f4ad0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x24u,0)=ebx;
eax=(ebp+8);
M8(ebp-0x4u,0)=0x2u;
x0=v_d(M32(ebp,20));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ebp,24));
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M32(ebp-0x30u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x40u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x10u,0)=0x1u;
M32(ebp-0x14u,0)=0x4u;
SG(ebx);CP(0x96fff3)g_esp=esp;eax=f_971530(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=(esi+12);
M8(ebp-0x4u,0)=0x3u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970039;}
L970001:;
SG(ebx);CP(0x970006)g_esp=esp;eax=f_971ed0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970039;}
L97000c:;
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970029;}
L970025:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L970029:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
eax=M32(ebp-0x28u,0);
M32(edx,4)=eax;
CP(0x970039)g_esp=esp;eax=f_13664e0(ecx,edx);esp+=12;edx=RG(edx);
L970039:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
edx=M32(eax,136);
M32(ebp,8)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970061;}
L97005a:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp-0x28u,0);
L970061:;
esi=M32(ebp,16);
eax=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970078;}
L970071:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp,16);
L970078:;
eax=M32(ebp,12);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=esi;
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x20u);
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,208);CP(0x970093)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+200);
SG(ebx);CP(0x9700a5)g_esp=esp;eax=f_97f3f0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9700c8;}
L9700a9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9700c8;}
L9700b2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9700b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9700c8;}
L9700c1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9700c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9700c8:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9700ee;}
L9700cf:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9700ee;}
L9700d8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x9700de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L9700ee;}
L9700e7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x9700ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L9700ee:;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970114;}
L9700f5:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L970114;}
L9700fe:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x970104)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L970114;}
L97010d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x970114)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L970114:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970130;}
L97011c:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x970123)g_esp=esp;eax=f_11f4d60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x97012d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L970130:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L970155;}
L970137:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L970155;}
L970140:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x970146)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L970155;}
L97014e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x970155)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L970155:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L970168:;
ecx=(ebp-0x50u);
CP(0x970170)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
CP(0x97017e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x97017e);
}

#include "web.h"
u32 f_707190(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1a4c4d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f36600(u32,u32);
u32 f_2087bb0(u32,u32);
u32 f_20881c0(u32,u32);
u32 f_2088290(u32,u32);
u32 f_208ca40(u32,u32);
u32 f_208d4f0(u32,u32);
u32 f_208de40(u32,u32);
u32 f_208def0(u32,u32);
u32 f_208ee60(u32,u32);
u32 f_208f280(u32,u32);
u32 f_269d730(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_2087b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2087b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x2087b30)g_esp=esp;eax=f_2087bb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2087b46;}
L2087b36:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2087b43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2087b46:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2087bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2087bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281fa50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=(edi+172);
ecx=esi;
eax=M32(edi,24);
M32(edi,0)=0x396a940u;
eax=M32(eax,4);
M32(eax+edi,24)=0x396a928u;
eax=M32(esi,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2087bf3)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2087c01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,160);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087c1a;}
L2087c15:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2087c1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2087c1a:;
eax=M32(edi,100);
esi=(edi+100);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2087c2b)g_esp=esp;eax=f_707190(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2087c39)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(edi+88);
SG(ebx);CP(0x2087c44)g_esp=esp;eax=f_208de40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087c60;}
L2087c5b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2087c60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2087c60:;
ecx=(edi+68);
SG(ebx);SG(edi);CP(0x2087c68)g_esp=esp;eax=f_208def0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
ecx=M32(edi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087c7b;}
L2087c76:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2087c7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2087c7b:;
M32(ebp-0x4u,0)=0x5u;
eax=M32(edi,12);
esp-=4;M32(esp,0)=edi;
M32(edi,0)=0x39503e0u;
{u32 t=eax;CP(0x2087c8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,16);
esi=(edi+16);
esp=esp+0x4u;
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2087ca2)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2087cad)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(edi,0)=0x3950474u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2087cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2087cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281fad9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esi=(edi+68);
ecx=M32(edi,72);
{u32 a=ecx,b=M32(edi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2087d3d;}
L2087d0b:;
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=M32(ebp,12);
M32(ebp,12)=0x0u;
M32(ecx,4)=eax;
eax=M32(ebp,16);
M32(ebp,16)=0x0u;
M32(ecx,8)=eax;
eax=M32(ebp,20);
M32(ebp,20)=0x0u;
M32(ecx,12)=eax;
{u32 t=(esi+4),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L2087d49;
L2087d3d:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2087d49)g_esp=esp;eax=f_208ee60(ecx,0);esp+=12;edx=RG(edx);
L2087d49:;
ecx=M32(0x3ef6d98u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087d5c;}
L2087d53:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x2087d5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2087d61;
L2087d5c:;
CP(0x2087d61)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L2087d61:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2087d6f)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi,160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
if((fa==fb)){goto L2087f74;}
L2087d84:;
{u32 b=M32(edi,144),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(edi,148),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx,b=M32(edi,156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2087f74;}
L2087d9c:;
if(((i32)fa<(i32)fb)){goto L2087daa;}
L2087d9e:;
{u32 a=eax,b=M32(edi,152);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2087f74;}
L2087daa:;
edi=(ebp-0x4cu);
eax=0;
ecx=0;
edx=0;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa==fb)){goto L2087dce;}
L2087dba:;
edx=M32(esi,0);
ecx=M32(esi,4);
M32(esi,0)=eax;
M32(esi,4)=eax;
eax=M32(esi,8);
M32(esi,8)=0x0u;
L2087dce:;
esi=M32(edi,36);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x28u,0)=0x2088b20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x2u;
esi=M32(edi,160);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087e17;}
L2087e11:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x2087e17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2087e17:;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0x2087e27)g_esp=esp;eax=f_208f280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087e38;}
L2087e32:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x2087e38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2087e38:;
M8(ebp-0x4u,0)=0x8u;
ecx=(edi+24);
x0=v_q(M64(ebp-0x28u,0));
M64(ebp-0x84u,0)=v_lo64(x0);
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=edi;
eax=M32(edi,24);
eax=M32(eax,4);
ecx=ecx+eax;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x2087e62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x74u);
M8(ebp-0x4u,0)=0x9u;
M32(ebp-0x20u,0)=eax;
ecx=(ebp-0x74u);
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x2087e78)g_esp=esp;eax=f_208f280(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
M32(ebp-0x68u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087e89;}
L2087e83:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x2087e89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2087e89:;
M8(ebp-0x4u,0)=0xbu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087e98;}
L2087e91:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x2087e98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2087e98:;
ecx=(ebp-0x64u);
SG(ebx);SG(edi);CP(0x2087ea0)g_esp=esp;eax=f_208def0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=0x1u;
M8(ebp-0x4u,0)=0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2087eb6;}
L2087eaf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x2087eb6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L2087eb6:;
ecx=(ebp-0x34u);
M8(ebp-0x4u,0)=0x3u;
SG(ebx);SG(edi);CP(0x2087ec2)g_esp=esp;eax=f_208def0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=0x396a7e0u;
M32(ebp-0x54u,0)=0x396a818u;
M32(ebp-0x50u,0)=0x405u;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x28u;
eax=M32(eax,40);
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x2087ee9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L208819a;}
L2087ef6:;
M32(esi,0)=0x396a8fcu;
x0=v_q(M64(ebp-0x84u,0));
M64(esi,8)=v_lo64(x0);
ecx=M32(ebp-0x7cu,0);
M32(esi,16)=ecx;
eax=M32(ebp-0x78u,0);
M32(ebp-0x78u,0)=0x0u;
M32(esi,20)=eax;
eax=M32(ebp-0x74u,0);
edx=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x70u,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(esi,24)=eax;
M32(esi,28)=ecx;
M32(esi,32)=edx;
eax=M32(ebp-0x68u,0);
M32(ebp-0x68u,0)=0x0u;
M32(esi,36)=eax;
SG(ebx);CP(0x2087f55)g_esp=esp;eax=f_1f36600(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);CP(0x2087f64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=(ebp-0x84u);
SG(ebx);SG(edi);CP(0x2087f6f)g_esp=esp;eax=f_20881c0(ecx,edx);esp+=4;edx=RG(edx);
goto L2088144;
L2087f74:;
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2088144;}
L2087f7e:;
SG(ebx);SG(edi);CP(0x2087f83)g_esp=esp;eax=f_1a4c4d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,56)=eax;
eax=(ebp-0x64u);
M32(edi,60)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=edx;
M32(edi,48)=0x2u;
SG(ebx);SG(edi);CP(0x2087fa7)g_esp=esp;eax=f_208ca40(ecx,edx);esp+=8;
esi=eax;
eax=(edi+88);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2087fdc;}
L2087fb0:;
ecx=eax;
SG(ebx);CP(0x2087fb7)g_esp=esp;eax=f_208de40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
M32(edi,88)=ecx;
eax=M32(esi,4);
M32(edi,92)=eax;
eax=M32(esi,8);
M32(edi,96)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L2087fdc:;
ecx=(ebp-0x64u);
SG(ebx);CP(0x2087fe4)g_esp=esp;eax=f_208de40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x24u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2087fef)g_esp=esp;eax=f_208d4f0(ecx,edx);esp+=8;
ecx=eax;
eax=(edi+100);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2088030;}
L2087ffb:;
esi=M32(eax,0);
ecx=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2088008)g_esp=esp;eax=f_707190(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,104)=0x0u;
ecx=M32(edi,100);
eax=M32(edx,0);
M32(edi,100)=eax;
eax=M32(edx,4);
M32(edx,0)=ecx;
ecx=M32(edi,104);
M32(edi,104)=eax;
M32(edx,4)=ecx;
L2088030:;
eax=M32(ebp-0x24u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x2088041)g_esp=esp;eax=f_707190(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x208804d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
edx=(ebp-0x84u);
ecx=M32(edi,32);
esp=esp+0x4u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,284);
{u32 t=eax;CP(0x2088068)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
x0=MV(eax,0);
MV(edi,112)=x0;
x0=MV(eax,16);
MV(edi,128)=x0;
eax=event_reset(M32(esp,0));esp+=4;
eax=M32(edi,24);
ecx=(edi+24);
esi=M32(edi,44);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x40u,0)=0x2088490u;
eax=M32(eax,4);
ecx=ecx+eax;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x20880b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x13u;
M32(ebp-0x58u,0)=0x396a7e0u;
M32(ebp-0x54u,0)=0x396a818u;
M32(ebp-0x50u,0)=0x427u;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x20u;
eax=M32(eax,40);
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x20880e4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L208819a;}
L20880f1:;
x0=v_q(M64(ebp-0x40u,0));
eax=M32(ebp-0x14u,0);
M32(esi,0)=0x396a8f0u;
M64(esi,8)=v_lo64(x0);
M32(esi,16)=0x0u;
M32(esi,20)=edi;
M32(esi,24)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=0x0u;
M32(esi,28)=eax;
SG(ebx);CP(0x2088123)g_esp=esp;eax=f_1f36600(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);CP(0x2088133)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x0u;
ecx=edi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2088144)g_esp=esp;eax=f_2088290(ecx,edx);esp+=12;edx=RG(edx);
L2088144:;
M32(ebp-0x4u,0)=0x15u;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2088157;}
L2088152:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2088157)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2088157:;
M32(ebp-0x4u,0)=0x16u;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L208816a;}
L2088165:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x208816a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L208816a:;
M32(ebp-0x4u,0)=0x17u;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2088188;}
L2088178:;
eax=M32(ecx,4);
ecx=ecx+0x4u;
eax=M32(eax,4);
ecx=ecx+eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2088188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2088188:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L208819a:;
ecx=(ebp-0x64u);
CP(0x20881a2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x20881b0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20881b0);
}

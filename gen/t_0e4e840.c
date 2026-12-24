#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6e0100(u32,u32);
u32 f_6fb550(u32,u32);
u32 f_704710(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_758e60(u32,u32);
u32 f_9dec90(u32,u32);
u32 f_e4d990(u32,u32);
u32 f_e4e090(u32,u32);
u32 f_e4e2c0(u32,u32);
u32 f_e4f210(u32,u32);
u32 f_e4f3c0(u32,u32);
u32 f_e4f4b0(u32,u32);
u32 f_e4f530(u32,u32);
u32 f_e4f590(u32,u32);
u32 f_e4f5e0(u32,u32);
u32 f_e4f620(u32,u32);
u32 f_e4f660(u32,u32);
u32 f_e4f690(u32,u32);
u32 f_e50bf0(u32,u32);
u32 f_e50ca0(u32,u32);
u32 f_e50e30(u32,u32);
u32 f_e51700(u32,u32);
u32 f_e51c70(u32,u32);
u32 f_e7fb70(u32,u32);
u32 f_11ebbc0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4090(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_e4e840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le4e840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27411c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
CP(0xe4e871)g_esp=esp;eax=f_e51c70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e87f;}
Le4e87b:;
ecx=M32(eax,0);
goto Le4e885;
Le4e87f:;
ecx=M32(0x40f64bcu,0);
Le4e885:;
eax=M32(g_fs,44);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
edx=M32(eax,180);
M32(ebp-0x18u,0)=edx;
M32(eax,180)=ecx;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=0x32a8u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe4e8b3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e9f9;}
Le4e8c0:;
M32(ebp-0x24u,0)=ebx;
ecx=M32(ebp,20);
esp=esp-0x38u;
M8(ebp-0x4u,0)=0x2u;
edi=M32(ecx,0);
ecx=M32(ebp,16);
esi=M32(ecx,0);
ecx=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xe4e8de)g_esp=esp;eax=f_e4f4b0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0xe4e8e7)g_esp=esp;eax=f_e7fb70(ecx,0);esp+=68;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x34u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x30u,0)=eax;
M8(ebp-0x2cu,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xe4e917)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e9f9;}
Le4e922:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x37e0338u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e9a8;}
Le4e945:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e952;}
Le4e94c:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4e9a8;}
Le4e952:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e968;}
Le4e960:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
Le4e968:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e986;}
Le4e978:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4e986;}
Le4e981:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xe4e986)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le4e986:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4e9a8;}
Le4e98a:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4e9a8;}
Le4e993:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xe4e999)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Le4e9a8;}
Le4e9a1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xe4e9a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le4e9a8:;
ecx=M32(ebp,4);
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4e9da;}
Le4e9ba:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
Le4e9da:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,180)=ecx;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Le4e9f9:;
ecx=(ebp-0x40u);
CP(0xe4ea01)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xe4ea0f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe4ea0f);
}
u32 f_e4ea10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Le4ea10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=edx;
ebx=ebx|0xffffffffu;
M32(esp,12)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eaa9;}
Le4ea2e:;
ecx=M32(ebp,8);
M32(esp,20)=ecx;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eaa6;}
Le4ea3d:;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
ecx=(esi+8);
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
eax=ebx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4ea56;}
Le4ea4f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xe4ea56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le4ea56:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ea6a;}
Le4ea5a:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4ea6a;}
Le4ea63:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xe4ea6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le4ea6a:;
eax=M32(esp,16);
M32(edi,0)=eax;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eaa1;}
Le4ea82:;
eax=M32(esp,20);
ecx=(esi+8);
M32(edi,4)=eax;
M32(edi,8)=esi;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
eax=ebx;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4eaa1;}
Le4ea9a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xe4eaa1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le4eaa1:;
esi=M32(ebp,12);
goto Le4eab9;
Le4eaa6:;
esi=M32(ebp,12);
Le4eaa9:;
M32(edi,0)=eax;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Le4eab9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eacc;}
Le4eabd:;
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Le4eacc;}
Le4eac5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xe4eacc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le4eacc:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_e4eae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Le4eae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27411e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(edx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,4);
M32(ebp-0x18u,0)=eax;
eax=M32(edx,8);
M32(ebp-0x14u,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
ecx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xe4eb32)g_esp=esp;eax=f_e50e30(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eb3c;}
Le4eb38:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Le4eb3c:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eb56;}
Le4eb47:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4eb56;}
Le4eb51:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xe4eb56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le4eb56:;
ecx=esi;
SG(ebx);CP(0xe4eb5d)g_esp=esp;eax=f_6e0100(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_e4eb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le4eb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x274120du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp,8)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xe4ebb0)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ebe7;}
Le4ebb7:;
ecx=M32(ebp-0xcu,0);
M32(eax,12)=edi;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37e03bcu;
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Le4ebe7:;
ecx=(ebp-0x18u);
CP(0xe4ebef)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xe4ebfd)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe4ebfd);
}
u32 f_e4ec00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le4ec00:;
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
CP(0xe4ec4f)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0xe4ec59)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ecbc;}
Le4ec62:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xe508e0u;
M32(ebx,12)=0x7fe000u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ec91;}
Le4ec8d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Le4ec91:;
ecx=M32(ebp,12);
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=M32(ecx,4);
M32(ebx,28)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
goto Le4ecbe;
Le4ecbc:;
ebx=0;
Le4ecbe:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xe4ecc9)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xe4ecd1)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le4ed9c;}
Le4ecdc:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le4ecfe;}
Le4ece6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eced;}
Le4ecea:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Le4eced:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ed67;}
Le4ecf7:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Le4ed47;
Le4ecfe:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ed36;}
Le4ed0e:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4ed33;}
Le4ed15:;
ecx=esi;
SG(ebx);CP(0xe4ed1c)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4ed30;}
Le4ed29:;
ecx=esi;
SG(ebx);CP(0xe4ed30)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le4ed30:;
ecx=M32(ebp,12);
Le4ed33:;
eax=eax|0xffffffffu;
Le4ed36:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ed3d;}
Le4ed3a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Le4ed3d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ed67;}
Le4ed47:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4ed67;}
Le4ed4e:;
ecx=esi;
SG(ebx);CP(0xe4ed55)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4ed67;}
Le4ed60:;
ecx=esi;
SG(ebx);CP(0xe4ed67)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le4ed67:;
esp-=4;M32(esp,0)=edi;
CP(0xe4ed6d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ed7e;}
Le4ed7a:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Le4ed7e:;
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
Le4ed9c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xe4eda2)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xe4eda2);
}
u32 f_e4edb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le4edb0:;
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
CP(0xe4edff)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0xe4ee09)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ee6c;}
Le4ee12:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xe50750u;
M32(ebx,12)=0x7fe000u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ee41;}
Le4ee3d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Le4ee41:;
ecx=M32(ebp,12);
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=M32(ecx,4);
M32(ebx,28)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
goto Le4ee6e;
Le4ee6c:;
ebx=0;
Le4ee6e:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xe4ee79)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xe4ee81)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le4ef4c;}
Le4ee8c:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le4eeae;}
Le4ee96:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ee9d;}
Le4ee9a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Le4ee9d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ef17;}
Le4eea7:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Le4eef7;
Le4eeae:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eee6;}
Le4eebe:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4eee3;}
Le4eec5:;
ecx=esi;
SG(ebx);CP(0xe4eecc)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4eee0;}
Le4eed9:;
ecx=esi;
SG(ebx);CP(0xe4eee0)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le4eee0:;
ecx=M32(ebp,12);
Le4eee3:;
eax=eax|0xffffffffu;
Le4eee6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4eeed;}
Le4eeea:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Le4eeed:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ef17;}
Le4eef7:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4ef17;}
Le4eefe:;
ecx=esi;
SG(ebx);CP(0xe4ef05)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Le4ef17;}
Le4ef10:;
ecx=esi;
SG(ebx);CP(0xe4ef17)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le4ef17:;
esp-=4;M32(esp,0)=edi;
CP(0xe4ef1d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
edi=M32(esp,0);esp+=4;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ef2e;}
Le4ef2a:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Le4ef2e:;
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
Le4ef4c:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xe4ef52)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xe4ef52);
}
u32 f_e4ef60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le4ef60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0xe4ef8d)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4efb9;}
Le4ef96:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4efb9;}
Le4ef9d:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
Le4efb9:;
{u32 a=M32(edi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f14a;}
Le4efc6:;
eax=M32(edi,0);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0xe4efe3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4f134;}
Le4eff0:;
ecx=M32(esi,0);
eax=M32(ebp,12);
M32(ebx,16)=ecx;
ecx=M32(ebp-0x20u,0);
M32(ebx,20)=0x0u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
M32(ebx,8)=eax;
M16(ebx,12)=0x0u;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=eax;
M32(ebx,4)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f047;}
Le4f01f:;
M32(eax,0)=ebx;
M32(eax,4)=ebx;
M32(eax,8)=ebx;
eax=M32(ebp,8);
M8(ebx,12)=0x1u;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
Le4f047:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f05a;}
Le4f04d:;
M32(ecx,8)=ebx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f062;}
Le4f055:;
M32(eax,8)=ebx;
goto Le4f062;
Le4f05a:;
M32(ecx,0)=ebx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f062;}
Le4f060:;
M32(eax,0)=ebx;
Le4f062:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f10e;}
Le4f071:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f0b5;}
Le4f07d:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f0bb;}
Le4f086:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f095;}
Le4f08b:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xe4f095)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
Le4f095:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0xe4f0b3)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto Le4f101;
Le4f0b5:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f0d5;}
Le4f0bb:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto Le4f101;
Le4f0d5:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f0e3;}
Le4f0d9:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xe4f0e3)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
Le4f0e3:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0xe4f101)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
Le4f101:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f071;}
Le4f10e:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
Le4f134:;
ecx=(ebp-0x2cu);
CP(0xe4f13c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xe4f14a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Le4f14a:;
CP(0xe4f14f)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0xe4f14f);
}
u32 f_e4f150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le4f150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7520u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4f1e6;}
Le4f179:;

Le4f180:;
ecx=M32(esi,8);
edi=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4f1c9;}
Le4f189:;
eax=M32(esi,16);
eax=eax-ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f1a4;}
Le4f195:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4f1f6;}
Le4f1a2:;
ecx=edx;
Le4f1a4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xe4f1b1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=0x0u;
esp=esp+0x4u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
Le4f1c9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xe4f1d6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Le4f180;}
Le4f1e6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Le4f1f6:;
SG(ebx);SG(edi);CP(0xe4f1fb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe4f1fb);
}
u32 f_e4f210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Le4f210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
M32(edx,0)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
x0=MV(ecx,0);
MV(edx,0)=x0;
x0=v_q(M64(ecx,16));
M64(edx,16)=v_lo64(x0);
M32(ecx,16)=0x0u;
M32(ecx,20)=0xfu;
M8(ecx,0)=0x0u;
eax=M32(ecx,24);
M32(edx,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,28));
M16(edx,28)=(u16)eax;
eax=M32(ecx,32);
M32(edx,32)=eax;
M32(edx,36)=0x0u;
M32(edx,52)=0x0u;
M32(edx,56)=0x0u;
x0=MV(ecx,36);
MV(edx,36)=x0;
x0=v_q(M64(ecx,52));
M64(edx,52)=v_lo64(x0);
M32(ecx,52)=0x0u;
M32(ecx,56)=0xfu;
M8(ecx,36)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_e4f2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le4f2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x88888889u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=esi-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0x4444444u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f3a9;}
Le4f2ec:;
ecx=M32(ebx,8);
edi=(eax+1);
ecx=ecx-M32(ebx,0);
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4444444u;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le4f362;}
Le4f316:;
esi=0x4444444u;
Le4f31b:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xe4f32b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
edi=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp=esp+0x4u;
ecx=ecx-M32(ebp-0x4u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi+ecx*4);
edx=eax;
M32(ebp-0x4u,0)=eax;
CP(0xe4f349)g_esp=esp;eax=f_e4f210(0,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebx,4);
esp=esp+0x4u;
ecx=M32(ebp,8);
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f376;}
Le4f359:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xe4f360)g_esp=esp;eax=f_e4f5e0(ecx,0);esp+=16;
goto Le4f38f;
Le4f362:;
eax=(edx+ecx);
esi=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=eax;}
{u32 a=esi,b=0x4444444u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4f3ae;}
Le4f374:;
goto Le4f31b;
Le4f376:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xe4f37d)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
eax=M32(ebp-0x4u,0);
eax=eax+0x3cu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xe4f38f)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
Le4f38f:;
eax=M32(ebp-0x8u,0);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xe4f39d)g_esp=esp;eax=f_e4f530(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Le4f3a9:;
CP(0xe4f3ae)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe4f3ae);
Le4f3ae:;
CP(0xe4f3b3)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe4f3b3);
}
u32 f_e4f3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le4f3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f48d;}
Le4f3e4:;
esi=(ecx+56);
Le4f3e7:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f423;}
Le4f3ee:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f40c;}
Le4f3f9:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4f49d;}
Le4f40a:;
ecx=edx;
Le4f40c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xe4f419)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Le4f423:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
eax=M32(esi-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f46d;}
Le4f43c:;
ecx=M32(esi-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f456;}
Le4f447:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4f49d;}
Le4f454:;
ecx=edx;
Le4f456:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe4f463)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Le4f46d:;
M32(esi-0x28u,0)=0x0u;
M32(esi-0x24u,0)=0xfu;
M8(esi-0x38u,0)=0x0u;
esi=esi+0x3cu;
eax=(esi-0x38u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f3e7;}
Le4f48d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Le4f49d:;
SG(ebx);SG(edi);CP(0xe4f4a2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe4f4a2);
}
u32 f_e4f4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
Le4f4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
eax=M32(ecx,0);
M32(edx,0)=eax;
x0=MV(ecx,4);
MV(edx,4)=x0;
x0=MV(ecx,20);
MV(edx,20)=x0;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
eax=M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4f4e5;}
Le4f4e1:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Le4f4e5:;
eax=M32(ecx,36);
M32(edx,36)=eax;
eax=M32(ecx,40);
M32(edx,40)=eax;
eax=M32(ecx,48);
ecx=M32(ecx,52);
M32(edx,48)=eax;
eax=edx;
M32(edx,52)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_e4f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Le4f510:;
ecx=M32(ecx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4f51d;}
Le4f517:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xe4f51d)g_esp=esp;eax=f_e4f690(ecx,edx);esp+=8;edx=RG(edx);
Le4f51d:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_e4f530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Le4f530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4f568;}
Le4f53c:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xe4f545)g_esp=esp;eax=f_e4f3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x88888889u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xe4f568)g_esp=esp;eax=f_9dec90(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Le4f568:;
ecx=M32(ebp,12);
edx=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(ebp,12);
M32(edi,0)=edx;
eax=(edx+ecx*4);
ecx=M32(ebp,16);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-M32(ebp,16);
M32(edi,4)=eax;
eax=(edx+ecx*4);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_e4f590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Le4f590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
eax=0x88888889u;
esi=esi-M32(ecx,0);
ecx=0x4444444u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Le4f5c5;}
Le4f5bb:;
eax=0x4444444u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
Le4f5c5:;
eax=(edx+esi);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca<cb)){eax=M32(ebp,8);}
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_e4f5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Le4f5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f608;}
Le4f5f3:;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0xe4f5fb)g_esp=esp;eax=f_e4f210(0,edx);esp+=4;ecx=RG(ecx);
esi=esi+0x3cu;
esp=esp+0x4u;
edi=edi+0x3cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f5f3;}
Le4f608:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xe4f612)g_esp=esp;eax=f_e4f3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_e4f620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Le4f620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f648;}
Le4f633:;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0xe4f63b)g_esp=esp;eax=f_e4f210(0,edx);esp+=4;ecx=RG(ecx);
esi=esi+0x3cu;
esp=esp+0x4u;
edi=edi+0x3cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f633;}
Le4f648:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0xe4f652)g_esp=esp;eax=f_e4f3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_e4f660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le4f660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=0x4444444u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4f687;}
Le4f66f:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xe4f67f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Le4f687:;
CP(0xe4f68c)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xe4f68c);
}
u32 f_e4f690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Le4f690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f6c1;}
Le4f6b4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xe4f6c1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le4f6c1:;
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
M8(esi,24)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f6e6;}
Le4f6db:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xe4f6e6)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Le4f6e6:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xe4f704)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_e4f720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le4f720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x37e03d0u;
if(((i8)fr==0)){goto Le4f757;}
Le4f747:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xe4f754)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le4f757:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_e4f770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le4f770:;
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
esp-=4;M32(esp,0)=0x2741220u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
eax=0x88888889u;
esi=esi-M32(ebx,16);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+0x4u;
edx=edx+esi;
M32(ebp-0x38u,0)=ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
esi=M32(ecx,0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x3cu,0)=esi;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
eax=M32(edx,0);
ecx=M32(edx,8);
ecx=ecx-esi;
M32(ebp-0x28u,0)=eax;
eax=0x88888889u;
M32(ebp-0x10u,0)=esp;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x20u,0);
edx=edx+ecx;
M32(ebp-0x24u,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
M32(ebp-0x34u,0)=edi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fad6;}
Le4f804:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
eax=0x88888889u;
if((fa<=fb)){goto Le4f8ea;}
Le4f813:;
ecx=ecx-M32(ebp-0x28u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x4444444u;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax-ecx;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4fb50;}
Le4f839:;
eax=M32(ebp-0x3cu,0);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=eax;
CP(0xe4f84a)g_esp=esp;eax=f_e4f590(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
SG(ebx);CP(0xe4f853)g_esp=esp;eax=f_e4f660(ecx,edx);esp+=8;
M32(ebp-0x24u,0)=eax;
ecx=edi;
ecx=ecx-M32(ebp-0x28u,0);
eax=0x88888889u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x4u,0)=0x0u;
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x3cu,0)=ecx;
ecx=ecx+M32(ebp-0x20u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
ecx=M32(ebp-0x24u,0);
eax=(ecx+eax*4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x3cu,0);
eax=(ecx+eax*4);
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0xe4f8a6)g_esp=esp;eax=f_e50bf0(ecx,edx);esp+=16;ecx=RG(ecx);
{u32 a=M32(ebp-0x20u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f8be;}
Le4f8ac:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4f8be;}
Le4f8b0:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0xe4f8bc)g_esp=esp;eax=f_e4f5e0(ecx,0);esp+=16;
goto Le4f8d4;
Le4f8be:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0xe4f8ca)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xe4f8d4)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
Le4f8d4:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xe4f8e5)g_esp=esp;eax=f_e4f530(ecx,0);esp+=16;edx=RG(edx);
goto Le4fad6;
Le4f8ea:;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi-ecx;
eax=eax+edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Le4faec;}
Le4f912:;
esp-=4;M32(esp,0)=esi;
eax=esi;
eax=eax-edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
CP(0xe4f921)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp-0x30u,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4faaf;}
Le4f935:;
eax=(edi-0x4u);
esi=esi+0x38u;
M32(ebp-0x50u,0)=eax;
edx=(edi-0x24u);
eax=(edi-0x28u);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=eax;
ecx=(edi-0x38u);
eax=(edi-0x20u);
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x40u,0)=eax;
eax=(edi-0x1cu);
M32(ebp-0x44u,0)=eax;
eax=(edi-0x18u);
M32(ebp-0x48u,0)=eax;
eax=(edi-0x14u);
M32(ebp-0x4cu,0)=eax;

Le4f970:;
esi=esi-0x3cu;
eax=(esi-0x38u);
edi=(ecx+esi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4f9f3;}
Le4f97d:;
eax=M32(edx+esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f9bc;}
Le4f985:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4f9a2;}
Le4f98f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4fb76;}
Le4f9a0:;
ecx=edx;
Le4f9a2:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xe4f9af)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Le4f9bc:;
eax=M32(ebp-0x28u,0);
M32(edx+esi,0)=0xfu;
M8(edi,0)=0x0u;
M32(eax+esi,0)=0x0u;
x0=MV(esi-0x38u,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x28u,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x28u,0)=0x0u;
M32(esi-0x24u,0)=0xfu;
M8(esi-0x38u,0)=0x0u;
Le4f9f3:;
ecx=M32(ebp-0x40u,0);
eax=M32(esi-0x20u,0);
edi=M32(ebp-0x4cu,0);
edi=edi+esi;
M32(ecx+esi,0)=eax;
ecx=M32(ebp-0x44u,0);
eax=(eax&0xffff0000u)|(u16)(M16(esi-0x1cu,0));
M16(ecx+esi,0)=(u16)eax;
ecx=M32(ebp-0x48u,0);
eax=M32(esi-0x18u,0);
M32(ecx+esi,0)=eax;
eax=(esi-0x14u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4fa9a;}
Le4fa1c:;
eax=M32(ebp-0x2cu,0);
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
eax=M32(eax,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4fa62;}
Le4fa2b:;
ecx=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4fa48;}
Le4fa35:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Le4fb76;}
Le4fa46:;
ecx=edx;
Le4fa48:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xe4fa55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Le4fa62:;
eax=M32(ebp-0x50u,0);
M8(edi,0)=0x0u;
M32(eax+esi,0)=0x0u;
eax=M32(ebp-0x54u,0);
M32(eax,0)=0xfu;
x0=MV(esi-0x14u,0);
MV(edi,0)=x0;
x0=v_q(M64(esi-0x4u,0));
M64(edi,16)=v_lo64(x0);
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
Le4fa9a:;
eax=M32(ebp-0x24u,0);
ecx=(esi-0x38u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4faac;}
Le4faa4:;
ecx=M32(ebp-0x58u,0);
goto Le4f970;
Le4faac:;
edi=M32(ebp-0x2cu,0);
Le4faaf:;
esp-=4;M32(esp,0)=ecx;
edx=(edi+eax);
ecx=eax;
SG(ebx);CP(0xe4faba)g_esp=esp;eax=f_e4f3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
Le4fac8:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0xe4fad6)g_esp=esp;eax=f_e50bf0(ecx,edx);esp+=16;ecx=RG(ecx);
Le4fad6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;return eax;
Le4faec:;
eax=M32(ebp-0x24u,0);
eax=eax+edi;
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=eax;
CP(0xe4faff)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=ecx;
M32(ecx,4)=eax;
ecx=edi;
SG(ebx);CP(0xe4fb0f)g_esp=esp;eax=f_e4f3c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=edi;
goto Le4fac8;
Le4fb50:;
CP(0xe4fb55)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe4fb55);
Le4fb76:;
SG(ebx);SG(edi);CP(0xe4fb7b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe4fb7b);
}
u32 f_e4fb1c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Le4fb1c:;
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x58u,0);
M32(ebp-0x10u,0)=esp;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xe4fb33)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
M32(ebp-0x4u,0)=0x9u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xe4fb42)g_esp=esp;eax=f_e4e2c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=eax;
CP(0xe4fb50)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0xe4fb55)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xe4fb55);
}
u32 f_e4fb55(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Le4fb55:;
ebx=M32(ebp-0x14u,0);
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xe4fb62)g_esp=esp;eax=f_e4e2c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xe4fb6d)g_esp=esp;eax=f_9dec90(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xe4fb76)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebx);SG(edi);CP(0xe4fb7b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xe4fb7b);
}
u32 f_e4fb7b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Le4fb7b:;
ebx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x20u,0);
eax=ecx;
edx=M32(ebp-0x34u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
M32(ebp-0x10u,0)=esp;
esp-=4;M32(esp,0)=edx;
edi=(edx+eax*8);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
M32(ebp-0x58u,0)=edi;
esp-=4;M32(esp,0)=edi;
esi=(edx+eax*4);
esp-=4;M32(esp,0)=esi;
CP(0xe4fba6)g_esp=esp;eax=f_e4f620(ecx,0);esp+=16;ecx=RG(ecx);
edi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x58u,0);
M32(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=esi;
edx=M32(edi,0);
CP(0xe4fbbb)g_esp=esp;eax=f_e50ca0(ecx,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebp-0x3cu,0);
esp=esp+0x4u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xe4fbc9)g_esp=esp;eax=f_e4e2c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=esi;
CP(0xe4fbd4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe4fbd4);
}
u32 f_e4fbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Le4fbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2711b90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
CP(0xe4fc0e)g_esp=esp;eax=f_e51700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fc1c;}
Le4fc18:;
ecx=M32(eax,0);
goto Le4fc22;
Le4fc1c:;
ecx=M32(0x40f64bcu,0);
Le4fc22:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
eax=M32(esi,180);
M32(ebp-0x18u,0)=eax;
M32(esi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0xe0u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe4fc53)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fd8f;}
Le4fc5e:;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xe4fc6c)g_esp=esp;eax=f_11ebbc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x30u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xe4fc9c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fd8f;}
Le4fca7:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x37e0314u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fd30;}
Le4fcca:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fcd7;}
Le4fcd1:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Le4fd30;}
Le4fcd7:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fced;}
Le4fce5:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
Le4fced:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fd0b;}
Le4fcfd:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4fd0b;}
Le4fd06:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xe4fd0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Le4fd0b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fd2d;}
Le4fd0f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Le4fd2d;}
Le4fd18:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xe4fd1e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Le4fd2d;}
Le4fd26:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xe4fd2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Le4fd2d:;
esi=M32(ebp-0x14u,0);
Le4fd30:;
edx=M32(ebp,4);
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4fd73;}
Le4fd44:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Le4fd73;}
Le4fd53:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
Le4fd73:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,180)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Le4fd8f:;
ecx=(ebp-0x3cu);
CP(0xe4fd97)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xe4fda5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe4fda5);
}
u32 f_e4fdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Le4fdd0:;
eax=0x3d2fa98u;
esp+=4;g_esp=esp;return eax;
}
u32 f_e4fde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le4fde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5ef5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2cu;
ebx=ecx;
SG(ebx);CP(0xe4fe07)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fe82;}
Le4fe10:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+4);
M32(esi,0)=0x37e02a4u;
eax=M32(ebx,4);
M32(ebp-0x14u,0)=edi;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fe32;}
Le4fe2f:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
Le4fe32:;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+8);
eax=M32(ebx,8);
M32(edi,4)=eax;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
CP(0xe4fe48)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
eax=M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4fe61;}
Le4fe5d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Le4fe61:;
eax=M32(ebx,36);
ecx=M32(ebp-0xcu,0);
M32(edi,32)=eax;
eax=M32(ebx,40);
M32(edi,36)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Le4fe82:;
ecx=(ebp-0x20u);
CP(0xe4fe8a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xe4fe98)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe4fe98);
}
u32 f_e4fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Le4fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+4);
SG(ebx);CP(0xe4fec3)g_esp=esp;eax=f_e4d990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le4fed9;}
Le4fec9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe4fed6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le4fed9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_e4fef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Le4fef0:;
eax=0x3d2fa28u;
esp+=4;g_esp=esp;return eax;
}
u32 f_e4ff00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Le4ff00:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
eax=(esi+40);
esp-=4;M32(esp,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
edx=(esi+12);
CP(0xe4ff16)g_esp=esp;eax=f_e4e090(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1cc4090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;g_esp=esp;SG(edx);return eax;
}
u32 f_e4ff30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Le4ff30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0da0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x40u;
ebx=ecx;
SG(ebx);CP(0xe4ff57)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ffc3;}
Le4ff60:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+4);
M32(esi,0)=0x37e0288u;
eax=M32(ebx,4);
M32(ebp-0x14u,0)=edi;
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le4ff82;}
Le4ff7f:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
Le4ff82:;
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+8);
eax=M32(ebx,8);
M32(edi,4)=eax;
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
CP(0xe4ff98)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
ecx=(edi+36);
eax=M32(ebx,36);
M32(edi,32)=eax;
eax=(ebx+40);
esp-=4;M32(esp,0)=eax;
CP(0xe4ffae)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Le4ffc3:;
ecx=(ebp-0x20u);
CP(0xe4ffcb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xe4ffd9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xe4ffd9);
}
u32 f_e4ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Le4ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Le50024;}
Le50003:;
eax=M32(edi,20);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xe5000f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
Le50024:;
ecx=(edi+4);
CP(0xe5002c)g_esp=esp;eax=f_6fb550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Le50042;}
Le50032:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xe5003f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Le50042:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}

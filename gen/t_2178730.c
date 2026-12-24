#include "web.h"
u32 f_6f63c0(u32,u32);
u32 f_6fb950(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70f410(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_72e690(u32,u32);
u32 f_758e60(u32,u32);
u32 f_763870(u32,u32);
u32 f_7f0150(u32,u32);
u32 f_8bf190(u32,u32);
u32 f_9e0270(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f382e0(u32,u32);
u32 f_203d5b0(u32,u32);
u32 f_2069220(u32,u32);
u32 f_20b2930(u32,u32);
u32 f_20ea590(u32,u32);
u32 f_20ea6c0(u32,u32);
u32 f_20ea730(u32,u32);
u32 f_20eabc0(u32,u32);
u32 f_2105df0(u32,u32);
u32 f_214eff0(u32,u32);
u32 f_215f340(u32,u32);
u32 f_2173e80(u32,u32);
u32 f_2173fb0(u32,u32);
u32 f_2173fe0(u32,u32);
u32 f_2174020(u32,u32);
u32 f_21740b0(u32,u32);
u32 f_2176940(u32,u32);
u32 f_21769f0(u32,u32);
u32 f_2176ae0(u32,u32);
u32 f_2176b80(u32,u32);
u32 f_2176ed0(u32,u32);
u32 f_21770c0(u32,u32);
u32 f_21777e0(u32,u32);
u32 f_21778f0(u32,u32);
u32 f_2178f50(u32,u32);
u32 f_2178fd0(u32,u32);
u32 f_21794e0(u32,u32);
u32 f_217a6c0(u32,u32);
u32 f_217a790(u32,u32);
u32 f_217a7b0(u32,u32);
u32 f_217a800(u32,u32);
u32 f_217ab20(u32,u32);
u32 f_217acb0(u32,u32);
u32 f_217aef0(u32,u32);
u32 f_217b150(u32,u32);
u32 f_217b400(u32,u32);
u32 f_217b480(u32,u32);
u32 f_217b7e0(u32,u32);
u32 f_217b9a0(u32,u32);
u32 f_217ba60(u32,u32);
u32 f_217d820(u32,u32);
u32 f_217dff0(u32,u32);
u32 f_217e1b0(u32,u32);
u32 f_217e720(u32,u32);
u32 f_217e780(u32,u32);
u32 f_21811d0(u32,u32);
u32 f_2181d70(u32,u32);
u32 f_2182260(u32,u32);
u32 f_2184320(u32,u32);
u32 f_2184a70(u32,u32);
u32 f_2185dd0(u32,u32);
u32 f_21d83d0(u32,u32);
u32 f_21d8ec0(u32,u32);
u32 f_21d93f0(u32,u32);
u32 f_21d9ae0(u32,u32);
u32 f_21d9f00(u32,u32);
u32 f_21da140(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269dc60(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_2178730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2178730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f2cau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
edx=0x1u;
M32(ebp-0x14u,0)=ebx;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if(((i32)fa>(i32)fb)){edx=M32(ebp,8);}
ecx=(ebx+8);
esp-=4;M32(esp,0)=edi;
M32(ebx,0)=0x397e030u;
M32(ebx,4)=edx;
CP(0x2178770)g_esp=esp;eax=f_21777e0(ecx,edx);esp+=4;
eax=(ebx+20);
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebx,4);
ecx=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);SG(edi);CP(0x2178787)g_esp=esp;eax=f_21778f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
edi=(ebx+32);
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=0x10u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
SG(ebx);CP(0x21787a5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21789df;}
L21787b0:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(edi,0)=eax;
M8(ebx,40)=0xffu;
M8(ebx,56)=0x0u;
M8(ebp-0x4u,0)=0x3u;
esi=(ebx+60);
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=0x64u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x21787e6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21789f5;}
L21787f1:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
ebx=ebx+0x44u;
M8(ebp-0x4u,0)=0x4u;
M32(ebp-0x24u,0)=ebx;
esp-=4;M32(esp,0)=0x18u;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
SG(ebx);CP(0x217881f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21789df;}
L217882a:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebx,0)=eax;
eax=M32(ebp-0x14u,0);
M32(eax,76)=0x0u;
M8(ebp-0x4u,0)=0x6u;
edx=M32(ebp,8);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21789b4;}
L2178854:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2178a0b;}
L217885c:;
esi=0x31b138cu;
L2178861:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=ebx;
M8(ebp,11)=(u8)eax;
eax=(ebp+11);
esp-=4;M32(esp,0)=eax;
CP(0x2178871)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(eax,0)=0x0u;
{u32 a=esi,b=0x31b138fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178861;}
L2178880:;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x2178895)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21789f5;}
L21788a0:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=0x31b138fu;
esp-=4;M32(esp,0)=0x31b138cu;
ecx=(ebp-0x28u);
M8(ebp-0x4u,0)=0x7u;
CP(0x21788c7)g_esp=esp;eax=f_217aef0(ecx,0);esp+=12;
eax=(ebp-0x28u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2178902;}
L21788ce:;
esi=M32(edi,0);
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x21788db)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
eax=M32(ebp-0x28u,0);
M32(edi,4)=0x0u;
edx=M32(edi,0);
ecx=M32(edi,4);
M32(edi,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=edx;
M32(edi,4)=eax;
M32(ebp-0x24u,0)=ecx;
goto L2178905;
L2178902:;
edx=M32(ebp-0x28u,0);
L2178905:;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x2178913)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x217891f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
esp=esp+0x4u;
eax=M32(esi,4);
esi=M32(esi,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217899e;}
L2178934:;
edx=M32(esi,48);
ecx=M32(esi,52);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x2u);
{u8 b=0x2u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
ecx=M32(esi,56);
esi=0x31b138cu;
ebx=(u8)eax;
eax=(u8)edx;
if(((i8)fr==0)){ebx=eax;}
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x4u);
{u8 b=0x2u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
edx=(u8)eax;
eax=(u8)ebx;
if(((i8)fr==0)){edx=eax;}
M32(ebp-0x18u,0)=edx;

L2178970:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp,11)=(u8)eax;
{u8 a=(u8)edx,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2178987;}
L2178979:;
eax=(ebp+11);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2178984)g_esp=esp;eax=f_217a800(ecx,0);esp+=8;
edx=M32(ebp-0x18u,0);
L2178987:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x31b138fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178970;}
L2178990:;
esi=M32(ebp-0x10u,0);
esi=esi+0x4cu;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178934;}
L217899e:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L21789b4:;
esp-=4;M32(esp,0)=0x397df7cu;
esp-=4;M32(esp,0)=0xe9u;
esp-=4;M32(esp,0)=0x397ded8u;
ecx=(ebp-0x38u);
CP(0x21789cb)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x28u,0)=0x4u;
eax=(ebp+11);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=eax;
goto L2178a34;
L21789df:;
ecx=(ebp-0x2cu);
CP(0x21789e7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x21789f5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L21789f5:;
ecx=(ebp-0x20u);
CP(0x21789fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x2178a0b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2178a0b:;
esp-=4;M32(esp,0)=0x397df54u;
esp-=4;M32(esp,0)=0xeau;
esp-=4;M32(esp,0)=0x397ded8u;
ecx=(ebp-0x38u);
CP(0x2178a22)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x28u,0)=edx;
eax=(ebp+11);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
L2178a34:;
eax=(ebp-0x28u);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x2178a41)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x1cu);
edx=eax;
CP(0x2178a4b)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2178a5f)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x2178a5f);
}
u32 f_2178ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2178ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u8 a=M8(ebx,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=(ebx+44);
if((fa==fb)){goto L2178b0c;}
L2178ac1:;
eax=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2178b1a;}
L2178ac8:;
ecx=M32(eax,4);
eax=M32(eax,0);
ecx=ecx-eax;
M32(ebp-0x4u,0)=eax;
edx=ecx;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2178af1;}
L2178ae6:;
esp-=4;M32(esp,0)=edx;
ecx=edi;
CP(0x2178aee)g_esp=esp;eax=f_9e0270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
L2178af1:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2178afe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
eax=eax+esi;
M32(edi,4)=eax;
esi=M32(esp,0);esp+=4;
goto L2178b1a;
L2178b0c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x2178b16)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(edi,12)=0x1u;
L2178b1a:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x2178b24)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=0x1u;
{u32 a=M32(ebx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2178b40;}
L2178b2e:;

L2178b30:;
ecx=M32(edi,0);
edx=(ecx+eax*4);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edx-0x4u,0);
{u32 t=(edx),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2178b30;}
L2178b40:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2178b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2178b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M8(edi,112)=0x0u;
M8(edi,120)=0x0u;
M8(edi,128)=0x0u;
M8(edi,136)=0x0u;
M8(edi,140)=0x0u;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2178c2d;}
L2178b82:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x2178b8d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,112)=0x1u;
esp=esp+0xcu;
eax=M32(esi,4);
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2178bd3;}
L2178b9d:;
eax=(edi+24);
edi=eax;
L2178ba2:;
eax=M32(esi,44);
edi=(edi+4);
ecx=(eax+ebx*4);
eax=0x10624dd3u;
{u64 r=(u64)eax*M32(ecx,0);eax=(u32)r;edx=(u32)(r>>32);}
eax=0x1u;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(edi-0x18u,0)=edx;
ecx=M32(esi,4);
ecx=ecx-ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi-0x4u,0)=eax;
eax=M32(esi,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2178ba2;}
L2178bd0:;
edi=M32(ebp,8);
L2178bd3:;
M32(edi,0)=eax;
eax=M32(esi,12);
eax=eax-M32(esi,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,44)=eax;
ecx=M32(esi,8);
eax=M32(esi,12);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(edi+48);
esp-=4;M32(esp,0)=eax;
CP(0x2178bf4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u8 a=M8(esi,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((fa==fb)){goto L2178c2d;}
L2178bfe:;
eax=M32(esi,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2178c29;}
L2178c05:;
ecx=M32(esi,52);
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x2178c14)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
L2178c29:;
M8(esi,56)=0x0u;
L2178c2d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2178c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2178c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f2f8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xd4u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
edx=M32(esi,24);
edi=M32(esi,20);
edx=edx-edi;
M8(ebp-0xeu,0)=(u8)eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M8(ebp-0xeu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2178c8b);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=(ebp-0x64u);
M8(esi,40)=(u8)edx;
eax=(u8)edx;
esi=eax*0x4cu;
esi=esi+edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x2178ca1)g_esp=esp;eax=f_20eabc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(esi,44);
MV(ebp-0x38u,0)=x0;
x0=MV(esi,60);
MV(ebp-0x28u,0)=x0;
edi=M32(ebp-0x18u,0);
edx=0;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,8);
ecx=M32(edi,12);
eax=(eax&0xffffff00u)|(u8)(M8(edi,40));
ecx=ecx-esi;
M8(ebp-0xdu,0)=(u8)eax;
eax=(u8)eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2178cd1);eax=(u32)(n/d);edx=(u32)(n%d);}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+edx*4);
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=eax;
if((fa!=fb)){goto L2178d07;}
L2178ce4:;
eax=M32(edi,60);
eax=M32(eax,0);
M32(ebp-0x14u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178d07;}
L2178cf2:;
ecx=(ebp-0x14u);
M8(eax,20)=0x1u;
CP(0x2178cfe)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2178cf2;}
L2178d07:;
{u8 a=M8(ebp-0xeu,0),b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178d49;}
L2178d0d:;
x0=MV(0x3993cf0u,0);
MV(ebp-0x80u,0)=x0;
M8(ebp-0x84u,0)=0x0u;
x0=MV(ebp-0x84u,0);
M32(ebp-0x6cu,0)=0x0u;
M8(ebp-0x68u,0)=0x1u;
M32(ebp-0x70u,0)=0x0u;
MV(ebp-0x38u,0)=x0;
x0=MV(ebp-0x74u,0);
MV(ebp-0x28u,0)=x0;
goto L2178e0f;
L2178d49:;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x30u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2178d56)g_esp=esp;eax=f_2178f50(ecx,0);esp+=12;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x2cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2178d63)g_esp=esp;eax=f_2178f50(ecx,0);esp+=12;
eax=(ebp-0x38u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2178d6e)g_esp=esp;eax=f_2178fd0(ecx,0);esp+=8;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178d78;}
L2178d74:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2178de4;
L2178d78:;
{u8 a=M8(ebp-0x34u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2178d82;}
L2178d7e:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2178de4;
L2178d82:;
{u8 a=M8(ebp-0x30u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2178dbd;}
L2178d88:;
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x2178d9f)g_esp=esp;eax=f_20b2930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xd8u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178db1;}
L2178dab:;
{u8 a=M8(eax,14),b=0x2u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2178db4;}
L2178db1:;
eax=M32(edi,32);
L2178db4:;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178dbd;}
L2178db9:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2178de4;
L2178dbd:;
{u8 a=M8(ebp-0x2cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2178de2;}
L2178dc3:;
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x2178dd7)g_esp=esp;eax=f_217a7b0(ecx,0);esp+=12;
eax=M32(eax,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178de2;}
L2178dde:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L2178de4;
L2178de2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L2178de4:;
M8(ebp-0x20u,0)=(u8)eax;
esi=0x31b138cu;
eax=(edi+68);
edi=eax;
L2178df1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=edi;
M8(ebp-0xdu,0)=(u8)eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
CP(0x2178e01)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=0x31b138fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178df1;}
L2178e0c:;
edi=M32(ebp-0x18u,0);
L2178e0f:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x30u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
M8(ebp-0xd4u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x2u);
{u8 b=0x2u,a=(u8)ecx;u8 r=a&b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
eax=(u8)eax;
M32(ebp-0x14u,0)=eax;
ecx=eax;
eax=(u8)edx;
edx=M32(ebp-0x2cu,0);
if(((i8)fr==0)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x4u);
eax=M32(ebp-0x14u,0);
{u8 b=0x2u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
ecx=(u8)ecx;
eax=(u8)eax;
if(((i8)fr==0)){ecx=eax;}
eax=(ebp-0x64u);
M8(ebp-0xd3u,0)=(u8)ecx;
ecx=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2178e63)g_esp=esp;eax=f_20eabc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
MV(ebp-0xa4u,0)=x0;
x0=MV(ebp-0x28u,0);
MV(ebp-0x94u,0)=x0;
eax=(ebp+16);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+60);
SG(ebx);CP(0x2178e89)g_esp=esp;eax=f_217a790(ecx,0);esp+=8;edx=RG(edx);
ecx=M8(ebp-0xd4u,0);
M8(eax,0)=(u8)ecx;
esi=(eax+4);
ecx=M8(ebp-0xd3u,0);
M8(eax,1)=(u8)ecx;
eax=(ebp-0xd0u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2178ee5;}
L2178ea9:;
ecx=esi;
SG(ebx);SG(edi);CP(0x2178eb0)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xd0u,0);
M32(esi,0)=eax;
x0=MV(ebp-0xccu,0);
MV(esi,4)=x0;
x0=MV(ebp-0xbcu,0);
MV(esi,20)=x0;
x0=v_q(M64(ebp-0xacu,0));
M64(esi,36)=v_lo64(x0);
M32(ebp-0xd0u,0)=0x0u;
L2178ee5:;
x0=MV(ebp-0xa4u,0);
ecx=(ebp-0xd0u);
MV(esi,44)=x0;
x0=MV(ebp-0x94u,0);
MV(esi,60)=x0;
SG(ebx);SG(edi);CP(0x2178f06)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
esi=M32(ebp,8);
ecx=(ebp-0x64u);
MV(esi,0)=x0;
x0=MV(ebp-0x28u,0);
MV(esi,16)=x0;
SG(ebx);SG(edi);CP(0x2178f20)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2178f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2178f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(esi,0);
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2178fbf;}
L2178f65:;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+32);
CP(0x2178f75)g_esp=esp;eax=f_20b2930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178f8b;}
L2178f7e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)ecx,b=M8(eax,14);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2178f8b;}
L2178f86:;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178fbf;}
L2178f8b:;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
ecx=(edi+68);
CP(0x2178f9b)g_esp=esp;eax=f_214eff0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2178fba;}
L2178fa4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=(u8)eax,b=M8(ecx,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2178fba;}
L2178fac:;
{u32 a=ecx,b=M32(edi,68);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2178fba;}
L2178fb1:;
eax=M8(edi,40);
{u32 a=M32(ecx,20),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2178fbf;}
L2178fba:;
ebx=ebx&0xfffffffeu;
M32(esi,0)=ebx;
L2178fbf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_2178fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2178fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f31du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x14u,0)=ecx;
esi=0;
M32(ebp-0x20u,0)=edi;
ebx=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=ebx;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
{u8 a=M8(eax,4),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217903d;}
L217900c:;
eax=(ebp-0xdu);
M8(ebp-0xdu,0)=0x1u;
ecx=ecx+0x44u;
esp-=4;M32(esp,0)=eax;
CP(0x217901c)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xeu);
M8(ebp-0xeu,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x20u);
CP(0x217902e)g_esp=esp;eax=f_217ab20(ecx,0);esp+=16;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
L217903d:;
{u8 a=M8(eax,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2179085;}
L2179043:;
eax=(ebp-0xeu);
M8(ebp-0xeu,0)=0x2u;
ecx=ecx+0x44u;
esp-=4;M32(esp,0)=eax;
CP(0x2179053)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0xdu,0)=0x2u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217906b;}
L217905b:;
M8(esi,0)=0x2u;
eax=M32(eax,0);
M32(esi,4)=eax;
esi=esi+0x8u;
M32(ebp-0x1cu,0)=esi;
goto L2179082;
L217906b:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0x2179079)g_esp=esp;eax=f_217ab20(ecx,0);esp+=16;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
L2179082:;
eax=M32(ebp,8);
L2179085:;
{u8 a=M8(eax,12),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L21790cd;}
L217908b:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0xeu);
ecx=ecx+0x44u;
M8(ebp-0xeu,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x217909e)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0xdu,0)=0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21790b6;}
L21790a6:;
M8(esi,0)=0x4u;
eax=M32(eax,0);
M32(esi,4)=eax;
esi=esi+0x8u;
M32(ebp-0x1cu,0)=esi;
goto L21790cd;
L21790b6:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xdu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x20u);
CP(0x21790c4)g_esp=esp;eax=f_217ab20(ecx,0);esp+=16;
ebx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
L21790cd:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=esi;
edx=esi;
eax=eax-edi;
ecx=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
CP(0x21790e4)g_esp=esp;eax=f_217b150(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21790ff;}
L21790eb:;
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ecx,26)=(u8)eax;
if((fa<=fb)){goto L21790ff;}
L21790f9:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,8));
M8(ecx,27)=(u8)eax;
L21790ff:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217913c;}
L217910a:;
ebx=ebx-edi;
ecx=edi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(ebx*8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217912c;}
L217911f:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217914f;}
L217912c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2179139)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L217913c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L217914f:;
SG(ebx);SG(edi);CP(0x2179154)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2179154);
}
u32 f_2179160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2179160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f340u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=(edi+60);
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L21791f3;}
L2179191:;
esp-=4;M32(esp,0)=0x397dcc0u;
esp-=4;M32(esp,0)=0xf4au;
esp-=4;M32(esp,0)=0x397ded8u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x21791aa)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x1cu,0);
eax=(ebp+20);
esi=M32(ebp,12);
esp=esp+0x10u;
ecx=edi;
M32(ebp,20)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x21791c5)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21791d3;}
L21791ce:;
{u32 a=esi,b=M32(eax,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21791d5;}
L21791d3:;
eax=M32(edi,0);
L21791d5:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x21791dd)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=(esi+24);
SG(ebx);SG(edi);CP(0x21791e7)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
goto L2179444;
L21791f3:;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x2179202)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x20u,0);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2179213;}
L217920b:;
eax=M32(ebp,12);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2179216;}
L2179213:;
esi=M32(edi,60);
L2179216:;
{u32 a=M32(edi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217922a;}
L217921c:;
ecx=M32(ebp,28);
M16(ecx,5)=0xffu;
goto L21792bb;
L217922a:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21792aa;}
L2179230:;
eax=M32(ebp,28);
ecx=M32(ebp-0x14u,0);
M8(edi,40)=0x0u;
ecx=ecx+0x20u;
edi=0x31b138cu;
M32(ebp-0x18u,0)=ecx;
M16(eax,5)=0x100u;

L2179250:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp,19)=(u8)eax;
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x2179262)g_esp=esp;eax=f_20b2930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2179277;}
L217926d:;
{u8 a=(u8)ecx,b=M8(eax,14);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2179277;}
L2179272:;
edx=M32(ebp-0x14u,0);
goto L217927d;
L2179277:;
edx=M32(ebp-0x14u,0);
eax=M32(edx,32);
L217927d:;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2179296;}
L2179282:;
eax=(ebp+19);
ecx=(edx+68);
esp-=4;M32(esp,0)=eax;
CP(0x217928e)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x0u;
goto L2179299;
L2179296:;
{u32 t=(esi+21),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)|b);}
L2179299:;
ecx=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x31b138fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2179250;}
L21792a5:;
ecx=M32(ebp,28);
goto L21792bb;
L21792aa:;
ecx=M32(ebp,28);
eax=M8(esi,88);
M8(ecx,5)=(u8)eax;
eax=M8(esi,92);
M8(ecx,6)=(u8)eax;
L21792bb:;
M8(ecx,8)=0x1u;
ecx=ecx+0x648u;
SG(ebx);SG(edi);CP(0x21792ca)g_esp=esp;eax=f_2176ae0(ecx,edx);esp+=4;edx=RG(edx);
ecx=0;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=ecx;
edi=eax;
L21792d4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
edx=(edx&0xffffff00u)|(u8)(0);
M8(ebp,19)=(u8)edx;
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)eax)<<8);
M8(ebp,15)=(u8)(edx>>8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2179345;}
L21792e5:;
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2179300;}
L21792ec:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L21792fb;}
L21792f1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2179321;}
L21792f6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,80));
goto L2179303;
L21792fb:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,76));
goto L2179303;
L2179300:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,72));
L2179303:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2179321;}
L2179307:;
eax=M32(ebp,28);
edx=(edx&0xffffff00u)|(u8)(0x1u);
edi=M32(ebp,28);
M8(ebp,19)=(u8)edx;
eax=M32(eax,24);
M32(edi+eax*4,12)=ecx;
eax=edi;
edi=M32(ebp-0x10u,0);
{u32 t=(eax+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2179321:;
eax=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L217933c;}
L2179328:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L2179337;}
L217932d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L217935f;}
L2179332:;
eax=M32(esi,80);
goto L217933f;
L2179337:;
eax=M32(esi,76);
goto L217933f;
L217933c:;
eax=M32(esi,72);
L217933f:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217935f;}
L2179345:;
eax=M32(ebp,28);
edx=(edx&0xffff00ffu)|((u32)(u8)(0x1u)<<8);
edi=M32(ebp,28);
M8(ebp,15)=(u8)(edx>>8);
eax=M32(eax,40);
M32(edi+eax*4,28)=ecx;
eax=edi;
edi=M32(ebp-0x10u,0);
{u32 t=(eax+40);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L217935f:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2179367;}
L2179363:;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217937e;}
L2179367:;
eax=(ebp+15);
esp-=4;M32(esp,0)=eax;
eax=(ebp+19);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=(edi+104);
esp-=4;M32(esp,0)=eax;
CP(0x217937b)g_esp=esp;eax=f_21770c0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
L217937e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21792d4;}
L217938b:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa==fb)){goto L21793df;}
L2179394:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x90u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x21793a5)g_esp=esp;eax=f_21794e0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,28);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x2u;
ecx=(ecx+1792);
CP(0x21793bb)g_esp=esp;eax=f_2176b80(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x90u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x21793cd)g_esp=esp;eax=f_20ea590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
ecx=(ecx+8);
CP(0x21793db)g_esp=esp;eax=f_215f340(ecx,edx);esp+=8;edx=RG(edx);
eax=0;
goto L21793f1;
L21793df:;
ecx=M32(ebp-0x10u,0);
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+8);
CP(0x21793ee)g_esp=esp;eax=f_215f340(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,88);
L21793f1:;
ecx=M32(ebp-0x10u,0);
M32(ecx,4)=eax;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217942a;}
L21793fd:;
edi=0x31b138cu;
L2179402:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebp,23)=(u8)eax;
{u8 a=M8(esi,21),b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2179421;}
L217940c:;
ecx=M32(ebp-0x14u,0);
eax=(ebp+23);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+68);
CP(0x217941b)g_esp=esp;eax=f_217a6c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(eax,0)=0x0u;
L2179421:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x31b138fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2179402;}
L217942a:;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
CP(0x2179433)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=(esi+24);
SG(ebx);SG(edi);CP(0x217943d)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x4u;
L2179444:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x217944a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_2179460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2179460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esi=(ecx+60);
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x217948e)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217949f;}
L2179497:;
eax=M32(ebp,12);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21794a1;}
L217949f:;
ecx=M32(esi,0);
L21794a1:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x21794a9)g_esp=esp;eax=f_7f0150(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=(esi+24);
SG(ebx);SG(edi);CP(0x21794b3)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x21794c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_21794e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L21794e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f712u;
esp-=4;M32(esp,0)=eax;
eax=0x104cu;
M32(g_fs,0)=esp;
esp=(esp-eax)&0xfffffffcu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217a626;}
L2179510:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L217a656;}
L2179518:;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xa0u,0)=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217a59a;}
L2179569:;
switch(edx){case 0:goto L2179570;case 1:goto L2179715;case 2:goto L2179a29;case 3:goto L217a10d;default:BADJMP(0x2179569,edx);}
L2179570:;
ecx=(ebp-0x4c4u);
CP(0x217957b)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x1u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x295c050u;
M32(ecx,4)=0x1u;
ecx=eax;
SG(ebx);CP(0x217959f)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
SG(ebx);CP(0x21795ab)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6dcu);
CP(0x21795bd)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x574u);
CP(0x21795c8)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x295c050u;
M32(ecx,4)=0x1u;
ecx=eax;
SG(ebx);CP(0x21795ec)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp+16);
M32(ebp,12)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp+12);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179602)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x154u);
SG(ebx);CP(0x217960e)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x680u);
CP(0x2179620)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
eax=(ebp-0x624u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x6dcu);
esp-=4;M32(esp,0)=eax;
CP(0x217963d)g_esp=esp;eax=f_2176ed0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x20eaa00u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x5cu;
eax=(ebp-0x6dcu);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2179656)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x154u);
SG(ebx);SG(edi);CP(0x2179661)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x574u);
SG(ebx);SG(edi);CP(0x217966c)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x204u);
SG(ebx);SG(edi);CP(0x2179677)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x4c4u);
SG(ebx);SG(edi);CP(0x2179682)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x2179691)g_esp=esp;eax=f_21769f0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217a0e5;}
L21796a3:;
edi=M32(ebp-0x44u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21796d4;}
L21796aa:;
esi=esi+0x34u;

L21796b0:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x21796b8)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);SG(edi);CP(0x21796bf)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi-0x2cu);
SG(ebx);SG(edi);CP(0x21796c7)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x5cu;
eax=(esi-0x34u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21796b0;}
L21796d1:;
esi=M32(ebp-0x48u,0);
L21796d4:;
ecx=M32(ebp-0x40u,0);
eax=0xb21642c9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x5cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2179709;}
L21796f8:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217a651;}
L2179709:;
M32(ebp-0x4u,0)=0xau;
goto L217a0c7;
L2179715:;
ecx=(ebp-0xa08u);
CP(0x2179720)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0xbu;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x381cf50u;
M32(ecx,4)=0x2u;
ecx=eax;
SG(ebx);CP(0x2179744)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x414u);
SG(ebx);CP(0x2179750)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x414u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7f0u);
CP(0x2179762)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x958u);
CP(0x217976d)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0xeu;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x381cf50u;
M32(ecx,4)=0x2u;
ecx=eax;
SG(ebx);CP(0x2179791)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp+16);
M32(ebp,12)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp+12);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x21797a7)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x364u);
SG(ebx);CP(0x21797b3)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x794u);
CP(0x21797c5)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x624u);
CP(0x21797d0)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x11u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x397dfd0u;
M32(ecx,4)=0x2u;
ecx=eax;
SG(ebx);CP(0x21797f4)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x10u);
M32(ebp-0x14u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x14u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x217980a)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b4u);
SG(ebx);CP(0x2179816)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x2b4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x738u);
CP(0x2179828)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x4c4u);
CP(0x2179833)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x14u;
M32(eax,4)=0x1u;
ecx=esp;
M32(ecx,0)=0x397dd4cu;
M32(ecx,4)=0x2u;
ecx=eax;
SG(ebx);CP(0x2179857)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x14u);
M32(ebp-0x18u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x217986d)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x154u);
SG(ebx);CP(0x2179879)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6dcu);
CP(0x217988b)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x574u);
CP(0x2179896)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x17u;
ecx=esp;
M32(eax,4)=0x1u;
M32(ecx,0)=0x397de9cu;
M32(ecx,4)=0x2u;
ecx=eax;
SG(ebx);CP(0x21798ba)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x18u);
M32(ebp-0x20u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x20u);
M32(ebp-0x1cu,0)=0x2u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x21798d7)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
SG(ebx);CP(0x21798e3)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x680u);
CP(0x21798f5)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x21u;
eax=(ebp-0x624u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7f0u);
esp-=4;M32(esp,0)=eax;
CP(0x2179912)g_esp=esp;eax=f_2176ed0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x20eaa00u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x5cu;
eax=(ebp-0x7f0u);
M8(ebp-0x4u,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x217992b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x204u);
SG(ebx);SG(edi);CP(0x2179936)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x574u);
SG(ebx);SG(edi);CP(0x2179941)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x154u);
SG(ebx);SG(edi);CP(0x217994c)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x4c4u);
SG(ebx);SG(edi);CP(0x2179957)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2b4u);
SG(ebx);SG(edi);CP(0x2179962)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x624u);
SG(ebx);SG(edi);CP(0x217996d)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x364u);
SG(ebx);SG(edi);CP(0x2179978)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x958u);
SG(ebx);SG(edi);CP(0x2179983)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x414u);
SG(ebx);SG(edi);CP(0x217998e)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xa08u);
SG(ebx);SG(edi);CP(0x2179999)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x21799a8)g_esp=esp;eax=f_21769f0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217a0e5;}
L21799ba:;
edi=M32(ebp-0x44u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L21799e8;}
L21799c1:;
esi=esi+0x34u;
L21799c4:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x21799cc)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);SG(edi);CP(0x21799d3)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi-0x2cu);
SG(ebx);SG(edi);CP(0x21799db)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x5cu;
eax=(esi-0x34u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L21799c4;}
L21799e5:;
esi=M32(ebp-0x48u,0);
L21799e8:;
ecx=M32(ebp-0x40u,0);
eax=0xb21642c9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x5cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2179a1d;}
L2179a0c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217a651;}
L2179a1d:;
M32(ebp-0x4u,0)=0x23u;
goto L217a0c7;
L2179a29:;
ecx=0x397dea0u;
SG(ebx);SG(edi);CP(0x2179a33)g_esp=esp;eax=f_1f382e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2179cbf;}
L2179a3b:;
ecx=(ebp-0x624u);
CP(0x2179a46)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x24u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x381cf54u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179a6a)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x154u);
SG(ebx);CP(0x2179a76)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7f0u);
CP(0x2179a88)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x4c4u);
CP(0x2179a93)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x27u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x381cf54u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179ab7)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp+16);
M32(ebp,12)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp+12);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179acd)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
SG(ebx);CP(0x2179ad9)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x794u);
CP(0x2179aeb)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x574u);
CP(0x2179af6)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2au;
ecx=esp;
M32(eax,4)=0x1u;
M32(ecx,0)=0x397de98u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179b1a)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x14u);
M32(ebp-0x18u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179b30)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b4u);
SG(ebx);CP(0x2179b3c)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x2b4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x738u);
CP(0x2179b4e)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x958u);
CP(0x2179b59)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2du;
M32(eax,4)=0x2u;
ecx=esp;
M32(ecx,0)=0x397de94u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179b7d)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x10u);
M32(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x14u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179b93)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x364u);
SG(ebx);CP(0x2179b9f)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6dcu);
CP(0x2179bb1)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xa08u);
CP(0x2179bbc)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x30u;
ecx=esp;
M32(eax,4)=0x2u;
M32(ecx,0)=0x397de8cu;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179be0)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x18u);
M32(ebp-0x20u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x20u);
M32(ebp-0x1cu,0)=0x2u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x2179bfd)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x414u);
SG(ebx);CP(0x2179c09)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x414u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x680u);
CP(0x2179c1b)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x3au;
eax=(ebp-0x624u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7f0u);
esp-=4;M32(esp,0)=eax;
CP(0x2179c38)g_esp=esp;eax=f_2176ed0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x20eaa00u;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x5cu;
eax=(ebp-0x7f0u);
M8(ebp-0x4u,0)=0x39u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2179c51)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x414u);
SG(ebx);SG(edi);CP(0x2179c5c)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xa08u);
SG(ebx);SG(edi);CP(0x2179c67)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x364u);
SG(ebx);SG(edi);CP(0x2179c72)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x958u);
SG(ebx);SG(edi);CP(0x2179c7d)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2b4u);
SG(ebx);SG(edi);CP(0x2179c88)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x574u);
SG(ebx);SG(edi);CP(0x2179c93)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x204u);
SG(ebx);SG(edi);CP(0x2179c9e)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x4c4u);
SG(ebx);SG(edi);CP(0x2179ca9)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x154u);
SG(ebx);SG(edi);CP(0x2179cb4)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x624u);
goto L217a037;
L2179cbf:;
ecx=(ebp-0xcc8u);
CP(0x2179cca)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x3bu;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x381cf54u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179cee)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4c4u);
SG(ebx);CP(0x2179cfa)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x4c4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8a8u);
CP(0x2179d0c)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xc18u);
CP(0x2179d17)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x3eu;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x381cf54u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179d3b)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp+16);
M32(ebp,12)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp+12);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179d51)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x624u);
SG(ebx);CP(0x2179d5d)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x624u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84cu);
CP(0x2179d6f)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb68u);
CP(0x2179d7a)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x41u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x397de84u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179d9e)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x14u);
M32(ebp-0x18u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179db4)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x154u);
SG(ebx);CP(0x2179dc0)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7f0u);
CP(0x2179dd2)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xab8u);
CP(0x2179ddd)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x44u;
M32(eax,4)=0x1u;
ecx=esp;
M32(ecx,0)=0x397de90u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179e01)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x10u);
M32(ebp-0x14u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x14u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179e17)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
SG(ebx);CP(0x2179e23)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x794u);
CP(0x2179e35)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x574u);
CP(0x2179e40)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x47u;
ecx=esp;
M32(eax,4)=0x1u;
M32(ecx,0)=0x397de88u;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179e64)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x30u);
M32(ebp-0x38u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x38u);
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x2179e81)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b4u);
SG(ebx);CP(0x2179e8d)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x2b4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x738u);
CP(0x2179e9f)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x958u);
CP(0x2179eaa)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4au;
ecx=esp;
M32(eax,4)=0x2u;
M32(ecx,0)=0x397de8cu;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179ece)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0xcu);
M32(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x10u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2179ee4)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x364u);
SG(ebx);CP(0x2179ef0)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x6dcu);
CP(0x2179f02)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xa08u);
CP(0x2179f0d)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
M8(ebp-0x4u,0)=0x4du;
esp=esp-0x8u;
M32(eax,4)=0x2u;
ecx=esp;
M32(ecx,0)=0x397de8cu;
M32(ecx,4)=0x3u;
ecx=eax;
SG(ebx);CP(0x2179f31)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x20u);
M32(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x28u);
M32(ebp-0x24u,0)=0x3u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x2179f4e)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x414u);
SG(ebx);CP(0x2179f5a)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x414u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x680u);
CP(0x2179f6c)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x5bu;
eax=(ebp-0x624u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8a8u);
esp-=4;M32(esp,0)=eax;
CP(0x2179f89)g_esp=esp;eax=f_2176ed0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x20eaa00u;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x5cu;
eax=(ebp-0x8a8u);
M8(ebp-0x4u,0)=0x5au;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x2179fa2)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x414u);
SG(ebx);SG(edi);CP(0x2179fad)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xa08u);
SG(ebx);SG(edi);CP(0x2179fb8)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x364u);
SG(ebx);SG(edi);CP(0x2179fc3)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x958u);
SG(ebx);SG(edi);CP(0x2179fce)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2b4u);
SG(ebx);SG(edi);CP(0x2179fd9)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x574u);
SG(ebx);SG(edi);CP(0x2179fe4)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x204u);
SG(ebx);SG(edi);CP(0x2179fef)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xab8u);
SG(ebx);SG(edi);CP(0x2179ffa)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x154u);
SG(ebx);SG(edi);CP(0x217a005)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xb68u);
SG(ebx);SG(edi);CP(0x217a010)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x624u);
SG(ebx);SG(edi);CP(0x217a01b)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xc18u);
SG(ebx);SG(edi);CP(0x217a026)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x4c4u);
SG(ebx);SG(edi);CP(0x217a031)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xcc8u);
L217a037:;
SG(ebx);SG(edi);CP(0x217a03c)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x217a04b)g_esp=esp;eax=f_21769f0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217a0e5;}
L217a05d:;
edi=M32(ebp-0x44u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a08b;}
L217a064:;
esi=esi+0x34u;
L217a067:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x217a06f)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);SG(edi);CP(0x217a076)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi-0x2cu);
SG(ebx);SG(edi);CP(0x217a07e)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x5cu;
eax=(esi-0x34u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a067;}
L217a088:;
esi=M32(ebp-0x48u,0);
L217a08b:;
ecx=M32(ebp-0x40u,0);
eax=0xb21642c9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x5cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217a0c0;}
L217a0af:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217a651;}
L217a0c0:;
M32(ebp-0x4u,0)=0x5du;
L217a0c7:;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x217a0cd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=0x0u;
esp=esp+0x4u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
L217a0e5:;
ecx=(ebp-0x6cu);
SG(ebx);SG(edi);CP(0x217a0ed)g_esp=esp;eax=f_20ea6c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x98u);
SG(ebx);SG(edi);CP(0x217a0f8)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L217a10d:;
ecx=(ebp-0x6d4u);
CP(0x217a118)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x5eu;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x397ded0u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a13c)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x574u);
SG(ebx);CP(0x217a148)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x574u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xfa8u);
CP(0x217a15a)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x1058u);
CP(0x217a165)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x61u;
ecx=esp;
M32(eax,4)=0x0u;
M32(ecx,0)=0x397ded0u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a189)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp+16);
M32(ebp,12)=0x8u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp+12);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x217a19f)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x154u);
SG(ebx);CP(0x217a1ab)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x154u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf4cu);
CP(0x217a1bd)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x958u);
CP(0x217a1c8)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x64u;
ecx=esp;
M32(eax,4)=0x1u;
M32(ecx,0)=0x397dfe8u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a1ec)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0xcu);
M32(ebp-0x10u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x10u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x217a202)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
SG(ebx);CP(0x217a20e)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xef0u);
CP(0x217a220)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xa08u);
CP(0x217a22b)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x67u;
M32(eax,4)=0x1u;
ecx=esp;
M32(ecx,0)=0x397dfe8u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a24f)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x20u);
M32(ebp-0x28u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x28u);
M32(ebp-0x24u,0)=0x8u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x217a26c)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2b4u);
SG(ebx);CP(0x217a278)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x2b4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe94u);
CP(0x217a28a)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xab8u);
CP(0x217a295)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x6au;
ecx=esp;
M32(eax,4)=0x2u;
M32(ecx,0)=0x397dff0u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a2b9)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x14u);
M32(ebp-0x18u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x18u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x217a2cf)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x364u);
SG(ebx);CP(0x217a2db)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe38u);
CP(0x217a2ed)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xb68u);
CP(0x217a2f8)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x6du;
ecx=esp;
M32(eax,4)=0x2u;
M32(ecx,0)=0x397dff0u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a31c)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x30u);
M32(ebp-0x38u,0)=0x2u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x38u);
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x217a339)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x414u);
SG(ebx);CP(0x217a345)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x414u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xddcu);
CP(0x217a357)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xc18u);
CP(0x217a362)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
M8(ebp-0x4u,0)=0x70u;
M32(eax,4)=0x3u;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x397dfe0u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a386)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x10u);
M32(ebp-0x14u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x14u);
ecx=eax;
esp-=4;M32(esp,0)=edx;
CP(0x217a39c)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x624u);
SG(ebx);CP(0x217a3a8)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x624u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd80u);
CP(0x217a3ba)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0xcc8u);
CP(0x217a3c5)g_esp=esp;eax=f_2173fe0(ecx,0);esp+=4;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x73u;
ecx=esp;
M32(eax,4)=0x3u;
M32(ecx,0)=0x397dfe0u;
M32(ecx,4)=0x4u;
ecx=eax;
SG(ebx);CP(0x217a3e9)g_esp=esp;eax=f_2174020(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x28u);
M32(ebp-0x30u,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x3u;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x217a406)g_esp=esp;eax=f_21740b0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4c4u);
SG(ebx);CP(0x217a412)g_esp=esp;eax=f_2173e80(ecx,edx);esp+=8;
eax=(ebp-0x4c4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xd24u);
CP(0x217a424)g_esp=esp;eax=f_2176940(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x83u;
eax=(ebp-0xcc8u);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xfa8u);
esp-=4;M32(esp,0)=eax;
CP(0x217a441)g_esp=esp;eax=f_2176ed0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x20eaa00u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5cu;
eax=(ebp-0xfa8u);
M8(ebp-0x4u,0)=0x82u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x217a45a)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x4c4u);
SG(ebx);SG(edi);CP(0x217a465)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xcc8u);
SG(ebx);SG(edi);CP(0x217a470)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x624u);
SG(ebx);SG(edi);CP(0x217a47b)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xc18u);
SG(ebx);SG(edi);CP(0x217a486)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x414u);
SG(ebx);SG(edi);CP(0x217a491)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xb68u);
SG(ebx);SG(edi);CP(0x217a49c)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x364u);
SG(ebx);SG(edi);CP(0x217a4a7)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xab8u);
SG(ebx);SG(edi);CP(0x217a4b2)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2b4u);
SG(ebx);SG(edi);CP(0x217a4bd)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0xa08u);
SG(ebx);SG(edi);CP(0x217a4c8)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x204u);
SG(ebx);SG(edi);CP(0x217a4d3)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x958u);
SG(ebx);SG(edi);CP(0x217a4de)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x154u);
SG(ebx);SG(edi);CP(0x217a4e9)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x1058u);
SG(ebx);SG(edi);CP(0x217a4f4)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x574u);
SG(ebx);SG(edi);CP(0x217a4ff)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x6d4u);
SG(ebx);SG(edi);CP(0x217a50a)g_esp=esp;eax=f_2173fb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x217a519)g_esp=esp;eax=f_21769f0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217a0e5;}
L217a52b:;
edi=M32(ebp-0x44u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a559;}
L217a532:;
esi=esi+0x34u;
L217a535:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x217a53d)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);SG(edi);CP(0x217a544)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi-0x2cu);
SG(ebx);SG(edi);CP(0x217a54c)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x5cu;
eax=(esi-0x34u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a535;}
L217a556:;
esi=M32(ebp-0x48u,0);
L217a559:;
ecx=M32(ebp-0x40u,0);
eax=0xb21642c9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x5cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217a58e;}
L217a57d:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217a651;}
L217a58e:;
M32(ebp-0x4u,0)=0x85u;
goto L217a0c7;
L217a59a:;
ecx=M32(ebp,8);
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
CP(0x217a5a9)g_esp=esp;eax=f_21769f0(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217a0e5;}
L217a5bb:;
edi=M32(ebp-0x44u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a5e9;}
L217a5c2:;
esi=esi+0x34u;
L217a5c5:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x217a5cd)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
SG(ebx);SG(edi);CP(0x217a5d4)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi-0x2cu);
SG(ebx);SG(edi);CP(0x217a5dc)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x5cu;
eax=(esi-0x34u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a5c5;}
L217a5e6:;
esi=M32(ebp-0x48u,0);
L217a5e9:;
ecx=M32(ebp-0x40u,0);
eax=0xb21642c9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
ecx=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x5cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217a61a;}
L217a60d:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217a651;}
L217a61a:;
M32(ebp-0x4u,0)=0x87u;
goto L217a0c7;
L217a626:;
esp-=4;M32(esp,0)=0x397dec0u;
esp-=4;M32(esp,0)=0x25du;
esp-=4;M32(esp,0)=0x397ded8u;
ecx=(ebp-0x3cu);
CP(0x217a63d)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x30u,0)=edx;
eax=(ebp+11);
M32(ebp-0x28u,0)=0x5u;
M32(ebp-0x2cu,0)=eax;
goto L217a67f;
L217a651:;
SG(ebx);SG(edi);CP(0x217a656)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x217a656);
L217a656:;
esp-=4;M32(esp,0)=0x3972ef8u;
esp-=4;M32(esp,0)=0x25eu;
esp-=4;M32(esp,0)=0x397ded8u;
ecx=(ebp-0x3cu);
CP(0x217a66d)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
esi=eax;
M32(ebp-0x30u,0)=edx;
eax=(ebp+11);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
L217a67f:;
eax=(ebp-0x30u);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x217a68c)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(ebp-0x28u);
edx=eax;
CP(0x217a696)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x38fe5c8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x217a6aa)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x217a6aa);
}
u32 f_217a6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217a6c0:;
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
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x217a6ed)g_esp=esp;eax=f_214eff0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a6fd;}
L217a6f6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=M8(ecx,16);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217a753;}
L217a6fd:;
{u32 a=M32(esi,4),b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a769;}
L217a706:;
ebx=M32(esi,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x217a720)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217a76e;}
L217a729:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ecx,16)=(u8)eax;
M32(ecx,20)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=ebx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ecx,4)=ebx;
M32(ecx,8)=ebx;
M16(ecx,12)=0x0u;
ecx=esi;
CP(0x217a751)g_esp=esp;eax=f_70f410(ecx,0);esp+=16;edx=RG(edx);
ecx=eax;
L217a753:;
edi=M32(esp,0);esp+=4;
eax=(ecx+20);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L217a769:;
CP(0x217a76e)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x217a76e);
L217a76e:;
ecx=(ebp-0x2cu);
CP(0x217a776)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x217a784)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x217a784);
}
u32 f_217a790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L217a790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x217a7a5)g_esp=esp;eax=f_217acb0(ecx,0);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_217a7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L217a7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0x217a7c7)g_esp=esp;eax=f_20b2930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a7e4;}
L217a7d0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edx,14);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217a7e4;}
L217a7d7:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L217a7e4:;
eax=M32(ebp,8);
ecx=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_217a800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L217a800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=ecx;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edi=ecx;
eax=M32(ecx,4);
edx=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a861;}
L217a837:;
ecx=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));

L217a840:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,14));
{u8 a=(u8)ecx,b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217a84c;}
L217a847:;
edx=M32(edx,8);
goto L217a85b;
L217a84c:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a857;}
L217a852:;
{u8 a=(u8)ebx,b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=edx;}
L217a857:;
esi=edx;
edx=M32(edx,0);
L217a85b:;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a840;}
L217a861:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a869;}
L217a867:;
eax=M32(edi,0);
L217a869:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a888;}
L217a86f:;
ecx=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
L217a874:;
{u8 a=(u8)ecx,b=M8(eax,14);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217a87f;}
L217a879:;
edi=eax;
eax=M32(eax,0);
goto L217a882;
L217a87f:;
eax=M32(eax,8);
L217a882:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a874;}
L217a888:;
ebx=0;
eax=esi;
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a8d7;}
L217a893:;
ecx=M32(eax,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a8ba;}
L217a89d:;
ecx=M32(eax,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a8b6;}
L217a8a6:;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a8b6;}
L217a8ab:;
eax=ecx;
ecx=M32(ecx,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a8a6;}
L217a8b6:;
eax=ecx;
goto L217a8d0;
L217a8ba:;
eax=ecx;
edx=M32(eax,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a8d0;}
L217a8c4:;
ecx=M32(edx,0);
eax=edx;
edx=ecx;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a8c4;}
L217a8d0:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a893;}
L217a8d4:;
M32(ebp-0x18u,0)=ebx;
L217a8d7:;
eax=M32(ebp-0x10u,0);
M32(ebp,8)=esi;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a91b;}
L217a8e1:;
{u8 a=M8(edi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a91b;}
L217a8e7:;
edi=M32(ebp-0x14u,0);
esi=eax;
ecx=edi;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x217a8f7)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
L217a906:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L217a91b:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217a906;}
L217a91f:;
ebx=M32(ebp-0x14u,0);
L217a922:;
ecx=(ebp+8);
CP(0x217a92a)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x217a932)g_esp=esp;eax=f_8bf190(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x217a93f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217a922;}
L217a950:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_217a980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217a980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282f735u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,12);
edx=eax;
M32(ebp-0x14u,0)=eax;
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=edx-esi;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x10u,0)=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L217aa51;}
L217a9d6:;
{u32 a=eax,b=0x35e50d7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217aa65;}
L217a9e1:;
edi=eax*0x4cu;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x217a9ea)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ecx,0)=eax;
M32(ecx,4)=eax;
ecx=(edi+eax);
edi=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edi;
M32(edi,8)=ecx;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=edi;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217aa4e;}
L217aa1d:;
edi=M32(ebp-0x14u,0);
L217aa20:;
esp-=4;M32(esp,0)=esi;
ecx=eax;
SG(ebx);CP(0x217aa28)g_esp=esp;eax=f_20eabc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
x0=MV(esi,44);
MV(eax,44)=x0;
x0=MV(esi,60);
esi=esi+0x4cu;
MV(eax,60)=x0;
eax=eax+0x4cu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217aa20;}
L217aa4b:;
edi=M32(ebp-0x10u,0);
L217aa4e:;
M32(edi,4)=eax;
L217aa51:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L217aa65:;
CP(0x217aa6a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x217aa6a);
}
u32 f_217aa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217aa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217ab03;}
L217aa93:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217aaae;}
L217aa9a:;

L217aaa0:;
ecx=esi;
SG(ebx);SG(edi);CP(0x217aaa7)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217aaa0;}
L217aaae:;
ecx=M32(edi,8);
eax=0x6bca1af3u;
esi=M32(edi,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x4cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217aadf;}
L217aad0:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217ab14;}
L217aadd:;
esi=ecx;
L217aadf:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x217aaec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L217ab03:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L217ab14:;
SG(ebx);SG(edi);CP(0x217ab19)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x217ab19);
}
u32 f_217ab20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217ab20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edf50u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,0);
edi=esi;
eax=M32(ebx,4);
edi=edi-edx;
eax=eax-edx;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ac9f;}
L217ab5f:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp,8)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x1fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L217abd7;}
L217ab7a:;
ecx=0x1fffffffu;
L217ab7f:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x217ab8f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edx=eax;
eax=(edx+edi*8);
M32(ebp-0x14u,0)=edx;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
M8(eax,0)=(u8)ecx;
ecx=M32(ebp,16);
ecx=M32(ecx,0);
M32(eax,4)=ecx;
edi=M32(ebx,4);
eax=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217abf0;}
L217abb5:;
esi=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ac33;}
L217abbb:;

L217abc0:;
ecx=M32(eax,0);
esi=(esi+8);
edx=M32(eax,4);
eax=eax+0x8u;
M32(esi-0x8u,0)=ecx;
M32(esi-0x4u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217abc0;}
L217abd5:;
goto L217ac33;
L217abd7:;
eax=(edx+ecx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217aca4;}
L217abee:;
goto L217ab7f;
L217abf0:;
edi=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ac0b;}
L217abf6:;
ecx=M32(eax,0);
edi=(edi+8);
edx=M32(eax,4);
eax=eax+0x8u;
M32(edi-0x8u,0)=ecx;
M32(edi-0x4u,0)=edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217abf6;}
L217ac0b:;
edx=M32(ebp-0x10u,0);
edi=M32(ebx,4);
edx=edx+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ac33;}
L217ac18:;
edx=edx-esi;

L217ac20:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(edx+esi,0)=eax;
M32(edx+esi,4)=ecx;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ac20;}
L217ac33:;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217ac6e;}
L217ac40:;
eax=M32(ebx,8);
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217ac5e;}
L217ac4f:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217ac9a;}
L217ac5c:;
ecx=edx;
L217ac5e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x217ac6b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L217ac6e:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
M32(ebx,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=(eax+ecx*8);
M32(ebx,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
M32(ebx,8)=ecx;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L217ac9a:;
SG(ebx);SG(edi);CP(0x217ac9f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x217ac9f);
L217ac9f:;
CP(0x217aca4)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x217aca4);
L217aca4:;
CP(0x217aca9)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x217aca9);
}
u32 f_217acb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217acb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eccbdu;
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
CP(0x217acdd)g_esp=esp;eax=f_758e60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ad09;}
L217ace6:;
eax=M32(esi,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217ad09;}
L217aced:;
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
esp+=12;SG(edx);return eax;
L217ad09:;
{u32 a=M32(edi,4),b=0x28f5c28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217aed9;}
L217ad16:;
eax=M32(edi,0);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x217ad33)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217aec3;}
L217ad40:;
ecx=M32(esi,0);
eax=M32(ebp,12);
M32(ebx,16)=ecx;
ecx=M32(ebp-0x20u,0);
M16(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M8(ebx,68)=0x1u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
M32(ebx,80)=0x0u;
M32(ebx,84)=0x0u;
M32(ebx,88)=0xffu;
M32(ebx,92)=0x0u;
M8(ebx,96)=0x1u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
M32(ebx,8)=eax;
M16(ebx,12)=0x0u;
eax=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=eax;
M32(ebx,4)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217adcf;}
L217ada7:;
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
esp+=12;SG(edx);return eax;
L217adcf:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ade2;}
L217add5:;
M32(ecx,8)=ebx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217adea;}
L217addd:;
M32(eax,8)=ebx;
goto L217adea;
L217ade2:;
M32(ecx,0)=ebx;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217adea;}
L217ade8:;
M32(eax,0)=ebx;
L217adea:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ae9d;}
L217adf9:;

L217ae00:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ae44;}
L217ae0c:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ae4a;}
L217ae15:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ae24;}
L217ae1a:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x217ae24)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L217ae24:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x217ae42)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L217ae90;
L217ae44:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ae64;}
L217ae4a:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L217ae90;
L217ae64:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ae72;}
L217ae68:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x217ae72)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L217ae72:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x217ae90)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L217ae90:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ae00;}
L217ae9d:;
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
esp+=12;SG(edx);return eax;
L217aec3:;
ecx=(ebp-0x2cu);
CP(0x217aecb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x217aed9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L217aed9:;
CP(0x217aede)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x217aede);
}
u32 f_217aef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L217aef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2747e7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=eax;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=ecx;
edx=M32(edi,0);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b119;}
L217af29:;

L217af30:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x44u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x217af3d)g_esp=esp;eax=f_217b7e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x24u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b105;}
L217af54:;
{u32 a=M32(edi,4),b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b142;}
L217af61:;
ebx=M32(edi,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x217af7b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217b12c;}
L217af88:;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(esi,14)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M32(esi,0)=ebx;
M32(esi,4)=ebx;
M32(esi,8)=ebx;
M16(esi,12)=0x0u;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(edi,0);
M32(esi,4)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217afcc;}
L217afbb:;
M32(ebx,0)=esi;
M32(ebx,4)=esi;
M32(ebx,8)=esi;
M8(esi,12)=0x1u;
goto L217b105;
L217afcc:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217afdf;}
L217afd2:;
M32(eax,8)=esi;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217afe7;}
L217afda:;
M32(ebx,8)=esi;
goto L217afe7;
L217afdf:;
M32(eax,0)=esi;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217afe7;}
L217afe5:;
M32(ebx,0)=esi;
L217afe7:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b0fe;}
L217aff4:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b074;}
L217b000:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b07a;}
L217b009:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b018;}
L217b00e:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x217b018)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L217b018:;
eax=M32(esi,4);
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
ecx=M32(eax,4);
edx=M32(ecx,0);
eax=M32(edx,8);
M32(ecx,0)=eax;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b042;}
L217b03f:;
M32(eax,4)=ecx;
L217b042:;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(edi,0);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b05a;}
L217b04f:;
M32(eax,4)=edx;
M32(edx,8)=ecx;
goto L217b0ee;
L217b05a:;
eax=M32(ecx,4);
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b06d;}
L217b062:;
M32(eax,8)=edx;
M32(edx,8)=ecx;
goto L217b0ee;
L217b06d:;
M32(eax,0)=edx;
M32(edx,8)=ecx;
goto L217b0ee;
L217b074:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b094;}
L217b07a:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L217b0f1;
L217b094:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b0a2;}
L217b098:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x217b0a2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L217b0a2:;
eax=M32(esi,4);
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
ecx=M32(eax,4);
edx=M32(ecx,8);
eax=M32(edx,0);
M32(ecx,8)=eax;
eax=M32(edx,0);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b0cc;}
L217b0c9:;
M32(eax,4)=ecx;
L217b0cc:;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(edi,0);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b0de;}
L217b0d9:;
M32(eax,4)=edx;
goto L217b0ec;
L217b0de:;
eax=M32(ecx,4);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b0e9;}
L217b0e5:;
M32(eax,0)=edx;
goto L217b0ec;
L217b0e9:;
M32(eax,8)=edx;
L217b0ec:;
M32(edx,0)=ecx;
L217b0ee:;
M32(ecx,4)=edx;
L217b0f1:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217aff4;}
L217b0fe:;
eax=M32(ebx,4);
M8(eax,12)=0x1u;
L217b105:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b119;}
L217b111:;
edx=M32(ebp-0x18u,0);
goto L217af30;
L217b119:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L217b12c:;
ecx=(ebp-0x38u);
CP(0x217b134)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x217b142)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L217b142:;
CP(0x217b147)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x217b147);
}
u32 f_217b150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L217b150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=ebx;
eax=ebx;
eax=eax-edi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217b1e9;}
L217b172:;
esi=M32(ebp,8);
L217b175:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L217b249;}
L217b17d:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(esp+44);
esp-=4;M32(esp,0)=ebx;
CP(0x217b18c)g_esp=esp;eax=f_217b480(ecx,edx);esp+=4;
edx=M32(esp,48);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ebx;
ebx=M32(esp,44);
esi=esi+eax;
eax=edx;
ecx=ecx-ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
ecx=ecx&0xfffffff8u;
eax=eax&0xfffffff8u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217b1c5;}
L217b1b6:;
ecx=edi;
CP(0x217b1bd)g_esp=esp;eax=f_217b150(ecx,edx);esp+=4;edx=RG(edx);
edi=ebx;
ebx=M32(esp,24);
goto L217b1d8;
L217b1c5:;
edx=M32(esp,24);
ecx=ebx;
CP(0x217b1d0)g_esp=esp;eax=f_217b150(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esp,48);
M32(esp,24)=ebx;
L217b1d8:;
eax=ebx;
esp=esp+0x8u;
eax=eax-edi;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217b175;}
L217b1e9:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b3ed;}
L217b1f1:;
ebx=(edi+8);
M32(esp,32)=ebx;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b3ed;}
L217b202:;
esi=M32(ebx,4);
edx=ebx;
eax=M32(ebx,0);
M32(esp,20)=eax;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b214;}
L217b212:;
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b214:;
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217b3a6;}
L217b21f:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b23f;}
L217b223:;
eax=(ebx+4);
L217b226:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax-0xcu,0));
eax=(eax-0x8u);
M8(eax,4)=(u8)ecx;
ecx=M32(eax,0);
M32(eax,8)=ecx;
ecx=(eax-0x4u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b226;}
L217b23b:;
eax=M32(esp,20);
L217b23f:;
M8(edi,0)=(u8)eax;
M32(edi,4)=esi;
goto L217b3dc;
L217b249:;
ecx=ebx;
ecx=ecx-edi;
eax=ecx;
M32(esp,40)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
M32(esp,32)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L217b342;}
L217b266:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,20)=eax;

L217b270:;
eax=M32(edi+esi*8-0x8u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(esp,28)=eax;
edx=esi;
eax=M32(esp,20);
ecx=esi;
ebx=M32(edi+esi*8,4);
M32(esp,36)=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217b2d0;}
L217b28d:;
ebx=eax;

L217b290:;
ecx=ecx+ecx;
M32(esp,24)=ecx;
eax=M32(edi+ecx*8,20);
ecx=M32(edi+ecx*8,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
ecx=M32(esp,24);
if((fa!=fb)){goto L217b2ae;}
L217b2a6:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx*8,16));
{u8 a=(u8)eax,b=M8(edi+ecx*8,8);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b2ae:;
{u32 c=cf?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx*8,0));
M8(edi+edx*8,0)=(u8)eax;
eax=M32(edi+ecx*8,4);
M32(edi+edx*8,4)=eax;
edx=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217b290;}
L217b2c8:;
ebx=M32(esp,36);
eax=M32(esp,20);
L217b2d0:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b2ef;}
L217b2d4:;
ecx=M32(esp,32);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b2ef;}
L217b2dd:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx*8-0x8u,0));
M8(edi+edx*8,0)=(u8)eax;
eax=M32(edi+ecx*8-0x4u,0);
M32(edi+edx*8,4)=eax;
edx=(ecx-0x1u);
L217b2ef:;
ecx=(edx-0x1u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217b323;}
L217b2f8:;
{u32 a=M32(edi+ecx*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b305;}
L217b2fe:;
eax=M32(esp,28);
{u8 a=M8(edi+ecx*8,0),b=(u8)eax;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b305:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217b323;}
L217b30c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+ecx*8,0));
M8(edi+edx*8,0)=(u8)eax;
eax=M32(edi+ecx*8,4);
M32(edi+edx*8,4)=eax;
edx=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217b2f8;}
L217b323:;
eax=M32(esp,28);
M8(edi+edx*8,0)=(u8)eax;
M32(edi+edx*8,4)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L217b270;}
L217b336:;
ebx=M32(esp,16);
eax=M32(esp,32);
ecx=M32(esp,40);
L217b342:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217b3ed;}
L217b34b:;
edx=(ecx-0x8u);
ebx=ebx+0xfffffff8u;
M32(esp,32)=edx;
L217b355:;
eax=M32(ebx,0);
esi=edx;
ecx=M32(ebx,4);
M32(esp,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
M8(ebx,0)=(u8)eax;
eax=M32(edi,4);
M32(edi+edx,4)=eax;
eax=(esp+40);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,48)=ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=edx;
edx=0;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x217b386)g_esp=esp;eax=f_217b9a0(ecx,edx);esp+=4;
edx=M32(esp,44);
ebx=(ebx-0x8u);
edx=edx-0x8u;
esi=esi&0xfffffff8u;
esp=esp+0xcu;
M32(esp,32)=edx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217b355;}
L217b39f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L217b3a6:;
ecx=ebx;
ebx=M32(esp,20);

L217b3b0:;
ecx=ecx-0x8u;
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b3ba;}
L217b3b8:;
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b3ba:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217b3cf;}
L217b3c1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
M8(edx,0)=(u8)eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
edx=ecx;
goto L217b3b0;
L217b3cf:;
eax=M32(esp,20);
ebx=M32(esp,32);
M8(edx,0)=(u8)eax;
M32(edx,4)=esi;
L217b3dc:;
ebx=ebx+0x8u;
M32(esp,32)=ebx;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b202;}
L217b3ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_217b400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L217b400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b467;}
L217b42a:;
ebx=M32(ebp,8);

L217b430:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x217b43b)g_esp=esp;eax=f_217b400(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+24);
SG(ebx);SG(edi);CP(0x217b447)g_esp=esp;eax=f_20ea730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x217b454)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b430;}
L217b467:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_217b480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L217b480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
ecx=ecx+0xfffffff8u;
eax=eax-edi;
M32(ebp-0xcu,0)=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=ecx;
esi=(edi+eax*8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M8(ebp-0x8u,0)=(u8)eax;
eax=ecx;
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217b516;}
L217b4b8:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
edx=(eax+edi);
eax=(ecx+edi);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x217b4db)g_esp=esp;eax=f_217ba60(ecx,edx);esp+=4;
edx=M32(ebp-0x10u,0);
ecx=esi;
edi=M32(ebp-0x8u,0);
ecx=ecx-edx;
esp-=4;M32(esp,0)=edi;
eax=(edx+esi);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x217b4f1)g_esp=esp;eax=f_217ba60(ecx,edx);esp+=4;
eax=M32(ebp-0x4u,0);
edx=eax;
edx=edx-M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x14u,0);
ecx=eax;
CP(0x217b505)g_esp=esp;eax=f_217ba60(ecx,edx);esp+=4;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x217b511)g_esp=esp;eax=f_217ba60(ecx,edx);esp+=4;
esp=esp+0x20u;
goto L217b523;
L217b516:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=edi;
CP(0x217b520)g_esp=esp;eax=f_217ba60(ecx,edx);esp+=4;
esp=esp+0x8u;
L217b523:;
edi=(esi+8);
M32(ebp,12)=edi;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b55e;}
L217b52e:;

L217b530:;
ecx=M32(esi-0x4u,0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b53f;}
L217b53a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x8u,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b53f:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b55e;}
L217b546:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b54f;}
L217b54a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(esi-0x8u,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b54f:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b55e;}
L217b556:;
esi=esi-0x8u;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217b530;}
L217b55e:;
ecx=M32(ebp,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b59b;}
L217b565:;
edx=M32(esi,4);
L217b568:;
ecx=M32(edi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b573;}
L217b56f:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b573:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b595;}
L217b57a:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b582;}
L217b57e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b582:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b598;}
L217b58c:;
edi=edi+0x8u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217b568;}
L217b593:;
goto L217b598;
L217b595:;
ecx=M32(ebp,8);
L217b598:;
M32(ebp,12)=edi;
L217b59b:;
eax=esi;
edx=edi;
M32(ebp-0x4u,0)=eax;
L217b5a2:;
M32(ebp-0x10u,0)=edx;
L217b5a5:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b610;}
L217b5a9:;

L217b5b0:;
ecx=M32(esi,4);
eax=M32(edx,4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b5c1;}
L217b5ba:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
eax=M32(edx,4);
L217b5c1:;
M8(ebp,15)=(cf?1:0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b5ff;}
L217b5cb:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b5d3;}
L217b5cf:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b5d3:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b607;}
L217b5da:;
eax=(edi+8);
M32(ebp,12)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b5fd;}
L217b5e4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
M8(edi,0)=(u8)eax;
eax=M32(edx,4);
M8(edx,0)=(u8)ecx;
ecx=M32(edi,4);
M32(edi,4)=eax;
edi=M32(ebp,12);
M32(edx,4)=ecx;
goto L217b5ff;
L217b5fd:;
edi=eax;
L217b5ff:;
edx=edx+0x8u;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217b5b0;}
L217b607:;
eax=M32(ebp-0x4u,0);
M32(ebp,12)=edi;
M32(ebp-0x10u,0)=edx;
L217b610:;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L217b692;}
L217b617:;
edi=M32(ebp-0xcu,0);
ecx=(eax-0x8u);
M32(ebp-0x8u,0)=ecx;
L217b620:;
edx=M32(esi,4);
{u32 a=M32(ecx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b62f;}
L217b628:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
eax=M32(ebp-0x4u,0);
L217b62f:;
edx=(edx&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b672;}
L217b636:;
eax=M32(ecx,4);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b642;}
L217b63e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b642:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b684;}
L217b649:;
esi=esi-0x8u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b66f;}
L217b650:;
eax=M32(ebp-0x8u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x8u,0);
M8(eax,0)=(u8)ecx;
ecx=M32(esi,4);
eax=M32(eax,4);
M32(esi,4)=eax;
eax=M32(ebp-0x8u,0);
M32(eax,4)=ecx;
ecx=eax;
L217b66f:;
eax=M32(ebp-0x4u,0);
L217b672:;
eax=eax-0x8u;
ecx=ecx-0x8u;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217b620;}
L217b682:;
goto L217b687;
L217b684:;
eax=M32(ebp-0x4u,0);
L217b687:;
ecx=M32(ebp-0xcu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
edi=M32(ebp,12);
L217b692:;
if((fa!=fb)){goto L217b6e8;}
L217b694:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b777;}
L217b69d:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b6b9;}
L217b6a1:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b6b9;}
L217b6a5:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esi,0)=(u8)eax;
eax=M32(edi,4);
M8(edi,0)=(u8)ecx;
ecx=M32(esi,4);
M32(esi,4)=eax;
M32(edi,4)=ecx;
L217b6b9:;
edi=edi+0x8u;
M32(ebp,12)=edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b6d7;}
L217b6c3:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esi,0)=(u8)eax;
eax=M32(edx,4);
M8(edx,0)=(u8)ecx;
ecx=M32(esi,4);
M32(esi,4)=eax;
M32(edx,4)=ecx;
L217b6d7:;
eax=M32(ebp-0x4u,0);
esi=esi+0x8u;
ecx=M32(ebp,8);
edx=edx+0x8u;
goto L217b5a2;
L217b6e8:;
ecx=M32(ebp,8);
eax=eax+0xfffffff8u;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b74b;}
L217b6f5:;
esi=esi-0x8u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b71e;}
L217b6fc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
edx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edx,0)=(u8)eax;
eax=edx;
M8(esi,0)=(u8)ecx;
ecx=M32(eax,4);
eax=M32(esi,4);
M32(edx,4)=eax;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
M32(esi,4)=ecx;
ecx=M32(ebp,8);
L217b71e:;
edi=edi-0x8u;
M32(ebp,12)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b5a5;}
L217b72c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(esi,0)=(u8)eax;
eax=M32(edi,4);
M8(edi,0)=(u8)ecx;
ecx=M32(esi,4);
M32(esi,4)=eax;
eax=M32(ebp-0x4u,0);
M32(edi,4)=ecx;
ecx=M32(ebp,8);
goto L217b5a5;
L217b74b:;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b76f;}
L217b752:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
eax=M32(ebp-0x4u,0);
M8(eax,0)=(u8)ecx;
ecx=M32(edx,4);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=M32(ebp-0x4u,0);
M32(eax,4)=ecx;
ecx=M32(ebp,8);
L217b76f:;
edx=edx+0x8u;
goto L217b5a2;
L217b777:;
eax=M32(ebp-0x1cu,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217b7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217b7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,0);
if((fa==fb)){goto L217b82f;}
L217b7f9:;
eax=M32(edx,4);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b813;}
L217b802:;
eax=M32(ebp,16);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(edx,8);
{u8 a=M8(eax,14),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b913;}
L217b813:;
eax=M32(ebp,8);
ecx=M32(edx,8);
M32(eax,0)=ecx;
M8(eax,8)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b82f:;
eax=M32(ebp,16);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
{u32 a=esi,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b85c;}
L217b83b:;
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b913;}
L217b843:;
eax=M32(ebp,8);
M32(eax,0)=esi;
M32(eax,4)=0x1u;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b85c:;
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b8f5;}
L217b864:;
edx=M32(esi,0);
eax=esi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b8a7;}
L217b86e:;
edx=M32(esi,4);
edi=esi;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b89b;}
L217b879:;
ecx=esi;

L217b880:;
edi=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=edx;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b89b;}
L217b88c:;
eax=edx;
edx=M32(edx,4);
ecx=eax;
edi=eax;
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b880;}
L217b89b:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=edi;}
edi=M32(ebp-0x8u,0);
goto L217b8bb;
L217b8a7:;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b8bb;}
L217b8b0:;
edx=eax;
eax=M32(edx,8);
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217b8b0;}
L217b8bb:;
{u8 a=M8(edx,14),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217b913;}
L217b8c0:;
eax=M32(edx,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217b8e3;}
L217b8d1:;
M32(eax,0)=edx;
M32(eax,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b8e3:;
M32(eax,0)=esi;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b8f5:;
if((fa<=fb)){goto L217b986;}
L217b8fb:;
ecx=(ebp+12);
M32(ebp,12)=esi;
CP(0x217b906)g_esp=esp;eax=f_6fb950(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
{u8 a=M8(edx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b963;}
L217b90e:;
{u8 a=(u8)ebx,b=M8(edx,14);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217b963;}
L217b913:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x14u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x217b921)g_esp=esp;eax=f_20b2930(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217b948;}
L217b92a:;
{u8 a=(u8)ebx,b=M8(ecx,14);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217b948;}
L217b92f:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x2u;
M8(eax,8)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b948:;
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M32(eax,4)=edx;
M8(eax,8)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b963:;
eax=M32(esi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,13));
eax=M32(ebp,8);
M8(eax,8)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217b98d;}
L217b974:;
M32(eax,0)=edx;
M32(eax,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L217b986:;
eax=M32(ebp,8);
M8(eax,8)=0x1u;
L217b98d:;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(eax,4)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_217b9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L217b9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
edi=(ebx-0x1u);
ecx=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217b9f4;}
L217b9ba:;

L217b9c0:;
ebx=(ecx+ecx);
eax=M32(esi+ebx*8,20);
{u32 a=eax,b=M32(esi+ebx*8,12);u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217b9d5;}
L217b9cd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ebx*8,16));
{u8 a=(u8)eax,b=M8(esi+ebx*8,8);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217b9d5:;
{u32 c=cf?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(eax+1);
ecx=ecx+ebx;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx*8,0));
M8(esi+edx*8,0)=(u8)eax;
eax=M32(esi+ecx*8,4);
M32(esi+edx*8,4)=eax;
edx=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217b9c0;}
L217b9f1:;
ebx=M32(ebp,8);
L217b9f4:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217ba0f;}
L217b9f8:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L217ba0f;}
L217b9fd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ebx*8-0x8u,0));
M8(esi+edx*8,0)=(u8)eax;
eax=M32(esi+ebx*8-0x4u,0);
M32(esi+edx*8,4)=eax;
edx=(ebx-0x1u);
L217ba0f:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217ba46;}
L217ba17:;
ecx=(edx-0x1u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(esi+ecx*8,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217ba2a;}
L217ba25:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx*8,0));
{u8 a=(u8)eax,b=M8(ebx,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217ba2a:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217ba46;}
L217ba31:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+ecx*8,0));
M8(esi+edx*8,0)=(u8)eax;
eax=M32(esi+ecx*8,4);
M32(esi+edx*8,4)=eax;
edx=ecx;
{u32 a=M32(ebp-0x4u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217ba17;}
L217ba46:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(esi+edx*8,0)=(u8)eax;
eax=M32(ebx,4);
edi=M32(esp,0);esp+=4;
M32(esi+edx*8,4)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217ba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L217ba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217ba73;}
L217ba6f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217ba73:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217ba92;}
L217ba7a:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217ba92;}
L217ba7e:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
eax=M32(esi,4);
M8(esi,0)=(u8)ecx;
ecx=M32(edx,4);
M32(edx,4)=eax;
M32(esi,4)=ecx;
L217ba92:;
edi=M32(ebp,8);
ecx=M32(edx,4);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217baa1;}
L217ba9d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217baa1:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217bae8;}
L217baa8:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217bac0;}
L217baac:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,0));
M8(edi,0)=(u8)eax;
eax=M32(edx,4);
M8(edx,0)=(u8)ecx;
ecx=M32(edi,4);
M32(edi,4)=eax;
M32(edx,4)=ecx;
L217bac0:;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L217bac9;}
L217bac5:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(esi,0);u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
L217bac9:;
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217bae8;}
L217bad0:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217bae8;}
L217bad4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
M8(edx,0)=(u8)eax;
eax=M32(esi,4);
M8(esi,0)=(u8)ecx;
ecx=M32(edx,4);
M32(edx,4)=eax;
M32(esi,4)=ecx;
L217bae8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217baf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217baf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
{u32 a=M32(esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217bb0b;}
L217bb02:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,112));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L217bb0b:;
edx=0;
ecx=M32(esi,56);
eax=0x80000000u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 d=M32(esi,60);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x217bb18);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
edx=edx*ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L217bb2d;}
L217bb24:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 n=19;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
goto L217bb30;
L217bb2d:;
{u32 n=19;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L217bb30:;
eax=edx;
eax=eax*edx;
eax=eax*0x26u;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2666u;
eax=eax*edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L217bb53;}
L217bb47:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x10000u;
goto L217bb5f;
L217bb53:;
ecx=eax;
eax=0x10000u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
L217bb5f:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(esi,28);
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x2710u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217bb77;}
L217bb70:;
eax=0x2710u;
goto L217bb81;
L217bb77:;
ecx=0x7d00u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ecx;}
L217bb81:;
edx=(u16)eax;
eax=(u32)(i32)(i16)M16(esi,72);
eax=eax+edx;
ecx=eax*0xcc0u;
eax=M32(esi,36)*0x39au;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=0x1u;
ecx=ecx+eax;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esi,36)=ecx;

L217bbb0:;
eax=(u16)ebx;
eax=(u32)(i32)(i16)M16(eax*2+0x31b13c0u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217bbc6;}
L217bbbf:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u16 a=(u16)ebx,b=0xbu;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217bbb0;}
L217bbc6:;
ecx=M32(esi,40)*0x19u;
edi=M32(esi,40)*0x1cdu;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(u16)ebx;
esi=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi-ecx;
esi=esi-M32(eax*4+0x31b138cu,0);
edx=M32(eax*4+0x31b1390u,0);
esi=esi-edi;
edx=edx-M32(ebp-0x4u,0);
eax=(ebx-0x1u);
edx=edx+edi;
ecx=(u16)eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ebx;
edx=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){ecx=eax;}
ebx=(u16)ecx;
eax=M32(ebx*4+0x31b1390u,0);
eax=eax+edi;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,40)=eax;
{u32 a=eax,b=0x36b000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L217bc3d;}
L217bc20:;
{u16 a=M16(edx,86),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217bc4a;}
L217bc27:;
{u32 t=(edx+88);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
{u16 a=M16(edx,88),b=0x42u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L217bc4a;}
L217bc32:;
eax=0x1u;
M16(edx,86)=(u16)eax;
goto L217bc4a;
L217bc3d:;
{u16 a=M16(edx,86),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217bc4a;}
L217bc44:;
eax=0;
M16(edx,88)=(u16)eax;
L217bc4a:;
eax=M32(edx,64);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
{u16 a=(u16)eax,b=0x5u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L217bc60;}
L217bc59:;
eax=0x5u;
goto L217bc6b;
L217bc60:;
ecx=0x19u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){eax=ecx;}
L217bc6b:;
esi=M32(edx,68)*0x1cdu;
ecx=(u32)(i32)(i16)(u16)eax;
{u32 n=18;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=ecx;
eax=esi;
edi=edi-esi;
eax=eax-ecx;
edi=edi+0xfffe0200u;
ecx=(eax+0x9f600u);
eax=(esi+0x1fe00u);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217bc9c;}
L217bc96:;
eax=(esi+0x9f600u);
L217bc9c:;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx,68)=eax;
eax=0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0xcu;
edi=M32(esp,0);esp+=4;
if(((i32)fa<=(i32)fb)){eax=edx;}
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ebx);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217bcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L217bcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffff0000u)|(u16)(M16(ebp,12));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
esi=0;
eax=M16(edi,6);
ecx=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L217bcf5;}
L217bcdd:;
{u32 a=eax;u32 r=a-1;eax=r;}
esi=0x9c4000u;
M16(edi,6)=(u16)eax;
eax=0;
{u16 a=(u16)ecx,b=0x5u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){esi=eax;}
goto L217bda1;
L217bcf5:;
eax=M16(edi,4);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L217bda1;}
L217bd02:;
eax=M16(edi,8);
esi=(u32)(i32)(i16)M16(ebp,16);
edx=(u32)(i32)(i16)M16(ebp,8);
ecx=(u32)(i32)(i16)(u16)eax;
eax=esi*0x156u;
M32(ebp,12)=edx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1000u;
if(((i32)fa>=(i32)fb)){goto L217bd46;}
L217bd26:;
ecx=(edx+edx*2);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217bd2a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)ebx;
esi=eax;
eax=(u32)(i32)(i16)M16(ebp,16);
esi=esi*eax;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x20u;
esi=esi*ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L217bd9d;
L217bd46:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217bd47);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M16(edi,8);
{u16 a=M16(ebp,16),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L217bd6a;}
L217bd54:;
esi=esi-ecx;
esi=esi*eax;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x20u;
esi=esi*eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L217bd8b;
L217bd6a:;
ecx=ecx-esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217bd78;}
L217bd74:;
esi=0;
goto L217bd8b;
L217bd78:;
ecx=ecx*eax;
esi=0x200u;
eax=(u32)(i32)(i16)(u16)ebx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi-ecx;
esi=esi*eax;
L217bd8b:;
ecx=(u32)(i32)(i16)(u16)ebx;
eax=ecx*0x214u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217bd9d;}
L217bd98:;
eax=ecx*0x16u;
esi=esi+eax;
L217bd9d:;
{u32 t=(edi+4);u16 a=M16(t,0);u16 r=a-1;M16(t,0)=r;}
L217bda1:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,8));
ecx=(esi+256);
eax=(u32)(i32)(i16)eax;
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
eax=0x10624dd3u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x4u,0);
{u32 n=13;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=(u16)edx;
eax=(u32)(i32)(i16)eax;
ecx=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){goto L217bdce;}
L217bdcb:;
eax=M32(ebp-0x4u,0);
L217bdce:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)ebx;
ebx=(u32)(i32)(i16)M16(ebp,8);
M32(ebp,12)=eax;
eax=ecx*0x1f400u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,12)*0x205u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217bdec);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217be47;}
L217bdf5:;
ecx=M16(edi,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L217be22;}
L217bdfd:;
eax=M16(edi,2);
eax=eax+0xfffffe70u;
M16(edi,2)=(u16)eax;
edx=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217be1a;}
L217be12:;
eax=0;
edx=0;
M16(edi,2)=(u16)eax;
L217be1a:;
eax=(u16)edx;
ecx=(u16)ecx;
goto L217be63;
L217be22:;
eax=ebx;
ecx=0x1u;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
M16(edi,0)=(u16)ecx;
eax=eax+edx;
ecx=(u16)ecx;
edx=M16(edi,2);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
M16(edi,2)=(u16)eax;
eax=(u16)eax;
goto L217be63;
L217be47:;
eax=0;
M16(edi,0)=(u16)eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
edx=M16(edi,2);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
ecx=0;
M16(edi,2)=(u16)eax;
L217be63:;
eax=(u16)eax;
edx=0x320u;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L217be8a;}
L217be70:;
{u16 a=M16(edi,4),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217be8a;}
L217be77:;
eax=0x2u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L217be86;}
L217be81:;
eax=0x3u;
L217be86:;
M16(edi,4)=(u16)eax;
L217be8a:;
eax=M32(ebp-0x4u,0)*0x1f40u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217be92);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 t=(edi+8);u16 b=(u16)ecx,a=M16(t,0);u16 r=a+b;M16(t,0)=r;fa=a;fb=b;fr=r;}
eax=M16(edi,8);
if(!((i16)fr<0)){goto L217bebe;}
L217beae:;
eax=0;
M16(edi,8)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)((u16)esi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L217bebe:;
ecx=0x7d0u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L217becc;}
L217bec8:;
M16(edi,8)=(u16)ecx;
L217becc:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)esi);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217bee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L217bee0:;
eax=0x1e0u;
esp-=4;M32(esp,0)=esi;
esi=(u16)edx;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217bf0d;}
L217beee:;
esi=0x3c0u;
{u16 a=(u16)edx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217befd;}
L217bef8:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L217befd:;
edx=0x6978u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){eax=esi;}
eax=(u16)eax;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
L217bf0d:;
edx=0x4650u;
eax=0x3c0u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){esi=eax;}
eax=(eax&0xffff0000u)|(u16)((u16)esi);
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217bf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217bf30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x7b0u;
ecx=0x1u;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){goto L217c0ee;}
L217bf4d:;
x6=MV(0x3997840u,0);
eax=0x7u;
esi=M32(ebp,12);
edx=0;
edi=0;
x7=v_d(eax);
eax=M32(ebp,8);

L217bf70:;
x0=v_q(M64(edx+0x31bd0d8u,0));
edi=(edi+16);
x3=S_pmovsxwd(x3,x0);
x0=v_q(M64(edx+esi,0));
esi=0xfu;
x5=S_pmovsxwd(x5,x0);
x0=v_q(M64(edx+0x31bd2b8u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(edx+eax,0));
edx=edx+0x8u;
x2=S_pmovsxwd(x2,x0);
x0=x5;
x4=x2;
x0=S_pmulld(x0,x3);
x4=S_pmulld(x4,x1);
x4=S_paddd(x4,x0);
x5=S_pmulld(x5,x1);
x4=S_psrad(x4,v_lo64(x7));
x2=S_pmulld(x2,x3);
x5=S_psubd(x5,x2);
x0=x4;
x2=v_d(ecx);
x0=S_psrad(x0,v_lo64(x2));
x5=S_psrad(x5,v_lo64(x7));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x1=S_pmovsxwd(x1,x0);
x1=S_pand(x1,MV(0x3997870u,0));
x0=v_d(esi);
esi=0x10u;
x1=S_pmulld(x1,x6);
x1=S_paddd(x1,MV(0x3997830u,0));
x1=S_psrad(x1,v_lo64(x0));
x0=v_d(esi);
esi=0x3u;
x4=S_psrad(x4,v_lo64(x0));
x0=S_pshuflw(x0,x4,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x6);
x1=S_paddd(x1,x0);
x0=v_d(esi);
x1=S_paddd(x1,MV(0x3994e50u,0));
esi=0xfu;
x1=S_psrad(x1,v_lo64(x0));
x0=x5;
x0=S_psrad(x0,v_lo64(x2));
MV(ebp+edi-0x400u,0)=x1;
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x1=S_pmovsxwd(x1,x0);
x1=S_pand(x1,MV(0x3997870u,0));
x0=v_d(esi);
esi=0x10u;
x1=S_pmulld(x1,x6);
x1=S_paddd(x1,MV(0x3997830u,0));
x1=S_psrad(x1,v_lo64(x0));
x0=v_d(esi);
esi=0x3u;
x5=S_psrad(x5,v_lo64(x0));
x0=S_pshuflw(x0,x5,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x6);
x1=S_paddd(x1,x0);
x0=v_d(esi);
x1=S_paddd(x1,MV(0x3994e50u,0));
esi=M32(ebp,12);
x1=S_psrad(x1,v_lo64(x0));
MV(ebp+edi-0x7c0u,0)=x1;
{u32 a=edx,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217bf70;}
L217c0e9:;
goto L217c1c5;
L217c0ee:;
esi=0;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=esi;
L217c0f6:;
edx=M32(ebp,12);
eax=M16(esi+0x31bd0d8u,0);
ecx=M16(esi+0x31bd2b8u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
edx=(u32)(i32)(i16)M16(esi+edx,0);
M32(ebp-0x4u,0)=edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,8);
esi=(u32)(i32)(i16)M16(esi+eax,0);
eax=M32(ebp-0x4u,0);
edi=esi;
eax=eax*edx;
edi=edi*ecx;
esi=esi*edx;
edi=edi+eax;
eax=M32(ebp-0x4u,0);
eax=eax*ecx;
{u32 n=7;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=eax;
M32(ebp-0x4u,0)=eax;
eax=edi;
edx=edx-esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=eax*0x4219u;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x8u,0);
eax=eax*0x4219u;
esi=M32(ebp-0xcu,0);
ecx=ecx+0x4000u;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+0x2u;
ecx=ecx+0x4u;
M32(ebp-0xcu,0)=esi;
eax=eax+ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp+edi-0x3f0u,0)=eax;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax*0x4219u;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0x4219u;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0x4u;
eax=eax+ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp+edi-0x7b0u,0)=eax;
edi=edi+0x4u;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217c0f6;}
L217c1c2:;
esi=M32(ebp,12);
L217c1c5:;
eax=(ebp-0x3f0u);
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=eax;
CP(0x217c1d6)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
edi=eax;
eax=(ebp-0x7b0u);
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=eax;
CP(0x217c1e9)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217c287;}
L217c1f9:;
eax=0xffffffe8u;
M32(ebp-0x8u,0)=eax;
L217c201:;
edx=M32(ebp,8);
edi=(u32)(i32)(i16)(u16)eax;
eax=0x1u;
ecx=edi;
M32(ebp-0x4u,0)=edi;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0xcu,0)=eax;
x0=v_d(eax);
eax=(edx+478);
x1=S_pshufd(x1,x0,0);
x2=v_d(ecx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217c324;}
L217c237:;
eax=(esi+478);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217c324;}
L217c245:;
edi=esi;
edx=0;
esi=M32(ebp,8);
esi=esi-M32(ebp,12);

L217c250:;
eax=M32(ebp+edx-0x3f0u,0);
edi=(edi+2);
eax=eax+M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi+esi-0x2u,0)=(u16)eax;
eax=M32(ebp+edx-0x7b0u,0);
edx=edx+0x4u;
eax=eax+M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi-0x2u,0)=(u16)eax;
{u32 a=edx,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217c250;}
L217c27f:;
edi=M32(ebp-0x4u,0);
goto L217c3d5;
L217c287:;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 a=eax;u32 r=~a;eax=r;}
if(!((i32)fr<0)){eax=edi;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x19u);
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L217c201;}
L217c2d6:;
edi=esi;
ecx=(u32)(i32)(i16)(u16)eax;
esi=M32(ebp,8);
edx=0;
esi=esi-M32(ebp,12);


L217c2f0:;
eax=M16(ebp+edx-0x3f0u,0);
edi=(edi+2);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edi+esi-0x2u,0)=(u16)eax;
eax=M16(ebp+edx-0x7b0u,0);
edx=edx+0x4u;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edi-0x2u,0)=(u16)eax;
{u32 a=edx,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217c2f0;}
L217c31d:;
edi=ecx;
goto L217c3d5;
L217c324:;
ecx=(esi+8);
esi=edx;
esi=esi-M32(ebp,12);
eax=0;

L217c330:;
x0=MV(ebp+eax-0x3f0u,0);
edx=(edx+16);
ecx=(ecx+16);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(edx-0x10u,0)=v_lo64(x0);
x0=MV(ebp+eax-0x7b0u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x18u,0)=v_lo64(x0);
x0=MV(ebp+eax-0x3e0u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx+esi-0x10u,0)=v_lo64(x0);
x0=MV(ebp+eax-0x7a0u,0);
eax=eax+0x20u;
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x10u,0)=v_lo64(x0);
{u32 a=eax,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217c330;}
L217c3d5:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x217c3e2)g_esp=esp;eax=f_21d83d0(ecx,edx);esp+=4;
edx=M32(ebp,8);
esp=esp+0x4u;
eax=M32(ebp,12);
edx=edx+0x18u;
eax=eax+0x8u;
{u16 a=M16(ebp-0x8u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L217c4ed;}
L217c3fc:;
x1=v_d(edi);
ecx=0;
L217c402:;
x0=v_q(M64(edx-0x18u,0));
eax=(eax+32);
x0=S_punpcklwd(x0,x0);
edx=(edx+32);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x3f0u,0)=x0;
x0=v_q(M64(eax-0x28u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x7b0u,0)=x0;
x0=v_q(M64(eax+esi-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x3e0u,0)=x0;
x0=v_q(M64(eax-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x7a0u,0)=x0;
x0=v_q(M64(edx-0x28u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x3d0u,0)=x0;
x0=v_q(M64(eax-0x18u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x790u,0)=x0;
x0=v_q(M64(edx-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x3c0u,0)=x0;
x0=v_q(M64(eax-0x10u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+ecx-0x780u,0)=x0;
ecx=ecx+0x40u;
{u32 a=ecx,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217c402;}
L217c4e8:;
goto L217c5e6;
L217c4ed:;
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=0;
x1=v_d(edi);

L217c500:;
x0=v_q(M64(edx-0x18u,0));
eax=(eax+32);
x0=S_punpcklwd(x0,x0);
edx=(edx+32);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x3f0u,0)=x0;
x0=v_q(M64(eax-0x28u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x7b0u,0)=x0;
x0=v_q(M64(eax+esi-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x3e0u,0)=x0;
x0=v_q(M64(eax-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x7a0u,0)=x0;
x0=v_q(M64(edx-0x28u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x3d0u,0)=x0;
x0=v_q(M64(eax-0x18u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x790u,0)=x0;
x0=v_q(M64(edx-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x3c0u,0)=x0;
x0=v_q(M64(eax-0x10u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+ecx-0x780u,0)=x0;
ecx=ecx+0x40u;
{u32 a=ecx,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217c500;}
L217c5e6:;
ecx=M32(ebp,20);
esi=0;
edi=0;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=esi;
eax=(ecx+478);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
edx=eax;
edx=edx-ecx;
M32(ebp-0x30u,0)=edx;
edx=0x31bcfe8u;
edx=edx-eax;
ecx=ecx-eax;
M32(ebp-0x24u,0)=edx;
M32(ebp,20)=ecx;

L217c620:;
eax=M32(ebp+esi-0x3f0u,0);
ecx=M32(ebp+edi-0x34u,0);
esi=(ecx+eax);
ecx=ecx-eax;
eax=M32(ebp+edi-0x3f4u,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=M32(ebp+ecx-0x7b0u,0);
edx=ecx;
edx=edx-eax;
eax=eax+ecx;
M32(ebp-0x2cu,0)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
ecx=M32(ebp,16);
eax=M32(ebp-0x24u,0);
edx=(u16)edx;
eax=(u32)(i32)(i16)M16(ecx+eax,0);
M32(ebp-0x10u,0)=eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=(eax&0xffff0000u)|(u16)(M16(eax+0x31bd0d6u,0));
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x4u,0)=ecx;
eax=(u16)esi;
esi=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=eax;
eax=edi;
eax=eax*M32(ebp-0x10u,0);
ecx=ecx*esi;
esi=esi*M32(ebp-0x10u,0);
ecx=ecx-eax;
eax=edx;
eax=eax*M32(ebp-0x10u,0);
edx=edx*M32(ebp-0x4u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x1000u;
ecx=ecx-eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x4u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,16);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax,0)=(u16)ecx;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
ecx=ecx*M32(ebp-0x10u,0);
eax=eax*edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+eax;
ecx=ecx+0x1000u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(edx+esi*4);
edx=M32(ebp,20);
eax=eax+ecx;
ecx=M32(ebp,16);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx,0)=(u16)eax;
edx=M32(ebp-0x20u,0);
eax=edx;
ecx=M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x14u,0)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u32)(i32)(i16)(u16)eax;
edi=(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=esi;
eax=eax*M32(ebp-0x10u,0);
ecx=ecx*M32(ebp-0x14u,0);
edx=(u16)edx;
edx=edx*M32(ebp-0x4u,0);
{u32 t=(ebp+16),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+eax;
eax=edi;
eax=eax*M32(ebp-0x10u,0);
edi=edi*M32(ebp-0x4u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0x1000u;
{u32 n=13;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx-ecx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=M32(ebp-0xcu,0);
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x1000u;
edx=edx-eax;
{u32 n=13;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=M32(ebp-0x30u,0);
{u32 n=9;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(ecx+eax,0)=(u16)edx;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
ecx=ecx*M32(ebp-0x10u,0);
edx=M32(ebp-0x20u,0);
eax=eax*esi;
esi=M32(ebp-0x8u,0);
esi=esi+0x4u;
M32(ebp-0x8u,0)=esi;
ecx=ecx-eax;
eax=(u16)edx;
eax=eax*M32(ebp-0x10u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edi;
edi=M32(ebp-0x18u,0);
edi=edi-0x4u;
M32(ebp-0x18u,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
{u32 n=9;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(eax,0)=(u16)ecx;
eax=eax-0x2u;
ecx=M32(ebp-0x1cu,0);
ecx=ecx-0x2u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0xffffff10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217c620;}
L217c7d9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_217c7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217c7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
ecx=M32(ebp,20);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ecx+956);
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=(esi+478);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=edx;
eax=eax-esi;
esi=esi-edx;
M32(ebp-0x4u,0)=eax;
eax=0x31bcfe8u;
eax=eax-edx;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,16);
eax=eax-ecx;
ecx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x40u,0)=ecx;
L217c832:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx+0x31bd0d6u,0));
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
edi=(u16)eax;
eax=M32(ebp-0x48u,0);
ecx=M16(eax+edx,0);
eax=(u32)(i32)(i16)M16(edx,0);
edx=(u32)(i32)(i16)M16(esi+edx,0);
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=(u32)(i32)(i16)M16(eax+esi,0);
eax=M32(ebp-0x10u,0);
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x3cu,0)=esi;
esi=(u32)(i32)(i16)(u16)edi;
eax=(u32)(i32)(i16)M16(eax,0);
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x28u,0)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0xcu,0)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x4cu,0)=eax;
edi=(u16)ecx;
ecx=esi;
ecx=ecx*eax;
eax=M32(ebp-0xcu,0);
eax=eax*M32(ebp-0x28u,0);
edx=(u16)edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2cu,0)=edx;
ecx=ecx+eax;
eax=edi;
eax=eax*esi;
edi=edi*M32(ebp-0xcu,0);
esi=esi*M32(ebp-0x28u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+0x1000u;
{u32 n=13;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x2cu,0)=esi;
eax=(eax+ecx*4);
ecx=edx;
M32(ebp-0x24u,0)=eax;
edx=esi;
eax=ecx;
ecx=ecx*M32(ebp-0x14u,0);
eax=eax*M32(ebp-0xcu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x1000u;
eax=eax+0x1000u;
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xcu,0);
eax=eax*M32(ebp-0x4cu,0);
edx=edx-eax;
eax=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-edi;
edi=(u32)(i32)(i16)(u16)eax;
edx=edx+ecx;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x2cu,0)=edx;
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
ecx=ecx*edx;
eax=eax*edi;
esi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+eax;
eax=(u16)esi;
eax=eax*M32(ebp-0x14u,0);
esi=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax-ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x28u,0)=eax;
eax=(u16)esi;
eax=eax*ecx;
ecx=ecx*edx;
edx=M32(ebp-0x20u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);
eax=eax*edi;
edi=M32(ebp-0x44u,0);
ecx=ecx-eax;
eax=(u16)esi;
eax=eax*M32(ebp-0x14u,0);
esi=M32(ebp-0x8u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=(u16)edx;
eax=eax*M32(ebp-0xcu,0);
edx=M32(ebp-0x24u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=edx;
eax=eax-ecx;
M32(esi+edi,0)=eax;
eax=(ecx+edx);
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x2cu,0);
M32(esi+ecx,0)=eax;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x38u,0);
eax=(ecx+edx);
ecx=ecx-edx;
edx=M32(ebp-0x30u,0);
M32(edi,0)=eax;
edx=edx+0x2u;
eax=M32(ebp-0x34u,0);
edi=edi+0x4u;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x44u,0)=edi;
M32(eax,0)=ecx;
eax=eax-0x4u;
ecx=M32(ebp-0x40u,0);
ecx=ecx-0x2u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=0xffffff10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217c832;}
L217c9f8:;
edi=M32(ebp,16);
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=edi;
CP(0x217ca06)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0xf0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4cu,0)=eax;
CP(0x217ca16)g_esp=esp;eax=f_203d5b0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
esi=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1u;
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217cb0a;}
L217ca31:;
eax=0xffffffe8u;
M32(ebp-0x40u,0)=eax;
L217ca39:;
eax=(u32)(i32)(i16)eax;
ecx=eax;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(ebp-0x14u,0)=0x0u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=edx;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x10u,0)=edx;
x2=v_d(eax);
eax=M32(ebp,20);
x0=v_d(ecx);
x1=S_pshufd(x1,x0,0);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217ca6e;}
L217ca69:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cabd;}
L217ca6e:;
edx=(edi+956);
M32(ebp-0x4cu,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(eax+956);
if((fa>fb)){goto L217ca86;}
L217ca81:;
{u32 a=M32(ebp-0x1cu,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cabd;}
L217ca86:;
ecx=M32(ebp,8);
eax=(ecx+478);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,20);
if((fa>fb)){goto L217ca9b;}
L217ca96:;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217caba;}
L217ca9b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+478);
if((fa>fb)){goto L217caa9;}
L217caa5:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217caba;}
L217caa9:;
{u32 a=ecx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217cba5;}
L217cab2:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217cba5;}
L217caba:;
ecx=M32(ebp-0x10u,0);
L217cabd:;
edi=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x44u,0)=0xf0u;

L217cad0:;
eax=M32(eax+edi,0);
esi=(esi+2);
eax=eax+ecx;
ecx=M32(ebp-0x48u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi+edx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=M32(eax,0);
eax=eax+M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x10u,0);
M16(esi-0x2u,0)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x4u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L217cad0;}
L217cb02:;
ecx=M32(ebp,8);
goto L217cc5b;
L217cb0a:;
eax=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
{u32 a=eax;u32 r=~a;eax=r;}
if(!((i32)fr<0)){eax=ecx;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x19u);
eax=(u16)eax;
M32(ebp-0x40u,0)=eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L217ca39;}
L217cb59:;
edi=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,20);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x44u,0)=0xf0u;
L217cb72:;
eax=M16(eax+edi,0);
esi=(esi+2);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi+edx-0x2u,0)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=M16(eax,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(esi-0x2u,0)=(u16)eax;
eax=M32(ebp-0x38u,0);
eax=eax+0x4u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L217cb72;}
L217cb9d:;
ecx=M32(ebp,8);
goto L217cc5b;
L217cba5:;
eax=eax+0x10u;
edx=(esi+8);
M32(ebp-0x44u,0)=eax;
esi=edx;
eax=M32(ebp-0x8u,0);
L217cbb3:;
edx=M32(ebp-0x14u,0);
esi=(esi+16);
{u32 t=(ebp-0x14u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(edi+edx*4,0);
edi=edx;
edx=M32(ebp-0x4u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx+edi*2,0)=v_lo64(x0);
edi=M32(ebp-0x44u,0);
x0=MV(edi-0x10u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(esi-0x18u,0)=v_lo64(x0);
x0=MV(edi+eax,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(esi+edx-0x10u,0)=v_lo64(x0);
x0=MV(edi,0);
edi=edi+0x20u;
{u32 a=M32(ebp-0x14u,0),b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=edi;
edi=M32(ebp,16);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(esi-0x10u,0)=v_lo64(x0);
if(((i32)fa<(i32)fb)){goto L217cbb3;}
L217cc5b:;
esi=M32(ebp,12);
edx=esi;
esp-=4;M32(esp,0)=0x1u;
CP(0x217cc67)g_esp=esp;eax=f_21d83d0(ecx,edx);esp+=4;
eax=M32(0x3ee01b8u,0);
esp=esp+0x4u;
{u16 a=M16(ebp-0x40u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,20);
if(((i16)fa<(i16)fb)){goto L217ce21;}
L217cc80:;
eax=(esi+478);
x1=v_d(ecx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217cc98;}
L217cc8e:;
eax=(edx+956);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217ccd9;}
L217cc98:;
eax=M32(ebp,8);
edi=(eax+478);
M32(ebp-0x4cu,0)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,16);
if((fa>fb)){goto L217ccb0;}
L217ccab:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217ccd9;}
L217ccb0:;
ecx=(edi+956);
M32(ebp-0x44u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa>fb)){goto L217ccc5;}
L217ccc0:;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217ccd9;}
L217ccc5:;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217cccf;}
L217ccca:;
{u32 a=M32(ebp-0x44u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217ccd9;}
L217cccf:;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217cd21;}
L217ccd4:;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217cd21;}
L217ccd9:;
edi=M32(ebp-0x4u,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x44u,0)=0xf0u;

L217ccf0:;
eax=(u32)(i32)(i16)M16(esi+edi,0);
esi=(esi+2);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x38u,0);
M32(ecx+edx,0)=eax;
eax=(u32)(i32)(i16)M16(esi-0x2u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xcu,0));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x38u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0xcu,0);
if((fa!=fb)){goto L217ccf0;}
L217cd1c:;
goto L217cf74;
L217cd21:;
eax=eax+0x18u;
M32(ebp-0x44u,0)=0xfu;
ecx=(edi+48);
M32(ebp-0x38u,0)=eax;
eax=(esi+8);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x4cu,0)=eax;
ecx=(edx+16);
eax=M32(ebp-0x4u,0);
edi=M32(ebp-0x4cu,0);
edx=M32(ebp-0x48u,0);
L217cd46:;
esi=M32(ebp-0x38u,0);
edi=(edi+32);
ecx=(ecx+64);
edx=(edx+64);
x0=v_q(M64(esi-0x18u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
esi=M32(ebp-0x8u,0);
x0=S_psrad(x0,v_lo64(x1));
MV(edx-0x70u,0)=x0;
x0=v_q(M64(edi-0x28u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x50u,0)=x0;
x0=v_q(M64(edi+eax-0x20u,0));
x0=S_punpcklwd(x0,x0);
eax=M32(ebp-0x38u,0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx+esi-0x40u,0)=x0;
x0=v_q(M64(edi-0x20u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x40u,0)=x0;
x0=v_q(M64(eax-0x8u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(edx-0x50u,0)=x0;
x0=v_q(M64(edi-0x18u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x30u,0)=x0;
x0=v_q(M64(eax,0));
eax=eax+0x20u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x4u,0);
x0=S_psrad(x0,v_lo64(x1));
MV(edx-0x40u,0)=x0;
x0=v_q(M64(edi-0x10u,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x0=S_psrad(x0,v_lo64(x1));
MV(ecx-0x20u,0)=x0;
if((fa!=fb)){goto L217cd46;}
L217ce1c:;
goto L217cf76;
L217ce21:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217cf3c;}
L217ce2a:;
eax=ecx;
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax;u32 r=0-a;eax=r;}
x0=v_d(eax);
eax=(esi+478);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217ce51;}
L217ce43:;
eax=(edx+956);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cf3c;}
L217ce51:;
eax=M32(ebp,8);
edi=(eax+478);
M32(ebp-0x4cu,0)=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,16);
if((fa>fb)){goto L217ce6d;}
L217ce64:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cf3c;}
L217ce6d:;
ecx=(edi+956);
M32(ebp-0x44u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa>fb)){goto L217ce86;}
L217ce7d:;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cf3c;}
L217ce86:;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217ce94;}
L217ce8b:;
{u32 a=M32(ebp-0x44u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cf3c;}
L217ce94:;
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217cea2;}
L217ce99:;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217cf3c;}
L217cea2:;
x1=MV(0x3994ac0u,0);
eax=(edx+16);
ecx=M32(ebp,8);
M32(ebp-0x4cu,0)=eax;
eax=(esi+8);
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x4u,0);
x1=S_pslld(x1,v_lo64(x0));
L217cec5:;
edi=M32(ebp-0x14u,0);
edx=(edx+32);
x0=v_q(M64(ecx+edi*2,0));
ecx=M32(ebp-0x14u,0);
edi=M32(ebp,16);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
MV(edi+ecx*4,0)=x0;
edi=M32(ebp-0x44u,0);
ecx=ecx+0x8u;
M32(ebp-0x14u,0)=ecx;
x0=v_q(M64(edi-0x8u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
MV(edx-0x30u,0)=x0;
x0=v_q(M64(edi+eax,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
MV(edx+esi-0x20u,0)=x0;
x0=v_q(M64(edi,0));
edi=edi+0x10u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
MV(edx-0x20u,0)=x0;
M32(ebp-0x44u,0)=edi;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,16);
ecx=M32(ebp,8);
if(((i32)fa<(i32)fb)){goto L217cec5;}
L217cf3a:;
goto L217cf79;
L217cf3c:;
edi=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x44u,0)=0xf0u;

L217cf50:;
eax=(u32)(i32)(i16)M16(esi+edi,0);
esi=(esi+2);
edi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi+edx,0)=eax;
eax=(u32)(i32)(i16)M16(esi-0x2u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi,0)=eax;
edi=M32(ebp-0x4u,0);
if((fa!=fb)){goto L217cf50;}
L217cf74:;
esi=edx;
L217cf76:;
edi=M32(ebp,16);
L217cf79:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,20);
if(((i32)fa<(i32)fb)){goto L217d094;}
L217cf89:;
eax=(edi+956);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217cfa1;}
L217cf93:;
eax=(edx+956);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217d094;}
L217cfa1:;
x3=MV(0x3996f80u,0);
eax=0x1u;
x5=MV(0x3997870u,0);
ecx=0x3cu;
x6=MV(0x3997830u,0);
x4=v_d(eax);
eax=0xfu;
edi=(ecx-0x2cu);
x7=v_d(eax);
eax=edx;
L217cfd2:;
eax=(eax+16);
x2=MV(eax+esi-0x10u,0);
x0=x2;
x0=S_psrad(x0,v_lo64(x4));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x1=S_pmovsxwd(x1,x0);
x0=v_d(edi);
x1=S_pand(x1,x5);
x2=S_psrad(x2,v_lo64(x0));
x1=S_pmulld(x1,x3);
x0=S_pshuflw(x0,x2,216);
x1=S_paddd(x1,x6);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x2=MV(eax-0x10u,0);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x3);
x1=S_psrad(x1,v_lo64(x7));
x1=S_paddd(x1,x0);
x0=x2;
x0=S_psrad(x0,v_lo64(x4));
MV(eax+esi-0x10u,0)=x1;
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x1=S_pmovsxwd(x1,x0);
x0=v_d(edi);
x1=S_pand(x1,x5);
x2=S_psrad(x2,v_lo64(x0));
x1=S_pmulld(x1,x3);
x0=S_pshuflw(x0,x2,216);
x1=S_paddd(x1,x6);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x1=S_psrad(x1,v_lo64(x7));
x0=S_pmulld(x0,x3);
x1=S_paddd(x1,x0);
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L217cfd2;}
L217d092:;
goto L217d105;
L217d094:;
edi=edx;
M32(ebp-0x44u,0)=0xf0u;

L217d0a0:;
edx=M32(esi+edi,0);
edi=(edi+4);
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
ecx=eax*0x111u;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0x111u;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
M32(esi+edi-0x4u,0)=ecx;
edx=M32(edi-0x4u,0);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x7fffu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax*0x111u;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0x111u;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi-0x4u,0)=ecx;
if((fa!=fb)){goto L217d0a0;}
L217d102:;
edx=M32(ebp,20);
L217d105:;
edi=M32(ebp,16);
esi=0;
edx=edx-edi;
M32(ebp-0x40u,0)=esi;
M32(ebp,20)=edx;
L217d112:;
edx=M32(edi,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x4cu,0)=eax;
eax=(u32)(i32)(i16)M16(esi+0x31bd2b8u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,20);
esi=(u32)(i32)(i16)M16(esi+0x31bd0d8u,0);
ecx=M32(eax+edi,0);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=(u32)(i32)(i16)(u16)eax;
eax=(u16)ecx;
M32(ebp-0x44u,0)=eax;
ecx=(u16)edx;
edx=M32(ebp-0x4cu,0);
eax=edx;
eax=eax*M32(ebp-0x1cu,0);
edx=edx*esi;
M32(ebp-0x8u,0)=eax;
eax=edi;
eax=eax*esi;
edi=edi*M32(ebp-0x1cu,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x44u,0);
edi=edi+edx;
{u32 t=(ebp-0x8u);u32 n=2;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=eax*esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ecx;
eax=eax*M32(ebp-0x1cu,0);
ecx=ecx*esi;
esi=M32(ebp-0x40u,0);
esi=esi+0x2u;
M32(ebp-0x40u,0)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1000u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0x1000u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x1cu,0);
{u32 n=13;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ecx+edi*4);
edi=M32(ebp,16);
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=(u16)edx;
ecx=eax*0x7befu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x8u,0);
eax=eax*0xf7de0u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp,20);
M32(eax+edi,0)=ecx;
eax=(u16)edx;
ecx=eax*0x7befu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0xf7de0u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x200u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
M32(edi,0)=ecx;
edi=edi+0x4u;
M32(ebp,16)=edi;
{u32 a=esi,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d112;}
L217d21d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_217d230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L217d230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,28);
esp=esp-0x10u;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
ebx=M32(esi,0);
edx=M32(esi,4);
if(((i32)fa<=(i32)fb)){goto L217d44b;}
L217d253:;
ecx=M32(ebp,12);
{u32 t=(ebp+8),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}

L217d260:;
ecx=ecx+M32(ebp,8);
esi=M32(ebp,16);
M32(ebp-0xcu,0)=ecx;
ecx=(u32)(i32)(i16)M16(ecx,0);
esi=(u32)(i32)(i16)M16(esi,0);
esi=esi*ecx;
M32(ebp-0x4u,0)=ecx;
esi=esi+esi;
ecx=(esi+eax);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d296;}
L217d284:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d296;}
L217d28d:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L217d296:;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
esi=ecx;
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,0);
eax=M32(ebp-0x4u,0);
esi=esi*ecx;
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi+esi;
ecx=(esi+eax);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d2d9;}
L217d2c7:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d2d9;}
L217d2d0:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L217d2d9:;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=ecx;
esi=(u32)(i32)(i16)M16(eax,2);
esi=esi*M32(ebp-0x8u,0);
esi=esi+esi;
ecx=(esi+edi);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d308;}
L217d2f6:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d308;}
L217d2ff:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L217d308:;
edi=M32(ebp,16);
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u16)ecx;
esi=(u32)(i32)(i16)M16(edi,2);
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+ecx;
edi=(ecx+eax);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d347;}
L217d335:;
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d347;}
L217d33e:;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-0x80000000u;
L217d347:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
M16(ecx,0)=(u16)eax;
eax=M32(ebp,20);
esi=(u32)(i32)(i16)M16(eax,0);
eax=M32(ebp,12);
M32(ebp-0x10u,0)=esi;
eax=(u32)(i32)(i16)M16(eax,0);
esi=esi*eax;
M32(ebp-0xcu,0)=eax;
esi=esi+esi;
ecx=(esi+ebx);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d386;}
L217d374:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d386;}
L217d37d:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L217d386:;
esi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx*eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+ecx;
ebx=(ecx+esi);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d3be;}
L217d3ac:;
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d3be;}
L217d3b5:;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx-0x80000000u;
L217d3be:;
eax=M32(ebp,20);
esi=(u32)(i32)(i16)M16(eax,2);
esi=esi*M32(ebp-0x8u,0);
esi=esi+esi;
ecx=(esi+edx);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d3ea;}
L217d3d8:;
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d3ea;}
L217d3e1:;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-0x80000000u;
L217d3ea:;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp,20);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)(i32)(i16)M16(esi,2);
esi=M32(ebp-0x10u,0);
ecx=ecx*edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+ecx;
edx=(ecx+eax);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217d42c;}
L217d41a:;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217d42c;}
L217d423:;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0x80000000u;
L217d42c:;
ecx=M32(ebp,12);
eax=M32(ebp-0x4u,0);
M16(ecx,0)=(u16)esi;
ecx=ecx+0x2u;
{u32 t=(ebp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=ecx;
if((fa!=fb)){goto L217d260;}
L217d445:;
ecx=M32(ebp,28);
esi=M32(ebp,32);
L217d44b:;
M32(ecx,4)=edi;
M32(ecx,0)=eax;
edi=M32(esp,0);esp+=4;
M32(esi,0)=ebx;
M32(esi,4)=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_217d460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L217d460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=M32(ebp,20);
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,12);
M32(ebp-0x18u,0)=eax;
edx=M32(ecx,0);
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L217d634;}
L217d484:;
esp-=4;M32(esp,0)=esi;
L217d485:;
ecx=M32(ebp,8);
esi=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x7fffu;
M32(ebp-0xcu,0)=esi;
eax=(ecx+eax*2);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)M16(eax,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,16);
ecx=(u32)(i32)(i16)M16(eax,0);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,16);
M32(ebp-0x10u,0)=ebx;
edx=(u32)(i32)(i16)M16(eax,2);
eax=esi;
eax=eax*ecx;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=ebx;
eax=eax*ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+eax;
eax=esi;
eax=eax*edx;
edx=edx*ebx;
ebx=edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0x7fffu;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax+0x4000u;
edi=(u32)(i32)(i16)(u16)edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=ebx;
ecx=ecx+eax;
eax=M32(ebp,16);
ecx=ecx+edx;
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,4);
edx=(u32)(i32)(i16)M16(eax,6);
eax=edi;
esi=esi*ecx;
eax=eax*ecx;
esi=esi+0x4000u;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=ebx;
eax=eax*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx*edi;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
esi=esi+edx;
M32(ebp-0x28u,0)=esi;
esi=M32(ebp,16);
ecx=(u32)(i32)(i16)M16(esi,8);
eax=(u32)(i32)(i16)M16(esi,12);
edx=(u32)(i32)(i16)M16(esi,14);
esi=(u32)(i32)(i16)M16(esi,10);
M32(ebp-0x1cu,0)=esi;
esi=ebx;
esi=esi*eax;
eax=eax*edi;
esi=esi+0x4000u;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=M32(ebp-0xcu,0);
eax=eax*ecx;
ecx=ecx*M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
ebx=ebx*edx;
eax=eax*esi;
esi=esi*M32(ebp-0x10u,0);
edx=edx*edi;
ebx=ebx+0x4000u;
eax=eax+0x4000u;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ecx+ebx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+edx;
edx=M32(ebp-0x20u,0);
ecx=ecx+esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217d5c9;}
L217d5c2:;
eax=0x7fffu;
goto L217d5d7;
L217d5c9:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L217d5d7:;
ecx=M32(ebp-0x24u,0);
M16(ecx,0)=(u16)eax;
eax=(edx*4);
eax=eax-M32(ebp-0x28u,0);
eax=eax-M32(ebp-0x8u,0);
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217d5f8;}
L217d5f1:;
eax=0x1fffffffu;
goto L217d605;
L217d5f8:;
{u32 a=eax,b=0xe0000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xe0000000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L217d605:;
ecx=(u32)(i32)(i16)M16(ebp,12);
edx=(eax*4);
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d485;}
L217d625:;
eax=M32(ebp,20);
esi=M32(esp,0);esp+=4;
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L217d634:;
M32(ecx,4)=edi;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_217d640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L217d640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x444u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
eax=(ebx+128);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31ba00cu;
esp-=4;M32(esp,0)=0x1e0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x433b9e8u,0);CP(0x217d66c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
edx=(edi+2);
ecx=0;


L217d680:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ebp+ecx*2-0x204u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d680;}
L217d697:;
ecx=0;
edx=(ebx+32);
esi=(edi+866);
L217d6a2:;
eax=M16(edx,0);
edx=(edx+2);
M16(ebp+ecx*2-0x234u,0)=(u16)eax;
esi=(esi+4);
eax=M16(esi-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx-0x2u,0)=(u16)eax;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d6a2;}
L217d6c1:;
ecx=0;
L217d6c3:;
eax=(eax&0xffff0000u)|(u16)(M16(edi+ecx*4,0));
M16(ebp+ecx*2-0x414u,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d6c3;}
L217d6d8:;
ecx=0;
edx=(ebx+80);
esi=(edi+864);


L217d6f0:;
eax=M16(edx,0);
esi=(esi+4);
M16(ebp+ecx*2-0x444u,0)=(u16)eax;
edx=(edx+2);
eax=M16(esi-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx-0x2u,0)=(u16)eax;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d6f0;}
L217d70f:;
esi=(ebx+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=0x31ba384u;
esp-=4;M32(esp,0)=0x31ba01cu;
eax=(ebp-0x444u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x234u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9ecu,0);CP(0x217d737)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,4);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x31ba384u;
esp-=4;M32(esp,0)=0x31ba01cu;
eax=(ebp-0x264u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9ecu,0);CP(0x217d78a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp,8);
esp=esp+0x38u;
ecx=0;


L217d7a0:;
eax=(u32)(i32)(i16)M16(ebp+ecx-0x234u,0);
edi=(u32)(i32)(i16)M16(ebp+ecx-0x444u,0);
edx=(edi+eax);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=(u16)edx;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217d7c7;}
L217d7c0:;
esi=0x7fffu;
goto L217d7d5;
L217d7c7:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0xffff8000u;
if(((i32)fa<(i32)fb)){esi=edx;}
L217d7d5:;
edx=M32(ebp-0x4u,0);
eax=eax-edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx,0)=(u16)esi;
edx=(u16)eax;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217d7f1;}
L217d7ea:;
edx=0x7fffu;
goto L217d7fe;
L217d7f1:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L217d7fe:;
M16(ecx+ebx,0)=(u16)edx;
ecx=ecx+0x2u;
{u32 a=ecx,b=0x210u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d7a0;}
L217d80d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217d820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 df=0;
L217d820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3c0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebx+24);
edi=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=0x31ba01cu;
esp-=4;M32(esp,0)=0x31ba384u;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x433b9ecu,0);CP(0x217d84f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
ecx=0;
edi=edi-esi;

L217d860:;
eax=M16(edi+esi,0);
esi=(esi+2);
M16(ebp+ecx*4-0x3c0u,0)=(u16)eax;
eax=M16(esi-0x2u,0);
M16(ebp+ecx*4-0x3beu,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217d860;}
L217d884:;
eax=(ebx+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31baaa4u;
eax=(ebp-0x3c0u);
esp-=4;M32(esp,0)=0x1e0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9e8u,0);CP(0x217d89f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebx+56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x31bb634u;
eax=(ebp-0x3c0u);
esp-=4;M32(esp,0)=0x1e0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9e8u,0);CP(0x217d8ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
esi=(ebp-0x3c0u);
esp=esp+0x20u;
ecx=0xf0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_217d8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L217d8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1010u;
esp=esp-0x1010u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=ebx;
edx=esi;
M32(ebp-0x18u,0)=ebx;
M32(ebx,612)=0xffffffffu;
M32(ebx,616)=0x0u;
M32(ebx,620)=0x10000u;
CP(0x217d921)g_esp=esp;eax=f_2184a70(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217dfde;}
L217d929:;
eax=0x88888889u;
ecx=(ebp-0xcu);
{u64 r=(u64)eax*M32(esi,0);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x1u;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x20u,0)=edx;
edx=ebx;
esp-=4;M32(esp,0)=0x31b166cu;
esp-=4;M32(esp,0)=0x31b1668u;
CP(0x217d94c)g_esp=esp;eax=f_21da140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L217d95f;}
L217d954:;
esi=M32(esp,0);esp+=4;
eax=0xffffe606u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L217d95f:;
M32(ebp-0x10u,0)=0x0u;
esi=0x8fu;
M32(ebp-0x28u,0)=0x31bd728u;
esp-=4;M32(esp,0)=edi;
L217d973:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x28u);
edx=ebx;
esp-=4;M32(esp,0)=0x31bb644u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xcu);
CP(0x217d987)g_esp=esp;eax=f_21d9f00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L217dfd8;}
L217d993:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xcu,0));
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L217dfd8;}
L217d9a0:;
ecx=(u32)(i32)(i16)(u16)eax;
edx=(ebp-0x8u);
eax=M16(ecx*2+0x31bda50u,0);
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(ecx*2+0x31bd930u,0);
M16(ebp-0x6u,0)=(u16)eax;
eax=M16(ecx*2+0x31bdc98u,0);
M16(ebp-0x4u,0)=(u16)eax;
eax=M16(ecx*2+0x31bdb70u,0);
ecx=ebx;
M16(ebp-0x2u,0)=(u16)eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x217d9e1)g_esp=esp;eax=f_2184320(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217dfdd;}
L217d9ec:;
esi=(u32)(i32)(i16)M16(ebp-0x8u,0);
edi=(edi&0xffff0000u)|(u16)(M16(ebp-0x2u,0));
ecx=(u32)(i32)(i16)M16(ebp-0x4u,0);
edx=(u32)(i32)(i16)M16(ebp-0x6u,0);
ecx=ecx+esi;
eax=(u32)(i32)(i16)(u16)edi;
ecx=ecx+eax;
edx=edx+ecx;
ecx=ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u16)edx;
edx=(ebp-0x1010u);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x217da23)g_esp=esp;eax=f_2182260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217dfcc;}
L217da2e:;
esp=esp-0x8u;
eax=(ebp-0xb0u);
edx=(ebp-0x500u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1010u);
CP(0x217da4a)g_esp=esp;eax=f_2181d70(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x470u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x290u);
CP(0x217da61)g_esp=esp;eax=f_21811d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217dfdd;}
L217da6f:;
eax=(ebp-0xe60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8c0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x470u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x290u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9f4u,0);CP(0x217da91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=MV(0x3995d90u,0);
ecx=0x7u;
esp=esp+0x10u;
eax=0;
x2=v_d(ecx);

L217dab0:;
x0=MV(ebp+eax*4-0x8c0u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2-0x290u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x8b0u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2-0x288u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x8a0u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2-0x280u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x890u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax*2-0x278u,0)=v_lo64(x0);
eax=eax+0x10u;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217dab0;}
L217db5e:;
{u16 a=M16(ebx,2516),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217dc4a;}
L217db6c:;
eax=0x7fffu;
M32(ebx,2514)=0x37fffu;
M16(ebx,2512)=(u16)eax;
edx=(ebp-0xaa0u);
eax=0;
ecx=0xffe00000u;
M16(ebx,2734)=(u16)eax;
eax=esi*0x2bcu;
esi=0x50u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp-0x8u,0)=(u16)eax;

L217dbb0:;
ecx=ecx+0xccccccu;
edx=(edx+2);
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)(M16(eax*2+0x31bd498u,0));
M16(edx-0x2u,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L217dbb0;}
L217dbcf:;
edi=(ebx+2574);
ebx=(ebp-0xa02u);

L217dbe0:;
eax=(u32)(i32)(i16)M16(ebp+esi-0x290u,0);
ecx=(u32)(i32)(i16)M16(ebp+esi-0xaa0u,0);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(ebx,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)(i32)(i16)(u16)ecx;
ecx=(u32)(i32)(i16)M16(edi,0);
ecx=ecx*eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx+eax;
eax=(u16)edx;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217dc1c;}
L217dc15:;
eax=0x7fffu;
goto L217dc2a;
L217dc1c:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L217dc2a:;
M16(ebp+esi-0x290u,0)=(u16)eax;
ebx=ebx-0x2u;
esi=esi+0x2u;
edi=edi+0x2u;
{u32 a=esi,b=0xa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217dbe0;}
L217dc43:;
ebx=M32(ebp-0x18u,0);
edi=(edi&0xffff0000u)|(u16)(M16(ebp-0x2u,0));
L217dc4a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L217dd11;}
L217dc56:;
x0=MV(ebp-0x488u,0);
eax=M32(ebp-0x6cu,0);
ecx=0xbb8u;
M16(ebx,2568)=(u16)edi;
MV(ebx,2524)=x0;
M16(ebx,2570)=(u16)edi;
x0=v_q(M64(ebp-0x478u,0));
M64(ebx,2540)=v_lo64(x0);
x0=v_q(M64(ebp-0x74u,0));
M64(ebx,2548)=v_lo64(x0);
M32(ebx,2556)=eax;
eax=M32(ebp-0x40u,0);
M32(ebx,2560)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebx,2564)=eax;
eax=M32(ebp-0x32u,0);
M16(ebx,2572)=(u16)eax;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L217dcc7;}
L217dcbe:;
eax=eax+eax;
M16(ebx,2572)=(u16)eax;
L217dcc7:;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x8u);
ecx=0x78u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
edi=(ebx+1132);
esi=(ebp-0x290u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=(ebx+736);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x470u);
ecx=(ebp-0x290u);
CP(0x217dcfc)g_esp=esp;eax=f_21d8ec0(ecx,edx);esp+=4;
edi=(ebx+1612);
ecx=0x46u;
esi=(ebp-0x3bcu);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
goto L217dd33;
L217dd11:;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebx+736);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x470u);
ecx=(ebp-0x290u);
CP(0x217dd33)g_esp=esp;eax=f_21d8ec0(ecx,edx);esp+=4;
L217dd33:;
eax=M32(ebp-0x14u,0);
ecx=0x40000u;
eax=(u32)(i32)(i16)eax;
esp=esp+0x10u;
eax=eax*0x1du;
ecx=ecx-eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u16)ecx;
ecx=0;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)(u16)edx;
x0=v_d(eax);
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
if(((i32)fa<(i32)fb)){goto L217de0c;}
L217dd69:;
ecx=0x3u;
x0=v_q(v_lo64(x0));
eax=0;
x1=S_pmovsxwd(x1,x0);
x2=v_d(ecx);

L217dd80:;
x0=v_q(M64(ebp+eax*2-0x470u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+eax*4-0x8c0u,0)=x0;
x0=v_q(M64(ebp+eax*2-0x468u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+eax*4-0x8b0u,0)=x0;
x0=v_q(M64(ebp+eax*2-0x460u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+eax*4-0x8a0u,0)=x0;
x0=v_q(M64(ebp+eax*2-0x458u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_pslld(x0,v_lo64(x2));
MV(ebp+eax*4-0x890u,0)=x0;
eax=eax+0x10u;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217dd80;}
L217de0a:;
goto L217de2e;
L217de0c:;
edx=(u32)(i32)(i16)(u16)edx;

L217de10:;
eax=(u32)(i32)(i16)M16(ebp+ecx*2-0x470u,0);
eax=eax*edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp+ecx*4-0x8c0u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217de10;}
L217de2e:;
eax=(ebp-0x290u);
ecx=0xcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x500u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8c0u);
esp-=4;M32(esp,0)=eax;
edx=(ebx+628);
CP(0x217de59)g_esp=esp;eax=f_2185dd0(ecx,edx);esp+=4;
eax=0x9u;
esp=esp+0x14u;
x1=v_d(eax);
eax=0;

L217de70:;
x0=MV(ebp+eax-0xe60u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax-0x8c0u,0)=x0;
x0=MV(ebp+eax-0xe50u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax-0x8b0u,0)=x0;
x0=MV(ebp+eax-0xe40u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax-0x8a0u,0)=x0;
x0=MV(ebp+eax-0xe30u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax-0x890u,0)=x0;
eax=eax+0x40u;
{u32 a=eax,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217de70;}
L217deca:;
eax=(ebp-0x470u);
ecx=0x96u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
edi=(ebx+1912);
esi=(ebp-0x758u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=(ebp-0x8c0u);
ecx=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebx+654);
CP(0x217df08)g_esp=esp;eax=f_2185dd0(ecx,edx);esp+=4;
esp=esp+0x14u;
ebx=0xffff8000u;
edx=0;


L217df20:;
eax=(u32)(i32)(i16)M16(ebp+edx-0x290u,0);
edi=(u32)(i32)(i16)M16(ebp+edx-0x470u,0);
ecx=(eax+1);
ecx=ecx+edi;
esi=(u16)ecx;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217df47;}
L217df40:;
esi=0x7fffu;
goto L217df4c;
L217df47:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ebx;}
L217df4c:;
eax=eax-edi;
ecx=(u16)eax;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217df5f;}
L217df58:;
ecx=0x7fffu;
goto L217df67;
L217df5f:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebx;}
L217df67:;
M16(ebp+edx-0x290u,0)=(u16)esi;
M16(ebp+edx-0x470u,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=0x1e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217df20;}
L217df82:;
ebx=M32(ebp-0x18u,0);
edx=(ebp-0x470u);
edi=M32(ebp-0x1cu,0);
ecx=(ebp-0x290u);
eax=(ebx+672);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x217dfa1)g_esp=esp;eax=f_217d820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x10u,0);
edi=edi+0x3c0u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=edi;
esp=esp+0x8u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0x8fu;
if((fa<=fb)){goto L217d973;}
L217dfc2:;
eax=M32(ebp-0x2cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L217dfcc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffe5e8u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L217dfd8:;
eax=0xffffe5fcu;
L217dfdd:;
edi=M32(esp,0);esp+=4;
L217dfde:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_217dff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L217dff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=(eax+22);
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=esi;
esi=0xbu;
M32(ebp-0x4u,0)=ebx;
edx=(edx&0xffff0000u)|(u16)(M16(ebx,24));
{u32 n=4;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)edx;
ecx=ebx;
ecx=ecx-eax;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=ecx;
eax=(u16)edx;
L217e024:;
edx=(u32)(i32)(i16)(u16)eax;
ecx=0x3fffffffu;
eax=edx;
M32(ebp-0x14u,0)=edx;
eax=eax*edx;
edi=0x1u;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217e093;}
L217e048:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L217e087;}
L217e04d:;
ebx=M32(ebp-0xcu,0);
ebx=ebx+M32(ebp,8);
L217e053:;
ecx=(u32)(i32)(i16)M16(ebx,0);
ebx=(ebx-0x2u);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x10u,0);
ecx=ecx*edx;
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+ecx;
eax=eax-ecx;
ecx=(u32)(i32)(i16)(u16)esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217e071);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x14u,0);
M32(ebp+edi*4-0x48u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217e053;}
L217e082:;
ebx=M32(ebp-0x4u,0);
goto L217e093;
L217e087:;
ecx=esi;
edi=(ebp-0x44u);
eax=0x7fffffffu;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L217e093:;
eax=0x1u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L217e161;}
L217e0a0:;
ecx=(esi-0x1u);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217e152;}
L217e0ac:;
ecx=(esi-0x1u);
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L217e0bc;}
L217e0b7:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L217e0bc:;
edx=esi;
edx=edx-ecx;
ecx=eax;
x1=v_d(ecx);
ecx=(ebx+18);

L217e0d0:;
x0=MV(ebp+eax*4-0x48u,0);
ecx=(ecx+32);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x30u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x38u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x28u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x28u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x20u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x18u,0);
eax=eax+0x10u;
x0=S_psrad(x0,v_lo64(x1));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x18u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e0d0;}
L217e14e:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217e161;}
L217e152:;
ecx=M32(ebp+eax*4-0x48u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx+eax*2,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e152;}
L217e161:;
eax=M32(ebp+esi*4-0x48u,0);
{u32 a=eax,b=0xffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217e173;}
L217e16c:;
eax=0xffcu;
goto L217e180;
L217e173:;
{u32 a=eax,b=0xfffff004u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xfffff004u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L217e180:;
ecx=M32(ebp,8);
M32(ebp+esi*4-0x48u,0)=eax;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=esi;
M16(ecx-0x2u,0)=(u16)eax;
ecx=ecx-0x2u;
M32(ebp,8)=ecx;
eax=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L217e024;}
L217e1a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_217e1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L217e1b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217e1cb;}
L217e1c7:;
ecx=0;
goto L217e20c;
L217e1cb:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
L217e20c:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
edi=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L217e24f;}
L217e218:;
eax=(u32)(i32)(i16)eax;
ecx=(u32)(i32)(i16)(u16)ecx;
ebx=(esi+eax*4);
esi=(eax+eax);
L217e222:;
edx=M32(ebx,0);
ebx=(ebx-0x4u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=(esi-0x2u);
eax=edx;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp+esi-0x96u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M16(ebp+esi-0x42u,0)=(u16)edx;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217e222;}
L217e24f:;
esi=(u32)(i32)(i16)M16(ebp-0x96u,0);
eax=(u32)(i32)(i16)M16(ebp-0x42u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x98u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
esi=esi+esi;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=ebx;
ecx=eax;
CP(0x217e27a)g_esp=esp;eax=f_2069220(ecx,edx);esp+=4;
edi=eax;
ecx=M32(ebp,8);
{u32 a=edi;u32 r=0-a;edi=r;}
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=(u32)(i32)(i16)(u16)ebx;
if(((i32)fr<=0)){edi=eax;}
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
ecx=edi;
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp-0x5eu,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*edx;
edx=edx*edx;
M16(ebp-0x7au,0)=(u16)ecx;
ecx=0x7fffffffu;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
eax=(eax+edx*2);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ecx=ecx-eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x44u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*esi;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
esi=esi*edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
ecx=ecx+eax;
edx=(ecx+esi*2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217e318;}
L217e314:;
ebx=0;
goto L217e359;
L217e318:;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=edx;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ebx=(u16)eax;
L217e359:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
M32(ebp-0x4u,0)=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x24u,0)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(u16)edx;
edx=0x2u;
M32(ebp-0x18u,0)=eax;
ecx=edx;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
M32(ebp-0x14u,0)=edx;
edi=(edx-0x1u);
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L217e6db;}
L217e396:;
eax=0;
M32(ebp-0xcu,0)=eax;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L217e40e;}
L217e3a0:;
eax=(u32)(i32)(i16)(u16)edx;
ebx=0;
edi=(eax*2-0x2u);
eax=(edx-0x1u);
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;

L217e3c0:;
esi=(u32)(i32)(i16)M16(ebp+ebx-0x96u,0);
edi=(edi-0x2u);
ecx=(u32)(i32)(i16)M16(ebp+edi-0x7au,0);
ebx=(ebx+2);
edx=(u32)(i32)(i16)M16(ebp+edi-0x5eu,0);
eax=(u32)(i32)(i16)M16(ebp+ebx-0x44u,0);
ecx=ecx*esi;
eax=eax*edx;
esi=esi*edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx&0xfffffffeu;
ecx=ecx+M32(ebp-0xcu,0);
eax=eax&0xfffffffeu;
eax=eax+ecx;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+esi*2);
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L217e3c0;}
L217e403:;
edx=M32(ebp-0x14u,0);
edi=0x1u;
ebx=M32(ebp-0x4u,0);
L217e40e:;
edx=(u32)(i32)(i16)(u16)edx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=edx;
ecx=(u32)(i32)(i16)M16(ebp+edx*2-0x98u,0);
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)M16(ebp+edx*2-0x44u,0);
esi=(eax+ecx*8);
esi=esi+esi;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x10u,0);
ecx=eax;
CP(0x217e43f)g_esp=esp;eax=f_2069220(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x4u;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217e453;}
L217e44f:;
eax=0;
goto L217e491;
L217e453:;
eax=edx;
if(!((i32)fr<0)){goto L217e459;}
L217e457:;
{u32 a=eax;u32 r=~a;eax=r;}
L217e459:;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L217e491:;
{u16 a=(u16)ebx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L217e4a9;}
L217e496:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217e4a9;}
L217e49a:;
ebx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
ebx=ebx+0x7fffffffu;
goto L217e4b0;
L217e4a9:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x4u,0));
ebx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L217e4b0:;
eax=ebx;
M32(ebp-0x20u,0)=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
edx=(u16)eax;
esi=(u32)(i32)(i16)(u16)edx;
eax=esi;
M32(ebp-0x8u,0)=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
M16(eax+ecx*2-0x2u,0)=(u16)edx;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x7fe4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217e6cf;}
L217e4ef:;
ecx=M32(ebp-0x14u,0);
{u16 a=(u16)edi,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L217e588;}
L217e4fb:;
edi=M32(ebp-0xcu,0);
eax=0;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ebx=(u16)ecx;
M32(ebp-0x1cu,0)=ebx;
edi=(edi*2-0x2u);

L217e510:;
edx=(u32)(i32)(i16)M16(ebp+eax-0x5eu,0);
edi=(edi-0x2u);
ecx=(u32)(i32)(i16)M16(ebp+eax-0x7au,0);
eax=(eax+2);
esi=(u32)(i32)(i16)M16(ebp+edi-0x5eu,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ebx=M32(ebp-0x10u,0);
ecx=esi;
ecx=ecx*M32(ebp-0x8u,0);
edx=edx+ecx;
ecx=(u32)(i32)(i16)M16(ebp+edi-0x7au,0);
ecx=ecx*M32(ebp-0x8u,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
edx=(ecx+edx*2);
ecx=(u32)(i32)(i16)(u16)ebx;
esi=esi*ecx;
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0xfffffffeu;
edx=edx+esi;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u16)ecx;
M16(ebp+eax-0xd0u,0)=(u16)ecx;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ebp+eax-0xb4u,0)=(u16)edx;
if((fa!=fb)){goto L217e510;}
L217e57d:;
ebx=M32(ebp-0x20u,0);
edi=0x1u;
esi=M32(ebp-0x8u,0);
L217e588:;
ecx=M32(ebp-0xcu,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M16(ebp+ecx*2-0xd0u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*esi;
esi=esi*esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M16(ebp+ecx*2-0xb4u,0)=(u16)ebx;
ecx=0x7fffffffu;
ebx=M32(ebp-0x24u,0);
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
eax=(eax+esi*2);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ecx=ecx-eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)(i32)(i16)(u16)eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(ebp-0x18u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ebx;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
ebx=ebx*edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
ecx=ecx+eax;
edx=(ecx+ebx*2);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217e60a;}
L217e606:;
ebx=0;
goto L217e64b;
L217e60a:;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=edx;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ebx=(u16)eax;
L217e64b:;
{u32 t=(ebp-0x4u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x24u,0)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
M32(ebp-0x10u,0)=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(u16)edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
{u16 a=(u16)edi,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L217e6ae;}
L217e678:;
eax=(u16)edx;
esi=(ebp-0xb2u);
eax=eax+eax;
edi=(ebp-0x7au);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
ecx=eax;
esi=(ebp-0xceu);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
edi=(ebp-0x5eu);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_movs(edi,esi,ecx*2,df,2);if(df){esi-=ecx*2;edi-=ecx*2;}else{esi+=ecx*2;edi+=ecx*2;}ecx=0;
edi=0x1u;
L217e6ae:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,12));
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=edx;
{u16 a=(u16)edx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L217e396;}
L217e6c2:;
ebx=M32(ebp-0x28u,0);
ecx=0x800u;
M16(ebx,0)=(u16)ecx;
goto L217e6eb;
L217e6cf:;
edi=M32(esp,0);esp+=4;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u16)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L217e6db:;
ebx=M32(ebp-0x28u,0);
ecx=0x800u;
M16(ebx,0)=(u16)ecx;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){goto L217e715;}
L217e6eb:;
edx=0;
esi=(u16)eax;
L217e6f0:;
ecx=(u32)(i32)(i16)M16(ebp+edx-0x5eu,0);
edx=(edx+2);
eax=(u32)(i32)(i16)M16(ebp+edx-0x7cu,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
ecx=(ecx*2+0x8000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx+edx,0)=(u16)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L217e6f0;}
L217e715:;
eax=(eax&0xffff0000u)|(u16)((u16)edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217e720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L217e720:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217e72b;}
L217e727:;
eax=0;
goto L217e75f;
L217e72b:;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(u16)eax;
L217e75f:;
edx=(u32)(i32)(i16)(u16)eax;
ecx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=0x1fu;
{u32 n=23;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx-edx;
eax=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217e780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217e780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=edx;
esi=ecx;
edx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3ee01b8u,0);
eax=(edx+12);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e804;}
L217e79d:;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};


L217e7b0:;
x0=v_q(M64(esi+eax*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x2=S_paddd(x2,x0);
x0=v_q(M64(esi+eax*2,8));
x0=S_pmovsxwd(x0,x0);
eax=eax+0x8u;
x0=S_pmulld(x0,x0);
x1=S_paddd(x1,x0);
{u32 a=eax,b=0x44u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e7b0;}
L217e7df:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edx=x1[0];
{u32 a=eax,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217e813;}
L217e804:;
ecx=(u32)(i32)(i16)M16(esi+eax*2,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx*ecx;
edx=edx+ecx;
{u32 a=eax,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e804;}
L217e813:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e881;}
L217e81b:;
eax=0x48u;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L217e830:;
x0=v_q(M64(esi+eax*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x2=S_paddd(x2,x0);
x0=v_q(M64(esi+eax*2,8));
x0=S_pmovsxwd(x0,x0);
eax=eax+0x8u;
x0=S_pmulld(x0,x0);
x1=S_paddd(x1,x0);
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e830;}
L217e861:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
ebx=x1[0];
L217e881:;
{u32 a=eax,b=0x84u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217e899;}
L217e888:;
ecx=(u32)(i32)(i16)M16(esi+eax*2,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx*ecx;
ebx=ebx+ecx;
{u32 a=eax,b=0x84u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e888;}
L217e899:;
ecx=M32(0x3ee01b8u,0);
edi=0;
M32(ebp-0x4u,0)=edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e914;}
L217e8a9:;
eax=0x84u;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};


L217e8c0:;
x0=v_q(M64(esi+eax*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x2=S_paddd(x2,x0);
x0=v_q(M64(esi+eax*2,8));
x0=S_pmovsxwd(x0,x0);
eax=eax+0x8u;
x0=S_pmulld(x0,x0);
x1=S_paddd(x1,x0);
{u32 a=eax,b=0xbcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e8c0;}
L217e8f1:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edi=x1[0];
M32(ebp-0x4u,0)=edi;
L217e914:;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217e93a;}
L217e91b:;

L217e920:;
ecx=(u32)(i32)(i16)M16(esi+eax*2,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx*ecx;
edi=edi+ecx;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e920;}
L217e931:;
ecx=M32(0x3ee01b8u,0);
M32(ebp-0x4u,0)=edi;
L217e93a:;
edi=0;
M32(ebp-0x8u,0)=edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e9a4;}
L217e944:;
eax=0xc0u;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};

L217e950:;
x0=v_q(M64(esi+eax*2,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x0);
x2=S_paddd(x2,x0);
x0=v_q(M64(esi+eax*2,8));
x0=S_pmovsxwd(x0,x0);
eax=eax+0x8u;
x0=S_pmulld(x0,x0);
x1=S_paddd(x1,x0);
{u32 a=eax,b=0xf8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e950;}
L217e981:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edi=x1[0];
M32(ebp-0x8u,0)=edi;
L217e9a4:;
{u32 a=eax,b=0xfcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L217e9c4;}
L217e9ab:;

L217e9b0:;
ecx=(u32)(i32)(i16)M16(esi+eax*2,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx*ecx;
edi=edi+ecx;
{u32 a=eax,b=0xfcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217e9b0;}
L217e9c1:;
M32(ebp-0x8u,0)=edi;
L217e9c4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217e9cc;}
L217e9c8:;
eax=0;
goto L217ea02;
L217e9cc:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
eax=(u16)eax;
L217ea02:;
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
M32(ebp-0xcu,0)=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=0x1fu;
eax=esi;
{u32 n=23;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u8)edx;
ecx=ecx+eax;
eax=(u16)ecx;
ecx=(u16)eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217ea32;}
L217ea2e:;
edx=0;
goto L217ea68;
L217ea32:;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|ebx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
edx=(u16)eax;
L217ea68:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax-edx;
edx=M32(ebp-0x4u,0);
{u32 n=23;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u8)ebx;
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x1cu,0)=eax;
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217ea92;}
L217ea8e:;
ebx=0;
goto L217eac8;
L217ea92:;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
ebx=(u16)eax;
L217eac8:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
eax=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-ebx;
{u32 n=23;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(u8)edx;
ecx=ecx+eax;
eax=(u16)ecx;
M32(ebp-0x10u,0)=eax;
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217eaef;}
L217eaeb:;
edx=0;
goto L217eb25;
L217eaef:;
ecx=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edi;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
edx=(u16)eax;
L217eb25:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-edx;
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
esi=(u16)eax;
eax=M32(ebp,8);
edi=esi;
ecx=M32(eax,0);
CP(0x217eb47)g_esp=esp;eax=f_217e720(ecx,0);esp+=4;
edx=(u16)eax;
ecx=(u32)(i32)(i16)(u16)esi;
ebx=edx;
esi=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
eax=eax-edi;
edi=edi-M32(ebp-0x14u,0);
eax=(u16)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=(u16)edi;
if(((i32)fr<0)){esi=eax;}
eax=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x18u,0);
edi=(u32)(i32)(i16)(u16)esi;
esi=edi;
esi=esi-eax;
eax=M32(ebp-0xcu,0);
edx=edx-eax;
eax=eax-ebx;
ecx=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(u16)edx;
if(((i32)fr<0)){ecx=eax;}
edx=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)+b);}
eax=M32(ebp-0x1cu,0);
ebx=(u32)(i32)(i16)(u16)eax;
esi=ebx;
esi=esi-edi;
edi=M32(ebp-0x20u,0);
edx=edx-edi;
eax=edi;
eax=eax-M32(ebp-0xcu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(u16)eax;
eax=(u16)edx;
edx=M32(ebp-0x4u,0);
if(((i32)fr<0)){ecx=eax;}
eax=M32(ebp-0x10u,0);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=M32(ebp-0x14u,0);
esi=(u32)(i32)(i16)(u16)eax;
eax=edi;
eax=eax-ecx;
ecx=ecx-edi;
eax=(u16)eax;
{u32 b=ebx,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
ecx=(u16)ecx;
if(((i32)(fa-fb)<0)){ecx=eax;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
ecx=M32(ebp-0x24u,0);
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0xdc3u;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0xb6eu;
ebx=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,6));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,2));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ecx,0));
eax=(u16)eax;
ecx=(u32)(i32)(i16)(u16)eax;
eax=ecx;
eax=eax*ecx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
edi=0x3u;
eax=eax*ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0xffffffe7u;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x2e2bu;
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u16)eax;
{u16 a=(u16)esi,b=(u16)esi;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217ec73;}
L217ec33:;
edx=esi;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 n=10;u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
edx=edx&0x3ffu;
edx=edx|0x400u;
eax=(esi-0x3u);
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217ec63;}
L217ec52:;
ecx=edi;
ecx=ecx-esi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u16)edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
goto L217ec78;
L217ec63:;
ecx=(ecx&0xffff0000u)|(u16)((u16)eax);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u16)edx;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=(u16)eax;
goto L217ec78;
L217ec73:;
eax=0xffffc000u;
L217ec78:;
{u16 a=(u16)ebx,b=(u16)ebx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L217ec8c;}
L217ec7d:;
eax=(u32)(i32)(i16)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
ecx=(u32)(i32)(i16)(u16)ebx;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217ec85);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=(u16)eax;
goto L217ec91;
L217ec8c:;
eax=0x7fffu;
L217ec91:;
eax=(u32)(i32)(i16)eax;
eax=eax*0x2e2bu;
ebx=M32(esp,0);esp+=4;
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217ece2;}
L217eca9:;
edx=eax;
{u32 a=eax;u32 r=~a;eax=r;}
esi=(esi&0xffff0000u)|(u16)((u16)eax);
edx=edx&0x3ffu;
{u32 n=10;u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
edx=edx|0x400u;
eax=(esi-0x3u);
eax=(u16)eax;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217ecd7;}
L217eccb:;
edi=edi-esi;
ecx=edi;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u16)edx;
goto L217ece7;
L217ecd7:;
ecx=(ecx&0xffff0000u)|(u16)((u16)eax);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((i32)(i16)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u16)edx;
goto L217ece7;
L217ece2:;
ecx=0x4000u;
L217ece7:;
eax=M32(ebp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(eax,0)=(u16)ecx;
ecx=M32(ebp,8);
eax=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_217ed00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L217ed00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ecx=0;
esi=0;
x0=(V){0,0,0,0};
M32(esp,12)=esi;
esp-=4;M32(esp,0)=edi;
M64(esp,32)=v_lo64(x0);
M32(esp,20)=ecx;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217ee22;}
L217ed2a:;
esi=M32(esp,36);
edi=M32(esp,32);
L217ed32:;
eax=M32(esp,20);
edx=M32(ebp,24);
M32(esp,28)=ecx;
eax=M32(edx+eax*4,0);
M32(esp,32)=eax;
eax=M32(ebp,20);
M32(esp,24)=eax;
goto L217ed54;
L217ed50:;
eax=M32(esp,24);
L217ed54:;
edx=M32(ebp,20);
eax=(u32)(i32)(i16)M16(eax,0);
ecx=(u32)(i32)(i16)M16(edx+ecx*2,0);
ecx=ecx*eax;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
if((fa==fb)){eax=ecx;}
ecx=M32(esp,16);
{i64 r=(i64)(i32)eax*(i32)M32(esp,32);eax=(u32)r;edx=(u32)((u64)r>>32);}
SG(eax);CP(0x217ed79)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217edaf;}
L217ed7f:;
if(((i32)fr>0)){goto L217ed85;}
L217ed81:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217eda5;}
L217ed85:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217ede5;}
L217ed89:;
if(((i32)fr>0)){goto L217ed8f;}
L217ed8b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217ede5;}
L217ed8f:;
ebx=ebx|0xffffffffu;
eax=0x7fffffffu;
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217edce;}
L217ed9f:;
if(((i32)fa>(i32)fb)){goto L217eda5;}
L217eda1:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L217edce;}
L217eda5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L217ede5;}
L217eda9:;
if(((i32)fr<0)){goto L217edaf;}
L217edab:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L217ede5;}
L217edaf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L217ede5;}
L217edb3:;
if(((i32)fr<0)){goto L217edb9;}
L217edb5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L217ede5;}
L217edb9:;
ebx=0;
eax=0x80000000u;
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217ede5;}
L217edc8:;
if(((i32)fa>(i32)fb)){goto L217edce;}
L217edca:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L217ede5;}
L217edce:;
eax=M32(esp,16);
{u32 n=1,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1,b=esi,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,16)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L217ede9;
L217ede5:;
eax=M32(esp,16);
L217ede9:;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(esp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 t=(esp+24),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edi;
ebx=esi;
M32(esp,28)=ecx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217ed50;}
L217ee08:;
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=eax;
M32(esp,20)=ecx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217ed32;}
L217ee1e:;
esi=eax;
goto L217ee2a;
L217ee22:;
ebx=M32(esp,36);
edx=M32(esp,32);
L217ee2a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217ee84;}
L217ee2e:;
ecx=ebx;
edi=0x20u;
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=ebx;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
eax=(u32)(i32)(i16)eax;
edi=edi-eax;
eax=edx;
edx=ebx;
ecx=edi;
SG(eax);CP(0x217ee80)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
goto L217eeda;
L217ee84:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L217ee91;}
L217ee88:;
edi=0x1u;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
goto L217eeda;
L217ee91:;
if(!((i32)fr==0)){goto L217ee97;}
L217ee93:;
eax=0;
goto L217eed1;
L217ee97:;
ecx=edx;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L217eed1:;
edi=(u32)(i32)(i16)(u16)eax;
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
L217eeda:;
eax=M32(ebp,16);
ecx=(eax+eax);
eax=M32(ebp,28);
ecx=ecx-edi;
ecx=ecx-esi;
ecx=ecx+M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_217ef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L217ef00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x5b8u;
eax=(u32)(i32)(i16)M16(ebx,12);
eax=eax*0xacu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x98u,0)=edx;
M32(ebp-0x6cu,0)=edi;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
esi=eax;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u16 a=(u16)eax;u16 r=0-a;eax=(eax&0xffff0000u)|(u16)(r);}
esi=esi&0x3ffu;
ecx=(u16)eax;
esi=esi|0x400u;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L217ef5b;}
L217ef56:;
{u32 n=(ecx&31);u16 a=(u16)esi;u16 r=(u16)((i32)(i16)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
goto L217ef60;
L217ef5b:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
L217ef60:;
edx=M32(ebx,16);
ecx=edi;
eax=(u16)esi;
eax=(u32)(i32)(i16)eax;
eax=eax*0x11du;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u16)eax;
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
eax=eax+0x4c8u;
esp-=4;M32(esp,0)=eax;
CP(0x217ef8a)g_esp=esp;eax=f_217e780(ecx,edx);esp+=4;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x20u,0));
esp=esp+0x8u;
M16(ebp-0x20u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x599au;
eax=eax+0xb33c000u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x58u,0)=edx;
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
x0=v_d(eax);
eax=edx;
eax=eax*edx;
edx=0x1000u;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
MV(ebp-0x1a0u,0)=x0;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
edx=M32(ebx,8);
esi=(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x5cu,0)=esi;
esi=M32(ebp-0x6cu,0);
x0=v_d(eax);
eax=0x2000u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
x0=S_punpcklwd(x0,x0);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=0;
eax=eax*eax;
x0=S_pshufd(x0,x0,0);
MV(ebp-0x190u,0)=x0;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x1d0u;
edi=(u16)eax;

L217f020:;
eax=(eax&0xffff0000u)|(u16)(M16(esi+ecx*2,0));
edx=(edx+2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx-0x2u,0)=(u16)eax;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217f020;}
L217f031:;
eax=M32(ebx,8);
ecx=0x31b1410u;
esi=M32(ebp-0x5cu,0);
ecx=ecx-eax;
M32(ebp-0x80u,0)=ecx;
ecx=(ebp-0x3b8u);
ecx=ecx-eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x84u,0)=ecx;
edx=(eax+592);
ecx=(ebp-0x5b8u);
M32(ebp-0x94u,0)=edx;
ecx=ecx-eax;
M32(ebp-0x90u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)esi;
M32(ebp-0x60u,0)=ecx;
ecx=(u32)(i32)(i16)(u16)edi;
M32(ebp-0x24u,0)=ecx;
ecx=0x1u;
x0=v_d(ecx);
ecx=(eax+1024);
M32(ebp-0x88u,0)=ecx;
ecx=(eax+1104);
M32(ebp-0x70u,0)=ecx;
ecx=(eax+1076);
eax=eax+0x46au;
M32(ebp-0x8cu,0)=ecx;
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x78u,0)=eax;
eax=M32(ebx,20);
MV(ebp-0x160u,0)=x0;
M32(ebp-0x68u,0)=eax;

L217f0d0:;
edi=0;
esi=edx;
L217f0d4:;
eax=M16(esi-0x200u,0);
esi=(esi+2);
ecx=(u32)(i32)(i16)M16(edi*2+0x31b1410u,0);
edx=M16(esi-0x2u,0);
M16(esi-0x252u,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
M16(esi-0x52u,0)=(u16)edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+edi*2-0x3b8u,0)=(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ebp+edi*2-0x5b8u,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0xd8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217f0d4;}
L217f11e:;
eax=M32(ebp-0x64u,0);
edx=M32(ebx,8);
ecx=M32(ebp-0x98u,0);
M32(ebp-0x8u,0)=0x28u;
eax=(eax+eax*4);
esi=(edx+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(ebp-0x6cu,0);
eax=(u32)(i32)(i16)eax;
edi=edi+0x30u;
ecx=(ecx+eax*2);
edi=(edi+eax*2);

L217f150:;
eax=M16(edi,0);
esi=(esi+2);
M16(esi-0x2u,0)=(u16)eax;
edi=edi+0x2u;
edx=M16(ecx,0);
ecx=ecx+0x2u;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x80u,0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x84u,0);
ecx=(u32)(i32)(i16)M16(ecx+esi-0x2u,0);
eax=eax*ecx;
M16(esi,510)=(u16)edx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edi+esi-0x2u,0)=(u16)eax;
edi=M32(ebp-0x18u,0);
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*ecx;
ecx=M32(ebp-0x90u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M16(ecx+esi-0x2u,0)=(u16)eax;
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L217f150;}
L217f1aa:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xdu;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x3b8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x130u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9e4u,0);CP(0x217f1c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=0xcu;
esp=esp+0x14u;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebp-0x28u,0));
edx=(u16)eax;
eax=M32(ebp-0x130u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217f223;}
L217f1e2:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L217f223:;
ecx=(u32)(i32)(i16)(u16)eax;
edx=edx+ecx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x10u,0)=edx;
eax=0;
x1=v_d(ecx);
L217f234:;
x0=MV(ebp+eax*4-0x130u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax*4-0x130u,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217f234;}
L217f250:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217f262;}
L217f255:;
{u32 t=(ebp+eax*4-0x130u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217f255;}
L217f262:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x5b8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433b9e4u,0);CP(0x217f27e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x54u,0);
eax=0xcu;
eax=(eax&0xffff0000u)|(u16)((u16)eax-M16(ebp-0x28u,0));
esp=esp+0x14u;
edx=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217f298;}
L217f294:;
eax=0;
goto L217f2d9;
L217f298:;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=esi;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L217f2d9:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x4cu,0);
edx=edx+ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x48u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(ebp-0x50u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x130u,0);
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0x7fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*M32(ebp-0x60u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x60u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+0x4000u;
M32(ebp-0x30u,0)=ecx;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
M32(ebp-0x8u,0)=esi;
eax=M32(ebp-0x12cu,0);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*M32(ebp-0x58u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x58u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x14u,0)=edi;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xe8u,0)=edx;
if(((i32)fa<(i32)fb)){goto L217f4c7;}
L217f381:;
x0=v_q(M64(ebp-0x190u,0));
eax=0xfu;
x5=MV(0x3997870u,0);
x6=MV(0x3997830u,0);
x4=S_pmovsxwd(x4,x0);
x0=v_q(M64(ebp-0x1a0u,0));
ecx=(eax+1);
x0=S_pmovsxwd(x0,x0);
x7=v_d(eax);
edx=(eax-0xdu);
MV(ebp-0x150u,0)=x0;
eax=0;
L217f3c1:;
x2=MV(ebp-0x160u,0);
x3=MV(ebp+eax-0x130u,0);
x0=MV(ebp+eax-0x128u,0);
x1=MV(ebp+eax-0x12cu,0);
x0=S_psrad(x0,v_lo64(x2));
x3=S_psrad(x3,v_lo64(x2));
x3=S_paddd(x3,x0);
x0=x1;
x0=S_psrad(x0,v_lo64(x2));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x2=S_pmovsxwd(x2,x0);
x0=v_d(ecx);
x2=S_pand(x2,x5);
x1=S_psrad(x1,v_lo64(x0));
x2=S_pmulld(x2,x4);
x0=S_pshuflw(x0,x1,216);
x2=S_paddd(x2,x6);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x4);
x2=S_psrad(x2,v_lo64(x7));
x2=S_paddd(x2,x0);
x0=x3;
x0=S_psrad(x0,M64(ebp-0x160u,0));
x2=S_psrad(x2,M64(ebp-0x160u,0));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x1=S_pmovsxwd(x1,x0);
x0=v_d(ecx);
x1=S_pand(x1,x5);
x1=S_pmulld(x1,MV(ebp-0x150u,0));
x3=S_psrad(x3,v_lo64(x0));
x1=S_paddd(x1,x6);
x0=S_pshuflw(x0,x3,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,MV(ebp-0x150u,0));
x1=S_psrad(x1,v_lo64(x7));
x1=S_paddd(x1,x0);
x0=v_d(edx);
x1=S_psrad(x1,v_lo64(x0));
x2=S_psubd(x2,x1);
MV(ebp+eax-0xe4u,0)=x2;
eax=eax+0x10u;
{u32 a=eax,b=0x2cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217f3c1;}
L217f4c2:;
goto L217f54d;
L217f4c7:;
edi=0;

L217f4d0:;
ecx=M32(ebp+edi-0x130u,0);
eax=M32(ebp+edi-0x128u,0);
edx=M32(ebp+edi-0x12cu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
esi=ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0x7fffu;
eax=(u32)(i32)(i16)(u16)ecx;
esi=esi*M32(ebp-0x58u,0);
ecx=edx;
eax=eax*M32(ebp-0x58u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx*M32(ebp-0x60u,0);
esi=esi+0x4000u;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*M32(ebp-0x60u,0);
ecx=ecx+0x4000u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-esi;
M32(ebp+edi-0xe4u,0)=ecx;
edi=edi+0x4u;
{u32 a=edi,b=0x2cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217f4d0;}
L217f547:;
esi=M32(ebp-0x8u,0);
edi=M32(ebp-0x14u,0);
L217f54d:;
ecx=M32(ebp-0x24u,0);
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx&0x7fffu;
edx=edx*ecx;
eax=(u32)(i32)(i16)(u16)esi;
esi=edi;
eax=eax*ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi&0x7fffu;
esi=esi*ecx;
edx=edx+0x4000u;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
{u32 t=(ebp-0x10u),b=0x5u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)(u16)edi;
eax=eax*ecx;
esi=esi+0x4000u;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=M32(ebp-0x18u,0);
edi=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*ecx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0x7fffu;
edi=edi*ecx;
edi=edi+0x4000u;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=M32(ebp-0x4u,0);
ecx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
eax=(u32)(i32)(i16)eax;
ecx=ecx*M32(ebp-0x24u,0);
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x8u,0)=ecx;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*M32(ebp-0x24u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=ecx;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*M32(ebp-0x24u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=ecx;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x7fffu;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*M32(ebp-0x24u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x1cu,0)=ecx;
eax=M32(ebp-0x10u,0);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(u32)(i32)(i16)eax;
ecx=(eax-0x14u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217f66c;}
L217f663:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L217f67a;
L217f66c:;
ecx=0x14u;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L217f67a:;
{u32 t=(ebp-0xe8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
ecx=(eax-0x14u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217f694;}
L217f68b:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L217f6a2;
L217f694:;
ecx=0x14u;
ecx=ecx-eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L217f6a2:;
x1=MV(ebp-0x160u,0);
ecx=(edx+eax);
eax=0;

L217f6b0:;
x0=MV(ebp+eax*4-0xe8u,0);
x0=S_psrad(x0,v_lo64(x1));
MV(ebp+eax*4-0xe8u,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217f6b0;}
L217f6cc:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217f6de;}
L217f6d1:;
{u32 t=(ebp+eax*4-0xe8u);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217f6d1;}
L217f6de:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x34u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(u16)eax;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x50u,0)=esi;
esi=M32(ebp-0x70u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x88u,0);
edi=(u16)edx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=0x0u;

L217f740:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217f87b;}
L217f74a:;
edx=eax;
{u32 a=edx;u32 r=~a;edx=r;}
if(!((i32)fr<0)){edx=eax;}
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx|ecx;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
ecx=ecx*0x8c0b2891u;
{u32 n=26;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u32)(i32)(i8)M8(ecx+0x31ad368u,0));
{u16 a=(u16)ecx;u16 r=a-1;ecx=(ecx&0xffff0000u)|(u16)(r);}
edx=(u16)ecx;
ecx=(u16)ecx;
M32(ebp-0x1cu,0)=edx;
edx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
edi=(u32)(i32)(i16)(u16)ecx;
ecx=(u32)(i32)(i16)M16(esi,0);
edi=edi-ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217f7dc;}
L217f7a4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217f7ae;}
L217f7a8:;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L217f7b4;
L217f7ae:;
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L217f7b4:;
edi=M32(ebp-0x14u,0);
ecx=(u16)eax;
esi=ecx*0x148u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0x290u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x2000u;
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+eax;
goto L217f87d;
L217f7dc:;
esi=edi;
esi=esi-edx;
{u32 a=esi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217f825;}
L217f7e5:;
{u16 a=M16(ebp-0x1cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L217f7f2;}
L217f7ec:;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L217f7f8;
L217f7f2:;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L217f7f8:;
edi=M32(ebp-0x14u,0);
ecx=esi;
edx=0x148u;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)edx;
edx=(u16)eax;
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*ecx;
esi=(edx+eax*2);
goto L217f87d;
L217f825:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217f82f;}
L217f829:;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L217f835;
L217f82f:;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L217f835:;
edx=M32(ebp-0x4u,0);
ecx=(esi-0x6u);
esi=M32(ebp+edx-0x130u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(u16)eax;
ecx=ecx*0x5200u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
eax=eax*0xa400u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=esi+ecx;
esi=esi+eax;
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
edi=M32(ebp-0x10u,0);
edi=edi+0x6u;
eax=eax+edi;
edi=(u16)eax;
M32(ebp-0x14u,0)=edi;
goto L217f880;
L217f87b:;
esi=0;
L217f87d:;
edx=M32(ebp-0x4u,0);
L217f880:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp+edx-0xe8u,0);
esi=esi+edx;
ecx=M32(ebp-0x10u,0);
M32(eax,0)=esi;
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(eax,0)=(u16)ecx;
eax=(u16)edx;
ecx=eax*0x7eb8u;
eax=(u16)esi;
eax=eax*0x144u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x4u,0);
eax=eax*0x288u;
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*0xfd70u;
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp+esi-0xe8u,0)=ecx;
eax=eax+0x4u;
esi=esi+0x4u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if(((i32)fa<=(i32)fb)){goto L217f740;}
L217f905:;
{u16 a=(u16)edi,b=M16(ebp-0x10u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217f933;}
L217f90b:;
edx=M32(ebp-0x70u,0);
eax=0;
esi=(u32)(i32)(i16)(u16)edi;
L217f913:;
ecx=M16(edx,0);
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217f924;}
L217f91b:;
ecx=ecx-esi;
{u32 t=(ebp+eax*4-0x130u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217f924:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x2u;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217f913;}
L217f92d:;
eax=(u16)edi;
M32(ebp-0x10u,0)=eax;
L217f933:;
eax=M32(ebp-0xcu,0);
edi=0;
edx=M32(ebp-0x74u,0);
eax=(u16)eax;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x8cu,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x14u,0)=eax;
L217f950:;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L217faa9;}
L217f95a:;
ecx=esi;
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=esi;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u16)eax;
eax=(u16)eax;
M32(ebp-0x1cu,0)=ecx;
ecx=(u32)(i32)(i16)(u16)eax;
M32(ebp-0x2cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,0);
edx=M32(ebp-0xcu,0);
edx=(u32)(i32)(i16)(u16)edx;
edx=edx-eax;
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217f9ff;}
L217f9b7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217f9c1;}
L217f9bb:;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L217f9c7;
L217f9c1:;
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L217f9c7:;
edi=M32(ebp+edi*4-0x54u,0);
eax=(u16)esi;
ecx=eax*0x148u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)(u16)esi;
edx=eax*0x290u;
eax=M32(ebp-0xcu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
eax=(u16)eax;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=edx;
goto L217fab4;
L217f9ff:;
edx=edx-ecx;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L217fa52;}
L217fa06:;
{u16 a=M16(ebp-0x1cu,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L217fa11;}
L217fa0d:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L217fa15;
L217fa11:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L217fa15:;
edi=M32(ebp+edi*4-0x54u,0);
ecx=edx;
eax=0x148u;
edx=(u16)esi;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(u32)(i32)(i16)(u16)eax;
edx=edx*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+0x2000u;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+edi;
edx=(edx+eax*2);
eax=M32(ebp-0xcu,0);
eax=(u16)eax;
M32(ecx,0)=edx;
goto L217fab4;
L217fa52:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217fa5a;}
L217fa56:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L217fa5e;
L217fa5a:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L217fa5e:;
edi=M32(ebp+edi*4-0x54u,0);
ecx=(edx-0x6u);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u16)esi;
ecx=eax*0x5200u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)(u16)esi;
edx=eax*0xa400u;
eax=M32(ebp-0x2cu,0);
eax=eax-M32(ebp-0x34u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edi;
edx=edx+ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0x6u;
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
eax=(u16)eax;
M32(ebp-0x4u,0)=eax;
eax=(u16)eax;
M32(ecx,0)=edx;
goto L217fab4;
L217faa9:;
edx=M32(ebp+edi*4-0x54u,0);
edi=edx;
M32(eax,0)=edx;
eax=M32(ebp-0x38u,0);
L217fab4:;
ecx=M32(ebp-0x8u,0);
eax=(u16)eax;
M16(ecx,0)=(u16)eax;
eax=(u16)edx;
ecx=eax*0x144u;
eax=(u16)edi;
eax=eax*0x7eb8u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2000u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x2000u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x8u,0);
eax=eax*0x288u;
edx=edx+0x2u;
M32(ebp-0x8u,0)=edx;
ecx=ecx+eax;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x18u,0);
eax=eax*0xfd70u;
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
M32(ebp+edi*4-0x54u,0)=ecx;
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217f950;}
L217fb28:;
edx=M32(ebp-0x4u,0);
{u16 a=(u16)edx,b=M16(ebp-0xcu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fbb7;}
L217fb35:;
ecx=M32(ebp-0x74u,0);
eax=(u32)(i32)(i16)(u16)edx;
ecx=M16(ecx,0);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fb48;}
L217fb43:;
ecx=ecx-eax;
{u32 t=(ebp-0x54u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fb48:;
esi=M32(ebx,8);
ecx=M16(esi,1132);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fb5c;}
L217fb57:;
ecx=ecx-eax;
{u32 t=(ebp-0x50u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fb5c:;
ecx=M16(esi,1134);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fb6d;}
L217fb68:;
ecx=ecx-eax;
{u32 t=(ebp-0x4cu);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fb6d:;
ecx=M16(esi,1136);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fb7e;}
L217fb79:;
ecx=ecx-eax;
{u32 t=(ebp-0x48u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fb7e:;
ecx=M16(esi,1138);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fb8f;}
L217fb8a:;
ecx=ecx-eax;
{u32 t=(ebp-0x44u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fb8f:;
ecx=M16(esi,1140);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fba0;}
L217fb9b:;
ecx=ecx-eax;
{u32 t=(ebp-0x40u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fba0:;
ecx=M16(esi,1142);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L217fbb1;}
L217fbac:;
ecx=ecx-eax;
{u32 t=(ebp-0x3cu);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L217fbb1:;
eax=(u16)edx;
M32(ebp-0xcu,0)=eax;
L217fbb7:;
eax=(ebp-0x150u);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xb4u);
ecx=(ebp-0xe8u);
CP(0x217fbd1)g_esp=esp;eax=f_217e1b0(ecx,edx);esp+=4;
esp=esp+0x8u;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr<0)){goto L217fc14;}
L217fbd9:;
eax=0x800u;
edx=(ebp-0xb4u);
M16(ebp-0xb4u,0)=(u16)eax;
ecx=(ebp-0xe8u);
eax=(ebp-0x150u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
MV(ebp-0xb2u,0)=x0;
M64(ebp-0xa2u,0)=v_lo64(x0);
CP(0x217fc11)g_esp=esp;eax=f_217e1b0(ecx,edx);esp+=4;
esp=esp+0x8u;
L217fc14:;
eax=(ebp-0x144u);
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0xf8u);
ecx=(ebp-0x54u);
CP(0x217fc2b)g_esp=esp;eax=f_21d93f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L217fc9a;}
L217fc37:;
x2=MV(0x3997830u,0);
eax=0xfu;
x3=v_d(eax);
eax=0;

L217fc50:;
x0=v_q(M64(ebp+eax-0xb2u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax+0x31b13f4u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ebp+eax-0xb2u,0)=v_lo64(x0);
eax=eax+0x8u;
{u32 a=eax,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217fc50;}
L217fc98:;
goto L217fccb;
L217fc9a:;
edx=0;

L217fca0:;
eax=(u32)(i32)(i16)M16(ebp+edx-0xb2u,0);
ecx=(u32)(i32)(i16)M16(edx+0x31b13f4u,0);
ecx=ecx*eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebp+edx-0xb2u,0)=(u16)ecx;
edx=edx+0x2u;
{u32 a=edx,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217fca0;}
L217fccb:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xf8u,0));
edx=0;
M16(ebp-0x17cu,0)=(u16)eax;

L217fce0:;
eax=(u32)(i32)(i16)M16(ebp+edx-0xf6u,0);
ecx=(u32)(i32)(i16)M16(edx+0x31b1614u,0);
ecx=ecx*eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(u16)ecx;
M16(ebp+edx-0xf6u,0)=(u16)eax;
M16(ebp+edx-0x17au,0)=(u16)eax;
edx=edx+0x2u;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217fce0;}
L217fd16:;
eax=M32(ebp-0xe8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217fd24;}
L217fd20:;
edx=0;
goto L217fd65;
L217fd24:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
edx=(u16)eax;
L217fd65:;
ecx=(u32)(i32)(i16)(u16)edx;
eax=0;
x1=v_d(ecx);

L217fd70:;
x0=MV(ebp+eax*4-0xe8u,0);
x0=S_pslld(x0,v_lo64(x1));
MV(ebp+eax*4-0xe8u,0)=x0;
eax=eax+0x4u;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217fd70;}
L217fd8c:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L217fd9e;}
L217fd91:;
{u32 t=(ebp+eax*4-0xe8u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L217fd91;}
L217fd9e:;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+edx;
esp-=4;M32(esp,0)=0xbu;
eax=(u32)(i32)(i16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(0x433b9e0u,0);CP(0x217fdc8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
ecx=(ebp-0xb4u);
eax=(ebp-0x1b8u);
esp-=4;M32(esp,0)=eax;
CP(0x217fddc)g_esp=esp;eax=f_217dff0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x1cu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217fdec;}
L217fde6:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
L217fdec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L217fecc;}
L217fdf4:;
ecx=esi;
CP(0x217fdfb)g_esp=esp;eax=f_2105df0(ecx,0);esp+=4;
esi=M32(ebp-0x4u,0);
edi=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x20u,0));
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)eax;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(esi-0xeu);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217fe16;}
L217fe12:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L217fe1a;
L217fe16:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L217fe1a:;
ecx=M32(ebp-0x7cu,0);
edi=edi+edx;
edx=(u32)(i32)(i16)(u16)ecx;
edx=edx*eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217fe30;}
L217fe2c:;
eax=0;
goto L217fe71;
L217fe30:;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 a=eax;u32 r=~a;eax=r;}
if(!((i32)fr<0)){eax=edi;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L217fe71:;
eax=(u32)(i32)(i16)eax;
ecx=0x10u;
ecx=ecx-eax;
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax;u32 r=0-a;eax=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L217fe9d;}
L217fe82:;
ecx=eax;
edx=0x1u;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)(u16)edi;
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x38u,0);
ecx=ecx*eax;
eax=(u16)ecx;
goto L217fea2;
L217fe9d:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u16)edi;
L217fea2:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L217feb1;}
L217fea7:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x217fead);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L217feb6;
L217feb1:;
eax=0x7fffffffu;
L217feb6:;
esi=esi-M32(ebp-0x1cu,0);
{u32 b=0x7u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L217fec4;}
L217febe:;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L217fed1;
L217fec4:;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L217fed1;
L217fecc:;
eax=0x64u;
L217fed1:;
ecx=M32(ebp-0x68u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x78u,0);
x0=MV(ebp-0x1b8u,0);
M32(ebp-0x30u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x1a8u,0));
M64(eax,16)=v_lo64(x0);
eax=eax+0x18u;
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0xcu;
eax=(u32)(i32)(i16)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(0x433b9e0u,0);CP(0x217ff1b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
ecx=(ebp-0x17cu);
eax=(ebp-0x16cu);
esp-=4;M32(esp,0)=eax;
CP(0x217ff2f)g_esp=esp;eax=f_21d9ae0(ecx,0);esp+=4;
eax=M32(ebp-0x30u,0);
esp=esp+0x1cu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L217ff3f;}
L217ff39:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x30u,0)=eax;
L217ff3f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L218001f;}
L217ff47:;
ecx=esi;
CP(0x217ff4e)g_esp=esp;eax=f_2105df0(ecx,0);esp+=4;
esi=M32(ebp-0x30u,0);
edi=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x20u,0));
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)eax;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(esi-0xeu);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L217ff69;}
L217ff65:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
goto L217ff6d;
L217ff69:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L217ff6d:;
ecx=M32(ebp-0x7cu,0);
edi=edi+edx;
edx=(u32)(i32)(i16)(u16)ecx;
edx=edx*eax;
M32(ebp-0x38u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L217ff83;}
L217ff7f:;
eax=0;
goto L217ffc4;
L217ff83:;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
{u32 a=eax;u32 r=~a;eax=r;}
if(!((i32)fr<0)){eax=edi;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
eax=eax*0x8c0b2891u;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(eax+0x31ad368u,0));
{u16 a=(u16)eax;u16 r=a-1;eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
L217ffc4:;
eax=(u32)(i32)(i16)eax;
ecx=0x10u;
ecx=ecx-eax;
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax;u32 r=0-a;eax=r;fa=0;fb=a;}
if(((i32)(fa-fb)<0)){goto L217fff0;}
L217ffd5:;
ecx=eax;
edx=0x1u;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
eax=(u32)(i32)(i16)(u16)edi;
ecx=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x38u,0);
ecx=ecx*eax;
eax=(u16)ecx;
goto L217fff5;
L217fff0:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=(u16)edi;
L217fff5:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L2180004;}
L217fffa:;
ecx=(u32)(i32)(i16)(u16)eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2180000);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L2180009;
L2180004:;
eax=0x7fffffffu;
L2180009:;
esi=esi-M32(ebp-0x1cu,0);
{u32 b=0x7u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L2180017;}
L2180011:;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L2180024;
L2180017:;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L2180024;
L218001f:;
eax=0x64u;
L2180024:;
esi=M32(ebp-0x68u,0);
ecx=M32(ebp-0x5cu,0);
edx=M32(ebp-0x64u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,4)=eax;
esi=esi+0x8u;
x0=v_q(M64(ebp-0x16cu,0));
eax=M32(ebp-0x164u,0);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=ecx+0xcu;
M32(ebp-0x64u,0)=edx;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x94u,0);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x68u,0)=esi;
if(((i32)fa<(i32)fb)){goto L217f0d0;}
L2180064:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}

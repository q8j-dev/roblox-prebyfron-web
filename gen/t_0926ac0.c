#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_702040(u32,u32);
u32 f_704710(u32,u32);
u32 f_7047d0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_79ffe0(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_8278e0(u32,u32);
u32 f_828050(u32,u32);
u32 f_8d8b10(u32,u32);
u32 f_8ee800(u32,u32);
u32 f_8f84f0(u32,u32);
u32 f_9184a0(u32,u32);
u32 f_926740(u32,u32);
u32 f_926b40(u32,u32);
u32 f_927ba0(u32,u32);
u32 f_927c50(u32,u32);
u32 f_927d30(u32,u32);
u32 f_927df0(u32,u32);
u32 f_927fd0(u32,u32);
u32 f_928150(u32,u32);
u32 f_928350(u32,u32);
u32 f_9284d0(u32,u32);
u32 f_928690(u32,u32);
u32 f_928700(u32,u32);
u32 f_9287b0(u32,u32);
u32 f_928860(u32,u32);
u32 f_9288a0(u32,u32);
u32 f_928950(u32,u32);
u32 f_928a90(u32,u32);
u32 f_928c90(u32,u32);
u32 f_928e10(u32,u32);
u32 f_928f70(u32,u32);
u32 f_929130(u32,u32);
u32 f_929290(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b69d40(u32,u32);
u32 f_b80450(u32,u32);
u32 f_10562e0(u32,u32);
u32 f_1802680(u32,u32);
u32 f_1802dc0(u32,u32);
u32 f_1819c20(u32,u32);
u32 f_18265a0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_926ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L926ac0:;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926ad5;}
L926ac9:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926ad5;}
L926ad2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L926ad5:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_926ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L926ae0:;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926afe;}
L926ae9:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926afe;}
L926af2:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926afe;}
L926afb:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L926afe:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_926b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L926b10:;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926b2b;}
L926b19:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926b2b;}
L926b22:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L926b37;}
L926b2b:;
{u8 a=M8(0x3cf7e20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L926b37;}
L926b34:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L926b37:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_926b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L926b40:;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926b67;}
L926b49:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926b67;}
L926b52:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926b67;}
L926b5b:;
{u8 a=M8(0x3cf7e30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926b67;}
L926b64:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L926b67:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_926b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L926b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27009bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
CP(0x926b9b)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x3cu);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x3cu,0)=0x3782748u;
M32(ebp-0x38u,0)=esi;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x18u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
edi=M32(esi,20);
{u32 a=edi,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926bfe;}
L926bd8:;
M32(ebp,8)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L926bf8;}
L926bed:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x926bf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
ecx=M32(ebp-0x18u,0);
L926bf8:;
{u32 t=(esi+20),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L926c0e;
L926bfe:;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+16);
CP(0x926c0b)g_esp=esp;eax=f_9284d0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
L926c0e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L926c23;}
L926c12:;
edx=M32(ecx,0);
eax=(ebp-0x3cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x926c23)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L926c23:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_926df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L926df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2700a73u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x34u,0)=eax;
ecx=M32(eax,0);
eax=M32(0x42a8190u,0);
M32(ebp-0x10u,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9278a8;}
L926e31:;
{u32 t=M32(0x42a819cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x98u);
{u32 t=M32(0x42a8198u,0);esp-=4;M32(esp,0)=t;}
CP(0x926e48)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
esi=M32(edi,16);
edi=M32(edi,20);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926e77;}
L926e59:;

L926e60:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L92794e;}
L926e6b:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x926e70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L926e60;}
L926e77:;
esi=M32(ebp-0x10u,0);
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
CP(0x926e85)g_esp=esp;eax=f_7047d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,16);
M32(esi,20)=eax;
esi=esi+0x4u;
M32(ebp-0x60u,0)=esi;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L92786f;}
L926ea4:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x18u);
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0x926eb9)g_esp=esp;eax=f_927fd0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L92703d;}
L926eca:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L92703d;}
L926ed7:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L92703d;}
L926ee4:;
edx=M32(ebp-0x34u,0);
eax=M32(0x42a81a0u,0);
ecx=M32(edx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9278fe;}
L926efa:;
{u32 t=M32(0x42a81acu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42a81a8u,0);esp-=4;M32(esp,0)=t;}
CP(0x926f0e)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
eax=M32(esi,4);
esi=M32(esi,0);
ecx=M32(ebp-0x78u,0);
edi=M32(ebp-0x74u,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L92701f;}
L926f2e:;

L926f30:;
{u8 a=M8(0x3cf7e50u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926f7d;}
L926f39:;
eax=M32(esi,0);
{u8 a=M8(eax,1426),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto L926f4d;}
L926f44:;
{u8 a=M8(eax,1427),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L926f7d;}
L926f4d:;
eax=M32(eax,1040);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L926f7d;}
L926f57:;
eax=M32(eax,196);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L926f7d;}
L926f61:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L926f7d;}
L926f68:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L926f7d;}
L926f76:;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x926f7d)g_esp=esp;eax=f_1819c20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L926f7d:;
{u8 a=M8(0x3cf7158u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,0);
if((fa==fb)){goto L926f9a;}
L926f88:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L926f9a;}
L926f8c:;
{u32 a=M32(ecx,1060),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L926f9a;}
L926f95:;
CP(0x926f9a)g_esp=esp;eax=f_8f84f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L926f9a:;
eax=M32(esi,0);
esi=M32(eax,1328);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L92700d;}
L926fa9:;
edx=M32(ebp-0x1cu,0);
eax=edi;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x6cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L926fcf;}
L926fbe:;
ecx=(ebp-0x78u);
SG(edi);CP(0x926fc6)g_esp=esp;eax=f_928150(ecx,0);esp+=4;
edx=M32(ebp-0x78u,0);
edi=M32(ebp-0x74u,0);
M32(ebp-0x1cu,0)=edx;
L926fcf:;
ecx=edi;
eax=esi;
ecx=ecx-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+esi;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
eax=eax&ecx;
ecx=0;
L926fe5:;
esi=(edx+eax*4);
edx=M32(esi,0);
{u32 a=edx,b=M32(ebp-0x68u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927005;}
L926fef:;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L92700d;}
L926ff4:;
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax&M32(ebp-0x3cu,0);
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L926fe5;}
L927003:;
goto L92700d;
L927005:;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x6cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=eax;
L92700d:;
esi=M32(ebp-0x18u,0);
esi=esi+0x8u;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L926f30;}
L92701f:;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x927034)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
goto L927046;
L92703d:;
ecx=M32(ebp-0x78u,0);
edi=M32(ebp-0x74u,0);
M32(ebp-0x1cu,0)=ecx;
L927046:;
edx=M32(ebp-0x34u,0);
eax=M32(0x42a81b0u,0);
ecx=M32(edx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L927953;}
L92705c:;
{u32 t=M32(0x42a81bcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42a81b8u,0);esp-=4;M32(esp,0)=t;}
CP(0x927070)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esi=0;
edi=edi-ecx;
M8(ebp-0x4u,0)=0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927090;}
L927082:;
eax=M32(ebp-0x68u,0);
L927085:;
{u32 a=M32(ecx+esi*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927090;}
L92708a:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L927085;}
L92708f:;

L927090:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
L927092:;
if((fa==fb)){goto L9270ec;}
L927094:;
eax=M32(ecx+esi*4,0);
eax=M32(eax,908);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax,880);
SG(ebx);CP(0x9270ab)g_esp=esp;eax=f_1802dc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(eax,868);
eax=M32(ecx,0);
eax=M32(eax,20);
{u32 t=eax;CP(0x9270bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9270d3;}
L9270bf:;
ecx=M32(ebp-0x18u,0);
eax=M32(ecx,880);
{u32 t=M32(eax,564);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9270d3)g_esp=esp;eax=f_18265a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L9270d3:;
eax=M32(ebp-0x68u,0);
ecx=M32(ebp-0x1cu,0);

L9270e0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L927092;}
L9270e5:;
{u32 a=M32(ecx+esi*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9270e0;}
L9270ea:;
goto L927090;
L9270ec:;
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x927101)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9277e6;}
L927115:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9277e6;}
L927122:;
esi=M32(ebp-0x10u,0);
M8(esi,0)=0x0u;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9273bc;}
L927135:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9273bc;}
L927142:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9273bc;}
L92714f:;
eax=M32(ebp-0x38u,0);
edi=0x1u;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(0x3cec288u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L927176;}
L927162:;
{u32 t=M32(0x3cec28cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,28);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x927171)g_esp=esp;eax=f_926740(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp-0x18u,0)=eax;
L927176:;
ecx=(esi+36);
esp-=4;M32(esp,0)=edi;
CP(0x92717f)g_esp=esp;eax=f_927df0(ecx,0);esp+=8;edx=RG(edx);
ecx=(esi+48);
esp-=4;M32(esp,0)=edi;
CP(0x927188)g_esp=esp;eax=f_927d30(ecx,0);esp+=8;
ecx=(esi+60);
esp-=4;M32(esp,0)=edi;
CP(0x927191)g_esp=esp;eax=f_927c50(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927288;}
L92719e:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927288;}
L9271ab:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927288;}
L9271b8:;
{u8 a=M8(0x3cf7e30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927288;}
L9271c5:;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
eax=M32(0x42a81c0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9279a5;}
L9271db:;
{u32 t=M32(0x42a81ccu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42a81c8u,0);esp-=4;M32(esp,0)=t;}
CP(0x9271ef)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
ecx=(esi+72);
M8(ebp-0x4u,0)=0xbu;
CP(0x9271fc)g_esp=esp;eax=f_927ba0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,76);
esi=M32(esi,72);
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927269;}
L927209:;
eax=ecx;

L927210:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927262;}
L927217:;
eax=M32(esi,28);
edx=M32(esi,4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L927230;}
L927224:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x92722e)g_esp=esp;eax=f_8278e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L92725f;
L927230:;
CP(0x927235)g_esp=esp;eax=f_828050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
M32(eax,0)=eax;
eax=M32(esi,4);
M32(eax,4)=eax;
M32(esi,8)=0x0u;
eax=M32(esi,4);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x92725c)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L92725f:;
eax=M32(ebp-0x20u,0);
L927262:;
esi=esi+0x20u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927210;}
L927269:;
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x92727e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(ebp-0x10u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
L927288:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9272f5;}
L92728d:;
eax=M32(ebp-0x10u,0);
esp=esp-0x10u;
ecx=M32(ebp-0x60u,0);
edi=M32(esi,28);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp,8);
M8(esi,1)=0x1u;
esi=M32(0x3cec28cu,0);
M32(ebp-0x44u,0)=ecx;
ecx=esp;
x0=MV(eax,0);
esp=esp-0x20u;
eax=esp;
MV(ebp-0x54u,0)=x0;
x0=MV(ebp-0x5cu,0);
MV(eax,0)=x0;
x0=MV(ebp-0x4cu,0);
MV(eax,16)=x0;
SG(ebx);CP(0x9272ce)g_esp=esp;eax=f_928350(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x9272e0)g_esp=esp;eax=f_79ffe0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,28);
SG(ebx);CP(0x9272ec)g_esp=esp;eax=f_b69d40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(edi,1)=0x0u;
goto L9275ff;
L9272f5:;
edi=M32(ebp-0x10u,0);
M8(edi,1)=0x0u;
eax=M32(edi,8);
esi=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9275ff;}
L92730d:;

L927310:;
eax=M32(esi,0);
ecx=M32(edi,36);
M32(eax,388)=ecx;
eax=M32(esi,0);
ecx=M32(edi,48);
M32(eax,392)=ecx;
eax=M32(esi,0);
ecx=M32(edi,60);
M32(eax,396)=ecx;
CP(0x927336)g_esp=esp;eax=f_926b40(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L927345;}
L92733a:;
eax=M32(esi,0);
ecx=M32(edi,72);
M32(eax,400)=ecx;
L927345:;
ecx=M32(esi,0);
edi=M32(edi,60);
ecx=ecx+0x64u;
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x927354)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927365;}
L927358:;
ecx=M32(eax,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927365;}
L92735f:;
esp-=4;M32(esp,0)=edi;
CP(0x927365)g_esp=esp;eax=f_10562e0(ecx,edx);esp+=8;edx=RG(edx);
L927365:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
SG(edi);CP(0x92736f)g_esp=esp;eax=f_8ee800(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,0);
M32(eax,388)=0x0u;
eax=M32(esi,0);
M32(eax,392)=0x0u;
eax=M32(esi,0);
M32(eax,396)=0x0u;
CP(0x927398)g_esp=esp;eax=f_926b40(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9273a8;}
L92739c:;
eax=M32(esi,0);
M32(eax,400)=0x0u;
L9273a8:;
edi=M32(ebp-0x10u,0);
esi=esi+0x8u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927310;}
L9273b7:;
goto L9275ff;
L9273bc:;
ecx=(esi+36);
M8(esi,1)=0x0u;
esp-=4;M32(esp,0)=0x1u;
CP(0x9273ca)g_esp=esp;eax=f_927df0(ecx,0);esp+=8;edx=RG(edx);
edi=(esi+48);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
M32(ebp-0x38u,0)=edi;
CP(0x9273d9)g_esp=esp;eax=f_927d30(ecx,0);esp+=8;
ecx=(esi+60);
esp-=4;M32(esp,0)=0x1u;
CP(0x9273e3)g_esp=esp;eax=f_927c50(ecx,0);esp+=8;edx=RG(edx);
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927539;}
L9273f0:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927539;}
L9273fd:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927539;}
L92740a:;
{u8 a=M8(0x3cf7e30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927539;}
L927417:;
esp-=4;M32(esp,0)=0x1u;
ecx=(esi+72);
CP(0x927421)g_esp=esp;eax=f_927ba0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,72);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,76);
esi=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927539;}
L927438:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
SG(ebx);CP(0x927452)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927a9b;}
L92745f:;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M8(ebp-0x4u,0)=0xeu;
eax=M32(esi,24);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,16);
eax=eax-M32(esi,12);
esp-=4;M32(esp,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x92749f)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x9274ad)g_esp=esp;eax=f_928a90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927507;}
L9274b4:;
eax=M32(ebp-0x40u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L9274ce;}
L9274be:;
eax=M32(ebp-0x58u,0);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x9274cc)g_esp=esp;eax=f_8278e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto L927507;
L9274ce:;
edx=M32(ebp-0x58u,0);
CP(0x9274d6)g_esp=esp;eax=f_828050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x58u,0);
edx=0;
M32(eax,0)=eax;
eax=M32(ebp-0x58u,0);
M32(eax,4)=eax;
ecx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x50u,0);
ecx=ecx-edi;
ecx=ecx+0x3u;
M32(ebp-0x54u,0)=0x0u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edi,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927507;}
L927502:;
eax=M32(ebp-0x58u,0);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L927507:;
ecx=(ebp-0x50u);
SG(ebx);SG(edi);CP(0x92750f)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x58u,0);
CP(0x927517)g_esp=esp;eax=f_828050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x927523)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x20u;
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x4u;
{u32 a=esi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927438;}
L927536:;
edi=M32(ebp-0x38u,0);
L927539:;
ecx=M32(ebp-0x60u,0);
eax=M32(ecx,4);
esi=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9275fc;}
L92754c:;

L927550:;
eax=M32(esi,0);
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
M32(eax,388)=ecx;
eax=M32(esi,0);
ecx=M32(edi,0);
M32(eax,392)=ecx;
eax=M32(esi,0);
ecx=M32(edx,60);
M32(eax,396)=ecx;
CP(0x927578)g_esp=esp;eax=f_926b40(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L927587;}
L92757c:;
eax=M32(esi,0);
ecx=M32(edx,72);
M32(eax,400)=ecx;
L927587:;
ecx=M32(esi,0);
edi=M32(ecx,396);
ecx=ecx+0x64u;
eax=M32(ecx,0);
eax=M32(eax,56);
{u32 t=eax;CP(0x927599)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9275aa;}
L92759d:;
ecx=M32(eax,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9275aa;}
L9275a4:;
esp-=4;M32(esp,0)=edi;
CP(0x9275aa)g_esp=esp;eax=f_10562e0(ecx,edx);esp+=8;edx=RG(edx);
L9275aa:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
SG(edi);CP(0x9275b4)g_esp=esp;eax=f_8ee800(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,0);
M32(eax,388)=0x0u;
eax=M32(esi,0);
M32(eax,392)=0x0u;
eax=M32(esi,0);
M32(eax,396)=0x0u;
CP(0x9275dd)g_esp=esp;eax=f_926b40(0,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9275ed;}
L9275e1:;
eax=M32(esi,0);
M32(eax,400)=0x0u;
L9275ed:;
edi=M32(ebp-0x38u,0);
esi=esi+0x8u;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927550;}
L9275fc:;
edi=M32(ebp-0x10u,0);
L9275ff:;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
eax=M32(0x42a81d0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L9279f7;}
L927615:;
{u32 t=M32(0x42a81dcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42a81d8u,0);esp-=4;M32(esp,0)=t;}
CP(0x927629)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x11u;
{u8 a=M8(0x3cf7df0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9276b2;}
L927636:;
{u8 a=M8(0x3cf7e00u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9276b2;}
L92763f:;
{u8 a=M8(0x3cf7e10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9276b2;}
L927648:;
{u8 a=M8(0x3cf7e30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9276b2;}
L927651:;
ecx=M32(edi,76);
eax=M32(edi,72);
M32(ebp-0x14u,0)=ecx;
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9276b2;}
L927661:;
edi=M32(eax,4);
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L9276a8;}
L92766a:;

L927670:;
eax=M32(esi,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,16));
eax=M32(eax,196);
{u8 a=M8(eax,563),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L92769a;}
L927684:;
M8(eax,563)=(u8)ecx;
ecx=M32(eax,380);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L92769a;}
L927694:;
esp-=4;M32(esp,0)=eax;
CP(0x92769a)g_esp=esp;eax=f_1802680(ecx,0);esp+=8;edx=RG(edx);
L92769a:;
eax=M32(esi,0);
esi=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927670;}
L9276a2:;
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
L9276a8:;
eax=eax+0x20u;
M32(ebp,8)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927661;}
L9276b2:;
M8(ebp-0x4u,0)=0x12u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9276c7)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
edx=M32(ebp-0x34u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(0x42a81e0u,0);
ecx=M32(edx,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L927a49;}
L9276e4:;
{u32 t=M32(0x42a81ecu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
{u32 t=M32(0x42a81e8u,0);esp-=4;M32(esp,0)=t;}
CP(0x9276f8)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x7cu,0)=edx;
M8(eax,0)=0x1u;
ecx=(eax+36);
M8(ebp-0x4u,0)=0x15u;
eax=M32(ecx,4);
edi=M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp,8)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927775;}
L927719:;

L927720:;
eax=M32(edi,4);
esi=M32(edi,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927754;}
L92772c:;
edi=eax;

L927730:;
ecx=M32(esi,12);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=esi;
if(!((i8)fr==0)){goto L92773f;}
L92773d:;
eax=M32(esi,0);
L92773f:;
ecx=ecx&0xfffffff8u;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 t=eax;CP(0x927747)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=esi+0x10u;
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927730;}
L927751:;
edi=M32(ebp,8);
L927754:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,0);
CP(0x92775f)g_esp=esp;eax=f_9184a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,0);
esp=esp+0x4u;
M32(edi,4)=eax;
edi=edi+0xcu;
M32(ebp,8)=edi;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927720;}
L927772:;
edx=M32(ebp-0x7cu,0);
L927775:;
eax=M32(ebp-0x10u,0);
M8(eax,0)=0x0u;
eax=edx;
M8(ebp-0x4u,0)=0x16u;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9277cc;}
L92778b:;
ecx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(edx&0xffffff00u)|(u8)((u8)edx&0x1u);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
M32(ebp,8)=edx;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9277bd;}
L92779f:;
eax=eax&0xfffffff8u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
ecx=M32(eax,8);
eax=(ebp-0x88u);
if(((i8)fr==0)){eax=M32(ebp-0x88u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x9277b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp,8);
esp=esp+0x4u;
L9277bd:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L9277cc;}
L9277c1:;
ecx=M32(ebp-0x88u,0);
SG(ebx);CP(0x9277cc)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L9277cc:;
M8(ebp-0x4u,0)=0x17u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x9277e1)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
goto L927835;
L9277e6:;
eax=M32(ebp-0x10u,0);
M16(eax,0)=0x0u;
edi=M32(eax,8);
esi=M32(eax,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927835;}
L9277f8:;

L927800:;
eax=M32(esi,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(eax,388)=0x0u;
eax=M32(esi,0);
M32(eax,392)=0x0u;
eax=M32(esi,0);
M32(eax,396)=0x0u;
ecx=M32(esi,0);
SG(edi);CP(0x92782e)g_esp=esp;eax=f_8ee800(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927800;}
L927835:;
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L92786f;}
L927840:;
eax=M32(ebp-0x70u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L927862;}
L927851:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L927ab1;}
L927862:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0x92786c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L92786f:;
M32(ebp-0x4u,0)=0x19u;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x927893)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L9278a8:;
esp-=4;M32(esp,0)=0x42a8190u;
CP(0x9278b2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a8190u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L926e31;}
L9278c2:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37826c4u;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x9278da)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a8190u;
M32(0x42a8198u,0)=eax;
M32(0x42a819cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x9278f6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L926e31;
L9278fe:;
esp-=4;M32(esp,0)=0x42a81a0u;
CP(0x927908)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a81a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L926efa;}
L927918:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37826e8u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x4u;
CP(0x92792d)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a81a0u;
M32(0x42a81a8u,0)=eax;
M32(0x42a81acu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0x927946)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L926efa;
L92794e:;
CP(0x927953)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x927953);
L927953:;
esp-=4;M32(esp,0)=0x42a81b0u;
CP(0x92795d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a81b0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L92705c;}
L92796d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x3782714u;
M8(ebp-0x4u,0)=0x7u;
ecx=0x3774b38u;
CP(0x927984)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a81b0u;
M32(0x42a81b8u,0)=eax;
M32(0x42a81bcu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0x92799d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L92705c;
L9279a5:;
esp-=4;M32(esp,0)=0x42a81c0u;
CP(0x9279af)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a81c0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9271db;}
L9279bf:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x378261cu;
M8(ebp-0x4u,0)=0xau;
ecx=0x3774b38u;
CP(0x9279d6)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a81c0u;
M32(0x42a81c8u,0)=eax;
M32(0x42a81ccu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0x9279ef)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L9271db;
L9279f7:;
esp-=4;M32(esp,0)=0x42a81d0u;
CP(0x927a01)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a81d0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927615;}
L927a11:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x3782644u;
M8(ebp-0x4u,0)=0x10u;
ecx=0x3774b38u;
CP(0x927a28)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a81d0u;
M32(0x42a81d8u,0)=eax;
M32(0x42a81dcu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0x927a41)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L927615;
L927a49:;
esp-=4;M32(esp,0)=0x42a81e0u;
CP(0x927a53)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a81e0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L9276e4;}
L927a63:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x3782678u;
M8(ebp-0x4u,0)=0x13u;
ecx=0x3774b38u;
CP(0x927a7a)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a81e0u;
M32(0x42a81e8u,0)=eax;
M32(0x42a81ecu,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0x927a93)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L9276e4;
L927a9b:;
ecx=(ebp-0x2cu);
CP(0x927aa3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x927ab1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L927ab1:;
SG(ebx);SG(edi);CP(0x927ab6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x927ab6);
}
u32 f_927ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L927ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2700a9bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=0x14u;
eax=M32(edi,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x927b0e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927b7e;}
L927b15:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
ecx=(esi+12);
M32(ebp-0x4u,0)=0x0u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,16);
eax=eax-M32(edi,12);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x927b5d)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x927b6a)g_esp=esp;eax=f_928a90(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L927b7e:;
ecx=(ebp-0x1cu);
CP(0x927b86)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x927b94)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x927b94);
}
u32 f_927ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L927ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
ecx=ebx;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L927bd7;}
L927bbb:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
edx=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x927bca)g_esp=esp;eax=f_928690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L927bd7:;
if((fa<=fb)){goto L927c07;}
L927bd9:;
eax=M32(edi,8);
eax=eax-edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L927bf5;}
L927be5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x927bee)g_esp=esp;eax=f_928c90(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L927bf5:;
esi=esi-ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
edx=esi;
SG(ebx);SG(edi);CP(0x927c01)g_esp=esp;eax=f_929290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,4)=eax;
esp=esp+0x4u;
L927c07:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_927c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L927c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,4);
edx=ecx;
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L927c95;}
L927c76:;
edx=M32(edi,0);
eax=(esi+esi*2);
esp-=4;M32(esp,0)=ecx;
esi=(edx+eax*4);
edx=ecx;
ecx=esi;
CP(0x927c88)g_esp=esp;eax=f_928700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L927c95:;
if((fa<=fb)){goto L927cd4;}
L927c97:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L927cc3;}
L927cb0:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x927cbc)g_esp=esp;eax=f_928e10(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L927cc3:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x927cd1)g_esp=esp;eax=f_928860(ecx,0);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
L927cd4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_927d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L927d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
ebx=M32(edi,4);
edx=ebx;
ecx=M32(edi,0);
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L927d90;}
L927d62:;
edi=(esi+esi*2);
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
esi=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927d81;}
L927d70:;
ecx=esi;
SG(ebx);CP(0x927d77)g_esp=esp;eax=f_8d8b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=esi+0xc0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L927d70;}
L927d81:;
eax=M32(ebp-0x4u,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L927d90:;
if((fa<=fb)){goto L927dd1;}
L927d92:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L927dc1;}
L927dac:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x927db8)g_esp=esp;eax=f_928f70(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L927dc1:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x927dce)g_esp=esp;eax=f_9288a0(ecx,edx);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
L927dd1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_927df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L927df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,4);
edx=ecx;
edx=edx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L927e35;}
L927e16:;
edx=M32(edi,0);
eax=(esi+esi*2);
esp-=4;M32(esp,0)=ecx;
esi=(edx+eax*4);
edx=ecx;
ecx=esi;
SG(ebx);CP(0x927e28)g_esp=esp;eax=f_9287b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L927e35:;
if((fa<=fb)){goto L927e74;}
L927e37:;
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L927e63;}
L927e50:;
eax=(ebp+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x927e5c)g_esp=esp;eax=f_929130(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L927e63:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi-ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x927e71)g_esp=esp;eax=f_928950(ecx,0);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
L927e74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_927ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L927ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e99fdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L927f30;}
L927ef7:;
M32(ebp-0x10u,0)=edi;
M32(edi,36)=0x0u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927f1a;}
L927f12:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x927f17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L927f1a:;
{u32 t=(esi+4),b=0x28u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L927f30:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x927f39)g_esp=esp;eax=f_9284d0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_927f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L927f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L927fb3;}
L927f71:;
eax=M32(esi,8);
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L927f8f;}
L927f80:;
ecx=M32(edx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L927fc2;}
L927f8d:;
edx=ecx;
L927f8f:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x927f9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L927fb3:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L927fc2:;
SG(ebx);SG(edi);CP(0x927fc7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x927fc7);
}
u32 f_927fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L927fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
edi=ecx;
M32(esp,28)=edi;
M32(esp,28)=eax;
M32(esp,16)=eax;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L928003;}
L927ff6:;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
goto L928093;
L928003:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x92800c)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(edi,0)=0x0u;
esp=esp+0x8u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L928093;}
L928029:;
{u32 a=ebx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9280ad;}
L928031:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
SG(ebx);CP(0x928042)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
ecx=(ebx*4);
M32(edi,4)=eax;
edx=(esp+24);
eax=eax+ecx;
M32(esp,24)=0x0u;
M32(edi,8)=eax;
esp=esp+0x4u;
esi=M32(edi,0);
eax=(esp+16);
eax=M32(eax,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L928080;}
L92806e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x928077)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=esi+M32(esp,24);
goto L92808e;
L928080:;
eax=M32(esp,28);
L928084:;
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L928084;}
L92808e:;
eax=(edi+4);
M32(eax,0)=esi;
L928093:;
eax=M32(ebp,8);
M32(edi,12)=0x0u;
eax=M32(eax,0);
M32(edi,16)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L9280ad:;
CP(0x9280b2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x9280b2);
}

#include "web.h"
u32 f_719a00(u32,u32);
u32 f_26a0740(u32,u32);
u32 f_87f7ea(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L87f7ea;
L87f6f8:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f733;}
L87f6fe:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f729;}
L87f704:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f71a;}
L87f70d:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f71a;}
L87f715:;
eax=M8(edx,0);
goto L87f71f;
L87f71a:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f71f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f71f:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f729;}
L87f724:;
M8(esi,5)=(u8)eax;
goto L87f72f;
L87f729:;
M32(esi,0)=0x0u;
L87f72f:;
M8(esi,4)=0x1u;
L87f733:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f76e;}
L87f739:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f764;}
L87f73f:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f755;}
L87f748:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f755;}
L87f750:;
eax=M8(edx,0);
goto L87f75a;
L87f755:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f75a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f75a:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f764;}
L87f75f:;
M8(edi,5)=(u8)eax;
goto L87f76a;
L87f764:;
M32(edi,0)=0x0u;
L87f76a:;
M8(edi,4)=0x1u;
L87f76e:;
ecx=M32(esi,0);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87f7c6;}
L87f776:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87f7ca;}
L87f77a:;
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x2cu,0);
if(!((i32)fr<0)){goto L87f791;}
L87f784:;
eax=M32(ebp-0x10u,0);
M8(eax,0)=0x30u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=eax;
L87f791:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f878;}
L87f79b:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f86e;}
L87f7a5:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f85f;}
L87f7b2:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f85f;}
L87f7be:;
eax=M8(edx,0);
goto L87f864;
L87f7c6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87f77a;}
L87f7ca:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f803;}
L87f7d0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f7f9;}
L87f7d4:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f7ea;}
L87f7dd:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f7ea;}
L87f7e5:;
eax=M8(edx,0);
goto L87f7ef;
L87f7ea:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f7ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f7ef:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f7f9;}
L87f7f4:;
M8(esi,5)=(u8)eax;
goto L87f7ff;
L87f7f9:;
M32(esi,0)=0x0u;
L87f7ff:;
M8(esi,4)=0x1u;
L87f803:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=M8(ebp-0x78u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f77a;}
L87f80f:;
ecx=M32(esi,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M8(ebp,27)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f850;}
L87f81a:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f83d;}
L87f822:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87f83d;}
L87f82b:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87f842;
L87f83d:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87f842)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f842:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f850;}
L87f847:;
M8(esi,4)=0x0u;
goto L87f6f8;
L87f850:;
M32(esi,0)=0x0u;
M8(esi,4)=0x1u;
goto L87f6f8;
L87f85f:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f864)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f864:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f86e;}
L87f869:;
M8(esi,5)=(u8)eax;
goto L87f874;
L87f86e:;
M32(esi,0)=0x0u;
L87f874:;
M8(esi,4)=0x1u;
L87f878:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f8b3;}
L87f87e:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f8a9;}
L87f884:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f89a;}
L87f88d:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f89a;}
L87f895:;
eax=M8(edx,0);
goto L87f89f;
L87f89a:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f89f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f89f:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f8a9;}
L87f8a4:;
M8(edi,5)=(u8)eax;
goto L87f8af;
L87f8a9:;
M32(edi,0)=0x0u;
L87f8af:;
M8(edi,4)=0x1u;
L87f8b3:;
ecx=M32(esi,0);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87f8ff;}
L87f8bb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87f903;}
L87f8bf:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L87fa2c;}
L87f8ca:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f9e2;}
L87f8d4:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f9d8;}
L87f8de:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f9c9;}
L87f8eb:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f9c9;}
L87f8f7:;
eax=M8(edx,0);
goto L87f9ce;
L87f8ff:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87f8bf;}
L87f903:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87f93c;}
L87f909:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f932;}
L87f90d:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f923;}
L87f916:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87f923;}
L87f91e:;
eax=M8(edx,0);
goto L87f928;
L87f923:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f928)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L87f928:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f932;}
L87f92d:;
M8(esi,5)=(u8)eax;
goto L87f938;
L87f932:;
M32(esi,0)=0x0u;
L87f938:;
M8(esi,4)=0x1u;
L87f93c:;
eax=M8(esi,5);
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x87f94c)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x5cu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x78u);
ecx=ecx-eax;
{u32 a=ecx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L87f8bf;}
L87f965:;
{u32 a=ebx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L87f97a;}
L87f96a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x3778e10u,0));
ecx=M32(ebp-0x10u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L87f97a:;
ecx=M32(esi,0);
M8(ebp,27)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87f9ba;}
L87f984:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f9a7;}
L87f98c:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87f9a7;}
L87f995:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87f9ac;
L87f9a7:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87f9ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f9ac:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f9ba;}
L87f9b1:;
M8(esi,4)=0x0u;
goto L87f791;
L87f9ba:;
M32(esi,0)=0x0u;
M8(esi,4)=0x1u;
goto L87f791;
L87f9c9:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87f9ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87f9ce:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87f9d8;}
L87f9d3:;
M8(esi,5)=(u8)eax;
goto L87f9de;
L87f9d8:;
M32(esi,0)=0x0u;
L87f9de:;
M8(esi,4)=0x1u;
L87f9e2:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fa1d;}
L87f9e8:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fa13;}
L87f9ee:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fa04;}
L87f9f7:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fa04;}
L87f9ff:;
eax=M8(edx,0);
goto L87fa09;
L87fa04:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fa09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fa09:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fa13;}
L87fa0e:;
M8(edi,5)=(u8)eax;
goto L87fa19;
L87fa13:;
M32(edi,0)=0x0u;
L87fa19:;
M8(edi,4)=0x1u;
L87fa1d:;
ecx=M32(esi,0);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fa42;}
L87fa25:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fa46;}
L87fa29:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,27));
L87fa2c:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fa3a;}
L87fa32:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L87ff0e;}
L87fa3a:;
ecx=M32(ebp,12);
goto L87ff11;
L87fa42:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fa29;}
L87fa46:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L87fa82;}
L87fa4d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fa76;}
L87fa51:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fa67;}
L87fa5a:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fa67;}
L87fa62:;
eax=M8(edx,0);
goto L87fa6c;
L87fa67:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fa6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fa6c:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fa76;}
L87fa71:;
M8(esi,5)=(u8)eax;
goto L87fa7c;
L87fa76:;
M32(esi,0)=0x0u;
L87fa7c:;
M8(esi,4)=0x1u;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L87fa82:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=M8(ebp-0x5du,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87facf;}
L87fa8a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L87fac3;}
L87fa8e:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fab9;}
L87fa94:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87faaa;}
L87fa9d:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87faaa;}
L87faa5:;
eax=M8(edx,0);
goto L87faaf;
L87faaa:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87faaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87faaf:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fab9;}
L87fab4:;
M8(esi,5)=(u8)eax;
goto L87fabf;
L87fab9:;
M32(esi,0)=0x0u;
L87fabf:;
M8(esi,4)=0x1u;
L87fac3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=M8(ebp-0x5eu,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fa29;}
L87facf:;
eax=M32(ebp-0x10u,0);
M8(eax,0)=0x70u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,0);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fb10;}
L87fadf:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fb02;}
L87fae7:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87fb02;}
L87faf0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87fb07;
L87fb02:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87fb07)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fb07:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fb10;}
L87fb0c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L87fb18;
L87fb10:;
M32(esi,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L87fb18:;
ebx=0;
M8(esi,4)=(u8)eax;
{u8 a=(u8)eax,b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fb51;}
L87fb21:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fb4b;}
L87fb27:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fb3c;}
L87fb30:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fb3c;}
L87fb37:;
eax=M8(edx,0);
goto L87fb41;
L87fb3c:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fb41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fb41:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fb4b;}
L87fb46:;
M8(esi,5)=(u8)eax;
goto L87fb4d;
L87fb4b:;
M32(esi,0)=ebx;
L87fb4d:;
M8(esi,4)=0x1u;
L87fb51:;
{u8 a=M8(edi,4),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fb86;}
L87fb56:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fb80;}
L87fb5c:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fb71;}
L87fb65:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fb71;}
L87fb6c:;
eax=M8(edx,0);
goto L87fb76;
L87fb71:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fb76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fb76:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fb80;}
L87fb7b:;
M8(edi,5)=(u8)eax;
goto L87fb82;
L87fb80:;
M32(edi,0)=ebx;
L87fb82:;
M8(edi,4)=0x1u;
L87fb86:;
ecx=M32(esi,0);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fb98;}
L87fb8e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fc76;}
L87fb96:;
goto L87fba0;
L87fb98:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fc76;}
L87fba0:;
{u8 a=M8(esi,4),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fbd3;}
L87fba5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fbcd;}
L87fba9:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fbbe;}
L87fbb2:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fbbe;}
L87fbb9:;
eax=M8(edx,0);
goto L87fbc3;
L87fbbe:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fbc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fbc3:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fbcd;}
L87fbc8:;
M8(esi,5)=(u8)eax;
goto L87fbcf;
L87fbcd:;
M32(esi,0)=ebx;
L87fbcf:;
M8(esi,4)=0x1u;
L87fbd3:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=M8(ebp-0x61u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fc27;}
L87fbdb:;
eax=M32(ebp-0x10u,0);
M8(eax,0)=0x2bu;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,0);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fc1e;}
L87fbeb:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fc0d;}
L87fbf2:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87fc0d;}
L87fbfb:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87fc12;
L87fc0d:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87fc12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fc12:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fc1e;}
L87fc17:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(esi,4)=(u8)eax;
goto L87fc76;
L87fc1e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(esi,0)=ebx;
M8(esi,4)=(u8)eax;
goto L87fc76;
L87fc27:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=M8(ebp-0x62u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fc76;}
L87fc2f:;
eax=M32(ebp-0x10u,0);
M8(eax,0)=0x2du;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,0);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fc70;}
L87fc3f:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fc61;}
L87fc46:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87fc61;}
L87fc4f:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87fc66;
L87fc61:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87fc66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fc66:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fc70;}
L87fc6b:;
M8(esi,4)=(u8)ebx;
goto L87fc76;
L87fc70:;
M32(esi,0)=ebx;
M8(esi,4)=0x1u;
L87fc76:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fcb1;}
L87fc7c:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fca7;}
L87fc82:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fc98;}
L87fc8b:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fc98;}
L87fc93:;
eax=M8(edx,0);
goto L87fc9d;
L87fc98:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fc9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fc9d:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fca7;}
L87fca2:;
M8(esi,5)=(u8)eax;
goto L87fcad;
L87fca7:;
M32(esi,0)=0x0u;
L87fcad:;
M8(esi,4)=0x1u;
L87fcb1:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fcec;}
L87fcb7:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fce2;}
L87fcbd:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fcd3;}
L87fcc6:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fcd3;}
L87fcce:;
eax=M8(edx,0);
goto L87fcd8;
L87fcd3:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fcd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fcd8:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fce2;}
L87fcdd:;
M8(edi,5)=(u8)eax;
goto L87fce8;
L87fce2:;
M32(edi,0)=0x0u;
L87fce8:;
M8(edi,4)=0x1u;
L87fcec:;
ecx=M32(esi,0);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fd45;}
L87fcf4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fd49;}
L87fcf8:;
M8(ebp,27)=(u8)ebx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=0x0u;
if(((i8)fr==0)){goto L87fd10;}
L87fd04:;
eax=M32(ebp-0x10u,0);
M8(eax,0)=0x30u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;

L87fd10:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fdf3;}
L87fd1a:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fde9;}
L87fd24:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fdda;}
L87fd31:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fdda;}
L87fd3d:;
eax=M8(edx,0);
goto L87fddf;
L87fd45:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fcf8;}
L87fd49:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fd82;}
L87fd4f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fd78;}
L87fd53:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fd69;}
L87fd5c:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fd69;}
L87fd64:;
eax=M8(edx,0);
goto L87fd6e;
L87fd69:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fd6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fd6e:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fd78;}
L87fd73:;
M8(esi,5)=(u8)eax;
goto L87fd7e;
L87fd78:;
M32(esi,0)=0x0u;
L87fd7e:;
M8(esi,4)=0x1u;
L87fd82:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
{u8 a=(u8)eax,b=M8(ebp-0x78u,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fcf8;}
L87fd8e:;
ecx=M32(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fdcc;}
L87fd96:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fdb9;}
L87fd9e:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87fdb9;}
L87fda7:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87fdbe;
L87fdb9:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87fdbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fdbe:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fdcc;}
L87fdc3:;
M8(esi,4)=0x0u;
goto L87fc76;
L87fdcc:;
M32(esi,0)=0x0u;
M8(esi,4)=(u8)ebx;
goto L87fc76;
L87fdda:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fddf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fddf:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fde9;}
L87fde4:;
M8(esi,5)=(u8)eax;
goto L87fdef;
L87fde9:;
M32(esi,0)=0x0u;
L87fdef:;
M8(esi,4)=0x1u;
L87fdf3:;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fe2e;}
L87fdf9:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fe24;}
L87fdff:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fe15;}
L87fe08:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fe15;}
L87fe10:;
eax=M8(edx,0);
goto L87fe1a;
L87fe15:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fe1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fe1a:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fe24;}
L87fe1f:;
M8(edi,5)=(u8)eax;
goto L87fe2a;
L87fe24:;
M32(edi,0)=0x0u;
L87fe2a:;
M8(edi,4)=0x1u;
L87fe2e:;
ecx=M32(esi,0);
eax=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fe40;}
L87fe36:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fa29;}
L87fe3e:;
goto L87fe48;
L87fe40:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L87fa29;}
L87fe48:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L87fe81;}
L87fe4e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fe77;}
L87fe52:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87fe68;}
L87fe5b:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87fe68;}
L87fe63:;
eax=M8(edx,0);
goto L87fe6d;
L87fe68:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87fe6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L87fe6d:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87fe77;}
L87fe72:;
M8(esi,5)=(u8)eax;
goto L87fe7d;
L87fe77:;
M32(esi,0)=0x0u;
L87fe7d:;
M8(esi,4)=0x1u;
L87fe81:;
eax=M8(esi,5);
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x87fe91)g_esp=esp;eax=f_26a0740(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x5cu);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x78u);
ecx=ecx-eax;
{u32 a=ecx,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L87fa29;}
L87feaa:;
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L87febf;}
L87feaf:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x3778e10u,0));
ecx=M32(ebp-0x10u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L87febf:;
ecx=M32(esi,0);
M8(ebp,27)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87feff;}
L87fec9:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87feec;}
L87fed1:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87feec;}
L87feda:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87fef1;
L87feec:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87fef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87fef1:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87feff;}
L87fef6:;
M8(esi,4)=0x0u;
goto L87fd10;
L87feff:;
M32(esi,0)=0x0u;
M8(esi,4)=0x1u;
goto L87fd10;
L87ff0e:;
ecx=M32(ebp-0x10u,0);
L87ff11:;
eax=M32(ebp-0x28u,0);
M8(ecx,0)=0x0u;
ecx=M32(ebp,28);
M32(ecx,0)=eax;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L87ff3a;}
L87ff27:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x87ff3a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L87ff3a:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_87ff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L87ff60:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87ff92;}
L87ff69:;
eax=M32(ecx,28);
edx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87ff7f;}
L87ff72:;
eax=M32(ecx,44);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L87ff7f;}
L87ff7a:;
eax=M8(edx,0);
goto L87ff84;
L87ff7f:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x87ff84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87ff84:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87ff92;}
L87ff89:;
M8(esi,5)=(u8)eax;
M8(esi,4)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L87ff92:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
M32(esi,0)=0x0u;
M8(esi,4)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_87ffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L87ffb0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L87ffed;}
L87ffb9:;
eax=M32(ecx,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87ffdc;}
L87ffc1:;
edx=M32(ecx,44);
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L87ffdc;}
L87ffca:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=eax;
ecx=M32(ecx,28);
edx=M32(ecx,0);
eax=(edx+1);
M32(ecx,0)=eax;
eax=M8(edx,0);
goto L87ffe1;
L87ffdc:;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x87ffe1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L87ffe1:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L87ffed;}
L87ffe6:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(esi,4)=(u8)eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L87ffed:;
M32(esi,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,4)=(u8)eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

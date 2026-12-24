#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_828840(u32,u32);
u32 f_cf2270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_22b9d30(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231f610(u32,u32);
u32 f_2323240(u32,u32);
u32 f_2323f70(u32,u32);
u32 f_232c1a0(u32,u32);
u32 f_23db750(u32,u32);
u32 f_242f980(u32,u32);
u32 f_2432490(u32,u32);
u32 f_24325e0(u32,u32);
u32 f_2432a20(u32,u32);
u32 f_2432cc0(u32,u32);
u32 f_2434800(u32,u32);
u32 f_2477960(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_26bd17f(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_26d99a0(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0c8b(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_24303e3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L24303e3;
L242e380:;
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
esp-=4;M32(esp,0)=0x2840530u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xf0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x34u,0)=esi;
eax=(esi-0x8u);
M32(ebp-0x38u,0)=eax;
eax=M32(eax,0);
edx=M32(eax,4);
M32(ebp-0x14u,0)=edx;
eax=M32(edx+esi,76);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L242e4dc;}
L242e3d9:;
{u32 a=M32(edx+esi,80),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e4dc;}
L242e3e3:;
{u32 a=M32(edx+esi,84),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e4dc;}
L242e3ed:;
{u32 a=M32(edx+esi,88),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e4dc;}
L242e3f7:;
{u32 a=M32(edx+esi,100),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e4dc;}
L242e401:;
{u32 a=M32(edx+esi,104),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e4dc;}
L242e40b:;
esi=M32(ebx,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f82c;}
L242e416:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e41f;}
L242e41d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242e41f:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e450;}
L242e426:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e450;}
L242e432:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e443;}
L242e43b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x242e441)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242e450;
L242e443:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e450;}
L242e447:;
esp-=4;M32(esp,0)=edx;
CP(0x242e44d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242e450:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=0;
goto L242f964;
L242e4dc:;
ecx=M32(ebx,8);
edi=M32(ecx,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=edi;
edi=M32(ebx,12);
if(((i32)fr==0)){goto L242e513;}
L242e4ec:;
eax=M32(ecx,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242e4f3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e50d;}
L242e4fb:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x38u,0);
CP(0x242e508)g_esp=esp;eax=f_242f980(ecx,0);esp+=16;
goto L242f964;
L242e50d:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x24u,0);
L242e513:;
{u32 a=M32(ebp-0x28u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,32);
M32(ebp-0x20u,0)=esi;
esi=M32(ecx,36);
M32(ebp-0x3cu,0)=esi;
esi=M32(ecx,8);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
if((fa!=fb)){goto L242eeb5;}
L242e532:;
{u32 a=M32(ecx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e710;}
L242e53c:;
eax=M32(edx+esi,88);
edi=M32(ecx,24);
edi=(eax+edi*8);
edi=edi+M32(edx+esi,84);
eax=edi;
M32(ebp-0x14u,0)=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242e55d;}
L242e556:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242e55d:;
if(!zf){goto L242e566;}
L242e55f:;
eax=0x8u;
goto L242e57e;
L242e566:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242e574;}
L242e56f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242e574:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L242e57e:;
edi=M32(ecx,8);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
M32(ebp-0x1cu,0)=edi;
edi=M32(edx+esi,84);
{u32 b=0x80000007u,a=edi;u32 r=a&b;edi=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242e59d;}
L242e596:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffff8u;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242e59d:;
edi=M32(ebx,12);
if(!zf){goto L242f83d;}
L242e5a6:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242e5af:;
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242e5ba:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebx,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
edx=edx+eax;
ecx=M32(ecx,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(edi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x38u,0)=edx;
if((fa!=fb)){goto L242e5f4;}
L242e5d8:;
{u32 a=M32(edi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e5f4;}
L242e5dd:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e5f4;}
L242e5e5:;
{u32 a=M32(edi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e5f4;}
L242e5eb:;
{u32 a=M32(edi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242e6b8;}
L242e5f4:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e637;}
L242e5fe:;
ecx=M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e634;}
L242e610:;
eax=M32(edi,16);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e624;}
L242e619:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,16);
{u32 t=M32(eax,8);CP(0x242e622)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242e631;
L242e624:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e634;}
L242e628:;
esp-=4;M32(esp,0)=ecx;
CP(0x242e62e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242e631:;
edx=M32(ebp-0x38u,0);
L242e634:;
ecx=M32(ebp-0x20u,0);
L242e637:;
eax=M32(ebp-0x1cu,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=0x8u;
M32(edi,16)=ecx;
M32(edi,20)=0x1u;
M32(edi,24)=edx;
M32(edi,28)=0x1u;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242e67e:;
edx=edx*eax;
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x38u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e69b;}
L242e691:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x242e699)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242e6a6;
L242e69b:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x242e6a3)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L242e6a6:;
ecx=eax;
eax=M32(ebp-0x38u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
L242e6b8:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242e6c1:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242e6d0:;
eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,88);
edx=(u32)((i32)eax>>31);
TRAP(0x242e6db);
L242e710:;
{u32 a=M32(ecx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e910;}
L242e71a:;
eax=M32(edx+esi,88);
eax=eax+M32(edx+esi,84);
eax=eax+M32(ecx,24);
edi=M32(ecx,28);
M32(ebp-0x38u,0)=eax;
eax=M32(edx+esi,80);
edi=(eax+edi*8);
edi=edi+M32(edx+esi,76);
eax=edi;
M32(ebp-0x14u,0)=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242e749;}
L242e742:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242e749:;
if(!zf){goto L242e752;}
L242e74b:;
eax=0x8u;
goto L242e76a;
L242e752:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242e760;}
L242e75b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242e760:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L242e76a:;
edi=M32(ecx,8);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
M32(ebp-0x1cu,0)=edi;
edi=M32(edx+esi,76);
{u32 b=0x80000007u,a=edi;u32 r=a&b;edi=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242e789;}
L242e782:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffff8u;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242e789:;
edi=M32(ebx,12);
if(!zf){goto L242f83d;}
L242e792:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242e79b:;
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242e7a6:;
ecx=M32(ebx,16);
eax=M32(ecx,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
edx=edx+eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(edi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L242e7eb;}
L242e7c4:;
eax=M32(ebp-0x38u,0);
{u32 a=M32(edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e7eb;}
L242e7cc:;
{u32 a=M32(edi,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e7eb;}
L242e7d1:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e7eb;}
L242e7d9:;
{u32 a=M32(edi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e7eb;}
L242e7df:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242e8b4;}
L242e7eb:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e82b;}
L242e7f5:;
ecx=M32(eax,0);
esi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242e82b;}
L242e807:;
eax=M32(edi,16);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e81b;}
L242e810:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,16);
{u32 t=M32(eax,8);CP(0x242e819)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242e828;
L242e81b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e82b;}
L242e81f:;
esp-=4;M32(esp,0)=ecx;
CP(0x242e825)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242e828:;
edx=M32(ebp-0x20u,0);
L242e82b:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
M32(edi,16)=ecx;
ecx=M32(ebp-0x38u,0);
M32(edi,28)=edx;
edx=edx*ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=0x8u;
M32(edi,20)=0x2u;
M32(edi,24)=ecx;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242e877:;
ecx=M32(ebp-0x18u,0);
edx=edx*eax;
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x20u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242e897;}
L242e88d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x242e895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242e8a2;
L242e897:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x242e89f)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L242e8a2:;
ecx=eax;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
L242e8b4:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242e8bd:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242e8cc:;
eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
{u32 t=M32(ecx+esi,88);esp-=4;M32(esp,0)=t;}
eax=M32(ecx+esi,80);
{u32 t=M32(ecx+esi,84);esp-=4;M32(esp,0)=t;}
TRAP(0x242e8de);
L242e910:;
{u32 a=M32(ecx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ec4d;}
L242e91a:;
edi=M32(edx+esi,88);
edi=edi+M32(edx+esi,84);
edi=edi+M32(ecx,24);
M32(ebp-0x18u,0)=edi;
edi=M32(edx+esi,80);
edi=edi+eax;
eax=M32(ebp-0x3cu,0);
edi=edi+M32(ecx,28);
M32(ebp-0x2cu,0)=edi;
edi=(eax*8);
eax=M32(edx+esi,104);
eax=eax+edi;
M32(ebp-0x14u,0)=edi;
eax=eax+M32(edx+esi,100);
M32(ebp-0x1cu,0)=eax;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242e95c;}
L242e955:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242e95c:;
if(!zf){goto L242e965;}
L242e95e:;
eax=0x8u;
goto L242e97e;
L242e965:;
eax=M32(ebp-0x1cu,0);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242e974;}
L242e96f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242e974:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L242e97e:;
edi=M32(ecx,8);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
M32(ebp-0x24u,0)=edi;
edi=M32(edx+esi,100);
{u32 b=0x80000007u,a=edi;u32 r=a&b;edi=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242e99d;}
L242e996:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffff8u;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242e99d:;
edi=M32(ebx,12);
if(!zf){goto L242f83d;}
L242e9a6:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242e9af:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242e9c2;}
L242e9b7:;
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242e9c2:;
ecx=M32(ebx,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x242e9e7)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242e9f0:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242e9ff:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,100);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L242f82c;}
L242ea1f:;
esi=eax;
M32(ebp-0x18u,0)=0x0u;
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x20u,0)=esi;

edx=M32(edi,16);
eax=eax+esi;
ecx=M32(edi,12);
edi=M32(edi,8);
esi=M32(ebx,12);
eax=eax*edi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x64u,0)=0x0u;
eax=eax*M32(esi,40);
M32(ebp-0x48u,0)=0x1u;
eax=eax+M32(esi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,32);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,28);
esi=M32(esi,24);
M32(ebp-0x50u,0)=esi;
esi=esi*eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x68u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=edx;
edx=0;
eax=esi;
ecx=M32(ebp-0x24u,0);
eax=eax*edi;
M32(ebp-0x44u,0)=ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x242ea95);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
edx=M32(edi,20);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx-0x1u);
edx=eax;
eax=M32(ebp-0x38u,0);
if((fa==fb)){edx=esi;}
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x40u,0)=edx;
ecx=M32(eax,0);
eax=M32(ecx,4);
M32(ebp-0x14u,0)=eax;
{u32 a=M32(eax+esi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242ead3;}
L242eac6:;
eax=M32(eax+esi,112);
eax=eax+M32(ebp-0x18u,0);
TRAP(0x242eacd);
L242ead3:;
TRAP(0x242ead3);
L242ec4d:;
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242ec57:;
edi=M32(edx+esi,88);
edi=edi+M32(edx+esi,84);
edi=edi+M32(ecx,24);
M32(ebp-0x2cu,0)=edi;
edi=M32(edx+esi,80);
edi=edi+eax;
eax=M32(edx+esi,104);
edi=edi+M32(ecx,28);
eax=eax+M32(edx+esi,100);
eax=eax+M32(ebp-0x20u,0);
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L242f83d;}
L242ec8d:;
eax=M32(ebx,16);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x242ecab)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242ecb4:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242ecc3:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242f82c;}
L242ecd1:;
ecx=0;
M32(ebp-0x14u,0)=ecx;

eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242ecf8;}
L242eced:;
eax=M32(eax+esi,112);
TRAP(0x242ecf1);
L242ecf8:;
TRAP(0x242ecf8);
L242eeb5:;
{u32 a=M32(ebp-0x28u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242eebf:;
{u32 a=M32(ecx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f09d;}
L242eec9:;
eax=M32(edx+esi,88);
edi=M32(ecx,24);
edi=(eax+edi*4);
edi=edi+M32(edx+esi,84);
eax=edi;
M32(ebp-0x30u,0)=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242eeea;}
L242eee3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242eeea:;
if(!zf){goto L242eef3;}
L242eeec:;
eax=0x8u;
goto L242ef0b;
L242eef3:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242ef01;}
L242eefc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242ef01:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L242ef0b:;
edi=M32(ecx,8);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
M32(ebp-0x14u,0)=edi;
edi=M32(edx+esi,84);
{u32 b=0x80000003u,a=edi;u32 r=a&b;edi=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242ef2a;}
L242ef23:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffcu;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242ef2a:;
edi=M32(ebx,12);
if(!zf){goto L242f83d;}
L242ef33:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242ef3c:;
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242ef47:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebx,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edx=edx+eax;
ecx=M32(ecx,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(edi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L242ef81;}
L242ef65:;
{u32 a=M32(edi,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ef81;}
L242ef6a:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ef81;}
L242ef72:;
{u32 a=M32(edi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ef81;}
L242ef78:;
{u32 a=M32(edi,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f045;}
L242ef81:;
eax=M32(edi,4);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242efc4;}
L242ef8b:;
ecx=M32(eax,0);
esi=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242efc1;}
L242ef9d:;
eax=M32(edi,16);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242efb1;}
L242efa6:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,16);
{u32 t=M32(eax,8);CP(0x242efaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242efbe;
L242efb1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242efc1;}
L242efb5:;
esp-=4;M32(esp,0)=ecx;
CP(0x242efbb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242efbe:;
edx=M32(ebp-0x20u,0);
L242efc1:;
ecx=M32(ebp-0x18u,0);
L242efc4:;
eax=M32(ebp-0x14u,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=0x4u;
M32(edi,16)=ecx;
M32(edi,20)=0x1u;
M32(edi,24)=edx;
M32(edi,28)=0x1u;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242f00b:;
edx=edx*eax;
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x20u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f028;}
L242f01e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x242f026)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242f033;
L242f028:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x242f030)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L242f033:;
ecx=eax;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
L242f045:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242f04e:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242f05d:;
eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,88);
edx=(u32)((i32)eax>>31);
TRAP(0x242f068);
L242f09d:;
{u32 a=M32(ecx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f2a2;}
L242f0a7:;
eax=M32(edx+esi,88);
eax=eax+M32(edx+esi,84);
eax=eax+M32(ecx,24);
edi=M32(ecx,28);
M32(ebp-0x24u,0)=eax;
eax=M32(edx+esi,80);
eax=(eax+edi*4);
eax=eax+M32(edx+esi,76);
M32(ebp-0x14u,0)=eax;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242f0d4;}
L242f0cd:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242f0d4:;
if(!zf){goto L242f0df;}
L242f0d6:;
M32(ebp-0x1cu,0)=0x8u;
goto L242f0fb;
L242f0df:;
eax=M32(ebp-0x14u,0);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242f0ee;}
L242f0e9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242f0ee:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x1cu,0)=eax;
L242f0fb:;
eax=M32(ecx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(edx+esi,76);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242f11a;}
L242f113:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242f11a:;
edi=M32(ebx,12);
if(!zf){goto L242f83d;}
L242f123:;
{u32 a=M32(ebp-0x1cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242f12d:;
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242f138:;
ecx=M32(ebx,16);
eax=M32(ecx,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edx=edx+eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(edi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L242f17d;}
L242f156:;
eax=M32(ebp-0x24u,0);
{u32 a=M32(edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f17d;}
L242f15e:;
{u32 a=M32(edi,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f17d;}
L242f163:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(edi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f17d;}
L242f16b:;
{u32 a=M32(edi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f17d;}
L242f171:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f246;}
L242f17d:;
eax=M32(edi,4);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f1bd;}
L242f187:;
ecx=M32(eax,0);
esi=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f1bd;}
L242f199:;
eax=M32(edi,16);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f1ad;}
L242f1a2:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,16);
{u32 t=M32(eax,8);CP(0x242f1ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242f1ba;
L242f1ad:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f1bd;}
L242f1b1:;
esp-=4;M32(esp,0)=ecx;
CP(0x242f1b7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242f1ba:;
edx=M32(ebp-0x14u,0);
L242f1bd:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
M32(edi,16)=ecx;
ecx=M32(ebp-0x24u,0);
M32(edi,28)=edx;
edx=edx*ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=0x4u;
M32(edi,20)=0x2u;
M32(edi,24)=ecx;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242f209:;
ecx=M32(ebp-0x1cu,0);
eax=eax*edx;
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x18u,0)=eax;
edx=(eax+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f229;}
L242f21f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x242f227)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242f234;
L242f229:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x242f231)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L242f234:;
ecx=eax;
eax=M32(ebp-0x18u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
L242f246:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242f24f:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242f25e:;
eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
{u32 t=M32(ecx+esi,88);esp-=4;M32(esp,0)=t;}
eax=M32(ecx+esi,80);
{u32 t=M32(ecx+esi,84);esp-=4;M32(esp,0)=t;}
TRAP(0x242f270);
L242f2a2:;
{u32 a=M32(ecx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f5dd;}
L242f2ac:;
edi=M32(edx+esi,88);
edi=edi+M32(edx+esi,84);
edi=edi+M32(ecx,24);
M32(ebp-0x18u,0)=edi;
edi=M32(edx+esi,80);
edi=edi+eax;
eax=M32(ebp-0x3cu,0);
edi=edi+M32(ecx,28);
M32(ebp-0x1cu,0)=edi;
edi=(eax*4);
eax=M32(edx+esi,104);
eax=eax+edi;
M32(ebp-0x30u,0)=edi;
eax=eax+M32(edx+esi,100);
M32(ebp-0x14u,0)=eax;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242f2ee;}
L242f2e7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242f2ee:;
if(!zf){goto L242f2f7;}
L242f2f0:;
eax=0x8u;
goto L242f310;
L242f2f7:;
eax=M32(ebp-0x14u,0);
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242f306;}
L242f301:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242f306:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
L242f310:;
edi=M32(ecx,8);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
M32(ebp-0x24u,0)=edi;
edi=M32(edx+esi,100);
{u32 b=0x80000003u,a=edi;u32 r=a&b;edi=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242f32f;}
L242f328:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffcu;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242f32f:;
edi=M32(ebx,12);
if(!zf){goto L242f83d;}
L242f338:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242f341:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f354;}
L242f349:;
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242f354:;
ecx=M32(ebx,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x242f379)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242f382:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242f391:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,100);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L242f82c;}
L242f3b1:;
edx=eax;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x18u,0)=edx;

edx=edx+M32(ebp-0x24u,0);
esi=M32(edi,8);
ecx=M32(edi,32);
eax=M32(edi,12);
edx=edx*esi;
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0x14u,0);
ecx=M32(edi,16);
edx=edx*M32(edi,40);
M32(ebp-0x74u,0)=eax;
eax=esi;
M32(ebp-0x88u,0)=ecx;
ecx=M32(edi,28);
M32(ebp-0x7cu,0)=ecx;
edx=edx+M32(edi,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x98u,0)=edx;
edx=M32(edi,24);
eax=eax*edx;
M32(ebp-0x80u,0)=edx;
edx=0;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=esi;
M32(ebp-0x78u,0)=0x1u;
eax=eax*ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x242f429);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,20);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x70u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0x84u,0)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f44e;}
L242f442:;
edx=M32(edi,28);
edx=edx*M32(edi,24);
M32(ebp-0x70u,0)=edx;
goto L242f451;
L242f44e:;
edx=M32(ebp-0x30u,0);
L242f451:;
eax=M32(ebp-0x38u,0);
esi=M32(ebp-0x34u,0);
eax=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(eax+esi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f473;}
L242f466:;
eax=M32(eax+esi,112);
eax=eax+M32(ebp-0x1cu,0);
TRAP(0x242f46d);
L242f473:;
TRAP(0x242f473);
L242f5dd:;
{u32 a=M32(ecx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f83d;}
L242f5e7:;
edi=M32(edx+esi,88);
edi=edi+M32(edx+esi,84);
edi=edi+M32(ecx,24);
M32(ebp-0x24u,0)=edi;
edi=M32(edx+esi,80);
edi=edi+eax;
eax=M32(edx+esi,104);
edi=edi+M32(ecx,28);
eax=eax+M32(edx+esi,100);
eax=eax+M32(ebp-0x20u,0);
{u32 a=M32(edx+esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L242f83d;}
L242f61d:;
eax=M32(ebx,16);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x242f63b)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f833;}
L242f644:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f833;}
L242f653:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242f82c;}
L242f661:;
ecx=0;
M32(ebp-0x2cu,0)=ecx;

eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,108),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242f688;}
L242f67d:;
eax=M32(eax+esi,112);
TRAP(0x242f681);
L242f688:;
TRAP(0x242f688);
L242f82c:;
eax=0;
goto L242f964;
L242f833:;
eax=0xffffff9cu;
goto L242f964;
L242f83d:;
eax=M32(ecx,0);
edx=M32(ecx,4);
M32(ebp-0xfcu,0)=eax;
eax=M32(ecx,8);
M32(ebp-0xf4u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0xf0u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0xecu,0)=eax;
eax=M32(ecx,20);
M32(ebp-0xe8u,0)=eax;
eax=M32(ecx,24);
M32(ebp-0xe4u,0)=eax;
eax=M32(ecx,28);
M32(ebp-0xe0u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0xdcu,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xd8u,0)=eax;
eax=M32(ecx,40);
M32(ebp-0xf8u,0)=edx;
M32(ebp-0xd4u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f8a5;}
L242f8a3:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242f8a5:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xcu;
if((fa==fb)){goto L242f8fe;}
L242f8b2:;
eax=M32(ebx,16);
edx=(ebp-0xfcu);
TRAP(0x242f8bb);
L242f8fe:;
eax=M32(esi-0x8u,0);
ecx=(esi-0x8u);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
eax=M32(eax,4);
ecx=ecx+eax;
eax=(ebp-0xfcu);
esp-=4;M32(esp,0)=eax;
CP(0x242f919)g_esp=esp;eax=f_2477960(ecx,0);esp+=16;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=0xdu;
esi=M32(ebp-0xf8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f962;}
L242f92c:;
edx=M32(esi,0);
ecx=(edx-0x1u);
M32(esi,0)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242f962;}
L242f938:;
ecx=M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f94f;}
L242f942:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xfcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242f94d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242f962;
L242f94f:;
eax=M32(ebp-0xfcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242f962;}
L242f959:;
esp-=4;M32(esp,0)=eax;
CP(0x242f95f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242f962:;
eax=edi;
L242f964:;
TRAP(0x242f964);
L24303e3:;
ecx=ecx-M32(ecx-0x4u,0);
goto L242e380;
}
u32 f_24307a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L24307a0;
L24303f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d980u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2430438;}
L243042d:;
eax=M32(edi,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2430434);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L243043a;
L2430438:;
eax=0;
L243043a:;
edx=M32(edi,36);
M32(ebp-0x18u,0)=edx;
edx=M32(edi,32);
edx=edx*M32(edi,28);
edx=edx*M32(edi,24);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L243055b;}
L243045d:;
x0=v_d(M32(esi+eax,76));
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430506;}
L243046c:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2430784;}
L243047d:;
esi=M32(ebp-0x18u,0);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L243048a:;
ecx=M32(ebp-0x14u,0);

L2430490:;
eax=M32(edi,40);
eax=eax*edx;
eax=eax*M32(edi,8);
eax=eax+0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24304fc;}
L24304a1:;
eax=eax+M32(edi,0);
L24304a3:;
{u8 a=M8(eax-0x2u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304ad;}
L24304a9:;
M8(eax-0x2u,0)=0x0u;
L24304ad:;
{u8 a=M8(eax-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304b7;}
L24304b3:;
M8(eax-0x1u,0)=0x0u;
L24304b7:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304bf;}
L24304bc:;
M8(eax,0)=0x0u;
L24304bf:;
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304c9;}
L24304c5:;
M8(eax,1)=0x0u;
L24304c9:;
{u8 a=M8(eax,2),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304d3;}
L24304cf:;
M8(eax,2)=0x0u;
L24304d3:;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304dd;}
L24304d9:;
M8(eax,3)=0x0u;
L24304dd:;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304e7;}
L24304e3:;
M8(eax,4)=0x0u;
L24304e7:;
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L24304f1;}
L24304ed:;
M8(eax,5)=0x0u;
L24304f1:;
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24304a3;}
L24304f9:;
ecx=M32(ebp-0x14u,0);
L24304fc:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430490;}
L2430501:;
goto L2430784;
L2430506:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L2430784;}
L2430517:;
esi=M32(ebp-0x18u,0);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L2430524:;
ecx=M32(ebp-0x14u,0);

L2430530:;
eax=M32(edi,40);
eax=eax*edx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430551;}
L2430540:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L2430548;}
L2430545:;
M8(eax,0)=0x0u;
L2430548:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430540;}
L243054e:;
ecx=M32(ebp-0x14u,0);
L2430551:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430530;}
L2430556:;
goto L2430784;
L243055b:;
x0=v_d(M32(eax+esi,76));
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430626;}
L243056a:;
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
edx=0;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L24305c3;}
L2430579:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L2430584:;
ecx=M32(ebp-0x14u,0);

L2430590:;
eax=M32(edi,40);
eax=eax*edx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24305b9;}
L24305a0:;
eax=(eax+16);
x1=(V){0,0,0,0};
x0=MV(eax-0x10u,0);
x1=S_maxps(x1,x0);
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24305a0;}
L24305b6:;
ecx=M32(ebp-0x14u,0);
L24305b9:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430590;}
L24305be:;
goto L2430784;
L24305c3:;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2430784;}
L24305cc:;
eax=M32(ebp-0x14u,0);

L24305d0:;
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L243061b;}
L24305e0:;
x3=(V){0,0,0,0};
edi=eax;
L24305e5:;
eax=M32(esi-0x8u,0);
x0=x3;
x2=MV(ecx,0);
eax=M32(eax,4);
x0=S_minps(x0,x2);
x1=v_d(M32(eax+esi,76));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=x3;
x0=S_maxps(x0,x2);
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24305e5;}
L2430615:;
edi=M32(ebx,8);
eax=M32(ebp-0x14u,0);
L243061b:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24305d0;}
L2430621:;
goto L2430784;
L2430626:;
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L243068f;}
L2430632:;
ecx=M32(ebp-0x18u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430784;}
L2430642:;
esi=M32(edi,40);
esi=esi*eax;
esi=esi*M32(edi,8);
esi=esi+M32(edi,0);
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L243067f;}
L2430654:;
M32(ebp-0x20u,0)=0x0u;

L2430660:;
edx=(ebp-0x20u);
ecx=esi;
CP(0x243066a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2430660;}
L2430676:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
L243067f:;
edi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430642;}
L243068a:;
goto L2430784;
L243068f:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2430784;}
L243069d:;

L24306a0:;
ecx=M32(edi,40);
ecx=ecx*eax;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430745;}
L24306b8:;
edx=M32(ebp-0x14u,0);
edi=(eax-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
edx=edx-eax;

L24306d0:;
x0=v_d(M32(ecx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L24306e9;}
L24306d9:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,0)=x0[0];
L24306e9:;
x0=v_d(M32(ecx,4));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2430704;}
L24306f3:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,4)=x0[0];
L2430704:;
x0=v_d(M32(ecx,8));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L243071f;}
L243070e:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,8)=x0[0];
L243071f:;
x0=v_d(M32(ecx,12));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L243073a;}
L2430729:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,12)=x0[0];
L243073a:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24306d0;}
L2430742:;
edi=M32(ebx,8);
L2430745:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430771;}
L2430749:;

L2430750:;
x0=v_d(M32(ecx,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2430769;}
L2430759:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
x0=S_mulss(x0,v_d(M32(eax+esi,76)));
M32(ecx,0)=x0[0];
L2430769:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2430750;}
L2430771:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24306a0;}
L2430784:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L24307a0:;
ecx=ecx-M32(ecx-0x4u,0);
goto L24303f0;
}
u32 f_24307b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24307b0:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
ecx=M32(ebx,8);
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=eax;
edx=M32(ecx,28);
edx=edx*M32(ecx,24);
esi=M32(ecx,36);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430852;}
L24307fd:;

L2430800:;
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430849;}
L2430812:;
x0=v_d(M32(esi+edi*4,0));
M32(ebp-0x18u,0)=x0[0];
x0=S_xorps(x0,MV(0x399a9d0u,0));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
CP(0x243082e)g_esp=esp;eax=f_cf2270(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
fp_push(1.0);
esp=esp+0x4u;
ST(1)=ST(1)+ST(0);fp_pop();
edx=M32(ebp-0x1cu,0);
ST(0)=(double)MF(ebp-0x18u,0)/ST(0);
MF(esi+edi*4,0)=(float)ST(0);fp_pop();
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430812;}
L2430843:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebx,8);
L2430849:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430800;}
L2430852:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_24309b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L24309b8;
L2430870:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(edx-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(esi+edx,76));
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L2430907;}
L24308bc:;
ecx=M32(ebx,8);
{u32 a=M32(ecx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,20);
if((fa!=fb)){goto L24309a0;}
L24308cc:;
edx=M32(ecx,28);
edi=M32(ecx,24);
esi=M32(ecx,36);
M32(ebp-0x14u,0)=edx;
edx=edx*edi;
M32(ebp-0x18u,0)=esi;
x1=S_shufps(x1,x1,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243091e;}
L24308ea:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430907;}
L24308ee:;
edx=0;
L24308f0:;
eax=M32(ecx,0);
edx=(edx+16);
x0=MV(eax+edx-0x10u,0);
x0=S_mulps(x0,x1);
MV(eax+edx-0x10u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24308f0;}
L2430907:;
eax=0;
L2430909:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L243091e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243095d;}
L2430923:;
esi=0;
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2430907;}
L243092a:;

L2430930:;
eax=M32(ecx,24);
eax=eax*M32(ecx,8);
eax=eax*esi;
eax=eax+M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430955;}
L2430940:;
edx=edi;
L2430942:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_mulps(x0,x1);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430942;}
L2430955:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430930;}
L243095b:;
goto L2430907;
L243095d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430907;}
L2430962:;
edi=M32(ebp-0x18u,0);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430907;}
L243096b:;

L2430970:;
eax=M32(ecx,8);
eax=eax*esi;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430996;}
L2430980:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_mulps(x0,x1);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430980;}
L2430993:;
edx=M32(ebp-0x1cu,0);
L2430996:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430970;}
L243099b:;
goto L2430907;
L24309a0:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(edx-0x8u);
ecx=ecx+esi;
CP(0x24309ae)g_esp=esp;eax=f_23db750(ecx,0);esp+=12;edx=RG(edx);
goto L2430909;
L24309b8:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2430870;
}
u32 f_24309c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24309c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
eax=M32(ecx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24309d5;}
L24309d0:;
eax=M32(eax,4);
goto L24309d7;
L24309d5:;
eax=0;
L24309d7:;
M32(edx,84)=eax;
ecx=M32(ecx,4);
{u32 a=M32(ecx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24309e9;}
L24309e3:;
{u32 a=M32(ecx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24309f4;}
L24309e9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24309f4;}
L24309ed:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L24309f4:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2430a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6=g_x6;V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2430a00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284059eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd8u;
eax=M32(ecx,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
edx=M32(edi,20);
esi=M32(edi,8);
M32(ebp-0x20u,0)=esi;
ecx=(eax+edx);
if(!((i32)fr<0)){ecx=eax;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430ba7;}
L2430a54:;
eax=M32(edi,24);
esi=M32(edi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=0xff7fffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2432216;}
L2430a6b:;
edx=esi;
edi=eax;

L2430a70:;
ecx=(ebp-0x14u);
CP(0x2430a78)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
edx=edx+0x4u;
x1=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430a70;}
L2430a89:;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=x0[0];
L2430a91:;
x0=v_d(M32(esi+edi*4,0));
x0=S_subss(x0,x1);
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x2430a9f)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
x3=v_d(M32(ebp-0x18u,0));
edx=M32(ebp-0x1cu,0);
x3=S_addss(x3,x0);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=x3[0];
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2430ac1;}
L2430aba:;
x1=v_d(M32(ebp-0x14u,0));
goto L2430a91;
L2430ac1:;
x1=x3;
ecx=0;
x1=S_shufps(x1,x1,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2430b3d;}
L2430acf:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2430add;}
L2430ad8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2430add:;
x2=S_rcpps(x2,x1);
edi=edx;
edi=edi-eax;
eax=(esi+32);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
L2430af6:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x1=x2;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430af6;}
L2430b35:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2432216;}
L2430b3d:;
x2=v_d(M32(0x398fe6cu,0));
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430b8b;}
L2430b4e:;
x1=x2;
eax=(esi+8);
x1=S_divss(x1,x3);
edi=edx;
eax=(eax+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
x1=S_shufps(x1,x1,0);

L2430b70:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430b70;}
L2430b83:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2432216;}
L2430b8b:;
x2=S_divss(x2,x3);

L2430b90:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430b90;}
L2430ba2:;
goto L2432216;
L2430ba7:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24312fc;}
L2430bb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2431145;}
L2430bb8:;
eax=M32(ebx,8);
edi=M32(edi,24);
M32(ebp-0x24u,0)=edi;
eax=M32(eax,28);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,12);
esi=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=ecx;
edx=M32(eax,12);
eax=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x74u,0)=eax;
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x68u,0)=0x1u;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x58u,0)=0x1u;
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431127;}
L2430c15:;
eax=eax*edi;
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x34u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2430c34;}
L2430c28:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2430c32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2430c3f;
L2430c34:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2430c3c)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2430c3f:;
edx=M32(ebp-0x34u,0);
esi=eax;
M32(ebp-0x7cu,0)=esi;
eax=(edx+esi);
M32(ebp-0x78u,0)=eax;
M32(eax,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431124;}
L2430c5b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430c6d;}
L2430c5f:;
ecx=edi;
eax=0xff7fffffu;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L2430c6d:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2430ccf;}
L2430c77:;
edx=M32(ebx,8);

L2430c80:;
eax=M32(edx,8);
eax=eax*ecx;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430cc3;}
L2430c90:;
eax=eax-M32(ebp-0x7cu,0);
M32(ebp-0x18u,0)=edi;
edi=eax;
M32(ebp-0x1cu,0)=eax;

L2430ca0:;
edx=(edi+esi);
ecx=esi;
CP(0x2430caa)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430ca0;}
L2430cb7:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebx,8);
L2430cc3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430c80;}
L2430ccc:;
edx=M32(ebp-0x34u,0);
L2430ccf:;
eax=M32(ebx,12);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x20u,0);
M32(ebp-0xb4u,0)=ecx;
ecx=(edx+4);
eax=M32(eax,12);
M32(ebp-0x30u,0)=eax;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb0u,0)=0x1u;
M32(ebp-0xacu,0)=eax;
M32(ebp-0xa8u,0)=0x1u;
M32(ebp-0xa4u,0)=edi;
M32(ebp-0xa0u,0)=0x1u;
M32(ebp-0x9cu,0)=0x1u;
M32(ebp-0x98u,0)=0x1u;
M32(ebp-0x94u,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2430d51;}
L2430d44:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x30u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x2430d4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2430d5c;
L2430d51:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2430d59)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2430d5c:;
ecx=M32(ebp-0x34u,0);
edx=eax;
M32(ebp-0x20u,0)=edx;
M32(ecx+edx,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24310be;}
L2430d73:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430d82;}
L2430d77:;
ecx=edi;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L2430d82:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24310b7;}
L2430d90:;
ecx=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*eax;
eax=M32(ebx,8);
ecx=ecx*M32(eax,24);
eax=M32(eax,0);
ecx=ecx+eax;
eax=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2430ec0;}
L2430db1:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2430e72;}
L2430dba:;
esi=(edi-0x1u);
M32(ebp-0x38u,0)=eax;
esi=(edx+esi*4);
M32(ebp-0x18u,0)=esi;
esi=(edi-0x1u);
esi=(ecx+esi*4);
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x7cu,0);
if((fa>fb)){goto L2430ddf;}
L2430dd6:;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2430e72;}
L2430ddf:;
ecx=(esi-0x4u);
ecx=(ecx+edi*4);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa>fb)){goto L2430df8;}
L2430def:;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2430e72;}
L2430df8:;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2430e06;}
L2430dfd:;
{u32 a=M32(ebp-0x2cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2430e72;}
L2430e06:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2430e14;}
L2430e0f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2430e14:;
esi=edi;
edi=M32(ebp-0x38u,0);
esi=esi-eax;
eax=ecx;
M32(ebp-0x48u,0)=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx+eax;
eax=eax+edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=eax;
goto L2430e36;
L2430e33:;
ecx=M32(ebp-0x1cu,0);
L2430e36:;
x1=MV(ecx+esi,0);
x0=MV(esi,0);
x0=S_subps(x0,x1);
SG(ebx);g_x0=x0;CP(0x2430e45)g_esp=esp;eax=f_26d99a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
eax=M32(ebp-0x2cu,0);
edi=edi+0x4u;
MV(esi,0)=x0;
ecx=edi;
x1=MV(eax+esi,0);
x1=S_addps(x1,x0);
MV(eax+esi,0)=x1;
esi=esi+0x10u;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430e33;}
L2430e63:;
edi=M32(ebp-0x24u,0);
eax=ecx;
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2430ec0;}
L2430e6f:;
ecx=M32(ebp-0x14u,0);
L2430e72:;
edi=M32(ebp-0x7cu,0);
esi=(ecx+eax*4);
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=edi+ecx;
ecx=ecx+edx;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=ecx;
edi=edi-eax;

L2430e90:;
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(eax+esi,0)));
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x2430ea1)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
eax=M32(ebp-0x38u,0);
M32(esi,0)=x0[0];
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax+esi,0)=x0[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2430e90;}
L2430eba:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
L2430ec0:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430d90;}
L2430ed0:;
eax=0;
M32(ebp-0x18u,0)=eax;
L2430ed5:;
esi=M32(ebx,8);
ecx=M32(esi,8);
ecx=ecx*eax;
ecx=ecx*M32(esi,24);
ecx=ecx+M32(esi,0);
esi=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24310a7;}
L2430ef1:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2430fe4;}
L2430efa:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2430f12;}
L2430f04:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2430fe4;}
L2430f12:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2430f20;}
L2430f1b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2430f20:;
M32(ebp-0x40u,0)=edi;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+48);
edi=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=edx;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=eax;
eax=(ecx+16);
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);

L2430f40:;
x1=MV(edx-0x30u,0);
esi=esi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx+eax,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx-0x10u,0);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx,0);
edx=edx+0x40u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
x2=S_mulps(x2,x0);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430f40;}
L2430fd3:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24310a7;}
L2430fe4:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431075;}
L2430ff1:;
eax=M32(ebp-0x14u,0);
ecx=(esi+3);
ecx=(edx+ecx*4);
edx=edx-M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edx;
edx=edi;
edi=M32(ebp-0x1cu,0);
edx=edx-esi;
edx=edx-0x4u;
eax=(eax+esi*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=(esi+edx*4);

L2431020:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(edi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431020;}
L2431068:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24310a7;}
L2431072:;
ecx=M32(ebp-0x14u,0);
L2431075:;
eax=(ecx+esi*4);
M32(ebp-0x14u,0)=edx;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
ecx=ecx-esi;
esi=M32(ebp-0x14u,0);

L2431090:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431090;}
L24310a7:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2430ed5;}
L24310b7:;
ecx=M32(ebp-0x34u,0);
edi=0;
goto L24310c3;
L24310be:;
edi=0xffffff9cu;
L24310c3:;
M8(ebp-0x4u,0)=0x5u;
edx=M32(ecx+edx,0);
esi=M32(ebp-0x20u,0);
eax=(edx-0x1u);
M32(ecx+esi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24310e5;}
L24310d8:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431115;}
L24310df:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x24310e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L24310e5:;
ecx=M32(ebp-0x78u,0);
L24310e8:;
M32(ebp-0x4u,0)=0x6u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243113e;}
L24310f3:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243113e;}
L24310ff:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243112e;}
L2431106:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x243110e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
goto L2432218;
L2431115:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24310e5;}
L2431119:;
esp-=4;M32(esp,0)=esi;
CP(0x243111f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L24310e5;
L2431124:;
ecx=M32(ebp-0x78u,0);
L2431127:;
edi=0xffffff9cu;
goto L24310e8;
L243112e:;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243113e;}
L2431135:;
esp-=4;M32(esp,0)=eax;
CP(0x243113b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L243113e:;
eax=edi;
goto L2432218;
L2431145:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432216;}
L243114e:;
esi=M32(edi,28);
eax=0;
edx=M32(edi,24);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x34u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2432216;}
L2431167:;

L2431170:;
esi=M32(edi,8);
esi=esi*eax;
M32(ebp-0x14u,0)=0xff7fffffu;
esi=esi*M32(edi,24);
esi=esi+M32(edi,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24312e5;}
L243118e:;
edi=esi;
esi=edx;
L2431192:;
edx=edi;
ecx=(ebp-0x14u);
CP(0x243119c)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
edi=edi+0x4u;
x1=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x1[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431192;}
L24311ad:;
esi=M32(ebp-0x1cu,0);
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=x0[0];
edi=0;

L24311c0:;
x0=v_d(M32(esi+edi*4,0));
x0=S_subss(x0,x1);
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x24311ce)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
edx=M32(ebp-0x28u,0);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
x3=x0;
M32(ebp-0x18u,0)=x3[0];
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24311ef;}
L24311e8:;
x1=v_d(M32(ebp-0x14u,0));
goto L24311c0;
L24311ef:;
x1=x3;
ecx=0;
x1=S_shufps(x1,x1,0);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L243127a;}
L2431201:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L243120f;}
L243120a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L243120f:;
x2=S_rcpps(x2,x1);
edi=edx;
edi=edi-eax;
eax=(esi+32);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);

L2431230:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x2;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x1=x2;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x1=x2;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431230;}
L2431272:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24312e2;}
L243127a:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24312bf;}
L2431283:;
x1=v_d(M32(0x398fe6cu,0));
eax=(esi+8);
x1=S_divss(x1,x3);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);
x1=S_shufps(x1,x1,0);
L24312a5:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24312a5;}
L24312b8:;
edx=M32(ebp-0x28u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24312e2;}
L24312bf:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x3);

L24312d0:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24312d0;}
L24312e2:;
edi=M32(ebx,8);
L24312e5:;
esi=M32(ebp-0x34u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=esi;
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431170;}
L24312f7:;
goto L2432216;
L24312fc:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432216;}
L2431305:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24318aa;}
L243130d:;
eax=M32(edi,24);
ecx=M32(edi,28);
edx=M32(edi,36);
edi=ecx;
edi=edi*eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x24u,0)=edi;
edx=M32(ebx,12);
esi=0;
M32(ebp-0x4u,0)=0x7u;
edi=M32(ebp-0x20u,0);
M32(ebp-0x74u,0)=edi;
edi=M32(ebp-0x24u,0);
edx=M32(edx,12);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x78u,0)=esi;
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x68u,0)=0x2u;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x58u,0)=0x1u;
M32(ebp-0x54u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24318a3;}
L2431378:;
eax=edi;
eax=eax*M32(ebp-0x20u,0);
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x34u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243139a;}
L243138e:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2431398)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L24313a5;
L243139a:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x24313a2)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L24313a5:;
edx=M32(ebp-0x34u,0);
esi=eax;
M32(ebp-0x7cu,0)=esi;
eax=(edx+esi);
M32(ebp-0x78u,0)=eax;
M32(eax,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24318a0;}
L24313c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24313d3;}
L24313c5:;
ecx=edi;
eax=0xff7fffffu;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L24313d3:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243142f;}
L24313dd:;
edx=M32(ebx,8);
L24313e0:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431423;}
L24313f0:;
eax=eax-M32(ebp-0x7cu,0);
M32(ebp-0x18u,0)=edi;
edi=eax;
M32(ebp-0x1cu,0)=eax;

L2431400:;
edx=(edi+esi);
ecx=esi;
CP(0x243140a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431400;}
L2431417:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x7cu,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebx,8);
L2431423:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24313e0;}
L243142c:;
edx=M32(ebp-0x34u,0);
L243142f:;
eax=M32(ebx,12);
M8(ebp-0x4u,0)=0xau;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
ecx=M32(eax,12);
eax=M32(ebp-0x20u,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0xb0u,0)=0x1u;
M32(ebp-0xacu,0)=ecx;
M32(ebp-0xa8u,0)=0x2u;
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x9cu,0)=0x1u;
M32(ebp-0x98u,0)=0x1u;
M32(ebp-0x94u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24314b3;}
L24314a3:;
eax=M32(ecx,0);
ecx=(edx+4);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x30u,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x24314b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L24314c1;
L24314b3:;
ecx=(edx+4);
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x24314be)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L24314c1:;
ecx=M32(ebp-0x34u,0);
edx=eax;
M32(ebp-0x20u,0)=edx;
M32(ecx+edx,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243182e;}
L24314d8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24314e7;}
L24314dc:;
ecx=edi;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x24u,0);
L24314e7:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2431827;}
L24314f5:;
ecx=M32(ebx,8);
esi=M32(ebx,8);
ecx=M32(ecx,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
eax=esi;
eax=M32(eax,0);
ecx=ecx+eax;
M32(ebp-0x14u,0)=ecx;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431630;}
L2431518:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24315df;}
L2431521:;
esi=(edi-0x1u);
M32(ebp-0x38u,0)=eax;
esi=(edx+esi*4);
M32(ebp-0x18u,0)=esi;
esi=(edi-0x1u);
esi=(ecx+esi*4);
M32(ebp-0x2cu,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x7cu,0);
if((fa>fb)){goto L2431546;}
L243153d:;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24315df;}
L2431546:;
ecx=(esi-0x4u);
ecx=(ecx+edi*4);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa>fb)){goto L243155f;}
L2431556:;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24315df;}
L243155f:;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L243156d;}
L2431564:;
{u32 a=M32(ebp-0x2cu,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24315df;}
L243156d:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L243157b;}
L2431576:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L243157b:;
esi=edi;
edi=M32(ebp-0x38u,0);
esi=esi-eax;
eax=ecx;
M32(ebp-0x48u,0)=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx+eax;
eax=eax+edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=eax;
goto L24315a3;
L24315a0:;
ecx=M32(ebp-0x1cu,0);
L24315a3:;
x1=MV(ecx+esi,0);
x0=MV(esi,0);
x0=S_subps(x0,x1);
SG(ebx);g_x0=x0;CP(0x24315b2)g_esp=esp;eax=f_26d99a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
eax=M32(ebp-0x2cu,0);
edi=edi+0x4u;
MV(esi,0)=x0;
ecx=edi;
x1=MV(eax+esi,0);
x1=S_addps(x1,x0);
MV(eax+esi,0)=x1;
esi=esi+0x10u;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24315a0;}
L24315d0:;
edi=M32(ebp-0x24u,0);
eax=ecx;
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2431630;}
L24315dc:;
ecx=M32(ebp-0x14u,0);
L24315df:;
edi=M32(ebp-0x7cu,0);
esi=(ecx+eax*4);
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=edi+ecx;
ecx=ecx+edx;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=ecx;
edi=edi-eax;

L2431600:;
eax=M32(ebp-0x2cu,0);
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(eax+esi,0)));
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x2431611)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
eax=M32(ebp-0x38u,0);
M32(esi,0)=x0[0];
x0=S_addss(x0,v_d(M32(eax+esi,0)));
M32(eax+esi,0)=x0[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431600;}
L243162a:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
L2431630:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24314f5;}
L2431640:;
eax=0;
M32(ebp-0x18u,0)=eax;
L2431645:;
esi=M32(ebx,8);
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
M32(ebp-0x14u,0)=ecx;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431817;}
L2431661:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2431754;}
L243166a:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2431682;}
L2431674:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2431754;}
L2431682:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2431690;}
L243168b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2431690:;
M32(ebp-0x40u,0)=edi;
{u32 t=(ebp-0x40u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+48);
edi=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=edx;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=eax;
eax=(ecx+16);
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);

L24316b0:;
x1=MV(edx-0x30u,0);
esi=esi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+ecx,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx-0x10u,0);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(edx,0);
edx=edx+0x40u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
x2=S_mulps(x2,x0);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24316b0;}
L2431743:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2431817;}
L2431754:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24317e5;}
L2431761:;
eax=M32(ebp-0x14u,0);
ecx=(esi+3);
ecx=(edx+ecx*4);
edx=edx-M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edx;
edx=edi;
edi=M32(ebp-0x1cu,0);
edx=edx-esi;
edx=edx-0x4u;
eax=(eax+esi*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=(esi+edx*4);

L2431790:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(edi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431790;}
L24317d8:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2431817;}
L24317e2:;
ecx=M32(ebp-0x14u,0);
L24317e5:;
eax=(ecx+esi*4);
M32(ebp-0x14u,0)=edx;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edi;
ecx=ecx-esi;
esi=M32(ebp-0x14u,0);

L2431800:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(esi+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431800;}
L2431817:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431645;}
L2431827:;
ecx=M32(ebp-0x34u,0);
edi=0;
goto L2431833;
L243182e:;
edi=0xffffff9cu;
L2431833:;
M8(ebp-0x4u,0)=0xfu;
edx=M32(ecx+edx,0);
esi=M32(ebp-0x20u,0);
eax=(edx-0x1u);
M32(ecx+esi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2431855;}
L2431848:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431891;}
L243184f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x2431855)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2431855:;
esi=M32(ebp-0x78u,0);
L2431858:;
M32(ebp-0x4u,0)=0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243113e;}
L2431867:;
edx=M32(esi,0);
eax=(edx-0x1u);
M32(esi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243113e;}
L2431877:;
ecx=M32(ebp-0x44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243112e;}
L2431882:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x243188a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
goto L2432218;
L2431891:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431855;}
L2431895:;
esp-=4;M32(esp,0)=esi;
CP(0x243189b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L2431855;
L24318a0:;
esi=M32(ebp-0x78u,0);
L24318a3:;
edi=0xffffff9cu;
goto L2431858;
L24318aa:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2431f87;}
L24318b3:;
eax=M32(ebx,8);
edi=M32(edi,24);
M32(ebp-0x4cu,0)=edi;
ecx=M32(eax,28);
M32(ebp-0x40u,0)=ecx;
ecx=M32(eax,36);
M32(ebp-0x3cu,0)=ecx;
eax=M32(ebx,12);
M32(ebp-0x4u,0)=0x11u;
M32(ebp-0x74u,0)=esi;
esi=ecx;
esi=esi*edi;
edx=M32(eax,12);
M32(ebp-0x1cu,0)=edx;
edx=0;
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x78u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x70u,0)=0x1u;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x68u,0)=0x2u;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x58u,0)=0x1u;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x54u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f39;}
L243191e:;
eax=esi;
eax=eax*M32(ebp-0x20u,0);
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x14u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431940;}
L2431934:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x243193e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L243194b;
L2431940:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2431948)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L243194b:;
edx=eax;
eax=M32(ebp-0x14u,0);
eax=eax+edx;
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x78u,0)=eax;
M32(eax,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f39;}
L2431966:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431978;}
L243196a:;
ecx=esi;
eax=0xff7fffffu;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x4cu,0);
L2431978:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2431a31;}
L2431986:;
ecx=M32(ebp-0x7cu,0);
eax=edi;
eax=eax*M32(ebp-0x20u,0);
esi=M32(ebx,8);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x44u,0)=eax;

L24319a0:;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edx;
eax=eax+M32(esi,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2431a1b;}
L24319b5:;
edx=(edi*4);
M32(ebp-0x48u,0)=edx;
esi=(edi*4);
edx=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=edx;

L24319d0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431a08;}
L24319d4:;
eax=eax-ecx;
M32(ebp-0x2cu,0)=edi;
esi=ecx;
M32(ebp-0x38u,0)=eax;

L24319e0:;
edx=(esi+eax);
ecx=esi;
CP(0x24319ea)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(esi,0)=eax;
esi=esi+0x4u;
eax=M32(ebp-0x38u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24319e0;}
L24319f9:;
edi=M32(ebp-0x4cu,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x48u,0);
L2431a08:;
eax=eax+esi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x34u,0)=edx;
if((fa!=fb)){goto L24319d0;}
L2431a15:;
edx=M32(ebp-0x28u,0);
esi=M32(ebx,8);
L2431a1b:;
ecx=ecx+M32(ebp-0x44u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24319a0;}
L2431a2e:;
esi=M32(ebp-0x24u,0);
L2431a31:;
eax=M32(ebx,12);
M8(ebp-0x4u,0)=0x14u;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x4u;
M32(ebp-0xbcu,0)=0x0u;
edx=M32(eax,12);
eax=M32(ebp-0x20u,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x90u,0)=edx;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb0u,0)=0x1u;
M32(ebp-0xacu,0)=edx;
M32(ebp-0xa8u,0)=0x2u;
M32(ebp-0xa4u,0)=edi;
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x9cu,0)=0x1u;
M32(ebp-0x98u,0)=0x1u;
M32(ebp-0x94u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431aba;}
L2431aab:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2431ab5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x4cu,0);
goto L2431ac5;
L2431aba:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2431ac2)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2431ac5:;
ecx=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x34u,0)=ecx;
M32(ecx+eax,0)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431efc;}
L2431adc:;
edx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431aed;}
L2431ae2:;
ecx=esi;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x4cu,0);
L2431aed:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2431ef5;}
L2431afb:;
ecx=edi;
esi=edx;
ecx=ecx*M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x80u,0)=ecx;
ecx=M32(ebp-0x7cu,0);
ecx=ecx-edx;
M32(ebp-0x50u,0)=ecx;
L2431b11:;
edx=M32(ebx,8);
edi=M32(ebx,8);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*eax;
edx=edx+M32(edi,0);
M32(ebp-0x28u,0)=edx;
edi=M32(ebp-0x4cu,0);
ecx=ecx+esi;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L2431cb9;}
L2431b38:;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8cu,0)=eax;
eax=esi;
eax=eax-edx;
ecx=ecx-esi;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x38u,0)=ecx;

L2431b60:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431c94;}
L2431b6a:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2431c48;}
L2431b73:;
eax=M32(ebp-0x30u,0);
esi=(edi-0x1u);
esi=(edx+esi*4);
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x84u,0)=esi;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2431b9b;}
L2431b8f:;
eax=M32(ebp-0x24u,0);
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2431c48;}
L2431b9b:;
esi=M32(ebp-0x18u,0);
esi=(esi+edi*4);
esi=esi+0xfffffffcu;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2431bba;}
L2431ba8:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebp-0x84u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x24u,0);
if((ca>=cb)){goto L2431c48;}
L2431bba:;
edx=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x30u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2431bd3;}
L2431bc2:;
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x24u,0);
esi=esi+0xfffffffcu;
esi=(esi+edi*4);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2431c48;}
L2431bd3:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2431be1;}
L2431bdc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2431be1:;
ecx=edi;
esi=edx;
edi=M32(ebp-0x24u,0);
ecx=ecx-eax;
eax=M32(ebp-0x48u,0);
eax=eax+edi;
M32(ebp-0x84u,0)=ecx;
M32(ebp-0x88u,0)=eax;

L2431c00:;
x1=MV(esi+eax,0);
x0=MV(esi,0);
x0=S_subps(x0,x1);
SG(ebx);g_x0=x0;CP(0x2431c0f)g_esp=esp;eax=f_26d99a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
x1=MV(edi+esi,0);
eax=M32(ebp-0x44u,0);
MV(esi,0)=x0;
eax=eax+0x4u;
x0=S_addps(x0,x1);
M32(ebp-0x44u,0)=eax;
edx=eax;
MV(edi+esi,0)=x0;
esi=esi+0x10u;
{u32 a=eax,b=M32(ebp-0x84u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x88u,0);
if(((i32)fa<(i32)fb)){goto L2431c00;}
L2431c39:;
edi=M32(ebp-0x4cu,0);
ecx=edx;
eax=M32(ebp-0x24u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
if(((i32)fa>=(i32)fb)){goto L2431c94;}
L2431c48:;
esi=(edx+ecx*4);
edx=M32(ebp-0x48u,0);
edx=edx+eax;
edi=edi-ecx;
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x88u,0)=edx;

L2431c60:;
x0=v_d(M32(esi,0));
x0=S_subss(x0,v_d(M32(esi+edx,0)));
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x2431c6e)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
edx=M32(ebp-0x88u,0);
M32(esi,0)=x0[0];
x0=S_addss(x0,v_d(M32(edi+esi,0)));
M32(edi+esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431c60;}
L2431c8b:;
edi=M32(ebp-0x4cu,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
L2431c94:;
eax=eax+M32(ebp-0x8cu,0);
ecx=(edi*4);
edx=edx+ecx;
M32(ebp-0x24u,0)=eax;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L2431b60;}
L2431cb3:;
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
L2431cb9:;
esi=esi+M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x50u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=esi;
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431b11;}
L2431ccf:;
esi=M32(ebx,8);
eax=edi;
eax=eax*M32(ebp-0x20u,0);
edx=0;
M32(ebp-0x38u,0)=edx;
M32(ebp-0x8cu,0)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=eax;

L2431cf0:;
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2431edf;}
L2431d09:;
esi=M32(ebp-0x40u,0);
edx=edi;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x2cu,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x80u,0)=edx;
edx=eax;
edx=edx-ecx;
M32(ebp-0x28u,0)=edx;
L2431d20:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2431ebd;}
L2431d2a:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2431e13;}
L2431d33:;
edx=M32(ebp-0x28u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2431d4f;}
L2431d40:;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2431e13;}
L2431d4f:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2431d5d;}
L2431d58:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2431d5d:;
M32(ebp-0x18u,0)=edi;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x20u,0);
eax=eax+0x30u;
M32(ebp-0x50u,0)=eax;
eax=(ecx+16);
ecx=M32(ebp-0x50u,0);
L2431d72:;
x1=MV(ecx-0x30u,0);
esi=esi+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(eax+edx,0);
x2=S_subps(x2,x0);
x0=MV(eax-0x10u,0);
x2=S_mulps(x2,x0);
MV(eax-0x10u,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx-0x10u,0);
x2=S_subps(x2,x0);
x0=MV(eax,0);
x2=S_mulps(x2,x0);
MV(eax,0)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x1=MV(ecx,0);
ecx=ecx+0x40u;
x2=S_subps(x2,x0);
x0=MV(eax,16);
x2=S_mulps(x2,x0);
MV(eax,16)=x2;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
x0=MV(eax,32);
x2=S_mulps(x2,x0);
MV(eax,32)=x2;
eax=eax+0x40u;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431d72;}
L2431e05:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x50u,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2431eba;}
L2431e13:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431e98;}
L2431e20:;
eax=M32(ebp-0x30u,0);
edx=edi;
ecx=M32(ebp-0x20u,0);
edx=edx-esi;
edi=M32(ebp-0x28u,0);
edx=edx-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax+esi*4);
eax=eax+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+esi*4);
esi=(esi+edx*4);
L2431e43:;
x0=v_d(M32(eax-0x4u,0));
eax=(eax+16);
ecx=(ecx+16);
x0=S_divss(x0,v_d(M32(ecx-0x1cu,0)));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_divss(x0,v_d(M32(eax+edi-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
x0=S_divss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
x0=S_divss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431e43;}
L2431e8b:;
edi=M32(ebp-0x4cu,0);
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2431eba;}
L2431e98:;
eax=(ecx+esi*4);
ecx=edi;
ecx=ecx-esi;

L2431ea0:;
x0=v_d(M32(eax,0));
eax=(eax+4);
x0=S_divss(x0,v_d(M32(edx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431ea0;}
L2431eb7:;
ecx=M32(ebp-0x30u,0);
L2431eba:;
eax=M32(ebp-0x20u,0);
L2431ebd:;
edx=edx+M32(ebp-0x80u,0);
esi=(edi*4);
ecx=ecx+esi;
M32(ebp-0x28u,0)=edx;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L2431d20;}
L2431ed9:;
edx=M32(ebp-0x38u,0);
esi=M32(ebx,8);
L2431edf:;
eax=eax+M32(ebp-0x8cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431cf0;}
L2431ef5:;
ecx=M32(ebp-0x34u,0);
esi=0;
goto L2431f01;
L2431efc:;
esi=0xffffff9cu;
L2431f01:;
M8(ebp-0x4u,0)=0x19u;
edi=M32(ebp-0x14u,0);
edx=M32(ecx+edi,0);
eax=(edx-0x1u);
M32(ecx+edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2431f3e;}
L2431f16:;
edx=M32(ebp-0x90u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f2a;}
L2431f20:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,8);CP(0x2431f28)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2431f3e;
L2431f2a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f3e;}
L2431f2e:;
esp-=4;M32(esp,0)=ecx;
CP(0x2431f34)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L2431f3e;
L2431f39:;
esi=0xffffff9cu;
L2431f3e:;
M32(ebp-0x4u,0)=0x1au;
edi=M32(ebp-0x78u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f80;}
L2431f4c:;
edx=M32(edi,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2431f80;}
L2431f58:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f70;}
L2431f5f:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2431f69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
goto L2432218;
L2431f70:;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2431f80;}
L2431f77:;
esp-=4;M32(esp,0)=eax;
CP(0x2431f7d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2431f80:;
eax=esi;
goto L2432218;
L2431f87:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432216;}
L2431f90:;
eax=M32(edi,36);
ecx=0;
edx=M32(edi,24);
esi=M32(edi,28);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2432216;}
L2431faf:;

L2431fb0:;
eax=M32(ebx,8);
edi=M32(edi,8);
edi=edi*M32(eax,40);
edi=edi*ecx;
edi=edi+M32(eax,0);
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2432206;}
L2431fca:;
eax=esi;
ecx=(edx*4);
M32(ebp-0x14u,0)=eax;

L2431fe0:;
M32(ebp-0x1cu,0)=0xff7fffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24321ef;}
L2431fef:;
esi=edi;
edi=edx;
L2431ff3:;
edx=esi;
ecx=(ebp-0x1cu);
CP(0x2431ffd)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
esi=esi+0x4u;
x3=v_d(M32(eax,0));
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x1cu,0)=x3[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2431ff3;}
L2432013:;
edx=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
edi=M32(ebp-0x38u,0);
esi=0;
M32(ebp-0xd0u,0)=x0[0];
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24320d0;}
L243202f:;
eax=edx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L243203d;}
L2432038:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L243203d:;
ecx=edx;
x2=x3;
ecx=ecx-eax;
x2=S_shufps(x2,x2,0);
M32(ebp-0x90u,0)=ecx;
MV(ebp-0xd0u,0)=x0;
MV(ebp-0xe0u,0)=x2;

L2432060:;
x0=MV(edi+esi*4,0);
x0=S_subps(x0,x2);
SG(ebx);g_x0=x0;CP(0x243206c)g_esp=esp;eax=f_26d99a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
x1=MV(ebp-0xd0u,0);
x2=MV(ebp-0xe0u,0);
x1=S_addps(x1,x0);
MV(edi+esi*4,0)=x0;
esi=esi+0x4u;
MV(ebp-0xd0u,0)=x1;
{u32 a=esi,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432060;}
L2432093:;
edx=M32(ebp-0x18u,0);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
MV(ebp-0xd0u,0)=x2;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24320c6;}
L24320b5:;
x1=x2;
x1=S_shufps(x1,x1,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24321e5;}
L24320c4:;
goto L2432109;
L24320c6:;
x3=v_d(M32(ebp-0x2cu,0));

L24320d0:;
x0=v_d(M32(edi+esi*4,0));
x0=S_subss(x0,x3);
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x24320de)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
x2=MV(ebp-0xd0u,0);
edx=M32(ebp-0x18u,0);
x2=S_addss(x2,x0);
x3=v_d(M32(ebp-0x2cu,0));
M32(edi+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
MV(ebp-0xd0u,0)=x2;
x1=x2;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24320d0;}
L2432105:;
x1=S_shufps(x1,x1,0);
L2432109:;
ecx=0;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2432180;}
L2432114:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2432122;}
L243211d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2432122:;
x3=S_rcpps(x3,x1);
esi=edx;
esi=esi-eax;
eax=(edi+32);
x0=x3;
x0=S_mulps(x0,x3);
x3=S_addps(x3,x3);
x0=S_mulps(x0,x1);
x3=S_subps(x3,x0);

L2432140:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x3;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432140;}
L243217c:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24321e5;}
L2432180:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24321c7;}
L2432189:;
x1=v_d(M32(0x398fe6cu,0));
eax=(edi+8);
x1=S_divss(x1,x2);
esi=edx;
eax=(eax+ecx*4);
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
x1=S_shufps(x1,x1,0);

L24321b0:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24321b0;}
L24321c3:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24321e5;}
L24321c7:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
L24321d3:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24321d3;}
L24321e5:;
eax=M32(ebp-0x14u,0);
ecx=(edx*4);
L24321ef:;
edi=edi+ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=edi;
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L2431fe0;}
L2432200:;
ecx=M32(ebp-0x48u,0);
esi=M32(ebp-0x50u,0);
L2432206:;
edi=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x48u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2431fb0;}
L2432216:;
eax=0;
L2432218:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2432230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2432230:;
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
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(edx,36);
esi=M32(edx,32);
esi=esi*M32(edx,28);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(ebp-0x14u,0)=edi;
esi=esi*M32(edx,24);
eax=M32(eax,4);
eax=M32(eax+ecx,84);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2432396;}
L2432290:;
ecx=M32(edx,8);
ecx=ecx*edi;
ecx=ecx*M32(edx,40);
ecx=ecx+M32(edx,0);
x2=v_d(M32(eax+edi*4,0));
edx=0;
x2=S_shufps(x2,x2,0);
x1=x2;
x3=x2;
x1=S_shufps(x1,x1,0);
x3=S_shufps(x3,x3,0);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24322d6;}
L24322ba:;
eax=(edx+3);

L24322c0:;
x0=MV(ecx,0);
eax=eax+0x4u;
edx=edx+0x4u;
x0=S_addps(x0,x3);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24322c0;}
L24322d6:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2432383;}
L24322e2:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L243232e;}
L24322e7:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L24322f3;}
L24322ee:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L24322f3:;
edi=esi;
edi=edi-eax;
L24322f7:;
x0=MV(ecx,0);
edx=edx+0x10u;
x0=S_addps(x0,x1);
MV(ecx,0)=x0;
x0=MV(ecx,16);
x0=S_addps(x0,x1);
MV(ecx,16)=x0;
x0=MV(ecx,32);
x0=S_addps(x0,x1);
MV(ecx,32)=x0;
x0=MV(ecx,48);
x0=S_addps(x0,x1);
MV(ecx,48)=x0;
ecx=ecx+0x40u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24322f7;}
L243232b:;
edi=M32(ebp-0x14u,0);
L243232e:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2432383;}
L2432332:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432365;}
L243233b:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);

L2432350:;
x0=MV(ecx,0);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2432350;}
L2432361:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2432383;}
L2432365:;
eax=esi;
eax=eax-edx;

L2432370:;
x0=x2;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2432370;}
L2432383:;
edx=M32(ebx,8);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432290;}
L2432396:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_24323c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L24323c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
edx=M32(eax,4);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24323d4;}
L24323cf:;
esi=M32(edx,4);
goto L24323d6;
L24323d4:;
esi=0;
L24323d6:;
x0=v_d(M32(0x398fe6cu,0));
M32(ecx,84)=esi;
edx=M32(eax,4);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24323f1;}
L24323ea:;
x1=v_d(M32(edx,56));
goto L24323f4;
L24323f1:;
x1=x0;
L24323f4:;
M32(ecx,92)=x1[0];
edx=M32(eax,4);
{u32 a=M32(edx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2432407;}
L2432402:;
x0=v_d(M32(edx,108));
L2432407:;
M32(ecx,88)=x0[0];
edx=M32(eax,4);
{u32 a=M32(edx,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2432420;}
L2432418:;
edx=M32(edx,160);
goto L2432422;
L2432420:;
edx=0;
L2432422:;
M32(ecx,100)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2432439;}
L2432431:;
edx=M32(edx,212);
goto L243243b;
L2432439:;
edx=0;
L243243b:;
M32(ecx,96)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2432452;}
L243244a:;
edx=M32(edx,264);
goto L2432454;
L2432452:;
edx=0;
L2432454:;
M32(ecx,104)=edx;
eax=M32(eax,4);
{u32 a=M32(eax,312),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L243246b;}
L2432463:;
eax=M32(eax,316);
goto L243246d;
L243246b:;
eax=0;
L243246d:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx,108)=eax;
esi=M32(esp,0);esp+=4;
if((fa>fb)){goto L2432485;}
L2432476:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243247f;}
L243247b:;
M8(ecx,4)=0x0u;
L243247f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2432485:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2432490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2432490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
x6=v_d(edx);
x0=v_d(edi);
x6=S_cvtdq2pd(x6,x6);
x0=S_cvtdq2pd(x0,x0);
x6=S_divsd(x6,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24324d6;}
L24324b9:;
eax=(edx-0x1u);
x6=v_d(eax);
eax=(edi-0x1u);
x0=v_d(eax);
eax=M32(ebp,16);
x6=S_cvtdq2pd(x6,x6);
x0=S_cvtdq2pd(x0,x0);
x6=S_divsd(x6,x0);
L24324d6:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24325cb;}
L24324e0:;
ebx=M32(ebp,12);
esi=(edx-0x1u);
x2=v_q(M64(0x39902e0u,0));
edx=edx+0xfffffffeu;
x7=v_d(M32(0x398fe6cu,0));
M32(esp,12)=edx;

L2432500:;
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
x0=x1;
x0=S_addsd(x0,x2);
x0=S_mulsd(x0,x6);
x0=S_subsd(x0,x2);
x5=S_cvtpd2ps(x5,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432527;}
L243251f:;
x1=S_mulsd(x1,x6);
x5=S_cvtpd2ps(x5,x1);
L2432527:;
x3=v_q(M64(0x3990e90u,0));
x1=v_q(M64(0x3990c40u,0));
x4=S_cvtps2pd(x4,x5);
x3=S_andps(x3,x4);
x0=x4;
x0=S_xorps(x0,x3);
x2=x4;
x0=S_cmpsd(x0,x1,1);
x1=S_andps(x1,x0);
x1=S_orps(x1,x3);
x2=S_addsd(x2,x1);
x2=S_subsd(x2,x1);
x1=v_q(M64(0x3990480u,0));
x0=x2;
x0=S_subsd(x0,x4);
x0=S_cmpsd(x0,x3,6);
x0=S_andps(x0,x1);
x2=S_subsd(x2,x0);
x0=(V){0,0,0,0};
eax=S_tt(v_g(x2));
x0=S_cvtsi2ss(x0,(i32)eax);
x5=S_subss(x5,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L243258a;}
L2432587:;
x5=(V){0,0,0,0};
L243258a:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=eax;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432598;}
L2432595:;
x5=x7;
L2432598:;
eax=M32(esp,12);
x0=x7;
x2=v_q(M64(0x39902e0u,0));
x0=S_subss(x0,x5);
if(((i32)fa<(i32)fb)){eax=edx;}
edx=M32(ebp,8);
M32(edx+ecx*4,0)=eax;
eax=M32(ebp,16);
M32(ebx+ecx*8,0)=x0[0];
M32(ebx+ecx*8,4)=x5[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432500;}
L24325cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24325e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24325e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28405bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x6cu;
eax=M32(edx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,24);
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243264a;}
L2432621:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2432636)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=(esi+ecx);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x40u,0)=eax;
M32(eax,0)=0x1u;
L243264a:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243267f;}
L2432656:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x243266b)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=(esi+ecx);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
M32(eax,0)=0x1u;
L243267f:;
esi=M32(ebp-0x2cu,0);
eax=ecx;
ecx=0;
M32(ebp-0x18u,0)=esi;
edx=0xfffffffeu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24329bd;}
L24326a0:;
M32(ebp-0x10u,0)=esi;
esi=M32(ebp,20);
esi=M32(esi+ecx*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24327b4;}
L24326b4:;
eax=M32(ebp-0x30u,0);
ecx=(esi+1);
edx=M32(eax,24);
edx=edx*M32(eax,8);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432723;}
L24326ce:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
esi=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24327ae;}
L24326e5:;
eax=M32(ebp,12);
eax=eax-M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x28u,0)=edi;
L24326f1:;
eax=M32(edx+eax,0);
x1=v_d(M32(esi,0));
x0=v_d(M32(esi,4));
esi=esi+0x8u;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,4)));
x1=S_mulss(x1,v_d(M32(ecx+eax*4,0)));
eax=M32(ebp-0x10u,0);
x0=S_addss(x0,x1);
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L24326f1;}
L243271e:;
goto L24327ab;
L2432723:;
eax=M32(ebp-0x30u,0);
edx=edx*esi;
edx=edx+M32(eax,0);
eax=M32(ebp,8);
M32(ebp-0x44u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24327b1;}
L2432735:;
eax=M32(ebp,12);
eax=eax-M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=edi;
edi=esi;
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=eax;

L2432760:;
eax=M32(esi+eax,0);
x3=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
x0=x3;
x1=x2;
edi=edi+0x8u;
x1=S_mulss(x1,v_d(M32(edx+eax*4,4)));
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
x2=S_mulss(x2,v_d(M32(ecx+eax*4,4)));
x3=S_mulss(x3,v_d(M32(ecx+eax*4,0)));
eax=M32(ebp-0x10u,0);
x2=S_addss(x2,x3);
M32(eax+esi,0)=x2[0];
esi=esi+0x4u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((fa!=fb)){goto L2432760;}
L24327ab:;
edi=M32(ebp-0x1cu,0);
L24327ae:;
esi=M32(ebp-0x20u,0);
L24327b1:;
eax=M32(ebp-0x14u,0);
L24327b4:;
ecx=M32(ebp,16);
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x18u,0);
x3=v_d(M32(ecx,0));
x4=v_d(M32(ecx,4));
x5=x3;
ecx=eax;
x5=S_shufps(x5,x5,0);
eax=M32(ebp-0x4cu,0);
x6=x4;
x6=S_shufps(x6,x6,0);
edx=M32(eax,8);
edx=edx*M32(ebp-0x24u,0);
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24329a0;}
L24327f3:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24328d2;}
L24327fc:;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L243281b;}
L243280c:;
eax=(edx-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24328cf;}
L243281b:;
eax=M32(ebp-0x18u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2432837;}
L2432828:;
eax=(edx-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24328cf;}
L2432837:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2432845;}
L2432840:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2432845:;
M32(ebp-0x20u,0)=edi;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x10u,0);

L2432850:;
x0=MV(ecx,0);
eax=eax+0x10u;
x2=MV(esi,0);
x1=x6;
x1=S_mulps(x1,x0);
x0=x5;
x0=S_mulps(x0,x2);
x2=MV(esi,16);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
MV(edx,0)=x1;
x1=x6;
x1=S_mulps(x1,x0);
x0=x5;
x0=S_mulps(x0,x2);
x2=MV(esi,32);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
MV(edx,16)=x1;
x1=x6;
x1=S_mulps(x1,x0);
x0=x5;
x0=S_mulps(x0,x2);
x2=MV(esi,48);
esi=esi+0x40u;
x1=S_addps(x1,x0);
x0=MV(ecx,48);
ecx=ecx+0x40u;
MV(edx,32)=x1;
x1=x6;
x1=S_mulps(x1,x0);
x0=x5;
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
MV(edx,48)=x1;
edx=edx+0x40u;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432850;}
L24328ca:;
M32(ebp-0x10u,0)=eax;
goto L24328d2;
L24328cf:;
eax=M32(ebp-0x10u,0);
L24328d2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24329a0;}
L24328da:;
eax=edi;
edi=M32(ebp-0x1cu,0);
eax=eax-M32(ebp-0x10u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432976;}
L24328eb:;
eax=edi;
edi=M32(ebp-0x10u,0);
eax=eax-edi;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(edi+eax*4);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x1cu,0);
L2432902:;
x1=x3;
x0=x4;
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=x3;
M32(edx,0)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=x3;
M32(edx,4)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx,8)));
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x3;
M32(edx,8)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx,12)));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(esi,12)));
esi=esi+0x10u;
x1=S_addss(x1,x0);
M32(edx,12)=x1[0];
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2432902;}
L2432971:;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24329a0;}
L2432976:;
eax=edi;
esi=esi-ecx;
edx=edx-ecx;
eax=eax-M32(ebp-0x10u,0);

L2432980:;
x1=x3;
x0=x4;
x1=S_mulss(x1,v_d(M32(esi+ecx,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
M32(edx+ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2432980;}
L24329a0:;
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24326a0;}
L24329bd:;
edx=M32(ebp-0x38u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24329e2;}
L24329c6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24329e2;}
L24329d2:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24329e2;}
L24329d9:;
esp-=4;M32(esp,0)=eax;
CP(0x24329df)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24329e2:;
edx=M32(ebp-0x40u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432a05;}
L24329e9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432a05;}
L24329f5:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432a05;}
L24329fc:;
esp-=4;M32(esp,0)=eax;
CP(0x2432a02)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2432a05:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2432a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2432a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
x5=v_d(esi);
x5=S_cvtdq2pd(x5,x5);
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
x5=S_divsd(x5,x0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432a65;}
L2432a4b:;
eax=(esi-0x1u);
x5=v_d(eax);
eax=(edi-0x1u);
x0=v_d(eax);
x5=S_cvtdq2pd(x5,x5);
x0=S_cvtdq2pd(x0,x0);
x5=S_divsd(x5,x0);
L2432a65:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2432cb5;}
L2432a6f:;
x2=v_q(M64(0x39902e0u,0));
eax=(esi-0x2u);
x7=v_q(M64(0x3990c40u,0));
M32(esp,16)=eax;
eax=(esi-0x1u);
M32(esp,20)=eax;
eax=M32(ebp,12);
eax=eax+0x8u;
L2432a93:;
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
x0=x1;
x0=S_addsd(x0,x2);
x0=S_mulsd(x0,x5);
x0=S_subsd(x0,x2);
x6=S_cvtpd2ps(x6,x0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432aba;}
L2432ab2:;
x1=S_mulsd(x1,x5);
x6=S_cvtpd2ps(x6,x1);
L2432aba:;
x3=v_q(M64(0x3990e90u,0));
x1=x7;
x4=S_cvtps2pd(x4,x6);
x3=S_andps(x3,x4);
x0=x4;
x0=S_xorps(x0,x3);
x2=x4;
x0=S_cmpsd(x0,x7,1);
x1=S_andps(x1,x0);
x1=S_orps(x1,x3);
x2=S_addsd(x2,x1);
x2=S_subsd(x2,x1);
x1=v_q(M64(0x3990480u,0));
x0=x2;
x0=S_subsd(x0,x4);
x4=v_d(M32(0x398fe6cu,0));
x0=S_cmpsd(x0,x3,6);
x0=S_andps(x0,x1);
x2=S_subsd(x2,x0);
x0=(V){0,0,0,0};
ecx=S_tt(v_g(x2));
x2=x4;
x0=S_cvtsi2ss(x0,(i32)ecx);
x6=S_subss(x6,x0);
x2=S_subss(x2,x6);
x1=x6;
x1=S_addss(x1,x4);
x7=x6;
x7=S_mulss(x7,x6);
x0=x1;
x3=x1;
x0=S_mulss(x0,v_d(M32(0x398fce4u,0)));
x3=S_mulss(x3,v_d(M32(0x39910acu,0)));
x0=S_subss(x0,v_d(M32(0x39908b8u,0)));
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x3=S_subss(x3,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398ffa0u,0)));
x7=S_mulss(x7,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(0x399067cu,0)));
x3=S_subss(x3,v_d(M32(0x3991070u,0)));
x0=S_mulss(x0,x6);
M32(eax-0x8u,0)=x3[0];
x7=S_subss(x7,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398ffa0u,0)));
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x399067cu,0)));
x7=S_addss(x7,x4);
x0=S_mulss(x0,x2);
M32(eax-0x4u,0)=x7[0];
x1=S_subss(x1,x0);
x0=x4;
x0=S_subss(x0,x3);
x1=S_addss(x1,x4);
x0=S_subss(x0,x7);
M32(eax,0)=x1[0];
x0=S_subss(x0,x1);
M32(eax,4)=x0[0];
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2432c05;}
L2432bda:;
x3=x4;
M32(eax-0x4u,0)=x0[0];
x3=S_subss(x3,x0);
M32(eax,0)=0x0u;
ecx=0x1u;
M32(eax,4)=0x0u;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
M32(eax-0x8u,0)=x3[0];
goto L2432c44;
L2432c05:;
x6=x0;
x2=x0;
x4=x1;
x0=x7;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2432c3c;}
L2432c15:;
x3=S_addss(x3,x7);
M32(eax-0x4u,0)=x4[0];
ecx=0x1u;
M32(eax,0)=x6[0];
M32(eax,4)=0x0u;
x2=(V){0,0,0,0};
x1=x6;
x0=x4;
M32(eax-0x8u,0)=x3[0];
L2432c3c:;
x4=v_d(M32(0x398fe6cu,0));
L2432c44:;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432c69;}
L2432c4a:;
x1=S_addss(x1,x2);
M32(eax-0x4u,0)=x3[0];
ecx=(esi-0x3u);
M32(eax,0)=x0[0];
M32(eax-0x8u,0)=0x0u;
x3=(V){0,0,0,0};
M32(eax,4)=x1[0];
L2432c69:;
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432c90;}
L2432c6f:;
x0=x4;
M32(eax,0)=x3[0];
x0=S_subss(x0,x3);
M32(eax-0x4u,0)=0x0u;
ecx=(esi-0x3u);
M32(eax-0x8u,0)=0x0u;
M32(eax,4)=x0[0];
L2432c90:;
ebx=M32(ebp,8);
eax=eax+0x10u;
x2=v_q(M64(0x39902e0u,0));
x7=v_q(M64(0x3990c40u,0));
M32(ebx+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=M32(ebp,16);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432a93;}
L2432cb5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_2432cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2432cc0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28405f6u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
eax=edx;
M32(ebp-0x44u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x68u,0)=eax;
edi=M32(eax,24);
eax=M32(eax,28);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432d43;}
L2432d1a:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2432d2f)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=(esi+ecx);
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x80u,0)=eax;
M32(eax,0)=0x1u;
L2432d43:;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432d7e;}
L2432d55:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2432d6a)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=(esi+ecx);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x7cu,0)=eax;
M32(eax,0)=0x1u;
L2432d7e:;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432db9;}
L2432d90:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2432da5)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=(esi+ecx);
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x78u,0)=eax;
M32(eax,0)=0x1u;
L2432db9:;
ecx=0;
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x70u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2432dee;}
L2432dc5:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2432dda)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=(esi+ecx);
M32(ebp-0x74u,0)=ecx;
M32(ebp-0x70u,0)=eax;
M32(eax,0)=0x1u;
L2432dee:;
eax=M32(ebp-0x5cu,0);
edx=0xfffffffdu;
esi=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=ecx;
ecx=0;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x50u,0)=ecx;
{u32 a=M32(ebp-0x6cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243349d;}
L2432e19:;
eax=M32(ebx,16);
eax=eax+0x8u;
M32(ebp-0x4cu,0)=eax;
L2432e22:;
esi=M32(ebx,20);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=eax;
ecx=M32(esi+ecx*4,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L243328d;}
L2432e39:;
eax=M32(ebp-0x44u,0);
ecx=ecx+0x2u;
esi=M32(eax,8);
eax=(edx+1);
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432ee0;}
L2432e4e:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x1cu,0);
esi=esi*ecx;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=edi;
esi=esi*M32(ecx,24);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=edx;
esi=esi+M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L243328a;}
L2432e7d:;
ecx=M32(ebx,8);
eax=M32(ebx,12);
ecx=ecx+0x8u;
eax=eax-M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;

L2432e90:;
eax=M32(edx+eax,0);
x3=v_d(M32(ecx-0x8u,0));
x2=v_d(M32(ecx-0x4u,0));
x0=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x1=S_mulss(x1,v_d(M32(esi+eax*4,8)));
x0=S_mulss(x0,v_d(M32(esi+eax*4,4)));
x3=S_mulss(x3,v_d(M32(esi+eax*4-0x4u,0)));
x2=S_mulss(x2,v_d(M32(esi+eax*4,0)));
x1=S_addss(x1,x0);
eax=M32(ebp-0x24u,0);
x3=S_addss(x3,x2);
x1=S_addss(x1,x3);
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2432e90;}
L2432edb:;
goto L2433287;
L2432ee0:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x2u;
edx=edx*esi;
ecx=ecx*esi;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2432fdd;}
L2432ef9:;
edi=M32(ebp-0x3cu,0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x44u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x38u,0)=eax;
edx=edx*M32(edi,24);
ecx=ecx*M32(edi,24);
edx=edx+M32(edi,0);
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x2cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433287;}
L2432f34:;
edi=M32(ebx,12);
esi=M32(ebx,8);
M32(ebp-0x28u,0)=edi;
esi=esi+0x8u;
edi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x28u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x24u,0)=edi;
edi=eax;
L2432f51:;
eax=M32(ebp-0x28u,0);
x3=v_d(M32(esi,0));
x4=v_d(M32(esi,4));
x0=x3;
x6=v_d(M32(esi-0x8u,0));
x2=x4;
eax=M32(edi+eax,0);
x1=x6;
x5=v_d(M32(esi-0x4u,0));
esi=esi+0x10u;
x0=S_mulss(x0,v_d(M32(edx+eax*4,4)));
x2=S_mulss(x2,v_d(M32(edx+eax*4,8)));
x1=S_mulss(x1,v_d(M32(edx+eax*4-0x4u,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(edi,0)=x2[0];
x4=S_mulss(x4,v_d(M32(ecx+eax*4,8)));
x3=S_mulss(x3,v_d(M32(ecx+eax*4,4)));
x6=S_mulss(x6,v_d(M32(ecx+eax*4-0x4u,0)));
x5=S_mulss(x5,v_d(M32(ecx+eax*4,0)));
x4=S_addss(x4,x3);
eax=M32(ebp-0x18u,0);
x6=S_addss(x6,x5);
x4=S_addss(x4,x6);
M32(eax+edi,0)=x4[0];
edi=edi+0x4u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2432f51;}
L2432fd8:;
goto L2433287;
L2432fdd:;
edi=M32(ebp-0x44u,0);
eax=M32(ebp-0x14u,0);
eax=eax*esi;
ecx=ecx*M32(edi,24);
edx=edx*M32(edi,24);
eax=eax*M32(edi,24);
edx=edx+M32(edi,0);
eax=eax+M32(edi,0);
M32(ebp-0x40u,0)=eax;
eax=edi;
edi=M32(ebp-0x2cu,0);
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax+0x3u;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243312a;}
L243300f:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x34u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433287;}
L243303e:;
esi=M32(ebx,8);
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+0x8u;
M32(ebp-0x24u,0)=esi;
esi=M32(ebx,12);
esi=esi-M32(ebp-0x20u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=edi;
edi=eax;
M32(ebp-0x48u,0)=esi;
goto L2433063;
L2433060:;
esi=M32(ebp-0x48u,0);
L2433063:;
eax=M32(edi+esi,0);
esi=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x6=v_d(M32(esi-0x8u,0));
x5=v_d(M32(esi-0x4u,0));
x1=x6;
x3=v_d(M32(esi,0));
x4=v_d(M32(esi,4));
x0=x3;
esi=M32(ebp-0x40u,0);
x2=x4;
x0=S_mulss(x0,v_d(M32(esi+eax*4,4)));
x2=S_mulss(x2,v_d(M32(esi+eax*4,8)));
x1=S_mulss(x1,v_d(M32(esi+eax*4-0x4u,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi+eax*4,0)));
esi=M32(ebp-0x28u,0);
x1=S_addss(x1,x0);
x0=x3;
x2=S_addss(x2,x1);
x1=x6;
M32(edi,0)=x2[0];
x2=x4;
x0=S_mulss(x0,v_d(M32(edx+eax*4,4)));
x2=S_mulss(x2,v_d(M32(edx+eax*4,8)));
x1=S_mulss(x1,v_d(M32(edx+eax*4-0x4u,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(esi+edi,0)=x2[0];
x4=S_mulss(x4,v_d(M32(ecx+eax*4,8)));
x3=S_mulss(x3,v_d(M32(ecx+eax*4,4)));
x6=S_mulss(x6,v_d(M32(ecx+eax*4-0x4u,0)));
x5=S_mulss(x5,v_d(M32(ecx+eax*4,0)));
x4=S_addss(x4,x3);
eax=M32(ebp-0x18u,0);
x6=S_addss(x6,x5);
x4=S_addss(x4,x6);
M32(eax+edi,0)=x4[0];
edi=edi+0x4u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2433060;}
L2433125:;
goto L2433287;
L243312a:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*esi;
esi=M32(ebp-0x44u,0);
eax=eax*M32(esi,24);
eax=eax+M32(esi,0);
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433287;}
L2433145:;
eax=M32(ebx,8);
edi=M32(ebp-0x3cu,0);
eax=eax+0x8u;
esi=M32(ebx,12);
esi=esi-M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1cu,0);
edi=edi-eax;
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x38u,0);
edi=edi-eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x60u,0)=edi;
edi=M32(ebp-0x34u,0);
edi=edi-eax;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x64u,0)=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x30u,0);
goto L2433183;
L2433180:;
esi=M32(ebp-0x48u,0);
L2433183:;
eax=M32(eax+esi,0);
esi=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=v_d(M32(esi,0));
x4=v_d(M32(esi,4));
x0=x3;
x0=S_mulss(x0,v_d(M32(edi+eax*4,4)));
x2=x4;
x2=S_mulss(x2,v_d(M32(edi+eax*4,8)));
x6=v_d(M32(esi-0x8u,0));
x5=v_d(M32(esi-0x4u,0));
x1=x6;
x1=S_mulss(x1,v_d(M32(edi+eax*4-0x4u,0)));
x2=S_addss(x2,x0);
esi=M32(ebp-0x40u,0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edi+eax*4,0)));
edi=M32(ebp-0x18u,0);
x1=S_addss(x1,x0);
x0=x3;
x2=S_addss(x2,x1);
x1=x6;
M32(edi,0)=x2[0];
x2=x4;
x0=S_mulss(x0,v_d(M32(esi+eax*4,4)));
x2=S_mulss(x2,v_d(M32(esi+eax*4,8)));
x1=S_mulss(x1,v_d(M32(esi+eax*4-0x4u,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi+eax*4,0)));
esi=M32(ebp-0x20u,0);
x1=S_addss(x1,x0);
x0=x3;
x2=S_addss(x2,x1);
x1=x6;
M32(esi+edi,0)=x2[0];
x2=x4;
x0=S_mulss(x0,v_d(M32(edx+eax*4,4)));
esi=M32(ebp-0x60u,0);
x2=S_mulss(x2,v_d(M32(edx+eax*4,8)));
x1=S_mulss(x1,v_d(M32(edx+eax*4-0x4u,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(esi+edi,0)=x2[0];
x4=S_mulss(x4,v_d(M32(ecx+eax*4,8)));
esi=M32(ebp-0x64u,0);
x3=S_mulss(x3,v_d(M32(ecx+eax*4,4)));
x6=S_mulss(x6,v_d(M32(ecx+eax*4-0x4u,0)));
x5=S_mulss(x5,v_d(M32(ecx+eax*4,0)));
x4=S_addss(x4,x3);
eax=edi;
edi=M32(ebp-0x30u,0);
x6=S_addss(x6,x5);
x4=S_addss(x4,x6);
M32(esi+eax,0)=x4[0];
eax=eax+0x4u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L2433180;}
L2433287:;
eax=M32(ebp-0x1cu,0);
L243328a:;
ecx=M32(ebp-0x14u,0);
L243328d:;
edx=M32(ebp-0x34u,0);
esi=eax;
edi=M32(ebp-0x68u,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x68u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x18u,0)=eax;
edx=M32(edx,8);
edx=edx*M32(ebp-0x50u,0);
x0=v_d(M32(ecx,4));
x1=v_d(M32(ecx-0x8u,0));
x3=v_d(M32(ecx-0x4u,0));
x5=x1;
x4=v_d(M32(ecx,0));
x6=x3;
edx=edx*M32(edi,24);
x7=x4;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x84u,0)=x0[0];
x0=S_shufps(x0,x0,0);
M32(ebp-0x30u,0)=x1[0];
edx=edx+M32(edi,0);
edi=M32(ebp-0x2cu,0);
x5=S_shufps(x5,x5,0);
M32(ebp-0x60u,0)=x3[0];
x6=S_shufps(x6,x6,0);
M32(ebp-0x48u,0)=x4[0];
x7=S_shufps(x7,x7,0);
MV(ebp-0xa0u,0)=x0;
M32(ebp-0x14u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433483;}
L2433313:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2433425;}
L243331c:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=0x0u;
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L243333f;}
L2433330:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2433422;}
L243333f:;
eax=M32(ebp-0x38u,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L243335b;}
L243334c:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2433422;}
L243335b:;
eax=M32(ebp-0x1cu,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2433377;}
L2433368:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2433422;}
L2433377:;
eax=M32(ebp-0x3cu,0);
eax=(eax+edi*4);
eax=eax+0xfffffffcu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2433393;}
L2433384:;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2433422;}
L2433393:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L24333a1;}
L243339c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L24333a1:;
M32(ebp-0x24u,0)=edi;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x20u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x18u,0);
L24333b0:;
x0=MV(esi,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x10u;
x2=MV(eax,0);
eax=eax+0x10u;
x3=MV(ecx,0);
ecx=ecx+0x10u;
x4=MV(edi,0);
edi=edi+0x10u;
x1=x5;
M32(ebp-0x20u,0)=edi;
x1=S_mulps(x1,x0);
x0=x6;
edi=M32(ebp-0x24u,0);
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
x0=x7;
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
MV(edx,0)=x1;
edx=edx+0x10u;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if(((i32)fa<(i32)fb)){goto L24333b0;}
L2433405:;
edi=M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2433483;}
L2433411:;
x1=v_d(M32(ebp-0x30u,0));
x3=v_d(M32(ebp-0x60u,0));
x4=v_d(M32(ebp-0x48u,0));
goto L2433425;
L2433422:;
eax=M32(ebp-0x18u,0);
L2433425:;
edi=M32(ebp-0x2cu,0);
eax=eax-ecx;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ecx;
x5=v_d(M32(ebp-0x84u,0));
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x14u,0);
{u32 t=(ebp-0x40u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x20u,0);
L2433443:;
x2=x1;
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x1=x5;
x2=S_mulss(x2,v_d(M32(ecx+esi,0)));
x1=S_mulss(x1,v_d(M32(ecx+edi,0)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
x1=v_d(M32(ebp-0x30u,0));
M32(edx,0)=x2[0];
edx=edx+0x4u;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2433443;}
L2433483:;
ecx=M32(ebp-0x50u,0);
{u32 t=(ebp-0x4cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2432e22;}
L243349a:;
esi=M32(ebp-0x54u,0);
L243349d:;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24334c0;}
L24334a4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24334c0;}
L24334b0:;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24334c0;}
L24334b7:;
esp-=4;M32(esp,0)=eax;
CP(0x24334bd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24334c0:;
edx=M32(ebp-0x78u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24334e3;}
L24334c7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24334e3;}
L24334d3:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24334e3;}
L24334da:;
esp-=4;M32(esp,0)=eax;
CP(0x24334e0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24334e3:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433506;}
L24334ea:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433506;}
L24334f6:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433506;}
L24334fd:;
esp-=4;M32(esp,0)=eax;
CP(0x2433503)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433506:;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433526;}
L243350d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433526;}
L2433519:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433526;}
L243351d:;
esp-=4;M32(esp,0)=esi;
CP(0x2433523)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433526:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_2433540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2433540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284062du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(ebx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
edx=M32(eax,100);
esi=M32(ebx,24);
M32(ebp,12)=ecx;
ecx=M32(eax,96);
M32(ebp-0x14u,0)=eax;
M32(ebp,8)=ecx;
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L243358c;}
L2433584:;
esi=0x1u;
M32(ebp,12)=esi;
L243358c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433594;}
L2433590:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24335bb;}
L2433594:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax,88)));
ecx=S_tt(v_f(x0));
x0=v_d(M32(ebp,12));
x0=S_cvtdq2ps(x0,x0);
M32(ebp,8)=ecx;
x0=S_mulss(x0,v_d(M32(eax,92)));
edx=S_tt(v_f(x0));
M32(ebp-0x10u,0)=edx;
L24335bb:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x58u;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x2433623)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433ad8;}
L243362e:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(eax+88);
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
CP(0x2433645)g_esp=esp;eax=f_22b9d30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x28u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L243371a;}
L2433657:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433660;}
L243365e:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2433660:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433692;}
L2433667:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433692;}
L2433673:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433683;}
L243367a:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2433681)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2433692;
L2433683:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433692;}
L2433689:;
esp-=4;M32(esp,0)=eax;
CP(0x243368f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433692:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=M32(ebx,4);
M32(esi,4)=eax;
eax=M32(ebx,8);
M32(esi,8)=eax;
eax=M32(ebx,12);
M32(esi,12)=eax;
eax=M32(ebx,16);
M32(esi,16)=eax;
eax=M32(ebx,20);
M32(esi,20)=eax;
eax=M32(ebx,24);
M32(esi,24)=eax;
eax=M32(ebx,28);
M32(esi,28)=eax;
eax=M32(ebx,32);
M32(esi,32)=eax;
eax=M32(ebx,36);
M32(esi,36)=eax;
eax=M32(ebx,40);
M32(esi,40)=eax;
esi=M32(ebp-0x2cu,0);
L243371a:;
esi=esi+0x2cu;
eax=(ebp-0x70u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24337a0;}
L2433724:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433756;}
L243372b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433756;}
L2433737:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433747;}
L243373e:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2433745)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2433756;
L2433747:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433756;}
L243374d:;
esp-=4;M32(esp,0)=eax;
CP(0x2433753)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433756:;
eax=M32(ebp,8);
M32(esi,24)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,28)=eax;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
L24337a0:;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x24337bc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433af3;}
L24337c7:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(eax+44);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0x24337de)g_esp=esp;eax=f_22b9d30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x20u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);CP(0x24337f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
ebx=esi;
M32(ebp,8)=eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24338d6;}
L2433808:;
ecx=M32(esi,4);
eax=(esi+4);
M32(ebp,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243381a;}
L2433815:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x20u,0);
L243381a:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243384f;}
L2433821:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243384c;}
L243382d:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243383d;}
L2433834:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x243383b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L243384c;
L243383d:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243384c;}
L2433843:;
esp-=4;M32(esp,0)=eax;
CP(0x2433849)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L243384c:;
esi=M32(ebp-0x20u,0);
L243384f:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
eax=M32(ebx,12);
M32(edi,12)=eax;
eax=M32(ebx,16);
M32(edi,16)=eax;
eax=M32(ebx,20);
M32(edi,20)=eax;
eax=M32(ebx,24);
M32(edi,24)=eax;
eax=M32(ebx,28);
M32(edi,28)=eax;
eax=M32(ebx,32);
M32(edi,32)=eax;
eax=M32(ebx,36);
M32(edi,36)=eax;
eax=M32(ebx,40);
M32(edi,40)=eax;
L24338d6:;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24339d7;}
L24338e2:;
edi=M32(ebp-0x1cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2433982;}
L24338ed:;
esi=esi+0x8u;
L24338f0:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(esi-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433928;}
L24338fb:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433928;}
L2433907:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433918;}
L243390e:;
eax=M32(ecx,0);
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2433916)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2433928;
L2433918:;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433928;}
L243391f:;
esp-=4;M32(esp,0)=eax;
CP(0x2433925)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433928:;
M32(esi-0x8u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi-0x4u,0)=0x0u;
esi=esi+0x2cu;
M8(ebp-0x4u,0)=0x1u;
eax=(esi-0x8u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24338f0;}
L243397f:;
esi=M32(ebp-0x20u,0);
L2433982:;
ecx=M32(ebp-0x18u,0);
eax=0x2e8ba2e9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x2cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24339b5;}
L24339a4:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2433aee;}
L24339b5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x24339bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L24339d7:;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433ac2;}
L24339e6:;
edi=M32(ebp-0x28u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2433a86;}
L24339f1:;
esi=esi+0x8u;
L24339f4:;
M8(ebp-0x4u,0)=0x6u;
edx=M32(esi-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433a2c;}
L24339ff:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433a2c;}
L2433a0b:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433a1c;}
L2433a12:;
eax=M32(ecx,0);
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2433a1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2433a2c;
L2433a1c:;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433a2c;}
L2433a23:;
esp-=4;M32(esp,0)=eax;
CP(0x2433a29)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433a2c:;
M32(esi-0x8u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi-0x4u,0)=0x0u;
esi=esi+0x2cu;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x8u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24339f4;}
L2433a83:;
esi=M32(ebp-0x2cu,0);
L2433a86:;
ecx=M32(ebp-0x24u,0);
eax=0x2e8ba2e9u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x2cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2433ab5;}
L2433aa8:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2433aee;}
L2433ab5:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x2433abf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433ac2:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2433ad8:;
ecx=(ebp-0x44u);
CP(0x2433ae0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x2433aee)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2433aee:;
SG(ebx);SG(edi);CP(0x2433af3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2433af3);
L2433af3:;
ecx=(ebp-0x38u);
CP(0x2433afb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x2433b09)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x2433b09);
}
u32 f_2433b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 of=0;u32 df=0;
L2433b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284066bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x90u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(ebp,12);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=esi;
ecx=M32(esi,24);
ebx=M32(eax,0);
eax=M32(esi,28);
edx=M32(esi,8);
edi=M32(esi,68);
M32(ebp,8)=eax;
eax=M32(esi,36);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(esi,72);
M32(ebp-0x28u,0)=eax;
eax=M32(esi,20);
M32(ebp,12)=ebx;
ebx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433c1d;}
L2433b77:;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x2433b8a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24347bd;}
L2433b93:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347bd;}
L2433ba2:;
edx=0;
M32(ebp,16)=edx;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24347a8;}
L2433bb0:;
ecx=M32(ebx,8);
eax=M32(ebx,40);
edi=M32(ebx,28);
edi=edi*M32(ebx,24);
eax=eax*ecx;
eax=eax*edx;
eax=eax+M32(ebx,0);
M32(ebp,12)=eax;
eax=M32(esi,0);
x0=v_d(M32(eax+edx*4,0));
eax=edi;
eax=eax*ecx;
edx=0;
M32(ebp,8)=x0[0];
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2433be1);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
edi=edi*M32(ebx,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433bfc;}
L2433bf2:;
eax=M32(ebp,8);
ecx=edi;
edi=M32(ebp,12);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2433bfc:;
edx=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433bb0;}
L2433c08:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2433c1d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434018;}
L2433c26:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433c6e;}
L2433c2a:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24347a8;}
L2433c32:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433c3b;}
L2433c39:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2433c3b:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243406e;}
L2433c46:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243406e;}
L2433c56:;
ecx=M32(ebx,16);
edx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434061;}
L2433c63:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2433c69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L243406e;
L2433c6e:;
{u32 a=M32(ebx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
eax=M32(eax,8);
M32(ebp,12)=eax;
if((fa!=fb)){goto L2433ca1;}
L2433c7d:;
{u32 a=M32(ebx,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433ca1;}
L2433c82:;
edi=M32(ebp,8);
{u32 a=M32(ebx,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L2433ca1;}
L2433c8d:;
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433ca1;}
L2433c92:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433ca1;}
L2433c98:;
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2433d66;}
L2433ca1:;
eax=M32(ebx,4);
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433cdf;}
L2433cab:;
ecx=M32(eax,0);
esi=M32(ebp,16);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433cdf;}
L2433cbd:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433ccd;}
L2433cc4:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2433ccb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2433cdc;
L2433ccd:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433cdf;}
L2433cd3:;
esp-=4;M32(esp,0)=eax;
CP(0x2433cd9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2433cdc:;
edx=M32(ebp-0x14u,0);
L2433cdf:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
M32(ebx,28)=eax;
eax=edi;
eax=eax*M32(ebp,8);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=edx;
M32(ebx,12)=0x1u;
M32(ebx,16)=ecx;
M32(ebx,20)=0x2u;
M32(ebx,24)=edi;
M32(ebx,32)=0x1u;
M32(ebx,36)=0x1u;
M32(ebx,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347bd;}
L2433d2b:;
eax=eax*edx;
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp,16)=eax;
edx=(eax+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2433d46;}
L2433d3e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x2433d44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2433d51;
L2433d46:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2433d4e)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2433d51:;
ecx=eax;
eax=M32(ebp,16);
eax=eax+ecx;
M32(ebx,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebx,4)=eax;
M32(eax,0)=0x1u;
L2433d66:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24347bd;}
L2433d6f:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347bd;}
L2433d7e:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(eax,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2433e26;}
L2433d8b:;
{u32 a=M32(eax,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2433da5;}
L2433d91:;
x1=v_d(ecx);
x0=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
goto L2433db2;
L2433da5:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,v_d(M32(eax,88)));
L2433db2:;
edx=0;
M32(ebp,12)=edx;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2433e26;}
L2433dbc:;

L2433dc0:;
eax=M32(esi,24);
ecx=M32(ebx,24);
eax=eax*edx;
ecx=ecx*edx;
edx=0;
eax=eax*M32(esi,8);
ecx=ecx*M32(ebx,8);
eax=eax+M32(esi,0);
ecx=ecx+M32(ebx,0);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433e17;}
L2433de1:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,16)=eax;

L2433df0:;
x0=v_d(edx);
ecx=(ecx+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp,16);}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi+eax*4,0);
M32(ecx-0x4u,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433df0;}
L2433e14:;
esi=M32(ebp-0x18u,0);
L2433e17:;
edx=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=edx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433dc0;}
L2433e23:;
eax=M32(ebp-0x1cu,0);
L2433e26:;
{u32 a=M32(eax,84),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4u;
if((fa!=fb)){goto L2433f00;}
L2433e35:;
ecx=0;
eax=(edi+edi*2);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2433e49)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x1cu,0);
M32(ebp,12)=eax;
ecx=(eax+edi*4);
{u32 t=M32(edx,108);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=ecx;
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
CP(0x2433e64)g_esp=esp;eax=f_2432490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0;
esp=esp+0x10u;
M32(ebp,16)=edx;
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2433edf;}
L2433e71:;
eax=M32(esi,24);
ecx=M32(ebx,24);
eax=eax*edx;
ecx=ecx*edx;
edx=M32(ebp-0x10u,0);
eax=eax*M32(esi,8);
ecx=ecx*M32(ebx,8);
eax=eax+M32(esi,0);
esi=0;
ecx=ecx+M32(ebx,0);
M32(ebp-0x20u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433ed0;}
L2433e95:;
ebx=eax;

L2433ea0:;
eax=M32(ebp,12);
x1=v_d(M32(edx,0));
x0=v_d(M32(edx,4));
edx=edx+0x8u;
eax=M32(eax+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(ebx+eax*4,4)));
x1=S_mulss(x1,v_d(M32(ebx+eax*4,0)));
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433ea0;}
L2433ecd:;
ebx=M32(ebp-0x2cu,0);
L2433ed0:;
edx=M32(ebp,16);
esi=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433e71;}
L2433edf:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x2433eee)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edx=0x4u;
L2433f00:;
{u32 a=M32(eax,84),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24347a8;}
L2433f0a:;
ecx=0;
eax=(edi+edi*4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2433f1e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347d5;}
L2433f2c:;
edx=M32(ebp-0x1cu,0);
ecx=(eax+edi*4);
M32(ebp-0x10u,0)=ecx;
{u32 t=M32(edx,108);esp-=4;M32(esp,0)=t;}
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
CP(0x2433f44)g_esp=esp;eax=f_2432a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=esp+0xcu;
M32(ebp,16)=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2433ff1;}
L2433f55:;

L2433f60:;
ecx=M32(esi,24);
ecx=ecx*eax;
M32(ebp-0x20u,0)=0x0u;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
esi=M32(ebx,24);
esi=esi*eax;
esi=esi*M32(ebx,8);
esi=esi+M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2433fe1;}
L2433f83:;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x20u,0);
edx=edx+0x8u;

L2433f90:;
eax=M32(ebp,12);
x3=v_d(M32(edx-0x8u,0));
x2=v_d(M32(edx-0x4u,0));
x0=v_d(M32(edx,0));
eax=M32(eax+ebx*4,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
x1=v_d(M32(edx,4));
edx=edx+0x10u;
x1=S_mulss(x1,v_d(M32(ecx+eax*4,8)));
x0=S_mulss(x0,v_d(M32(ecx+eax*4,4)));
x3=S_mulss(x3,v_d(M32(ecx+eax*4-0x4u,0)));
x2=S_mulss(x2,v_d(M32(ecx+eax*4,0)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x1=S_addss(x1,x3);
M32(esi,0)=x1[0];
esi=esi+0x4u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433f90;}
L2433fdb:;
ebx=M32(ebp-0x2cu,0);
eax=M32(ebp,16);
L2433fe1:;
esi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2433f60;}
L2433ff1:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2434000)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2434018:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434108;}
L2434020:;
eax=M32(ebp,8);
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434108;}
L243402c:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24347a8;}
L2434034:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243403d;}
L243403b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L243403d:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243406e;}
L2434044:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243406e;}
L2434050:;
ecx=M32(ebx,16);
edx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434061;}
L2434059:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x243405f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L243406e;
L2434061:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243406e;}
L2434065:;
esp-=4;M32(esp,0)=edx;
CP(0x243406b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L243406e:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(esi,0);
M32(ebx,0)=eax;
eax=M32(esi,4);
M32(ebx,4)=eax;
eax=M32(esi,8);
M32(ebx,8)=eax;
eax=M32(esi,12);
M32(ebx,12)=eax;
eax=M32(esi,16);
M32(ebx,16)=eax;
eax=M32(esi,20);
M32(ebx,20)=eax;
eax=M32(esi,24);
M32(ebx,24)=eax;
eax=M32(esi,28);
M32(ebx,28)=eax;
eax=M32(esi,32);
M32(ebx,32)=eax;
eax=M32(esi,36);
M32(ebx,36)=eax;
eax=M32(esi,40);
edi=M32(esp,0);esp+=4;
M32(ebx,40)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2434108:;
{u32 a=M32(ebx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
eax=M32(eax,8);
M32(ebp,16)=eax;
if((fa!=fb)){goto L2434146;}
L2434117:;
{u32 a=M32(ebx,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434146;}
L243411c:;
edi=M32(ebp,12);
{u32 a=M32(ebx,28),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L2434146;}
L2434127:;
edi=M32(ebp-0x28u,0);
{u32 a=M32(ebx,36),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x20u,0);
if((fa!=fb)){goto L2434146;}
L2434132:;
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434146;}
L2434137:;
{u32 a=M32(ebx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434146;}
L243413d:;
{u32 a=M32(ebx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434224;}
L2434146:;
eax=M32(ebx,4);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434184;}
L2434150:;
ecx=M32(eax,0);
esi=M32(ebp-0x10u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434184;}
L2434162:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434172;}
L2434169:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434170)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2434181;
L2434172:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434184;}
L2434178:;
esp-=4;M32(esp,0)=eax;
CP(0x243417e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434181:;
edx=M32(ebp-0x14u,0);
L2434184:;
eax=M32(ebp,12);
M32(ebx,28)=eax;
eax=eax*edi;
M32(ebx,8)=edx;
ecx=M32(ebp,16);
M32(ebx,16)=ecx;
ecx=M32(ebp-0x28u,0);
eax=eax*edx;
edx=0;
M32(ebx,36)=ecx;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,12)=0x1u;
eax=eax+0xfu;
M32(ebx,20)=0x3u;
eax=eax&0xfffffff0u;
M32(ebx,24)=edi;
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x24341c5);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x28u,0);
ecx=eax;
M32(ebx,32)=0x1u;
ecx=ecx*edx;
M32(ebx,40)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347bd;}
L24341e2:;
eax=eax*M32(ebp-0x14u,0);
ecx=M32(ebp,16);
eax=eax*edx;
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x10u,0)=eax;
edx=(eax+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434204;}
L24341fc:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x2434202)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L243420f;
L2434204:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x243420c)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L243420f:;
ecx=eax;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(ebx,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(ebx,4)=eax;
M32(eax,0)=0x1u;
L2434224:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24347bd;}
L243422d:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347bd;}
L243423c:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(eax,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434354;}
L2434249:;
{u32 a=M32(eax,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x398fe6cu,0));
if((fa==fb)){goto L243426d;}
L2434257:;
x2=v_d(M32(ebp,8));
x0=v_d(M32(ebp,12));
x2=S_cvtdq2ps(x2,x2);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
goto L2434275;
L243426d:;
x2=x1;
x2=S_divss(x2,v_d(M32(eax,92)));
L2434275:;
{u32 a=M32(eax,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L243428f;}
L243427b:;
x1=v_d(ecx);
x0=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
goto L2434294;
L243428f:;
x1=S_divss(x1,v_d(M32(eax,88)));
L2434294:;
edx=0;
M32(ebp,16)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2434354;}
L24342a2:;
ecx=M32(ebp,12);
L24342a5:;
eax=M32(esi,8);
eax=eax*edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x14u,0)=eax;
edx=M32(ebx,40);
edx=edx*M32(ebp,16);
edx=edx*M32(ebx,8);
edx=edx+M32(ebx,0);
eax=0;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2434341;}
L24342d1:;
ecx=M32(ebp,8);
ebx=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x30u,0)=ecx;

L24342e0:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
esi=S_tt(v_f(x0));
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L243432c;}
L24342fa:;
eax=M32(ebp-0x24u,0);
esi=esi*eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
L2434304:;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+esi;
eax=M32(ebx+eax*4,0);
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2434304;}
L2434329:;
eax=M32(ebp-0x10u,0);
L243432c:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24342e0;}
L2434338:;
ebx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x18u,0);
ecx=M32(ebp,12);
L2434341:;
edx=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24342a5;}
L2434351:;
eax=M32(ebp-0x1cu,0);
L2434354:;
{u32 a=M32(eax,84),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4u;
if((fa!=fb)){goto L2434530;}
L2434363:;
eax=M32(ebp,12);
ecx=0;
esi=(eax+edi);
eax=(eax+esi*2);
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x243437f)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
ecx=(eax+edi*4);
M32(ebp-0x10u,0)=ecx;
edx=(eax+esi*4);
ecx=M32(ebp,12);
M32(ebp-0x34u,0)=edx;
ecx=(ecx+edi*2);
ecx=ecx+edi;
esi=(eax+ecx*4);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x90u,0)=esi;
{u32 t=M32(ecx,108);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x24343b1)g_esp=esp;eax=f_2432490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
edx=M32(ebp,12);
ecx=M32(ebp,8);
{u32 t=M32(eax,108);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x24343c6)g_esp=esp;eax=f_2432490(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=esp+0x1cu;
M32(ebp,16)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243450f;}
L24343d7:;

L24343e0:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x18u,0);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x40u,0)=0x1u;
edi=M32(ecx,8);
esi=M32(ebx,24);
eax=eax*edi;
edx=M32(ecx,12);
M32(ebp-0x30u,0)=esi;
esi=M32(ebx,16);
M32(ebp-0x50u,0)=esi;
eax=eax*M32(ecx,40);
esi=M32(ebx,28);
M32(ebp-0x54u,0)=edx;
edx=0;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x44u,0)=esi;
eax=eax+M32(ecx,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x48u,0)=eax;
eax=eax*esi;
ecx=M32(ecx,32);
M32(ebp-0x3cu,0)=ecx;
eax=eax*edi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2434438);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x38u,0)=eax;
eax=ebx;
ebx=M32(ebp-0x2cu,0);
ecx=M32(eax,20);
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434457;}
L2434450:;
esi=esi*M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=esi;
L2434457:;
M32(ebp-0x4u,0)=0x5u;
edi=M32(ebx,8);
eax=M32(ebx,40);
esi=M32(ebx,28);
edx=M32(ebx,12);
eax=eax*edi;
M32(ebp-0x30u,0)=esi;
esi=M32(ebx,16);
M32(ebp-0x80u,0)=edx;
edx=M32(ebx,28);
eax=eax*M32(ebp,16);
M32(ebp-0x7cu,0)=esi;
esi=M32(ebx,24);
M32(ebp-0x70u,0)=edx;
ecx=M32(ebx,32);
eax=eax+M32(ebx,0);
M32(ebp-0x8cu,0)=eax;
eax=esi;
eax=eax*edx;
edx=0;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=edi;
eax=eax*edi;
M32(ebp-0x74u,0)=esi;
M32(ebp-0x6cu,0)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x24344c1);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x64u,0)=eax;
eax=(ecx-0x1u);
M32(ebp-0x78u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24344d8;}
L24344d1:;
esi=esi*M32(ebp-0x30u,0);
M32(ebp-0x64u,0)=esi;
L24344d8:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x24344f9)g_esp=esp;eax=f_24325e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24343e0;}
L243450c:;
edi=M32(ebp-0x20u,0);
L243450f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x243451e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
edx=0x4u;
L2434530:;
{u32 a=M32(eax,84),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24347a8;}
L243453a:;
eax=M32(ebp,12);
ecx=0;
esi=(eax+edi);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2434558)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24347d5;}
L2434566:;
edx=(eax+esi);
esi=M32(ebp,12);
ecx=(eax+edi*4);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x10u,0)=ecx;
ecx=(esi+edi*4);
ecx=ecx+edi;
ecx=(eax+ecx*4);
M32(ebp,12)=ecx;
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ecx,108);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x2434592)g_esp=esp;eax=f_2432a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
edx=esi;
ecx=M32(ebp,8);
{u32 t=M32(eax,108);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x24345a8)g_esp=esp;eax=f_2432a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esp=esp+0x18u;
M32(ebp,16)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2434796;}
L24345b9:;

L24345c0:;
ecx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x18u,0);
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x6cu,0)=0x1u;
edi=M32(ecx,8);
esi=M32(ebx,24);
eax=eax*edi;
edx=M32(ecx,12);
M32(ebp,8)=esi;
esi=M32(ebx,16);
M32(ebp-0x7cu,0)=esi;
eax=eax*M32(ecx,40);
esi=M32(ebx,28);
M32(ebp-0x80u,0)=edx;
edx=0;
M32(ebp-0x84u,0)=edi;
M32(ebp-0x70u,0)=esi;
eax=eax+M32(ecx,0);
M32(ebp-0x8cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x74u,0)=eax;
eax=eax*esi;
ecx=M32(ecx,32);
M32(ebp-0x68u,0)=ecx;
eax=eax*edi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2434621);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x64u,0)=eax;
eax=ebx;
ebx=M32(ebp-0x2cu,0);
ecx=M32(eax,20);
eax=(ecx-0x1u);
M32(ebp-0x78u,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434640;}
L2434639:;
esi=esi*M32(ebp,8);
M32(ebp-0x64u,0)=esi;
L2434640:;
M32(ebp-0x4u,0)=0xau;
edi=M32(ebx,8);
eax=M32(ebx,40);
esi=M32(ebx,28);
edx=M32(ebx,12);
eax=eax*edi;
M32(ebp,8)=esi;
esi=M32(ebx,16);
M32(ebp-0x54u,0)=edx;
edx=M32(ebx,28);
eax=eax*M32(ebp,16);
M32(ebp-0x50u,0)=esi;
esi=M32(ebx,24);
M32(ebp-0x44u,0)=edx;
ecx=M32(ebx,32);
eax=eax+M32(ebx,0);
M32(ebp-0x60u,0)=eax;
eax=esi;
eax=eax*edx;
edx=0;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebx,20);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=edi;
eax=eax*edi;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x40u,0)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x24346a1);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x38u,0)=eax;
eax=(ecx-0x1u);
M32(ebp-0x4cu,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24346b8;}
L24346b1:;
esi=esi*M32(ebp,8);
M32(ebp-0x38u,0)=esi;
L24346b8:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x60u);
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x8cu);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x24346d6)g_esp=esp;eax=f_2432cc0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0xcu;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434711;}
L24346e4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434711;}
L24346f0:;
ecx=M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434701;}
L24346f7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x24346ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2434711;
L2434701:;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434711;}
L2434708:;
esp-=4;M32(esp,0)=eax;
CP(0x243470e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434711:;
x0=(V){0,0,0,0};
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
MV(ebp-0x4cu,0)=x0;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4u,0)=0xdu;
edx=M32(ebp-0x88u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434786;}
L2434753:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434786;}
L243475f:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434773;}
L2434766:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434771)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2434786;
L2434773:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434786;}
L243477d:;
esp-=4;M32(esp,0)=eax;
CP(0x2434783)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434786:;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24345c0;}
L2434796:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0xeu;
SG(ebx);CP(0x24347a5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24347a8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L24347bd:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L24347d5:;
ecx=(ebp-0x9cu);
CP(0x24347e0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
CP(0x24347f1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x24347f1);
}
u32 f_2434800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L2434800:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
x1=x0;
M32(ebp-0x4u,0)=x1[0];
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434855;}
L2434826:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x2434843)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
esp=esp+0x10u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L2434855:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434877;}
L243485a:;
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
if((da>db)){goto L2434907;}
L2434867:;
eax=M32(edx,0);
x1=S_mulss(x1,v_d(M32(eax,0)));
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L2434877:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434891;}
L243487c:;
eax=M32(edx,0);
x1=S_maxss(x1,v_d(M32(eax,0)));
x1=S_minss(x1,v_d(M32(eax,4)));
x0=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L2434891:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24348c4;}
L2434896:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x24348a9)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x1);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
L24348c4:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434907;}
L24348c9:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x24348d5)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x24348e2)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x24348ef)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x4u,0));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x10u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x10u,0));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
L2434907:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_2434910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2434910:;
CP(0x2434915)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398f088u;
eax=ecx;
M32(ecx,100)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M32(ecx,212)=0x0u;
M32(ecx,216)=0x0u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,236)=0x0u;
M32(ecx,240)=0x0u;
M32(ecx,244)=0x0u;
M32(ecx,248)=0x0u;
M32(ecx,252)=0x0u;
M32(ecx,256)=0x0u;
M32(ecx,260)=0x0u;
M32(ecx,264)=0x0u;
M32(ecx,268)=0x0u;
M32(ecx,272)=0x0u;
M16(ecx,4)=0x1u;
esp+=4;return eax;
}
u32 f_2434ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2434ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x2434af0)g_esp=esp;eax=f_231f610(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2434b06;}
L2434af6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2434b03)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434b06:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2434b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2434b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283eae5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434b4f;}
L2434b4a:;
eax=M32(eax,4);
goto L2434b54;
L2434b4f:;
eax=0x1u;
L2434b54:;
M32(esi,84)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434b65;}
L2434b60:;
eax=M32(eax,56);
goto L2434b6a;
L2434b65:;
eax=0x1u;
L2434b6a:;
M32(esi,88)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434b7b;}
L2434b76:;
eax=M32(eax,108);
goto L2434b7d;
L2434b7b:;
eax=0;
L2434b7d:;
M32(esi,92)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434b94;}
L2434b8c:;
eax=M32(eax,160);
goto L2434b96;
L2434b94:;
eax=0;
L2434b96:;
x0=(V){0,0,0,0};
M32(esi,96)=eax;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x38u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x2434be7)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edi=eax;
esi=esi+0x64u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434cb8;}
L2434bf8:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434c01;}
L2434bff:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2434c01:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434c33;}
L2434c08:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434c33;}
L2434c14:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434c24;}
L2434c1b:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434c22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2434c33;
L2434c24:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434c33;}
L2434c2a:;
esp-=4;M32(esp,0)=eax;
CP(0x2434c30)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434c33:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L2434cb8:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x60u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434cf2;}
L2434cc5:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434cf2;}
L2434cd1:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434ce2;}
L2434cd8:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434ce0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2434cf2;
L2434ce2:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434cf2;}
L2434ce9:;
esp-=4;M32(esp,0)=eax;
CP(0x2434cef)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434cf2:;
x0=(V){0,0,0,0};
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434d6e;}
L2434d31:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434d6e;}
L2434d3d:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434d5e;}
L2434d44:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434d4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2434d5e:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434d6e;}
L2434d65:;
esp-=4;M32(esp,0)=eax;
CP(0x2434d6b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434d6e:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2434d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2434d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x284069du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x40u);
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x2434db3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp-0x10u,0)=edx;
esi=(ebx+144);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434e99;}
L2434dcd:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434dd6;}
L2434dd4:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2434dd6:;
eax=M32(esi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434e14;}
L2434de0:;
ecx=M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434e14;}
L2434df2:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434e02;}
L2434df9:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434e00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2434e11;
L2434e02:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434e14;}
L2434e08:;
esp-=4;M32(esp,0)=eax;
CP(0x2434e0e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434e11:;
edx=M32(ebp-0x10u,0);
L2434e14:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M32(edx,8);
M32(esi,8)=eax;
eax=M32(edx,12);
M32(esi,12)=eax;
eax=M32(edx,16);
M32(esi,16)=eax;
eax=M32(edx,20);
M32(esi,20)=eax;
eax=M32(edx,24);
M32(esi,24)=eax;
eax=M32(edx,28);
M32(esi,28)=eax;
eax=M32(edx,32);
M32(esi,32)=eax;
eax=M32(edx,36);
M32(esi,36)=eax;
eax=M32(edx,40);
M32(esi,40)=eax;
L2434e99:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434ed4;}
L2434ea7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434ed4;}
L2434eb3:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434ec4;}
L2434eba:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434ec2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2434ed4;
L2434ec4:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434ed4;}
L2434ecb:;
esp-=4;M32(esp,0)=eax;
CP(0x2434ed1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434ed4:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2435185;}
L2434ee4:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435185;}
L2434ef3:;
eax=M32(edi,0);
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,12);CP(0x2434f03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+188);
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2434fda;}
L2434f1a:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434f23;}
L2434f21:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2434f23:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434f55;}
L2434f2a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2434f55;}
L2434f36:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434f46;}
L2434f3d:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2434f44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2434f55;
L2434f46:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2434f55;}
L2434f4c:;
esp-=4;M32(esp,0)=eax;
CP(0x2434f52)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2434f55:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L2434fda:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435015;}
L2434fe8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435015;}
L2434ff4:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435005;}
L2434ffb:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2435003)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2435015;
L2435005:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435015;}
L243500c:;
esp-=4;M32(esp,0)=eax;
CP(0x2435012)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2435015:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2435185;}
L2435025:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435185;}
L2435034:;
edx=M32(ebx,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435170;}
L243503f:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x6cu);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x243504e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+232);
M32(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2435125;}
L2435065:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L243506e;}
L243506c:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L243506e:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24350a0;}
L2435075:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24350a0;}
L2435081:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435091;}
L2435088:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x243508f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L24350a0;
L2435091:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24350a0;}
L2435097:;
esp-=4;M32(esp,0)=eax;
CP(0x243509d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24350a0:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L2435125:;
M32(ebp-0x4u,0)=0x5u;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435160;}
L2435133:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435160;}
L243513f:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435150;}
L2435146:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x243514e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2435160;
L2435150:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435160;}
L2435157:;
esp-=4;M32(esp,0)=eax;
CP(0x243515d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2435160:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2435185;}
L2435165:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2435185;}
L2435170:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2435185:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_24351a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24351a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24359fb;}
L24351e2:;
eax=M32(ebx,16);
esi=M32(esi,24);
ecx=M32(ebx,12);
M32(ebp-0x20u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x24351f9)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
eax=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24361e8;}
L2435209:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24361e8;}
L2435218:;
{u32 a=M32(edi,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,8);
edx=M32(edx,0);
M32(ebp-0x1cu,0)=edx;
if((fa!=fb)){goto L2435635;}
L243522a:;
{u32 a=M32(edi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435424;}
L2435234:;
eax=M32(edi,144);
x1=v_d(M32(eax,0));
eax=M32(edi,188);
M32(ebp-0x28u,0)=x1[0];
x0=v_d(M32(eax,0));
eax=M32(edi,92);
M32(ebp-0x24u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24352ed;}
L243525d:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L2435266:;
eax=(edi+100);
M32(ebp-0x14u,0)=0xffffff81u;
L2435270:;
x0=v_d(M32(edx+ecx*4,0));
edx=eax;
ecx=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x2435286)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x243529c)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24352b0;}
L24352ac:;
edx=(edx&0xffffff00u)|(u8)(0x7fu);
goto L24352ba;
L24352b0:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x14u,0);}
L24352ba:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x28u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x1cu,0);
eax=(edi+100);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435270;}
L24352d6:;
eax=0;
L24352d8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L24352ed:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435396;}
L24352f6:;
eax=M32(edi,232);
x2=v_d(M32(eax,0));
eax=0;
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L243530e:;
ecx=(edi+100);
M32(ebp-0x14u,0)=0xffffff81u;

L2435320:;
x0=v_d(M32(edx+eax*4,0));
edx=ecx;
ecx=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x243533a)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2435350)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435364;}
L2435360:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L243536e;
L2435364:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L243536e:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x28u,0));
x2=v_d(M32(ebp-0x2cu,0));
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
ecx=(edi+100);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435320;}
L2435391:;
goto L24352d6;
L2435396:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L24353a3:;
M32(ebp-0x14u,0)=0xffffff81u;

L24353b0:;
x0=v_d(M32(edx+ecx*4,0));
edx=(edi+100);
eax=M32(edi,232);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
ecx=M32(edi,96);
g_x0=x0;CP(0x24353d2)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x24353e8)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24353fc;}
L24353f8:;
edx=(edx&0xffffff00u)|(u8)(0x7fu);
goto L2435406;
L24353fc:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x14u,0);}
L2435406:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x28u,0));
M8(ecx+eax,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24353b0;}
L243541f:;
goto L24352d6;
L2435424:;
if(((i32)fa<=(i32)fb)){goto L2435806;}
L243542a:;
eax=M32(edi,144);
x1=v_d(M32(eax,0));
eax=M32(edi,92);
M32(ebp-0x24u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24354d8;}
L2435444:;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L243544f:;
ecx=(edi+100);
M32(ebp-0x14u,0)=0xffffff81u;

L2435460:;
esi=M32(edi,188);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
x0=v_d(M32(eax+edx,0));
edx=ecx;
ecx=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x2435481)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2435496)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24354aa;}
L24354a6:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L24354b4;
L24354aa:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L24354b4:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x24u,0));
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
ecx=(edi+100);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435460;}
L24354d3:;
goto L24352d6;
L24354d8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435591;}
L24354e1:;
eax=M32(edi,232);
x2=v_d(M32(eax,0));
eax=0;
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L24354fd:;
ecx=(edi+100);
M32(ebp-0x14u,0)=0xffffff81u;

L2435510:;
esi=M32(edi,188);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
x0=v_d(M32(eax+edx,0));
edx=ecx;
ecx=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
g_x0=x0;CP(0x2435535)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x243554a)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243555e;}
L243555a:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2435568;
L243555e:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L2435568:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x24u,0));
x2=v_d(M32(ebp-0x2cu,0));
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
ecx=(edi+100);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435510;}
L243558c:;
goto L24352d6;
L2435591:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L243559e:;
M32(ebp-0x14u,0)=0xffffff81u;

L24355b0:;
esi=M32(edi,188);
ecx=(eax*4);
x0=v_d(M32(ecx+edx,0));
esi=esi+ecx;
eax=M32(edi,232);
edx=(edi+100);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
ecx=M32(edi,96);
g_x0=x0;CP(0x24355e1)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x24355f6)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243560a;}
L2435606:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2435614;
L243560a:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L2435614:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x24u,0));
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24355b0;}
L2435630:;
goto L24352d6;
L2435635:;
if(((i32)fa<=(i32)fb)){goto L2435806;}
L243563b:;
{u32 a=M32(edi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435806;}
L2435645:;
eax=M32(edi,188);
ecx=0;
M32(ebp-0x24u,0)=ecx;
x0=v_d(M32(eax,0));
eax=M32(edi,92);
M32(ebp-0x28u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24356db;}
L2435660:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L2435668:;
M32(ebp-0x14u,0)=0xffffff81u;

L2435670:;
x0=v_d(M32(edx+ecx*4,0));
edx=(edi+100);
eax=M32(edi,144);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
ecx=M32(edi,96);
g_x0=x0;CP(0x243568e)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x24356a4)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24356b8;}
L24356b4:;
edx=(edx&0xffffff00u)|(u8)(0x7fu);
goto L24356c2;
L24356b8:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x14u,0);}
L24356c2:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x18u,0);
M8(ecx+eax,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435670;}
L24356d6:;
goto L24352d6;
L24356db:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435776;}
L24356e4:;
eax=M32(edi,232);
x1=v_d(M32(eax,0));
M32(ebp-0x2cu,0)=x1[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L24356fb:;
M32(ebp-0x14u,0)=0xffffff81u;
L2435702:;
x0=v_d(M32(edx+ecx*4,0));
edx=(edi+100);
eax=M32(edi,144);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
ecx=M32(edi,96);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x2435724)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x243573a)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243574e;}
L243574a:;
edx=(edx&0xffffff00u)|(u8)(0x7fu);
goto L2435758;
L243574e:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x14u,0);}
L2435758:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x2cu,0));
M8(ecx+eax,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435702;}
L2435771:;
goto L24352d6;
L2435776:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L243577e:;
M32(ebp-0x14u,0)=0xffffff81u;

L2435790:;
x0=v_d(M32(edx+ecx*4,0));
edx=(edi+100);
eax=M32(edi,144);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=M32(edi,232);
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
ecx=M32(edi,96);
g_x0=x0;CP(0x24357b9)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x24357cf)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24357e3;}
L24357df:;
edx=(edx&0xffffff00u)|(u8)(0x7fu);
goto L24357ed;
L24357e3:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)eax;
if(((i32)fa<(i32)fb)){edx=M32(ebp-0x14u,0);}
L24357ed:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x18u,0);
M8(ecx+eax,0)=(u8)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435790;}
L2435801:;
goto L24352d6;
L2435806:;
eax=M32(edi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L243589f;}
L2435811:;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L243581c:;
M32(ebp-0x14u,0)=0xffffff81u;
L2435823:;
esi=M32(edi,188);
ecx=(eax*4);
x0=v_d(M32(ecx+edx,0));
esi=esi+ecx;
eax=M32(edi,144);
edx=(edi+100);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
ecx=M32(edi,96);
g_x0=x0;CP(0x2435850)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2435865)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435879;}
L2435875:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2435883;
L2435879:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L2435883:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435823;}
L243589a:;
goto L24352d6;
L243589f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435955;}
L24358a8:;
eax=M32(edi,232);
x1=v_d(M32(eax,0));
eax=0;
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L24358c4:;
M32(ebp-0x14u,0)=0xffffff81u;

L24358d0:;
esi=M32(edi,188);
ecx=(eax*4);
x0=v_d(M32(ecx+edx,0));
esi=esi+ecx;
eax=M32(edi,144);
edx=(edi+100);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
ecx=M32(edi,96);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x2435901)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2435916)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L243592a;}
L2435926:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2435934;
L243592a:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L2435934:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
x1=v_d(M32(ebp-0x2cu,0));
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24358d0;}
L2435950:;
goto L24352d6;
L2435955:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L2435962:;
M32(ebp-0x14u,0)=0xffffff81u;

L2435970:;
esi=M32(edi,188);
ecx=(eax*4);
x0=v_d(M32(ecx+edx,0));
esi=esi+ecx;
eax=M32(edi,144);
edx=(edi+100);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
eax=M32(edi,232);
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
ecx=M32(edi,96);
g_x0=x0;CP(0x24359a8)g_esp=esp;eax=f_2434800(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x24359bd)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24359d1;}
L24359cd:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L24359db;
L24359d1:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x14u,0);}
L24359db:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
M8(edx+eax,0)=(u8)ecx;
eax=edx;
edx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435970;}
L24359f6:;
goto L24352d6;
L24359fb:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435df3;}
L2435a04:;
eax=M32(ebx,16);
ecx=M32(esi,24);
esi=M32(esi,28);
M32(ebp-0x20u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2435a22)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24361e8;}
L2435a2e:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24361e8;}
L2435a3d:;
edx=0;
{u32 a=M32(edi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435c0a;}
L2435a48:;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L2435a53:;
M32(ebp-0x14u,0)=0xffffff81u;
x2=(V){0,0,0,0};

L2435a60:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
CP(0x2435a69)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x18u,0)=eax;
CP(0x2435a75)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
{u32 a=M32(edi,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,144);
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L2435a8a;}
L2435a84:;
x0=v_d(M32(ecx,0));
goto L2435a8f;
L2435a8a:;
x0=v_d(M32(ecx+edx*4,0));
L2435a8f:;
{u32 a=M32(edi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,188);
M32(ebp-0x24u,0)=x0[0];
if((fa!=fb)){goto L2435aa6;}
L2435aa0:;
x1=v_d(M32(eax,0));
goto L2435aab;
L2435aa6:;
x1=v_d(M32(eax+edx*4,0));
L2435aab:;
esi=0;
M32(ebp-0x28u,0)=x1[0];
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435bf8;}
L2435abb:;

L2435ac0:;
eax=M32(ebp-0x18u,0);
x1=v_d(M32(eax+esi*4,0));
eax=M32(edi,96);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x0);
M32(ebp-0x30u,0)=x1[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435b05;}
L2435adc:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x2435af5)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x30u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x30u,0));
esp=esp+0x10u;
goto L2435baa;
L2435b05:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435b23;}
L2435b0a:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=M32(edi,100);
x0=v_d(M32(eax,0));
if((da>db)){goto L2435baa;}
L2435b1a:;
x1=S_mulss(x1,x0);
goto L2435baa;
L2435b23:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435b3d;}
L2435b28:;
eax=M32(edi,100);
x0=v_d(M32(eax,0));
x0=S_maxss(x0,x1);
x0=S_minss(x0,v_d(M32(eax,4)));
x1=x0;
goto L2435baa;
L2435b3d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435b6b;}
L2435b42:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x2435b55)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x1);
x1=S_divsd(x1,x0);
x1=S_cvtpd2ps(x1,x1);
goto L2435baa;
L2435b6b:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435baa;}
L2435b70:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x2435b78)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x2435b85)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x40u,0)=v_lo64(x0);
fp_push(MD(ebp-0x40u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x2435b92)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x30u,0));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x40u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x40u,0));
x0=S_mulsd(x0,x1);
x1=S_cvtpd2ps(x1,x0);
L2435baa:;
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x2435bbf)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x40u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x40u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435bd3;}
L2435bcf:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2435bdd;
L2435bd3:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
L2435bdd:;
ecx=M32(ebp-0x34u,0);
x2=(V){0,0,0,0};
x0=v_d(M32(ebp-0x24u,0));
M8(esi+ecx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435ac0;}
L2435bf5:;
edx=M32(ebp-0x1cu,0);
L2435bf8:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435a60;}
L2435c05:;
goto L24352d6;
L2435c0a:;
M32(ebp-0x18u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24352d6;}
L2435c15:;
M32(ebp-0x14u,0)=0xffffff81u;
x3=(V){0,0,0,0};

L2435c20:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
CP(0x2435c29)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x34u,0)=eax;
CP(0x2435c35)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
{u32 a=M32(edi,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,144);
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L2435c4a;}
L2435c44:;
x2=v_d(M32(ecx,0));
goto L2435c4f;
L2435c4a:;
x2=v_d(M32(ecx+edx*4,0));
L2435c4f:;
{u32 a=M32(edi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,188);
M32(ebp-0x1cu,0)=x2[0];
if((fa!=fb)){goto L2435c66;}
L2435c60:;
x0=v_d(M32(eax,0));
goto L2435c6b;
L2435c66:;
x0=v_d(M32(eax+edx*4,0));
L2435c6b:;
{u32 a=M32(edi,92),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,232);
M32(ebp-0x28u,0)=x0[0];
if((fa!=fb)){goto L2435c82;}
L2435c7c:;
x0=v_d(M32(eax,0));
goto L2435c87;
L2435c82:;
x0=v_d(M32(eax+edx*4,0));
L2435c87:;
esi=0;
M32(ebp-0x24u,0)=x0[0];
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435de1;}
L2435c97:;

L2435ca0:;
eax=M32(ebp-0x34u,0);
x1=v_d(M32(eax+esi*4,0));
eax=M32(edi,96);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(ebp-0x30u,0)=x1[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435ce9;}
L2435cc0:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x2435cd9)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x30u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x30u,0));
esp=esp+0x10u;
goto L2435d8e;
L2435ce9:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435d07;}
L2435cee:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=M32(edi,100);
x0=v_d(M32(eax,0));
if((da>db)){goto L2435d8e;}
L2435cfe:;
x1=S_mulss(x1,x0);
goto L2435d8e;
L2435d07:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435d21;}
L2435d0c:;
eax=M32(edi,100);
x0=v_d(M32(eax,0));
x0=S_maxss(x0,x1);
x0=S_minss(x0,v_d(M32(eax,4)));
x1=x0;
goto L2435d8e;
L2435d21:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435d4f;}
L2435d26:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x2435d39)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x1);
x1=S_divsd(x1,x0);
x1=S_cvtpd2ps(x1,x1);
goto L2435d8e;
L2435d4f:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435d8e;}
L2435d54:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x2435d5c)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x2435d69)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x2435d76)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x30u,0));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
x0=S_mulsd(x0,x1);
x1=S_cvtpd2ps(x1,x0);
L2435d8e:;
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x2435da3)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x48u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x48u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435db7;}
L2435db3:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2435dc1;
L2435db7:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
L2435dc1:;
ecx=M32(ebp-0x3cu,0);
x3=(V){0,0,0,0};
x0=v_d(M32(ebp-0x24u,0));
x2=v_d(M32(ebp-0x1cu,0));
M8(esi+ecx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435ca0;}
L2435dde:;
edx=M32(ebp-0x18u,0);
L2435de1:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435c20;}
L2435dee:;
goto L24352d6;
L2435df3:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24352d6;}
L2435dfc:;
ecx=M32(esi,28);
eax=ecx;
edx=M32(esi,24);
esi=M32(esi,36);
eax=eax*edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x2435e25)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24361e8;}
L2435e2e:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24361e8;}
L2435e3d:;
edx=0;
{u32 a=M32(edi,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2436003;}
L2435e48:;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24352d6;}
L2435e54:;
M32(ebp-0x14u,0)=0xffffff81u;
x2=(V){0,0,0,0};

L2435e60:;
eax=M32(ebx,8);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
M32(ebp-0x30u,0)=ecx;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edx;
eax=eax+M32(esi,0);
M32(ebp-0x34u,0)=eax;
{u32 a=M32(edi,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,144);
if((fa!=fb)){goto L2435e93;}
L2435e8d:;
x1=v_d(M32(eax,0));
goto L2435e98;
L2435e93:;
x1=v_d(M32(eax+edx*4,0));
L2435e98:;
{u32 a=M32(edi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,188);
M32(ebp-0x28u,0)=x1[0];
if((fa!=fb)){goto L2435eaf;}
L2435ea9:;
x0=v_d(M32(eax,0));
goto L2435eb4;
L2435eaf:;
x0=v_d(M32(eax+edx*4,0));
L2435eb4:;
esi=0;
M32(ebp-0x2cu,0)=x0[0];
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435fee;}
L2435ec4:;
x0=v_d(M32(ecx+esi*4,0));
eax=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebp-0x3cu,0)=x0[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435f06;}
L2435edd:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x10u;
x1=(V){0,0,0,0};
M64(esp,8)=v_lo64(x1);
M64(esp,0)=v_lo64(x0);
CP(0x2435ef6)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x3cu,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x3cu,0));
esp=esp+0x10u;
goto L2435f9d;
L2435f06:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435f20;}
L2435f0b:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L2435f9d;}
L2435f14:;
eax=M32(edi,100);
x0=S_mulss(x0,v_d(M32(eax,0)));
goto L2435f9d;
L2435f20:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435f33;}
L2435f25:;
eax=M32(edi,100);
x0=S_maxss(x0,v_d(M32(eax,0)));
x0=S_minss(x0,v_d(M32(eax,4)));
goto L2435f9d;
L2435f33:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435f5e;}
L2435f38:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x2435f48)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x1);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto L2435f9d;
L2435f5e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2435f9d;}
L2435f63:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2435f6b)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x2435f78)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x2435f85)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x3cu,0));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
L2435f9d:;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2435fb2)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x48u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x48u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2435fc6;}
L2435fc2:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2435fd0;
L2435fc6:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
L2435fd0:;
ecx=M32(ebp-0x34u,0);
x2=(V){0,0,0,0};
x1=v_d(M32(ebp-0x28u,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435ec4;}
L2435feb:;
edx=M32(ebp-0x24u,0);
L2435fee:;
esi=M32(ebx,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2435e60;}
L2435ffe:;
goto L24352d6;
L2436003:;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24352d6;}
L243600f:;
M32(ebp-0x14u,0)=0xffffff81u;
x3=(V){0,0,0,0};

L2436020:;
eax=M32(ebx,8);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
ecx=ecx*edx;
ecx=ecx+M32(eax,0);
M32(ebp-0x30u,0)=ecx;
eax=M32(esi,8);
eax=eax*edx;
eax=eax*M32(esi,40);
eax=eax+M32(esi,0);
M32(ebp-0x34u,0)=eax;
{u32 a=M32(edi,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,144);
if((fa!=fb)){goto L2436053;}
L243604d:;
x2=v_d(M32(eax,0));
goto L2436058;
L2436053:;
x2=v_d(M32(eax+edx*4,0));
L2436058:;
{u32 a=M32(edi,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,188);
M32(ebp-0x24u,0)=x2[0];
if((fa!=fb)){goto L243606f;}
L2436069:;
x0=v_d(M32(eax,0));
goto L2436074;
L243606f:;
x0=v_d(M32(eax+edx*4,0));
L2436074:;
{u32 a=M32(edi,92),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,232);
M32(ebp-0x2cu,0)=x0[0];
if((fa!=fb)){goto L243608b;}
L2436085:;
x1=v_d(M32(eax,0));
goto L2436090;
L243608b:;
x1=v_d(M32(eax+edx*4,0));
L2436090:;
esi=0;
M32(ebp-0x28u,0)=x1[0];
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24361d3;}
L24360a0:;
x0=v_d(M32(ecx+esi*4,0));
eax=M32(edi,96);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
M32(ebp-0x3cu,0)=x0[0];
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24360e6;}
L24360bd:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x10u;
x1=(V){0,0,0,0};
M64(esp,8)=v_lo64(x1);
M64(esp,0)=v_lo64(x0);
CP(0x24360d6)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x3cu,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x3cu,0));
esp=esp+0x10u;
goto L243617d;
L24360e6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2436100;}
L24360eb:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L243617d;}
L24360f4:;
eax=M32(edi,100);
x0=S_mulss(x0,v_d(M32(eax,0)));
goto L243617d;
L2436100:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2436113;}
L2436105:;
eax=M32(edi,100);
x0=S_maxss(x0,v_d(M32(eax,0)));
x0=S_minss(x0,v_d(M32(eax,4)));
goto L243617d;
L2436113:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243613e;}
L2436118:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x2436128)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x0=S_addsd(x0,x1);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
goto L243617d;
L243613e:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L243617d;}
L2436143:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x243614b)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x2436158)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x2436165)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x3cu,0));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
L243617d:;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2436192)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x48u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x48u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24361a6;}
L24361a2:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L24361b0;
L24361a6:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
L24361b0:;
ecx=M32(ebp-0x34u,0);
x3=(V){0,0,0,0};
x1=v_d(M32(ebp-0x28u,0));
x2=v_d(M32(ebp-0x24u,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp-0x30u,0);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24360a0;}
L24361d0:;
edx=M32(ebp-0x18u,0);
L24361d3:;
esi=M32(ebx,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2436020;}
L24361e3:;
goto L24352d6;
L24361e8:;
eax=0xffffff9cu;
goto L24352d8;
}
u32 f_2436200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2436200:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398f0b0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}

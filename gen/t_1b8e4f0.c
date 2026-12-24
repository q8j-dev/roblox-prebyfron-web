#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b813d0(u32,u32);
u32 f_1b826a0(u32,u32);
u32 f_1b8d890(u32,u32);
u32 f_1b8dcd0(u32,u32);
u32 f_1b8e9c0(u32,u32);
u32 f_1b8f040(u32,u32);
u32 f_1b8f1a0(u32,u32);
u32 f_1b8f810(u32,u32);
u32 f_1b8f900(u32,u32);
u32 f_1bad9c0(u32,u32);
u32 f_1badbc0(u32,u32);
u32 f_1badd10(u32,u32);
u32 f_1bae060(u32,u32);
u32 f_1bae1e0(u32,u32);
u32 f_1bae2b0(u32,u32);
u32 f_1bae430(u32,u32);
u32 f_1bae5c0(u32,u32);
u32 f_1baf290(u32,u32);
u32 f_1baf4d0(u32,u32);
u32 f_1baf540(u32,u32);
u32 f_1baf810(u32,u32);
u32 f_1baf860(u32,u32);
u32 f_1baf900(u32,u32);
u32 f_1baf940(u32,u32);
u32 f_1bbe660(u32,u32);
u32 f_1bc1af0(u32,u32);
u32 f_1bc1b60(u32,u32);
u32 f_1bc4620(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b1a90(u32,u32);
u32 f_1b8e4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8e4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e51e;}
L1b8e4ff:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8e51e;}
L1b8e506:;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e51e;}
L1b8e50d:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8e51e;}
L1b8e51a:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8e520;
L1b8e51e:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8e520:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8e557)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8e56b;}
L1b8e560:;
{u8 a=M8(edx,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e56b;}
L1b8e565:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8e56b:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8e580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8e580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=ecx;
CP(0x1b8e595)g_esp=esp;eax=f_1bae5c0(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e7af;}
L1b8e59e:;
{u32 a=M32(edi,144),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e7af;}
L1b8e5ab:;
esi=0;
M32(esp,8)=esi;
{u32 a=M32(edi,212),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e743;}
L1b8e5bd:;

L1b8e5c0:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1b8e5c8)g_esp=esp;eax=f_1bae2b0(ecx,0);esp+=8;
M16(esp,96)=(u16)eax;
{u32 a=eax,b=0x187u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8e602;}
L1b8e5d4:;
edx=M32(eax*4+0x2a02968u,0);
eax=M32(eax*4+0x2a0296cu,0);
eax=eax-edx;
M32(esp,28)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edx+0x2a1e560u);
M32(esp,24)=eax;
M32(esp,20)=ecx;
x0=MV(esp,16);
goto L1b8e632;
L1b8e602:;
ecx=M32(edi,60);
eax=eax+0xfffffe79u;
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
CP(0x1b8e615)g_esp=esp;eax=f_1baf4d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,52);
M32(esp,36)=eax;
eax=M32(esp,56);
M32(esp,40)=eax;
M32(esp,44)=0x0u;
x0=MV(esp,32);
L1b8e632:;
MV(esp,64)=x0;
x0=S_psrldq(x0,4);
eax=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8e753;}
L1b8e648:;
ecx=M32(edi,220);
eax=0x0u;
edx=M32(edi,216);
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ecx=eax;}
M32(esp,12)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8e71e;}
L1b8e66b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e6cb;}
L1b8e66f:;
esi=edx;
L1b8e671:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8e671;}
L1b8e67e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8e710;}
L1b8e686:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e710;}
L1b8e68e:;
{u32 a=esi,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8e710;}
L1b8e696:;
eax=(esi+esi*4);
M8(0x41de670u,0)=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1b8e6b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8e710;}
L1b8e6b7:;
ecx=M32(esp,12);
M32(edi,216)=esi;
esi=M32(esp,8);
M32(edi,224)=eax;
L1b8e6cb:;
edx=M32(edi,220);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e6f9;}
L1b8e6d5:;
ecx=ecx-edx;
eax=(ecx+ecx*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+edx*4);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,224);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b8e6f2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,24);
esp=esp+0xcu;
L1b8e6f9:;
eax=M32(edi,224);
M32(edi,220)=ecx;
ecx=(ecx+ecx*4);
ecx=(ecx-0x5u);
ecx=(eax+ecx*4);
goto L1b8e723;
L1b8e710:;
esi=M32(esp,8);
M32(edi,216)=0xffffffffu;
L1b8e71e:;
ecx=0x3ef6f08u;
L1b8e723:;
x0=MV(esp,64);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,96);
MV(ecx,0)=x0;
M32(ecx,16)=eax;
M32(esp,8)=esi;
{u32 a=esi,b=M32(edi,212);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e5c0;}
L1b8e743:;
edx=M32(edi,220);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8e796;}
L1b8e74e:;
edx=edx|0xffffffffu;
goto L1b8e79a;
L1b8e753:;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8e766)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(edi,220)=0x0u;
ecx=edi;
M32(edi,216)=0x0u;
M32(edi,224)=0x0u;
CP(0x1b8e78e)g_esp=esp;eax=f_1bae430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8e796:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8e7af;}
L1b8e79a:;
ecx=M32(edi,224);
esp-=4;M32(esp,0)=0x1b8e920u;
esp-=4;M32(esp,0)=0x14u;
CP(0x1b8e7ac)g_esp=esp;eax=f_1bbe660(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1b8e7af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8e7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8e7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1b8e7eb;}
L1b8e7d3:;
esi=M32(ebp,8);
edx=(esi+1);

L1b8e7e0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8e7e0;}
L1b8e7e7:;
esi=esi-edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L1b8e7eb:;
if(((i32)fr==0)){goto L1b8e860;}
L1b8e7ed:;
ebx=M32(ecx,220);
eax=0;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
edx=M32(ecx,224);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=eax;
if(((i32)(fa-fb)<0)){goto L1b8e860;}
L1b8e80d:;

L1b8e810:;
edi=(ebx+eax);
ecx=esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(edi+edi*4);
{u32 a=esi,b=M32(edx+eax*4,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edx+eax*4);
M32(ebp-0x8u,0)=edx;
if((fa>fb)){ecx=M32(edx,8);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1b8e834)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8e845;}
L1b8e83b:;
ecx=M32(ebp-0x8u,0);
eax=esi;
eax=eax-M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
L1b8e845:;
if(!((i32)fr<0)){goto L1b8e84f;}
L1b8e847:;
eax=M32(ebp,12);
ebx=(edi-0x1u);
goto L1b8e859;
L1b8e84f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8e86b;}
L1b8e853:;
eax=(edi+1);
M32(ebp,12)=eax;
L1b8e859:;
edx=M32(ebp-0x4u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1b8e810;}
L1b8e860:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b8e86b:;
ecx=M32(ebp-0x4u,0);
eax=(edi+edi*4);
esi=(ecx+eax*4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8e860;}
L1b8e878:;
eax=M32(ebp-0xcu,0);
edx=M16(esi,16);
ecx=M32(eax,48);
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e89a;}
L1b8e88a:;
{u32 t=M32(eax,212);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1b8e896)g_esp=esp;eax=f_1b8dcd0(ecx,0);esp+=12;edx=RG(edx);
ecx=eax;
goto L1b8e8f8;
L1b8e89a:;
eax=M32(eax,168);
ecx=0;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e8ef;}
L1b8e8a6:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e8db;}
L1b8e8ab:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e8f8;}
L1b8e8b0:;
M32(ebp-0x18u,0)=0x2a0e108u;
M32(ebp-0x14u,0)=0x56u;
L1b8e8be:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp+8);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
M32(ebp,8)=edx;
CP(0x1b8e8d1)g_esp=esp;eax=f_1bc1af0(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8e8eb;}
L1b8e8d5:;
ecx=M8(eax,2);
goto L1b8e8f8;
L1b8e8db:;
M32(ebp-0x18u,0)=0x2a11c90u;
M32(ebp-0x14u,0)=0xa5u;
goto L1b8e8be;
L1b8e8eb:;
ecx=0;
goto L1b8e8f8;
L1b8e8ef:;
{u32 a=edx,b=0xe4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=edx;}
L1b8e8f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8e906;}
L1b8e8fc:;
{u16 a=M16(esi,16),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e860;}
L1b8e906:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b8e920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8e920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(esi,8);
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=M32(edi,8);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x1b8e941)g_esp=esp;eax=f_26b1a90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1b8e94e;}
L1b8e948:;
eax=M32(esi,8);
eax=eax-M32(edi,8);
L1b8e94e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1b8e960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8e960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=M8(esi,152),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8e9ae;}
L1b8e96f:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8e9ae;}
L1b8e975:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8e9ae;}
L1b8e97b:;
esp-=4;M32(esp,0)=0x0u;
ecx=(esi+24);
CP(0x1b8e985)g_esp=esp;eax=f_1baf900(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,160)=ecx;
M32(esi,164)=eax;
M16(esi,152)=0x101u;
M32(esi,156)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8e9ae:;
M8(esi,152)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8e9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};double da=0,db=0;
L1b8e9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_q(M64(esi,16));
x2=v_q(M64(esi,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L1b8ea5d;}
L1b8e9d9:;
x4=v_q(M64(esi,24));
x5=v_q(M64(esi,8));
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1b8ea5d;}
L1b8e9e9:;
edx=M32(ebp,8);
x3=v_q(M64(edx,0));
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1b8ea6e;}
L1b8e9fb:;
x0=v_q(M64(edx,24));
{double a=v_g(x0),b=MD(edx,8);da=a;db=b;}
if((!(da>db))){goto L1b8ea6e;}
L1b8ea07:;
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1b8ea17;}
L1b8ea0d:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,0)=eax;
M32(esi,4)=ecx;
L1b8ea17:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L1b8ea2e;}
L1b8ea22:;
eax=M32(edx,16);
ecx=M32(edx,20);
M32(esi,16)=eax;
M32(esi,20)=ecx;
L1b8ea2e:;
{double a=v_g(x5),b=MD(edx,8);da=a;db=b;}
if((!(da>db))){goto L1b8ea41;}
L1b8ea35:;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,8)=eax;
M32(esi,12)=ecx;
L1b8ea41:;
x0=v_q(M64(edx,24));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((!(da>db))){goto L1b8ea6e;}
L1b8ea4c:;
eax=M32(edx,24);
ecx=M32(edx,28);
M32(esi,24)=eax;
M32(esi,28)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8ea5d:;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(esi,0)=x0;
x0=MV(eax,16);
MV(esi,16)=x0;
L1b8ea6e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8ea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1b8ea80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa!=fb)){goto L1b8eb16;}
L1b8ea8f:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1b8eab3;}
L1b8eaa1:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1b8eab3:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1b8ead4;}
L1b8eac2:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1b8ead4:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1b8eaf5;}
L1b8eae3:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1b8eaf5:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1b8eb16;}
L1b8eb04:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1b8eb16:;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1b8eb44;}
L1b8eb32:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1b8eb44:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1b8eb65;}
L1b8eb53:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1b8eb65:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1b8eb86;}
L1b8eb74:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1b8eb86:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1b8eba7;}
L1b8eb95:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1b8eba7:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1b8ebb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1b8ebb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa!=fb)){goto L1b8ec46;}
L1b8ebbf:;
M8(edx,0)=0x1u;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1b8ebe3;}
L1b8ebd1:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1b8ebe3:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1b8ec04;}
L1b8ebf2:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1b8ec04:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1b8ec25;}
L1b8ec13:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1b8ec25:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1b8ec46;}
L1b8ec34:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1b8ec46:;
x0=v_q(M64(edx,8));
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((!(da>db))){goto L1b8ec60;}
L1b8ec55:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1b8ec60:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1b8ec76;}
L1b8ec6b:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1b8ec76:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(edi,8);da=a;db=b;}
if((!(da>db))){goto L1b8ec8e;}
L1b8ec82:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1b8ec8e:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1b8eca6;}
L1b8ec9a:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1b8eca6:;
edi=M32(ebp,12);
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((!(da>db))){goto L1b8ecbf;}
L1b8ecb4:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1b8ecbf:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1b8ecd5;}
L1b8ecca:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1b8ecd5:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(edi,8);da=a;db=b;}
if((!(da>db))){goto L1b8eced;}
L1b8ece1:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1b8eced:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1b8ed05;}
L1b8ecf9:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1b8ed05:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
x0=MV(eax,0);
MV(esi,136)=x0;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,136);da=a;db=b;}
if((!(da>db))){goto L1b8ed34;}
L1b8ed22:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,8)=eax;
M32(edx,12)=ecx;
L1b8ed34:;
x0=v_q(M64(esi,136));
{double a=v_g(x0),b=MD(edx,24);da=a;db=b;}
if((!(da>db))){goto L1b8ed55;}
L1b8ed43:;
eax=M32(esi,136);
ecx=M32(esi,140);
M32(edx,24)=eax;
M32(edx,28)=ecx;
L1b8ed55:;
x0=v_q(M64(edx,16));
{double a=v_g(x0),b=MD(esi,144);da=a;db=b;}
if((!(da>db))){goto L1b8ed76;}
L1b8ed64:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,16)=eax;
M32(edx,20)=ecx;
L1b8ed76:;
x0=v_q(M64(esi,144));
{double a=v_g(x0),b=MD(edx,32);da=a;db=b;}
if((!(da>db))){goto L1b8ed97;}
L1b8ed85:;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(edx,32)=eax;
M32(edx,36)=ecx;
L1b8ed97:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1b8eda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b8eda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,24)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
M32(esp,24)=eax;
ecx=(eax-0x4u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8edc4;}
L1b8edc0:;
M8(esi,24)=0x1u;
L1b8edc4:;
edi=M32(0x2a103fcu,0);
ebx=M32(0x2a103f8u,0);
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ede8;}
L1b8edd5:;
M32(0x3ef6f08u,0)=ebx;
ecx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edi;
goto L1b8edee;
L1b8ede8:;
eax=M32(esi,40);
ecx=(eax+ecx*8);
L1b8edee:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esp,36)=ecx;
ecx=M32(esp,24);
ecx=ecx+0xfffffffdu;
M32(esp,32)=eax;
{u32 a=ecx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ee17;}
L1b8ee07:;
M8(esi,24)=0x1u;
edi=M32(0x2a103fcu,0);
ebx=M32(0x2a103f8u,0);
L1b8ee17:;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ee2f;}
L1b8ee1c:;
M32(0x3ef6f08u,0)=ebx;
ecx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edi;
goto L1b8ee35;
L1b8ee2f:;
eax=M32(esi,40);
ecx=(eax+ecx*8);
L1b8ee35:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(esp,44)=ecx;
ecx=M32(esp,24);
ecx=ecx+0xfffffffeu;
M32(esp,40)=eax;
eax=M32(edx,40);
M32(esp,20)=eax;
{u32 a=ecx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ee65;}
L1b8ee55:;
M8(esi,24)=0x1u;
edi=M32(0x2a103fcu,0);
ebx=M32(0x2a103f8u,0);
L1b8ee65:;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ee7d;}
L1b8ee6a:;
M32(0x3ef6f08u,0)=ebx;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edi;
goto L1b8ee83;
L1b8ee7d:;
eax=M32(esi,40);
eax=(eax+ecx*8);
L1b8ee83:;
edx=S_tt(MD(eax,0));
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8eed4;}
L1b8ee8f:;
ecx=M32(esp,20);
eax=M8(edx+0x2a0f4b8u,0);
M32(esp,16)=eax;
ecx=M32(ecx,48);
{u32 a=ecx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8eebf;}
L1b8eea9:;
edx=M32(esp,20);
{u32 t=M32(edx,212);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1b8eeb9)g_esp=esp;eax=f_1b8dcd0(ecx,0);esp+=12;edx=RG(edx);
M32(esp,16)=eax;
goto L1b8eedc;
L1b8eebf:;
eax=M32(esp,20);
{u32 a=M32(eax,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8eed4;}
L1b8eecc:;
{u32 a=edx,b=0xe4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8eedc;}
L1b8eed4:;
M32(esp,16)=0x0u;
L1b8eedc:;
ecx=M32(esp,28);
edx=M32(esp,24);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=M32(ecx,40);
{u32 a=edx,b=M32(esi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8eefd;}
L1b8eeed:;
M8(esi,24)=0x1u;
edi=M32(0x2a103fcu,0);
ebx=M32(0x2a103f8u,0);
L1b8eefd:;
{u32 a=edx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8ef15;}
L1b8ef02:;
M32(0x3ef6f08u,0)=ebx;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=edi;
goto L1b8ef1b;
L1b8ef15:;
eax=M32(esi,40);
eax=(eax+edx*8);
L1b8ef1b:;
eax=S_tt(MD(eax,0));
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8ef5a;}
L1b8ef26:;
edx=M32(ecx,48);
edi=M8(eax+0x2a0f4b8u,0);
{u32 a=edx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8ef4a;}
L1b8ef38:;
{u32 t=M32(ecx,212);esp-=4;M32(esp,0)=t;}
ecx=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1b8ef46)g_esp=esp;eax=f_1b8dcd0(ecx,0);esp+=12;edx=RG(edx);
edi=eax;
goto L1b8ef5c;
L1b8ef4a:;
{u32 a=M32(ecx,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8ef5a;}
L1b8ef53:;
{u32 a=eax,b=0xe4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8ef5c;}
L1b8ef5a:;
edi=0;
L1b8ef5c:;
{u8 a=M8(esi,168),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f02f;}
L1b8ef69:;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f02f;}
L1b8ef75:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f02f;}
L1b8ef7d:;
ebx=M32(esp,28);
ecx=(esp+80);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=M32(ebx,40);
CP(0x1b8ef92)g_esp=esp;eax=f_1b8f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8f02f;}
L1b8ef9d:;
ecx=M32(ebx,40);
eax=(esp+48);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1b8efae)g_esp=esp;eax=f_1b8f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8f02f;}
L1b8efb5:;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+8);
CP(0x1b8efc2)g_esp=esp;eax=f_1b8e9c0(ecx,0);esp+=8;edx=RG(edx);
x4=v_q(M64(esp,64));
x5=v_q(M64(esp,48));
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1b8f01b;}
L1b8efd4:;
x2=v_q(M64(esp,72));
x3=v_q(M64(esp,56));
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L1b8f01b;}
L1b8efe6:;
x1=v_q(M64(esp,32));
x3=S_addsd(x3,v_q(M64(esp,40)));
x2=S_addsd(x2,v_q(M64(esp,40)));
x0=x1;
x1=S_addsd(x1,x4);
x0=S_addsd(x0,x5);
M64(esp,56)=v_lo64(x3);
M64(esp,72)=v_lo64(x2);
M64(esp,64)=v_lo64(x1);
M64(esp,48)=v_lo64(x0);
L1b8f01b:;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+8);
CP(0x1b8f028)g_esp=esp;eax=f_1b8e9c0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8f02f:;
edi=M32(esp,0);esp+=4;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8f040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8f040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xf8u;
x0=MV(0x399a4d0u,0);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=eax;
MV(edi,0)=x0;
x0=MV(0x399d940u,0);
MV(edi,16)=x0;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8f184;}
L1b8f088:;
{u32 a=edx,b=M32(eax,212);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8f184;}
L1b8f094:;
eax=M32(eax,76);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f0a3;}
L1b8f09f:;
esi=0;
goto L1b8f0c7;
L1b8f0a3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8f0c2;}
L1b8f0a9:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8f0b2;}
L1b8f0ae:;
esi=0;
goto L1b8f0c7;
L1b8f0b2:;
ecx=(eax+1);
esp-=4;M32(esp,0)=edx;
CP(0x1b8f0bb)g_esp=esp;eax=f_1baf540(ecx,0);esp+=8;
edx=M32(ebp-0x14u,0);
esi=eax;
goto L1b8f0c7;
L1b8f0c2:;
esi=M8(eax+edx,1);
L1b8f0c7:;
ecx=(ebp-0x104u);
CP(0x1b8f0d2)g_esp=esp;eax=f_1b8f1a0(ecx,0);esp+=4;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,68);
CP(0x1b8f0e9)g_esp=esp;eax=f_1baf4d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x10u,0);
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x104u);
CP(0x1b8f0fd)g_esp=esp;eax=f_1bc1b60(ecx,0);esp+=16;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
ecx=(ebp-0x104u);
x0=MV(0x399a4d0u,0);
M8(ebp-0x5cu,0)=(u8)eax;
eax=(ebp-0x44u);
MV(ebp-0x3cu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x399d940u,0);
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x1cu,0)=esi;
MV(ebp-0x2cu,0)=x0;
CP(0x1b8f12f)g_esp=esp;eax=f_1bae060(ecx,0);esp+=8;edx=RG(edx);
esi=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8f154;}
L1b8f134:;
ecx=(ebp-0x104u);
M8(ebp,11)=(u8)eax;
CP(0x1b8f142)g_esp=esp;eax=f_1bae1e0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b8f154:;
x0=MV(ebp-0x3cu,0);
ecx=(ebp-0x104u);
M8(ebp,11)=0x1u;
MV(edi,0)=x0;
x0=MV(ebp-0x2cu,0);
MV(edi,16)=x0;
CP(0x1b8f172)g_esp=esp;eax=f_1bae1e0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,11));
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1b8f184:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1b8f1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1b8f1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ecx,16)=0x0u;
eax=ecx;
M8(ecx,20)=0x0u;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebp-0x10u,0);
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
MV(ecx,0)=x0;
M32(ecx,36)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebp-0x10u,0);
M32(ecx,64)=0x0u;
M8(ecx,68)=0x0u;
MV(ecx,48)=x0;
M32(ecx,108)=0x0u;
M32(ecx,104)=0x0u;
M32(ecx,112)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1b8f250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8f250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esi=edx;
M32(ebp-0x14u,0)=0x0u;
M64(ebp-0xcu,0)=v_lo64(x0);
{u32 a=edi,b=0x109u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8f2dc;}
L1b8f285:;
if((fa==fb)){goto L1b8f2f5;}
L1b8f287:;
eax=(edi-0x6u);
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8f34d;}
L1b8f293:;
eax=M8(eax+0x1b8f39cu,0);
switch(eax){case 0:goto L1b8f337;case 1:goto L1b8f2f5;case 2:goto L1b8f2a1;case 3:goto L1b8f2b8;case 4:goto L1b8f358;case 5:goto L1b8f34d;default:BADJMP(0x1b8f29a,eax);}
L1b8f2a1:;
ecx=(esi+24);
CP(0x1b8f2a9)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
ecx=esi;
M32(ebx,16)=eax;
CP(0x1b8f2b3)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
goto L1b8f358;
L1b8f2b8:;
{u8 a=M8(esi,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f2c9;}
L1b8f2be:;
ecx=(esi+24);
CP(0x1b8f2c6)g_esp=esp;eax=f_1baf810(ecx,0);esp+=4;edx=RG(edx);
M32(esi,48)=eax;
L1b8f2c9:;
eax=M32(esi,48);
ecx=esi;
M8(esi,52)=0x1u;
M32(ebx,24)=eax;
CP(0x1b8f2da)g_esp=esp;eax=f_1baf940(ecx,0);esp+=4;edx=RG(edx);
goto L1b8f358;
L1b8f2dc:;
eax=(edi-0x10au);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8f34d;}
L1b8f2e7:;
eax=M8(eax+0x1b8f3bcu,0);
switch(eax){case 0:goto L1b8f2f5;case 1:goto L1b8f337;case 2:goto L1b8f34d;default:BADJMP(0x1b8f2ee,eax);}
L1b8f2f5:;
ecx=M32(esi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f30d;}
L1b8f2fc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esi,28)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8f311;}
L1b8f305:;
eax=M32(esi,40);
ecx=(eax+ecx*8);
goto L1b8f32c;
L1b8f30d:;
M8(esi,24)=0x1u;
L1b8f311:;
ecx=M32(0x2a103fcu,0);
eax=M32(0x2a103f8u,0);
M32(0x3ef6f0cu,0)=ecx;
ecx=0x3ef6f08u;
M32(0x3ef6f08u,0)=eax;
L1b8f32c:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
L1b8f337:;
ecx=M32(esi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f347;}
L1b8f340:;
eax=eax-ecx;
M32(esi,28)=eax;
goto L1b8f358;
L1b8f347:;
M8(esi,24)=0x1u;
goto L1b8f358;
L1b8f34d:;
CP(0x1b8f352)g_esp=esp;eax=f_1b8d890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f37d;}
L1b8f358:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f37d;}
L1b8f35e:;
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f37d;}
L1b8f364:;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f37d;}
L1b8f36a:;
{u32 a=M32(esi,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1b8f37d;}
L1b8f370:;
eax=(ebp-0x24u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1b8f37d)g_esp=esp;eax=f_1baf290(ecx,edx);esp+=16;edx=RG(edx);
L1b8f37d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8f3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8f3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8f3fe;}
L1b8f3df:;
eax=M32(esi,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1b8f3fe;}
L1b8f3e6:;
eax=eax-edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f3fe;}
L1b8f3ed:;
ecx=M32(esi,12);
eax=(ecx-0x1u);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1b8f3fe;}
L1b8f3fa:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1b8f400;
L1b8f3fe:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1b8f400:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
ebx=0x3910ef0u;
if(((i8)fr==0)){eax=ebx;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=(edx+5);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1b8f437)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1b8f44b;}
L1b8f440:;
{u8 a=M8(edx,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f44b;}
L1b8f445:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8f44b:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8f460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1b8f460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=M32(ecx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f470;}
L1b8f46c:;
M8(ecx,24)=0x1u;
L1b8f470:;
{u32 a=esi,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f4a3;}
L1b8f475:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
esp-=4;M32(esp,0)=esi;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
CP(0x1b8f49c)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1b8f4a3:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ecx,40);
esp-=4;M32(esp,0)=esi;
CP(0x1b8f4af)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8f4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8f4c0:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f4e1;}
L1b8f4c8:;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ecx,28)=esi;
{u32 a=esi,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8f4e5;}
L1b8f4d1:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ecx,40);
esp-=4;M32(esp,0)=esi;
CP(0x1b8f4dd)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1b8f4e1:;
M8(ecx,24)=0x1u;
L1b8f4e5:;
x0=MV(0x2a103f8u,0);
esi=0x3ef6f08u;
esp-=4;M32(esp,0)=esi;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
CP(0x1b8f50c)g_esp=esp;eax=f_1b8f810(ecx,0);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1b8f510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=ebx;
{u8 a=M8(ebx,186),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f7ff;}
L1b8f529:;
edx=M32(ebx,160);
edx=edx+0x2u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,168);
esp-=4;M32(esp,0)=edi;
ecx=M8(edx,6);
eax=M8(edx,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f563;}
L1b8f54b:;
eax=0x2a103f8u;
M32(ebp-0x4u,0)=0x2a103fbu;
edi=0x2a103f9u;
esi=0x2a103fau;
goto L1b8f58d;
L1b8f563:;
ecx=(esi*4+10);
ecx=ecx+edx;
edi=(esi*4+9);
M32(ebp-0x10u,0)=ecx;
eax=(esi+2);
ecx=(esi*4+11);
edi=edi+edx;
esi=M32(ebp-0x10u,0);
eax=(edx+eax*4);
ecx=ecx+edx;
M32(ebp-0x4u,0)=ecx;
L1b8f58d:;
ecx=M8(eax,0);
eax=M8(edi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8f5b4;}
L1b8f5ad:;
eax=0x2a103f8u;
goto L1b8f5b6;
L1b8f5b4:;
eax=eax+edx;
L1b8f5b6:;
edi=M8(eax,4);
eax=M8(eax,5);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
{u8 a=M8(ebx,184),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,164)=edi;
if((fa==fb)){goto L1b8f7f6;}
L1b8f5d6:;
ecx=M32(ebx,172);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8f673;}
L1b8f5e4:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8f647;}
L1b8f5e8:;
esi=ecx;

L1b8f5f0:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8f5f0;}
L1b8f5fd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1b8f6a1;}
L1b8f605:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f6a1;}
L1b8f60d:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8f6a1;}
L1b8f619:;
eax=(esi*4);
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,180);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1b8f634)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f6a1;}
L1b8f63b:;
M32(ebx,180)=eax;
M32(ebx,172)=esi;
L1b8f647:;
ecx=M32(ebx,176);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8f66d;}
L1b8f651:;
eax=edi;
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,180);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1b8f66a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1b8f66d:;
M32(ebx,176)=edi;
L1b8f673:;
edx=M32(ebx,160);
esi=M32(ebx,164);
edx=edx+0x2u;
{u32 a=M32(ebx,176),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa>fb)){goto L1b8f6ad;}
L1b8f68e:;
eax=M32(0x2a103f8u,0);
M32(0x3ef6f08u,0)=eax;
M32(ebp-0x4u,0)=0x3ef6f08u;
goto L1b8f6b6;
L1b8f6a1:;
M32(ebx,172)=0xffffffffu;
goto L1b8f673;
L1b8f6ad:;
eax=M32(ebx,180);
M32(ebp-0x4u,0)=eax;
L1b8f6b6:;
eax=M32(ebx,156);
ecx=M8(edx,7);
edi=M32(ebx,168);
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,152);
M32(ebp-0x18u,0)=eax;
eax=M8(edx,6);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f6f9;}
L1b8f6df:;
eax=0x2a103f8u;
M32(ebp-0x8u,0)=0x2a103fau;
edi=0x2a103f9u;
M32(ebp-0xcu,0)=0x2a103fbu;
goto L1b8f726;
L1b8f6f9:;
ecx=(edi*4+9);
ecx=ecx+edx;
eax=(edi+2);
M32(ebp-0x10u,0)=ecx;
eax=(edx+eax*4);
ecx=(edi*4+10);
ecx=ecx+edx;
M32(ebp-0x8u,0)=ecx;
ecx=(edi*4+11);
edi=M32(ebp-0x10u,0);
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
L1b8f726:;
ecx=M8(eax,0);
eax=M8(edi,0);
edi=0x2a103f8u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,0);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1b8f751;}
L1b8f74e:;
edi=(eax+edx);
L1b8f751:;
eax=M8(edx,2);
ecx=M8(edx,3);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0xcu,0)=edi;
eax=M8(edx,4);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1b8f77e;}
L1b8f775:;
M32(ebp-0x8u,0)=0x2a103f8u;
goto L1b8f783;
L1b8f77e:;
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
L1b8f783:;
ecx=M8(edi,4);
edx=esi;
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=ecx;}
edi=0;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f7e4;}
L1b8f7a0:;
esi=M32(ebp-0xcu,0);
ebx=edx;
esi=esi+0x6u;

L1b8f7b0:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=M8(esi,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M8(esi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1b8f7cb)g_esp=esp;eax=f_1b826a0(ecx,0);esp+=16;x0=g_x0;
eax=M32(ebp-0x4u,0);
esi=(esi+2);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f7b0;}
L1b8f7db:;
ebx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
L1b8f7e4:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8f7f6;}
L1b8f7e8:;
esi=esi-edx;
eax=0;
ecx=esi;
esi=M32(ebp-0x4u,0);
edi=(esi+edx*4);
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L1b8f7f6:;
edi=M32(esp,0);esp+=4;
M8(ebx,186)=0x1u;
esi=M32(esp,0);esp+=4;
L1b8f7ff:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8f810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1b8f810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,184),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8f8e9;}
L1b8f828:;
edi=M32(ebp,8);
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f8e9;}
L1b8f836:;
ecx=M32(esi,176);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f8e9;}
L1b8f844:;
x2=v_q(M64(edi,0));
edx=0;
M64(ebp-0xcu,0)=v_lo64(x2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8f8be;}
L1b8f853:;
ebx=M32(0x2a103fcu,0);
eax=M32(0x2a103f8u,0);

L1b8f860:;
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f877;}
L1b8f865:;
M32(0x3ef6f08u,0)=eax;
ecx=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ebx;
goto L1b8f87d;
L1b8f877:;
ecx=M32(edi,24);
ecx=(ecx+edx*8);
L1b8f87d:;
x1=v_q(M64(ecx,0));
{u32 a=edx,b=M32(esi,176);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f895;}
L1b8f889:;
M32(0x3ef6f08u,0)=eax;
ecx=0x3ef6f08u;
goto L1b8f89e;
L1b8f895:;
ecx=M32(esi,180);
ecx=(ecx+edx*4);
L1b8f89e:;
x0=v_d(M32(ecx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,x2);
x2=x0;
{u32 a=edx,b=M32(esi,176);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8f860;}
L1b8f8b9:;
M64(ebp-0xcu,0)=v_lo64(x0);
L1b8f8be:;
esp-=4;M32(esp,0)=0x0u;
ecx=(edi+16);
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
CP(0x1b8f8d6)g_esp=esp;eax=f_1baf860(ecx,edx);esp+=8;edx=RG(edx);
x0=v_q(M64(ebp-0xcu,0));
ecx=(edi+16);
esp-=4;M32(esp,0)=0x0u;
M64(edi,0)=v_lo64(x0);
CP(0x1b8f8e9)g_esp=esp;eax=f_1baf860(ecx,edx);esp+=8;edx=RG(edx);
L1b8f8e9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8f900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};double da=0,db=0;
L1b8f900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=MD(edi,0);da=a;db=b;}
if((!(da>db))){goto L1b8f920;}
L1b8f915:;
eax=M32(edi,0);
edx=M32(edi,4);
M32(esi,8)=eax;
M32(esi,12)=edx;
L1b8f920:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=MD(esi,24);da=a;db=b;}
if((!(da>db))){goto L1b8f936;}
L1b8f92b:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(esi,24)=eax;
M32(esi,28)=ecx;
L1b8f936:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=MD(edi,8);da=a;db=b;}
if((!(da>db))){goto L1b8f94e;}
L1b8f942:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,16)=eax;
M32(esi,20)=ecx;
L1b8f94e:;
x0=v_q(M64(edi,8));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((!(da>db))){goto L1b8f966;}
L1b8f95a:;
eax=M32(edi,8);
ecx=M32(edi,12);
M32(esi,32)=eax;
M32(esi,36)=ecx;
L1b8f966:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1b8f970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1b8f970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8f98f;}
L1b8f97e:;
eax=(edi+136);
M8(esi,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8f98f)g_esp=esp;eax=f_1b8f900(ecx,0);esp+=8;edx=RG(edx);
L1b8f98f:;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(edi,136)=x0;
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=MD(edi,136);da=a;db=b;}
if((!(da>db))){goto L1b8f9bd;}
L1b8f9ab:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(esi,8)=eax;
M32(esi,12)=ecx;
L1b8f9bd:;
x0=v_q(M64(edi,136));
{double a=v_g(x0),b=MD(esi,24);da=a;db=b;}
if((!(da>db))){goto L1b8f9de;}
L1b8f9cc:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(esi,24)=eax;
M32(esi,28)=ecx;
L1b8f9de:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=MD(edi,144);da=a;db=b;}
if((!(da>db))){goto L1b8f9ff;}
L1b8f9ed:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(esi,16)=eax;
M32(esi,20)=ecx;
L1b8f9ff:;
x0=v_q(M64(edi,144));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((!(da>db))){goto L1b8fa20;}
L1b8fa0e:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(esi,32)=eax;
M32(esi,36)=ecx;
L1b8fa20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1b8fa30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8fa4f;}
L1b8fa3e:;
eax=(edi+136);
M8(esi,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1b8fa4f)g_esp=esp;eax=f_1b8f900(ecx,0);esp+=8;edx=RG(edx);
L1b8fa4f:;
edx=M32(ebp,8);
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
if((!(da>db))){goto L1b8fa68;}
L1b8fa5d:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,8)=eax;
M32(esi,12)=ecx;
L1b8fa68:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(esi,24);da=a;db=b;}
if((!(da>db))){goto L1b8fa7e;}
L1b8fa73:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,24)=eax;
M32(esi,28)=ecx;
L1b8fa7e:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=MD(edx,8);da=a;db=b;}
if((!(da>db))){goto L1b8fa96;}
L1b8fa8a:;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,16)=eax;
M32(esi,20)=ecx;
L1b8fa96:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((!(da>db))){goto L1b8faae;}
L1b8faa2:;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,32)=eax;
M32(esi,36)=ecx;
L1b8faae:;
edx=M32(ebp,12);
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=MD(edx,0);da=a;db=b;}
if((!(da>db))){goto L1b8fac7;}
L1b8fabc:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,8)=eax;
M32(esi,12)=ecx;
L1b8fac7:;
x0=v_q(M64(edx,0));
{double a=v_g(x0),b=MD(esi,24);da=a;db=b;}
if((!(da>db))){goto L1b8fadd;}
L1b8fad2:;
eax=M32(edx,0);
ecx=M32(edx,4);
M32(esi,24)=eax;
M32(esi,28)=ecx;
L1b8fadd:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=MD(edx,8);da=a;db=b;}
if((!(da>db))){goto L1b8faf5;}
L1b8fae9:;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,16)=eax;
M32(esi,20)=ecx;
L1b8faf5:;
x0=v_q(M64(edx,8));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((!(da>db))){goto L1b8fb0d;}
L1b8fb01:;
eax=M32(edx,8);
ecx=M32(edx,12);
M32(esi,32)=eax;
M32(esi,36)=ecx;
L1b8fb0d:;
eax=M32(ebp,16);
x0=MV(eax,0);
MV(edi,136)=x0;
x0=v_q(M64(esi,8));
{double a=v_g(x0),b=MD(edi,136);da=a;db=b;}
if((!(da>db))){goto L1b8fb3b;}
L1b8fb29:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(esi,8)=eax;
M32(esi,12)=ecx;
L1b8fb3b:;
x0=v_q(M64(edi,136));
{double a=v_g(x0),b=MD(esi,24);da=a;db=b;}
if((!(da>db))){goto L1b8fb5c;}
L1b8fb4a:;
eax=M32(edi,136);
ecx=M32(edi,140);
M32(esi,24)=eax;
M32(esi,28)=ecx;
L1b8fb5c:;
x0=v_q(M64(esi,16));
{double a=v_g(x0),b=MD(edi,144);da=a;db=b;}
if((!(da>db))){goto L1b8fb7d;}
L1b8fb6b:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(esi,16)=eax;
M32(esi,20)=ecx;
L1b8fb7d:;
x0=v_q(M64(edi,144));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((!(da>db))){goto L1b8fb9e;}
L1b8fb8c:;
eax=M32(edi,144);
ecx=M32(edi,148);
M32(esi,32)=eax;
M32(esi,36)=ecx;
L1b8fb9e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1b8fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1b8fbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1b8ff8c;}
L1b8fbca:;
edx=M32(ebp,12);
{u32 a=edx,b=M32(edi,124);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1b8ff8c;}
L1b8fbd6:;
ebx=M32(edi,92);
{u32 a=ebx,b=0x2a103f8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1b8fbe8;}
L1b8fbe1:;
esi=0;
goto L1b8fd18;
L1b8fbe8:;
eax=M8(ebx,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8fd13;}
L1b8fbf4:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8fd06;}
L1b8fbfd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1b8fc09;}
L1b8fc02:;
esi=0;
goto L1b8fd18;
L1b8fc09:;
edx=M32(ebx,1);
esi=0x1u;
eax=edx;
ecx=(u8)edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1b8fcb5;}
L1b8fc4e:;
edi=(esi+5);
L1b8fc51:;
eax=M32(ebp-0x10u,0);
ecx=(u8)edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0xcu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8fc7b;}
L1b8fc74:;
edx=0x2a103f8u;
goto L1b8fc80;
L1b8fc7b:;
edx=(ebx+5);
edx=edx+edi;
L1b8fc80:;
ecx=M8(edx,0);
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,2);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edx,3);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8fcaf;}
L1b8fca3:;
edx=M32(ebx,1);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x6u;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8fc51;}
L1b8fcaf:;
edi=M32(ebp-0x28u,0);
edx=M32(ebx,1);
L1b8fcb5:;
eax=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=(u8)edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u8)eax;
ecx=ecx+eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0xcu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8fcec;}
L1b8fcd9:;
eax=0x2a103fcu;
esi=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
goto L1b8fd18;
L1b8fcec:;
eax=(esi+esi*2);
eax=(eax*2+9);
eax=eax+ebx;
esi=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
goto L1b8fd18;
L1b8fd06:;
esp-=4;M32(esp,0)=edx;
ecx=(ebx+1);
CP(0x1b8fd0f)g_esp=esp;eax=f_1baf540(ecx,0);esp+=8;
esi=eax;
goto L1b8fd18;
L1b8fd13:;
esi=M8(ebx+edx,1);
L1b8fd18:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,84);
eax=(ebp-0x20u);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
x0=MV(ebp-0x20u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
MV(ebp-0x114u,0)=x0;
M32(ebp-0x14u,0)=0x0u;
x0=MV(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x104u,0)=0x0u;
M8(ebp-0x100u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
MV(ebp-0xe4u,0)=x0;
M32(ebp-0xd4u,0)=0x0u;
M8(ebp-0xd0u,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
CP(0x1b8fdda)g_esp=esp;eax=f_1badd10(ecx,0);esp+=12;edx=RG(edx);
ebx=M32(ebp,8);
eax=M32(ebx,60);
M32(ebp,8)=eax;
eax=M32(ebx,64);
M32(ebp,12)=eax;
{u32 a=esi,b=M32(edi,116);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8fdf5;}
L1b8fdee:;
eax=0x2a103f8u;
goto L1b8fe04;
L1b8fdf5:;
eax=M32(edi,120);
ecx=(esi*8);
ecx=ecx-esi;
eax=(eax+ecx*4);
L1b8fe04:;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
CP(0x1b8fe19)g_esp=esp;eax=f_1bc4620(ecx,edx);esp+=16;
edx=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(edi,80);
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x74u,0)=eax;
M16(ebp-0x5bu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8fe66;}
L1b8fe4a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1b8fe66;}
L1b8fe4e:;
edx=M8(eax,1);
ecx=M8(eax,0);
eax=0x100u;
ecx=ecx*eax;
M8(ebp-0x5cu,0)=0x1u;
{u16 b=(u16)ecx,a=(u16)edx;u16 r=a+b;edx=(edx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1b8fe6a;}
L1b8fe66:;
M8(ebp-0x5cu,0)=0x0u;
L1b8fe6a:;
{u32 a=esi,b=M32(edi,116);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1b8fe76;}
L1b8fe6f:;
eax=0x2a103f8u;
goto L1b8fe85;
L1b8fe76:;
eax=M32(edi,120);
ecx=(esi*8);
ecx=ecx-esi;
eax=(eax+ecx*4);
L1b8fe85:;
eax=M32(eax,24);
ecx=(ebp-0x114u);
x0=MV(0x399a4d0u,0);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x54u);
MV(ebp-0x4cu,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(0x399d940u,0);
M8(ebp-0x54u,0)=0x0u;
MV(ebp-0x3cu,0)=x0;
CP(0x1b8feb4)g_esp=esp;eax=f_1bad9c0(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1b8fed0;}
L1b8feb8:;
ecx=(ebp-0x114u);
ebx=(ebx&0xffffff00u)|(u8)(0);
CP(0x1b8fec5)g_esp=esp;eax=f_1badbc0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b8fed0:;
x0=v_q(M64(ebp-0x3cu,0));
x1=v_q(M64(ebp-0x4cu,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
esi=M32(ebp,16);
if((da>db)){goto L1b8feed;}
L1b8fee3:;
M32(esi,0)=0x0u;
eax=0;
goto L1b8ff15;
L1b8feed:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x1);
ecx=ebx;
g_x1=x1;CP(0x1b8fefb)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x3cu,0));
ecx=ebx;
x0=S_subsd(x0,v_q(M64(ebp-0x4cu,0)));
M32(esi,0)=eax;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x0);
g_x1=x1;CP(0x1b8ff15)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1b8ff15:;
M32(esi,8)=eax;
x0=v_q(M64(ebp-0x34u,0));
{double a=v_g(x0),b=MD(ebp-0x44u,0);da=a;db=b;}
if((da>db)){goto L1b8ff48;}
L1b8ff24:;
eax=0;
M32(esi,4)=0x0u;
ecx=(ebp-0x114u);
M32(esi,12)=eax;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
CP(0x1b8ff3d)g_esp=esp;eax=f_1badbc0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b8ff48:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x0);
ecx=ebx;
g_x1=x1;CP(0x1b8ff56)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x44u,0));
ecx=ebx;
x0=S_subsd(x0,v_q(M64(ebp-0x34u,0)));
M32(esi,4)=eax;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
x1=S_cvtpd2ps(x1,x0);
g_x1=x1;CP(0x1b8ff71)g_esp=esp;eax=f_1b813d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x114u);
M32(esi,12)=eax;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
CP(0x1b8ff81)g_esp=esp;eax=f_1badbc0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1b8ff8c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1b8ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1b8ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(0x41de670u,0)=0x1u;
{u32 t=M32(esi,180);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179ccu,0);CP(0x1b8ffce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,176)=0x0u;
M32(esi,172)=0x0u;
M32(esi,180)=0x0u;
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b8fffc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,108)=0x0u;
M32(esi,104)=0x0u;
M32(esi,112)=0x0u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
M8(0x41de670u,0)=0x1u;
{u32 t=M32(0x3d179ccu,0);CP(0x1b90021)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(esi,36)=0x0u;
M32(esi,32)=0x0u;
M32(esi,40)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

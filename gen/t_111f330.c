#include "web.h"
u32 f_110a410(u32,u32);
u32 f_111e1f0(u32,u32);
u32 f_111e750(u32,u32);
u32 f_111e7d0(u32,u32);
u32 f_111ea90(u32,u32);
u32 f_111ef10(u32,u32);
u32 f_111ef50(u32,u32);
u32 f_111f040(u32,u32);
u32 f_111f3a0(u32,u32);
u32 f_111f440(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_111f330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111f330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,16);
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L111f344;}
L111f33e:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f344:;
{u32 a=M32(edx,0),b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f362;}
L111f34c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x111f35c)g_esp=esp;eax=f_111f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f362:;
eax=M32(ebp,12);
M32(edx,0)=0xffu;
{u32 a=eax,b=0x5dcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f383;}
L111f372:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x111f37d)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f383:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x111f391)g_esp=esp;eax=f_111f040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_111f3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111f3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
ebx=0;
esp-=4;M32(esp,0)=edi;
ecx=M16(esi,0);
M32(ebp-0x4u,0)=ecx;
eax=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111f3c3;}
L111f3bd:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x4u,0);
L111f3c3:;
edi=(eax+8);
eax=M16(esi,2);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111f430;}
L111f3cf:;
esi=esi+edi;
eax=eax|0xffffffffu;
edx=0;
M32(ebp-0x10u,0)=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;

L111f3e0:;
eax=M32(esi+edx*8,0);
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=(esi+1);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi-eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi-edi;
ecx=M32(eax+edx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111f418;}
L111f408:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f430;}
L111f413:;
ecx=ecx*esi;
ebx=ebx+ecx;
L111f418:;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(ebp-0x10u,0);
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f3e0;}
L111f424:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L111f430:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_111f440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111f440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0x8u;
esi=0;
esp-=4;M32(esp,0)=edi;
ebx=ebx-edx;
edi=ecx;
edx=0;
L111f453:;
eax=M16(edi+edx*2,0);
{u16 a=(u16)eax,b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
if((fa!=fb)){goto L111f463;}
L111f45e:;
eax=0x1u;
L111f463:;
ecx=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax*4+0x29a9198u,0);
eax=M32(ebp,8);
ecx=ecx*M32(eax+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+ecx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f453;}
L111f47d:;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_111f490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111f490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x288u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=edx;
edx=M32(ebp,12);
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111f4d1;}
L111f4b0:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x0u;
if((fa==fb)){goto L111f4c5;}
L111f4bc:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f64f;}
L111f4c5:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f4d1:;
ecx=M32(ebp,40);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L111f525;}
L111f4d9:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111f66b;}
L111f4e3:;
eax=0xau;
eax=eax-ecx;
ecx=M32(ebp,32);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edi,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111f503;}
L111f4f7:;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111f65c;}
L111f503:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111f649;}
L111f50b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f66b;}
L111f516:;
M32(edi,0)=0x0u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f525:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,8);
if((fa==fb)){goto L111f546;}
L111f52e:;
edx=M32(ebp,32);
ecx=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x111f53b)g_esp=esp;eax=f_111f440(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xcu,0)=eax;
esp=esp+0x8u;
eax=M32(ebp-0x8u,0);
goto L111f54d;
L111f546:;
M32(ebp-0xcu,0)=0xffffffffu;
L111f54d:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111f565;}
L111f552:;
ecx=M32(ebp,24);
edx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x111f55d)g_esp=esp;eax=f_111f3a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,16)=eax;
goto L111f56c;
L111f565:;
M32(ebp,16)=0xffffffffu;
L111f56c:;
{u32 a=esi;if(a){ecx=31-__builtin_clz(a);}}
{u32 a=ebx;if(a){edx=31-__builtin_clz(a);}}
eax=(esi-0x1u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;if(a){edi=31-__builtin_clz(a);}}
eax=M32(ebp,20);
edx=edx+0x2u;
edi=edi+0xfffffffeu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0xbu;
if(!((i32)fr==0)){ecx=eax;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=edx;}
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111f5a7;}
L111f5a0:;
edi=0x5u;
goto L111f5b1;
L111f5a7:;
eax=0xcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
L111f5b1:;
{u32 a=esi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x84u);
edx=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x111f5cd)g_esp=esp;eax=f_111ea90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
M32(ebp,12)=eax;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f5f7;}
L111f5d8:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x84u);
edx=0x200u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x284u);
CP(0x111f5f1)g_esp=esp;eax=f_111e750(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M32(ebp,12)=eax;
L111f5f7:;
ebx=0;
ecx=0;

L111f600:;
eax=M32(ebp-0x8u,0);
edx=0;
edi=M32(eax+ecx*4,0);
eax=edi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x111f60d);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111f61d;}
L111f613:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr==0)){eax=edx;}
L111f61d:;
eax=M32(eax*4+0x29a9198u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*edi;
ebx=ebx+eax;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f600;}
L111f62f:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
edx=M32(ebp-0xcu,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(ebx+eax*8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f658;}
L111f642:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f658;}
L111f646:;
edi=M32(ebp-0x10u,0);
L111f649:;
M32(edi,0)=0x0u;
L111f64f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f658:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f668;}
L111f65c:;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111f668:;
edi=M32(ebp-0x10u,0);
L111f66b:;
M32(edi,0)=0x1u;
eax=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_111f680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111f680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f7cf;}
L111f6a2:;
switch(eax){case 0:goto L111f70a;case 1:goto L111f6a9;case 2:goto L111f739;case 3:goto L111f6f2;default:BADJMP(0x111f6a2,eax);}
L111f6a9:;
eax=0;
M16(esi,0)=(u16)eax;
eax=M8(ebp,24);
M16(esi,2)=(u16)eax;
eax=0;
M32(esi,4)=eax;
eax=M8(ebp,24);
M32(esi+eax*8,12)=0x0u;
M32(esi+eax*8,8)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L111f6df;}
L111f6d3:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111f6df:;
eax=M32(ebp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(edx,0)=(u8)eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111f6f2:;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x111f6fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111f70a:;
edx=M32(ebp,36);
ecx=esi;
esp-=4;M32(esp,0)=0x2204u;
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
CP(0x111f722)g_esp=esp;eax=f_111e1f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x10u;
eax=0xffffff88u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111f739:;
edi=M32(ebp,32);
edx=edi;
ebx=M32(ebp,24);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
SG(edi);CP(0x111f74a)g_esp=esp;eax=f_111e7d0(ecx,edx);esp+=4;
ecx=M32(ebp,28);
edx=eax;
eax=M32(ebp,20);
esp=esp+0x4u;
M32(ebp,16)=edx;
ecx=M8(ecx+edi-0x1u,0);
eax=(eax+ecx*4);
ecx=M32(eax,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111f76b;}
L111f767:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(eax,0)=ecx;
L111f76b:;
{u32 a=edi,b=0x800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,56);
ecx=edi;
CP(0x111f784)g_esp=esp;eax=f_111ea90(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f7d2;}
L111f78c:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x111f79c)g_esp=esp;eax=f_111e750(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f7c6;}
L111f7a6:;
esp-=4;M32(esp,0)=0x474u;
ecx=(edi+108);
edx=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x111f7be)g_esp=esp;eax=f_111e1f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f7d2;}
L111f7c6:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111f7cf:;
eax=eax|0xffffffffu;
L111f7d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111f7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111f7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x70u;
eax=ecx;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=eax;
eax=eax+0xfffffffcu;
esp-=4;M32(esp,0)=ebx;
eax=eax+edx;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x5cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L111f82b;}
L111f81f:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111f82b:;
eax=M32(ebp,12);
edi=0x4u;
esi=M32(ebp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp,8);
eax=eax+esi;
M32(ebp-0x40u,0)=eax;
ebx=M8(eax,0);
ecx=(edx+4);
eax=M16(edx,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111f85b;}
L111f852:;
ecx=(eax-0x1u);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L111f85d;
L111f85b:;
eax=edi;
L111f85d:;
edx=edx+edi;
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
edx=M32(eax+ebx*8,4);
ecx=(edx+0x8000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
edx=M32(ebp,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x1cu,0);
eax=eax+M32(ecx+ebx*8,0);
ecx=M32(ebp-0x34u,0);
eax=M16(ecx+eax*2,0);
ecx=(edx+4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x30u,0)=ecx;
eax=eax+esi;
M32(ebp-0x28u,0)=eax;
ebx=M8(eax,0);
eax=M16(edx,0);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111f8b2;}
L111f8a9:;
ecx=(eax-0x1u);
eax=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L111f8b4;
L111f8b2:;
eax=edi;
L111f8b4:;
edx=edx+edi;
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
edx=M32(eax+ebx*8,4);
ecx=(edx+0x8000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x18u,0);
eax=eax+M32(ecx+ebx*8,0);
ecx=M32(ebp-0x30u,0);
eax=M16(ecx+eax*2,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,28);
ebx=M8(eax+esi-0x1u,0);
eax=M32(ebp,24);
ecx=M16(eax,0);
edx=(eax+4);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111f8ff;}
L111f8fc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L111f8ff:;
eax=eax+0x4u;
edi=edi+eax;
M32(ebp-0x38u,0)=edi;
edx=M32(edi+ebx*8,4);
ecx=(edx+0x8000u);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(edi+ebx*8,0);
ecx=M32(ebp-0x3cu,0);
ebx=M8(ebx+0x29a9bc8u,0);
eax=M16(ecx+eax*2,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,32);
edi=M16(eax+esi*8-0x4u,0);
eax=(eax+esi*8);
edi=edi&M32(ebx*4+0x29a9d20u,0);
esi=ebx;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(eax,0)=edi;
eax=eax+esi;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=M32(ebp-0x5cu,0);}
ebx=ebx&0x7u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x40u,0);
eax=M8(eax,0);
edx=M8(eax+0x29a9cdcu,0);
eax=M32(ebp-0x10u,0);
ecx=M32(edx*4+0x29a9d20u,0);
eax=M16(eax-0x2u,0);
ecx=ecx&eax;
M32(ebp-0xcu,0)=ecx;
ecx=ebx;
eax=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(esi*8);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=(ebx+edx);
ebx=M32(ebp-0x4u,0);
eax=eax|edi;
edi=M32(ebp-0x5cu,0);
ecx=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebx,0)=eax;
ebx=ebx+ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=edi;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi&0x7u;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
M32(ebp-0xcu,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
if((fa==fb)){goto L111fa21;}
L111f9be:;
edx=(u8)ecx;
ecx=0x18u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x44u,0)=edx;
if((fa==fb)){goto L111fa01;}
L111f9d5:;
ecx=M32(ebp-0x10u,0);
eax=M32(edx*4+0x29a9d20u,0);
eax=eax&M32(ecx-0x8u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+edx;
eax=eax|M32(ebp-0xcu,0);
ecx=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebx,0)=eax;
ebx=ebx+ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=edi;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi&0x7u;
L111fa01:;
ecx=M32(ebp-0x10u,0);
edx=M32(ecx-0x8u,0);
ecx=M32(ebp-0x44u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x28u,0);
edx=edx&M32(ecx*4+0x29a9d20u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp-0x28u,0);
goto L111fa38;
L111fa21:;
eax=(u8)ecx;
ecx=M32(ebp-0x10u,0);
edx=M32(eax*4+0x29a9d20u,0);
edx=edx&M32(ecx-0x8u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(ebp-0xcu,0);
L111fa38:;
eax=eax+esi;
M32(ebx,0)=edx;
esi=M32(ebp,36);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=edi;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0x7u;
ecx=(esi-0x2u);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111fd1a;}
L111fa6a:;
eax=M32(ebp,28);
edi=M32(ebp,12);
esi=(ecx+eax);
ecx=M32(ebp,20);
ecx=ecx-eax;
M32(ebp-0x44u,0)=esi;
edi=edi-eax;
M32(ebp,20)=ecx;
M32(ebp,12)=edi;
L111fa83:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,0));
edx=M8(edi+esi,0);
ebx=M8(esi,0);
edi=M32(ebp-0x8u,0);
eax=(u8)eax;
M32(ebp-0xcu,0)=eax;
ecx=M8(ebx+0x29a9bc8u,0);
M32(ebp-0x58u,0)=ecx;
ecx=M8(edx+0x29a9cdcu,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x54u,0)=ebx;
ecx=M32(ecx+eax*8,4);
ecx=(edi+ecx);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
ebx=M32(ebp-0x8u,0);
esi=M32(ecx*4+0x29a9d20u,0);
esi=esi&edi;
edi=M32(ebp-0x24u,0);
edi=edi+ecx;
ecx=M32(ebp-0x18u,0);
ebx=ebx+M32(ecx+eax*8,0);
ecx=M32(ebp-0x30u,0);
eax=ebx;
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x2cu,0);
eax=M16(ecx+eax*2,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=M32(eax+edx*8,4);
eax=eax+ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(eax*4+0x29a9d20u,0);
ecx=ecx&ebx;
M32(ebp-0x10u,0)=ecx;
ecx=edi;
{u32 t=(ebp-0x10u);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
ecx=M32(ebp-0x24u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp-0x10u,0);
ecx=ecx|esi;
esi=(edi+eax);
ecx=ecx|M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=ecx;
ecx=eax;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=esi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+M32(eax+edx*8,0);
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x4u,0);
ebx=M16(eax+ebx*2,0);
eax=M32(ebp-0x38u,0);
M32(edx,0)=edi;
edx=edx+ecx;
{u32 a=edx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ebx;
if((fa>fb)){edx=M32(ebp-0x5cu,0);}
esi=esi&0x7u;
ebx=M32(ebp-0x54u,0);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x14u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(eax+ebx*8,4);
edx=edx+eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=esi;
esi=esi+edx;
eax=M32(edx*4+0x29a9d20u,0);
eax=eax&M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
edi=edi|eax;
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x38u,0);
eax=eax+M32(ecx+ebx*8,0);
ecx=M32(ebp-0x3cu,0);
edx=esi;
ebx=M32(ebp-0x58u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M16(ecx+eax*2,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(eax,0)=edi;
eax=eax+edx;
{u32 a=eax,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=M32(ebp-0x5cu,0);}
esi=esi&0x7u;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x28u,0);
ecx=(eax*8);
eax=M32(ebp,32);
eax=eax+0x6u;
M32(ebp-0x24u,0)=ecx;
eax=eax+ecx;
ecx=M32(ebx*4+0x29a9d20u,0);
M32(ebp-0x54u,0)=eax;
eax=M16(eax-0x2u,0);
ecx=ecx&eax;
M32(ebp-0x10u,0)=ecx;
ecx=esi;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx*8);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=(esi+ebx);
esi=M32(ebp-0x5cu,0);
eax=eax|edi;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x10u,0);
eax=eax+ebx;
ebx=M32(ebp-0x4u,0);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111fc0d;}
L111fbf5:;
ecx=edx;
M32(ebx,0)=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
eax=ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=esi;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0x7u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
L111fc0d:;
eax=M32(ebp-0x54u,0);
ecx=M16(eax,0);
eax=M32(ebp-0x20u,0);
eax=M32(eax*4+0x29a9d20u,0);
eax=eax&ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edi;
edi=M32(ebp-0x20u,0);
edi=edi+edx;
M32(ebx,0)=eax;
ecx=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=esi;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi&0x7u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L111fcba;}
L111fc46:;
edx=M32(ebp-0xcu,0);
ecx=0x18u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edx;}
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0xcu,0)=edx;
if((fa==fb)){goto L111fc97;}
L111fc5d:;
esi=M32(edx*4+0x29a9d20u,0);
ecx=M32(ebp,32);
edx=M32(ebp-0x24u,0);
esi=esi&M32(edx+ecx,0);
ecx=edi;
edi=edi+M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edi;
esi=esi|eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebx,0)=esi;
eax=esi;
esi=M32(ebp-0x5cu,0);
ebx=ebx+edx;
ecx=ebx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edx*8);
if((fa>fb)){ebx=esi;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi&0x7u;
L111fc97:;
ecx=M32(ebp,32);
edx=M32(ebp-0x24u,0);
edx=M32(edx+ecx,0);
ecx=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x20u,0);
edx=edx&M32(ecx*4+0x29a9d20u,0);
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp-0x20u,0);
goto L111fcd9;
L111fcba:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x24u,0);
edx=M32(ecx*4+0x29a9d20u,0);
ecx=M32(ebp,32);
edx=edx&M32(esi+ecx,0);
ecx=edi;
esi=M32(ebp-0x5cu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp-0xcu,0);
L111fcd9:;
eax=eax+edi;
M32(ebx,0)=edx;
edi=M32(ebp,12);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=esi;}
esi=M32(ebp-0x44u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax&0x7u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x4u,0)=ebx;
{u32 a=ecx,b=M32(ebp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,20);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x44u,0)=esi;
if((ca<cb)){goto L111fa83;}
L111fd17:;
edi=M32(ebp-0x5cu,0);
L111fd1a:;
esi=M32(ebp-0x48u,0);
ecx=eax;
esi=M32(esi*4+0x29a9d20u,0);
esi=esi&M32(ebp-0x2cu,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|edx;
edx=M32(ebp-0x48u,0);
edx=edx+eax;
M32(ebx,0)=esi;
eax=M32(ebp-0x4cu,0);
ecx=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax*4+0x29a9d20u,0);
if((fa>fb)){ebx=edi;}
eax=eax&M32(ebp-0x8u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0x7u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=edx;
edx=edx+M32(ebp-0x4cu,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
esi=esi|eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=M32(ebp-0x50u,0);
M32(ebx,0)=esi;
ebx=ebx+ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(eax*4+0x29a9d20u,0);
if((fa>fb)){ebx=edi;}
eax=eax&M32(ebp-0x14u,0);
edx=edx&0x7u;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
eax=M32(ebp-0x50u,0);
eax=eax+edx;
M32(ebx,0)=esi;
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ebx=edi;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x7u;
ecx=(ebp-0x6cu);
M32(ebp-0x60u,0)=ebx;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x6cu,0)=esi;
CP(0x111fdb3)g_esp=esp;eax=f_110a410(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0xffffffbau;
esi=M32(esp,0);esp+=4;
if(((i32)fr==0)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_111fdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L111fdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
eax=(edx-0x1u);
{u32 a=eax;if(a){esi=31-__builtin_clz(a);}}
{u32 a=M32(ebp,8);if(a){eax=31-__builtin_clz(a);}}
{u32 a=edx;if(a){ecx=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+0x2u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
ecx=0xbu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=esi;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa>fb)){ecx=eax;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111fe07;}
L111fe00:;
eax=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L111fe07:;
eax=0xcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_111fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L111fe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,20);
{u32 t=(ebp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp,24);
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi&0x3u;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=(esi+eax);
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
eax=ecx;
eax=eax-esi;
edx=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=eax,b=0x2ecu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11200b6;}
L111fe60:;
ebx=M32(ebp,12);
{u32 a=ebx,b=0xffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111fe77;}
L111fe6b:;
eax=0xffffffd2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111fe77:;
M8(edi,480)=(u8)edx;
ecx=0x1u;
edx=M32(ebp,16);
esi=(edx+1);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L111fea2;}
L111fe8c:;

L111fe90:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-(u8)ecx);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edi+ecx,480)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111fe90;}
L111fea2:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L111fec7;}
L111fea8:;
edx=M32(ebp,8);

L111feb0:;
eax=M8(edx+ecx*4,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,480));
M8(edi+ecx,493)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L111feb0;}
L111fec7:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L11200aa;}
L111fed3:;
esi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,8)=0xcu;
eax=(esi+1);
eax=eax+ecx;
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x4u,0)=eax;
ecx=ecx&0x3u;
eax=0x1e0u;
eax=eax-ecx;
edx=(ecx+edi);
M32(ebp,20)=edx;
{u32 a=eax,b=0x1e0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L111ff0d;}
L111ff01:;
edx=edx|0xffffffffu;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L111ff0d:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120023;}
L111ff16:;
eax=(edx+400);
ecx=(edi+493);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
edx=(ebp+8);
ecx=eax;
CP(0x111ff2e)g_esp=esp;eax=f_111ef50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L111ff3f;}
L111ff35:;
edx=0x1u;
goto L1120025;
L111ff3f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1120023;}
L111ff48:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=0x6u;
SG(edi);CP(0x111ff57)g_esp=esp;eax=f_111e7d0(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=eax;
eax=M32(ebp,20);
M32(ebp,24)=edx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(eax+452);
M32(ebp-0x8u,0)=ecx;
ecx=(eax+400);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=(eax+452);
CP(0x111ff83)g_esp=esp;eax=f_111ea90(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112001a;}
L111ff91:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x4u,0);
eax=(esi+1);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=edx-eax;
ecx=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x111ffa9)g_esp=esp;eax=f_111e750(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0xcu;
{u32 a=edx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112001a;}
L111ffb3:;
ecx=M32(ebp,20);
eax=(esi+1);
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=0xa4u;
eax=(ecx+236);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=(ecx+452);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x111ffdb)g_esp=esp;eax=f_111e1f0(ecx,edx);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112001a;}
L111ffe5:;
eax=M32(ebp,20);
edx=M32(ebp-0x4u,0);
edx=edx-M32(ebp-0x8u,0);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
eax=(edi+493);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x111ffff)g_esp=esp;eax=f_111ef10(ecx,edx);esp+=4;
edx=eax;
esp=esp+0xcu;
{u32 a=edx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L112001a;}
L1120009:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1120023;}
L112000d:;
eax=(esi+1);
edx=edx-eax;
edx=edx+M32(ebp-0x8u,0);
{u32 a=edx,b=0xffffff88u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1120025;}
L112001a:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1120023:;
edx=0;
L1120025:;
eax=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L112004a;}
L112003e:;
M8(esi,0)=(u8)edx;
eax=(edx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L112004a:;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11200b6;}
L1120052:;
eax=(ebx+1);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L11200aa;}
L1120060:;
eax=(ebx+127);
M8(esi,0)=(u8)eax;
esi=0;
M8(edi+ebx,493)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L11200a0;}
L1120073:;
eax=M32(ebp-0x10u,0);

L1120080:;
edx=(edx&0xffffff00u)|(u8)(M8(edi+esi,493));
ecx=esi;
{u32 n=4;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx+M8(edi+esi,494));
esi=esi+0x2u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(ecx+eax,1)=(u8)edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1120080;}
L11200a0:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L11200aa:;
eax=0xffffffbau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L11200b6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}

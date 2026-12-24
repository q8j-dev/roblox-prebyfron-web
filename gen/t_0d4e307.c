#include "web.h"
u32 f_d4e307(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto Ld4e307;
Ld4e1e0:;
M32(ebp-0x5cu,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4eeac;}
Ld4e1ef:;

Ld4e1f0:;
eax=M32(ecx,4);
edi=M32(ecx,8);
ebx=M32(ecx,0);
esi=M32(ecx,12);
ecx=ecx+0x10u;
eax=__builtin_bswap32(eax);
edi=__builtin_bswap32(edi);
M32(ebp-0x90u,0)=eax;
edx=edi;
eax=edi;
M32(ebp-0x54u,0)=ecx;
eax=eax&0x2u;
M32(ebp-0x48u,0)=edi;
esi=__builtin_bswap32(esi);
ebx=__builtin_bswap32(ebx);
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x38u,0)=esi;
M32(ebp-0x20u,0)=ebx;
ecx=edi;
M32(ebp-0x8cu,0)=ebx;
eax=esi;
if(((i32)fr==0)){goto Ld4eae0;}
Ld4e232:;
{u32 n=27,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
{u32 n=19,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
M32(ebp-0x18u,0)=ecx;
eax=esi;
ecx=ecx&0x1fu;
edx=edx&0x1fu;
M32(ebp-0x1cu,0)=ecx;
ecx=edi;
{u32 n=11,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
M32(ebp-0x10u,0)=ecx;
eax=eax&0x1fu;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x3cu,0)=eax;
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x1cu,0);
M32(ebp-0x44u,0)=eax;
eax=edi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=edi;
{u32 n=21;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebp-0x3cu,0);
{u32 a=M32(ebp-0x44u,0),b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa>fb)){goto Ld4e860;}
Ld4e291:;
{u32 a=M32(ebp-0x4u,0),b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld4e574;}
Ld4e29b:;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld4e307;}
Ld4e2a0:;
eax=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x78u,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=(edx*8);
M32(ebp-0x74u,0)=ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x98u,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x94u,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x80u,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld4eb6e;
Ld4e307:;
eax=esi;
eax=eax&0x3fu;
ecx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7fu;
M32(ebp-0x30u,0)=ecx;
ecx=eax;
eax=eax+eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(ebp-0x3cu,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(ebp-0x4u,0)=ecx;
ecx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x34u,0)=ecx;
ecx=eax;
eax=eax+eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
M32(ebp-0x18u,0)=ecx;
ecx=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=edi;
eax=eax&0x1u;
ecx=ecx&0x3eu;
ecx=ecx|eax;
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
ecx=edi;
edx=edx|eax;
eax=esi;
M32(ebp-0x1cu,0)=edx;
edx=edi;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=esi;
{u32 n=7,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=M32(ebp-0x10u,0);
edx=edx&0x18u;
eax=eax&0x20u;
ecx=ecx&0x7u;
edx=edx|ecx;
ecx=M32(ebp-0x48u,0);
edx=edx|eax;
edi=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(edx*4);
edx=ecx;
edi=edi|eax;
eax=esi;
{u32 n=18,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=esi;
{u32 n=17,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx&0x40u;
ecx=ecx&0x3fu;
edx=edx|ecx;
esi=edx;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(edx+edx);
edx=M32(ebp-0x48u,0);
esi=esi|eax;
eax=M32(ebp-0x38u,0);
{u32 n=25,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x18u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx&0x3fu;
{u32 t=(ebp-0x3cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x60u,0)=0x0u;
eax=(edx*4);
ecx=ecx|eax;
eax=ebx;
{u32 t=(ebp-0x1cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
edx=(ecx*4+2);
eax=ebx;
M32(ebp-0x14u,0)=edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=(esi*4+2);
ebx=ebx&0xfu;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax&0xfu;
ebx=ebx+0x29a44c0u;
M32(ebp-0x64u,0)=eax;
{u32 t=(ebp-0x30u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi*4+2);
M32(ebp-0x20u,0)=ebx;
ebx=0x2du;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x58u,0)=eax;

Ld4e460:;
edi=0;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x38u,0)=ebx;

Ld4e470:;
x1=v_q(M64(ebp-0x90u,0));
esi=eax;
x0=v_d(M32(ebp-0x38u,0));
ebx=ecx;
ecx=M32(ebp-0x20u,0);
x1=S_psrlq(x1,v_lo64(x0));
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=x1[0];
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax&0x7u;
M32(ebp-0x68u,0)=esi;
ecx=M32(ecx+eax*4,0);
ecx=ecx*M32(ebp-0x64u,0);
ecx=ecx+M32(ebp-0x28u,0);
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e4b2;}
Ld4e4ad:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
Ld4e4b2:;
eax=esi;
eax=eax|ebx;
eax=eax|edx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld4e4c6;}
Ld4e4bf:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|esi;
goto Ld4e4fd;
Ld4e4c6:;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e4d6;}
Ld4e4ce:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld4e4d6:;
{u32 a=ebx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e4e6;}
Ld4e4de:;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(u8)ebx;
Ld4e4e6:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e4f8;}
Ld4e4f0:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld4e4f8:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
Ld4e4fd:;
{u32 t=(ebp-0x38u),b=0xcu;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|ebx;
ebx=M32(ebp-0x60u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x4cu,0);
eax=(ebx+edi);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(edx+eax*4,0)=ecx;
edx=M32(ebp-0x44u,0);
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x48u,0);
edx=edx+M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x48u,0)=eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld4e470;}
Ld4e53c:;
ebx=ebx+M32(ebp-0x70u,0);
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x30u,0);
ecx=ecx+M32(ebp-0x3cu,0);
edx=edx+M32(ebp-0x4u,0);
M32(ebp-0x60u,0)=ebx;
ebx=M32(ebp-0x8u,0);
ebx=ebx-0x3u;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld4e460;}
Ld4e56f:;
goto Ld4ee84;
Ld4e574:;
edx=M32(ebp-0x48u,0);
eax=esi;
{u32 t=(ebp-0x18u),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
ebx=edi;
{u32 n=23,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 t=(ebp-0x10u),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=esi;
ecx=edi;
ebx=ebx&0xeu;
{u32 n=20,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
ecx=ecx&0x1u;
ebx=ebx|ecx;
ecx=edx;
{u32 n=16,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=esi;
M32(ebp-0x8u,0)=ebx;
{u32 n=15,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ebx=M32(ebp-0x18u,0);
edi=edi&0x8u;
ecx=ecx&0x7u;
eax=esi;
edi=edi|ecx;
esi=edx;
ecx=edx;
M32(ebp-0x34u,0)=edi;
edx=M32(ebp-0x18u,0);
{u32 n=7,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=M32(ebp-0x38u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xfu;
M32(ebp-0x1cu,0)=edx;
{u32 t=(ebp-0x1cu),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=M32(ebp-0x8u,0);
edx=edx|M32(ebp-0x8u,0);
{u32 n=3,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 t=(ebp-0x34u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x34u),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
eax=esi;
eax=eax&0xfu;
M32(ebp-0x30u,0)=ebx;
{u32 t=(ebp-0x30u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
esi=esi&0xfffu;
{u32 t=(ebp-0x30u),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
ebx=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=ecx;
{u32 t=(ebp-0x10u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(ebp-0x20u,0);
edx=edx|edi;
M32(ebp-0x14u,0)=ecx;
ecx=eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
ecx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0xfu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=ebx;
eax=eax+0x29a44c0u;
{u32 t=(ebp-0x18u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(ebp-0x18u),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x48u,0);
ebx=M32(ebp-0x38u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp-0x68u,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=eax;
ecx=esi;
eax=ebx;
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
ecx=ecx+ecx;
ecx=ecx&0x2u;
edx=edx|ecx;
eax=M32(ebp-0x1cu,0);
esi=esi&0x4u;
edx=edx|esi;
ecx=0xffu;
esi=0xffu;
edi=M8(edx+0x29a4740u,0);
edx=0xffu;
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp-0x30u,0);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=eax;}
eax=M32(ebp-0x34u,0);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-edi;
ecx=ecx|esi;
M32(ebp-0xa8u,0)=ecx;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e6c6;}
Ld4e6be:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld4e6c6:;
ecx=M32(ebp-0x30u,0);
ecx=ecx-edi;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e6db;}
Ld4e6d3:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u8)ecx;
Ld4e6db:;
eax=M32(ebp-0x34u,0);
eax=eax-edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e6ef;}
Ld4e6e7:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld4e6ef:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=0xffu;
eax=eax|ecx;
ecx=0xffu;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
edx=0xffu;
M32(ebp-0xa4u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(ebp-0x10u,0);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=eax;}
eax=M32(ebp-0x14u,0);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(ebp-0x18u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-edi;
ecx=ecx|esi;
M32(ebp-0xa0u,0)=ecx;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e75a;}
Ld4e752:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld4e75a:;
ecx=M32(ebp-0x10u,0);
ecx=ecx-edi;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e76f;}
Ld4e767:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u8)ecx;
Ld4e76f:;
eax=M32(ebp-0x14u,0);
eax=eax-edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e783;}
Ld4e77b:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld4e783:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
M32(ebp-0x4u,0)=0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0x2du;
eax=eax|edx;
M32(ebp-0x44u,0)=ecx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x9cu,0)=eax;
eax=0;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x60u,0)=edx;

Ld4e7b0:;
edi=eax;
M32(ebp-0x14u,0)=edx;
eax=ecx;
M32(ebp-0x40u,0)=0x4u;
M32(ebp-0x8u,0)=eax;
Ld4e7c1:;
x1=v_q(M64(ebp-0x90u,0));
ecx=(edi+16);
x0=v_d(eax);
edx=ebx;
x1=S_psrlq(x1,v_lo64(x0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=ebx;
ecx=edi;
eax=x1[0];
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebp-0x20u,0);
eax=eax&0x7u;
eax=M32(ecx+eax*4,0);
eax=eax*M32(ebp-0x68u,0);
eax=eax+M32(ebp-0x28u,0);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e7fe;}
Ld4e7f9:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
Ld4e7fe:;
ecx=M32(ebp-0x14u,0);
edx=edx&0x1u;
edx=edx+edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi&0x1u;
edi=edi+0x4u;
edx=edx|esi;
eax=eax|M32(ebp+edx*4-0xa8u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(ebp-0x8u,0);
eax=eax-0xcu;
M32(ebp-0x14u,0)=ecx;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto Ld4e7c1;}
Ld4e82f:;
esi=M32(ebp-0x70u,0);
edx=M32(ebp-0x60u,0);
eax=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi*4);
M32(ebp-0x58u,0)=eax;
edx=edx+ecx;
ecx=M32(ebp-0x44u,0);
ecx=ecx-0x3u;
M32(ebp-0x60u,0)=edx;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
if((fa!=fb)){goto Ld4e7b0;}
Ld4e85b:;
goto Ld4ee84;
Ld4e860:;
edx=M32(ebp-0x48u,0);
eax=esi;
ecx=edi;
ebx=edi;
{u32 n=24,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
ecx=ecx&0x3u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x68u,0)=eax;
eax=esi;
{u32 n=20,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
ecx=M32(ebp-0x48u,0);
eax=esi;
{u32 n=16,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=M32(ebp-0x38u,0);
esi=edx;
{u32 n=12,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=M32(ebp-0x38u,0);
ebx=ebx&0xfu;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=M32(ebp-0x38u,0);
edi=edi&0xfu;
{u32 n=4,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=M32(ebp-0x68u,0);
esi=esi&0xfu;
M32(ebp-0x28u,0)=ebx;
ecx=ecx&0xfu;
edx=edx&0xfu;
ebx=(eax*4);
ebx=ebx|M32(ebp-0x8u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=ebx;
M32(ebp-0x4u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edi;
ebx=M32(ebp-0x38u,0);
M32(ebp-0x68u,0)=eax;
edi=edx;
eax=esi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi|edx;
edx=M32(ebp-0x48u,0);
eax=eax|esi;
esi=ecx;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
M32(ebp-0x3cu,0)=edi;
ecx=eax;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
ecx=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax&0xfu;
ecx=ecx&0xfu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=ecx;
eax=eax+0x29a44c0u;
M32(ebp-0x20u,0)=eax;
ecx=edx;
eax=ebx;
edx=edx&0x1u;
{u32 n=2,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ecx=ecx&0x3u;
ecx=ecx+ecx;
ecx=ecx|edx;
edx=M8(ecx+0x29a4740u,0);
ecx=M32(ebp-0x8u,0);
eax=(edx+ecx);
edi=0xffu;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edi=eax;}
eax=M32(ebp-0x3cu,0);
eax=eax+edx;
M32(ebp-0x40u,0)=edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
edi=0xffu;
if(((i32)fr==0)){edi=eax;}
eax=(edx+esi);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x64u,0)=edi;
edi=0xffu;
if(((i32)fr==0)){edi=eax;}
eax=ecx;
eax=eax-edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e99e;}
Ld4e993:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
M32(ebp-0x14u,0)=eax;
Ld4e99e:;
ecx=M32(ebp-0x3cu,0);
ecx=ecx-edx;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e9b3;}
Ld4e9ab:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u8)ecx;
Ld4e9b3:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4e9c6;}
Ld4e9be:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld4e9c6:;
edx=M32(ebp-0x68u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(ebp-0x28u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax|ecx;
edi=edi|M32(ebp-0x64u,0);
ecx=0x2du;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(ebp-0x3cu,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(ebp-0x4u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x14u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|M32(ebp-0x40u,0);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(ebp-0x8u,0);
M32(ebp-0xb4u,0)=eax;
eax=0;
M32(ebp-0xc0u,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0xbcu,0)=edi;
M32(ebp-0xb8u,0)=esi;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x60u,0)=edx;
M32(ebp-0x4u,0)=0x4u;

Ld4ea30:;
edi=eax;
M32(ebp-0x14u,0)=edx;
eax=ecx;
M32(ebp-0x40u,0)=0x4u;
M32(ebp-0x8u,0)=eax;
Ld4ea41:;
x1=v_q(M64(ebp-0x90u,0));
ecx=(edi+16);
x0=v_d(eax);
edx=ebx;
x1=S_psrlq(x1,v_lo64(x0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=ebx;
ecx=edi;
eax=x1[0];
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebp-0x20u,0);
eax=eax&0x7u;
eax=M32(ecx+eax*4,0);
eax=eax*M32(ebp-0x1cu,0);
eax=eax+M32(ebp-0x10u,0);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ea7e;}
Ld4ea79:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
Ld4ea7e:;
ecx=M32(ebp-0x14u,0);
edx=edx&0x1u;
edx=edx+edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi&0x1u;
edi=edi+0x4u;
edx=edx|esi;
eax=eax|M32(ebp+edx*4-0xc0u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(ebp-0x8u,0);
eax=eax-0xcu;
M32(ebp-0x14u,0)=ecx;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto Ld4ea41;}
Ld4eaaf:;
esi=M32(ebp-0x70u,0);
edx=M32(ebp-0x60u,0);
eax=M32(ebp-0x58u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi*4);
M32(ebp-0x58u,0)=eax;
edx=edx+ecx;
ecx=M32(ebp-0x44u,0);
ecx=ecx-0x3u;
M32(ebp-0x60u,0)=edx;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x44u,0)=ecx;
if((fa!=fb)){goto Ld4ea30;}
Ld4eadb:;
goto Ld4ee84;
Ld4eae0:;
{u32 n=24,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=esi;
{u32 n=28,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=edx;
edx=edx&0xfu;
eax=eax&0xf0u;
ecx=ecx&0xfu;
ecx=ecx|eax;
eax=esi;
M32(ebp-0x78u,0)=ecx;
ecx=edi;
{u32 n=20,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
ecx=ecx&0xfu;
eax=eax&0xf0u;
edx=edx|eax;
eax=esi;
M32(ebp-0x74u,0)=edx;
edx=edi;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=edx;
edx=edx&0xfu;
eax=eax&0xf0u;
eax=eax|ecx;
ecx=edi;
M32(ebp-0x98u,0)=eax;
eax=esi;
{u32 n=12,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
ecx=ecx&0xfu;
eax=eax&0xf0u;
eax=eax|edx;
edx=edi;
M32(ebp-0x94u,0)=eax;
eax=esi;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=edx;
edx=edx&0xfu;
eax=eax&0xf0u;
ecx=ecx|eax;
eax=esi;
M32(ebp-0x80u,0)=ecx;
ecx=edi;
{u32 n=4,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ecx=ecx&0xf0u;
ecx=ecx|edx;
Ld4eb6e:;
M32(ebp-0x7cu,0)=ecx;
eax=esi;
ecx=edi;
{u32 n=5,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
ecx=ecx&0x7u;
M32(ebp-0x88u,0)=ecx;
ecx=edi;
{u32 n=2,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=(u16)esi;
ecx=ecx&0x7u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x84u,0)=ecx;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xff00ffu;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
eax=eax&0xf0f0f0fu;
edx=(eax*4);
edx=edx|eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
eax=eax&0xff00ffu;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xf0f0f0fu;
eax=(ecx*4);
eax=eax|ecx;
eax=eax&0x33333333u;
edi=(eax+eax);
edi=edi|eax;
eax=edx;
eax=eax&0x22222222u;
edi=edi&0xd5555555u;
edi=edi|eax;
edx=edx&0x11111111u;
eax=ebx;
edi=edi+edi;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi|edx;
M32(ebp-0x60u,0)=eax;
eax=ebx;
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xfu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0x58u,0)=eax;
ebx=ebx&0xfu;
eax=M32(ebp-0x48u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax&0x1u;
ebx=ebx+0x29a44c0u;
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x20u,0)=ebx;
if(((i32)fr==0)){goto Ld4ed56;}
Ld4ec34:;
edx=M32(ebp-0x4cu,0);
ecx=0x2du;
M32(ebp-0x40u,0)=edx;

Ld4ec40:;
eax=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x14u,0)=edx;

Ld4ec50:;
x1=v_q(M64(ebp-0x90u,0));
edx=eax;
x0=v_d(M32(ebp-0x4u,0));
eax=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0x3u;
x1=S_psrlq(x1,v_lo64(x0));
ecx=M32(ebp+edx*4-0x88u,0);
ebx=M32(ebp+edx*4-0x78u,0);
esi=M32(ebp+edx*4-0x80u,0);
eax=(eax+ecx*4);
ecx=M32(ebp+edx*4-0x98u,0);
eax=M32(eax*4+0x29a46c0u,0);
ecx=ecx+eax;
esi=esi+eax;
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x20u,0);
ebx=ebx+eax;
eax=x1[0];
M32(ebp-0x28u,0)=esi;
eax=eax&0x7u;
ecx=M32(ecx+eax*4,0);
ecx=ecx*M32(ebp-0x58u,0);
ecx=ecx+M32(ebp-0x60u,0);
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ecb7;}
Ld4ecb2:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
Ld4ecb7:;
edx=M32(ebp-0x68u,0);
eax=esi;
eax=eax|edx;
eax=eax|ebx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld4ecce;}
Ld4ecc7:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|esi;
goto Ld4ed05;
Ld4ecce:;
{u32 a=ebx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ecde;}
Ld4ecd6:;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(u8)ebx;
Ld4ecde:;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ecee;}
Ld4ece6:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld4ecee:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ed00;}
Ld4ecf8:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld4ed00:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
Ld4ed05:;
esi=M32(ebp-0x70u,0);
eax=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx|edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=M32(ebp-0x14u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|ebx;
M32(ebp-0x8u,0)=eax;
ebx=(esi*4);
M32(edx,0)=ecx;
edx=edx+ebx;
ecx=M32(ebp-0x4u,0);
ecx=ecx-0x3u;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld4ec50;}
Ld4ed3f:;
edx=M32(ebp-0x40u,0);
edx=edx+0x4u;
M32(ebp-0x40u,0)=edx;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld4ec40;}
Ld4ed51:;
goto Ld4ee84;
Ld4ed56:;
ecx=M32(ebp-0x4cu,0);
eax=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x44u,0)=eax;
ecx=(eax+45);
Ld4ed64:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x40u,0)=0x4u;
edx=M32(ebp+eax*4-0x88u,0);
ebx=M32(ebp+eax*4-0x78u,0);
esi=M32(ebp+eax*4-0x98u,0);
eax=M32(ebp+eax*4-0x80u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x29a46c0u;
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x64u,0)=edx;
M32(ebp-0x3cu,0)=ebx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x14u,0)=eax;
Ld4eda1:;
x1=v_q(M64(ebp-0x90u,0));
eax=edi;
eax=eax&0x3u;
x0=v_d(ecx);
ecx=M32(ebp-0x20u,0);
x1=S_psrlq(x1,v_lo64(x0));
eax=M32(edx+eax*4,0);
edx=(eax+ebx);
ebx=(eax+esi);
esi=M32(ebp-0x68u,0);
esi=esi+eax;
eax=x1[0];
M32(ebp-0x28u,0)=esi;
eax=eax&0x7u;
ecx=M32(ecx+eax*4,0);
ecx=ecx*M32(ebp-0x58u,0);
ecx=ecx+M32(ebp-0x60u,0);
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ede8;}
Ld4ede3:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
Ld4ede8:;
eax=esi;
eax=eax|ebx;
eax=eax|edx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld4edfc;}
Ld4edf5:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|esi;
goto Ld4ee33;
Ld4edfc:;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ee0c;}
Ld4ee04:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld4ee0c:;
{u32 a=ebx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ee1c;}
Ld4ee14:;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(u8)ebx;
Ld4ee1c:;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ee2e;}
Ld4ee26:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld4ee2e:;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
Ld4ee33:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=M32(ebp-0x70u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
M32(eax,0)=ecx;
ecx=M32(ebp-0x8u,0);
edx=(ebx*4);
ebx=M32(ebp-0x3cu,0);
eax=eax+edx;
edx=M32(ebp-0x64u,0);
ecx=ecx-0x3u;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto Ld4eda1;}
Ld4ee70:;
eax=M32(ebp-0x44u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld4ed64;}
Ld4ee84:;
edx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x4cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x54u,0);
eax=eax+0x10u;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x5cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld4e1f0;}
Ld4eea0:;
edx=M32(ebp-0x50u,0);
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x2cu,0);
edi=M32(ebp-0x24u,0);
Ld4eeac:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+edi;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xcu,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld4e1e0;}
Ld4eebd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_d4fc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld4fc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
edx=0;
M32(esp,120)=ebx;
M32(esp,80)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,76)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5086e;}
Ld4fc39:;
esi=M32(ebp,8);
ecx=M32(ebp,12);
M32(esp,112)=0x4u;

Ld4fc50:;
eax=edx;
M32(esp,72)=0x0u;
eax=eax*edi;
eax=(esi+eax*2);
M32(esp,116)=eax;
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=M32(esp,112);}
M32(esp,120)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5085f;}
Ld4fc7c:;

Ld4fc80:;
ebx=M32(ecx,0);
esi=M32(ecx,4);
ecx=ecx+0x8u;
M32(esp,32)=ebx;
ebx=__builtin_bswap32(ebx);
eax=ebx;
M32(esp,80)=ecx;
eax=eax&0x2u;
M32(esp,68)=ebx;
esi=__builtin_bswap32(esi);
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(esp,48)=esi;
ecx=ebx;
eax=esi;
edx=ebx;
if(((i32)fr==0)){goto Ld5046c;}
Ld4fcb0:;
{u32 n=27,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
{u32 n=19,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
edi=ecx;
M32(esp,20)=ecx;
ecx=ebx;
eax=esi;
{u32 n=11,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ebx;
edi=edi&0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx&0x1fu;
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edi;
M32(esp,40)=ecx;
M32(esp,28)=eax;
ecx=ecx&0x1fu;
eax=ebx;
M32(esp,32)=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
M32(esp,44)=eax;
eax=ebx;
{u32 n=21;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=29;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=M32(esp,28),b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa>fb)){goto Ld50231;}
Ld4fd0e:;
{u32 a=M32(esp,44),b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld4ff9b;}
Ld4fd19:;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld4fd8b;}
Ld4fd1e:;
ecx=edi;
eax=(edi*8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=M32(esp,28);
M32(esp,88)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=(edx*8);
M32(esp,92)=ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=M32(esp,44);
M32(esp,96)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(esp,32);
M32(esp,100)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=M32(esp,16);
M32(esp,104)=ecx;
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld504f9;
Ld4fd8b:;
eax=esi;
eax=eax&0x3fu;
ecx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7fu;
M32(esp,64)=ecx;
ecx=eax;
eax=eax+eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(esp,60)=ecx;
ecx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
M32(esp,20)=ecx;
ecx=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
{u32 n=25;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,44)=ecx;
ecx=eax;
eax=eax+eax;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|eax;
eax=esi;
M32(esp,68)=ecx;
ecx=ebx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ebx;
eax=eax&0x1u;
ecx=ecx&0x3eu;
ecx=ecx|eax;
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
ecx=ebx;
edx=edx|eax;
eax=esi;
M32(esp,28)=edx;
edx=ebx;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=esi;
{u32 n=7,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=M32(esp,40);
edx=edx&0x18u;
eax=eax&0x20u;
ecx=ecx&0x7u;
edx=edx|ecx;
ecx=ebx;
edx=edx|eax;
edi=edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=(edx*4);
edx=ebx;
edi=edi|eax;
eax=esi;
{u32 n=18,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=esi;
{u32 n=17,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx&0x40u;
ecx=ecx&0x3fu;
edx=edx|ecx;
esi=edx;
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(edx+edx);
esi=esi|eax;
eax=M32(esp,48);
{u32 n=25,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 t=(esp+68),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(edi*4+2);
{u32 t=(esp+60),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx&0x3fu;
{u32 t=(esp+44),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(esp,56)=edx;
eax=(ebx*4);
M32(esp,32)=0x4u;
ecx=ecx|eax;
eax=(esp+168);
{u32 t=(esp+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+20),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(esp+64),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,52)=eax;
ecx=(ecx*4+2);
eax=(esi*4+2);
M32(esp,16)=ecx;
esi=M32(esp,52);
M32(esp,24)=eax;

Ld4fed0:;
edi=edx;
M32(esp,40)=eax;
M32(esp,48)=ecx;
M32(esp,52)=0x4u;
Ld4fee2:;
edx=ecx;
ebx=eax;
ecx=edi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax|ebx;
eax=eax|edx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ff2b;}
Ld4fefe:;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ff0e;}
Ld4ff06:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld4ff0e:;
{u32 a=ebx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ff1e;}
Ld4ff16:;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(u8)ebx;
Ld4ff1e:;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld4ff2b;}
Ld4ff26:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
Ld4ff2b:;
eax=M32(esp,40);
ecx=ecx|0xffffff00u;
eax=eax+M32(esp,68);
edi=edi+M32(esp,44);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|ebx;
M32(esp,40)=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
M32(esi,0)=ecx;
esi=esi+0x4u;
ecx=M32(esp,48);
ecx=ecx+M32(esp,28);
{u32 t=(esp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,48)=ecx;
if((fa!=fb)){goto Ld4fee2;}
Ld4ff67:;
edx=M32(esp,56);
eax=M32(esp,24);
ecx=M32(esp,16);
edx=edx+M32(esp,64);
eax=eax+M32(esp,60);
ecx=ecx+M32(esp,20);
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,56)=edx;
M32(esp,24)=eax;
M32(esp,16)=ecx;
if((fa!=fb)){goto Ld4fed0;}
Ld4ff96:;
goto Ld5074a;
Ld4ff9b:;
edx=M32(esp,68);
eax=esi;
{u32 n=23,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 t=(esp+20),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=edx;
{u32 t=(esp+40),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
edi=edx;
eax=esi;
ebx=ebx&0xeu;
{u32 n=20,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
{u32 n=16,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
ecx=ecx&0x1u;
eax=esi;
ebx=ebx|ecx;
edi=edi&0x8u;
ecx=edx;
M32(esp,60)=ebx;
{u32 n=15,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
{u32 t=(esp+60);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 n=7,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
esi=M32(esp,68);
ecx=ecx&0x7u;
eax=M32(esp,48);
edx=edx&0xfu;
edi=edi|ecx;
M32(esp,32)=edx;
edx=M32(esp,20);
ecx=edx;
{u32 t=(esp+60),b=ebx;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
M32(esp,28)=ecx;
ecx=ecx|ebx;
{u32 t=(esp+28),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
eax=esi;
edx=M32(esp,40);
eax=eax&0xfu;
ebx=M32(esp,48);
esi=esi&0xfffu;
M32(esp,44)=edx;
{u32 t=(esp+44);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(esp+44),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(esp,32);
M32(esp,40)=edx;
{u32 t=(esp+40);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
{u32 t=(esp+40),b=edx;M32(t,0)=(u32)(M32(t,0)|b);}
edx=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edi;
M32(esp,64)=edi;
{u32 t=(esp+64);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=ebx;
{u32 t=(esp+64),b=edi;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,68);
ecx=esi;
M32(esp,32)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
eax=M32(esp,28);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+ecx;
esi=esi&0x4u;
ecx=ecx&0x2u;
edx=edx|ecx;
edx=edx|esi;
esi=0xffu;
edi=M8(edx+0x29a4740u,0);
edx=0xffu;
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(esp,60);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=eax;}
eax=M32(esp,64);
eax=eax+edi;
ecx=0xffu;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(esp,28);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-edi;
ecx=ecx|esi;
M32(esp,136)=ecx;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld500e2;}
Ld500da:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld500e2:;
ecx=M32(esp,60);
ecx=ecx-edi;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld500f8;}
Ld500f0:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u8)ecx;
Ld500f8:;
eax=M32(esp,64);
eax=eax-edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5010d;}
Ld50105:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld5010d:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=0xffu;
eax=eax|ecx;
ecx=0xffu;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
edx=0xffu;
M32(esp,140)=eax;
eax=M32(esp,44);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
eax=M32(esp,40);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=eax;}
eax=M32(esp,32);
eax=eax+edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(esp,44);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx-edi;
ecx=ecx|esi;
M32(esp,144)=ecx;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5017e;}
Ld50176:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld5017e:;
ecx=M32(esp,40);
ecx=ecx-edi;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50194;}
Ld5018c:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=(u8)ecx;
Ld50194:;
eax=M32(esp,32);
eax=eax-edi;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld501a9;}
Ld501a1:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
Ld501a9:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(esp+168);
eax=eax|ecx;
M32(esp,24)=0x4u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
ecx=0;
M32(esp,148)=eax;
M32(esp,20)=ecx;

Ld501d0:;
eax=(ecx+16);
M32(esp,16)=0x4u;
edi=0;
M32(esp,32)=eax;
Ld501e1:;
ecx=(ecx+edi*4);
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=(edi+1);
ecx=M32(esp,32);
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x1u;
eax=eax&0x1u;
ecx=ecx+0x4u;
eax=eax+eax;
M32(esp,32)=ecx;
ecx=M32(esp,20);
edx=edx|eax;
eax=M32(esp+edx*4,136);
eax=eax|0xff000000u;
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld501e1;}
Ld50220:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,20)=ecx;
if((fa!=fb)){goto Ld501d0;}
Ld5022c:;
goto Ld5074a;
Ld50231:;
edx=M32(esp,68);
ecx=ebx;
eax=esi;
edi=edx;
{u32 n=24,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
ecx=ecx&0x3u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3u;
M32(esp,32)=ecx;
M32(esp,16)=eax;
eax=esi;
{u32 n=20,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
ecx=M32(esp,68);
eax=esi;
{u32 n=16,b=eax,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
eax=M32(esp,48);
esi=edx;
{u32 n=12,b=eax,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=M32(esp,48);
ebx=ebx&0xfu;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=M32(esp,48);
edi=edi&0xfu;
{u32 n=4,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=M32(esp,16);
esi=esi&0xfu;
M32(esp,24)=ebx;
ecx=ecx&0xfu;
edx=edx&0xfu;
ebx=(eax*4);
ebx=ebx|M32(esp,32);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|eax;
eax=ebx;
M32(esp,20)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(esp,32);
M32(esp,20)=eax;
eax=M32(esp,24);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(esp,24);
ebx=M32(esp,48);
M32(esp,56)=eax;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edi;
edi=esi;
M32(esp,24)=eax;
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=M32(esp,68);
edi=edi|esi;
esi=ecx;
M32(esp,28)=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=ebx;
esi=esi|ecx;
ecx=edx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edx&0x1u;
ecx=ecx&0x3u;
ecx=ecx+ecx;
ecx=ecx|edx;
edx=M8(ecx+0x29a4740u,0);
ecx=0xffu;
eax=(edx+edi);
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=M32(esp,28);
eax=eax+edx;
M32(esp,48)=ecx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
ecx=0xffu;
if(((i32)fr==0)){ecx=eax;}
M32(esp,52)=ecx;
ecx=(edx+esi);
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50343;}
Ld5033e:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
Ld50343:;
eax=edi;
eax=eax-edx;
M32(esp,16)=eax;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5035e;}
Ld50352:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
M32(esp,16)=eax;
Ld5035e:;
eax=M32(esp,28);
eax=eax-edx;
M32(esp,32)=eax;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5037b;}
Ld5036f:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u8)eax;
M32(esp,32)=eax;
Ld5037b:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld5038b;}
Ld50386:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
Ld5038b:;
edx=M32(esp,24);
ecx=ecx|0xffffff00u;
esi=esi|0xffffff00u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,52);
edx=edx|0xffffff00u;
eax=eax|0xffffff00u;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|M32(esp,28);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(esp,56);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(esp,32);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|M32(esp,48);
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi|edi;
edx=edx|M32(esp,20);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(esp,16);
M32(esp,156)=ecx;
ecx=0;
M32(esp,160)=esi;
esi=(esp+168);
M32(esp,152)=edx;
M32(esp,164)=eax;
M32(esp,20)=ecx;
M32(esp,24)=0x4u;

Ld50410:;
eax=(ecx+16);
M32(esp,16)=0x4u;
edi=0;
M32(esp,32)=eax;
Ld50421:;
ecx=(ecx+edi*4);
edx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=(edi+1);
ecx=M32(esp,32);
eax=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx&0x1u;
eax=eax&0x1u;
ecx=ecx+0x4u;
eax=eax+eax;
M32(esp,32)=ecx;
ecx=M32(esp,20);
edx=edx|eax;
eax=M32(esp+edx*4,152);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 t=(esp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld50421;}
Ld5045b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,20)=ecx;
if((fa!=fb)){goto Ld50410;}
Ld50467:;
goto Ld5074a;
Ld5046c:;
{u32 n=24,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=esi;
{u32 n=28,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=edx;
edx=edx&0xfu;
eax=eax&0xf0u;
ecx=ecx&0xfu;
ecx=ecx|eax;
eax=esi;
M32(esp,88)=ecx;
ecx=ebx;
{u32 n=20,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
ecx=ecx&0xfu;
eax=eax&0xf0u;
edx=edx|eax;
eax=esi;
M32(esp,92)=edx;
edx=ebx;
{u32 n=16,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=edx;
edx=edx&0xfu;
eax=eax&0xf0u;
eax=eax|ecx;
ecx=ebx;
M32(esp,96)=eax;
eax=esi;
{u32 n=12,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=ecx;
ecx=ecx&0xfu;
eax=eax&0xf0u;
eax=eax|edx;
edx=ebx;
M32(esp,100)=eax;
eax=esi;
{u32 n=8,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
eax=edx;
edx=edx&0xfu;
eax=eax&0xf0u;
ecx=ecx|eax;
eax=esi;
M32(esp,104)=ecx;
ecx=ebx;
{u32 n=4,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ecx=ecx&0xf0u;
ecx=ecx|edx;
Ld504f9:;
M32(esp,108)=ecx;
eax=esi;
ecx=ebx;
{u32 n=5,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=esi;
ecx=ecx&0x7u;
M32(esp,128)=ecx;
ecx=ebx;
{u32 n=2,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
eax=(u16)esi;
ebx=ebx&0x1u;
ecx=ecx&0x7u;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,132)=ecx;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xff00ffu;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
eax=eax&0xf0f0f0fu;
edx=(eax*4);
edx=edx|eax;
eax=esi;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
eax=eax&0xff00ffu;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
ecx=ecx&0xf0f0f0fu;
eax=(ecx*4);
eax=eax|ecx;
eax=eax&0x33333333u;
esi=(eax+eax);
esi=esi|eax;
eax=edx;
esi=esi&0xd5555555u;
eax=eax&0x22222222u;
esi=esi|eax;
edx=edx&0x11111111u;
esi=esi+esi;
esi=esi|edx;
{u32 b=0x0u,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(((i32)fr==0)){goto Ld50668;}
Ld5059a:;
eax=(esp+168);
M32(esp,24)=0x4u;
M32(esp,16)=eax;

Ld505b0:;
edi=0;
M32(esp,32)=eax;
Ld505b6:;
edx=edi;
eax=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0x3u;
ecx=M32(esp+edx*4,128);
ebx=M32(esp+edx*4,88);
eax=(eax+ecx*4);
ecx=M32(eax*4+0x29a46c0u,0);
ebx=ebx+ecx;
eax=M32(esp+edx*4,96);
eax=eax+ecx;
M32(esp,56)=eax;
eax=M32(esp+edx*4,104);
edx=M32(esp,56);
eax=eax+ecx;
ecx=eax;
ecx=ecx|edx;
ecx=ecx|ebx;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50624;}
Ld505f8:;
{u32 a=ebx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50608;}
Ld50600:;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(u8)ebx;
Ld50608:;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50618;}
Ld50610:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld50618:;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50624;}
Ld5061f:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
Ld50624:;
ecx=M32(esp,32);
eax=eax|0xffffff00u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax|edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ebx;
M32(ecx,0)=eax;
ecx=ecx+0x10u;
M32(esp,32)=ecx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld505b6;}
Ld5064d:;
eax=M32(esp,16);
eax=eax+0x4u;
{u32 t=(esp+24);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto Ld505b0;}
Ld50663:;
goto Ld5074a;
Ld50668:;
eax=0;
edi=(esp+168);
M32(esp,16)=eax;
M32(esp,24)=edi;

Ld50680:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,32)=0x4u;
ecx=M32(esp+eax*4,128);
edx=M32(esp+eax*4,88);
ebx=M32(esp+eax*4,96);
eax=M32(esp+eax*4,104);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0x29a46c0u;
M32(esp,20)=edx;
M32(esp,52)=ecx;
M32(esp,28)=ebx;
M32(esp,56)=eax;
Ld506b6:;
eax=esi;
eax=eax&0x3u;
eax=M32(ecx+eax*4,0);
edx=edx+eax;
ecx=M32(esp,56);
ebx=ebx+eax;
ecx=ecx+eax;
eax=ecx;
eax=eax|ebx;
eax=eax|edx;
{u32 a=eax,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50702;}
Ld506d5:;
{u32 a=edx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld506e5;}
Ld506dd:;
{u32 a=edx;u32 r=~a;edx=r;}
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(u8)edx;
Ld506e5:;
{u32 a=ebx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld506f5;}
Ld506ed:;
{u32 a=ebx;u32 r=~a;ebx=r;}
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=(u8)ebx;
Ld506f5:;
{u32 a=ecx,b=0xffffff00u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld50702;}
Ld506fd:;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
Ld50702:;
ecx=ecx|0xffffff00u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|ebx;
ebx=M32(esp,28);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|edx;
edx=M32(esp,20);
M32(edi,0)=ecx;
edi=edi+0x10u;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(esp,52);
if((fa!=fb)){goto Ld506b6;}
Ld5072d:;
eax=M32(esp,16);
edi=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
M32(esp,16)=eax;
M32(esp,24)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld50680;}
Ld5074a:;
edx=M32(esp,72);
ebx=0x4u;
eax=M32(esp,116);
edi=M32(esp,76);
ecx=(eax+edx*2);
eax=edi;
eax=eax-edx;
M32(esp,24)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ebx;}
ebx=M32(esp,120);
M32(esp,16)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld50841;}
Ld5077c:;
edx=(esp+168);
M32(esp,52)=ebx;
M32(esp,56)=edx;
esi=ebx;

Ld50790:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld50822;}
Ld5079a:;
eax=edx;
M32(esp,32)=edx;
Ld507a0:;
ecx=M32(eax,0);
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(u8)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx+0x4u;
esi=(u8)eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+0x4u;
ecx=(u8)ecx;
ecx=ecx+0x4u;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=(u16)edx;
edx=0x1fu;
if((fa>fb)){edi=edx;}
eax=(u16)esi;
{u32 n=5;u16 a=(u16)edi;u16 r=(u16)((u32)a<<n);edi=(edi&0xffff0000u)|(u16)(r);}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
edi=(edi&0xffff0000u)|(u16)((u16)edi|(u16)eax);
eax=(u16)ecx;
{u32 n=5;u16 a=(u16)edi;u16 r=(u16)((u32)a<<n);edi=(edi&0xffff0000u)|(u16)(r);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esp,24);
if((fa>fb)){eax=edx;}
edi=(edi&0xffff0000u)|(u16)((u16)edi|(u16)eax);
eax=M32(esp,32);
edi=(edi&0xffff0000u)|(u16)((u16)edi+(u16)edi);
eax=eax+0x4u;
edi=(edi&0xffff0000u)|(u16)((u16)edi|0x1u);
M32(esp,32)=eax;
M16(ecx+ebx*2,0)=(u16)edi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld507a0;}
Ld50812:;
eax=M32(esp,16);
edx=M32(esp,56);
esi=M32(esp,52);
edi=M32(esp,76);
Ld50822:;
edx=edx+0x10u;
ecx=(ecx+edi*2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,24)=ecx;
M32(esp,56)=edx;
M32(esp,52)=esi;
if((fa!=fb)){goto Ld50790;}
Ld5083d:;
edx=M32(esp,72);
Ld50841:;
ecx=M32(esp,80);
edx=edx+0x4u;
M32(esp,72)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld4fc80;}
Ld50854:;
edx=M32(esp,84);
ebx=M32(esp,124);
esi=M32(ebp,8);
Ld5085f:;
edx=edx+0x4u;
M32(esp,84)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld4fc50;}
Ld5086e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

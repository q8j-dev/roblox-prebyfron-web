#include "web.h"
u32 f_440000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L440000:;

TRAP(0x440002);
TRAP(0x440003);
}
u32 f_440800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L440800;
L440793:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
TRAP(0x440795);
L4407bd:;
esp=0xf618fb63u;
esp-=4;M32(esp,0)=edi;
esp=ebp;ebp=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 b=M32(ebx,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0xe0u)<<8);
TRAP(0x4407c9);
L440800:;
{u8 b=M8(ebp+0x4b10a6ebu,0),a=(u8)(eax>>8);u8 r=a|b;eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!(0||((i32)fr==0))){goto L44081d;}
L440809:;
if((0||((i32)fr==0))){goto L440793;}
L44080b:;
{u32 a=ebx;u32 r=a+1;ebx=r;fr=r;}
if(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)(1u<<31)))){goto L440879;}
L44080e:;
ebp=M32(esp,0);esp+=4;

{u32 t=ebx;t=AXCHG32((0x4b95d6bu),t);ebx=t;}

goto L44081b;
L440818:;
{u32 t=(eax);u8 b=(u8)ebx,a=M8(t,0);u8 r=a-b;M8(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
if(((i8)((fa^fb)&(fa^(fa-fb)))<0)){goto L4407bd;}
goto L44081c;
L44081b:;
eax=M32(0xf599bc99u,0);
goto L440820;
L44081c:;
edx=(u32)((i32)eax>>31);
L44081d:;
esp=0x71f1f599u;
goto L440822;
L440820:;
TRAP(0x440820);
L440822:;

eax=(u32)(i32)(i16)eax;
TRAP(0x440828);
L440879:;
edx=(edx&0xffffff00u)|(u8)(0x67u);
if(!((i32)fr==0)){goto L440818;}
L44087d:;
if(!ecx){goto L4408f5;}
L44087f:;
TRAP(0x44087f);
L4408f5:;
TRAP(0x4408f5);
}
u32 f_443220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
L443220:;
{u32 b=0x57c7940u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebp,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
esp-=4;M32(esp,0)=eax;
VMTRAP(0x443220,0xff33);
}
u32 f_443265(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 cf=0;u32 zf=0;u32 of=0;u32 df=0;
goto L443265;
L4431dc:;
TRAP(0x4431dc);
L443244:;
{u32 a=edi;u32 r=a+1;edi=r;}
ST(0)=ST(0)/(double)(i32)M32(edi+0x5e378cc7u,0);
{u32 t=(eax);u32 b=esi,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
cf=!(ca<cb);
esp-=4;M32(esp,0)=edi;
if(zf){goto L4431dc;}
L443251:;
{u32 c=cf?1:0;u8 b=(u8)ecx,a=(u8)ebx;u8 r=(u8)(a+b+c);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 t=(ecx);u8 b=(u8)(edx>>8),a=M8(t,0);u8 r=a&b;M8(t,0)=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 c=0?1:0;u8 b=(u8)ebx,a=(u8)(eax>>8);u8 r=(u8)(a+b+c);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}

edx=(edx&0xffffff00u)|(u8)(0xc3u);
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);cf=(((u32)a<<n)>>8)&1;}
{u32 a=esp,b=eax;esp=b;eax=a;}
{u32 t=(edx+0xc34d8fdcu),c=cf?1:0;u8 b=(u8)(eax>>8),a=M8(t,0);u8 r=(u8)(a-b-c);M8(t,0)=r;}
L443265:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebx,7));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x6bu);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(g_fs+0xd79b378fu);u32 n=24;u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;zf=((i8)r==0);of=((i8)(a^r)<0);cf=(((u32)a<<n)>>8)&1;}
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
{u32 n=1;u8 a=(u8)(eax>>8);u32 nc=cf?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u8)((r>>1)|(nc<<7));nc=z;}eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);cf=nc;of=0;}
esp+=4;
if(!(cf||zf)){goto L4432ce;}
L443279:;
M32(edi,0)=(u32)eax;edi+=(df?-4:4);
if(!of){goto L443244;}
L44327c:;
edx=(u32)((i32)eax>>31);
eax=(u32)(i32)(i16)eax;
{u32 t=(ecx);u8 b=(u8)(ecx>>8),a=M8(t,0);u8 r=a+b;M8(t,0)=r;ca=a;cb=b;}
{u32 c=((ca+cb)>>8)?1:0;u8 b=0xabu,a=(u8)eax;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x5fu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esi+0xd49bc8c2u),c=(ca<cb)?1:0;u8 b=0x68u,a=M8(t,0);u8 r=(u8)(a+b+c);M8(t,0)=r;}
TRAP(0x44328b);
TRAP(0x44328c);
L4432ce:;
esi=0xaea1ddedu;
TRAP(0x4432d3);
TRAP(0x4432d4);
}
u32 f_443320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L443320:;
{u32 a=edi;u32 r=a+1;edi=r;}
TRAP(0x443321);
}
u32 f_443a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L443a30:;
TRAP(0x443a30);
}
u32 f_444950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L444950:;

eax=eax-0xfea3c98au;
edx=M32(esp,0);esp+=4;

TRAP(0x44495c);
}
u32 f_446481(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L446481:;
{u32 a=edx,b=eax;edx=b;eax=a;}
TRAP(0x446482);
}

#include "web.h"
u32 f_21dfb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L21dfb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(ebp,16),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21dfc2d;}
L21dfb35:;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x8u,0)=0xfc000000u;


L21dfb50:;
esi=M16(edx,0);
eax=(u32)(i32)(i16)M16(edi,6);
ecx=eax*0xef9u;
eax=(u32)(i32)(i16)M16(edi,2);
edx=eax*0x1eeeu;
eax=(u32)(i32)(i16)M16(edi,0);
eax=eax*0x1eeeu;
edx=edx-ecx;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(u32)(i32)(i16)M16(edi,4);
eax=eax*0xef9u;
edx=edx-eax;
eax=M32(ebp-0x4u,0);
ecx=(u32)(i32)(i16)M16(eax+ebx*2,0);
eax=M32(ebp,12);
eax=(u32)(i32)(i16)M16(eax,2);
ecx=ecx+eax;
eax=ecx*0xf09u;
ecx=(eax+edx*2);
edx=M32(ebp,12);
eax=(u32)(i32)(i16)(u16)esi;
eax=eax*0x1e13u;
M16(edx,2)=(u16)esi;
esi=M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi+ebx*2,0));
M16(edx,0)=(u16)eax;
eax=(ecx+1024);
{u32 a=eax,b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dfbcc;}
L21dfbc5:;
eax=0x3ffffffu;
goto L21dfbd5;
L21dfbcc:;
{u32 a=eax,b=0xfc000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x8u,0);}
L21dfbd5:;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(esi+ebx*2,0)=(u16)eax;
eax=M16(edi,0);
M16(edi,4)=(u16)eax;
eax=M16(edi,2);
M16(edi,6)=(u16)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L21dfbfa;}
L21dfbf3:;
eax=0x7fffffffu;
goto L21dfc0e;
L21dfbfa:;
eax=0x80000000u;
{u32 a=ecx,b=0xf0000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L21dfc0e;}
L21dfc07:;
eax=(ecx*8);
L21dfc0e:;
ecx=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax&0x7fffu;
M16(edi,0)=(u16)ecx;
M16(edi,2)=(u16)eax;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dfb50;}
L21dfc2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L21dfc2d:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21dfc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 sf=0;u32 of=0;
L21dfc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
ecx=0;
M32(esp,44)=ebx;
esp-=4;M32(esp,0)=edi;
M32(esp,40)=ecx;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21dfdc7;}
L21dfc63:;
edx=M32(ebp,8);
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,44)=ebx;
esi=esi-ebx;
M32(esp,60)=eax;
edi=(u32)(i32)(i16)M16(edx,0);
M32(esp,56)=edi;
M32(esp,52)=esi;

L21dfc80:;
x0=(V){0,0,0,0};
esi=eax;
M64(esp,32)=v_lo64(x0);
M64(esp,16)=v_lo64(x0);
M64(esp,64)=v_lo64(x0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dfcfe;}
L21dfc9c:;
eax=M32(esp,32);
ecx=ecx-esi;
M32(esp,32)=eax;
edi=(ebx+ecx*2);
ecx=M32(esp,20);
ebx=M32(esp,36);
M32(esp,28)=ecx;
ecx=M32(esp,16);
M32(esp,16)=ecx;

L21dfcc0:;
eax=(u32)(i32)(i16)M16(edx+esi*2,0);
edi=(edi+4);
ecx=(u32)(i32)(i16)M16(edi-0x4u,0);
eax=eax*ecx;
ecx=(u32)(i32)(i16)M16(edi-0x2u,0);
edx=(u32)((i32)eax>>31);
{u32 t=(esp+32);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=(u32)(i32)(i16)M16(eax+esi*2-0x2u,0);
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=esi-0x2u;
edx=M32(ebp,8);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L21dfcc0;}
L21dfcf8:;
ecx=M32(esp,40);
goto L21dfd12;
L21dfcfe:;
eax=M32(esp,20);
ebx=M32(esp,36);
M32(esp,28)=eax;
eax=M32(esp,16);
M32(esp,16)=eax;
L21dfd12:;
edi=M32(esp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L21dfd36;}
L21dfd1a:;
eax=ecx;
ecx=M32(esp,48);
eax=eax-esi;
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=(u32)(i32)(i16)M16(edx+esi*2,0);
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
esi=eax;
M32(esp,32)=edx;
goto L21dfd42;
L21dfd36:;
eax=M32(esp,68);
esi=M32(esp,64);
M32(esp,32)=eax;
L21dfd42:;
eax=M32(esp,44);
ecx=M32(esp,52);
eax=(u32)(i32)(i16)M16(ecx+eax,0);
eax=eax*M32(esp,56);
edx=(u32)((i32)eax>>31);
{u32 b=M32(esp,16),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,28),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=edi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ebx,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=esi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a-b-c);edx=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
if(sf){goto L21dfd7a;}
L21dfd68:;
if(!(zf||sf!=of)){goto L21dfd71;}
L21dfd6a:;
{u32 a=eax,b=0x7fff7ffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L21dfd7a;}
L21dfd71:;
eax=0x7fff7ffu;
edx=0;
goto L21dfd90;
L21dfd7a:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21dfd90;}
L21dfd7f:;
if(((i32)fa<(i32)fb)){goto L21dfd88;}
L21dfd81:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L21dfd90;}
L21dfd88:;
eax=0xf8000000u;
edx=edx|0xffffffffu;
L21dfd90:;
ebx=M32(esp,44);
{u32 b=0x800u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=M32(esp,40);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=12,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=M32(ebp,8);
M16(ebx,0)=(u16)eax;
ebx=ebx+0x2u;
eax=M32(esp,60);
M32(esp,44)=ebx;
ebx=M32(esp,48);
M32(esp,40)=ecx;
{u32 a=ecx,b=M32(ebp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L21dfc80;}
L21dfdc7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_21dfdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L21dfdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M16(ecx,0);
esp=esp-0x8u;
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=0xfeu;
M16(edi,0)=(u16)eax;
eax=M16(ecx,0);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
M16(edi,2)=(u16)eax;
eax=(ecx+2);
edx=(edx&0xffff0000u)|(u16)(M16(ecx,0));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x7u);
{u32 n=4;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(edi,4)=(u16)edx;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,0));
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
{u16 a=M16(ebp,8),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
M16(edi,4)=(u16)ecx;
ecx=M16(eax,0);
if((fa!=fb)){goto L21dfece;}
L21dfe27:;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3u;
M32(edi,196)=ecx;
ecx=M16(eax,0);
{u32 n=9;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
M16(edi,76)=(u16)ecx;
ecx=M16(eax,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3fu;
M32(edi,72)=ecx;
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
eax=eax+0x2u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x7u);
{u32 n=4;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(edi,12)=(u16)edx;
ecx=M16(eax,0);
{u32 n=12;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xeu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(edi,12)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x18u);
ecx=(u8)ecx;
M16(edi,42)=(u16)ecx;
ecx=M16(eax,0);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x8u);
M16(edi,44)=(u16)ecx;
ecx=M16(eax,0);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)ebx);
M16(edi,18)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,48)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x2u);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,50)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,54)=(u16)ecx;
goto L21dff9b;
L21dfece:;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3fu;
M16(edi,6)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x3fu);
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)edx);
M16(edi,8)=(u16)edx;
ecx=M16(eax,2);
{u32 n=15;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(edi,8)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,3));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x7fu);
ecx=(u8)ecx;
M16(edi,10)=(u16)ecx;
ecx=M16(eax,2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x7u;
M32(edi,196)=ecx;
ecx=M16(eax,2);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
M16(edi,76)=(u16)ecx;
ecx=M16(eax,2);
eax=eax+0x4u;
ecx=ecx&0xfu;
edx=(ecx*4);
M32(edi,72)=edx;
ecx=M16(eax,0);
{u32 n=14;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx|edx;
edx=0xfcu;
M32(edi,72)=ecx;
ecx=M16(eax,0);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x78u);
M16(edi,12)=(u16)ecx;
ecx=M16(eax,0);
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x10u);
M16(edi,42)=(u16)ecx;
ecx=M16(eax,0);
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x8u);
M16(edi,44)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)edx);
M16(edi,18)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x2u);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,48)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,50)=(u16)ecx;
L21dff9b:;
ebx=(edi+78);
M32(ebp-0x4u,0)=0x3u;
eax=eax+0x2u;
M32(ebp-0x8u,0)=ebx;
esi=ebx;

L21dffb0:;
ebx=0xfu;
L21dffb5:;
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ebx);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(esi,0)=(u16)edx;
esi=esi+0x2u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L21dffb5;}
L21dffd1:;
eax=eax+0x2u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21dffb0;}
L21dffda:;
{u16 a=M16(ebp,8),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xfu;
if((fa!=fb)){goto L21e0052;}
L21dffe6:;
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
esi=(esi+2);
ecx=(ecx&0xffff0000u)|(u16)((u16)ebx);
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(esi-0x2u,0)=(u16)edx;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21dffe6;}
L21e0004:;
ecx=M16(eax,0);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 t=(edi+44),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xcu);
{u32 t=(edi+48),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 t=(edi+50),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
{u32 t=(edi+54),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3u);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,56)=(u16)ecx;
goto L21e016f;
L21e0052:;
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
esi=(esi+2);
ecx=(ecx&0xffff0000u)|(u16)((u16)ebx);
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=2;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(esi-0x2u,0)=(u16)edx;
{u32 a=ebx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L21e0052;}
L21e0070:;
ecx=M16(eax,0);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x6u);
{u32 t=(edi+12),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x8u);
{u32 t=(edi+42),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
{u32 t=(edi+44),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x2u);
{u32 t=(edi+18),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x1u);
{u32 n=7;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(edi,24)=(u16)edx;
ecx=M16(eax,2);
{u32 n=9;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7eu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
edx=0xfeu;
M16(edi,24)=(u16)ecx;
ecx=M16(eax,2);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)edx);
M16(edi,30)=(u16)ecx;
edx=(edx&0xffff0000u)|(u16)(M16(eax,2));
eax=eax+0x4u;
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x7u);
{u32 n=5;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
M16(edi,36)=(u16)edx;
ecx=M16(eax,0);
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1eu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)edx);
M16(edi,36)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xcu);
ecx=(u8)ecx;
{u32 t=(edi+48),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x6u);
{u32 t=(edi+50),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x18u);
M16(edi,54)=(u16)ecx;
ecx=M16(eax,0);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xcu);
M16(edi,56)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x8u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
M16(edi,60)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x4u);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
M16(edi,62)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x2u);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,66)=(u16)ecx;
ecx=M16(eax,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,68)=(u16)ecx;
L21e016f:;
ebx=M32(ebp-0x8u,0);
eax=eax+0x2u;
M32(ebp-0x4u,0)=0x7u;

L21e0180:;
esi=0xeu;
L21e0185:;
edx=(edx&0xffff0000u)|(u16)(M16(eax,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)esi);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(edx&0xffff0000u)|(u16)((u16)edx&0x3u);
{u32 t=(ebx),b=(u16)edx;M16(t,0)=(u16)(M16(t,0)|b);}
ebx=ebx+0x2u;
{u32 b=0x2u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L21e0185;}
L21e019d:;
eax=eax+0x2u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L21e0180;}
L21e01a6:;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,0));
edx=(eax+2);
{u32 n=14;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 t=(edi+190),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
{u16 a=M16(ebp,8),b=0x14u;u16 r=a-b;(void)r;fa=a;fb=b;}
ecx=M16(eax,0);
if((fa!=fb)){goto L21e02e5;}
L21e01c5:;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0xffu;
ecx=ecx&0x1u;
{u32 t=(edi+12),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=6;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7fu);
M16(edi,14)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3fu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
M16(edi,16)=(u16)ecx;
eax=M16(edx,0);
{u32 n=15;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(edi,16)=(u16)eax;
eax=M16(edx,0);
{u32 n=12;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
{u32 t=(edi+42),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,0);
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 t=(edi+44),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,0);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,46)=(u16)eax;
eax=M16(edx,0);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 t=(edi+18),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x3fu);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)ecx);
M16(edi,20)=(u16)ecx;
eax=M16(edx,2);
{u32 n=15;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
ecx=(edx+4);
M16(edi,20)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x7fu);
eax=(u8)eax;
M16(edi,22)=(u16)eax;
eax=M16(edx,2);
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)esi);
M16(edi,24)=(u16)eax;
eax=M8(edx,5);
M16(edi,26)=(u16)eax;
eax=M16(edx,4);
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)esi);
M16(edi,28)=(u16)eax;
eax=M16(edx,6);
{u32 n=14;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,6);
{u32 n=12;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 t=(edi+50),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,6);
{u32 n=9;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,52)=(u16)eax;
eax=M16(edx,6);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
{u32 t=(edi+54),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,6);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 t=(edi+56),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,6);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,58)=(u16)eax;
goto L21e0515;
L21e02e5:;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=0xffu;
ecx=ecx&0x3u;
{u32 t=(edi+192),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1u);
{u32 t=(edi+12),b=(u16)ecx;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=M16(eax,0);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7fu);
M16(edi,14)=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xfu);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,16)=(u16)ecx;
eax=M16(edx,0);
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(edi,16)=(u16)eax;
eax=M16(edx,0);
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
{u32 t=(edi+42),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M8(edx,1);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(u8)eax;
{u32 t=(edi+44),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,0);
{u32 n=5;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,46)=(u16)eax;
eax=M16(edx,0);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 t=(edi+18),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xfu);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,20)=(u16)ecx;
eax=M16(edx,2);
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(edi,20)=(u16)eax;
eax=M16(edx,2);
{u32 n=6;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
M16(edi,22)=(u16)eax;
eax=M16(edx,2);
{u32 n=5;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 t=(edi+24),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,2));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x1fu);
{u32 n=3;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,26)=(u16)ecx;
eax=M16(edx,4);
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(edi,26)=(u16)eax;
eax=M16(edx,4);
{u32 n=5;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)esi);
M16(edi,28)=(u16)eax;
eax=M16(edx,4);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 t=(edi+30),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,4));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0xfu);
{u32 n=4;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,32)=(u16)ecx;
eax=M16(edx,6);
{u32 n=12;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
M16(edi,32)=(u16)eax;
eax=M16(edx,6);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)esi);
M16(edi,34)=(u16)eax;
eax=M16(edx,6);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 t=(edi+36),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
ecx=(ecx&0xffff0000u)|(u16)(M16(edx,6));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&0x7u);
{u32 n=5;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
M16(edi,38)=(u16)ecx;
eax=M16(edx,8);
{u32 n=11;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax|(u16)ecx);
ecx=(edx+10);
M16(edi,38)=(u16)eax;
eax=M16(edx,8);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&(u16)esi);
M16(edi,40)=(u16)eax;
eax=M16(edx,8);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x3u);
{u32 t=(edi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,8);
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 t=(edi+50),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,10);
{u32 n=13;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edi,52)=(u16)eax;
eax=M16(edx,10);
{u32 n=10;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
{u32 t=(edi+54),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M8(edx,11);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(u8)eax;
{u32 t=(edi+56),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,10);
{u32 n=5;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,58)=(u16)eax;
eax=M16(edx,10);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0xfu);
{u32 t=(edi+60),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,10);
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x1u);
{u32 n=2;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=(edi+62),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,12);
{u32 n=14;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
{u32 t=(edi+62),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,12);
{u32 n=11;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,64)=(u16)eax;
eax=M16(edx,12);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0xfu);
{u32 t=(edi+66),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,12);
{u32 n=4;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
{u32 t=(edi+68),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)|b);}
eax=M16(edx,12);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7u);
M16(edi,70)=(u16)eax;
L21e0515:;
{u8 a=M8(ecx,2),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L21e0527;}
L21e051e:;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L21e0527:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

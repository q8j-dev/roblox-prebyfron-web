#include "web.h"
u32 f_1af8300(u32,u32);
u32 f_1b00a10(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1ddfec0(u32,u32);
u32 f_1e259a0(u32,u32);
u32 f_1e27a30(u32,u32);
u32 f_1e28060(u32,u32);
u32 f_1e28280(u32,u32);
u32 f_1e28340(u32,u32);
u32 f_1e28440(u32,u32);
u32 f_1e28610(u32,u32);
u32 f_1e286d0(u32,u32);
u32 f_1e28a00(u32,u32);
u32 f_1e2d110(u32,u32);
u32 f_1e2d5b0(u32,u32);
u32 f_1e2ee50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b76fd(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1e28060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e28060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28262;}
L1e28082:;
esi=M32(ebp,8);
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e28088);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
eax=M32(ebp,20);
M32(ebp-0x14u,0)=ebx;
eax=(esi+eax);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e28097);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x24u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e28262;}
L1e280a5:;
edx=M32(ebp-0x4u,0);
edi=M32(edi,40);
ecx=M32(ebp,16);
M32(ebp-0xcu,0)=edi;
edx=M32(edx,36);
CP(0x1e280b9)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
eax=M32(ebp-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e280f6;}
L1e280c2:;
ecx=M32(eax,32);
ecx=M32(ecx+edx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e280e4;}
L1e280cc:;
eax=M32(eax,8);
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx&0x7fffu;
esi=esi&0x7fffu;
eax=eax-ecx;
goto L1e280fb;
L1e280e4:;
edi=eax;
esi=(ecx-0x1u);
eax=M32(edi,28);
edx=(u32)(i32)(i8)M8(eax+ecx-0x1u,0);
goto L1e281f4;
L1e280f6:;
eax=M32(eax,8);
esi=0;
L1e280fb:;
ecx=M32(ebp,16);
edx=edi;
M32(ebp-0x8u,0)=eax;
CP(0x1e28108)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e2812d;}
L1e2810e:;

L1e28110:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28275;}
L1e28119:;
ecx=M32(ebp,16);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=edi;
M32(ebp-0xcu,0)=edi;
CP(0x1e28127)g_esp=esp;eax=f_1e28280(ecx,edx);esp+=4;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e28110;}
L1e2812d:;
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
ecx=edx;
eax=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
ecx=ecx&0xff00ffu;
ecx=ecx^edx;
edx=ecx;
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xf0f0f0fu;
edx=edx^ecx;
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx*4);
ecx=ecx^eax;
eax=(edx*4);
ecx=ecx&0x33333333u;
ecx=ecx^eax;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx+ecx);
edx=edx^eax;
eax=(ecx+ecx);
edx=edx&0x55555555u;
edx=edx^eax;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e281e3;}
L1e2819c:;
eax=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x18u,0);
ecx=M32(eax,20);
M32(ebp-0x1cu,0)=ecx;

L1e281b0:;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x18u,0)=0x0u;
eax=(edx+esi);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((fa>fb)){eax=M32(ebp-0x18u,0);}
esi=esi+eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
edi=edi-eax;
edx=edi;
edx=edx-esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e281b0;}
L1e281dd:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x14u,0);
L1e281e3:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,28);
edx=(u32)(i32)(i8)M8(eax+esi,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e2826b;}
L1e281f1:;
edi=M32(ebp-0x4u,0);
L1e281f4:;
ecx=M32(ebp,16);
CP(0x1e281fc)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e28275;}
L1e28201:;
edx=M32(edi,0);
ecx=edx;
eax=M32(edi,16);
ecx=ecx*esi;
esi=0;
ecx=(eax+ecx*4);
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28259;}
L1e28217:;
edx=M32(ebp-0x10u,0);

L1e28220:;
eax=M32(ebp-0x20u,0);
x0=v_d(M32(ecx+esi*4,0));
ecx=(edx+1);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edx*4,0);
x0=S_addss(x0,v_d(M32(eax+ebx*4,0)));
M32(eax+ebx*4,0)=x0[0];
eax=(ebx+1);
if((fa!=fb)){eax=ebx;}
edx=0;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if((fa!=fb)){edx=ecx;}
ecx=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28220;}
L1e28253:;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=ebx;
L1e28259:;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e280a5;}
L1e28262:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2826b:;
ecx=M32(ebp,16);
edx=edi;
CP(0x1e28275)g_esp=esp;eax=f_1b00a10(ecx,edx);esp+=4;edx=RG(edx);
L1e28275:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e28280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e28280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e28332;}
L1e28290:;
esi=M32(ecx,16);
eax=M32(edx*4+0x2a50900u,0);
edi=M32(ecx,4);
edx=edx+edi;
ebx=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
eax=(esi-0x4u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e282c6;}
L1e282ab:;
eax=(edx+7);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e28332;}
L1e282b7:;
eax=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e282c8;}
L1e282bd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e282c6:;
eax=edi;
L1e282c8:;
ebx=M32(ecx,12);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
esi=M8(ebx,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28326;}
L1e282d7:;
eax=M8(ebx,1);
ecx=0x8u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28326;}
L1e282eb:;
eax=M8(ebx,2);
ecx=0x10u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28326;}
L1e282ff:;
eax=M8(ebx,3);
ecx=0x18u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28326;}
L1e28313:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28326;}
L1e28317:;
edx=M8(ebx,4);
ecx=0x20u;
ecx=ecx-edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi|edx;
L1e28326:;
esi=esi&M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e28332:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1e28340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e28340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e28415;}
L1e28354:;
ecx=M32(edi,16);
eax=M32(esi*4+0x2a50900u,0);
edx=M32(edi,4);
esi=esi+edx;
ebx=M32(edi,0);
M32(ebp-0x4u,0)=eax;
eax=(ecx-0x4u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2838c;}
L1e2836f:;
eax=(esi+7);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e28415;}
L1e2837f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2838c;}
L1e28383:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e2838c:;
eax=M32(edi,12);
ecx=edx;
ebx=M8(eax,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e283f3;}
L1e2839b:;
eax=M8(eax,1);
ecx=0x8u;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e283f3;}
L1e283af:;
eax=M32(edi,12);
ecx=0x10u;
ecx=ecx-edx;
eax=M8(eax,2);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=esi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e283f3;}
L1e283c6:;
eax=M32(edi,12);
ecx=0x18u;
ecx=ecx-edx;
eax=M8(eax,3);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e283f3;}
L1e283dd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e283f3;}
L1e283e1:;
eax=M32(edi,12);
ecx=0x20u;
ecx=ecx-edx;
eax=M8(eax,4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx|eax;
L1e283f3:;
eax=esi;
esi=esi&0x7u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M32(edi,4)=esi;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(edi+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx&M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1e28415:;
eax=M32(edi,16);
M32(edi,0)=eax;
eax=eax|0xffffffffu;
M32(edi,12)=0x0u;
M32(edi,4)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1e28440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e28440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
if(!((i32)fr==0)){edi=eax;}
M32(ebp-0x4u,0)=edx;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(eax,324);
esp-=4;M32(esp,0)=edi;
CP(0x1e2847a)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28608;}
L1e28485:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2848f;}
L1e28489:;
{u32 t=(esi+996),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L1e2848f:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x84u;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1e284a3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=0;
esp=esp+0xcu;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28564;}
L1e284b1:;
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);

L1e284c0:;
edx=M32(eax+ebx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e285d6;}
L1e284cb:;
esi=M32(ebp+edx*4-0x8cu,0);
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e284e5;}
L1e284d7:;
eax=esi;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e285e8;}
L1e284e5:;
M32(edi,0)=esi;
ecx=edx;
edi=edi+0x4u;

L1e284f0:;
eax=M32(ebp+ecx*4-0x8cu,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2850a;}
L1e284fb:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp+ecx*4-0x8cu,0)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1e284f0;}
L1e28508:;
goto L1e28527;
L1e2850a:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28517;}
L1e2850f:;
{u32 t=(ebp-0x88u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1e28527;
L1e28517:;
eax=M32(ebp+ecx*4-0x90u,0);
eax=eax+eax;
M32(ebp+ecx*4-0x8cu,0)=eax;
L1e28527:;
ecx=(edx+1);
{u32 a=ecx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e28557;}
L1e2852f:;

L1e28530:;
edx=M32(ebp+ecx*4-0x8cu,0);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28557;}
L1e2853f:;
eax=M32(ebp+ecx*4-0x90u,0);
esi=edx;
eax=eax+eax;
M32(ebp+ecx*4-0x8cu,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28530;}
L1e28557:;
eax=M32(ebp-0x4u,0);
L1e2855a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e284c0;}
L1e28564:;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2858b;}
L1e2856a:;
edx=0x1u;

L1e28570:;
ecx=0x20u;
eax=eax|0xffffffffu;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp+edx*4-0x8cu,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e285e8;}
L1e28585:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28570;}
L1e2858b:;
edx=M32(ebp,8);
ebx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e285cc;}
L1e28594:;
esi=M32(ebp-0x8u,0);
L1e28597:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(ecx+ebx*4,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e285b8;}
L1e285a5:;
edx=M32(esi,0);
eax=eax+eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx&0x1u;
eax=eax|edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e285a5;}
L1e285b5:;
edx=M32(ebp,8);
L1e285b8:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e285c2;}
L1e285be:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e285c7;}
L1e285c2:;
M32(esi,0)=eax;
esi=esi+0x4u;
L1e285c7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28597;}
L1e285cc:;
eax=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1e285d6:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2855a;}
L1e285e0:;
edi=edi+0x4u;
goto L1e2855a;
L1e285e8:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e285ff)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1e28608:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1e28610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1e28610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
ebx=M32(ecx,4);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=edi;
x1=v_d(edi);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(ebx);
x2=S_divss(x2,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtps2pd(x1,x2);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1e28649)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(ebp-0x10u,0)=v_lo64(x0);
fp_push(MD(ebp-0x10u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1e28664)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x10u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x10u,0));
esp=esp+0x8u;
x0=S_cvtpd2ps(x0,x0);
edx=S_tt(v_f(x0));

L1e28680:;
eax=edx;
ecx=0x1u;
M32(ebp-0xcu,0)=eax;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e286a7;}
L1e28690:;
ebx=(edx+1);
L1e28693:;
ecx=ecx*edx;
esi=esi*ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28693;}
L1e2869e:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
L1e286a7:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e286af;}
L1e286ab:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e286c1;}
L1e286af:;
edx=0;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
edx=(edx*2-0x1u);
edx=edx+eax;
goto L1e28680;
L1e286c1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e286d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e286d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e28708;}
L1e286ff:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28992;}
L1e28708:;
ecx=M32(edi,16);
eax=ecx;
eax=eax&0x1fffffu;
x0=v_d(eax);
eax=ecx;
{u32 n=21;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
x0=S_cvtdq2pd(x0,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e2872f;}
L1e28728:;
x0=S_xorps(x0,MV(0x399a990u,0));
L1e2872f:;
eax=eax+0xfffffcecu;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x1e28742)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(edi,20);
esp=esp+0xcu;
eax=ecx;
eax=eax&0x1fffffu;
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x18u,0));
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
x0=v_d(eax);
eax=ecx;
{u32 n=21;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
x0=S_cvtdq2pd(x0,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1e28775;}
L1e2876e:;
x0=S_xorps(x0,MV(0x399a990u,0));
L1e28775:;
eax=eax+0xfffffcecu;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x1e28788)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(edi,0);
esp=esp+0xcu;
edx=edx*M32(ebx,8);
eax=M32(0x3cf3208u,0);
MF(ebp-0x18u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x18u,0));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
ecx=(edx*4);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
MF(ebp-0x14u,0)=(float)ST(0);fp_pop();
CP(0x1e287c0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28992;}
L1e287cd:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e287dd;}
L1e287d4:;
ecx=M32(ebp-0x18u,0);
{u32 t=(eax+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e287dd:;
eax=M32(edi,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e288b2;}
L1e287e9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28987;}
L1e287f2:;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28987;}
L1e287fe:;
x2=v_d(M32(ebp-0x10u,0));
x3=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(0x399a940u,0));
ecx=M32(ebx,12);
L1e28813:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28825;}
L1e28817:;
eax=M32(edi,8);
edx=M32(ebp-0xcu,0);
{u32 a=M32(eax+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e28894;}
L1e28823:;
eax=edx;
L1e28825:;
edx=M32(edi,0);
esi=0;
x1=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28891;}
L1e28830:;
ecx=edx;
ecx=ecx*eax;
eax=M32(edi,32);
ecx=ecx+esi;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax+ecx*4,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_andps(x0,x4);
x0=S_mulss(x0,x3);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
if((fa==fb)){goto L1e2885a;}
L1e28857:;
x1=x0;
L1e2885a:;
ecx=M32(ebx,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28879;}
L1e28861:;
eax=M32(ebp-0x4u,0);
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x8u,0);
eax=eax*edx;
eax=eax+esi;
M32(ecx+eax*4,0)=x0[0];
ecx=M32(ebx,12);
goto L1e28887;
L1e28879:;
edx=edx*M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
edx=edx+esi;
M32(eax+edx*4,0)=x0[0];
L1e28887:;
edx=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28830;}
L1e28891:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1e28894:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28813;}
L1e288a4:;
esi=M32(ebp-0x8u,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e288b2:;
ecx=edi;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1e288b9)g_esp=esp;eax=f_1e28610(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x18u,0)=eax;
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28987;}
L1e288ca:;
x2=v_d(M32(ebp-0x10u,0));
x3=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(0x399a940u,0));
edx=M32(ebx,12);

L1e288e0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e288f6;}
L1e288e4:;
eax=M32(edi,8);
ecx=M32(ebp-0xcu,0);
{u32 a=M32(eax+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e28974;}
L1e288f4:;
eax=ecx;
L1e288f6:;
ecx=M32(edi,0);
esi=0;
M32(ebp-0x10u,0)=0x1u;
x1=(V){0,0,0,0};
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28971;}
L1e28908:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x10u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e28909);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2890d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,32);
x0=v_d(M32(eax+edx*4,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_andps(x0,x4);
x0=S_mulss(x0,x3);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
if((fa==fb)){goto L1e28933;}
L1e28930:;
x1=x0;
L1e28933:;
edx=M32(ebx,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2894f;}
L1e2893a:;
eax=M32(ebp-0x4u,0);
eax=M32(edx+eax*4,0);
eax=eax*ecx;
ecx=M32(ebp-0x8u,0);
eax=eax+esi;
M32(ecx+eax*4,0)=x0[0];
goto L1e2895d;
L1e2894f:;
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
ecx=ecx+esi;
M32(eax+ecx*4,0)=x0[0];
L1e2895d:;
eax=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax*M32(ebp-0x18u,0);
ecx=M32(edi,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28908;}
L1e28971:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1e28974:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e288e0;}
L1e28984:;
esi=M32(ebp-0x8u,0);
L1e28987:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e28992:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e289a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e289a0:;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e289f0;}
L1e289a9:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e289c5;}
L1e289b0:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e289c5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e289c5:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e289e1;}
L1e289cc:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e289e1)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e289e1:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
MV(esi,16)=x0;
M64(esi,32)=v_lo64(x0);
L1e289f0:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e28a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e28a00:;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28a1f;}
L1e28a0a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e28a1f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e28a1f:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28a3b;}
L1e28a26:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e28a3b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e28a3b:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28a57;}
L1e28a42:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e28a57)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e28a57:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28a73;}
L1e28a5e:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e28a73)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e28a73:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28a8f;}
L1e28a7a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e28a8f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e28a8f:;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e28a99)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e28aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e28aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=0x2cu;
esi=edx;
M32(ebp-0x10u,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=esi;
CP(0x1e28abf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,8);
esp=esp+0xcu;
ecx=0;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28b8a;}
L1e28ad2:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e28b70;}
L1e28adb:;
edi=M32(ebx,8);
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1e28aec;}
L1e28ae7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1e28aec:;
x5=MV(0x3994ac0u,0);
x3=(V){0,0,0,0};
M32(ebp-0x14u,0)=edx;
x4=(V){0,0,0,0};
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x2=(V){0,0,0,0};
eax=M32(ebp-0x14u,0);
L1e28b05:;
x1=MV(edi+ecx*4,0);
x0=x5;
x0=S_paddd(x0,x3);
x1=S_pcmpgtd(x1,x4);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x3);
x0=S_por(x0,x1);
x1=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x3=x0;
x0=x5;
x0=S_paddd(x0,x2);
x1=S_pcmpgtd(x1,x4);
x0=S_pand(x0,x1);
x1=S_pandn(x1,x2);
x0=S_por(x0,x1);
x2=x0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28b05;}
L1e28b49:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
edi=x2[0];
M32(ebp-0x10u,0)=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e28b8a;}
L1e28b70:;
esi=M32(ebx,8);
L1e28b73:;
{u32 a=M32(esi+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28b73;}
L1e28b84:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=edi;
L1e28b8a:;
M32(esi,4)=edx;
M32(esi,8)=edi;
eax=M32(ebx,0);
M32(esi,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e290ca;}
L1e28b9c:;
edx=M32(ebx,8);
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1e28bab)g_esp=esp;eax=f_1e28440(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
M32(ebp-0xcu,0)=eax;
eax=(edi*4);
M32(ebp-0x20u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0xcu,0);
ecx=esp;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e290d6;}
L1e28bd0:;
ecx=ecx-eax;
M32(ebp-0x4u,0)=edi;
ebx=eax;
M32(ebp-0x14u,0)=ecx;
esi=ecx;

L1e28be0:;
ecx=M32(ebx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=ecx;
eax=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xff00ffu;
edx=edx^ecx;
ecx=edx;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xf0f0f0fu;
ecx=ecx^edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
edx=edx^eax;
eax=(ecx*4);
edx=edx&0x33333333u;
edx=edx^eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx^eax;
eax=(edx+edx);
ecx=ecx&0x55555555u;
ecx=ecx^eax;
M32(ebx,0)=ecx;
M32(esi+ebx,0)=ebx;
ebx=ebx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28be0;}
L1e28c51:;
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1af5270u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1e28c64)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=(edi*4);
eax=ebx;
esp=(esp-eax)&0xfffffff0u;
eax=M32(0x3cf3208u,0);
M32(ebp-0x14u,0)=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ebx;
CP(0x1e28c94)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x18u,0);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28cbb;}
L1e28c9d:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28cbb;}
L1e28ca4:;
edx=(edi*4);
{u32 t=(eax+996),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
M32(ebp-0x4u,0)=eax;
M32(eax,0)=ecx;
goto L1e28ccc;
L1e28cbb:;
M32(esi,20)=ecx;
eax=(esi+20);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e290d6;}
L1e28ccc:;
edx=M32(ebp-0x14u,0);
ecx=0;
L1e28cd1:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax+ecx*4,0);
eax=eax-M32(ebp-0xcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx+eax*4,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28cd1;}
L1e28ce5:;
eax=M32(ebp-0xcu,0);
esi=edi;
eax=eax-edx;
ebx=edx;
M32(ebp-0x1cu,0)=eax;
edi=eax;
L1e28cf3:;
eax=M32(ebp-0x4u,0);
ebx=(ebx+4);
edx=M32(ebx-0x4u,0);
ecx=M32(eax,0);
eax=M32(edi+ebx-0x4u,0);
M32(ecx+edx*4,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e28cf3;}
L1e28d0a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e28d21)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x10u,0);
ebx=M32(ebp,8);
edx=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x8u,0);
ecx=edi;
CP(0x1e28d37)g_esp=esp;eax=f_1e286d0(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x18u,0);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,16)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,324);
CP(0x1e28d5e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28d74;}
L1e28d62:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28d74;}
L1e28d66:;
ecx=M32(ebp-0x20u,0);
{u32 t=(edi+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,24)=eax;
goto L1e28d7f;
L1e28d74:;
M32(esi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e290d6;}
L1e28d7f:;
edx=0;
edi=0;
{u32 a=M32(ebx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28dac;}
L1e28d88:;
eax=(esi+20);
M32(ebp-0x4u,0)=eax;

L1e28d90:;
eax=M32(ebx,8);
{u32 a=M32(eax+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28da6;}
L1e28d99:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,24);
M32(eax+ecx*4,0)=edx;
L1e28da6:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28d90;}
L1e28dac:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=edi;
CP(0x1e28dc8)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28de0;}
L1e28dce:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28de0;}
L1e28dd5:;
{u32 t=(eax+996),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,28)=ecx;
goto L1e28deb;
L1e28de0:;
M32(esi,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e290d6;}
L1e28deb:;
edi=0;
edx=0;
M32(ebp-0x10u,0)=edi;
{u32 a=M32(ebx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28e20;}
L1e28df7:;
eax=M32(ebx,8);
eax=M32(eax+edx*4,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28e17;}
L1e28e04:;
eax=M32(ebp-0x14u,0);
ebx=M32(ebp-0x20u,0);
ecx=M32(eax+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,28);
M8(ecx+eax,0)=(u8)ebx;
ebx=M32(ebp,8);
L1e28e17:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28df7;}
L1e28e1d:;
M32(ebp-0x10u,0)=edi;
L1e28e20:;
eax=M32(esi,8);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28e35;}
L1e28e29:;

L1e28e30:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1e28e30;}
L1e28e35:;
ecx=ecx+0xfffffffcu;
M32(esi,36)=ecx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e28e4e;}
L1e28e40:;
M32(esi,36)=0x5u;
ecx=0x5u;
goto L1e28e5f;
L1e28e4e:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e28e5f;}
L1e28e53:;
M32(esi,36)=0x8u;
ecx=0x8u;
L1e28e5f:;
eax=M32(0x3cf3208u,0);
edx=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x21u;
ebx=(edx*4);
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ebx;
CP(0x1e28e8c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28ea4;}
L1e28e92:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e28ea4;}
L1e28e99:;
{u32 t=(eax+996),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,32)=ecx;
goto L1e28eaf;
L1e28ea4:;
M32(esi,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e290d6;}
L1e28eaf:;
ebx=0;
M32(esi,40)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28fa0;}
L1e28ec0:;
ecx=M32(esi,28);
eax=(u32)(i32)(i8)M8(ecx+ebx,0);
{u32 a=M32(esi,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e28ecf;}
L1e28ecc:;
M32(esi,40)=eax;
L1e28ecf:;
ecx=(u32)(i32)(i8)M8(ecx+ebx,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e28f97;}
L1e28edf:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
ecx=M32(eax+ebx*4,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=ecx;
eax=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xff00ffu;
edx=edx^ecx;
ecx=edx;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xf0f0f0fu;
ecx=ecx^edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
edx=edx^eax;
eax=(ecx*4);
edx=edx&0x33333333u;
edx=edx^eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx^eax;
eax=(edx+edx);
ecx=ecx&0x55555555u;
edx=0;
ecx=ecx^eax;
M32(ebp,8)=edx;
M32(ebp-0xcu,0)=ecx;
eax=0x1u;
ecx=M32(esi,36);
ecx=ecx-M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e28f97;}
L1e28f62:;
eax=M32(esi,28);
edi=(ebx+1);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+eax,0));
eax=M32(esi,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(ebp-0xcu,0);
M32(eax+edx*4,0)=edi;
eax=M32(esi,28);
ecx=M32(esi,36);
edx=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u32)(i32)(i8)M8(eax+ebx,0);
ecx=ecx-eax;
M32(ebp,8)=edx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28f62;}
L1e28f94:;
edi=M32(ebp-0x10u,0);
L1e28f97:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28ec0;}
L1e28fa0:;
ecx=0x1fu;
eax=0xfffffffeu;
ecx=ecx-M32(esi,36);
ebx=0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0;
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e290ca;}
L1e28fc4:;
ecx=0x20u;
ecx=ecx-M32(esi,36);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp,8)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=ecx;
eax=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xff00ffu;
edx=edx^ecx;
ecx=edx;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xf0f0f0fu;
ecx=ecx^edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
edx=edx^eax;
eax=(ecx*4);
edx=edx&0x33333333u;
edx=edx^eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx^eax;
eax=(edx+edx);
ecx=ecx&0x55555555u;
ecx=ecx^eax;
eax=M32(esi,32);
{u32 a=M32(eax+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*4);
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L1e290ba;}
L1e29044:;
edx=M32(ebp-0x10u,0);
ecx=(ebx+1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e29070;}
L1e2904e:;
eax=M32(ebp-0x4u,0);
esi=M32(ebp,8);
eax=M32(eax,0);
eax=(eax+ebx*4);
eax=eax+0x4u;

L1e29060:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e2906d;}
L1e29064:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e29060;}
L1e2906d:;
esi=M32(ebp-0x18u,0);
L1e29070:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e29092;}
L1e29074:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
ecx=(eax+edi*4);

L1e29080:;
eax=M32(ecx,0);
eax=eax&M32(ebp-0x14u,0);
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e29092;}
L1e2908a:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x4u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e29080;}
L1e29092:;
ecx=edx;
eax=ebx;
ecx=ecx-edi;
edx=0x7fffu;
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edx;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
eax=eax|0xffff0000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
L1e290ba:;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e28fc4;}
L1e290ca:;
eax=0;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e290d6:;
edx=esi;
CP(0x1e290dd)g_esp=esp;eax=f_1e28a00(ecx,edx);esp+=4;edx=RG(edx);
eax=eax|0xffffffffu;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e290f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e290f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=edx;
{u32 a=M32(esi,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2922e;}
L1e2911e:;
eax=(esi+24);
M32(ebp-0x10u,0)=eax;
L1e29124:;
eax=M32(esi,16);
ecx=M32(esi,8);
eax=eax+edx;
eax=eax+M32(esi,56);
esi=M32(ebp-0x10u,0);
edx=(u32)((i32)eax>>31);
edi=(ecx+1);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)M32(esi,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e29139);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x4u,0);
edx=edx*edi;
edi=edi*M32(ebp-0x8u,0);
eax=M32(esi,68);
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=edi;
edi=(eax+edx*8);
eax=M32(esi,76);
edx=M32(ebp-0xcu,0);
edx=(eax+edx*8);
eax=M32(esi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e291bd;}
L1e29161:;
x2=MV(edi,0);
x0=MV(edx,0);
x5=MV(edi,16);
edi=edi+0x20u;
x4=MV(edx,16);
edx=edx+0x20u;
x1=x2;
x1=S_shufps(x1,x2,160);
x1=S_mulps(x1,x0);
x0=S_shufps(x0,x0,177);
x2=S_shufps(x2,x2,245);
x0=S_mulps(x0,x2);
x1=S_addsubps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,160);
x0=S_mulps(x0,x4);
x4=S_shufps(x4,x4,177);
x1=S_addps(x1,MV(eax,0));
x5=S_shufps(x5,x5,245);
x4=S_mulps(x4,x5);
MV(eax,0)=x1;
x0=S_addsubps(x0,x4);
x0=S_addps(x0,MV(eax,16));
MV(eax,16)=x0;
eax=eax+0x20u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29161;}
L1e291bd:;
edi=M32(esi,8);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
esi=esi+edi;
ecx=ecx+edi;
edx=M32(eax,68);
eax=M32(eax,76);
x1=v_d(M32(edx+esi*8,4));
x4=v_d(M32(edx+esi*8,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx*8,0)));
x5=x4;
esi=M32(ebp-0x4u,0);
x5=S_mulss(x5,v_d(M32(eax+ecx*8,4)));
edx=M32(ebp-0x8u,0);
x4=S_mulss(x4,v_d(M32(eax+ecx*8,0)));
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x8u,0)=edx;
x1=S_mulss(x1,v_d(M32(eax+ecx*8,4)));
x5=S_addss(x5,x0);
eax=M32(esi,80);
x4=S_subss(x4,x1);
x5=S_addss(x5,v_d(M32(eax+edi*8,4)));
x4=S_addss(x4,v_d(M32(eax+edi*8,0)));
M32(eax+edi*8,4)=x5[0];
M32(eax+edi*8,0)=x4[0];
{u32 a=edx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e29124;}
L1e2922e:;
edi=M32(esi,80);
eax=M32(esi,28);
x1=v_d(M32(0x399a9d0u,0));
edx=M32(esi,8);
x0=v_d(M32(edi,20));
ecx=(eax*8-0xcu);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+edi;
x0=S_xorps(x0,x1);
M32(ecx,0)=x0[0];
x0=v_d(M32(edi,28));
x0=S_xorps(x0,x1);
M32(edi+eax*8-0x14u,0)=x0[0];
x0=v_d(M32(edi,36));
x0=S_xorps(x0,x1);
M32(edi+eax*8-0x1cu,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1e292be;}
L1e29278:;
eax=(edi+52);

L1e29280:;
x0=v_d(M32(eax-0x8u,0));
ecx=(ecx-0x20u);
eax=(eax+32);
x0=S_xorps(x0,x1);
M32(ecx,8)=x0[0];
x0=v_d(M32(eax-0x20u,0));
x0=S_xorps(x0,x1);
M32(ecx,0)=x0[0];
x0=v_d(M32(eax-0x18u,0));
x0=S_xorps(x0,x1);
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
x0=S_xorps(x0,x1);
M32(ecx-0x10u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29280;}
L1e292be:;
ecx=M32(esi,48);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,80);esp-=4;M32(esp,0)=t;}
CP(0x1e292d0)g_esp=esp;eax=f_1ddfec0(ecx,edx);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e29354;}
L1e292d8:;
x0=v_d(M32(esi,28));
x2=v_d(M32(0x398fe6cu,0));
edx=M32(esi,8);
edi=M32(esi,84);
ecx=M32(esi,64);
M32(ebp-0xcu,0)=0x0u;
x0=S_cvtdq2ps(x0,x0);
eax=(edi+edx*4);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,40);
x2=S_divss(x2,x0);
eax=(eax+ecx*4);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,44);
x2=S_shufps(x2,x2,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e29352;}
L1e29316:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x14u,0);

L1e29320:;
x1=MV(eax,0);
x1=S_addps(x1,MV(edi,0));
x0=MV(ecx,0);
edi=edi+0x10u;
ecx=ecx+0x10u;
MV(eax,0)=x0;
M32(ebp-0x8u,0)=ecx;
eax=eax+0x10u;
ecx=M32(ebp-0xcu,0);
x1=S_mulps(x1,x2);
ecx=ecx+0x4u;
M32(ebp-0xcu,0)=ecx;
MV(edx,0)=x1;
edx=edx+0x10u;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){goto L1e29320;}
L1e29352:;
eax=0;
L1e29354:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e29360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e29360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x7=MV(0x2a50990u,0);
edi=M32(ecx,4);
eax=M32(ecx,0);
edx=eax;
ecx=edi;
esi=eax;
{u32 n=2,b=edx,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
x2=v_d(edi);
M32(esp,16)=ecx;
ecx=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+eax;
M32(esp,20)=edx;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
x6=v_d(M32(esp,20));
eax=M32(ebp,24);
edx=edi;
M32(esp,12)=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esi=M32(ebp,20);
ecx=M32(eax,0);
eax=edi;
edi=M32(ebp,12);
x0=v_d(M32(esi,4));
x3=v_d(M32(esi,0));
esi=M32(ebp,24);
x3=S_punpckldq(x3,x0);
{u32 n=1,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
x3=S_punpcklqdq(x3,x3);
x0=v_d(M32(esi,0));
ecx=ecx+ecx;
esi=0;
x5=v_d(ecx);
ecx=(edi-0x3u);
x1=v_d(esi);
x4=v_d(esi);
esi=M32(ebp,16);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(esp,12));
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x2=v_d(edx);
x4=S_paddq(x4,x3);
edx=M32(ebp,8);
x1=v_d(eax);
eax=0;
x5=S_punpckldq(x5,x0);
x0=v_d(M32(esp,16));
x1=S_punpckldq(x1,x2);
x5=S_punpckldq(x5,x1);
x6=S_punpckldq(x6,x0);
x5=S_paddq(x5,x3);
x6=S_punpcklqdq(x6,x6);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e294cf;}
L1e29433:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(ecx*4);
M32(esp,20)=eax;


L1e29450:;
x0=S_pshufd(x0,x5,13);
x3=S_pshufd(x3,x4,13);
x3=S_punpcklqdq(x3,x0);
eax=x3[0];
x0=x3;
x0=S_psrldq(x0,4);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x2=v_d(eax);
eax=x0[0];
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x0=v_d(eax);
x2=S_punpckldq(x2,x0);
x0=x3;
x0=S_psrldq(x0,8);
eax=x0[0];
x3=S_psrldq(x3,12);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x1=v_d(eax);
eax=x3[0];
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x0=v_d(eax);
x1=S_punpckldq(x1,x0);
x2=S_punpcklqdq(x2,x1);
x0=S_cvtdq2ps(x0,x2);
x0=S_mulps(x0,x7);
MV(edx,0)=x0;
edx=edx+0x10u;
x0=x6;
x4=S_paddq(x4,x0);
x5=S_paddq(x5,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29450;}
L1e294cb:;
eax=M32(esp,20);
L1e294cf:;
ecx=M32(ebp,20);
M64(ecx,0)=v_lo64(x4);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L1e29511;}
L1e294da:;
x1=v_d(M32(0x398f798u,0));
L1e294e2:;
eax=M32(ecx,4);
edx=(edx+4);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x0=v_d(eax);
eax=M32(ebp,24);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(edx-0x4u,0)=x0[0];
eax=M32(eax,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,24);
eax=M32(eax,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e294e2;}
L1e29511:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e29520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e29520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,24);
esp=esp-0x8u;
x5=MV(0x2a50990u,0);
edx=0;
x0=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
ecx=(eax-0x1u);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
x4=x1;
x0=v_q(M64(edi,0));
x4=S_paddq(x4,x1);
x3=S_pshufd(x3,x0,68);
x0=(V){0,0,0,0};
x0=S_punpcklqdq(x0,x1);
x3=S_paddq(x3,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e295f1;}
L1e29573:;
edi=M32(ebp,16);
eax=(ecx-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,8)=eax;
eax=eax+eax;
M32(esp,12)=eax;

L1e29590:;
x0=S_pshufd(x0,x3,13);
x3=S_paddq(x3,x4);
ecx=x0[0];
x0=S_psrldq(x0,4);
edx=x0[0];
eax=(u32)(i32)(i16)M16(edi+ecx*4,0);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(edi+ecx*4,2);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edi+edx*4,0);
x2=S_punpckldq(x2,x0);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(edi+edx*4,2);
x0=v_d(eax);
x1=S_punpckldq(x1,x0);
x2=S_punpcklqdq(x2,x1);
x0=S_cvtdq2ps(x0,x2);
x0=S_mulps(x0,x5);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 t=(esp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29590;}
L1e295e7:;
edi=M32(ebp,20);
eax=M32(ebp,12);
edx=M32(esp,12);
L1e295f1:;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M64(edi,0)=v_lo64(x3);
M32(ebp,12)=eax;
if((fa==fb)){goto L1e29652;}
L1e295fc:;
x2=v_d(M32(0x398f798u,0));
edx=M32(ebp,16);

L1e29610:;
ecx=M32(edi,4);
esi=(esi+8);
eax=(u32)(i32)(i16)M16(edx+ecx*4,2);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,0);
ecx=M32(ebp,24);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
M32(esi-0x8u,0)=x0[0];
M32(esi-0x4u,0)=x1[0];
eax=M32(ecx,0);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29610;}
L1e29652:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e29660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e29660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x4=v_d(M32(0x398f798u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e29730;}
L1e29688:;
ebx=M32(ebp,24);

L1e29690:;
eax=M32(esi,4);
edx=M32(ebp,16);
ecx=M32(esi,4);
eax=(u32)(i32)(i16)M16(edx+eax*2,0);
edx=M32(esi,0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x3=v_d(eax);
eax=M32(ebp,16);
x3=S_cvtdq2ps(x3,x3);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x2=v_d(eax);
eax=M32(ebp,16);
x2=S_cvtdq2ps(x2,x2);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=v_d(eax);
eax=M32(ebp,16);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x3=S_mulss(x3,x4);
M32(esi,0)=edx;
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,4)=ecx;
M32(ebp-0x4u,0)=eax;
x2=S_mulss(x2,x4);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
M32(edi,0)=x3[0];
M32(edi,4)=x2[0];
M32(edi,8)=x1[0];
M32(edi,12)=x0[0];
edi=edi+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e29690;}
L1e2972d:;
ebx=M32(ebp,12);
L1e29730:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1e29769;}
L1e29735:;
ecx=M32(ebp,24);
edx=M32(ebp,16);

L1e29740:;
eax=M32(esi,4);
edi=(edi+4);
eax=(u32)(i32)(i16)M16(edx+eax*2,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x4);
M32(edi-0x4u,0)=x0[0];
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29740;}
L1e29769:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e29770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e29770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(0x398f798u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e298aa;}
L1e29798:;
ebx=M32(ebp,24);

L1e297a0:;
ecx=M32(edi,4);
edx=M32(ebp,16);
eax=(u32)(i32)(i16)M16(edx+ecx*4,0);
x7=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,2);
edx=M32(edi,0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x7=S_cvtdq2ps(x7,x7);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,0)=edx;
M32(edi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x6=v_d(eax);
eax=M32(ebp,16);
x6=S_cvtdq2ps(x6,x6);
eax=(u32)(i32)(i16)M16(eax+ecx*4,0);
x7=S_mulss(x7,x1);
x5=v_d(eax);
eax=M32(ebp,16);
x5=S_cvtdq2ps(x5,x5);
eax=(u32)(i32)(i16)M16(eax+ecx*4,2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,0)=edx;
M32(edi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x4=v_d(eax);
eax=M32(ebp,16);
x4=S_cvtdq2ps(x4,x4);
eax=(u32)(i32)(i16)M16(eax+ecx*4,0);
x6=S_mulss(x6,x1);
x3=v_d(eax);
eax=M32(ebp,16);
x3=S_cvtdq2ps(x3,x3);
eax=(u32)(i32)(i16)M16(eax+ecx*4,2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,0)=edx;
M32(edi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x2=v_d(eax);
eax=M32(ebp,16);
x2=S_cvtdq2ps(x2,x2);
eax=(u32)(i32)(i16)M16(eax+ecx*4,0);
x5=S_mulss(x5,x1);
x4=S_mulss(x4,x1);
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x1=v_d(eax);
eax=M32(ebp,16);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)M16(eax+ecx*4,2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(edi,0)=edx;
x1=S_mulss(x1,v_d(M32(0x398f798u,0)));
M32(edi,4)=ecx;
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
M32(esi,24)=x1[0];
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x1=v_d(M32(0x398f798u,0));
M32(esi,0)=x7[0];
M32(esi,4)=x6[0];
M32(esi,8)=x5[0];
M32(esi,12)=x4[0];
M32(esi,16)=x3[0];
M32(esi,20)=x2[0];
M32(esi,28)=x0[0];
esi=esi+0x20u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e297a0;}
L1e298a7:;
ebx=M32(ebp,12);
L1e298aa:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1e298f6;}
L1e298af:;
ecx=M32(ebp,24);
edx=M32(ebp,16);
L1e298b5:;
eax=M32(edi,4);
esi=(esi+8);
eax=(u32)(i32)(i16)M16(edx+eax*4,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi-0x8u,0)=x0[0];
eax=M32(edi,4);
eax=(u32)(i32)(i16)M16(edx+eax*4,2);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi-0x4u,0)=x0[0];
eax=M32(ecx,0);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e298b5;}
L1e298f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e29900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e29900:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x3=v_d(M32(0x398f798u,0));
esp=esp-0x68u;
{u8 a=M8(ebx,8),b=0xfu;u8 r=a&b;(void)r;fr=r;}
x4=v_d(M32(0x398f734u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
if(((i8)fr==0)){goto L1e299b8;}
L1e29938:;
edx=M32(ebx,20);
esi=M32(ebx,16);

L1e29940:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e299b5;}
L1e29944:;
ecx=M32(edx,4);
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,2);
ecx=M32(ebx,8);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M32(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x1=S_mulss(x1,x3);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,24);
x2=S_mulss(x2,x3);
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x0);
x1=S_addss(x1,x2);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
eax=M32(eax,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
M32(ebx,8)=ecx;
eax=M32(eax,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e29940;}
L1e299b5:;
M32(ebx,12)=edi;
L1e299b8:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e29bb8;}
L1e299c8:;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=0x0u;
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x20u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x30u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x40u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x4=MV(ebp-0x30u,0);
edx=(esp+15);
x5=MV(ebp-0x40u,0);
edx=edx&0xfffffff0u;
x6=MV(ebp-0x50u,0);
x7=MV(ebp-0x60u,0);
ecx=M32(ebx,8);
esi=M32(ebx,16);


L1e29b00:;
x0=S_pshufd(x0,x5,13);
x5=S_paddq(x5,x6);
x1=S_pshufd(x1,x4,13);
x4=S_paddq(x4,x6);
x1=S_punpcklqdq(x1,x0);
MV(edx,0)=x1;
eax=M32(edx,0);
x3=MV(esi+eax*2,0);
eax=M32(edx,4);
x0=MV(esi+eax*2,0);
eax=M32(edx,8);
x3=S_punpcklwd(x3,x0);
x1=MV(esi+eax*2,0);
eax=M32(edx,12);
x0=MV(esi+eax*2,0);
x1=S_punpcklwd(x1,x0);
x3=S_punpckldq(x3,x1);
x0=x3;
x0=S_punpcklwd(x0,x3);
x3=S_punpckhwd(x3,x3);
x0=S_psrad(x0,0x10ull);
x3=S_psrad(x3,0x10ull);
x2=S_cvtdq2ps(x2,x0);
x1=S_cvtdq2ps(x1,x3);
x3=MV(ebp-0x20u,0);
x0=x3;
x1=S_subps(x1,x2);
x0=S_psrld(x0,0x1ull);
x3=S_paddd(x3,x7);
MV(ebp-0x20u,0)=x3;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,MV(0x3997b00u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,MV(0x3997b30u,0));
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29b00;}
L1e29b99:;
edx=M32(ebx,20);
x3=v_d(M32(0x398f798u,0));
edi=M32(ebx,12);
M32(ebx,8)=ecx;
M64(edx,0)=v_lo64(x4);
x4=v_d(M32(0x398f734u,0));
goto L1e29bbe;
L1e29bb8:;
edx=M32(ebx,20);
esi=M32(ebx,16);
L1e29bbe:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e29c30;}
L1e29bc3:;
ecx=M32(edx,4);
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*2,2);
ecx=M32(ebx,24);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=M32(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x1=S_mulss(x1,x3);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,8);
x2=S_mulss(x2,x3);
x0=S_cvtpd2ps(x0,x0);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x0);
x1=S_addss(x1,x2);
M32(eax,0)=x1[0];
eax=eax+0x4u;
M32(ebx,8)=eax;
eax=M32(ecx,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29bc3;}
L1e29c30:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e29c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e29c40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x6=v_d(M32(0x398f734u,0));
esp=esp-0x68u;
{u8 a=M8(ebx,8),b=0xfu;u8 r=a&b;(void)r;fr=r;}
x5=v_d(M32(0x398f798u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
if(((i8)fr==0)){goto L1e29d31;}
L1e29c78:;
edx=M32(ebx,20);
esi=M32(ebx,16);

L1e29c80:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e29d2e;}
L1e29c88:;
eax=M32(edx,0);
ecx=M32(edx,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(esi+ecx*4,0);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*4,2);
x4=S_cvtpd2ps(x4,x0);
x3=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*4,6);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*4,4);
ecx=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=M32(ebx,24);
x0=S_cvtdq2ps(x0,x0);
x3=S_cvtdq2ps(x3,x3);
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x5);
x0=S_subss(x0,x2);
x4=S_mulss(x4,x6);
x1=S_subss(x1,x3);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x4);
x0=S_addss(x0,x2);
x1=S_addss(x1,x3);
M32(ecx,0)=x0[0];
M32(ecx,4)=x1[0];
eax=M32(eax,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x8u;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebx,8)=ecx;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e29c80;}
L1e29d2e:;
M32(ebx,12)=edi;
L1e29d31:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e29f5f;}
L1e29d41:;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=0x0u;
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x40u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x30u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x20u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x6=MV(ebp-0x30u,0);
edx=(esp+15);
x7=MV(ebp-0x40u,0);
edx=edx&0xfffffff0u;
x0=MV(ebp-0x20u,0);
ecx=M32(ebx,8);
esi=M32(ebx,16);

L1e29e70:;
x0=S_pshufd(x0,x0,13);
x1=S_pshufd(x1,x6,13);
x1=S_punpcklqdq(x1,x0);
x0=x7;
MV(edx,0)=x1;
eax=M32(edx,0);
x0=S_psrld(x0,0x1ull);
x6=S_paddq(x6,MV(ebp-0x50u,0));
x5=S_cvtdq2ps(x5,x0);
x1=MV(esi+eax*4,0);
eax=M32(edx,4);
x5=S_mulps(x5,MV(0x3997b00u,0));
x7=S_paddd(x7,MV(ebp-0x60u,0));
x0=MV(esi+eax*4,0);
eax=M32(edx,8);
x1=S_punpckldq(x1,x0);
x4=MV(esi+eax*4,0);
eax=M32(edx,12);
x0=MV(esi+eax*4,0);
x4=S_punpckldq(x4,x0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_psrad(x1,0x10ull);
x0=x4;
x0=S_punpcklwd(x0,x4);
x0=S_psrad(x0,0x10ull);
x1=S_cvtdq2ps(x1,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_subps(x1,x2);
x4=S_punpckhwd(x4,x4);
x0=x5;
x4=S_psrad(x4,0x10ull);
x0=S_unpcklps(x0,x5);
x5=S_unpckhps(x5,x5);
x1=S_mulps(x1,x0);
x0=S_cvtdq2ps(x0,x4);
x1=S_addps(x1,x2);
x0=S_subps(x0,x3);
x1=S_mulps(x1,MV(0x3997b30u,0));
x0=S_mulps(x0,x5);
MV(ecx,0)=x1;
x0=S_addps(x0,x3);
x0=S_mulps(x0,MV(0x3997b30u,0));
MV(ecx,16)=x0;
ecx=ecx+0x20u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=MV(ebp-0x20u,0);
x0=S_paddq(x0,MV(ebp-0x50u,0));
MV(ebp-0x20u,0)=x0;
if((fa!=fb)){goto L1e29e70;}
L1e29f40:;
edx=M32(ebx,20);
x5=v_d(M32(0x398f798u,0));
edi=M32(ebx,12);
M32(ebx,8)=ecx;
M64(edx,0)=v_lo64(x6);
x6=v_d(M32(0x398f734u,0));
goto L1e29f65;
L1e29f5f:;
edx=M32(ebx,20);
esi=M32(ebx,16);
L1e29f65:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e2a015;}
L1e29f6e:;

L1e29f70:;
eax=M32(edx,0);
ecx=M32(edx,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(esi+ecx*4,0);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*4,2);
x4=S_cvtpd2ps(x4,x0);
x3=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*4,6);
x2=S_cvtdq2ps(x2,x2);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(esi+ecx*4,4);
ecx=M32(ebx,8);
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
eax=M32(ebx,24);
x0=S_cvtdq2ps(x0,x0);
x3=S_cvtdq2ps(x3,x3);
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x5);
x0=S_subss(x0,x2);
x4=S_mulss(x4,x6);
x1=S_subss(x1,x3);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x4);
x0=S_addss(x0,x2);
x1=S_addss(x1,x3);
M32(ecx,0)=x0[0];
M32(ecx,4)=x1[0];
eax=M32(eax,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x8u;
M32(ebx,8)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e29f70;}
L1e2a015:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2a030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2a030:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
ecx=M32(ebx,8);
esp=esp-0x68u;
x3=v_d(M32(0x398f798u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2a1a1;}
L1e2a062:;
edx=M32(ebx,16);
esi=M32(ebx,20);
goto L1e2a078;
L1e2a070:;
x3=v_d(M32(0x398f798u,0));
L1e2a078:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2a1a1;}
L1e2a080:;
eax=M32(esi,0);
x0=(V){0,0,0,0};
ecx=M32(esi,4);
x4=(V){0,0,0,0};
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x5=(V){0,0,0,0};
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(edx+ecx*8,0);
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,2);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,4);
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,6);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,10);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,12);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,14);
x0=S_cvtpd2ps(x0,x0);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
x2=S_mulss(x2,x3);
x4=S_mulss(x4,x3);
x5=S_mulss(x5,x3);
x6=S_mulss(x6,x3);
x7=S_mulss(x7,x3);
x3=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
x1=S_subss(x1,x5);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,8);
ecx=M32(ebx,8);
x0=(V){0,0,0,0};
x2=S_subss(x2,x6);
x3=S_mulss(x3,v_d(M32(0x398f798u,0)));
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebx,24);
x3=S_subss(x3,x7);
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x0=S_subss(x0,x4);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x4);
M32(ecx,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=S_addss(x1,x5);
x2=S_addss(x2,x6);
x3=S_addss(x3,x7);
M32(ecx,4)=x1[0];
M32(ecx,8)=x2[0];
M32(ecx,12)=x3[0];
eax=M32(eax,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x10u;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebx,8)=ecx;
M32(ebx,12)=edi;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2a070;}
L1e2a1a1:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2a40a;}
L1e2a1b1:;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=0x0u;
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x30u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x20u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x40u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x4=MV(ebp-0x20u,0);
esi=(esp+15);
x5=MV(ebp-0x30u,0);
esi=esi&0xfffffff0u;
x6=MV(ebp-0x40u,0);
x7=MV(0x3997b30u,0);
edx=M32(ebx,16);
ecx=M32(ebx,8);

L1e2a2e0:;
x0=S_pshufd(x0,x6,13);
x1=S_pshufd(x1,x4,13);
x1=S_punpcklqdq(x1,x0);
x0=x5;
MV(esi,0)=x1;
eax=M32(esi,0);
x0=S_psrld(x0,0x1ull);
x4=S_paddq(x4,MV(ebp-0x50u,0));
x3=S_cvtdq2ps(x3,x0);
x1=MV(edx+eax*8,0);
x3=S_mulps(x3,MV(0x3997b00u,0));
x0=x1;
x6=S_paddq(x6,MV(ebp-0x50u,0));
x0=S_punpcklwd(x0,x1);
x1=S_punpckhwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=S_psrad(x0,0x10ull);
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x0=x3;
x5=S_paddd(x5,MV(ebp-0x60u,0));
x1=S_subps(x1,x2);
x0=S_shufps(x0,x3,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x7);
MV(ecx,0)=x1;
eax=M32(esi,4);
x1=MV(edx+eax*8,0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x1=S_punpckhwd(x1,x1);
x0=S_psrad(x0,0x10ull);
x1=S_psrad(x1,0x10ull);
x2=S_cvtdq2ps(x2,x0);
x1=S_cvtdq2ps(x1,x1);
x0=x3;
x1=S_subps(x1,x2);
x0=S_shufps(x0,x3,85);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x7);
MV(ecx,16)=x1;
eax=M32(esi,8);
x1=MV(edx+eax*8,0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_psrad(x1,0x10ull);
x0=x3;
x0=S_shufps(x0,x3,170);
x1=S_cvtdq2ps(x1,x1);
x3=S_shufps(x3,x3,255);
x1=S_subps(x1,x2);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x2);
x1=S_mulps(x1,x7);
MV(ecx,32)=x1;
eax=M32(esi,12);
x1=MV(edx+eax*8,0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_psrad(x1,0x10ull);
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x2);
x0=S_mulps(x0,x7);
MV(ecx,48)=x0;
ecx=ecx+0x40u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2a2e0;}
L1e2a3fe:;
esi=M32(ebx,20);
edi=M32(ebx,12);
M64(esi,0)=v_lo64(x4);
goto L1e2a410;
L1e2a40a:;
edx=M32(ebx,16);
esi=M32(ebx,20);
L1e2a410:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e2a541;}
L1e2a419:;
ecx=ecx+0x8u;
M32(ebp-0x4u,0)=ecx;

L1e2a420:;
eax=M32(esi,0);
x0=(V){0,0,0,0};
ecx=M32(esi,4);
x4=(V){0,0,0,0};
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x5=(V){0,0,0,0};
x6=(V){0,0,0,0};
x7=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(edx+ecx*8,0);
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,2);
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,4);
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,6);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,10);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,12);
x0=S_cvtpd2ps(x0,x0);
x2=S_cvtsi2ss(x2,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,14);
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(edx+ecx*8,8);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(0x398f798u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x7=S_mulss(x7,x0);
x1=S_subss(x1,x5);
x4=S_mulss(x4,x0);
x0=(V){0,0,0,0};
x2=S_subss(x2,x6);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebx,24);
x3=S_subss(x3,x7);
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x0=S_subss(x0,x4);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_addss(x0,x4);
M32(ecx-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x1=S_addss(x1,x5);
x2=S_addss(x2,x6);
x3=S_addss(x3,x7);
M32(ecx-0x4u,0)=x1[0];
M32(ecx,0)=x2[0];
M32(ecx,4)=x3[0];
eax=M32(eax,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x10u;
M32(ebp-0x4u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2a420;}
L1e2a541:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2a550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2a550:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
ecx=M32(ebx,8);
esp=esp-0x88u;
x5=v_d(M32(0x398f798u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2a743;}
L1e2a585:;
edx=M32(ebx,16);
esi=M32(ebx,20);
goto L1e2a598;
L1e2a590:;
x5=v_d(M32(0x398f798u,0));
L1e2a598:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2a743;}
L1e2a5a0:;
eax=M32(esi,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,4);
x0=S_cvtpd2ps(x0,x0);
ecx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(edx+ecx*4,0);
x6=v_d(eax);
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
eax=(u32)(i32)(i16)M16(edx+ecx*4,2);
x6=S_cvtdq2ps(x6,x6);
M32(ebp-0x4u,0)=x0[0];
x7=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,4);
x7=S_cvtdq2ps(x7,x7);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,6);
x0=S_cvtdq2ps(x0,x0);
x6=S_mulss(x6,x5);
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x5);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,8);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,10);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,14);
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,16);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,18);
x2=S_cvtdq2ps(x2,x2);
x3=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,20);
x3=S_cvtdq2ps(x3,x3);
x4=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,22);
x0=S_mulss(x0,x5);
x4=S_cvtdq2ps(x4,x4);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x5);
x1=S_subss(x1,x7);
x2=S_subss(x2,v_d(M32(ebp-0x8u,0)));
x4=S_mulss(x4,x5);
x3=S_subss(x3,v_d(M32(ebp-0xcu,0)));
x5=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,12);
M32(ebp-0x14u,0)=x0[0];
ecx=M32(ebx,8);
x5=S_cvtdq2ps(x5,x5);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x5=S_mulss(x5,v_d(M32(0x398f798u,0)));
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x0=S_subss(x0,x6);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,x6);
x6=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x6);
x3=S_mulss(x3,x6);
x1=S_addss(x1,x7);
x2=S_addss(x2,v_d(M32(ebp-0x8u,0)));
M32(ecx,0)=x0[0];
x3=S_addss(x3,v_d(M32(ebp-0xcu,0)));
M32(ecx,4)=x1[0];
M32(ecx,8)=x2[0];
M32(ecx,12)=x3[0];
x4=S_subss(x4,v_d(M32(ebp-0x10u,0)));
x5=S_subss(x5,v_d(M32(ebp-0x14u,0)));
eax=M32(ebx,24);
x4=S_mulss(x4,x6);
x5=S_mulss(x5,x6);
x4=S_addss(x4,v_d(M32(ebp-0x10u,0)));
x5=S_addss(x5,v_d(M32(ebp-0x14u,0)));
M32(ecx,16)=x4[0];
M32(ecx,20)=x5[0];
eax=M32(eax,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x18u;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebx,8)=ecx;
M32(ebx,12)=edi;
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2a590;}
L1e2a743:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2aa86;}
L1e2a753:;
eax=M32(ebx,20);
M32(ebp-0x14u,0)=0x0u;
x4=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x70u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x80u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x60u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x40u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x50u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x0=MV(ebp-0x40u,0);
esi=(esp+15);
edx=M32(ebx,16);
esi=esi&0xfffffff0u;
ecx=M32(ebx,8);


L1e2a880:;
x1=S_pshufd(x1,x0,13);
x0=S_pshufd(x0,MV(ebp-0x50u,0),13);
x1=S_punpcklqdq(x1,x0);
x0=MV(ebp-0x60u,0);
MV(esi,0)=x1;
eax=M32(esi,0);
x0=S_psrld(x0,0x1ull);
x0=S_cvtdq2ps(x0,x0);
eax=(eax+eax*2);
x1=MV(edx+eax*4,0);
x0=S_mulps(x0,MV(0x3997b00u,0));
x2=MV(edx+eax*4,16);
eax=M32(esi,4);
MV(ebp-0x30u,0)=x0;
x0=x1;
x0=S_punpcklwd(x0,x1);
x1=S_punpckhwd(x1,x1);
eax=(eax+eax*2);
x1=S_psrad(x1,0x10ull);
x4=MV(edx+eax*4,16);
x3=S_cvtdq2ps(x3,x1);
x1=MV(edx+eax*4,0);
x0=S_psrad(x0,0x10ull);
x2=S_punpcklwd(x2,x2);
x6=S_cvtdq2ps(x6,x0);
x2=S_psrad(x2,0x10ull);
x0=x1;
x0=S_punpcklwd(x0,x1);
x7=S_cvtdq2ps(x7,x2);
x0=S_psrad(x0,0x10ull);
x2=x3;
x3=S_shufps(x3,x7,78);
x5=S_cvtdq2ps(x5,x0);
x0=MV(ebp-0x30u,0);
x3=S_subps(x3,x6);
x0=S_shufps(x0,MV(ebp-0x30u,0),0);
x1=S_punpckhwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x2=S_shufps(x2,x5,68);
x3=S_mulps(x3,x0);
x1=S_cvtdq2ps(x1,x1);
x3=S_addps(x3,x6);
x4=S_punpcklwd(x4,x4);
x6=MV(0x3997b30u,0);
x7=S_shufps(x7,x1,238);
x5=S_shufps(x5,x1,78);
x7=S_subps(x7,x2);
x4=S_psrad(x4,0x10ull);
x3=S_mulps(x3,x6);
x1=S_cvtdq2ps(x1,x4);
MV(ecx,0)=x3;
x3=MV(ebp-0x30u,0);
x1=S_subps(x1,x5);
x0=x3;
x0=S_shufps(x0,x3,80);
x7=S_mulps(x7,x0);
x0=x3;
x0=S_shufps(x0,x3,85);
x1=S_mulps(x1,x0);
x7=S_addps(x7,x2);
x1=S_addps(x1,x5);
x7=S_mulps(x7,x6);
x1=S_mulps(x1,x6);
MV(ecx,16)=x7;
MV(ecx,32)=x1;
eax=M32(esi,8);
eax=(eax+eax*2);
x1=MV(edx+eax*4,0);
x2=MV(edx+eax*4,16);
eax=M32(esi,12);
x0=x1;
x0=S_punpcklwd(x0,x1);
x1=S_punpckhwd(x1,x1);
x2=S_punpcklwd(x2,x2);
eax=(eax+eax*2);
x0=S_psrad(x0,0x10ull);
x1=S_psrad(x1,0x10ull);
x2=S_psrad(x2,0x10ull);
x6=S_cvtdq2ps(x6,x0);
x3=S_cvtdq2ps(x3,x1);
x7=S_cvtdq2ps(x7,x2);
x1=MV(edx+eax*4,0);
x4=MV(edx+eax*4,16);
x0=x1;
x2=x3;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x5=S_cvtdq2ps(x5,x0);
x0=MV(ebp-0x30u,0);
x0=S_shufps(x0,MV(ebp-0x30u,0),170);
x1=S_psrad(x1,0x10ull);
x3=S_shufps(x3,x7,78);
x1=S_cvtdq2ps(x1,x1);
x3=S_subps(x3,x6);
x2=S_shufps(x2,x5,68);
x7=S_shufps(x7,x1,238);
x5=S_shufps(x5,x1,78);
x7=S_subps(x7,x2);
x1=MV(ebp-0x30u,0);
x4=S_punpcklwd(x4,x4);
x3=S_mulps(x3,x0);
x0=x1;
x0=S_shufps(x0,x1,250);
x7=S_mulps(x7,x0);
x4=S_psrad(x4,0x10ull);
x3=S_addps(x3,x6);
x6=MV(0x3997b30u,0);
x0=S_cvtdq2ps(x0,x4);
x1=S_shufps(x1,x1,255);
x7=S_addps(x7,x2);
x0=S_subps(x0,x5);
x3=S_mulps(x3,x6);
x7=S_mulps(x7,x6);
x0=S_mulps(x0,x1);
x1=MV(ebp-0x50u,0);
x1=S_paddq(x1,MV(ebp-0x70u,0));
MV(ecx,48)=x3;
x0=S_addps(x0,x5);
MV(ecx,64)=x7;
MV(ebp-0x50u,0)=x1;
x1=MV(ebp-0x60u,0);
x1=S_paddd(x1,MV(ebp-0x80u,0));
MV(ebp-0x60u,0)=x1;
x0=S_mulps(x0,x6);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=MV(ebp-0x40u,0);
x0=S_paddq(x0,MV(ebp-0x70u,0));
MV(ebp-0x40u,0)=x0;
if((fa!=fb)){goto L1e2a880;}
L1e2aa7a:;
esi=M32(ebx,20);
edi=M32(ebx,12);
M64(esi,0)=v_lo64(x0);
goto L1e2aa8c;
L1e2aa86:;
edx=M32(ebx,16);
esi=M32(ebx,20);
L1e2aa8c:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e2ac47;}
L1e2aa95:;
ecx=ecx+0x8u;
M32(ebp-0x4u,0)=ecx;

L1e2aaa0:;
eax=M32(esi,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x5=v_d(M32(0x398f798u,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,4);
x0=S_cvtpd2ps(x0,x0);
ecx=(eax+eax*2);
eax=(u32)(i32)(i16)M16(edx+ecx*4,0);
x6=v_d(eax);
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
eax=(u32)(i32)(i16)M16(edx+ecx*4,2);
x6=S_cvtdq2ps(x6,x6);
M32(ebp-0x8u,0)=x0[0];
x7=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,4);
x7=S_cvtdq2ps(x7,x7);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,6);
x0=S_cvtdq2ps(x0,x0);
x6=S_mulss(x6,x5);
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x5);
M32(ebp-0x14u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,8);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,10);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x5);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,14);
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,16);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,18);
x2=S_cvtdq2ps(x2,x2);
x3=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,20);
x3=S_cvtdq2ps(x3,x3);
x4=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,22);
x0=S_mulss(x0,x5);
x4=S_cvtdq2ps(x4,x4);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x5);
x1=S_subss(x1,x7);
x2=S_subss(x2,v_d(M32(ebp-0x14u,0)));
x4=S_mulss(x4,x5);
x5=v_d(eax);
eax=(u32)(i32)(i16)M16(edx+ecx*4,12);
M32(ebp-0x18u,0)=x0[0];
x3=S_subss(x3,v_d(M32(ebp-0x10u,0)));
ecx=M32(ebp-0x4u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x5=S_cvtdq2ps(x5,x5);
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
x5=S_mulss(x5,v_d(M32(0x398f798u,0)));
x0=S_subss(x0,x6);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_addss(x0,x6);
x6=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x6);
x1=S_addss(x1,x7);
x3=S_mulss(x3,x6);
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
M32(ecx-0x8u,0)=x0[0];
x3=S_addss(x3,v_d(M32(ebp-0x10u,0)));
M32(ecx-0x4u,0)=x1[0];
M32(ecx,0)=x2[0];
x4=S_subss(x4,v_d(M32(ebp-0xcu,0)));
x5=S_subss(x5,v_d(M32(ebp-0x18u,0)));
eax=M32(ebx,24);
M32(ecx,4)=x3[0];
x4=S_mulss(x4,x6);
x5=S_mulss(x5,x6);
x4=S_addss(x4,v_d(M32(ebp-0xcu,0)));
x5=S_addss(x5,v_d(M32(ebp-0x18u,0)));
M32(ecx,8)=x4[0];
M32(ecx,12)=x5[0];
eax=M32(eax,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x18u;
M32(ebp-0x4u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2aaa0;}
L1e2ac47:;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2ac60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2ac60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=M32(ebx,8);
esp=esp-0x68u;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,24);
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2ad61;}
L1e2ac90:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ad61;}
L1e2ac98:;
x0=v_d(M32(ecx,0));
x7=MV(0x3997b00u,0);
x6=MV(0x3997b30u,0);
x5=S_pshufd(x5,x0,0);
x0=v_d(M32(edi,0));
x0=S_pshufd(x0,x0,0);
MV(ebp-0x20u,0)=x0;

L1e2acc0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ad5e;}
L1e2acc8:;
eax=M32(ecx,4);
x0=x5;
edx=M32(ebx,16);
eax=eax+eax;
x0=S_psrld(x0,0x1ull);
x5=S_paddd(x5,MV(ebp-0x20u,0));
x4=S_cvtdq2ps(x4,x0);
x1=MV(edx+eax*8,0);
x0=x1;
x4=S_mulps(x4,x7);
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_psrad(x1,0x10ull);
x3=S_cvtdq2ps(x3,x1);
x1=MV(edx+eax*8,16);
x0=x1;
edx=M32(ebx,8);
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x2);
x0=S_mulps(x0,x6);
MV(edx,0)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x3);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x3);
x0=S_mulps(x0,x6);
MV(edx,16)=x0;
eax=M32(edi,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edi,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx+0x20u;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebx,8)=edx;
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2acc0;}
L1e2ad5e:;
M32(ebx,12)=esi;
L1e2ad61:;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2b0a5;}
L1e2ad71:;
x0=v_d(M32(ecx,4));
x3=v_d(M32(ecx,0));
edx=M32(edi,0);
eax=edx;
edi=M32(edi,4);
esi=edi;
ecx=edi;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
x3=S_punpckldq(x3,x0);
eax=eax+eax;
M32(ebp-0xcu,0)=0x0u;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
x4=v_d(M32(ebp-0xcu,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
x3=S_punpcklqdq(x3,x3);
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x40u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x30u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x20u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x6=MV(ebp-0x30u,0);
esi=(esp+15);
x7=MV(ebp-0x40u,0);
esi=esi&0xfffffff0u;
x0=MV(ebp-0x20u,0);
edx=M32(ebx,8);
ecx=M32(ebx,16);
L1e2ae92:;
x0=S_pshufd(x0,x0,13);
x1=S_pshufd(x1,x6,13);
x1=S_punpcklqdq(x1,x0);
x0=x7;
x0=S_psrld(x0,0x1ull);
MV(esi,0)=x1;
eax=M32(esi,0);
x5=S_cvtdq2ps(x5,x0);
eax=eax+eax;
x1=MV(ecx+eax*8,0);
x5=S_mulps(x5,MV(0x3997b00u,0));
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_psrad(x1,0x10ull);
x2=x5;
x2=S_shufps(x2,x5,0);
x4=S_cvtdq2ps(x4,x1);
x1=MV(ecx+eax*8,16);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_subps(x0,x3);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x3);
x0=S_mulps(x0,MV(0x3997b30u,0));
MV(edx,0)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x4);
x0=S_mulps(x0,x2);
x2=x5;
x2=S_shufps(x2,x5,85);
x0=S_addps(x0,x4);
x0=S_mulps(x0,MV(0x3997b30u,0));
MV(edx,16)=x0;
eax=M32(esi,4);
eax=eax+eax;
x1=MV(ecx+eax*8,0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_psrad(x1,0x10ull);
x4=S_cvtdq2ps(x4,x1);
x1=MV(ecx+eax*8,16);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_subps(x0,x3);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x3);
x0=S_mulps(x0,MV(0x3997b30u,0));
MV(edx,32)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x4);
x0=S_mulps(x0,x2);
x2=x5;
x2=S_shufps(x2,x5,170);
x0=S_addps(x0,x4);
x0=S_mulps(x0,MV(0x3997b30u,0));
MV(edx,48)=x0;
eax=M32(esi,8);
eax=eax+eax;
x1=MV(ecx+eax*8,0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x1=S_punpckhwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=S_psrad(x0,0x10ull);
x4=S_cvtdq2ps(x4,x1);
x1=MV(ecx+eax*8,16);
x3=S_cvtdq2ps(x3,x0);
x0=x1;
x5=S_shufps(x5,x5,255);
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_subps(x0,x3);
x6=S_paddq(x6,MV(ebp-0x50u,0));
x7=S_paddd(x7,MV(ebp-0x60u,0));
x0=S_mulps(x0,x2);
x0=S_addps(x0,x3);
x0=S_mulps(x0,MV(0x3997b30u,0));
MV(edx,64)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x4);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
x4=MV(0x3997b30u,0);
x0=S_mulps(x0,x4);
MV(edx,80)=x0;
eax=M32(esi,12);
eax=eax+eax;
x1=MV(ecx+eax*8,0);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_psrad(x1,0x10ull);
x3=S_cvtdq2ps(x3,x1);
x1=MV(ecx+eax*8,16);
x0=x1;
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x2);
x0=S_mulps(x0,x4);
MV(edx,96)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x3);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x3);
x0=S_mulps(x0,x4);
MV(edx,112)=x0;
edx=edx-0xffffff80u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=MV(ebp-0x20u,0);
x0=S_paddq(x0,MV(ebp-0x50u,0));
MV(ebp-0x20u,0)=x0;
if((fa!=fb)){goto L1e2ae92;}
L1e2b09b:;
ecx=M32(ebx,20);
esi=M32(ebx,12);
M64(ecx,0)=v_lo64(x6);
L1e2b0a5:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e2b167;}
L1e2b0ae:;
edi=M32(ebx,24);
x0=v_d(M32(ecx,0));
x7=MV(0x3997b00u,0);
x6=MV(0x3997b30u,0);
x5=S_pshufd(x5,x0,0);
x0=v_d(M32(edi,0));
x0=S_pshufd(x0,x0,0);
MV(ebp-0x60u,0)=x0;
L1e2b0d5:;
eax=M32(ecx,4);
x0=x5;
edi=M32(ebx,16);
eax=eax+eax;
x0=S_psrld(x0,0x1ull);
x5=S_paddd(x5,MV(ebp-0x60u,0));
x4=S_cvtdq2ps(x4,x0);
x1=MV(edi+eax*8,0);
x0=x1;
x4=S_mulps(x4,x7);
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_psrad(x1,0x10ull);
x3=S_cvtdq2ps(x3,x1);
x1=MV(edi+eax*8,16);
x0=x1;
edi=M32(ebx,24);
x0=S_punpcklwd(x0,x1);
x0=S_psrad(x0,0x10ull);
x1=S_punpckhwd(x1,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_psrad(x1,0x10ull);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x2);
x0=S_mulps(x0,x6);
MV(edx,0)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_subps(x0,x3);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x3);
x0=S_mulps(x0,x6);
MV(edx,16)=x0;
eax=M32(edi,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edi,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2b0d5;}
L1e2b167:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2b180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2b180:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
x3=v_d(M32(0x398f734u,0));
esp=esp-0x68u;
{u8 a=M8(ebx,8),b=0xfu;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
if(((i8)fr==0)){goto L1e2b213;}
L1e2b1ac:;
edx=M32(ebx,20);
esi=M32(ebx,16);
L1e2b1b2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2b210;}
L1e2b1b6:;
eax=M32(edx,0);
ecx=M32(edx,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,24);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(esi+ecx*4,4));
x0=S_subss(x0,v_d(M32(esi+ecx*4,0)));
x1=S_mulss(x1,x3);
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(esi+ecx*4,0)));
ecx=M32(ebx,8);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
eax=M32(eax,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
M32(ebx,8)=ecx;
eax=M32(eax,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2b1b2;}
L1e2b210:;
M32(ebx,12)=edi;
L1e2b213:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2b3d8;}
L1e2b223:;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=0x0u;
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x30u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x20u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x40u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x4=MV(ebp-0x20u,0);
edx=(esp+15);
x5=MV(ebp-0x30u,0);
edx=edx&0xfffffff0u;
x6=MV(ebp-0x40u,0);
x7=MV(ebp-0x50u,0);
ecx=M32(ebx,8);
esi=M32(ebx,16);

L1e2b350:;
x0=S_pshufd(x0,x6,13);
x6=S_paddq(x6,x7);
x1=S_pshufd(x1,x4,13);
x4=S_paddq(x4,x7);
x1=S_punpcklqdq(x1,x0);
MV(edx,0)=x1;
eax=M32(edx,0);
x3=MV(esi+eax*4,0);
eax=M32(edx,4);
x0=MV(esi+eax*4,0);
eax=M32(edx,8);
x3=S_unpcklps(x3,x0);
x1=x3;
x2=MV(esi+eax*4,0);
eax=M32(edx,12);
x0=MV(esi+eax*4,0);
x2=S_unpcklps(x2,x0);
x0=x5;
x0=S_psrld(x0,0x1ull);
x5=S_paddd(x5,MV(ebp-0x60u,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_shufps(x1,x2,68);
x0=S_mulps(x0,MV(0x3997b00u,0));
x3=S_shufps(x3,x2,238);
x3=S_subps(x3,x1);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2b350;}
L1e2b3c1:;
edx=M32(ebx,20);
x3=v_d(M32(0x398f734u,0));
edi=M32(ebx,12);
M32(ebx,8)=ecx;
M64(edx,0)=v_lo64(x4);
goto L1e2b3de;
L1e2b3d8:;
edx=M32(ebx,20);
esi=M32(ebx,16);
L1e2b3de:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e2b439;}
L1e2b3e3:;
eax=M32(edx,0);
ecx=M32(edx,4);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,8);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(esi+ecx*4,4));
x0=S_subss(x0,v_d(M32(esi+ecx*4,0)));
x1=S_mulss(x1,x3);
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(esi+ecx*4,0)));
ecx=M32(ebx,24);
M32(eax,0)=x1[0];
eax=eax+0x4u;
M32(ebx,8)=eax;
eax=M32(ecx,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2b3e3;}
L1e2b439:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2b450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2b450:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=M32(ebx,8);
esp=esp-0x68u;
x5=v_d(M32(0x398f734u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2b503;}
L1e2b482:;
ecx=M32(ebx,20);
esi=M32(ebx,16);
L1e2b488:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2b4fd;}
L1e2b48c:;
eax=M32(ecx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,4);
x3=v_d(M32(esi+eax*8,4));
x2=v_d(M32(esi+eax*8,12));
x4=S_cvtpd2ps(x4,x0);
x0=v_d(M32(esi+eax*8,8));
x2=S_subss(x2,x3);
x0=S_subss(x0,v_d(M32(esi+eax*8,0)));
x4=S_mulss(x4,x5);
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
x0=S_addss(x0,v_d(M32(esi+eax*8,0)));
eax=M32(ebx,24);
x2=S_addss(x2,x3);
M32(edx,0)=x0[0];
M32(edx,4)=x2[0];
eax=M32(eax,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)edx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2b488;}
L1e2b4fd:;
M32(ebx,12)=edi;
M32(ebx,8)=edx;
L1e2b503:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2b6f8;}
L1e2b513:;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=0x0u;
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x30u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x40u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x20u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x7=MV(ebp-0x40u,0);
ecx=(esp+15);
edx=M32(ebx,8);
ecx=ecx&0xfffffff0u;
esi=M32(ebx,16);


L1e2b640:;
x0=S_pshufd(x0,MV(ebp-0x20u,0),13);
x1=S_pshufd(x1,x7,13);
x1=S_punpcklqdq(x1,x0);
x0=MV(ebp-0x30u,0);
MV(ecx,0)=x1;
eax=M32(ecx,0);
x0=S_psrld(x0,0x1ull);
x7=S_paddq(x7,MV(ebp-0x50u,0));
x6=S_cvtdq2ps(x6,x0);
x4=MV(esi+eax*8,0);
eax=M32(ecx,4);
x6=S_mulps(x6,MV(0x3997b00u,0));
x1=x4;
x0=MV(esi+eax*8,0);
eax=M32(ecx,8);
x4=S_shufps(x4,x0,238);
x1=S_shufps(x1,x0,68);
x0=x6;
x5=MV(esi+eax*8,0);
eax=M32(ecx,12);
x4=S_subps(x4,x1);
x0=S_unpcklps(x0,x6);
x3=x5;
x6=S_unpckhps(x6,x6);
x2=MV(esi+eax*8,0);
x4=S_mulps(x4,x0);
x0=MV(ebp-0x20u,0);
x0=S_paddq(x0,MV(ebp-0x50u,0));
x5=S_shufps(x5,x2,238);
x3=S_shufps(x3,x2,68);
x4=S_addps(x4,x1);
x5=S_subps(x5,x3);
MV(ebp-0x20u,0)=x0;
x0=MV(ebp-0x30u,0);
x0=S_paddd(x0,MV(ebp-0x60u,0));
MV(ebp-0x30u,0)=x0;
MV(edx,0)=x4;
x5=S_mulps(x5,x6);
x5=S_addps(x5,x3);
MV(edx,16)=x5;
edx=edx+0x20u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2b640;}
L1e2b6e4:;
ecx=M32(ebx,20);
x5=v_d(M32(0x398f734u,0));
edi=M32(ebx,12);
M64(ecx,0)=v_lo64(x7);
goto L1e2b6fe;
L1e2b6f8:;
ecx=M32(ebx,20);
esi=M32(ebx,16);
L1e2b6fe:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e2b773;}
L1e2b703:;
eax=M32(ecx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ecx,4);
x3=v_d(M32(esi+eax*8,4));
x2=v_d(M32(esi+eax*8,12));
x4=S_cvtpd2ps(x4,x0);
x0=v_d(M32(esi+eax*8,8));
x2=S_subss(x2,x3);
x0=S_subss(x0,v_d(M32(esi+eax*8,0)));
x4=S_mulss(x4,x5);
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x4);
x0=S_addss(x0,v_d(M32(esi+eax*8,0)));
eax=M32(ebx,24);
x2=S_addss(x2,x3);
M32(edx,0)=x0[0];
M32(edx,4)=x2[0];
eax=M32(eax,0);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=edx+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2b703;}
L1e2b773:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2b780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2b780:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2b87f;}
L1e2b7a9:;
ecx=M32(ebx,16);
edx=M32(ebx,20);
edi=M32(ebx,24);
L1e2b7b2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2b87c;}
L1e2b7ba:;
eax=M32(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edx,4);
eax=eax+eax;
x0=S_cvtpd2ps(x0,x0);
x4=v_d(M32(ecx+eax*8,4));
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
x6=v_d(M32(ecx+eax*8,8));
x7=v_d(M32(ecx+eax*8,12));
x1=v_d(M32(ecx+eax*8,20));
x3=v_d(M32(ecx+eax*8,24));
x1=S_subss(x1,x4);
x5=v_d(M32(ecx+eax*8,28));
x3=S_subss(x3,x6);
M32(ebp-0x4u,0)=x0[0];
x5=S_subss(x5,x7);
x0=v_d(M32(ecx+eax*8,16));
x0=S_subss(x0,v_d(M32(ecx+eax*8,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_addss(x0,v_d(M32(ecx+eax*8,0)));
eax=M32(ebx,8);
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x5=S_mulss(x5,x0);
x1=S_addss(x1,x4);
x3=S_addss(x3,x6);
x5=S_addss(x5,x7);
M32(eax,4)=x1[0];
M32(eax,8)=x3[0];
M32(eax,12)=x5[0];
eax=M32(edi,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edi,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(ebx,8);
eax=eax+0x10u;
M32(ebx,8)=eax;
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2b7b2;}
L1e2b87c:;
M32(ebx,12)=esi;
L1e2b87f:;
ecx=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ba8a;}
L1e2b88f:;
eax=M32(ebx,20);
M32(ebp-0xcu,0)=0x0u;
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x30u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x20u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x40u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x4=MV(ebp-0x20u,0);
esi=(esp+15);
x5=MV(ebp-0x30u,0);
esi=esi&0xfffffff0u;
x6=MV(ebp-0x40u,0);
x7=MV(ebp-0x50u,0);
ecx=M32(ebx,16);
edx=M32(ebx,8);

L1e2b9c0:;
x0=S_pshufd(x0,x6,13);
x6=S_paddq(x6,x7);
x1=S_pshufd(x1,x4,13);
x4=S_paddq(x4,x7);
x1=S_punpcklqdq(x1,x0);
x0=x5;
MV(esi,0)=x1;
eax=M32(esi,0);
x0=S_psrld(x0,0x1ull);
eax=eax+eax;
x5=S_paddd(x5,MV(ebp-0x60u,0));
x3=S_cvtdq2ps(x3,x0);
x1=MV(ecx+eax*8,16);
x1=S_subps(x1,MV(ecx+eax*8,0));
x3=S_mulps(x3,MV(0x3997b00u,0));
x0=x3;
x0=S_shufps(x0,x3,0);
x1=S_mulps(x1,x0);
x0=x3;
x0=S_shufps(x0,x3,85);
x1=S_addps(x1,MV(ecx+eax*8,0));
MV(edx,0)=x1;
eax=M32(esi,4);
eax=eax+eax;
x1=MV(ecx+eax*8,16);
x1=S_subps(x1,MV(ecx+eax*8,0));
x1=S_mulps(x1,x0);
x0=x3;
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
x1=S_addps(x1,MV(ecx+eax*8,0));
MV(edx,16)=x1;
eax=M32(esi,8);
eax=eax+eax;
x1=MV(ecx+eax*8,16);
x1=S_subps(x1,MV(ecx+eax*8,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,MV(ecx+eax*8,0));
MV(edx,32)=x1;
eax=M32(esi,12);
eax=eax+eax;
x0=MV(ecx+eax*8,16);
x0=S_subps(x0,MV(ecx+eax*8,0));
x0=S_mulps(x0,x3);
x0=S_addps(x0,MV(ecx+eax*8,0));
MV(edx,48)=x0;
edx=edx+0x40u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2b9c0;}
L1e2ba78:;
esi=M32(ebx,12);
M32(ebx,8)=edx;
edx=M32(ebx,20);
eax=M32(ebx,8);
M64(edx,0)=v_lo64(x4);
goto L1e2ba90;
L1e2ba8a:;
ecx=M32(ebx,16);
edx=M32(ebx,20);
L1e2ba90:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e2bb5f;}
L1e2ba99:;
edi=(eax+8);

L1e2baa0:;
eax=M32(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edx,4);
eax=eax+eax;
x0=S_cvtpd2ps(x0,x0);
x4=v_d(M32(ecx+eax*8,4));
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
x6=v_d(M32(ecx+eax*8,8));
x7=v_d(M32(ecx+eax*8,12));
x1=v_d(M32(ecx+eax*8,20));
x3=v_d(M32(ecx+eax*8,24));
x1=S_subss(x1,x4);
x5=v_d(M32(ecx+eax*8,28));
x3=S_subss(x3,x6);
M32(ebp-0x8u,0)=x0[0];
x5=S_subss(x5,x7);
x0=v_d(M32(ecx+eax*8,16));
x0=S_subss(x0,v_d(M32(ecx+eax*8,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x0=S_addss(x0,v_d(M32(ecx+eax*8,0)));
eax=M32(ebx,24);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x5=S_mulss(x5,x0);
x1=S_addss(x1,x4);
x3=S_addss(x3,x6);
x5=S_addss(x5,x7);
M32(edi-0x4u,0)=x1[0];
M32(edi,0)=x3[0];
M32(edi,4)=x5[0];
eax=M32(eax,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2baa0;}
L1e2bb5f:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2bb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2bb70:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,8);
esp=esp-0x88u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2bccc;}
L1e2bb9c:;
ecx=M32(ebx,16);
edx=M32(ebx,20);
edi=M32(ebx,24);
L1e2bba5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2bcc9;}
L1e2bbad:;
eax=M32(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edx,4);
x0=S_cvtpd2ps(x0,x0);
eax=(eax+eax*2);
x5=v_d(M32(ecx+eax*8,4));
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
x7=v_d(M32(ecx+eax*8,8));
x1=v_d(M32(ecx+eax*8,28));
x2=v_d(M32(ecx+eax*8,32));
x1=S_subss(x1,x5);
x4=v_d(M32(ecx+eax*8,36));
x2=S_subss(x2,x7);
x6=v_d(M32(ecx+eax*8,40));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,12));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,16));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx+eax*8,20));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,44));
x4=S_subss(x4,v_d(M32(ebp-0x8u,0)));
x6=S_subss(x6,v_d(M32(ebp-0xcu,0)));
x3=v_d(M32(ebp-0x4u,0));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,24));
x0=S_subss(x0,v_d(M32(ecx+eax*8,0)));
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x1=S_addss(x1,x5);
x4=S_mulss(x4,x3);
x2=S_addss(x2,x7);
x0=S_addss(x0,v_d(M32(ecx+eax*8,0)));
eax=M32(ebx,8);
x4=S_addss(x4,v_d(M32(ebp-0x8u,0)));
x6=S_mulss(x6,x3);
M32(eax,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_subss(x0,v_d(M32(ebp-0x14u,0)));
x6=S_addss(x6,v_d(M32(ebp-0xcu,0)));
M32(eax,4)=x1[0];
M32(eax,8)=x2[0];
M32(eax,12)=x4[0];
x0=S_mulss(x0,x3);
M32(eax,16)=x6[0];
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
M32(eax,20)=x0[0];
eax=M32(edi,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edi,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=M32(ebx,8);
eax=eax+0x18u;
M32(ebx,8)=eax;
{u8 a=(u8)eax,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2bba5;}
L1e2bcc9:;
M32(ebx,12)=esi;
L1e2bccc:;
ecx=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2bf60;}
L1e2bcdc:;
eax=M32(ebx,20);
M32(ebp-0x14u,0)=0x0u;
x4=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(eax,4));
x3=v_d(M32(eax,0));
eax=M32(ebx,24);
x3=S_punpckldq(x3,x0);
x3=S_punpcklqdq(x3,x3);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x70u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x80u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x60u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x40u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x50u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x0=MV(ebp-0x40u,0);
esi=(esp+15);
ecx=M32(ebx,16);
esi=esi&0xfffffff0u;
edx=M32(ebx,8);

L1e2be00:;
x1=S_pshufd(x1,x0,13);
x0=S_pshufd(x0,MV(ebp-0x50u,0),13);
x1=S_punpcklqdq(x1,x0);
MV(esi,0)=x1;
eax=M32(esi,0);
x0=MV(ebp-0x60u,0);
x0=S_psrld(x0,0x1ull);
eax=(eax+eax*2);
x6=MV(ecx+eax*8,0);
x5=MV(ecx+eax*8,16);
x7=MV(ecx+eax*8,32);
eax=M32(esi,4);
x4=x5;
x0=S_cvtdq2ps(x0,x0);
eax=(eax+eax*2);
x5=S_shufps(x5,x7,78);
x1=MV(ecx+eax*8,0);
x3=MV(ecx+eax*8,16);
x0=S_mulps(x0,MV(0x3997b00u,0));
x5=S_subps(x5,x6);
x2=MV(ecx+eax*8,32);
x4=S_shufps(x4,x1,68);
x1=S_shufps(x1,x3,78);
x2=S_subps(x2,x1);
MV(ebp-0x30u,0)=x0;
x0=S_shufps(x0,MV(ebp-0x30u,0),85);
x7=S_shufps(x7,x3,238);
x7=S_subps(x7,x4);
x2=S_mulps(x2,x0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x30u,0);
x0=x1;
x0=S_shufps(x0,x1,0);
x5=S_mulps(x5,x0);
x0=x1;
x0=S_shufps(x0,x1,80);
x7=S_mulps(x7,x0);
x5=S_addps(x5,x6);
x0=MV(ebp-0x30u,0);
x0=S_shufps(x0,MV(ebp-0x30u,0),255);
x7=S_addps(x7,x4);
MV(edx,0)=x5;
MV(edx,16)=x7;
MV(edx,32)=x2;
eax=M32(esi,8);
eax=(eax+eax*2);
x6=MV(ecx+eax*8,0);
x5=MV(ecx+eax*8,16);
x7=MV(ecx+eax*8,32);
eax=M32(esi,12);
x4=x5;
x5=S_shufps(x5,x7,78);
x5=S_subps(x5,x6);
eax=(eax+eax*2);
x1=MV(ecx+eax*8,0);
x3=MV(ecx+eax*8,16);
x2=MV(ecx+eax*8,32);
x4=S_shufps(x4,x1,68);
x1=S_shufps(x1,x3,78);
x2=S_subps(x2,x1);
x7=S_shufps(x7,x3,238);
x7=S_subps(x7,x4);
x2=S_mulps(x2,x0);
x2=S_addps(x2,x1);
x1=MV(ebp-0x30u,0);
x0=x1;
x0=S_shufps(x0,x1,170);
x1=S_shufps(x1,x1,250);
x5=S_mulps(x5,x0);
x0=MV(ebp-0x40u,0);
x0=S_paddq(x0,MV(ebp-0x70u,0));
x7=S_mulps(x7,x1);
x1=MV(ebp-0x50u,0);
x5=S_addps(x5,x6);
x1=S_paddq(x1,MV(ebp-0x70u,0));
MV(ebp-0x40u,0)=x0;
x7=S_addps(x7,x4);
MV(ebp-0x50u,0)=x1;
MV(edx,48)=x5;
MV(edx,64)=x7;
MV(edx,80)=x2;
x1=MV(ebp-0x60u,0);
edx=edx+0x60u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_paddd(x1,MV(ebp-0x80u,0));
MV(ebp-0x60u,0)=x1;
if((fa!=fb)){goto L1e2be00;}
L1e2bf4e:;
esi=M32(ebx,12);
M32(ebx,8)=edx;
edx=M32(ebx,20);
eax=M32(ebx,8);
M64(edx,0)=v_lo64(x0);
goto L1e2bf66;
L1e2bf60:;
ecx=M32(ebx,16);
edx=M32(ebx,20);
L1e2bf66:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1e2c08b;}
L1e2bf6f:;
edi=(eax+8);
L1e2bf72:;
eax=M32(edx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edx,4);
x0=S_cvtpd2ps(x0,x0);
eax=(eax+eax*2);
x5=v_d(M32(ecx+eax*8,4));
x0=S_mulss(x0,v_d(M32(0x398f734u,0)));
x7=v_d(M32(ecx+eax*8,8));
x1=v_d(M32(ecx+eax*8,28));
x2=v_d(M32(ecx+eax*8,32));
x1=S_subss(x1,x5);
x4=v_d(M32(ecx+eax*8,36));
x2=S_subss(x2,x7);
x6=v_d(M32(ecx+eax*8,40));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,12));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,16));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,20));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx+eax*8,44));
x4=S_subss(x4,v_d(M32(ebp-0x14u,0)));
x6=S_subss(x6,v_d(M32(ebp-0x10u,0)));
x3=v_d(M32(ebp-0x8u,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx+eax*8,24));
x0=S_subss(x0,v_d(M32(ecx+eax*8,0)));
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x1=S_addss(x1,x5);
x4=S_mulss(x4,x3);
x2=S_addss(x2,x7);
x0=S_addss(x0,v_d(M32(ecx+eax*8,0)));
eax=M32(ebx,24);
x4=S_addss(x4,v_d(M32(ebp-0x14u,0)));
x6=S_mulss(x6,x3);
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_subss(x0,v_d(M32(ebp-0x4u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x10u,0)));
M32(edi-0x4u,0)=x1[0];
M32(edi,0)=x2[0];
M32(edi,4)=x4[0];
x0=S_mulss(x0,x3);
M32(edi,8)=x6[0];
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(edi,12)=x0[0];
eax=M32(eax,0);
{u32 t=(edx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebx,24);
eax=M32(eax,4);
{u32 t=(edx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi+0x18u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2bf72;}
L1e2c08b:;
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2c0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2c0a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
ecx=M32(ebx,8);
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2c15c;}
L1e2c0cd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2c15c;}
L1e2c0d5:;
eax=M32(ebx,24);
x0=v_d(M32(esi,0));
x6=MV(0x3997b00u,0);
edx=M32(ebx,16);
x5=S_pshufd(x5,x0,0);
x0=v_d(M32(eax,0));
x7=S_pshufd(x7,x0,0);
L1e2c0f4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2c156;}
L1e2c0f8:;
eax=M32(esi,4);
x0=x5;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=S_psrld(x0,0x1ull);
x4=S_cvtdq2ps(x4,x0);
x3=MV(eax+edx,16);
x0=MV(eax+edx,32);
x0=S_subps(x0,MV(eax+edx,0));
x2=MV(eax+edx,48);
x4=S_mulps(x4,x6);
x2=S_subps(x2,x3);
x0=S_mulps(x0,x4);
x2=S_mulps(x2,x4);
x0=S_addps(x0,MV(eax+edx,0));
eax=M32(ebx,24);
x2=S_addps(x2,x3);
MV(ecx,0)=x0;
MV(ecx,16)=x2;
eax=M32(eax,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
x0=x7;
eax=M32(ebx,24);
x5=S_paddd(x5,x0);
eax=M32(eax,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x20u;
{u32 a=edi;u32 r=a-1;edi=r;}
{u8 a=(u8)ecx,b=0xfu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1e2c0f4;}
L1e2c156:;
M32(ebx,12)=edi;
M32(ebx,8)=ecx;
L1e2c15c:;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2c3be;}
L1e2c16c:;
eax=M32(ebx,24);
x0=v_d(M32(esi,4));
x3=v_d(M32(esi,0));
x3=S_punpckldq(x3,x0);
edi=M32(eax,4);
esi=edi;
edx=M32(eax,0);
ecx=edi;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0xcu,0)=0x0u;
eax=eax+eax;
x4=v_d(M32(ebp-0xcu,0));
{u32 t=(ebp-0x4u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=edi;
x3=S_punpcklqdq(x3,x3);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
ecx=M32(ebx,24);
M32(ebp-0x10u,0)=esi;
esi=edx;
edx=edi;
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
ecx=M32(ecx,0);
{u32 n=2,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esi=esi+esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(eax);
eax=M32(ebx,24);
x1=v_d(ecx);
x1=S_punpckldq(x1,x0);
x1=S_punpcklqdq(x1,x1);
ecx=M32(eax,0);
MV(ebp-0x50u,0)=x1;
eax=(ecx*4);
x0=v_d(eax);
eax=(ecx+ecx*2);
x0=S_pshufd(x0,x0,0);
ecx=ecx+ecx;
MV(ebp-0x60u,0)=x0;
x2=v_d(eax);
x0=v_d(ecx);
ecx=M32(ebx,24);
x4=S_punpckldq(x4,x0);
eax=M32(ecx,0);
ecx=M32(ebx,20);
x1=v_d(eax);
x0=v_d(M32(ecx,0));
ecx=0;
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x0=S_pshufd(x0,x0,0);
x4=S_paddd(x4,x0);
MV(ebp-0x40u,0)=x4;
x4=v_d(ecx);
x0=v_d(eax);
eax=(ecx+32);
x4=S_punpckldq(x4,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(edi);
x1=v_d(ecx);
x1=S_punpckldq(x1,x2);
x2=v_d(M32(ebp-0x10u,0));
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
x1=v_d(edx);
MV(ebp-0x30u,0)=x4;
x4=v_d(esi);
x4=S_punpckldq(x4,x0);
x1=S_punpckldq(x1,x2);
x4=S_punpckldq(x4,x1);
x4=S_paddq(x4,x3);
MV(ebp-0x20u,0)=x4;
esp=(esp-eax)&0xfffffff0u;
x6=MV(ebp-0x30u,0);
esi=(esp+15);
x7=MV(ebp-0x40u,0);
esi=esi&0xfffffff0u;
x0=MV(ebp-0x20u,0);
ecx=M32(ebx,8);
edx=M32(ebx,16);
L1e2c290:;
x0=S_pshufd(x0,x0,13);
x1=S_pshufd(x1,x6,13);
x1=S_punpcklqdq(x1,x0);
x0=x7;
MV(esi,0)=x1;
eax=M32(esi,0);
x0=S_psrld(x0,0x1ull);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x5=S_cvtdq2ps(x5,x0);
x4=MV(eax+edx,16);
x0=MV(eax+edx,32);
x0=S_subps(x0,MV(eax+edx,0));
x2=MV(eax+edx,48);
x5=S_mulps(x5,MV(0x3997b00u,0));
x2=S_subps(x2,x4);
x6=S_paddq(x6,MV(ebp-0x50u,0));
x7=S_paddd(x7,MV(ebp-0x60u,0));
x1=x5;
x1=S_shufps(x1,x5,0);
x0=S_mulps(x0,x1);
x2=S_mulps(x2,x1);
x1=x5;
x1=S_shufps(x1,x5,85);
x0=S_addps(x0,MV(eax+edx,0));
x2=S_addps(x2,x4);
MV(ecx,0)=x0;
MV(ecx,16)=x2;
eax=M32(esi,4);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x4=MV(eax+edx,16);
x0=MV(eax+edx,32);
x0=S_subps(x0,MV(eax+edx,0));
x2=MV(eax+edx,48);
x2=S_subps(x2,x4);
x0=S_mulps(x0,x1);
x2=S_mulps(x2,x1);
x1=x5;
x1=S_shufps(x1,x5,170);
x0=S_addps(x0,MV(eax+edx,0));
x5=S_shufps(x5,x5,255);
x2=S_addps(x2,x4);
MV(ecx,32)=x0;
MV(ecx,48)=x2;
eax=M32(esi,8);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x4=MV(eax+edx,16);
x0=MV(eax+edx,32);
x0=S_subps(x0,MV(eax+edx,0));
x2=MV(eax+edx,48);
x2=S_subps(x2,x4);
x0=S_mulps(x0,x1);
x2=S_mulps(x2,x1);
x0=S_addps(x0,MV(eax+edx,0));
x2=S_addps(x2,x4);
MV(ecx,64)=x0;
MV(ecx,80)=x2;
eax=M32(esi,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+edx,32);
x0=S_subps(x0,MV(eax+edx,0));
x3=MV(eax+edx,16);
x1=MV(eax+edx,48);
x1=S_subps(x1,x3);
x0=S_mulps(x0,x5);
x1=S_mulps(x1,x5);
x0=S_addps(x0,MV(eax+edx,0));
x1=S_addps(x1,x3);
MV(ecx,96)=x0;
x0=MV(ebp-0x20u,0);
x0=S_paddq(x0,MV(ebp-0x50u,0));
MV(ecx,112)=x1;
ecx=ecx-0xffffff80u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
MV(ebp-0x20u,0)=x0;
if((fa!=fb)){goto L1e2c290;}
L1e2c3b2:;
esi=M32(ebx,20);
edi=M32(ebx,12);
M64(esi,0)=v_lo64(x6);
goto L1e2c3c1;
L1e2c3be:;
edx=M32(ebx,16);
L1e2c3c1:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1e2c443;}
L1e2c3ca:;
eax=M32(ebx,24);
x0=v_d(M32(esi,0));
x6=MV(0x3997b00u,0);
x5=S_pshufd(x5,x0,0);
x0=v_d(M32(eax,0));
x7=S_pshufd(x7,x0,0);
L1e2c3e6:;
eax=M32(esi,4);
x0=x5;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=S_psrld(x0,0x1ull);
x4=S_cvtdq2ps(x4,x0);
x3=MV(eax+edx,16);
x0=MV(eax+edx,32);
x0=S_subps(x0,MV(eax+edx,0));
x2=MV(eax+edx,48);
x4=S_mulps(x4,x6);
x2=S_subps(x2,x3);
x0=S_mulps(x0,x4);
x2=S_mulps(x2,x4);
x0=S_addps(x0,MV(eax+edx,0));
eax=M32(ebx,24);
x2=S_addps(x2,x3);
MV(ecx,0)=x0;
MV(ecx,16)=x2;
eax=M32(eax,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
x0=x7;
eax=M32(ebx,24);
x5=S_paddd(x5,x0);
eax=M32(eax,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=ecx+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2c3e6;}
L1e2c443:;
esp=(ebp-0x70u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2c450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x7=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398f880u,0));
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2c647;}
L1e2c488:;
ebx=M32(ebp,24);
goto L1e2c498;
L1e2c490:;
x2=v_d(M32(0x398fe6cu,0));
L1e2c498:;
eax=M32(esi,0);
ecx=M32(esi,4);
edx=M32(ebp,16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ecx+edx,0);
x1=S_cvtpd2ps(x1,x0);
x5=v_d(eax);
x0=x2;
eax=(u32)(i32)(i8)M8(ecx+edx,1);
edx=M32(esi,0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=S_mulss(x1,x7);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x5=S_cvtdq2ps(x5,x5);
M32(esi,0)=edx;
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
x5=S_mulss(x5,x6);
x5=S_mulss(x5,x0);
x0=v_d(eax);
eax=edx;
x0=S_cvtdq2ps(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x5=S_addss(x5,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
x1=S_cvtpd2ps(x1,x0);
x4=v_d(eax);
x0=x2;
eax=M32(ebp,16);
x1=S_mulss(x1,x7);
x4=S_cvtdq2ps(x4,x4);
eax=(u32)(i32)(i8)M8(ecx+eax,1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
x4=S_mulss(x4,x6);
x4=S_mulss(x4,x0);
x0=v_d(eax);
eax=edx;
x0=S_cvtdq2ps(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
x1=S_cvtpd2ps(x1,x0);
x3=v_d(eax);
x0=x2;
eax=M32(ebp,16);
x3=S_cvtdq2ps(x3,x3);
eax=(u32)(i32)(i8)M8(ecx+eax,1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x1=S_mulss(x1,x7);
M32(esi,0)=edx;
x3=S_mulss(x3,x6);
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
x3=S_mulss(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x2=v_d(eax);
eax=M32(ebp,16);
x2=S_cvtdq2ps(x2,x2);
eax=(u32)(i32)(i8)M8(ecx+eax,1);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x1=S_mulss(x1,x7);
M32(esi,0)=edx;
x2=S_mulss(x2,x6);
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
M32(edi,0)=x5[0];
M32(edi,4)=x4[0];
M32(edi,8)=x3[0];
x2=S_mulss(x2,x0);
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
M32(edi,12)=x2[0];
edi=edi+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2c490;}
L1e2c644:;
ebx=M32(ebp,12);
L1e2c647:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1e2c6c7;}
L1e2c650:;
edx=M32(ebp,24);
L1e2c653:;
eax=M32(esi,0);
ecx=M32(esi,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i8)M8(ecx+eax,0);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=v_d(eax);
eax=M32(ebp,16);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i8)M8(ecx+eax,1);
x2=S_mulss(x2,x7);
x1=S_mulss(x1,x6);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
eax=M32(edx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2c653;}
L1e2c6c7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2c6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2c6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,12);
eax=edx;
x4=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398fe6cu,0));
x5=v_d(M32(0x398f880u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2c9bc;}
L1e2c70d:;

L1e2c710:;
eax=M32(edi,0);
x0=(V){0,0,0,0};
ecx=M32(edi,4);
x3=(V){0,0,0,0};
x1=x6;
edx=M32(edi,0);
x7=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ebx+ecx*2,2);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,0);
x2=S_cvtpd2ps(x2,x0);
x0=(V){0,0,0,0};
x3=S_mulss(x3,x5);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,3);
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x2);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
M32(ebp,16)=x3[0];
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,1);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,x5);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x3=S_mulss(x3,x5);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x1);
x1=x6;
M32(edi,0)=edx;
x3=S_mulss(x3,x2);
M32(edi,4)=ecx;
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
M32(ebp-0x8u,0)=x3[0];
x3=(V){0,0,0,0};
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ebx+ecx*2,2);
x2=S_cvtpd2ps(x2,x0);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,0);
x0=(V){0,0,0,0};
x2=S_mulss(x2,x4);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,3);
x1=S_subss(x1,x2);
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x5);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x2);
x7=S_mulss(x7,x5);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,x5);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x7=S_mulss(x7,x2);
M32(edi,0)=edx;
x0=S_mulss(x0,x1);
M32(edi,4)=ecx;
M32(ebp-0xcu,0)=x3[0];
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ebx+ecx*2,2);
x1=x6;
x6=(V){0,0,0,0};
x3=v_d(M32(0x398f880u,0));
x2=S_cvtpd2ps(x2,x0);
x0=(V){0,0,0,0};
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,0);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,3);
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x5);
x1=S_subss(x1,x2);
x6=S_mulss(x6,x5);
x5=(V){0,0,0,0};
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,1);
x0=S_mulss(x0,x1);
x6=S_mulss(x6,x2);
x5=S_mulss(x5,x3);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,x3);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x5=S_mulss(x5,x2);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x1);
M32(edi,0)=edx;
x1=v_d(M32(0x398fe6cu,0));
M32(edi,4)=ecx;
x5=S_addss(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ebx+ecx*2,2);
x2=S_cvtpd2ps(x2,x0);
x0=(V){0,0,0,0};
x2=S_mulss(x2,x4);
x4=(V){0,0,0,0};
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,0);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,3);
x4=S_mulss(x4,x3);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x3);
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,1);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(0x398f880u,0)));
x4=S_mulss(x4,x2);
x3=S_mulss(x3,x2);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,v_d(M32(0x398f880u,0)));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(ebp-0x4u,0);
M32(edi,0)=edx;
x0=S_mulss(x0,x1);
M32(edi,4)=ecx;
M32(esi,12)=x7[0];
M32(esi,16)=x6[0];
x3=S_addss(x3,x0);
M32(esi,20)=x5[0];
x0=v_d(M32(ebp,16));
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(esi,4)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(esi,8)=x0[0];
M32(esi,24)=x4[0];
M32(esi,28)=x3[0];
x5=v_d(M32(0x398f880u,0));
{u32 a=eax;u32 r=a-1;eax=r;}
x4=v_d(M32(0x398f730u,0));
esi=esi+0x20u;
x6=v_d(M32(0x398fe6cu,0));
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2c710;}
L1e2c9b9:;
edx=M32(ebp,12);
L1e2c9bc:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1e2ca6e;}
L1e2c9c5:;
eax=M32(edi,0);
x2=x6;
ecx=M32(edi,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i8)M8(ebx+ecx*2,3);
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x4);
x4=v_d(eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,1);
x4=S_cvtdq2ps(x4,x4);
x0=v_d(eax);
x2=S_subss(x2,x3);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,2);
x0=S_cvtdq2ps(x0,x0);
x4=S_mulss(x4,x5);
x0=S_mulss(x0,x5);
x1=v_d(eax);
eax=(u32)(i32)(i8)M8(ebx+ecx*2,0);
ecx=M32(ebp,24);
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x3);
x1=S_cvtdq2ps(x1,x1);
x4=S_addss(x4,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
M32(esi,4)=x4[0];
esi=esi+0x8u;
eax=M32(ecx,0);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
x4=v_d(M32(0x398f730u,0));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2c9c5;}
L1e2ca6e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2ca80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2ca80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x7=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398f798u,0));
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2cc77;}
L1e2cab8:;
ebx=M32(ebp,24);
goto L1e2cac8;
L1e2cac0:;
x2=v_d(M32(0x398fe6cu,0));
L1e2cac8:;
eax=M32(esi,0);
ecx=M32(esi,4);
edx=M32(ebp,16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(edx+ecx*2,0);
x1=S_cvtpd2ps(x1,x0);
x5=v_d(eax);
x0=x2;
eax=(u32)(i32)(i16)M16(edx+ecx*2,2);
edx=M32(esi,0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=S_mulss(x1,x7);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x5=S_cvtdq2ps(x5,x5);
M32(esi,0)=edx;
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
x5=S_mulss(x5,x6);
x5=S_mulss(x5,x0);
x0=v_d(eax);
eax=edx;
x0=S_cvtdq2ps(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x5=S_addss(x5,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
x1=S_cvtpd2ps(x1,x0);
x4=v_d(eax);
x0=x2;
eax=M32(ebp,16);
x1=S_mulss(x1,x7);
x4=S_cvtdq2ps(x4,x4);
eax=(u32)(i32)(i16)M16(eax+ecx*2,2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esi,0)=edx;
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
x4=S_mulss(x4,x6);
x4=S_mulss(x4,x0);
x0=v_d(eax);
eax=edx;
x0=S_cvtdq2ps(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x4=S_addss(x4,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
x1=S_cvtpd2ps(x1,x0);
x3=v_d(eax);
x0=x2;
eax=M32(ebp,16);
x3=S_cvtdq2ps(x3,x3);
eax=(u32)(i32)(i16)M16(eax+ecx*2,2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x1=S_mulss(x1,x7);
M32(esi,0)=edx;
x3=S_mulss(x3,x6);
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
x3=S_mulss(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x2=v_d(eax);
eax=M32(ebp,16);
x2=S_cvtdq2ps(x2,x2);
eax=(u32)(i32)(i16)M16(eax+ecx*2,2);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x1=S_mulss(x1,x7);
M32(esi,0)=edx;
x2=S_mulss(x2,x6);
M32(esi,4)=ecx;
x0=S_subss(x0,x1);
M32(edi,0)=x5[0];
M32(edi,4)=x4[0];
M32(edi,8)=x3[0];
x2=S_mulss(x2,x0);
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4u,0)=eax;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
M32(edi,12)=x2[0];
edi=edi+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2cac0;}
L1e2cc74:;
ebx=M32(ebp,12);
L1e2cc77:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1e2ccf7;}
L1e2cc80:;
edx=M32(ebp,24);
L1e2cc83:;
eax=M32(esi,0);
ecx=M32(esi,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
x2=S_cvtpd2ps(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=v_d(eax);
eax=M32(ebp,16);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)M16(eax+ecx*2,2);
x2=S_mulss(x2,x7);
x1=S_mulss(x1,x6);
x0=S_subss(x0,x2);
x1=S_mulss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
eax=M32(edx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2cc83;}
L1e2ccf7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2cd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2cd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,12);
eax=edx;
x4=v_d(M32(0x398f730u,0));
x6=v_d(M32(0x398fe6cu,0));
x5=v_d(M32(0x398f798u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2cfec;}
L1e2cd3d:;
goto L1e2cd48;
L1e2cd40:;
x6=v_d(M32(0x398fe6cu,0));
L1e2cd48:;
eax=M32(esi,0);
x0=(V){0,0,0,0};
ecx=M32(esi,4);
x3=(V){0,0,0,0};
x1=x6;
edx=M32(esi,0);
x7=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(ebx+ecx*4,4);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,0);
x2=S_cvtpd2ps(x2,x0);
x0=(V){0,0,0,0};
x3=S_mulss(x3,x5);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,2);
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x5);
x3=S_mulss(x3,x2);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
M32(ebp,16)=x3[0];
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,6);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,x5);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x3=S_mulss(x3,x5);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x2);
M32(esi,0)=edx;
x3=S_mulss(x3,x1);
x1=x6;
M32(esi,4)=ecx;
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
M32(ebp-0x8u,0)=x3[0];
x3=(V){0,0,0,0};
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(ebx+ecx*4,4);
x2=S_cvtpd2ps(x2,x0);
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,0);
x0=(V){0,0,0,0};
x2=S_mulss(x2,x4);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,2);
x1=S_subss(x1,x2);
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x5);
x7=S_cvtsi2ss(x7,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,6);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x2);
x7=S_mulss(x7,x5);
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,x5);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x7=S_mulss(x7,x1);
M32(esi,0)=edx;
x0=S_mulss(x0,x2);
M32(esi,4)=ecx;
M32(ebp-0xcu,0)=x3[0];
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x7=S_addss(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(ebx+ecx*4,4);
x1=x6;
x6=(V){0,0,0,0};
x3=v_d(M32(0x398f798u,0));
x2=S_cvtpd2ps(x2,x0);
x0=(V){0,0,0,0};
x6=S_cvtsi2ss(x6,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,0);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,2);
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x5);
x1=S_subss(x1,x2);
x6=S_mulss(x6,x5);
x5=(V){0,0,0,0};
x5=S_cvtsi2ss(x5,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,6);
x0=S_mulss(x0,x1);
x6=S_mulss(x6,x2);
x5=S_mulss(x5,x3);
x6=S_addss(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,x3);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
x5=S_mulss(x5,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_mulss(x0,x2);
M32(esi,0)=edx;
x1=v_d(M32(0x398fe6cu,0));
M32(esi,4)=ecx;
x5=S_addss(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(ebx+ecx*4,4);
x2=S_cvtpd2ps(x2,x0);
x0=(V){0,0,0,0};
x2=S_mulss(x2,x4);
x4=(V){0,0,0,0};
x4=S_cvtsi2ss(x4,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,0);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,2);
x4=S_mulss(x4,x3);
x1=S_subss(x1,x2);
x0=S_mulss(x0,x3);
x3=(V){0,0,0,0};
x3=S_cvtsi2ss(x3,(i32)eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,6);
x0=S_mulss(x0,x1);
x3=S_mulss(x3,v_d(M32(0x398f798u,0)));
x4=S_mulss(x4,x2);
x3=S_mulss(x3,x1);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_mulss(x0,v_d(M32(0x398f798u,0)));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(ebp-0x4u,0);
M32(esi,0)=edx;
x0=S_mulss(x0,x2);
M32(esi,4)=ecx;
M32(edi,12)=x7[0];
M32(edi,16)=x6[0];
x3=S_addss(x3,x0);
M32(edi,20)=x5[0];
x0=v_d(M32(ebp,16));
M32(edi,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(edi,4)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(edi,8)=x0[0];
M32(edi,24)=x4[0];
M32(edi,28)=x3[0];
x5=v_d(M32(0x398f798u,0));
{u32 a=eax;u32 r=a-1;eax=r;}
x4=v_d(M32(0x398f730u,0));
edi=edi+0x20u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2cd40;}
L1e2cfe9:;
edx=M32(ebp,12);
L1e2cfec:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1e2d0a6;}
L1e2cff5:;
x6=v_d(M32(0x398f730u,0));

L1e2d000:;
eax=M32(esi,0);
ecx=M32(esi,4);
x2=v_d(M32(0x398fe6cu,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(u32)(i32)(i16)M16(ebx+ecx*4,2);
x4=S_cvtpd2ps(x4,x0);
x3=v_d(eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,6);
x3=S_cvtdq2ps(x3,x3);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,4);
x0=S_cvtdq2ps(x0,x0);
x4=S_mulss(x4,x6);
x0=S_mulss(x0,x5);
x2=S_subss(x2,x4);
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x4);
x1=v_d(eax);
eax=(u32)(i32)(i16)M16(ebx+ecx*4,0);
ecx=M32(ebp,24);
x3=S_mulss(x3,x2);
x1=S_cvtdq2ps(x1,x1);
x3=S_addss(x3,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x2);
M32(edi,4)=x3[0];
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2d000;}
L1e2d0a6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e2d0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2d0c9)g_esp=esp;eax=f_1e2d110(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e2d0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2d0e9)g_esp=esp;eax=f_1e2d110(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e2d0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2d109)g_esp=esp;eax=f_1e2d110(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2d110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d1d7;}
L1e2d122:;
x6=v_d(M32(0x398f730u,0));
x5=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x398f798u,0));
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
L1e2d145:;
eax=M32(esi,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x6);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2d1c1;}
L1e2d169:;
x2=x5;
x2=S_subss(x2,x3);
L1e2d170:;
ecx=M32(esi,4);
esi=M32(ebp,8);
eax=(ecx+1);
ecx=ecx*edi;
eax=eax*edi;
ecx=ecx+edx;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x1=v_d(eax);
eax=esi;
esi=M32(ebp,12);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x4);
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
M32(ebx,0)=x1[0];
ebx=ebx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2d170;}
L1e2d1be:;
ecx=M32(ebp,16);
L1e2d1c1:;
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2d145;}
L1e2d1d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1e2d1d7:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e2d1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2d1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x6=v_d(M32(0x398f730u,0));
x7=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d352;}
L1e2d210:;
ebx=M32(ebp,24);
L1e2d213:;
eax=M32(esi,0);
edx=M32(ebp,16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,4);
ecx=eax;
x1=S_cvtpd2ps(x1,x0);
x0=x7;
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x5=x1;
x5=S_mulss(x5,v_d(M32(edx+eax*4,4)));
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
edx=M32(esi,0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
x5=S_addss(x5,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(esi,0)=edx;
M32(esi,4)=ecx;
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
x1=S_cvtpd2ps(x1,x0);
x0=x7;
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x4=x1;
x4=S_mulss(x4,v_d(M32(eax+ecx*4,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,0)=edx;
x4=S_addss(x4,x0);
M32(esi,4)=ecx;
x0=v_d(edx);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
x1=S_cvtpd2ps(x1,x0);
x0=x7;
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x3=x1;
x3=S_mulss(x3,v_d(M32(eax+ecx*4,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esi,0)=edx;
x3=S_addss(x3,x0);
M32(esi,4)=ecx;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 b=M32(ebx,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,16);
x1=S_cvtpd2ps(x1,x0);
x0=x7;
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x2=x1;
x2=S_mulss(x2,v_d(M32(eax+ecx*4,4)));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(ebp-0x4u,0);
M32(esi,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
x2=S_addss(x2,x0);
M32(esi,4)=ecx;
M32(edi,0)=x5[0];
M32(edi,4)=x4[0];
M32(edi,8)=x3[0];
M32(edi,12)=x2[0];
edi=edi+0x10u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2d213;}
L1e2d34f:;
ebx=M32(ebp,12);
L1e2d352:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1e2d3b0;}
L1e2d357:;
ecx=M32(ebp,24);
edx=M32(ebp,16);

L1e2d360:;
eax=M32(esi,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,4);
x2=S_cvtpd2ps(x2,x0);
x0=x7;
x2=S_mulss(x2,x6);
x0=S_subss(x0,x2);
x1=x2;
x1=S_mulss(x1,v_d(M32(edx+eax*4,4)));
x0=S_mulss(x0,v_d(M32(edx+eax*4,0)));
x1=S_addss(x1,x0);
M32(edi,0)=x1[0];
edi=edi+0x4u;
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2d360;}
L1e2d3b0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e2d3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=ecx;
x6=v_d(M32(0x398f730u,0));
x7=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
M32(ebp-0x4u,0)=eax;
if(zf){goto L1e2d4ce;}
L1e2d3f0:;
eax=M32(edi,0);
x5=x7;
edx=M32(edi,0);
x3=x7;
ecx=M32(edi,4);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,4);
x1=S_cvtpd2ps(x1,x0);
x1=S_mulss(x1,x6);
x5=S_subss(x5,x1);
x4=x1;
x1=S_mulss(x1,v_d(M32(ebx+eax*8,12)));
x4=S_mulss(x4,v_d(M32(ebx+eax*8,8)));
x0=x5;
x5=S_mulss(x5,v_d(M32(ebx+eax*8,4)));
x0=S_mulss(x0,v_d(M32(ebx+eax*8,0)));
eax=M32(ebp,24);
x5=S_addss(x5,x1);
x4=S_addss(x4,x0);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(edi,0)=edx;
M32(edi,4)=ecx;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,24);
{u32 b=M32(eax,0),a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
x1=S_cvtpd2ps(x1,x0);
x1=S_mulss(x1,x6);
x3=S_subss(x3,x1);
x2=x1;
x2=S_mulss(x2,v_d(M32(ebx+ecx*8,8)));
x1=S_mulss(x1,v_d(M32(ebx+ecx*8,12)));
x0=x3;
x3=S_mulss(x3,v_d(M32(ebx+ecx*8,4)));
x0=S_mulss(x0,v_d(M32(ebx+ecx*8,0)));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(eax,4),a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
eax=M32(ebp-0x4u,0);
x3=S_addss(x3,x1);
M32(edi,0)=edx;
{u32 a=eax;u32 r=a-1;eax=r;}
x2=S_addss(x2,x0);
M32(edi,4)=ecx;
M32(esi,0)=x4[0];
M32(esi,4)=x5[0];
M32(esi,12)=x3[0];
M32(ebp-0x4u,0)=eax;
M32(esi,8)=x2[0];
esi=esi+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2d3f0;}
L1e2d4cb:;
ecx=M32(ebp,12);
L1e2d4ce:;
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1e2d53e;}
L1e2d4d3:;
edx=M32(ebp,24);
L1e2d4d6:;
eax=M32(edi,0);
x1=x7;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,4);
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x6);
x1=S_subss(x1,x3);
x0=x3;
x3=S_mulss(x3,v_d(M32(ebx+eax*8,8)));
x0=S_mulss(x0,v_d(M32(ebx+eax*8,12)));
x2=x1;
x1=S_mulss(x1,v_d(M32(ebx+eax*8,0)));
x2=S_mulss(x2,v_d(M32(ebx+eax*8,4)));
x3=S_addss(x3,x1);
x2=S_addss(x2,x0);
M32(esi,0)=x3[0];
M32(esi,4)=x2[0];
esi=esi+0x8u;
eax=M32(edx,0);
{u32 t=(edi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edx,4);
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2d4d6;}
L1e2d53e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e2d550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2d569)g_esp=esp;eax=f_1e2d5b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e2d570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2d589)g_esp=esp;eax=f_1e2d5b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1e2d590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2d5a9)g_esp=esp;eax=f_1e2d5b0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2d5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2d5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d65d;}
L1e2d5c2:;
x5=v_d(M32(0x398f730u,0));
x4=v_d(M32(0x398fe6cu,0));
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);

L1e2d5e0:;
eax=M32(esi,0);
edx=0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x3=S_cvtpd2ps(x3,x0);
x3=S_mulss(x3,x5);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2d64b;}
L1e2d604:;
x2=x4;
x2=S_subss(x2,x3);

L1e2d610:;
ecx=M32(esi,4);
x1=x3;
esi=M32(ebp,8);
x0=x2;
eax=(ecx+1);
ecx=ecx*edi;
eax=eax*edi;
ecx=ecx+edx;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x1=S_mulss(x1,v_d(M32(esi+eax*4,0)));
eax=esi;
esi=M32(ebp,12);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
x1=S_addss(x1,x0);
M32(ebx,0)=x1[0];
ebx=ebx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2d610;}
L1e2d648:;
ecx=M32(ebp,16);
L1e2d64b:;
eax=M32(ecx,0);
{u32 t=(esi);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,4);
{u32 t=(esi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2d5e0;}
L1e2d65b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1e2d65d:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e2d670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e2d670:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
ecx=M32(0x3cf3208u,0);
eax=edi;
M32(ebp-0x28u,0)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ecx,324);
edx=edx&0x3u;
eax=eax+edx;
esp-=4;M32(esp,0)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0xcu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
CP(0x1e2d6c4)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d6d8;}
L1e2d6cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d6d8;}
L1e2d6cf:;
eax=M32(ebp-0x24u,0);
{u32 t=(esi+996),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1e2d6d8:;
ecx=M32(ebp-0xcu,0);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ecx+edi);
esp-=4;M32(esp,0)=0x14u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=0x3934378u;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e2d700)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d716;}
L1e2d709:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d716;}
L1e2d70d:;
eax=M32(ebp-0x24u,0);
{u32 t=(esi+996),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1e2d716:;
esi=M32(ebx,8);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x20u,0)=x0[0];
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1e2d734)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x24u,0)=x0[0];
x0=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x2=x2;CP(0x1e2d74a)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x24u,0));
esp=esp-0x8u;
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
x1=S_addss(x1,v_d(M32(0x398fc00u,0)));
x0=S_cvtps2pd(x0,x1);
M64(ebp-0x40u,0)=v_lo64(x0);
fp_push(MD(ebp-0x40u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1e2d775)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x28u,0);
esp=esp+0x8u;
MD(ebp-0x40u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x40u,0));
x0=S_cvtpd2ps(x0,x0);
eax=S_tt(v_f(x0));
M32(ebp-0x3cu,0)=eax;
M32(ecx,4)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d9de;}
L1e2d79c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d9de;}
L1e2d7a4:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(0x39907e8u,0));
M32(ecx,0)=esi;
M32(ecx,8)=edi;
M32(ecx,12)=eax;
M32(ebp-0x4u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1e2d8b5;}
L1e2d7c5:;
eax=(esi+esi);
M32(ebp-0x18u,0)=0x1u;
x0=v_d(eax);
x2=x1;
x2=S_divss(x2,v_d(M32(ebp-0x20u,0)));
eax=M32(ebp-0x14u,0);
edx=0;
esi=M32(ebp-0xcu,0);
M32(ebp-0x24u,0)=edx;
eax=(edi+eax*4);
M32(ebp-0x14u,0)=eax;
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x30u,0)=x2[0];
x1=S_divss(x1,x0);
M32(ebp-0x2cu,0)=x1[0];

L1e2d800:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x10u,0)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1e2d818)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_q(M64(ebp-0x10u,0));
M32(edi+eax*8,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1e2d831)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(edi+eax*8,4)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x10u,0)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1e2d85f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_q(M64(ebp-0x10u,0));
M32(eax,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1e2d877)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x18u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x4u;
x2=v_d(M32(ebp-0x30u,0));
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x24u,0)=edx;
M32(ecx,4)=x0[0];
ecx=ecx+0x8u;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2d800;}
L1e2d8aa:;
x1=v_d(M32(0x39907e8u,0));
esi=M32(ebx,8);
L1e2d8b5:;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
ecx=(edx+eax);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2d9be;}
L1e2d8cc:;
x1=S_divss(x1,v_d(M32(ebp-0x20u,0)));
eax=M32(ebp-0x34u,0);
edi=0x2u;
M32(ebp-0x24u,0)=ecx;
esi=(eax+esi*4);
M32(ebp-0x30u,0)=x1[0];
L1e2d8e4:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edi);
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
M64(ebp-0x38u,0)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1e2d8fc)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_q(M64(ebp-0x38u,0));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(esi,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1e2d919)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x30u,0));
esi=(esi+8);
x0=S_cvtsd2ss(x0,x0);
edi=edi+0x4u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esi-0x4u,0)=x0[0];
if((fa!=fb)){goto L1e2d8e4;}
L1e2d942:;
edx=M32(ebp-0x3cu,0);
edi=0x1u;
eax=edi;
M32(ebp-0x18u,0)=0x0u;
ecx=(edx-0x2u);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx-0x1u);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x14u,0)=esi;
L1e2d966:;
ecx=0;
edx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d999;}
L1e2d971:;
eax=esi;
L1e2d973:;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2d984;}
L1e2d981:;
{u32 n=ecx&31,a=edx;edx=a|(1u<<n);}
L1e2d984:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2d973;}
L1e2d990:;
eax=M32(ebp-0x4u,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=esi;
L1e2d999:;
ecx=M32(ebp-0x18u,0);
eax=edx;
esi=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&edi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi+ecx*8,0)=eax;
eax=esi;
esi=M32(ebp-0x14u,0);
M32(eax+ecx*8,4)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2d966;}
L1e2d9be:;
x0=v_d(M32(0x39908ecu,0));
eax=0;
x0=S_divss(x0,v_d(M32(ebp-0x20u,0)));
edx=M32(ebp-0x28u,0);
M32(edx,16)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1e2d9de:;
edi=M32(esp,0);esp+=4;
eax=0xffffff75u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1e2d9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e2d9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2da1d;}
L1e2d9fb:;
esp-=4;M32(esp,0)=0x460u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e2da08)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1e2da1d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2da1d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2da20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e2da20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2da4d;}
L1e2da2b:;
esp-=4;M32(esp,0)=0x41cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e2da38)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1e2da4d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2da4d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2da50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2da50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x118u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,28);
ebx=ebx|0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8u,0)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x460u;
ecx=M32(eax,324);
M32(ebp-0x10u,0)=0x0u;
CP(0x1e2da8f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2dab4;}
L1e2da98:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2dab4;}
L1e2da9f:;
{u32 t=(eax+996),b=0x460u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=v_d(edi);
x7=S_pshufd(x7,x0,0);
goto L1e2dac5;
L1e2dab4:;
x0=v_d(edi);
x7=S_pshufd(x7,x0,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2de47;}
L1e2dac5:;
esi=M32(ebp,16);
edx=0x5u;
ecx=esi;
CP(0x1e2dad4)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
M32(ebp-0xcu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2db21;}
L1e2dae1:;
eax=(edi+4);
M32(ebp-0x4u,0)=eax;

L1e2daf0:;
edx=0x4u;
ecx=esi;
CP(0x1e2dafc)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2de25;}
L1e2db09:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ebx;}
ecx=ecx+0x4u;
ebx=eax;
M32(ebp-0x4u,0)=ecx;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2daf0;}
L1e2db21:;
eax=(ebx+1);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
ecx=0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2dc08;}
L1e2db3b:;
eax=(edi+320);
M32(ebp-0xcu,0)=eax;
ebx=(edi+192);

L1e2db50:;
edx=0x3u;
ecx=esi;
CP(0x1e2db5c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x2u;
ecx=esi;
M32(ebx-0x40u,0)=eax;
CP(0x1e2db6c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2de22;}
L1e2db76:;
if(((i32)fr==0)){goto L1e2db87;}
L1e2db78:;
edx=0x8u;
ecx=esi;
CP(0x1e2db84)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,64)=eax;
L1e2db87:;
eax=M32(ebx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2de22;}
L1e2db92:;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2de22;}
L1e2db9e:;
ecx=M32(ebx,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2dbe9;}
L1e2dbad:;
esi=M32(ebp-0xcu,0);
L1e2dbb0:;
ecx=M32(ebp,16);
edx=0x8u;
CP(0x1e2dbbd)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2de22;}
L1e2dbc9:;
ecx=M32(ebp-0x8u,0);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2de22;}
L1e2dbd5:;
ecx=M32(ebx,0);
eax=0x1u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2dbb0;}
L1e2dbe6:;
esi=M32(ebp,16);
L1e2dbe9:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0x4u;
{u32 t=(ebp-0xcu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2db50;}
L1e2dc00:;
edi=M32(ebp,12);
ecx=0x2u;
L1e2dc08:;
edx=ecx;
ecx=esi;
CP(0x1e2dc11)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x4u;
ecx=esi;
M32(edi,832)=eax;
CP(0x1e2dc24)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2de25;}
L1e2dc2e:;
edx=0;
esi=0;
M32(ebp-0x8u,0)=edx;
{u32 a=M32(edi,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2dca7;}
L1e2dc39:;
eax=(edi+4);
ecx=0;
M32(ebp-0x4u,0)=eax;
L1e2dc41:;
eax=M32(eax,0);
ecx=ecx+M32(edi+eax*4,128);
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2dc96;}
L1e2dc51:;
edi=(edi+esi*4);
edi=edi+0x34cu;

L1e2dc60:;
ecx=M32(ebp,16);
edx=ebx;
CP(0x1e2dc6a)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2de22;}
L1e2dc74:;
edx=0x1u;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2de22;}
L1e2dc85:;
ecx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x4u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2dc60;}
L1e2dc90:;
edi=M32(ebp,12);
edx=M32(ebp-0x8u,0);
L1e2dc96:;
eax=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2dc41;}
L1e2dca7:;
ecx=ebx;
M32(edi,836)=0x0u;
eax=0x1u;
esi=0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,840)=eax;
edi=M32(ebp-0x10u,0);
edi=edi+0x2u;
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ddd4;}
L1e2dcd3:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e2ddb7;}
L1e2dcdc:;
x5=MV(0x3994d50u,0);
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1e2dcf1;}
L1e2dcec:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1e2dcf1:;
x6=MV(0x3996b40u,0);
ecx=edi;
ecx=ecx-eax;
ebx=0xe0u;
eax=0x2u;
M32(ebp-0x14u,0)=ecx;
edi=ecx;
x4=v_d(eax);

L1e2dd10:;
x0=v_d(esi);
eax=(ebx-0xbu);
x0=S_pshufd(x0,x0,0);
ecx=(ebx-0x2u);
x0=S_paddd(x0,x6);
x2=v_d(ebx);
x0=S_pslld(x0,v_lo64(x4));
edx=(ebx-0x3u);
x1=v_d(ecx);
x0=S_paddd(x0,x7);
x3=v_d(edx);
MV(ebp+esi*4-0x118u,0)=x0;
x0=v_d(eax);
eax=(ebx-0x7u);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x5);
x1=S_punpckldq(x1,x2);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x7);
MV(ebp+esi*4-0x108u,0)=x0;
x0=v_d(eax);
eax=(ebx-0x1u);
x0=S_pshufd(x0,x0,0);
ebx=ebx+0x10u;
x0=S_paddd(x0,x5);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x7);
MV(ebp+esi*4-0xf8u,0)=x0;
x0=v_d(eax);
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
x3=S_pslld(x3,v_lo64(x4));
x3=S_paddd(x3,x7);
MV(ebp+esi*4-0xe8u,0)=x3;
esi=esi+0x10u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2dd10;}
L1e2ddb0:;
edi=M32(ebp-0x8u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2ddd4;}
L1e2ddb7:;
ebx=M32(ebp,12);
eax=(ebx+836);
eax=(eax+esi*4);
L1e2ddc3:;
M32(ebp+esi*4-0x118u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ddc3;}
L1e2ddd2:;
goto L1e2ddd7;
L1e2ddd4:;
ebx=M32(ebp,12);
L1e2ddd7:;
esp-=4;M32(esp,0)=0x1afe450u;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1e2ddeb)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
esp=esp+0x10u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2de19;}
L1e2ddf7:;

L1e2de00:;
eax=M32(ebp+edx*4-0x11cu,0);
ecx=M32(ebp+edx*4-0x118u,0);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2de22;}
L1e2de14:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2de00;}
L1e2de19:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2de22:;
edi=M32(ebp,12);
L1e2de25:;
esp-=4;M32(esp,0)=0x460u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1e2de32)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1e2de47)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2de47:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2de50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2de50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
x0=v_d(edi);
esp-=4;M32(esp,0)=0x3934378u;
x0=S_pshufd(x0,x0,0);
esp-=4;M32(esp,0)=0x41cu;
MV(ebp-0x30u,0)=x0;
CP(0x1e2de9e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e2a9;}
L1e2deab:;
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2debc;}
L1e2deb2:;
{u32 t=(eax+996),b=0x41cu;M32(t,0)=(u32)(M32(t,0)+b);}
L1e2debc:;
M32(ecx,1036)=edi;
edx=0;
eax=M32(edi,840);
M32(ecx,1028)=eax;
eax=0;
esi=M32(edi,0);
M32(ebp-0x4u,0)=edx;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2df21;}
L1e2dedc:;
esi=esi+0xfffffffeu;
edx=(edi+8);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=0;
eax=(esi+esi);
M32(ebp-0x18u,0)=eax;

L1e2def0:;
eax=M32(edx-0x4u,0);
edx=(edx+8);
ecx=ecx+M32(edi+eax*4,128);
eax=M32(edx-0x8u,0);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
ecx=ecx+M32(edi+eax*4,128);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2def0;}
L1e2df18:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x18u,0);
L1e2df21:;
esi=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2df32;}
L1e2df27:;
eax=M32(edi+eax*4,4);
esi=M32(edi+eax*4,128);
L1e2df32:;
eax=M32(ebp-0x4u,0);
edi=0;
eax=eax+edx;
esi=esi+eax;
M32(ebp-0x18u,0)=esi;
esi=esi+0x2u;
M32(ebp-0x4u,0)=esi;
edx=(edi+2);
M32(ecx,1024)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2e052;}
L1e2df55:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e2e034;}
L1e2df5e:;
x6=MV(0x3994d50u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1e2df73;}
L1e2df6e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1e2df73:;
x7=MV(0x3996b40u,0);
ecx=esi;
x5=MV(ebp-0x30u,0);
ecx=ecx-eax;
M32(ebp-0xcu,0)=ecx;
esi=0xe0u;
x4=v_d(edx);

L1e2df90:;
x0=v_d(edi);
eax=(esi-0xbu);
x0=S_pshufd(x0,x0,0);
ecx=(esi-0x2u);
x0=S_paddd(x0,x7);
x2=v_d(esi);
x0=S_pslld(x0,v_lo64(x4));
edx=(esi-0x3u);
x1=v_d(ecx);
x0=S_paddd(x0,x5);
x3=v_d(edx);
MV(ebp+edi*4-0x138u,0)=x0;
x0=v_d(eax);
eax=(esi-0x7u);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x6);
x1=S_punpckldq(x1,x2);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x5);
MV(ebp+edi*4-0x128u,0)=x0;
x0=v_d(eax);
eax=(esi-0x1u);
x0=S_pshufd(x0,x0,0);
esi=esi+0x10u;
x0=S_paddd(x0,x6);
x0=S_pslld(x0,v_lo64(x4));
x0=S_paddd(x0,x5);
MV(ebp+edi*4-0x118u,0)=x0;
x0=v_d(eax);
x3=S_punpckldq(x3,x0);
x3=S_punpckldq(x3,x1);
x3=S_pslld(x3,v_lo64(x4));
x3=S_paddd(x3,x5);
MV(ebp+edi*4-0x108u,0)=x3;
edi=edi+0x10u;
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2df90;}
L1e2e031:;
esi=M32(ebp-0x4u,0);
L1e2e034:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e052;}
L1e2e038:;
eax=M32(ebx,16);
eax=(eax+edi*4);
eax=eax+0x344u;
L1e2e043:;
M32(ebp+edi*4-0x138u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e043;}
L1e2e052:;
esp-=4;M32(esp,0)=0x1afe450u;
esp-=4;M32(esp,0)=0x4u;
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1e2e066)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2e185;}
L1e2e073:;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e2e14d;}
L1e2e07f:;
eax=(ebp+esi*4-0x13cu);
edx=(ecx-0x4u);
edx=(edx+esi*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e2e09e;}
L1e2e090:;
eax=(ebp-0x138u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1e2e14d;}
L1e2e09e:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1e2e0ac;}
L1e2e0a7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1e2e0ac:;
edx=esi;
esi=(ebp-0x138u);
edx=edx-eax;
esi=esi-ecx;
eax=0xfffffcbcu;
M32(ebp-0xcu,0)=esi;
eax=eax-M32(ebx,16);
esi=(ebp-0x128u);
esi=esi-ecx;
M32(ebp-0x14u,0)=esi;
x0=v_d(eax);
eax=0x2u;
x1=S_pshufd(x1,x0,0);
x2=v_d(eax);
eax=(ecx+32);
ecx=M32(ebp-0xcu,0);

L1e2e0f0:;
x0=MV(ebp+edi*4-0x138u,0);
esi=M32(ebp-0x14u,0);
eax=(eax+64);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
MV(eax-0x60u,0)=x0;
x0=MV(ebp+edi*4-0x128u,0);
edi=edi+0x10u;
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
MV(eax-0x50u,0)=x0;
x0=MV(ecx+eax-0x40u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
MV(eax-0x40u,0)=x0;
x0=MV(esi+eax-0x40u,0);
esi=M32(ebp-0x4u,0);
x0=S_paddd(x0,x1);
x0=S_psrad(x0,v_lo64(x2));
MV(eax-0x30u,0)=x0;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e0f0;}
L1e2e14a:;
ecx=M32(ebp-0x8u,0);
L1e2e14d:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e185;}
L1e2e151:;
eax=(ebp-0x138u);
M32(ebp-0xcu,0)=esi;
eax=eax-ecx;
edx=(ecx+edi*4);
ecx=M32(ebx,16);
esi=esi-edi;
M32(ebp-0x14u,0)=eax;
L1e2e167:;
eax=M32(eax+edx,0);
edx=(edx+4);
eax=eax-ecx;
eax=eax-0x344u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx-0x4u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2e167;}
L1e2e182:;
esi=M32(ebp-0x4u,0);
L1e2e185:;
edi=M32(ebp-0x8u,0);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2e19f;}
L1e2e18e:;

L1e2e190:;
eax=M32(edi+ecx*4,0);
M32(edi+eax*4,260)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e190;}
L1e2e19f:;
ecx=M32(ebx,16);
eax=M32(ecx,832);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1e2e1e3;}
L1e2e1ae:;
switch(eax){case 0:goto L1e2e1b5;case 1:goto L1e2e1c1;case 2:goto L1e2e1cd;case 3:goto L1e2e1d9;default:BADJMP(0x1e2e1ae,eax);}
L1e2e1b5:;
M32(edi,1032)=0x100u;
goto L1e2e1e3;
L1e2e1c1:;
M32(edi,1032)=0x80u;
goto L1e2e1e3;
L1e2e1cd:;
M32(edi,1032)=0x56u;
goto L1e2e1e3;
L1e2e1d9:;
M32(edi,1032)=0x40u;
L1e2e1e3:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e29d;}
L1e2e1ed:;
eax=(edi+520);
edx=0x2u;
M32(ebp-0xcu,0)=eax;
eax=(ecx+844);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=eax;

L1e2e210:;
edi=M32(edi,1028);
esi=0;
ecx=0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0x1cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2e26f;}
L1e2e22f:;
edx=M32(ebx,16);
edx=edx+0x344u;
L1e2e238:;
eax=M32(edx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e24d;}
L1e2e23e:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if(((i32)fa>=(i32)fb)){goto L1e2e24d;}
L1e2e248:;
M32(ebp-0x20u,0)=ecx;
esi=eax;
L1e2e24d:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e263;}
L1e2e251:;
edi=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
if(((i32)fa<=(i32)fb)){goto L1e2e263;}
L1e2e25b:;
edi=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
L1e2e263:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e238;}
L1e2e26c:;
edx=M32(ebp-0x10u,0);
L1e2e26f:;
ecx=M32(ebp-0xcu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x8u,0);
M32(ecx,252)=eax;
eax=M32(ebp-0x14u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=(edx-0x2u);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e210;}
L1e2e29d:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2e2a9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2e2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e2e2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=M32(edx,1036);
edx=0x1u;
M32(ebp-0x4u,0)=esi;
eax=M32(edi,64);
ebx=(edi+4);
ecx=ebx;
M32(ebp-0x20u,0)=ebx;
eax=M32(eax,0);
eax=M32(eax,28);
eax=M32(eax,2844);
M32(ebp-0x10u,0)=eax;
CP(0x1e2e30b)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2e4a1;}
L1e2e314:;
eax=M32(ebp,16);
edx=edi;
ecx=M32(ebp,8);
eax=M32(eax,1024);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1e2e32b)g_esp=esp;eax=f_1e259a0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
eax=M32(ebp,16);
edx=0x0u;
M32(ebp,12)=edi;
ecx=M32(eax,1032);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1e2e34b;}
L1e2e346:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1e2e346;}
L1e2e34b:;
ecx=ebx;
CP(0x1e2e352)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
edx=0x0u;
eax=M32(ebp,16);
eax=M32(eax,1032);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1e2e36c;}
L1e2e367:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1e2e367;}
L1e2e36c:;
ecx=ebx;
CP(0x1e2e373)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=edi;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0xcu,0)=0x2u;
M32(edx,4)=eax;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e4ad;}
L1e2e38f:;
ecx=(esi+4);
M32(ebp-0x1cu,0)=ecx;

L1e2e3a0:;
edi=M32(ecx,0);
edx=0x1u;
ecx=M32(esi+edi*4,192);
eax=M32(esi+edi*4,128);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x24u,0)=edx;
edx=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e400;}
L1e2e3c6:;
esi=M32(esi+edi*4,256)*0x2cu;
esi=esi+M32(ebp-0x10u,0);
{u32 a=M32(esi,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e4a1;}
L1e2e3da:;
edx=ebx;
ecx=esi;
CP(0x1e2e3e3)g_esp=esp;eax=f_1e27a30(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2e4a1;}
L1e2e3eb:;
ecx=M32(esi,24);
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2e4a1;}
L1e2e3fa:;
esi=M32(ebp-0x4u,0);
eax=M32(ebp-0x14u,0);
L1e2e400:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2e47c;}
L1e2e406:;
ecx=M32(ebp-0xcu,0);
edi=(edi*8+80);
eax=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(ebp,12);
M32(ebp-0x24u,0)=eax;
edi=(edi+ecx*4);
ecx=M32(ebp-0x8u,0);
goto L1e2e428;
L1e2e425:;
eax=M32(ebp-0x24u,0);
L1e2e428:;
eax=eax&edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=edx;
eax=M32(esi+eax*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2e46b;}
L1e2e439:;
esi=eax*0x2cu;
esi=esi+M32(ebp-0x10u,0);
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e49b;}
L1e2e445:;
edx=M32(ebp-0x20u,0);
ecx=esi;
CP(0x1e2e44f)g_esp=esp;eax=f_1e27a30(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2e49b;}
L1e2e453:;
ecx=M32(esi,24);
eax=M32(ecx+eax*4,0);
M32(edi,0)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2e4a1;}
L1e2e460:;
edx=M32(ebp-0x2cu,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
goto L1e2e471;
L1e2e46b:;
M32(edi,0)=0x0u;
L1e2e471:;
eax=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e425;}
L1e2e47c:;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e4aa;}
L1e2e493:;
ebx=M32(ebp-0x20u,0);
goto L1e2e3a0;
L1e2e49b:;
M32(edi,0)=0xffffffffu;
L1e2e4a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2e4aa:;
edx=M32(ebp,12);
L1e2e4ad:;
eax=M32(ebp,16);
M32(ebp-0x20u,0)=0x2u;
{u32 a=M32(eax,1024),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e5c2;}
L1e2e4c4:;
ecx=(eax+520);
eax=(esi+844);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;

L1e2e4e0:;
eax=M32(ecx,252);
edi=M32(esi+eax*4,836);
esi=M32(ecx,0);
eax=M32(edx+eax*4,0);
ecx=M32(ebp-0xcu,0);
eax=eax&0x7fffu;
M32(ebp-0x2cu,0)=eax;
ebx=M32(edx+esi*4,0);
ebx=ebx&0x7fffu;
ecx=M32(ecx,0);
ebx=ebx-eax;
eax=ebx;
ecx=ecx-edi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
ecx=M32(ecx+esi*4,836);
ecx=ecx-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2e523);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x2cu,0);
edx=M32(ebp,12);
ecx=(eax+esi);
esi=esi-eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x20u,0);
if(!((i32)fr<0)){esi=ecx;}
eax=M32(edx+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e596;}
L1e2e53f:;
edx=M32(ebp,16);
ecx=esi;
edx=M32(edx,1032);
edx=edx-esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
ecx=ecx+ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e566;}
L1e2e557:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e55f;}
L1e2e55b:;
eax=eax-esi;
goto L1e2e573;
L1e2e55f:;
edx=edx-eax;
eax=(edx-0x1u);
goto L1e2e573;
L1e2e566:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1e2e571;}
L1e2e56a:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1e2e573;
L1e2e571:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1e2e573:;
edx=M32(ebp,12);
eax=eax+esi;
ecx=M32(ebp-0x8u,0);
M32(edx+ebx*4,0)=eax;
eax=M32(ecx,252);
{u32 t=(edx+eax*4),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ecx,0);
{u32 t=(edx+eax*4),b=0x7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L1e2e5a2;
L1e2e596:;
ecx=M32(ebp-0x8u,0);
esi=esi|0x8000u;
M32(edx+ebx*4,0)=esi;
L1e2e5a2:;
eax=M32(ebp,16);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
esi=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=M32(eax,1024);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e4e0;}
L1e2e5c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2e5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1e2e5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,12);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,1036);
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,64);
ecx=M32(ecx,28);
eax=M32(eax,0);
eax=M32(eax,28);
eax=M32(eax+ecx*4,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=M32(ebp,16);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e81e;}
L1e2e609:;
ecx=M32(eax,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ecx=ecx*M32(eax,832);
edi=0;
eax=0x1u;
M32(ebp-0xcu,0)=edi;
ebx=0;
M32(ebp-0x10u,0)=eax;
M32(ebp,8)=ecx;
{u32 a=M32(edx,1024),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e73d;}
L1e2e638:;

L1e2e640:;
esi=M32(edx+eax*4,0);
eax=M32(ebp,16);
eax=M32(eax+esi*4,0);
edx=eax;
edx=edx&0x7fffu;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2e724;}
L1e2e659:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebx,832);
ebx=M32(ebx+esi*4,836);
eax=eax*edx;
M32(ebp-0x28u,0)=ebx;
esi=eax;
M32(ebp-0x2cu,0)=eax;
esi=esi-ecx;
ecx=ebx;
ecx=ecx-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
edi=0;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2e67f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x8u,0)=ecx;
ecx=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
eax=eax*M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=esi;
ecx=ecx^edx;
esi=ebx;
ecx=ecx-edx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp,8);
eax=eax-ecx;
{u32 a=M32(ebp-0x14u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if(((i32)fa<=(i32)fb)){esi=M32(ebp-0x14u,0);}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x24u,0)=esi;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e6d8;}
L1e2e6c2:;
eax=M32(ebp,20);
x0=v_d(M32(edx*4+0x2a50a20u,0));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
L1e2e6d8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e719;}
L1e2e6dd:;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x18u,0);
L1e2e6e3:;
edi=edi+ebx;
M32(ebp,8)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e6ee;}
L1e2e6ec:;
edi=edi-esi;
L1e2e6ee:;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x20u,0);}
edx=edx+eax;
eax=M32(ebp,20);
x0=v_d(M32(edx*4+0x2a50a20u,0));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e6e3;}
L1e2e716:;
ebx=M32(ebp-0x28u,0);
L1e2e719:;
ecx=M32(ebp-0x2cu,0);
edi=ebx;
M32(ebp-0xcu,0)=edi;
M32(ebp,8)=ecx;
L1e2e724:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(edx,1024);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e640;}
L1e2e73a:;
esi=M32(ebp-0x14u,0);
L1e2e73d:;
eax=esi;
eax=eax-ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e812;}
L1e2e749:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1e2e7b6;}
L1e2e74e:;
x2=v_d(M32(ecx*4+0x2a50a20u,0));
x2=S_shufps(x2,x2,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1e2e767;}
L1e2e762:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1e2e767:;
edx=M32(ebp,20);
edi=esi;
edi=edi-eax;
eax=(edx+32);
eax=(eax+ebx*4);
L1e2e774:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ebx=ebx+0x10u;
x1=x2;
x0=S_mulps(x0,x2);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e774;}
L1e2e7ad:;
M32(ebp,12)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e812;}
L1e2e7b4:;
goto L1e2e7b9;
L1e2e7b6:;
edx=M32(ebp,20);
L1e2e7b9:;
x1=v_d(M32(ecx*4+0x2a50a20u,0));
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e800;}
L1e2e7cb:;
ecx=esi;
x1=S_shufps(x1,x1,0);
ecx=ecx-ebx;
eax=(ebx+2);
ecx=ecx-0x4u;
eax=(edx+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=(ebx+ecx*4);
L1e2e7e3:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2e7e3;}
L1e2e7f6:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2e812;}
L1e2e7fa:;

L1e2e800:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ebx*4,0)));
M32(edx+ebx*4,0)=x0[0];
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e800;}
L1e2e812:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2e81e:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x1e2e830)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2e840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e2e840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e86d;}
L1e2e84b:;
esp-=4;M32(esp,0)=0x714u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e2e858)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1e2e86d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2e86d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2e870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1e2e870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e927;}
L1e2e87f:;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e8ac;}
L1e2e887:;
eax=M32(esi,20);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e8a6;}
L1e2e891:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1e2e8a6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2e8a6:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e887;}
L1e2e8ac:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e2e8c3)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=0;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2e8f0;}
L1e2e8ca:;

L1e2e8d0:;
eax=M32(esi,28);
esp=esp-0x8u;
ecx=M32(0x3cf3208u,0);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e2e8ea)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e8d0;}
L1e2e8f0:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1e2e907)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x2cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e2e911)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1e2e926)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,0);esp+=4;
L1e2e927:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2e930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e2e930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,324);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
edi=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x714u;
CP(0x1e2e95d)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e97f;}
L1e2e966:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2e97f;}
L1e2e96d:;
{u32 t=(eax+996),b=0x714u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,28);
M32(ebp,12)=eax;
goto L1e2e98d;
L1e2e97f:;
eax=M32(esi,28);
M32(ebp,12)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2eb20;}
L1e2e98d:;
esi=M32(ebp,16);
edx=0x18u;
ecx=esi;
CP(0x1e2e99c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x18u;
M32(ebx,0)=eax;
ecx=esi;
CP(0x1e2e9aa)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x18u;
M32(ebx,4)=eax;
ecx=esi;
CP(0x1e2e9b9)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x6u;
ecx=esi;
M32(ebx,8)=eax;
CP(0x1e2e9c9)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=0x8u;
ecx=esi;
M32(ebx,12)=eax;
CP(0x1e2e9d9)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2eafe;}
L1e2e9e4:;
M32(ebp-0x8u,0)=edi;
{u32 a=M32(ebx,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2ea60;}
L1e2e9ec:;
eax=(ebx+20);
M32(ebp-0xcu,0)=eax;
goto L1e2e9f7;
L1e2e9f4:;
esi=M32(ebp,16);
L1e2e9f7:;
edx=0x3u;
ecx=esi;
CP(0x1e2ea03)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
edx=0x1u;
esi=eax;
CP(0x1e2ea12)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2eafe;}
L1e2ea1a:;
if(((i32)fr==0)){goto L1e2ea36;}
L1e2ea1c:;
ecx=M32(ebp,16);
edx=0x5u;
CP(0x1e2ea29)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2eafe;}
L1e2ea31:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi|eax;
L1e2ea36:;
edx=M32(ebp-0xcu,0);
ecx=0;
M32(edx,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ea4c;}
L1e2ea41:;
eax=esi;
eax=eax&0x1u;
ecx=ecx+eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L1e2ea41;}
L1e2ea4c:;
eax=M32(ebp-0x8u,0);
edx=edx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=edx;
edi=edi+ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2e9f4;}
L1e2ea60:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ea8e;}
L1e2ea66:;
ebx=ebx+0x114u;

L1e2ea70:;
ecx=M32(ebp,16);
edx=0x8u;
CP(0x1e2ea7d)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2eafb;}
L1e2ea81:;
M32(ebx,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ea70;}
L1e2ea8b:;
ebx=M32(ebp-0x4u,0);
L1e2ea8e:;
ecx=M32(ebp,12);
eax=M32(ebx,16);
esi=M32(ecx,24);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2eafe;}
L1e2ea9b:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2eacb;}
L1e2eaa1:;
edx=(ebx+276);
L1e2eaa7:;
eax=M32(edx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2eafe;}
L1e2eaad:;
ebx=M32(ebp,12);
eax=M32(ebx+eax*4,1820);
ebx=M32(ebp-0x4u,0);
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2eafe;}
L1e2eac0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2eaa7;}
L1e2eac8:;
eax=M32(ebx,16);
L1e2eacb:;
ecx=M32(ebp,12);
edx=0x1u;
eax=M32(ecx+eax*4,1820);
ecx=M32(eax,0);
edi=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2eaf2;}
L1e2eae3:;
esi=M32(ebx,12);
L1e2eae6:;
edx=edx*esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1e2eafe;}
L1e2eaed:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1e2eae6;}
L1e2eaf2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2eafb:;
ebx=M32(ebp-0x4u,0);
L1e2eafe:;
esp-=4;M32(esp,0)=0x714u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1e2eb0b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1e2eb20)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2eb20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2eb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e2eb30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ecx=M32(eax,324);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0x2cu;
CP(0x1e2eb59)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=M32(ebp,8);
edi=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2eb7a;}
L1e2eb65:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2eb7a;}
L1e2eb69:;
{u32 t=(ebx+996),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
esi=M32(eax,28);
M32(ebp-0x10u,0)=esi;
goto L1e2eb8a;
L1e2eb7a:;
eax=M32(esi,0);
esi=M32(eax,28);
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ee42;}
L1e2eb8a:;
ecx=M32(ebp,16);
M32(edi,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(ecx,12);
M32(edi,4)=edx;
eax=M32(esi,2844);
M32(edi,12)=eax;
ecx=M32(ecx,16)*0x2cu;
eax=M32(esi,2844);
esi=(edx*4);
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=esi;
eax=eax+ecx;
M32(edi,16)=eax;
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,324);
CP(0x1e2ebd5)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ebe8;}
L1e2ebd9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ebe8;}
L1e2ebdd:;
{u32 t=(ebx+996),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,20)=eax;
goto L1e2ebf3;
L1e2ebe8:;
M32(edi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ee42;}
L1e2ebf3:;
ecx=M32(edi,4);
edx=0;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ed08;}
L1e2ec06:;
eax=M32(ebp,16);
eax=eax+0x14u;
M32(ebp-0xcu,0)=edx;
ecx=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp,12)=ecx;
goto L1e2ec23;
L1e2ec20:;
ecx=M32(ebp,12);
L1e2ec23:;
eax=M32(eax+edx*4,0);
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ecf3;}
L1e2ec30:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1e2ec30;}
L1e2ec35:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ecf3;}
L1e2ec3d:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
esp-=4;M32(esp,0)=0x1u;
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=(esi*4);
esp-=4;M32(esp,0)=0x0u;
M32(ebp,12)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1e2ec6a)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ec81;}
L1e2ec70:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ec81;}
L1e2ec74:;
ecx=(esi*4);
{u32 t=(ebx+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e2ec81:;
eax=M32(edi,20);
ecx=M32(ebp-0x4u,0);
M32(eax+ecx*4,0)=edx;
edx=ecx;
eax=M32(edi,20);
{u32 a=M32(eax+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2ee42;}
L1e2ec99:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ecf3;}
L1e2ec9f:;
ecx=M32(ebp-0xcu,0);
eax=(ebx+1);
edi=M32(ebp,16);
ecx=ecx+0x45u;
ecx=(edi+ecx*4);
M32(ebp-0x14u,0)=ecx;
L1e2ecb1:;
edi=M32(ebp-0x1cu,0);
{u32 a=M32(edi+edx*4,0),b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp-0x18u,0);
if(((i32)fr==0)){goto L1e2ece6;}
L1e2ecbc:;
edx=M32(ecx,0)*0x2cu;
ecx=M32(ebp-0x10u,0);
{u32 t=(ebp-0xcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+M32(ecx,2844);
ecx=M32(edi,20);
edi=M32(ebp-0x4u,0);
ecx=M32(ecx+edi*4,0);
edi=M32(ebp-0x18u,0);
M32(ecx+ebx*4,0)=edx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x4u,0);
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;
L1e2ece6:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ecb1;}
L1e2eced:;
eax=M32(ebp,12);
M32(ebp,12)=eax;
L1e2ecf3:;
ecx=M32(edi,4);
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=M32(ebp,8);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ec20;}
L1e2ed08:;
eax=M32(ebp-0x8u,0);
edx=0x1u;
M32(edi,24)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ed2b;}
L1e2ed1b:;
esi=eax;

L1e2ed20:;
edx=edx*ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2ed20;}
L1e2ed28:;
M32(edi,24)=edx;
L1e2ed2b:;
eax=M32(ebp,12);
esi=(edx*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,8)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,324);
CP(0x1e2ed54)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ed6a;}
L1e2ed58:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ed6a;}
L1e2ed5f:;
{u32 t=(ecx+996),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edi,28)=eax;
goto L1e2ed75;
L1e2ed6a:;
M32(edi,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ee42;}
L1e2ed75:;
eax=M32(edi,24);
ebx=0;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ee39;}
L1e2ed85:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,4);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2ed86);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x8u,0);
ecx=M32(0x3cf3208u,0);
esi=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
ecx=M32(ecx,324);
eax=(edx*4);
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=ebx;
M32(ebp,16)=esi;
CP(0x1e2edb8)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2edd8;}
L1e2edbe:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2edd8;}
L1e2edc5:;
esi=M32(ebp-0x8u,0);
ecx=(esi*4);
esi=M32(ebp,16);
{u32 t=(eax+996),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
L1e2edd8:;
eax=M32(edi,28);
ecx=(ebx*4);
M32(ebp-0x18u,0)=ecx;
M32(ecx+eax,0)=edx;
eax=M32(edi,28);
{u32 a=M32(ecx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2ee42;}
L1e2edf1:;
ebx=0;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2ee27;}
L1e2edf8:;
eax=M32(ebp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2edfc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=M32(ebp,16);
ecx=esi;
ecx=ecx*eax;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,4);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2ee09);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(edi,28);
M32(ebp,16)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(ecx+eax,0);
M32(ecx+ebx*4,0)=esi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp,16);
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2edf8;}
L1e2ee27:;
ebx=M32(ebp-0x1cu,0);
eax=M32(edi,24);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ed85;}
L1e2ee39:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2ee42:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2ee50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e2ee50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
eax=M32(eax,16);
esi=M32(edx,36);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(ecx,4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if(((i32)fa>=(i32)fb)){eax=esi;}
M32(ebp-0x24u,0)=ecx;
eax=eax-M32(ecx,0);
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f06e;}
L1e2ee8c:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2ee8d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp,16);
M32(ebp-0x10u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2ee99);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
eax=(ebx*4);
esp=(esp-eax)&0xfffffff0u;
esi=0;
M32(ebp-0x14u,0)=esp;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2eed3;}
L1e2eeb2:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L1e2eeb5:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
CP(0x1e2eec1)g_esp=esp;eax=f_1e259a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ecx+esi*4,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2ef0a;}
L1e2eece:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2eeb5;}
L1e2eed3:;
eax=M32(ebp,8);
esi=0;
M32(ebp-0x4u,0)=esi;
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f06e;}
L1e2eee4:;
ecx=M32(ebp-0x10u,0);
L1e2eee7:;
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f061;}
L1e2eef4:;
edx=0;
M32(ebp-0x8u,0)=edx;

L1e2ef00:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2ef81;}
L1e2ef04:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2ef7e;}
L1e2ef08:;
goto L1e2ef23;
L1e2ef0a:;
eax=0xffffff75u;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1e2ef20:;
eax=M32(ebp,8);
L1e2ef23:;
edi=M32(eax,16);
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f06e;}
L1e2ef30:;
edx=M32(ebp-0x18u,0);
ecx=edi;
edx=(edx+4);
CP(0x1e2ef3d)g_esp=esp;eax=f_1e27a30(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f06e;}
L1e2ef45:;
ecx=M32(edi,24);
edx=M32(ecx+eax*4,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f06e;}
L1e2ef54:;
eax=M32(ebp,8);
edi=M32(ebp-0x14u,0);
eax=M32(eax,28);
ecx=M32(edi+esi*4,0);
eax=M32(eax+edx*4,0);
edx=M32(ebp-0x8u,0);
M32(edx+ecx,0)=eax;
eax=M32(edi+esi*4,0);
{u32 a=M32(edx+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f06e;}
L1e2ef76:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ef20;}
L1e2ef7b:;
edi=M32(ebp-0x1cu,0);
L1e2ef7e:;
esi=M32(ebp-0x4u,0);
L1e2ef81:;
ebx=0;
{u32 a=M32(ebp-0x2cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f046;}
L1e2ef8c:;
eax=M32(ebp,16);
ecx=edi;
ecx=ecx*M32(ebp-0xcu,0);
edx=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=ecx;

L1e2efa0:;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f043;}
L1e2efa9:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f02a;}
L1e2efaf:;
eax=M32(ebp-0x14u,0);
ecx=esi;
esi=M32(ebp,12);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax-esi;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x30u,0)=eax;
L1e2efc6:;
eax=M32(eax+esi,0);
ecx=M32(ebp-0x8u,0);
eax=M32(eax+ecx,0);
ecx=M32(eax+ebx*4,0);
eax=M32(ebp-0x24u,0);
{u32 a=M32(eax+ecx*4,20),b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f015;}
L1e2efdb:;
eax=M32(ebp,8);
eax=M32(eax,20);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x4u,0);
edx=M32(eax+ecx*4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f012;}
L1e2efee:;
eax=M32(ebp-0x24u,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,20);CP(0x1e2f00a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f06e;}
L1e2f012:;
edx=M32(ebp-0x28u,0);
L1e2f015:;
eax=M32(ebp-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2efc6;}
L1e2f021:;
eax=M32(ebp,16);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
L1e2f02a:;
edi=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+edx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=ecx;
{u32 a=ebx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2efa0;}
L1e2f043:;
edx=M32(ebp-0x8u,0);
L1e2f046:;
ebx=M32(ebp,16);
edx=edx+0x4u;
eax=M32(ebp,8);
esi=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2ef00;}
L1e2f05e:;
ecx=M32(ebp-0x10u,0);
L1e2f061:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2eee7;}
L1e2f06e:;
eax=0;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1e2f080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e2f080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
edx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f0d5;}
L1e2f08e:;
edi=M32(ebp,20);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
ebx=ebx-edi;

L1e2f0a0:;
{u32 a=M32(ebx+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f0ac;}
L1e2f0a6:;
eax=M32(ecx,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1e2f0ac:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2f0a0;}
L1e2f0b4:;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f0d5;}
L1e2f0b9:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1e27bb0u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2f0ce)g_esp=esp;eax=f_1e2ee50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2f0d5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2f0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e2f0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
edx=0;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f135;}
L1e2f0ee:;
edi=M32(ebp,20);
ecx=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
ebx=ebx-edi;

L1e2f100:;
{u32 a=M32(ebx+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f10c;}
L1e2f106:;
eax=M32(ecx,0);
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
L1e2f10c:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2f100;}
L1e2f114:;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f135;}
L1e2f119:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1e27ea0u;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1e2f12e)g_esp=esp;eax=f_1e2ee50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2f135:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2f140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1e2f140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=M32(eax,0);
eax=M32(eax,16);
M32(ebp-0x14u,0)=edx;
ecx=M32(edi,36);
ecx=ecx*M32(ebp,28);
esi=M32(eax,0);
eax=M32(edx,4);
ebx=M32(edx,8);
M32(ebp-0xcu,0)=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=esi;
if(((i32)fa>=(i32)fb)){eax=ecx;}
eax=eax-M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f2e5;}
L1e2f17d:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2f17e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1e2f18a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1e2f197)g_esp=esp;eax=f_1e259a0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2f1ad;}
L1e2f1a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2f1ad:;
edx=M32(ebp,28);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f1cb;}
L1e2f1b6:;
ecx=M32(ebp,24);

L1e2f1c0:;
{u32 a=M32(ecx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2f1cb;}
L1e2f1c6:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f1c0;}
L1e2f1cb:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f2e5;}
L1e2f1d3:;
ebx=M32(ebp,16);
ecx=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f2e5;}
L1e2f1e4:;
edx=M32(ebp-0x10u,0);

L1e2f1f0:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f2d8;}
L1e2f1fa:;
eax=esi;
M32(ebp-0x8u,0)=esi;

L1e2f200:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2f250;}
L1e2f204:;
esi=M32(ebx,16);
{u32 a=M32(esi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f2e5;}
L1e2f210:;
edx=M32(ebp,12);
ecx=esi;
edx=(edx+4);
CP(0x1e2f21d)g_esp=esp;eax=f_1e27a30(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f2e5;}
L1e2f225:;
ecx=M32(esi,24);
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f2e5;}
L1e2f234:;
eax=M32(ebx,28);
eax=M32(eax+ecx*4,0);
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f2e5;}
L1e2f247:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
L1e2f250:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f2c7;}
L1e2f257:;
ebx=edi;
ebx=ebx*M32(ebp-0xcu,0);

L1e2f260:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f2c4;}
L1e2f264:;
eax=M32(eax,0);
edx=M32(eax+esi*4,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x14u,0);
{u32 a=M32(ecx+edx*4,20),b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1e2f2b4;}
L1e2f27c:;
eax=M32(ebp,16);
eax=M32(eax,20);
eax=M32(eax+edx*4,0);
ecx=M32(eax+ecx*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f2b1;}
L1e2f28c:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
edx=M32(ebp,20);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1e2f2a9)g_esp=esp;eax=f_1e28060(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f2e5;}
L1e2f2b1:;
ecx=M32(ebp-0x4u,0);
L1e2f2b4:;
ebx=ebx+M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x10u,0);
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f260;}
L1e2f2c4:;
ebx=M32(ebp,16);
L1e2f2c7:;
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f200;}
L1e2f2d5:;
esi=M32(ebp-0x1cu,0);
L1e2f2d8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f1f0;}
L1e2f2e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2f2f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1e2f2f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f31d;}
L1e2f2fb:;
esp-=4;M32(esp,0)=0xc88u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1e2f308)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1e2f31d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2f31d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2f320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1e2f320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(0x3cf3208u,0);
esp=esp-0x10u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x21u;
esp-=4;M32(esp,0)=0x3934378u;
esp-=4;M32(esp,0)=0xc88u;
CP(0x1e2f349)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f36b;}
L1e2f34f:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f36b;}
L1e2f356:;
esi=M32(ebp,12);
{u32 t=(eax+996),b=0xc88u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,28);
M32(ebp-0x8u,0)=eax;
goto L1e2f378;
L1e2f36b:;
esi=M32(ebp,12);
eax=M32(esi,28);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f3d2;}
L1e2f378:;
esp-=4;M32(esp,0)=0xc88u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1e2f385)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp,16);
esp=esp+0xcu;
edx=0x1u;
ecx=ebx;
CP(0x1e2f397)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f39b:;
if(((i32)fr==0)){goto L1e2f3db;}
L1e2f39d:;
edx=0x4u;
ecx=ebx;
CP(0x1e2f3a9)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1e2f3e1;}
L1e2f3b0:;
esp-=4;M32(esp,0)=0xc88u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1e2f3bd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp+0x4u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1e2f3d2)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1e2f3d2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1e2f3db:;
M32(edi,0)=0x1u;
L1e2f3e1:;
edx=0x1u;
ecx=ebx;
CP(0x1e2f3ed)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f3f1:;
if(((i32)fr==0)){goto L1e2f4b9;}
L1e2f3f7:;
edx=0x8u;
ecx=ebx;
CP(0x1e2f403)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,1156)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f3b0;}
L1e2f40e:;
eax=(edi+2184);
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x4u,0)=eax;

L1e2f420:;
eax=M32(esi,4);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax-0x1u);
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f436;}
L1e2f431:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1e2f431;}
L1e2f436:;
ecx=ebx;
CP(0x1e2f43d)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=0;
M32(ebp-0x10u,0)=eax;
M32(ecx-0x400u,0)=eax;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=(ecx-0x1u);
if(((i32)fr==0)){esi=ecx;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1e2f465;}
L1e2f45a:;

L1e2f460:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;zf=((i32)r==0);}
if(!zf){goto L1e2f460;}
L1e2f465:;
ecx=ebx;
CP(0x1e2f46c)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
M32(ecx,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f47c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f484:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f3b0;}
L1e2f48c:;
esi=M32(ebp,12);
ecx=M32(esi,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f3b0;}
L1e2f49a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f3b0;}
L1e2f4a2:;
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,1156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f420;}
L1e2f4b9:;
edx=0x2u;
ecx=ebx;
CP(0x1e2f4c5)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1e2f3b0;}
L1e2f4cd:;
ecx=M32(edi,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f50e;}
L1e2f4d4:;
eax=M32(ebp,12);
esi=0;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f50e;}
L1e2f4de:;
ebx=(edi+4);
L1e2f4e1:;
ecx=M32(ebp,16);
edx=0x4u;
CP(0x1e2f4ee)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
ecx=M32(edi,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f3b0;}
L1e2f4fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f502:;
eax=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+0x4u;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f4e1;}
L1e2f50e:;
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f57c;}
L1e2f514:;
esi=(edi+1092);

L1e2f520:;
ecx=M32(ebp,16);
edx=0x8u;
CP(0x1e2f52d)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
edx=0x8u;
CP(0x1e2f53a)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(esi-0x40u,0)=eax;
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f3b0;}
L1e2f549:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f551:;
ecx=M32(ebp,16);
edx=0x8u;
CP(0x1e2f55e)g_esp=esp;eax=f_1e28340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(esi,0)=eax;
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1e2f3b0;}
L1e2f56c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1e2f3b0;}
L1e2f574:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=ebx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f520;}
L1e2f57c:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1e2f590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1e2f590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,64);
edx=M32(eax,0);
eax=M32(eax,96);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,28);
ebx=M32(edx,28);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x18u,0)=ebx;
eax=M32(ebx+eax*4,0);
M32(ecx,36)=eax;
edi=M32(edx,4);
M32(ebp-0x24u,0)=eax;
esi=(edi*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0xcu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x20u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
eax=esi;
M32(ebp-0x1cu,0)=ebx;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp,16);
edx=esp;
esi=0;
M32(ebp-0x28u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp,12);
if(((i32)fr<=0)){goto L1e2f66e;}
L1e2f5fe:;
eax=M32(ebp-0x24u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=edx;
eax=eax-ebx;
M32(ebp-0x14u,0)=eax;
L1e2f610:;
eax=M32(ecx+esi*4,4);
ecx=M32(ecx+eax*4,1028);
eax=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,796);
edx=M32(eax*4+0x2a50988u,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,20);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,20);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1e2f63e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
edx=(ebx+esi*4);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
M32(edx+ecx,0)=eax;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(edx,0)=ecx;
eax=M32(edi,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1e2f65f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,16);
esp=esp+0x18u;
{u32 a=esi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f610;}
L1e2f66e:;
edx=0;
{u32 a=M32(ecx,1156),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f6b5;}
L1e2f678:;
ecx=ecx+0x888u;

L1e2f680:;
esi=M32(ecx-0x400u,0);
{u32 a=M32(ebx+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2f694;}
L1e2f68c:;
eax=M32(ecx,0);
{u32 a=M32(ebx+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1e2f6a4;}
L1e2f694:;
M32(ebx+esi*4,0)=0x1u;
eax=M32(ecx,0);
M32(ebx+eax*4,0)=0x1u;
L1e2f6a4:;
eax=M32(ebp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=M32(eax,1156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f680;}
L1e2f6b3:;
ecx=eax;
L1e2f6b5:;
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f760;}
L1e2f6c2:;
ecx=ecx+0x444u;
M32(ebp-0x14u,0)=ecx;

L1e2f6d0:;
edx=M32(ebp-0x4u,0);
ecx=0;
esi=0;
{u32 a=M32(edx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1e2f718;}
L1e2f6dc:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0xcu,0);
edi=edi-edx;
L1e2f6e4:;
ebx=M32(ebp,16);
{u32 a=M32(ebx+ecx*4,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L1e2f70c;}
L1e2f6f0:;
eax=0;
{u32 a=M32(ebx+ecx*4,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi+edx,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,0);
eax=M32(eax+ecx*4,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ebp-0x10u,0);
L1e2f70c:;
ebx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f6e4;}
L1e2f715:;
edi=M32(ebp,12);
L1e2f718:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax+ecx*4,1308);
edx=M32(eax*4+0x2a4ff24u,0);
eax=M32(ebp-0x8u,0);
eax=M32(eax,24);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,28);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1e2f747)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x10u,0);
esp=esp+0x18u;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f6d0;}
L1e2f760:;
esi=M32(ecx,1156);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1e2f7fd;}
L1e2f76f:;
eax=M32(ebp-0x24u,0);
ebx=(esi+546);
edx=(u32)((i32)eax>>31);
ebx=(ecx+ebx*4);
eax=eax-edx;
x2=(V){0,0,0,0};
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,12)=eax;
L1e2f786:;
edx=M32(edi,0);
ecx=M32(ebx-0x400u,0);
eax=M32(ebx,0);
ecx=M32(edx+ecx*4,0);
eax=M32(edx+eax*4,0);
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f7f2;}
L1e2f79d:;
eax=eax-ecx;

L1e2f7a0:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax+ecx,0));
if((!(da>db))){goto L1e2f7cd;}
L1e2f7ae:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1e2f7be;}
L1e2f7b3:;
x0=S_subss(x0,x1);
M32(eax+ecx,0)=x0[0];
goto L1e2f7ea;
L1e2f7be:;
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x0[0];
M32(ecx,0)=x1[0];
goto L1e2f7ea;
L1e2f7cd:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1e2f7dd;}
L1e2f7d2:;
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x1[0];
goto L1e2f7ea;
L1e2f7dd:;
M32(eax+ecx,0)=x0[0];
x0=S_subss(x0,x1);
M32(ecx,0)=x0[0];
L1e2f7ea:;
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1e2f7a0;}
L1e2f7f2:;
ebx=ebx-0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1e2f786;}
L1e2f7fa:;
ecx=M32(ebp,16);
L1e2f7fd:;
ebx=M32(ebp-0x4u,0);
esi=0;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f854;}
L1e2f809:;

L1e2f810:;
eax=M32(ecx+esi*4,4);
ecx=M32(ecx+eax*4,1028);
eax=M32(ebp-0x18u,0);
eax=M32(eax+ecx*4,796);
edx=M32(eax*4+0x2a50988u,0);
eax=M32(edi,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x8u,0);
eax=M32(eax,20);
{u32 t=M32(eax+ecx*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,24);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1e2f846)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,4);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebp,16);
esp=esp+0x10u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f810;}
L1e2f854:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1e2f880;}
L1e2f85a:;

L1e2f860:;
eax=M32(edi,0);
ecx=M32(ebp-0x8u,0);
edx=M32(eax+esi*4,0);
eax=M32(edi,28);
esp-=4;M32(esp,0)=edx;
ecx=M32(ecx+eax*4,8);
ecx=M32(ecx,0);
CP(0x1e2f877)g_esp=esp;eax=f_1af8300(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x4u;
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1e2f860;}
L1e2f880:;
eax=0;
esp=(ebp-0x34u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}

#include "web.h"
u32 f_465130(u32,u32);
u32 f_465220(u32,u32);
u32 f_465310(u32,u32);
u32 f_4653e0(u32,u32);
u32 f_4654b0(u32,u32);
u32 f_467540(u32,u32);
u32 f_467960(u32,u32);
u32 f_460800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L460800:;
ecx=(ecx&0xffffff00u)|(u8)(0xd0u);
M8(edi,0)=(u8)eax;edi+=(df?-1:1);
{u32 a=edx;u32 r=a-1;edx=r;}
TRAP(0x460804);
}
u32 f_464350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L464350:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)(0xf8u);
{u32 b=0x3e257a3eu,a=eax;u32 r=a&b;eax=r;}
{u32 c=0?1:0;u32 b=0xdb5e8f7fu,a=eax;u32 r=(u32)(a-b-c);eax=r;}
eax=M32(esi,0);esi+=(df?-4:4);
edx=(u32)((i32)eax>>31);

{u8 b=(u8)(ebx>>8),a=(u8)ebx;u8 r=a|b;ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffff00ffu)|((u32)(u8)(0x19u)<<8);
{u32 c=0?1:0;u8 b=0x2cu,a=(u8)eax;u8 r=(u8)(a-b-c);eax=(eax&0xffffff00u)|(u8)(r);}
{i32 r=(i32)(i8)eax*(i8)(u8)eax;eax=(eax&0xffff0000u)|(u16)r;}
esp-=4;M32(esp,0)=0x2b;
esi=0xf7e9fc0u;
{u32 a=ebp,b=eax;ebp=b;eax=a;}
M8(edi,0)=(u8)eax;edi+=(df?-1:1);
eax=(eax&0xffffff00u)|M8(esi,0);esi+=(df?-1:1);
esp=esp|ebx;
TRAP(0x464375);
}
u32 f_465130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 cf=0;
L465130:;
ebp=M32(esi,0);
edx=0;
ebx=M32(esi,4);
eax=ebp;
ebp=ebp&0x1u;
ecx=M32(esi,8);
edx=edx-ebp;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,0)=eax;
{u32 c=cf?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,4)=ebx;
M32(edi,8)=ecx;
eax=M32(esi,12);
ebx=M32(esi,16);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);}
ecx=M32(esi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,12)=eax;
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,16)=ebx;
M32(edi,20)=ecx;
eax=M32(esi,24);
ebx=M32(esi,28);
{u32 c=cf?1:0;u32 b=ebp,a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,24)=eax;
{u32 c=cf?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(edi,28)=ebx;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
edx=M32(edi,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebp=ebx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax|ebx;
{u32 n=1;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebx=ecx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi,0)=eax;
ebp=ebp|ecx;
eax=M32(edi,16);
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=edx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(edi,4)=ebp;
ebx=ebx|edx;
ebp=M32(edi,20);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=eax;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,8)=ebx;
ecx=ecx|eax;
ebx=M32(edi,24);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=ebp;
{u32 n=31;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
M32(edi,12)=ecx;
edx=edx|ebp;
ecx=M32(edi,28);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebp=ebx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(edi,16)=edx;
eax=eax|ebx;
{u32 n=1;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebx=ecx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(edi,20)=eax;
ebp=ebp|ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(edi,24)=ebp;
ebx=ebx|esi;
M32(edi,28)=ebx;
esp+=4;return eax;
}
u32 f_465220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 cf=0;
L465220:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
{u32 b=M32(ebp,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp,4),a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,0)=eax;
{u32 c=cf?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,4)=ebx;
{u32 c=cf?1:0;u32 b=M32(ebp,12),a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
{u32 c=cf?1:0;u32 b=M32(ebp,16),a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(esi,28);
{u32 c=cf?1:0;u32 b=M32(ebp,20),a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,16)=eax;
{u32 c=cf?1:0;u32 b=M32(ebp,24),a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,20)=ebx;
esi=0x0u;
{u32 c=cf?1:0;u32 b=M32(ebp,28),a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,24)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
M32(edi,28)=edx;
eax=M32(edi,0);
ebx=M32(edi,4);
ecx=M32(edi,8);
{u32 b=0xffffffffu,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,12);
{u32 c=(ca<cb)?1:0;u32 b=0xffffffffu,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
eax=M32(edi,16);
{u32 c=cf?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ebx=M32(edi,20);
{u32 c=cf?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
ecx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0x1u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a-b-c);esi=r;}
{u32 a=esi;u32 r=~a;esi=r;}
eax=M32(edi,0);
ebp=esi;
ebx=M32(edi,4);
{u32 n=31;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ecx=M32(edi,8);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi,12);
{u32 c=(ca<cb)?1:0;u32 b=esi,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
M32(edi,0)=eax;
{u32 c=cf?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
M32(edi,4)=ebx;
{u32 c=cf?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(edi,16);
ebx=M32(edi,20);
ecx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
M32(edi,16)=eax;
{u32 c=cf?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
M32(edi,20)=ebx;
{u32 c=cf?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(edi,24)=ecx;
M32(edi,28)=edx;
esp+=4;return eax;
}
u32 f_465310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 cf=0;
L465310:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
{u32 b=M32(ebp,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esi,12);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp,4),a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
M32(edi,0)=eax;
{u32 c=cf?1:0;u32 b=M32(ebp,8),a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
M32(edi,4)=ebx;
{u32 c=cf?1:0;u32 b=M32(ebp,12),a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
{u32 c=cf?1:0;u32 b=M32(ebp,16),a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
edx=M32(esi,28);
{u32 c=cf?1:0;u32 b=M32(ebp,20),a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=M32(ebp,24),a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
M32(edi,16)=eax;
{u32 c=cf?1:0;u32 b=M32(ebp,28),a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(edi,20)=ebx;
{u32 c=cf?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(edi,24)=ecx;
M32(edi,28)=edx;
eax=M32(edi,0);
ebp=esi;
ebx=M32(edi,4);
{u32 n=31;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ecx=M32(edi,8);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
edx=M32(edi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,0)=eax;
{u32 c=cf?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,4)=ebx;
{u32 c=cf?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(edi,16);
ebx=M32(edi,20);
ecx=M32(edi,24);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);}
edx=M32(edi,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,16)=eax;
{u32 c=cf?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,20)=ebx;
{u32 c=cf?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,24)=ecx;
M32(edi,28)=edx;
esp+=4;SG(ecx);SG(edx);SG(ebx);return eax;
}
u32 f_4653a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4653a0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=M32(esp,24);
edi=M32(esp,20);
eax=0;
esp=esp-0x20u;
M32(esp,0)=eax;
esi=esp;
M32(esp,4)=eax;
M32(esp,8)=eax;
M32(esp,12)=eax;
M32(esp,16)=eax;
M32(esp,20)=eax;
M32(esp,24)=eax;
M32(esp,28)=eax;
SG(ebp);SG(esi);SG(edi);CP(0x4653d7)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_4653e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4653e0:;
eax=M32(esp,0);
esp+=4;return eax;
}
u32 f_465420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6=g_x6;
L465420:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
CP(0x46542d)g_esp=esp;eax=f_4653e0(0,0);esp+=4;
ebp=(eax-0x3edu);
eax=(0x433af70u);
eax=M32(eax,0);
edi=M32(esp,20);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x465444)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_465450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6=g_x6;
L465450:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
ebp=M32(esp,28);
CP(0x465461)g_esp=esp;eax=f_4653e0(0,0);esp+=4;
eax=(0x433af70u);
eax=M32(eax,0);
edi=M32(esp,20);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x465472)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x6=x6;return eax;
}
u32 f_465480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6=g_x6;
L465480:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
CP(0x46548d)g_esp=esp;eax=f_4653e0(0,0);esp+=4;
eax=(0x433af70u);
eax=M32(eax,0);
edi=M32(esp,20);
ebp=esi;
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4654a0)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x6=x6;return eax;
}
u32 f_4654b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6=g_x6;V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L4654b0:;
eax=eax&0x5000000u;
{u32 a=eax,b=0x5000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L465930;}
L4654c0:;
edx=esp;
esp=esp-0x100u;
x7=v_d(M32(ebp,0));
ebp=(ebp+4);
x6=S_pcmpeqd(x6,x6);
x6=S_psrlq(x6,0x30ull);
x7=S_pshuflw(x7,x7,220);
esp=esp&0xffffffc0u;
x7=S_pshufd(x7,x7,220);
ebx=(esp+128);
x0=v_d(M32(esi,0));
x0=S_pshufd(x0,x0,204);
x1=v_d(M32(esi,4));
MV(ebx,0)=x0;
x0=S_pmuludq(x0,x7);
x2=v_d(M32(esi,8));
x1=S_pshufd(x1,x1,204);
MV(ebx,16)=x1;
x1=S_pmuludq(x1,x7);
x4=v_q(v_lo64(x0));
x4=S_pslldq(x4,6);
x4=S_paddq(x4,x0);
x5=x4;
x4=S_psrldq(x4,10);
x5=S_pand(x5,x6);
x3=v_d(M32(esi,12));
x2=S_pshufd(x2,x2,204);
MV(ebx,32)=x2;
x2=S_pmuludq(x2,x7);
x1=S_paddq(x1,x4);
MV(esp,0)=x1;
x0=v_d(M32(esi,16));
x3=S_pshufd(x3,x3,204);
MV(ebx,48)=x3;
x3=S_pmuludq(x3,x7);
MV(esp,16)=x2;
x1=v_d(M32(esi,20));
x0=S_pshufd(x0,x0,204);
MV(ebx,64)=x0;
x0=S_pmuludq(x0,x7);
x3=S_paddq(x3,x5);
MV(esp,32)=x3;
x2=v_d(M32(esi,24));
x1=S_pshufd(x1,x1,204);
MV(ebx,80)=x1;
x1=S_pmuludq(x1,x7);
MV(esp,48)=x0;
x4=S_pshufd(x4,x5,177);
x3=v_d(M32(esi,28));
x2=S_pshufd(x2,x2,204);
MV(ebx,96)=x2;
x2=S_pmuludq(x2,x7);
MV(esp,64)=x1;
x4=S_psubq(x4,x5);
x0=v_d(M32(ebp,0));
x3=S_pshufd(x3,x3,204);
MV(ebx,112)=x3;
x3=S_pmuludq(x3,x7);
x7=S_pshuflw(x7,x0,220);
x0=MV(ebx,0);
x7=S_pshufd(x7,x7,220);
ecx=0x6u;
ebp=(ebp+4);
goto L4655f0;
L4655f0:;
x2=S_paddq(x2,x5);
x3=S_paddq(x3,x4);
x1=MV(ebx,16);
x0=S_pmuludq(x0,x7);
MV(esp,80)=x2;
x2=MV(ebx,32);
x1=S_pmuludq(x1,x7);
MV(esp,96)=x3;
x0=S_paddq(x0,MV(esp,0));
x3=MV(ebx,48);
x2=S_pmuludq(x2,x7);
x4=v_q(v_lo64(x0));
x4=S_pslldq(x4,6);
x1=S_paddq(x1,MV(esp,16));
x4=S_paddq(x4,x0);
x5=x4;
x4=S_psrldq(x4,10);
x0=MV(ebx,64);
x3=S_pmuludq(x3,x7);
x1=S_paddq(x1,x4);
x2=S_paddq(x2,MV(esp,32));
MV(esp,0)=x1;
x1=MV(ebx,80);
x0=S_pmuludq(x0,x7);
x3=S_paddq(x3,MV(esp,48));
MV(esp,16)=x2;
x5=S_pand(x5,x6);
x2=MV(ebx,96);
x1=S_pmuludq(x1,x7);
x3=S_paddq(x3,x5);
x0=S_paddq(x0,MV(esp,64));
MV(esp,32)=x3;
x4=S_pshufd(x4,x5,177);
x3=x7;
x2=S_pmuludq(x2,x7);
x7=v_d(M32(ebp,0));
ebp=(ebp+4);
x1=S_paddq(x1,MV(esp,80));
x4=S_psubq(x4,x5);
MV(esp,48)=x0;
x7=S_pshuflw(x7,x7,220);
x3=S_pmuludq(x3,MV(ebx,112));
x7=S_pshufd(x7,x7,220);
x0=MV(ebx,0);
MV(esp,64)=x1;
x2=S_paddq(x2,MV(esp,96));
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L4655f0;}
L4656d5:;
x2=S_paddq(x2,x5);
x3=S_paddq(x3,x4);
x1=MV(ebx,16);
x0=S_pmuludq(x0,x7);
MV(esp,80)=x2;
x2=MV(ebx,32);
x1=S_pmuludq(x1,x7);
MV(esp,96)=x3;
x0=S_paddq(x0,MV(esp,0));
x3=MV(ebx,48);
x2=S_pmuludq(x2,x7);
x4=v_q(v_lo64(x0));
x4=S_pslldq(x4,6);
x1=S_paddq(x1,MV(esp,16));
x4=S_paddq(x4,x0);
x5=x4;
x4=S_psrldq(x4,10);
x0=MV(ebx,64);
x3=S_pmuludq(x3,x7);
x1=S_paddq(x1,x4);
x2=S_paddq(x2,MV(esp,32));
MV(esp,0)=x1;
x1=MV(ebx,80);
x0=S_pmuludq(x0,x7);
x3=S_paddq(x3,MV(esp,48));
MV(esp,16)=x2;
x5=S_pand(x5,x6);
x2=MV(ebx,96);
x1=S_pmuludq(x1,x7);
x3=S_paddq(x3,x5);
x0=S_paddq(x0,MV(esp,64));
MV(esp,32)=x3;
x4=S_pshufd(x4,x5,177);
x3=MV(ebx,112);
x2=S_pmuludq(x2,x7);
x1=S_paddq(x1,MV(esp,80));
x4=S_psubq(x4,x5);
MV(esp,48)=x0;
x3=S_pmuludq(x3,x7);
x7=S_pcmpeqd(x7,x7);
x0=MV(esp,0);
x7=S_pslldq(x7,8);
MV(esp,64)=x1;
x2=S_paddq(x2,MV(esp,96));
x2=S_paddq(x2,x5);
x3=S_paddq(x3,x4);
MV(esp,80)=x2;
MV(esp,96)=x3;
x1=MV(esp,16);
x2=MV(esp,32);
x3=MV(esp,48);
x4=v_q(v_lo64(x0));
x0=S_pand(x0,x7);
ebp=0;
x4=S_pslldq(x4,6);
x5=v_q(v_lo64(x1));
x0=S_paddq(x0,x4);
x1=S_pand(x1,x7);
x0=S_psrldq(x0,6);
eax=x0[0];
x0=S_psrldq(x0,4);
x5=S_paddq(x5,x0);
x0=MV(esp,64);
{u32 b=0xffffffffu,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
x5=S_pslldq(x5,6);
x4=v_q(v_lo64(x2));
x1=S_paddq(x1,x5);
x2=S_pand(x2,x7);
x1=S_psrldq(x1,6);
M32(edi,0)=eax;
eax=x1[0];
x1=S_psrldq(x1,4);
x4=S_paddq(x4,x1);
x1=MV(esp,80);
{u32 c=(ca<cb)?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
x4=S_pslldq(x4,6);
x5=v_q(v_lo64(x3));
x2=S_paddq(x2,x4);
x3=S_pand(x3,x7);
x2=S_psrldq(x2,6);
M32(edi,4)=eax;
eax=x2[0];
x2=S_psrldq(x2,4);
x5=S_paddq(x5,x2);
x2=MV(esp,96);
{u32 c=cf?1:0;u32 b=0xffffffffu,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
x5=S_pslldq(x5,6);
x4=v_q(v_lo64(x0));
x3=S_paddq(x3,x5);
x0=S_pand(x0,x7);
x3=S_psrldq(x3,6);
M32(edi,8)=eax;
eax=x3[0];
x3=S_psrldq(x3,4);
x4=S_paddq(x4,x3);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
x4=S_pslldq(x4,6);
x5=v_q(v_lo64(x1));
x0=S_paddq(x0,x4);
x1=S_pand(x1,x7);
x0=S_psrldq(x0,6);
M32(edi,12)=eax;
eax=x0[0];
x0=S_psrldq(x0,4);
x5=S_paddq(x5,x0);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
x5=S_pslldq(x5,6);
x4=v_q(v_lo64(x2));
x1=S_paddq(x1,x5);
x2=S_pand(x2,x7);
x1=S_psrldq(x1,6);
ebx=x1[0];
x1=S_psrldq(x1,4);
esp=edx;
x4=S_paddq(x4,x1);
x4=S_pslldq(x4,6);
x2=S_paddq(x2,x4);
x2=S_psrldq(x2,6);
ecx=x2[0];
x2=S_psrldq(x2,4);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
edx=x2[0];
esi=((v8u16)x2)[2];
{u32 c=cf?1:0;u32 b=0x1u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a-b-c);esi=r;}
ebp=ebp-esi;
{u32 t=(edi);u32 b=esi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(edi+8),c=cf?1:0;u32 b=esi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(edi+12),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,16)=eax;
{u32 c=cf?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(edi,20)=ebx;
{u32 c=cf?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(edi,24)=ecx;
M32(edi,28)=edx;
esp+=4;SG(edx);SG(edi);g_x6=x6;return eax;
L465930:;
esp=esp-0x28u;
eax=M32(esi,0);
ebx=M32(ebp,0);
M32(esp,32)=edi;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,0)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,4)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,8)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,12)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,16)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,20)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,24)=ecx;
ecx=edx;
edi=0;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 t=(esp+12);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+16),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+20),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+24),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,28)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,0)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,4)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,8)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,12)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,16)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,20)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,24)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,28)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,4);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp+16);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+20),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+24),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+28),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,0)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,4)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,8)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,12)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,16)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,20)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,24)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,28)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,0)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,8);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp+20);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+24),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+28),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,12);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,4)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,8)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,12)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,16)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,20)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,24)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,28)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,0)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,4)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp+24);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+28),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+4),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,8)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,12)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,16)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,20)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,24)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,28)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,0)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,4)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,8)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,16);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp+28);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+4),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+8),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,20);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,12)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,16)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,20)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,24)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,28)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,0)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,4)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,8)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,12)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,20);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+8),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+12),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,24);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,16)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,20)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,24)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,28)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,0)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,4)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,8)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,12)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,16)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 t=(esp+4);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+8),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+12),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+16),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(ebp,28);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,20)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,24)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,28),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,28)=eax;
eax=M32(esi,4);
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,8);
M32(esp,0)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,4),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,12);
M32(esp,4)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,8),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,16);
M32(esp,8)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,12),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,20);
M32(esp,12)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,16),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,24);
M32(esp,16)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,20),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esi,28);
M32(esp,20)=ecx;
ecx=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,24),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esp,28);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
edi=0x0u;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebp=M32(esp,32);
esi=0;
{u32 t=(esp+8);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esp+12),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+16),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(esp+20),c=cf?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
ebx=M32(esp,4);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,0);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(esp,24)=ecx;
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,28)=edx;
ecx=M32(esp,8);
{u32 b=0xffffffffu,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(esp,12);
{u32 c=(ca<cb)?1:0;u32 b=0xffffffffu,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
M32(ebp,0)=eax;
{u32 c=cf?1:0;u32 b=0xffffffffu,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
M32(ebp,4)=ebx;
{u32 c=cf?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M32(ebp,8)=ecx;
M32(ebp,12)=edx;
eax=M32(esp,16);
ebx=M32(esp,20);
ecx=M32(esp,24);
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
edx=M32(esp,28);
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a-b-c);ebx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0x1u,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0xffffffffu,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
{u32 c=cf?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a-b-c);edi=r;}
esi=esi-edi;
{u32 t=(ebp);u32 b=edi,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(ebp+8),c=cf?1:0;u32 b=edi,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 t=(ebp+12),c=cf?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;cf=(u32)(((u64)a+b+c)>>32);}
{u32 c=cf?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(ebp,16)=eax;
{u32 c=cf?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;cf=(u32)(((u64)a+b+c)>>32);}
M32(ebp,20)=ebx;
{u32 c=cf?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp,24)=ecx;
edi=ebp;
M32(ebp,28)=edx;
esp=esp+0x28u;
esp+=4;SG(edx);SG(edi);g_x6=x6;return eax;
}
u32 f_466080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L466080:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esi=M32(esp,24);
ebp=M32(esp,28);
edi=(edi+ebp*4+124);
ebp=0x6u;
L466099:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
esi=(esi+16);
M32(edi-0x80u,0)=eax;
M32(edi-0x40u,0)=ebx;
M32(edi,0)=ecx;
M32(edi,64)=edx;
edi=(edi+256);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L466099;}
L4660bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_4660d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L4660d0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
ebp=M32(esp,28);
esi=(esi+ebp*4);
{u32 a=ebp;u32 r=0-a;ebp=r;}
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edi=M32(esp,20);
esi=(esi+ebp*4);
eax=M32(esi,0);
ebx=M32(esi,64);
ecx=M32(esi,128);
edx=M32(esi,192);
eax=eax&ebp;
ebx=ebx&ebp;
ecx=ecx&ebp;
edx=edx&ebp;
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(esi,256);
ebx=M32(esi,320);
ecx=M32(esi,384);
edx=M32(esi,448);
eax=eax&ebp;
ebx=ebx&ebp;
ecx=ecx&ebp;
edx=edx&ebp;
M32(edi,16)=eax;
M32(edi,20)=ebx;
M32(edi,24)=ecx;
M32(edi,28)=edx;
eax=M32(esi,512);
ebx=M32(esi,576);
ecx=M32(esi,640);
edx=M32(esi,704);
eax=eax&ebp;
ebx=ebx&ebp;
ecx=ecx&ebp;
edx=edx&ebp;
M32(edi,32)=eax;
M32(edi,36)=ebx;
M32(edi,40)=ecx;
M32(edi,44)=edx;
eax=M32(esi,768);
ebx=M32(esi,832);
ecx=M32(esi,896);
edx=M32(esi,960);
eax=eax&ebp;
ebx=ebx&ebp;
ecx=ecx&ebp;
edx=edx&ebp;
M32(edi,48)=eax;
M32(edi,52)=ebx;
M32(edi,56)=ecx;
M32(edi,60)=edx;
eax=M32(esi,1024);
ebx=M32(esi,1088);
ecx=M32(esi,1152);
edx=M32(esi,1216);
eax=eax&ebp;
ebx=ebx&ebp;
ecx=ecx&ebp;
edx=edx&ebp;
M32(edi,64)=eax;
M32(edi,68)=ebx;
M32(edi,72)=ecx;
M32(edi,76)=edx;
eax=M32(esi,1280);
ebx=M32(esi,1344);
ecx=M32(esi,1408);
edx=M32(esi,1472);
eax=eax&ebp;
ebx=ebx&ebp;
ecx=ecx&ebp;
edx=edx&ebp;
M32(edi,80)=eax;
M32(edi,84)=ebx;
M32(edi,88)=ecx;
M32(edi,92)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_4661f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L4661f0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,20);
esi=M32(esp,24);
ebp=M32(esp,28);
edi=(edi+ebp);
ebp=0x10u;
L466208:;
eax=M32(esi,0);
esi=(esi+4);
M8(edi,0)=(u8)eax;
M8(edi,64)=(u8)(eax>>8);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M8(edi,128)=(u8)eax;
M8(edi,192)=(u8)(eax>>8);
edi=(edi+256);
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L466208;}
L46622e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_466240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L466240:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
ebp=M32(esp,28);
esi=esi+ebp;
{u32 a=ebp;u32 r=0-a;ebp=r;}
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edi=M32(esp,20);
esi=(esi+ebp);
eax=M8(esi,0);
ebx=M8(esi,64);
ecx=M8(esi,128);
eax=eax&ebp;
edx=M8(esi,192);
ebx=ebx&ebp;
M8(edi,0)=(u8)eax;
ecx=ecx&ebp;
M8(edi,1)=(u8)ebx;
edx=edx&ebp;
M8(edi,2)=(u8)ecx;
M8(edi,3)=(u8)edx;
eax=M8(esi,256);
ebx=M8(esi,320);
ecx=M8(esi,384);
eax=eax&ebp;
edx=M8(esi,448);
ebx=ebx&ebp;
M8(edi,4)=(u8)eax;
ecx=ecx&ebp;
M8(edi,5)=(u8)ebx;
edx=edx&ebp;
M8(edi,6)=(u8)ecx;
M8(edi,7)=(u8)edx;
eax=M8(esi,512);
ebx=M8(esi,576);
ecx=M8(esi,640);
eax=eax&ebp;
edx=M8(esi,704);
ebx=ebx&ebp;
M8(edi,8)=(u8)eax;
ecx=ecx&ebp;
M8(edi,9)=(u8)ebx;
edx=edx&ebp;
M8(edi,10)=(u8)ecx;
M8(edi,11)=(u8)edx;
eax=M8(esi,768);
ebx=M8(esi,832);
ecx=M8(esi,896);
eax=eax&ebp;
edx=M8(esi,960);
ebx=ebx&ebp;
M8(edi,12)=(u8)eax;
ecx=ecx&ebp;
M8(edi,13)=(u8)ebx;
edx=edx&ebp;
M8(edi,14)=(u8)ecx;
M8(edi,15)=(u8)edx;
eax=M8(esi,1024);
ebx=M8(esi,1088);
ecx=M8(esi,1152);
eax=eax&ebp;
edx=M8(esi,1216);
ebx=ebx&ebp;
M8(edi,16)=(u8)eax;
ecx=ecx&ebp;
M8(edi,17)=(u8)ebx;
edx=edx&ebp;
M8(edi,18)=(u8)ecx;
M8(edi,19)=(u8)edx;
eax=M8(esi,1280);
ebx=M8(esi,1344);
ecx=M8(esi,1408);
eax=eax&ebp;
edx=M8(esi,1472);
ebx=ebx&ebp;
M8(edi,20)=(u8)eax;
ecx=ecx&ebp;
M8(edi,21)=(u8)ebx;
edx=edx&ebp;
M8(edi,22)=(u8)ecx;
M8(edi,23)=(u8)edx;
eax=M8(esi,1536);
ebx=M8(esi,1600);
ecx=M8(esi,1664);
eax=eax&ebp;
edx=M8(esi,1728);
ebx=ebx&ebp;
M8(edi,24)=(u8)eax;
ecx=ecx&ebp;
M8(edi,25)=(u8)ebx;
edx=edx&ebp;
M8(edi,26)=(u8)ecx;
M8(edi,27)=(u8)edx;
eax=M8(esi,1792);
ebx=M8(esi,1856);
ecx=M8(esi,1920);
eax=eax&ebp;
edx=M8(esi,1984);
ebx=ebx&ebp;
M8(edi,28)=(u8)eax;
ecx=ecx&ebp;
M8(edi,29)=(u8)ebx;
edx=edx&ebp;
M8(edi,30)=(u8)ecx;
M8(edi,31)=(u8)edx;
eax=M8(esi,2048);
ebx=M8(esi,2112);
ecx=M8(esi,2176);
eax=eax&ebp;
edx=M8(esi,2240);
ebx=ebx&ebp;
M8(edi,32)=(u8)eax;
ecx=ecx&ebp;
M8(edi,33)=(u8)ebx;
edx=edx&ebp;
M8(edi,34)=(u8)ecx;
M8(edi,35)=(u8)edx;
eax=M8(esi,2304);
ebx=M8(esi,2368);
ecx=M8(esi,2432);
eax=eax&ebp;
edx=M8(esi,2496);
ebx=ebx&ebp;
M8(edi,36)=(u8)eax;
ecx=ecx&ebp;
M8(edi,37)=(u8)ebx;
edx=edx&ebp;
M8(edi,38)=(u8)ecx;
M8(edi,39)=(u8)edx;
eax=M8(esi,2560);
ebx=M8(esi,2624);
ecx=M8(esi,2688);
eax=eax&ebp;
edx=M8(esi,2752);
ebx=ebx&ebp;
M8(edi,40)=(u8)eax;
ecx=ecx&ebp;
M8(edi,41)=(u8)ebx;
edx=edx&ebp;
M8(edi,42)=(u8)ecx;
M8(edi,43)=(u8)edx;
eax=M8(esi,2816);
ebx=M8(esi,2880);
ecx=M8(esi,2944);
eax=eax&ebp;
edx=M8(esi,3008);
ebx=ebx&ebp;
M8(edi,44)=(u8)eax;
ecx=ecx&ebp;
M8(edi,45)=(u8)ebx;
edx=edx&ebp;
M8(edi,46)=(u8)ecx;
M8(edi,47)=(u8)edx;
eax=M8(esi,3072);
ebx=M8(esi,3136);
ecx=M8(esi,3200);
eax=eax&ebp;
edx=M8(esi,3264);
ebx=ebx&ebp;
M8(edi,48)=(u8)eax;
ecx=ecx&ebp;
M8(edi,49)=(u8)ebx;
edx=edx&ebp;
M8(edi,50)=(u8)ecx;
M8(edi,51)=(u8)edx;
eax=M8(esi,3328);
ebx=M8(esi,3392);
ecx=M8(esi,3456);
eax=eax&ebp;
edx=M8(esi,3520);
ebx=ebx&ebp;
M8(edi,52)=(u8)eax;
ecx=ecx&ebp;
M8(edi,53)=(u8)ebx;
edx=edx&ebp;
M8(edi,54)=(u8)ecx;
M8(edi,55)=(u8)edx;
eax=M8(esi,3584);
ebx=M8(esi,3648);
ecx=M8(esi,3712);
eax=eax&ebp;
edx=M8(esi,3776);
ebx=ebx&ebp;
M8(edi,56)=(u8)eax;
ecx=ecx&ebp;
M8(edi,57)=(u8)ebx;
edx=edx&ebp;
M8(edi,58)=(u8)ecx;
M8(edi,59)=(u8)edx;
eax=M8(esi,3840);
ebx=M8(esi,3904);
ecx=M8(esi,3968);
eax=eax&ebp;
edx=M8(esi,4032);
ebx=ebx&ebp;
M8(edi,60)=(u8)eax;
ecx=ecx&ebp;
M8(edi,61)=(u8)ebx;
edx=edx&ebp;
M8(edi,62)=(u8)ecx;
M8(edi,63)=(u8)edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_466560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6=g_x6;
L466560:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
esp=esp-0xa4u;
CP(0x466573)g_esp=esp;eax=f_4653e0(0,0);esp+=4;
edx=(0x433af70u);
ebp=M32(edx,0);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(esp,96)=eax;
M32(esp,100)=ebx;
M32(esp,104)=ecx;
M32(esp,108)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(esp,112)=eax;
M32(esp,116)=ebx;
M32(esp,120)=ecx;
M32(esp,124)=edx;
M32(esp,160)=ebp;
ebp=(esi+32);
esi=(esi+32);
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x4665c7)g_esp=esp;eax=f_465220(0,0);esp+=4;
eax=M32(esp,160);
esi=0x40u;
esi=esi+M32(esp,188);
edi=(esp+64);
ebp=esi;
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4665e5)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,160);
esi=(esp);
ebp=(esp);
edi=(esp);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4665fa)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,160);
ebp=M32(esp,188);
esi=(ebp+32);
ebp=(ebp+64);
edi=(esp+128);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46661a)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+96);
ebp=(esp+64);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x46662b)g_esp=esp;eax=f_465220(0,0);esp+=4;
edi=0x40u;
esi=(esp+128);
ebp=(esp+128);
edi=edi+M32(esp,184);
SG(ebp);SG(esi);SG(edi);CP(0x46664a)g_esp=esp;eax=f_465220(0,0);esp+=4;
esi=(esp+96);
ebp=(esp+64);
edi=(esp+64);
SG(ebp);SG(esi);SG(edi);CP(0x46665b)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,160);
esi=(esp);
ebp=(esp);
edi=(esp+128);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466674)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,160);
esi=(esp+32);
ebp=(esp+64);
edi=(esp+32);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46668c)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
edi=0x20u;
esi=(esp+128);
edi=edi+M32(esp,184);
SG(esi);SG(edi);CP(0x4666a4)g_esp=esp;eax=f_465130(0,0);esp+=4;
esi=(esp+32);
ebp=(esp+32);
edi=(esp+128);
SG(ebp);SG(esi);SG(edi);CP(0x4666b8)g_esp=esp;eax=f_465220(0,0);esp+=4;
eax=M32(esp,160);
esi=(esp+96);
ebp=(esp);
edi=(esp);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4666ce)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+128);
ebp=(esp+32);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x4666e2)g_esp=esp;eax=f_465220(0,0);esp+=4;
esi=(esp);
ebp=(esp);
edi=(esp+128);
SG(ebp);SG(esi);SG(edi);CP(0x4666f4)g_esp=esp;eax=f_465220(0,0);esp+=4;
eax=M32(esp,160);
esi=(esp+32);
ebp=(esp+32);
edi=M32(esp,184);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46670f)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=edi;
ebp=(esp+128);
SG(ebp);SG(esi);SG(edi);CP(0x46671d)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=(esp);
ebp=edi;
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x46672a)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,160);
esi=edi;
ebp=(esp+32);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46673c)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
ebp=0x20u;
esi=(esp);
ebp=ebp+M32(esp,184);
edi=ebp;
SG(ebp);SG(esi);SG(edi);CP(0x466752)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esp=esp+0xa4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;return eax;
}
u32 f_466760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6=g_x6;u32 fr=0;
goto L466760;
L46657b:;
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(esp,96)=eax;
M32(esp,100)=ebx;
M32(esp,104)=ecx;
M32(esp,108)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(esp,112)=eax;
M32(esp,116)=ebx;
M32(esp,120)=ecx;
M32(esp,124)=edx;
M32(esp,160)=ebp;
ebp=(esi+32);
esi=(esi+32);
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x4665c7)g_esp=esp;eax=f_465220(0,0);esp+=4;
eax=M32(esp,160);
esi=0x40u;
esi=esi+M32(esp,188);
edi=(esp+64);
ebp=esi;
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4665e5)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,160);
esi=(esp);
ebp=(esp);
edi=(esp);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4665fa)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,160);
ebp=M32(esp,188);
esi=(ebp+32);
ebp=(ebp+64);
edi=(esp+128);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46661a)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+96);
ebp=(esp+64);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x46662b)g_esp=esp;eax=f_465220(0,0);esp+=4;
edi=0x40u;
esi=(esp+128);
ebp=(esp+128);
edi=edi+M32(esp,184);
SG(ebp);SG(esi);SG(edi);CP(0x46664a)g_esp=esp;eax=f_465220(0,0);esp+=4;
esi=(esp+96);
ebp=(esp+64);
edi=(esp+64);
SG(ebp);SG(esi);SG(edi);CP(0x46665b)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,160);
esi=(esp);
ebp=(esp);
edi=(esp+128);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466674)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,160);
esi=(esp+32);
ebp=(esp+64);
edi=(esp+32);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46668c)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
edi=0x20u;
esi=(esp+128);
edi=edi+M32(esp,184);
SG(esi);SG(edi);CP(0x4666a4)g_esp=esp;eax=f_465130(0,0);esp+=4;
esi=(esp+32);
ebp=(esp+32);
edi=(esp+128);
SG(ebp);SG(esi);SG(edi);CP(0x4666b8)g_esp=esp;eax=f_465220(0,0);esp+=4;
eax=M32(esp,160);
esi=(esp+96);
ebp=(esp);
edi=(esp);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4666ce)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+128);
ebp=(esp+32);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x4666e2)g_esp=esp;eax=f_465220(0,0);esp+=4;
esi=(esp);
ebp=(esp);
edi=(esp+128);
SG(ebp);SG(esi);SG(edi);CP(0x4666f4)g_esp=esp;eax=f_465220(0,0);esp+=4;
eax=M32(esp,160);
esi=(esp+32);
ebp=(esp+32);
edi=M32(esp,184);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46670f)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=edi;
ebp=(esp+128);
SG(ebp);SG(esi);SG(edi);CP(0x46671d)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=(esp);
ebp=edi;
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x46672a)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,160);
esi=edi;
ebp=(esp+32);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46673c)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
ebp=0x20u;
esi=(esp);
ebp=ebp+M32(esp,184);
edi=ebp;
SG(ebp);SG(esi);SG(edi);CP(0x466752)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esp=esp+0xa4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;return eax;
L466760:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,28);
esp=esp-0x254u;
CP(0x466773)g_esp=esp;eax=f_4653e0(0,0);esp+=4;
edx=(0x433af70u);
ebp=M32(edx,0);
edi=(esp+192);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(edi,0)=eax;
M32(esp,588)=ebp;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(edi,16)=eax;
M32(edi,20)=ebx;
M32(edi,24)=ecx;
M32(edi,28)=edx;
eax=M32(esi,32);
ebx=M32(esi,36);
ecx=M32(esi,40);
edx=M32(esi,44);
M32(edi,32)=eax;
M32(edi,36)=ebx;
M32(edi,40)=ecx;
M32(edi,44)=edx;
eax=M32(esi,48);
ebx=M32(esi,52);
ecx=M32(esi,56);
edx=M32(esi,60);
M32(edi,48)=eax;
M32(edi,52)=ebx;
M32(edi,56)=ecx;
M32(edi,60)=edx;
eax=M32(esi,64);
ebx=M32(esi,68);
ecx=M32(esi,72);
edx=M32(esi,76);
M32(edi,64)=eax;
ebp=eax;
M32(edi,68)=ebx;
ebp=ebp|ebx;
M32(edi,72)=ecx;
ebp=ebp|ecx;
M32(edi,76)=edx;
ebp=ebp|edx;
eax=M32(esi,80);
ebx=M32(esi,84);
ecx=M32(esi,88);
edx=M32(esi,92);
M32(edi,80)=eax;
ebp=ebp|eax;
M32(edi,84)=ebx;
ebp=ebp|ebx;
M32(edi,88)=ecx;
ebp=ebp|ecx;
M32(edi,92)=edx;
ebp=ebp|edx;
eax=0;
esi=M32(esp,620);
eax=eax-ebp;
ebp=ebp|eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,580)=ebp;
edi=(esp+96);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(edi,0)=eax;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(edi,16)=eax;
M32(edi,20)=ebx;
M32(edi,24)=ecx;
M32(edi,28)=edx;
eax=M32(esi,32);
ebx=M32(esi,36);
ecx=M32(esi,40);
edx=M32(esi,44);
M32(edi,32)=eax;
M32(edi,36)=ebx;
M32(edi,40)=ecx;
M32(edi,44)=edx;
eax=M32(esi,48);
ebx=M32(esi,52);
ecx=M32(esi,56);
edx=M32(esi,60);
M32(edi,48)=eax;
M32(edi,52)=ebx;
M32(edi,56)=ecx;
M32(edi,60)=edx;
eax=M32(esi,64);
ebx=M32(esi,68);
ecx=M32(esi,72);
edx=M32(esi,76);
M32(edi,64)=eax;
ebp=eax;
M32(edi,68)=ebx;
ebp=ebp|ebx;
M32(edi,72)=ecx;
ebp=ebp|ecx;
M32(edi,76)=edx;
ebp=ebp|edx;
eax=M32(esi,80);
ebx=M32(esi,84);
ecx=M32(esi,88);
edx=M32(esi,92);
M32(edi,80)=eax;
ebp=ebp|eax;
M32(edi,84)=ebx;
ebp=ebp|ebx;
M32(edi,88)=ecx;
ebp=ebp|ecx;
M32(edi,92)=edx;
ebp=ebp|edx;
eax=0;
eax=eax-ebp;
ebp=ebp|eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,576)=ebp;
eax=M32(esp,588);
esi=(esp+256);
ebp=(esp+256);
edi=(esp+384);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466911)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+160);
ebp=(esp+160);
edi=(esp+320);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466932)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+384);
ebp=(esp+256);
edi=(esp+512);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466953)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+320);
ebp=(esp+160);
edi=(esp+544);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466974)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+128);
ebp=(esp+512);
edi=(esp+512);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466995)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+224);
ebp=(esp+544);
edi=(esp+544);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4669b6)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+544);
ebp=(esp+512);
edi=(esp+352);
SG(ebp);SG(esi);SG(edi);CP(0x4669d0)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
ebx=ebx|eax;
eax=M32(esp,588);
ebx=ebx|ecx;
ebx=ebx|edx;
ebx=ebx|M32(edi,0);
ebx=ebx|M32(edi,4);
esi=(esp+96);
ebx=ebx|M32(edi,8);
ebp=(esp+384);
ebx=ebx|M32(edi,12);
edi=(esp+448);
M32(esp,584)=ebx;
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466a06)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+192);
ebp=(esp+320);
edi=(esp+480);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466a27)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+480);
ebp=(esp+448);
edi=(esp+288);
SG(ebp);SG(esi);SG(edi);CP(0x466a41)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=eax|ebx;
eax=eax|ecx;
eax=eax|edx;
eax=eax|M32(edi,0);
eax=eax|M32(edi,4);
eax=eax|M32(edi,8);
eax=eax|M32(edi,12);
ebx=M32(esp,576);
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=eax|ebx;
ebx=M32(esp,580);
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=eax|ebx;
{u32 b=M32(esp,584),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L466aa0;}
L466a76:;










esi=M32(esp,620);
ebp=M32(esp,588);
esp=esp+0x1b0u;
goto L46657b;
L466aa0:;
eax=M32(esp,588);
esi=(esp+352);
ebp=(esp+352);
edi=(esp+384);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466ac1)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+288);
ebp=(esp+160);
edi=(esp+64);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466adf)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+288);
ebp=(esp+288);
edi=(esp+320);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466b00)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+256);
ebp=(esp+64);
edi=(esp+64);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466b1b)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+320);
ebp=(esp+448);
edi=(esp+480);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466b3c)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+288);
ebp=(esp+320);
edi=(esp+416);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466b5d)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+480);
ebp=(esp+480);
edi=(esp+320);
SG(ebp);SG(esi);SG(edi);CP(0x466b77)g_esp=esp;eax=f_465220(0,0);esp+=4;
esi=(esp+384);
ebp=(esp+320);
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x466b8d)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=(esp);
ebp=(esp+416);
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x466b9f)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=(esp+480);
ebp=(esp);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x466bb2)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,588);
esi=(esp+416);
ebp=(esp+512);
edi=(esp+544);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466bd3)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,588);
esi=(esp+352);
ebp=(esp+32);
edi=(esp+32);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x466bee)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+32);
ebp=(esp+544);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x466c02)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
ebp=M32(esp,576);
esi=M32(esp,580);
edi=M32(esp,616);
edx=ebp;
{u32 a=ebp;u32 r=~a;ebp=r;}
edx=edx&esi;
ebp=ebp&esi;
{u32 a=esi;u32 r=~a;esi=r;}
eax=edx;
eax=eax&M32(esp,64);
ebx=ebp;
ebx=ebx&M32(esp,256);
ecx=esi;
ecx=ecx&M32(esp,160);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,64)=eax;
eax=edx;
eax=eax&M32(esp,68);
ebx=ebp;
ebx=ebx&M32(esp,260);
ecx=esi;
ecx=ecx&M32(esp,164);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,68)=eax;
eax=edx;
eax=eax&M32(esp,72);
ebx=ebp;
ebx=ebx&M32(esp,264);
ecx=esi;
ecx=ecx&M32(esp,168);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,72)=eax;
eax=edx;
eax=eax&M32(esp,76);
ebx=ebp;
ebx=ebx&M32(esp,268);
ecx=esi;
ecx=ecx&M32(esp,172);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,76)=eax;
eax=edx;
eax=eax&M32(esp,80);
ebx=ebp;
ebx=ebx&M32(esp,272);
ecx=esi;
ecx=ecx&M32(esp,176);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,80)=eax;
eax=edx;
eax=eax&M32(esp,84);
ebx=ebp;
ebx=ebx&M32(esp,276);
ecx=esi;
ecx=ecx&M32(esp,180);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,84)=eax;
eax=edx;
eax=eax&M32(esp,88);
ebx=ebp;
ebx=ebx&M32(esp,280);
ecx=esi;
ecx=ecx&M32(esp,184);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,88)=eax;
eax=edx;
eax=eax&M32(esp,92);
ebx=ebp;
ebx=ebx&M32(esp,284);
ecx=esi;
ecx=ecx&M32(esp,188);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,92)=eax;
eax=edx;
eax=eax&M32(esp,0);
ebx=ebp;
ebx=ebx&M32(esp,192);
ecx=esi;
ecx=ecx&M32(esp,96);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,0)=eax;
eax=edx;
eax=eax&M32(esp,4);
ebx=ebp;
ebx=ebx&M32(esp,196);
ecx=esi;
ecx=ecx&M32(esp,100);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,4)=eax;
eax=edx;
eax=eax&M32(esp,8);
ebx=ebp;
ebx=ebx&M32(esp,200);
ecx=esi;
ecx=ecx&M32(esp,104);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,8)=eax;
eax=edx;
eax=eax&M32(esp,12);
ebx=ebp;
ebx=ebx&M32(esp,204);
ecx=esi;
ecx=ecx&M32(esp,108);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,12)=eax;
eax=edx;
eax=eax&M32(esp,16);
ebx=ebp;
ebx=ebx&M32(esp,208);
ecx=esi;
ecx=ecx&M32(esp,112);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,16)=eax;
eax=edx;
eax=eax&M32(esp,20);
ebx=ebp;
ebx=ebx&M32(esp,212);
ecx=esi;
ecx=ecx&M32(esp,116);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,20)=eax;
eax=edx;
eax=eax&M32(esp,24);
ebx=ebp;
ebx=ebx&M32(esp,216);
ecx=esi;
ecx=ecx&M32(esp,120);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,24)=eax;
eax=edx;
eax=eax&M32(esp,28);
ebx=ebp;
ebx=ebx&M32(esp,220);
ecx=esi;
ecx=ecx&M32(esp,124);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,28)=eax;
eax=edx;
eax=eax&M32(esp,32);
ebx=ebp;
ebx=ebx&M32(esp,224);
ecx=esi;
ecx=ecx&M32(esp,128);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,32)=eax;
eax=edx;
eax=eax&M32(esp,36);
ebx=ebp;
ebx=ebx&M32(esp,228);
ecx=esi;
ecx=ecx&M32(esp,132);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,36)=eax;
eax=edx;
eax=eax&M32(esp,40);
ebx=ebp;
ebx=ebx&M32(esp,232);
ecx=esi;
ecx=ecx&M32(esp,136);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,40)=eax;
eax=edx;
eax=eax&M32(esp,44);
ebx=ebp;
ebx=ebx&M32(esp,236);
ecx=esi;
ecx=ecx&M32(esp,140);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,44)=eax;
eax=edx;
eax=eax&M32(esp,48);
ebx=ebp;
ebx=ebx&M32(esp,240);
ecx=esi;
ecx=ecx&M32(esp,144);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,48)=eax;
eax=edx;
eax=eax&M32(esp,52);
ebx=ebp;
ebx=ebx&M32(esp,244);
ecx=esi;
ecx=ecx&M32(esp,148);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,52)=eax;
eax=edx;
eax=eax&M32(esp,56);
ebx=ebp;
ebx=ebx&M32(esp,248);
ecx=esi;
ecx=ecx&M32(esp,152);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,56)=eax;
eax=edx;
eax=eax&M32(esp,60);
ebx=ebp;
ebx=ebx&M32(esp,252);
ecx=esi;
ecx=ecx&M32(esp,156);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,60)=eax;
esp=esp+0x254u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x6=x6;return eax;
}
u32 f_466f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6=g_x6;
L466f00:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(esp,24);
esp=esp-0x1ecu;
CP(0x466f13)g_esp=esp;eax=f_4653e0(0,0);esp+=4;
edx=(0x433af70u);
ebp=M32(edx,0);
edi=(esp+96);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(edi,0)=eax;
M32(esp,488)=ebp;
M32(edi,4)=ebx;
M32(edi,8)=ecx;
M32(edi,12)=edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(edi,16)=eax;
M32(edi,20)=ebx;
M32(edi,24)=ecx;
M32(edi,28)=edx;
eax=M32(esi,32);
ebx=M32(esi,36);
ecx=M32(esi,40);
edx=M32(esi,44);
M32(edi,32)=eax;
M32(edi,36)=ebx;
M32(edi,40)=ecx;
M32(edi,44)=edx;
eax=M32(esi,48);
ebx=M32(esi,52);
ecx=M32(esi,56);
edx=M32(esi,60);
M32(edi,48)=eax;
M32(edi,52)=ebx;
M32(edi,56)=ecx;
M32(edi,60)=edx;
eax=M32(esi,64);
ebx=M32(esi,68);
ecx=M32(esi,72);
edx=M32(esi,76);
M32(edi,64)=eax;
ebp=eax;
M32(edi,68)=ebx;
ebp=ebp|ebx;
M32(edi,72)=ecx;
ebp=ebp|ecx;
M32(edi,76)=edx;
ebp=ebp|edx;
eax=M32(esi,80);
ebx=M32(esi,84);
ecx=M32(esi,88);
edx=M32(esi,92);
M32(edi,80)=eax;
ebp=ebp|eax;
M32(edi,84)=ebx;
ebp=ebp|ebx;
M32(edi,88)=ecx;
ebp=ebp|ecx;
M32(edi,92)=edx;
ebp=ebp|edx;
eax=0;
esi=M32(esp,520);
eax=eax-ebp;
ebp=ebp|eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,480)=ebp;
edi=(esp+192);
eax=M32(esi,0);
ebx=M32(esi,4);
ecx=M32(esi,8);
edx=M32(esi,12);
M32(edi,0)=eax;
ebp=eax;
M32(edi,4)=ebx;
ebp=ebp|ebx;
M32(edi,8)=ecx;
ebp=ebp|ecx;
M32(edi,12)=edx;
ebp=ebp|edx;
eax=M32(esi,16);
ebx=M32(esi,20);
ecx=M32(esi,24);
edx=M32(esi,28);
M32(edi,16)=eax;
ebp=ebp|eax;
M32(edi,20)=ebx;
ebp=ebp|ebx;
M32(edi,24)=ecx;
ebp=ebp|ecx;
M32(edi,28)=edx;
ebp=ebp|edx;
eax=M32(esi,32);
ebx=M32(esi,36);
ecx=M32(esi,40);
edx=M32(esi,44);
M32(edi,32)=eax;
ebp=ebp|eax;
M32(edi,36)=ebx;
ebp=ebp|ebx;
M32(edi,40)=ecx;
ebp=ebp|ecx;
M32(edi,44)=edx;
ebp=ebp|edx;
eax=M32(esi,48);
ebx=M32(esi,52);
ecx=M32(esi,56);
edx=M32(esi,60);
M32(edi,48)=eax;
ebp=ebp|eax;
M32(edi,52)=ebx;
ebp=ebp|ebx;
M32(edi,56)=ecx;
ebp=ebp|ecx;
M32(edi,60)=edx;
ebp=ebp|edx;
ebx=0;
eax=M32(esp,488);
ebx=ebx-ebp;
esi=(esp+160);
ebx=ebx|ebp;
ebp=(esp+160);
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=(esp+288);
M32(esp,484)=ebx;
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x467091)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+192);
ebp=edi;
edi=(esp+256);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4670ad)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+160);
ebp=(esp+288);
edi=(esp+288);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4670ce)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+256);
ebp=(esp+96);
edi=(esp+320);
SG(ebp);SG(esi);SG(edi);CP(0x4670e5)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,488);
esi=(esp+224);
ebp=(esp+288);
edi=(esp+288);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x467106)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+160);
ebp=(esp+320);
edi=(esp+64);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x467124)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+288);
ebp=(esp+128);
edi=(esp+352);
SG(ebp);SG(esi);SG(edi);CP(0x46713e)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,488);
esi=(esp+320);
ebp=(esp+320);
edi=(esp+384);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46715f)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+352);
ebp=(esp+352);
edi=(esp+448);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x467180)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+96);
ebp=(esp+384);
edi=(esp+256);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x46719e)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+320);
ebp=(esp+384);
edi=(esp+416);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x4671bf)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+256);
ebp=(esp+256);
edi=(esp+384);
SG(ebp);SG(esi);SG(edi);CP(0x4671d9)g_esp=esp;eax=f_465220(0,0);esp+=4;
esi=(esp+448);
ebp=(esp+384);
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x4671ef)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=(esp);
ebp=(esp+416);
edi=(esp);
SG(ebp);SG(esi);SG(edi);CP(0x467201)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
esi=(esp+256);
ebp=(esp);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x467214)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
eax=M32(esp,488);
esi=(esp+416);
ebp=(esp+128);
edi=(esp+288);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x467235)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
eax=M32(esp,488);
esi=(esp+352);
ebp=(esp+32);
edi=(esp+32);
SG(eax);SG(ebp);SG(esi);SG(edi);g_x6=x6;CP(0x467250)g_esp=esp;eax=f_4654b0(0,0);esp+=4;edx=RG(edx);edi=RG(edi);x6=g_x6;
esi=(esp+32);
ebp=(esp+288);
edi=(esp+32);
SG(ebp);SG(esi);SG(edi);CP(0x467264)g_esp=esp;eax=f_465310(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);
ebp=M32(esp,480);
esi=M32(esp,484);
edi=M32(esp,512);
edx=ebp;
{u32 a=ebp;u32 r=~a;ebp=r;}
edx=edx&esi;
ebp=ebp&esi;
{u32 a=esi;u32 r=~a;esi=r;}
eax=edx;
eax=eax&M32(esp,64);
ebx=ebp;
ebx=ebx&0x1u;
ecx=esi;
ecx=ecx&M32(esp,160);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,64)=eax;
eax=edx;
eax=eax&M32(esp,68);
ecx=esi;
ecx=ecx&M32(esp,164);
eax=eax|ecx;
M32(edi,68)=eax;
eax=edx;
eax=eax&M32(esp,72);
ecx=esi;
ecx=ecx&M32(esp,168);
eax=eax|ecx;
M32(edi,72)=eax;
eax=edx;
eax=eax&M32(esp,76);
ecx=esi;
ecx=ecx&M32(esp,172);
eax=eax|ebp;
eax=eax|ecx;
M32(edi,76)=eax;
eax=edx;
eax=eax&M32(esp,80);
ecx=esi;
ecx=ecx&M32(esp,176);
eax=eax|ebp;
eax=eax|ecx;
M32(edi,80)=eax;
eax=edx;
eax=eax&M32(esp,84);
ecx=esi;
ecx=ecx&M32(esp,180);
eax=eax|ebp;
eax=eax|ecx;
M32(edi,84)=eax;
eax=edx;
eax=eax&M32(esp,88);
ebx=ebp;
ebx=ebx&0xfffffffeu;
ecx=esi;
ecx=ecx&M32(esp,184);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,88)=eax;
eax=edx;
eax=eax&M32(esp,92);
ecx=esi;
ecx=ecx&M32(esp,188);
eax=eax|ecx;
M32(edi,92)=eax;
eax=edx;
eax=eax&M32(esp,0);
ebx=ebp;
ebx=ebx&M32(esp,192);
ecx=esi;
ecx=ecx&M32(esp,96);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,0)=eax;
eax=edx;
eax=eax&M32(esp,4);
ebx=ebp;
ebx=ebx&M32(esp,196);
ecx=esi;
ecx=ecx&M32(esp,100);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,4)=eax;
eax=edx;
eax=eax&M32(esp,8);
ebx=ebp;
ebx=ebx&M32(esp,200);
ecx=esi;
ecx=ecx&M32(esp,104);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,8)=eax;
eax=edx;
eax=eax&M32(esp,12);
ebx=ebp;
ebx=ebx&M32(esp,204);
ecx=esi;
ecx=ecx&M32(esp,108);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,12)=eax;
eax=edx;
eax=eax&M32(esp,16);
ebx=ebp;
ebx=ebx&M32(esp,208);
ecx=esi;
ecx=ecx&M32(esp,112);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,16)=eax;
eax=edx;
eax=eax&M32(esp,20);
ebx=ebp;
ebx=ebx&M32(esp,212);
ecx=esi;
ecx=ecx&M32(esp,116);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,20)=eax;
eax=edx;
eax=eax&M32(esp,24);
ebx=ebp;
ebx=ebx&M32(esp,216);
ecx=esi;
ecx=ecx&M32(esp,120);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,24)=eax;
eax=edx;
eax=eax&M32(esp,28);
ebx=ebp;
ebx=ebx&M32(esp,220);
ecx=esi;
ecx=ecx&M32(esp,124);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,28)=eax;
eax=edx;
eax=eax&M32(esp,32);
ebx=ebp;
ebx=ebx&M32(esp,224);
ecx=esi;
ecx=ecx&M32(esp,128);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,32)=eax;
eax=edx;
eax=eax&M32(esp,36);
ebx=ebp;
ebx=ebx&M32(esp,228);
ecx=esi;
ecx=ecx&M32(esp,132);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,36)=eax;
eax=edx;
eax=eax&M32(esp,40);
ebx=ebp;
ebx=ebx&M32(esp,232);
ecx=esi;
ecx=ecx&M32(esp,136);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,40)=eax;
eax=edx;
eax=eax&M32(esp,44);
ebx=ebp;
ebx=ebx&M32(esp,236);
ecx=esi;
ecx=ecx&M32(esp,140);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,44)=eax;
eax=edx;
eax=eax&M32(esp,48);
ebx=ebp;
ebx=ebx&M32(esp,240);
ecx=esi;
ecx=ecx&M32(esp,144);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,48)=eax;
eax=edx;
eax=eax&M32(esp,52);
ebx=ebp;
ebx=ebx&M32(esp,244);
ecx=esi;
ecx=ecx&M32(esp,148);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,52)=eax;
eax=edx;
eax=eax&M32(esp,56);
ebx=ebp;
ebx=ebx&M32(esp,248);
ecx=esi;
ecx=ecx&M32(esp,152);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,56)=eax;
eax=edx;
eax=eax&M32(esp,60);
ebx=ebp;
ebx=ebx&M32(esp,252);
ecx=esi;
ecx=ecx&M32(esp,156);
eax=eax|ebx;
eax=eax|ecx;
M32(edi,60)=eax;
esp=esp+0x1ecu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x6=x6;return eax;
}
u32 f_467540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L467540:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,12);
ebp=M32(esp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=M32(ebx,4);
eax=0;
ebx=M32(ebp,0);
ecx=0;
edi=edi^ebx;
edx=M32(ebp,4);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,8);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,12);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,16);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,20);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,24);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,28);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,32);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,36);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,40);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,44);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,48);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,52);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,56);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,60);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,64);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=M32(esp,20);
edi=edi^ebx;
edx=M32(ebp,68);
esi=esi^edx;
M32(eax,4)=edi;
M32(eax,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_467960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L467960:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,12);
ebp=M32(esp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
esi=M32(ebx,4);
eax=0;
ebx=M32(ebp,68);
ecx=0;
edi=edi^ebx;
edx=M32(ebp,64);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,60);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,56);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,52);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,48);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,44);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,40);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,36);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,32);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,28);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,24);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,20);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,16);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,12);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
edi=edi^ebx;
edx=M32(ebp,8);
ebx=edi;
esi=esi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=edi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=0;
esi=esi^ebx;
edx=M32(ebp,4);
ebx=esi;
edi=edi^edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
edx=esi;
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ebx=ebx&0xffu;
ecx=(ecx&0xffffff00u)|(u8)((u8)(edx>>8));
edx=edx&0xffu;
eax=M32(ebp+eax*4,72);
ebx=M32(ebp+ebx*4,1096);
ebx=ebx+eax;
eax=M32(ebp+ecx*4,2120);
ebx=ebx^eax;
edx=M32(ebp+edx*4,3144);
ebx=ebx+edx;
eax=M32(esp,20);
edi=edi^ebx;
edx=M32(ebp,0);
esi=esi^edx;
M32(eax,4)=edi;
M32(eax,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_467d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L467d80:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebp=M32(esp,28);
ebx=M32(esp,36);
esi=M32(ebx,0);
edi=M32(ebx,4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ebx=esp;
esi=M32(esp,36);
edi=M32(esp,40);
ecx=M32(esp,56);
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 a=ecx,b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L467e6a;}
L467db2:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
eax=M32(esp,8);
ebx=M32(esp,12);
if(((i32)fr==0)){goto L467dfd;}
L467dc3:;
ecx=M32(esi,0);
edx=M32(esi,4);
eax=eax^ecx;
ebx=ebx^edx;
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
M32(esp,8)=eax;
M32(esp,12)=ebx;
CP(0x467ddd)g_esp=esp;eax=f_467540(0,0);esp+=4;edx=RG(edx);
eax=M32(esp,8);
ebx=M32(esp,12);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
M32(edi,0)=eax;
M32(edi,4)=ebx;
esi=esi+0x8u;
edi=edi+0x8u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L467dc3;}
L467dfd:;
ebp=M32(esp,52);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L467f33;}
L467e0a:;
esp-=4;M32(esp,0)=0x467e0fu;
edx=M32(esp,0);esp+=4;
ecx=(edx+369);
ebp=M32(ecx+ebp*4,0);
ebp=ebp+edx;
ecx=0;
edx=0;
{u32 t=ebp;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
L467e6a:;
{u32 b=0xfffffff8u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
eax=M32(esp,16);
ebx=M32(esp,20);
if(((i32)fr==0)){goto L467eca;}
L467e7b:;
eax=M32(esi,0);
ebx=M32(esi,4);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
M32(esp,8)=eax;
M32(esp,12)=ebx;
CP(0x467e91)g_esp=esp;eax=f_467960(0,0);esp+=4;
eax=M32(esp,8);
ebx=M32(esp,12);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=M32(esp,16);
edx=M32(esp,20);
ecx=ecx^eax;
edx=edx^ebx;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(esp,16)=eax;
M32(esp,20)=ebx;
esi=esi+0x8u;
edi=edi+0x8u;
{u32 b=0x8u,a=ebp;u32 r=a-b;ebp=r;fa=a;fb=b;}
if((fa!=fb)){goto L467e7b;}
L467eca:;
ebp=M32(esp,52);
{u32 b=0x7u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
if(((i32)fr==0)){goto L467f33;}
L467ed7:;
eax=M32(esi,0);
ebx=M32(esi,4);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
M32(esp,8)=eax;
M32(esp,12)=ebx;
CP(0x467eed)g_esp=esp;eax=f_467960(0,0);esp+=4;
eax=M32(esp,8);
ebx=M32(esp,12);
eax=__builtin_bswap32(eax);
ebx=__builtin_bswap32(ebx);
ecx=M32(esp,16);
edx=M32(esp,20);
ecx=ecx^eax;
edx=edx^ebx;
eax=M32(esi,0);
ebx=M32(esi,4);
{u32 n=16;u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
M8(edi,6)=(u8)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M8(edi,5)=(u8)(edx>>8);
M8(edi,4)=(u8)edx;
M32(edi,0)=ecx;
goto L467f2e;
L467f2e:;
goto L467f33;
L467f33:;
ecx=M32(esp,60);
esp=esp+0x18u;
M32(ecx,0)=eax;
M32(ecx,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(ebp);SG(esi);SG(edi);return eax;
}
u32 f_467fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L467fc0:;
edx=M32(esp,4);
eax=M32(esp,8);
esp-=4;M32(esp,0)=esi;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
esi=M32(edx,4);
esp-=4;M32(esp,0)=ebp;
edi=M32(edx,8);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x6cu;
L467fd7:;
ebx=M32(eax,0);
ebp=M32(eax,4);
M32(esp,0)=ebx;
M32(esp,4)=ebp;
ebx=M32(eax,8);
ebp=M32(eax,12);
M32(esp,8)=ebx;
M32(esp,12)=ebp;
ebx=M32(eax,16);
ebp=M32(eax,20);
M32(esp,16)=ebx;
M32(esp,20)=ebp;
ebx=M32(eax,24);
ebp=M32(eax,28);
M32(esp,24)=ebx;
M32(esp,28)=ebp;
ebx=M32(eax,32);
ebp=M32(eax,36);
M32(esp,32)=ebx;
M32(esp,36)=ebp;
ebx=M32(eax,40);
ebp=M32(eax,44);
M32(esp,40)=ebx;
M32(esp,44)=ebp;
ebx=M32(eax,48);
ebp=M32(eax,52);
M32(esp,48)=ebx;
M32(esp,52)=ebp;
ebx=M32(eax,56);
ebp=M32(eax,60);
M32(esp,56)=ebx;
M32(esp,60)=ebp;
eax=edi;
ebx=M32(edx,12);
ebp=M32(edx,16);
eax=eax^ebx;
edx=M32(esp,0);
eax=eax^esi;
ecx=ecx+edx;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=eax^edi;
edx=M32(esp,4);
eax=eax^ecx;
ebp=ebp+eax;
eax=ecx;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+edx;
eax=eax^esi;
{u32 n=14;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,8);
eax=eax^ebp;
ebx=ebx+edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+eax;
eax=ebp;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=eax^ecx;
edx=M32(esp,12);
eax=eax^ebx;
edi=edi+eax;
eax=ebx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi+edx;
eax=eax^ebp;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,16);
eax=eax^edi;
esi=esi+edx;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+eax;
eax=edi;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=eax^ebx;
edx=M32(esp,20);
eax=eax^esi;
ecx=ecx+eax;
eax=esi;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
eax=eax^edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,24);
eax=eax^ecx;
ebp=ebp+edx;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+eax;
eax=ecx;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=eax^esi;
edx=M32(esp,28);
eax=eax^ebp;
ebx=ebx+eax;
eax=ebp;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
eax=eax^ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,32);
eax=eax^ebx;
edi=edi+edx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi+eax;
eax=ebx;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=eax^ebp;
edx=M32(esp,36);
eax=eax^edi;
esi=esi+eax;
eax=edi;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+edx;
eax=eax^ebx;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,40);
eax=eax^esi;
ecx=ecx+edx;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=eax^edi;
edx=M32(esp,44);
eax=eax^ecx;
ebp=ebp+eax;
eax=ecx;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+edx;
eax=eax^esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,48);
eax=eax^ebp;
ebx=ebx+edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+eax;
eax=ebp;
{u32 n=6;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=eax^ecx;
edx=M32(esp,52);
eax=eax^ebx;
edi=edi+eax;
eax=ebx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi+edx;
eax=eax^ebp;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,56);
eax=eax^edi;
esi=esi+edx;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+eax;
eax=edi;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=eax^ebx;
edx=M32(esp,60);
eax=eax^esi;
ecx=ecx+eax;
eax=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
edx=M32(esp,28);
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+edx;
edx=esi;
eax=eax-ecx;
edx=edx&ecx;
eax=eax&edi;
edx=edx|eax;
eax=M32(esp,16);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
ebx=ebx+eax;
eax=ecx;
edx=edx-ebp;
eax=eax&ebp;
edx=edx&esi;
eax=eax|edx;
edx=M32(esp,52);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=6;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+edx;
edx=ebp;
eax=eax-ebx;
edx=edx&ebx;
eax=eax&ecx;
edx=edx|eax;
eax=M32(esp,4);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
esi=esi+eax;
eax=ebx;
edx=edx-edi;
eax=eax&edi;
edx=edx&ebp;
eax=eax|edx;
edx=M32(esp,40);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=ecx+edx;
edx=edi;
eax=eax-esi;
edx=edx&esi;
eax=eax&ebx;
edx=edx|eax;
eax=M32(esp,24);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+eax;
eax=esi;
edx=edx-ecx;
eax=eax&ecx;
edx=edx&edi;
eax=eax|edx;
edx=M32(esp,60);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=9;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
ebx=ebx+edx;
edx=ecx;
eax=eax-ebp;
edx=edx&ebp;
eax=eax&esi;
edx=edx|eax;
eax=M32(esp,12);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+eax;
eax=ebp;
edx=edx-ebx;
eax=eax&ebx;
edx=edx&ecx;
eax=eax|edx;
edx=M32(esp,48);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
esi=esi+edx;
edx=ebx;
eax=eax-edi;
edx=edx&edi;
eax=eax&ebp;
edx=edx|eax;
eax=M32(esp,0);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=ecx+eax;
eax=edi;
edx=edx-esi;
eax=eax&esi;
edx=edx&ebx;
eax=eax|edx;
edx=M32(esp,36);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=12;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+edx;
edx=esi;
eax=eax-ecx;
edx=edx&ecx;
eax=eax&edi;
edx=edx|eax;
eax=M32(esp,20);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=15;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
ebx=ebx+eax;
eax=ecx;
edx=edx-ebp;
eax=eax&ebp;
edx=edx&esi;
eax=eax|edx;
edx=M32(esp,8);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+edx;
edx=ebp;
eax=eax-ebx;
edx=edx&ebx;
eax=eax&ecx;
edx=edx|eax;
eax=M32(esp,56);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
esi=esi+eax;
eax=ebx;
edx=edx-edi;
eax=eax&edi;
edx=edx&ebp;
eax=eax|edx;
edx=M32(esp,44);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x5a827999u);
eax=0xffffffffu;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=ecx+edx;
edx=edi;
eax=eax-esi;
edx=edx&esi;
eax=eax&ebx;
edx=edx|eax;
eax=M32(esp,32);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x5a827999u);
edx=0xffffffffu;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+eax;
eax=esi;
edx=edx-ecx;
eax=eax&ecx;
edx=edx&edi;
eax=eax|edx;
edx=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x5a827999u);
edx=edx-ecx;
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,12);
edx=edx|ebp;
ebx=ebx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x6ed9eba1u);
eax=eax-ebp;
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,40);
eax=eax|ebx;
edi=edi+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x6ed9eba1u);
edx=edx-ebx;
{u32 n=13;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,56);
edx=edx|edi;
esi=esi+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x6ed9eba1u);
eax=eax-edi;
{u32 n=6;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,16);
eax=eax|esi;
ecx=ecx+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x6ed9eba1u);
edx=edx-esi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,36);
edx=edx|ecx;
ebp=ebp+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x6ed9eba1u);
eax=eax-ecx;
{u32 n=14;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,60);
eax=eax|ebp;
ebx=ebx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x6ed9eba1u);
edx=edx-ebp;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=M32(esp,32);
edx=edx|ebx;
edi=edi+eax;
edx=edx^ecx;
eax=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x6ed9eba1u);
eax=eax-ebx;
{u32 n=13;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,4);
eax=eax|edi;
esi=esi+edx;
eax=eax^ebp;
edx=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x6ed9eba1u);
edx=edx-edi;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=M32(esp,8);
edx=edx|esi;
ecx=ecx+eax;
edx=edx^ebx;
eax=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x6ed9eba1u);
eax=eax-esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,28);
eax=eax|ecx;
ebp=ebp+edx;
eax=eax^edi;
edx=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x6ed9eba1u);
edx=edx-ecx;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,0);
edx=edx|ebp;
ebx=ebx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x6ed9eba1u);
eax=eax-ebp;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,24);
eax=eax|ebx;
edi=edi+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x6ed9eba1u);
edx=edx-ebx;
{u32 n=6;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,52);
edx=edx|edi;
esi=esi+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x6ed9eba1u);
eax=eax-edi;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,44);
eax=eax|esi;
ecx=ecx+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x6ed9eba1u);
edx=edx-esi;
{u32 n=12;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,20);
edx=edx|ecx;
ebp=ebp+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x6ed9eba1u);
eax=eax-ecx;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,48);
eax=eax|ebp;
ebx=ebx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x6ed9eba1u);
eax=ecx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,4);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
edi=edi+eax;
eax=ebp;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=edx-ebp;
eax=eax&edi;
edx=edx&ebx;
edx=edx|eax;
eax=M32(esp,36);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
esi=esi+eax;
eax=ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=edx-ebx;
eax=eax&esi;
edx=edx&edi;
edx=edx|eax;
eax=M32(esp,44);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ecx=ecx+eax;
eax=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,40);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ebp=ebp+eax;
eax=esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=edx-esi;
eax=eax&ebp;
edx=edx&ecx;
edx=edx|eax;
eax=M32(esp,0);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ebx=ebx+eax;
eax=ecx;
{u32 n=14;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,32);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
edi=edi+eax;
eax=ebp;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=edx-ebp;
eax=eax&edi;
edx=edx&ebx;
edx=edx|eax;
eax=M32(esp,48);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
esi=esi+eax;
eax=ebx;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=edx-ebx;
eax=eax&esi;
edx=edx&edi;
edx=edx|eax;
eax=M32(esp,16);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ecx=ecx+eax;
eax=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,52);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ebp=ebp+eax;
eax=esi;
{u32 n=9;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=edx-esi;
eax=eax&ebp;
edx=edx&ecx;
edx=edx|eax;
eax=M32(esp,12);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ebx=ebx+eax;
eax=ecx;
{u32 n=14;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,28);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
edi=edi+eax;
eax=ebp;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=edx-ebp;
eax=eax&edi;
edx=edx&ebx;
edx=edx|eax;
eax=M32(esp,60);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
esi=esi+eax;
eax=ebx;
{u32 n=6;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=edx-ebx;
eax=eax&esi;
edx=edx&edi;
edx=edx|eax;
eax=M32(esp,56);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ecx=ecx+eax;
eax=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,20);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ebp=ebp+eax;
eax=esi;
{u32 n=6;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=edx-esi;
eax=eax&ebp;
edx=edx&ecx;
edx=edx|eax;
eax=M32(esp,24);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x8f1bbcdcu);
edx=0xffffffffu;
ebx=ebx+eax;
eax=ecx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,8);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x8f1bbcdcu);
edx=0xffffffffu;
edi=edi+eax;
edx=edx-ebp;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,16);
edx=edx|ebx;
esi=esi+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0xa953fd4eu);
eax=eax-ebx;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,0);
eax=eax|edi;
ecx=ecx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0xa953fd4eu);
edx=edx-edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,20);
edx=edx|esi;
ebp=ebp+eax;
edx=edx^ecx;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0xa953fd4eu);
eax=eax-esi;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,36);
eax=eax|ecx;
ebx=ebx+edx;
eax=eax^ebp;
edx=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0xa953fd4eu);
edx=edx-ecx;
{u32 n=11;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=M32(esp,28);
edx=edx|ebp;
edi=edi+eax;
edx=edx^ebx;
eax=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0xa953fd4eu);
eax=eax-ebp;
{u32 n=6;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,48);
eax=eax|ebx;
esi=esi+edx;
eax=eax^edi;
edx=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0xa953fd4eu);
edx=edx-ebx;
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=M32(esp,8);
edx=edx|edi;
ecx=ecx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0xa953fd4eu);
eax=eax-edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,40);
eax=eax|esi;
ebp=ebp+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0xa953fd4eu);
edx=edx-esi;
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,56);
edx=edx|ecx;
ebx=ebx+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0xa953fd4eu);
eax=eax-ecx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,4);
eax=eax|ebp;
edi=edi+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0xa953fd4eu);
edx=edx-ebp;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,12);
edx=edx|ebx;
esi=esi+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0xa953fd4eu);
eax=eax-ebx;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,32);
eax=eax|edi;
ecx=ecx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0xa953fd4eu);
edx=edx-edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,44);
edx=edx|esi;
ebp=ebp+eax;
edx=edx^ecx;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0xa953fd4eu);
eax=eax-esi;
{u32 n=11;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,24);
eax=eax|ecx;
ebx=ebx+edx;
eax=eax^ebp;
edx=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0xa953fd4eu);
edx=edx-ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=M32(esp,60);
edx=edx|ebp;
edi=edi+eax;
edx=edx^ebx;
eax=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0xa953fd4eu);
eax=eax-ebp;
{u32 n=5;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,52);
eax=eax|ebx;
esi=esi+edx;
eax=eax^edi;
edx=M32(esp,128);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0xa953fd4eu);
M32(esp,64)=ecx;
{u32 n=6;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=M32(edx,0);
M32(esp,68)=esi;
M32(esp,72)=edi;
esi=M32(edx,4);
M32(esp,76)=ebx;
edi=M32(edx,8);
M32(esp,80)=ebp;
ebx=M32(edx,12);
ebp=M32(edx,16);
edx=0xffffffffu;
edx=edx-ebx;
eax=M32(esp,20);
edx=edx|edi;
ecx=ecx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x50a28be6u);
eax=eax-edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,56);
eax=eax|esi;
ebp=ebp+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x50a28be6u);
edx=edx-esi;
{u32 n=9;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,28);
edx=edx|ecx;
ebx=ebx+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x50a28be6u);
eax=eax-ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,0);
eax=eax|ebp;
edi=edi+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x50a28be6u);
edx=edx-ebp;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,36);
edx=edx|ebx;
esi=esi+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x50a28be6u);
eax=eax-ebx;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,8);
eax=eax|edi;
ecx=ecx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x50a28be6u);
edx=edx-edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,44);
edx=edx|esi;
ebp=ebp+eax;
edx=edx^ecx;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x50a28be6u);
eax=eax-esi;
{u32 n=15;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,16);
eax=eax|ecx;
ebx=ebx+edx;
eax=eax^ebp;
edx=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x50a28be6u);
edx=edx-ecx;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=M32(esp,52);
edx=edx|ebp;
edi=edi+eax;
edx=edx^ebx;
eax=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x50a28be6u);
eax=eax-ebp;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,24);
eax=eax|ebx;
esi=esi+edx;
eax=eax^edi;
edx=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x50a28be6u);
edx=edx-ebx;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=M32(esp,60);
edx=edx|edi;
ecx=ecx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x50a28be6u);
eax=eax-edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,32);
eax=eax|esi;
ebp=ebp+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x50a28be6u);
edx=edx-esi;
{u32 n=11;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,4);
edx=edx|ecx;
ebx=ebx+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x50a28be6u);
eax=eax-ecx;
{u32 n=14;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,40);
eax=eax|ebp;
edi=edi+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x50a28be6u);
edx=edx-ebp;
{u32 n=14;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,12);
edx=edx|ebx;
esi=esi+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x50a28be6u);
eax=eax-ebx;
{u32 n=12;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,48);
eax=eax|edi;
ecx=ecx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x50a28be6u);
eax=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,24);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x5c4dd124u);
edx=0xffffffffu;
ebp=ebp+eax;
eax=esi;
{u32 n=9;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=edx-esi;
eax=eax&ebp;
edx=edx&ecx;
edx=edx|eax;
eax=M32(esp,44);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x5c4dd124u);
edx=0xffffffffu;
ebx=ebx+eax;
eax=ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,12);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x5c4dd124u);
edx=0xffffffffu;
edi=edi+eax;
eax=ebp;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=edx-ebp;
eax=eax&edi;
edx=edx&ebx;
edx=edx|eax;
eax=M32(esp,28);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x5c4dd124u);
edx=0xffffffffu;
esi=esi+eax;
eax=ebx;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=edx-ebx;
eax=eax&esi;
edx=edx&edi;
edx=edx|eax;
eax=M32(esp,0);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x5c4dd124u);
edx=0xffffffffu;
ecx=ecx+eax;
eax=edi;
{u32 n=12;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,52);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x5c4dd124u);
edx=0xffffffffu;
ebp=ebp+eax;
eax=esi;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=edx-esi;
eax=eax&ebp;
edx=edx&ecx;
edx=edx|eax;
eax=M32(esp,20);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x5c4dd124u);
edx=0xffffffffu;
ebx=ebx+eax;
eax=ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,40);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x5c4dd124u);
edx=0xffffffffu;
edi=edi+eax;
eax=ebp;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=edx-ebp;
eax=eax&edi;
edx=edx&ebx;
edx=edx|eax;
eax=M32(esp,56);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x5c4dd124u);
edx=0xffffffffu;
esi=esi+eax;
eax=ebx;
{u32 n=7;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=edx-ebx;
eax=eax&esi;
edx=edx&edi;
edx=edx|eax;
eax=M32(esp,60);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x5c4dd124u);
edx=0xffffffffu;
ecx=ecx+eax;
eax=edi;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,32);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x5c4dd124u);
edx=0xffffffffu;
ebp=ebp+eax;
eax=esi;
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=edx-esi;
eax=eax&ebp;
edx=edx&ecx;
edx=edx|eax;
eax=M32(esp,48);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x5c4dd124u);
edx=0xffffffffu;
ebx=ebx+eax;
eax=ecx;
{u32 n=7;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=edx-ecx;
eax=eax&ebx;
edx=edx&ebp;
edx=edx|eax;
eax=M32(esp,16);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x5c4dd124u);
edx=0xffffffffu;
edi=edi+eax;
eax=ebp;
{u32 n=6;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=edx-ebp;
eax=eax&edi;
edx=edx&ebx;
edx=edx|eax;
eax=M32(esp,36);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x5c4dd124u);
edx=0xffffffffu;
esi=esi+eax;
eax=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=edx-ebx;
eax=eax&esi;
edx=edx&edi;
edx=edx|eax;
eax=M32(esp,4);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x5c4dd124u);
edx=0xffffffffu;
ecx=ecx+eax;
eax=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=edx-edi;
eax=eax&ecx;
edx=edx&esi;
edx=edx|eax;
eax=M32(esp,8);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x5c4dd124u);
edx=0xffffffffu;
ebp=ebp+eax;
edx=edx-ecx;
{u32 n=11;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,60);
edx=edx|ebp;
ebx=ebx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x6d703ef3u);
eax=eax-ebp;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,20);
eax=eax|ebx;
edi=edi+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x6d703ef3u);
edx=edx-ebx;
{u32 n=7;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,4);
edx=edx|edi;
esi=esi+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x6d703ef3u);
eax=eax-edi;
{u32 n=15;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,12);
eax=eax|esi;
ecx=ecx+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x6d703ef3u);
edx=edx-esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,28);
edx=edx|ecx;
ebp=ebp+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x6d703ef3u);
eax=eax-ecx;
{u32 n=8;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,56);
eax=eax|ebp;
ebx=ebx+edx;
eax=eax^esi;
edx=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x6d703ef3u);
edx=edx-ebp;
{u32 n=6;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=M32(esp,24);
edx=edx|ebx;
edi=edi+eax;
edx=edx^ecx;
eax=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x6d703ef3u);
eax=eax-ebx;
{u32 n=6;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,36);
eax=eax|edi;
esi=esi+edx;
eax=eax^ebp;
edx=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x6d703ef3u);
edx=edx-edi;
{u32 n=14;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=M32(esp,44);
edx=edx|esi;
ecx=ecx+eax;
edx=edx^ebx;
eax=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x6d703ef3u);
eax=eax-esi;
{u32 n=12;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,32);
eax=eax|ecx;
ebp=ebp+edx;
eax=eax^edi;
edx=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x6d703ef3u);
edx=edx-ecx;
{u32 n=13;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=M32(esp,48);
edx=edx|ebp;
ebx=ebx+eax;
edx=edx^esi;
eax=0xffffffffu;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x6d703ef3u);
eax=eax-ebp;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,8);
eax=eax|ebx;
edi=edi+edx;
eax=eax^ecx;
edx=0xffffffffu;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x6d703ef3u);
edx=edx-ebx;
{u32 n=14;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=M32(esp,40);
edx=edx|edi;
esi=esi+eax;
edx=edx^ebp;
eax=0xffffffffu;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x6d703ef3u);
eax=eax-edi;
{u32 n=13;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,0);
eax=eax|esi;
ecx=ecx+edx;
eax=eax^ebx;
edx=0xffffffffu;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x6d703ef3u);
edx=edx-esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=M32(esp,16);
edx=edx|ecx;
ebp=ebp+eax;
edx=edx^edi;
eax=0xffffffffu;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x6d703ef3u);
eax=eax-ecx;
{u32 n=7;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,52);
eax=eax|ebp;
ebx=ebx+edx;
eax=eax^esi;
edx=M32(esp,32);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x6d703ef3u);
eax=0xffffffffu;
{u32 n=5;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+edx;
edx=ebp;
eax=eax-ebx;
edx=edx&ebx;
eax=eax&ecx;
edx=edx|eax;
eax=M32(esp,24);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=15;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
esi=esi+eax;
eax=ebx;
edx=edx-edi;
eax=eax&edi;
edx=edx&ebp;
eax=eax|edx;
edx=M32(esp,16);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=ecx+edx;
edx=edi;
eax=eax-esi;
edx=edx&esi;
eax=eax&ebx;
edx=edx|eax;
eax=M32(esp,4);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=8;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+eax;
eax=esi;
edx=edx-ecx;
eax=eax&ecx;
edx=edx&edi;
eax=eax|edx;
edx=M32(esp,12);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=11;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
ebx=ebx+edx;
edx=ecx;
eax=eax-ebp;
edx=edx&ebp;
eax=eax&esi;
edx=edx|eax;
eax=M32(esp,44);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=14;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+eax;
eax=ebp;
edx=edx-ebx;
eax=eax&ebx;
edx=edx&ecx;
eax=eax|edx;
edx=M32(esp,60);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=14;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
esi=esi+edx;
edx=ebx;
eax=eax-edi;
edx=edx&edi;
eax=eax&ebp;
edx=edx|eax;
eax=M32(esp,0);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=6;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=ecx+eax;
eax=edi;
edx=edx-esi;
eax=eax&esi;
edx=edx&ebx;
eax=eax|edx;
edx=M32(esp,20);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+edx;
edx=esi;
eax=eax-ecx;
edx=edx&ecx;
eax=eax&edi;
edx=edx|eax;
eax=M32(esp,48);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=6;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
ebx=ebx+eax;
eax=ecx;
edx=edx-ebp;
eax=eax&ebp;
edx=edx&esi;
eax=eax|edx;
edx=M32(esp,8);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+edx;
edx=ebp;
eax=eax-ebx;
edx=edx&ebx;
eax=eax&ecx;
edx=edx|eax;
eax=M32(esp,52);
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
esi=esi+eax;
eax=ebx;
edx=edx-edi;
eax=eax&edi;
edx=edx&ebp;
eax=eax|edx;
edx=M32(esp,36);
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=(esi+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=9;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
ecx=ecx+edx;
edx=edi;
eax=eax-esi;
edx=edx&esi;
eax=eax&ebx;
edx=edx|eax;
eax=M32(esp,28);
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=(ecx+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=12;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
ebp=ebp+eax;
eax=esi;
edx=edx-ecx;
eax=eax&ecx;
edx=edx&edi;
eax=eax|edx;
edx=M32(esp,40);
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=(ebp+eax+0x7a6d76e9u);
eax=0xffffffffu;
{u32 n=5;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
ebx=ebx+edx;
edx=ecx;
eax=eax-ebp;
edx=edx&ebp;
eax=eax&esi;
edx=edx|eax;
eax=M32(esp,56);
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=(ebx+edx+0x7a6d76e9u);
edx=0xffffffffu;
{u32 n=15;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edi=edi+eax;
eax=ebp;
edx=edx-ebx;
eax=eax&ebx;
edx=edx&ecx;
edx=edx|eax;
eax=ebx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=(edi+edx+0x7a6d76e9u);
eax=eax^ebp;
{u32 n=8;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,48);
eax=eax^edi;
esi=esi+edx;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+eax;
eax=edi;
{u32 n=8;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=eax^ebx;
edx=M32(esp,60);
eax=eax^esi;
ecx=ecx+eax;
eax=esi;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
eax=eax^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,40);
eax=eax^ecx;
ebp=ebp+edx;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+eax;
eax=ecx;
{u32 n=12;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=eax^esi;
edx=M32(esp,16);
eax=eax^ebp;
ebx=ebx+eax;
eax=ebp;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
eax=eax^ecx;
{u32 n=9;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,4);
eax=eax^ebx;
edi=edi+edx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi+eax;
eax=ebx;
{u32 n=12;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=eax^ebp;
edx=M32(esp,20);
eax=eax^edi;
esi=esi+eax;
eax=edi;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+edx;
eax=eax^ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
edx=M32(esp,32);
eax=eax^esi;
ecx=ecx+edx;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
eax=eax^edi;
edx=M32(esp,28);
eax=eax^ecx;
ebp=ebp+eax;
eax=ecx;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+edx;
eax=eax^esi;
{u32 n=6;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
edx=M32(esp,24);
eax=eax^ebp;
ebx=ebx+edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+eax;
eax=ebp;
{u32 n=8;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
eax=eax^ecx;
edx=M32(esp,8);
eax=eax^ebx;
edi=edi+eax;
eax=ebx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi+edx;
eax=eax^ebp;
{u32 n=13;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
edx=M32(esp,52);
eax=eax^edi;
esi=esi+edx;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+eax;
eax=edi;
{u32 n=6;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=eax^ebx;
edx=M32(esp,56);
eax=eax^esi;
ecx=ecx+eax;
eax=esi;
{u32 n=10;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
ecx=ecx+edx;
eax=eax^edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ecx=ecx+ebp;
edx=M32(esp,0);
eax=eax^ecx;
ebp=ebp+edx;
{u32 n=10;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
ebp=ebp+eax;
eax=ecx;
{u32 n=15;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
ebp=ebp+ebx;
eax=eax^esi;
edx=M32(esp,12);
eax=eax^ebp;
ebx=ebx+eax;
eax=ebp;
{u32 n=10;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
ebx=ebx+edx;
eax=eax^ecx;
{u32 n=13;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
ebx=ebx+edi;
edx=M32(esp,36);
eax=eax^ebx;
edi=edi+edx;
{u32 n=10;u32 a=ebp;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebp=r;}
edi=edi+eax;
eax=ebx;
{u32 n=11;u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
edi=edi+esi;
eax=eax^ebp;
edx=M32(esp,44);
eax=eax^edi;
esi=esi+eax;
{u32 n=10;u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
esi=esi+edx;
edx=M32(esp,128);
{u32 n=11;u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
esi=esi+ecx;
eax=M32(edx,4);
ebx=ebx+eax;
eax=M32(esp,72);
ebx=ebx+eax;
eax=M32(edx,8);
ebp=ebp+eax;
eax=M32(esp,76);
ebp=ebp+eax;
eax=M32(edx,12);
ecx=ecx+eax;
eax=M32(esp,80);
ecx=ecx+eax;
eax=M32(edx,16);
esi=esi+eax;
eax=M32(esp,64);
esi=esi+eax;
eax=M32(edx,0);
edi=edi+eax;
eax=M32(esp,68);
edi=edi+eax;
eax=M32(esp,136);
M32(edx,0)=ebx;
M32(edx,4)=ebp;
M32(edx,8)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(edx,12)=esi;
M32(edx,16)=edi;
if(((i32)fa<=(i32)fb)){goto L4694a8;}
L469485:;
M32(esp,136)=eax;
edi=ecx;
eax=M32(esp,132);
ecx=ebx;
eax=eax+0x40u;
esi=ebp;
M32(esp,132)=eax;
goto L467fd7;
L4694a8:;
esp=esp+0x6cu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}

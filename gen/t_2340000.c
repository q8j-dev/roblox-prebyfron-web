#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_22b9d30(u32,u32);
u32 f_2319d10(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231cb80(u32,u32);
u32 f_231ce70(u32,u32);
u32 f_2323240(u32,u32);
u32 f_2323cf0(u32,u32);
u32 f_2323f70(u32,u32);
u32 f_232c1a0(u32,u32);
u32 f_2345650(u32,u32);
u32 f_2348190(u32,u32);
u32 f_2348210(u32,u32);
u32 f_234ddb0(u32,u32);
u32 f_234e290(u32,u32);
u32 f_2353f60(u32,u32);
u32 f_2359f50(u32,u32);
u32 f_235dbc0(u32,u32);
u32 f_2361830(u32,u32);
u32 f_2366f90(u32,u32);
u32 f_23673b0(u32,u32);
u32 f_2367660(u32,u32);
u32 f_2448490(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_2340000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2340000:;
eax=eax^0x375b550u;
TRAP(0x2340005);
}
u32 f_2340234(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 zf=0;u32 df=0;
L2340234:;
{u32 a,b;a=(u32)eax;b=M32(edi,0);edi+=(df?-4:4);u32 r=a-b;(void)r;zf=(a==b);}
if(!zf){goto L234023a;}
L2340237:;
TRAP(0x2340237);
L234023a:;
esp+=4;g_esp=esp;return eax;
}
u32 f_23403b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23403b0:;

ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_2343117(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2343117:;
M32(ebp-0x38u,0)=eax;
TRAP(0x234311a);
}
u32 f_234416c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L234416c;
L23370e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ebf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=0x1098u;
esp=esp-0x1098u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x3cu,0)=edi;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+edi,24);
eax=M32(eax+edi,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233712f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,8);
esi=eax;
M32(ebp-0xa8u,0)=esi;
eax=M32(edx,20);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2340fd0;}
L233714b:;
{u32 a=M32(edx,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2340fd0;}
L2337154:;
eax=M32(edx,28);
M32(ebp-0x48u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x34u,0)=eax;
eax=eax*M32(ebp-0x48u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2340fd0;}
L233716d:;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2337185)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2340fc6;}
L2337191:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2340fc6;}
L23371a0:;
eax=M32(ebx,16);
edx=0x1u;
M32(ebp-0x38u,0)=edx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23371ee;}
L23371b1:;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
edx=M32(eax+edi,24);
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23371cb;}
L23371c4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23371cb:;
if(!zf){goto L23371d4;}
L23371cd:;
edx=0x8u;
goto L23371eb;
L23371d4:;
{u32 b=0x80000003u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L23371e1;}
L23371dc:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffcu;
{u32 a=edx;u32 r=a+1;edx=r;}
L23371e1:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&0xfffffffdu;
edx=edx+0x4u;
L23371eb:;
M32(ebp-0x38u,0)=edx;
L23371ee:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2340fbf;}
L23371fc:;
eax=M32(ebp-0x34u,0);
TRAP(0x23371ff);
L2340fbf:;
eax=0;
goto L2343e1a;
L2340fc6:;
eax=0xffffff9cu;
goto L2343e1a;
L2340fd0:;
eax=M32(edx,0);
M32(ebp-0x278u,0)=eax;
ecx=M32(edx,4);
M32(ebp-0x274u,0)=ecx;
eax=M32(edx,8);
M32(ebp-0x270u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x26cu,0)=eax;
eax=M32(edx,16);
M32(ebp-0x268u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x264u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x260u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x25cu,0)=eax;
eax=M32(edx,32);
M32(ebp-0x258u,0)=eax;
eax=M32(edx,36);
M32(ebp-0x254u,0)=eax;
eax=M32(edx,40);
M32(ebp-0x250u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2341038;}
L2341036:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2341038:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2341099;}
L2341045:;
eax=M32(ebx,16);
esi=(ebp-0x10b8u);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x278u);
esp-=4;M32(esp,0)=esi;
TRAP(0x2341056);
L2341099:;
eax=M32(ebx,16);
ecx=0x1u;
M32(ebp-0x24u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23410e7;}
L23410aa:;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+edi,24);
eax=ecx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23410c4;}
L23410bd:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23410c4:;
if(!zf){goto L23410cd;}
L23410c6:;
ecx=0x8u;
goto L23410e4;
L23410cd:;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23410da;}
L23410d5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23410da:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
L23410e4:;
M32(ebp-0x24u,0)=ecx;
L23410e7:;
eax=M32(ebp-0x270u,0);
edx=0;
{u32 d=M32(ebp-0x26cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23410ef);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebx,16);
eax=eax*ecx;
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+edi,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x234110b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x2341116)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2343dc4;}
L2341122:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343dc4;}
L2341131:;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2341952;}
L234113d:;
eax=M32(edi-0x3cu,0);
M32(ebp-0x2cu,0)=0x0u;
eax=M32(eax,4);
eax=eax+edi;
M32(ebp-0x28u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2343dc0;}
L2341163:;
ecx=0;
edx=0;
TRAP(0x2341167);
L2341952:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2342041;}
L234195b:;
eax=M32(edi-0x3cu,0);
M32(ebp-0x2cu,0)=0x0u;
eax=M32(eax,4);
eax=eax+edi;
M32(ebp-0x28u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2343dc0;}
L2341981:;
ecx=0;
edx=0;
M32(ebp-0x48u,0)=ecx;

eax=M32(edi-0x3cu,0);
TRAP(0x2341993);
L2342041:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2343dc0;}
L234204a:;
eax=M32(edi-0x3cu,0);
eax=M32(eax,4);
edx=M32(eax+edi,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x84u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2342f48;}
L2342065:;
eax=esi;
M32(ebp-0xecu,0)=0x0u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0xcu;
M32(ebp-0x154u,0)=eax;
eax=(esi*8);
eax=eax-esi;
M32(ebp-0x1f0u,0)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=(esi+esi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x12cu,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x128u,0)=eax;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1e8u,0)=eax;
eax=(esi*8);
M32(ebp-0x1e4u,0)=eax;
eax=(esi*4);
TRAP(0x23420d8);
L2342f48:;
eax=M32(edi-0x3cu,0);
ecx=(edx*8);
M32(ebp-0x48u,0)=ecx;
eax=M32(eax,4);
edx=M32(eax+edi,24);
edx=edx-ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x124u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2343a1d;}
L2342f6f:;
eax=ecx;
M32(ebp-0xf0u,0)=ecx;
eax=eax*esi;
TRAP(0x2342f7a);
L2343a1d:;
ecx=(ecx+edx*4);
edx=M32(edi-0x3cu,0);
M32(ebp-0xf0u,0)=ecx;
eax=M32(edx,4);
eax=eax+edi;
M32(ebp-0xecu,0)=eax;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2343dc0;}
L2343a3d:;
eax=ecx;
eax=eax*esi;
TRAP(0x2343a42);
L2343dc0:;
esi=0;
goto L2343dc9;
L2343dc4:;
esi=0xffffff9cu;
L2343dc9:;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x274u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343e18;}
L2343dda:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2343e18;}
L2343de6:;
ecx=M32(ebp-0x268u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343e02;}
L2343df0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x278u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
TRAP(0x2343dfb);
L2343e02:;
ecx=M32(ebp-0x278u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2343e18;}
L2343e0c:;
esp-=4;M32(esp,0)=ecx;
TRAP(0x2343e0d);
L2343e18:;
eax=esi;
L2343e1a:;
TRAP(0x2343e1a);
L234416c:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23370e0;
}
u32 f_2344174(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
goto L2344174;
L23370b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23370d9;}
L23370bd:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0x23370c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23370d2;}
L23370cc:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x23370d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L23370d2:;
M32(esi-0x38u,0)=0x0u;
L23370d9:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2344174:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23370b0;
}
u32 f_234417c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L234417c;
L2336d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ebc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
{u32 a=M32(0x41b37a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x231cc40u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=0x231cce0u;
if((fa!=fb)){eax=ecx;}
M32(ebp-0x1cu,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x2336d4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
ecx=(ebp-0x48u);
M32(eax,32)=0x9u;
M32(edi-0x38u,0)=eax;
SG(ebx);CP(0x2336d60)g_esp=esp;eax=f_2323cf0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x48u);
ecx=M32(edi-0x38u,0);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2336d73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(edi-0x38u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x2336d7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=0x398e224u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336dc0;}
L2336d93:;
esp-=4;M32(esp,0)=0x2323e60u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebp);CP(0x2336da9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2336db6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L2336dc0:;
eax=M32(edi-0x3cu,0);
ebx=M32(eax,4);
eax=M32(ebp-0x1cu,0);
edi=M32(ebx+edi,24);
eax=M32(ebx+eax,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2336dd2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(ebp,8);
M32(ebp-0x14u,0)=edx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233709a;}
L2336de6:;
ecx=edi;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2336df7;}
L2336df0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2336df7:;
if(!zf){goto L2336e03;}
L2336df9:;
esi=0x8u;
M32(ebp-0x10u,0)=esi;
goto L2336e2b;
L2336e03:;
eax=edi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2336e13;}
L2336e0c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2336e13:;
esi=0x1u;
ecx=0x4u;
if(zf){esi=ecx;}
M32(ebp-0x10u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L233709a;}
L2336e2b:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=ecx+0x58u;
esp-=4;M32(esp,0)=edx;
ecx=ecx+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x2336e40)g_esp=esp;eax=f_2319d10(ecx,0);esp+=20;
ebx=M32(ebp-0x1cu,0);
eax=(esi*4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebx-0x30u);
eax=M32(ebx-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+ebx,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2336e63);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x2336e6e)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx-0x3cu,0);
edx=0;
edi=M32(ebp-0x74u,0);
M32(ebp-0x20u,0)=edx;
ecx=M32(eax,4);
eax=(esi-0x1u);
{u32 a=eax,b=M32(ecx+ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2336fc3;}
L2336e89:;
edi=M32(ebp-0x6cu,0);
edi=edi*M32(ebp-0x5cu,0);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x30u,0)=edi;
eax=(edi+edi);
M32(ebp-0x2cu,0)=eax;
eax=(edi+edi*2);
M32(ebp-0x28u,0)=eax;
eax=edi;
eax=eax*esi;
M32(ebp-0x44u,0)=eax;

L2336eb0:;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2336eb3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x14u,0);
ecx=eax;
eax=0;
ecx=ecx*M32(ebx-0x18u,0);
M32(ebp-0x18u,0)=eax;
ecx=ecx*M32(ebx-0x28u,0);
ecx=ecx+M32(ebx-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2336f99;}
L2336ed2:;
ebx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2336f57;}
L2336ed9:;
ebx=M32(ebp-0x2cu,0);
edx=(edi*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=edi;
esi=esi*M32(ebp-0x20u,0);
ebx=ebx+eax;
edi=M32(ebp-0x28u,0);
ebx=ebx+M32(ebp-0x74u,0);
edi=edi+eax;
edi=edi+M32(ebp-0x74u,0);
M32(ebp-0x38u,0)=edx;
esi=esi+eax;
eax=eax+M32(ebp-0x30u,0);
eax=eax+M32(ebp-0x74u,0);
esi=esi+M32(ebp-0x74u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;

L2336f20:;
eax=M32(esi,0);
esi=esi+edx;
M32(ecx,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(ecx,4)=eax;
eax=M32(ebx,0);
ebx=ebx+edx;
M32(ecx,8)=eax;
eax=M32(edi,0);
edi=edi+edx;
M32(ecx,12)=eax;
ecx=ecx+0x10u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2336f20;}
L2336f48:;
ebx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x40u,0);
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L2336f57:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2336f8a;}
L2336f5b:;
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x18u,0);
eax=eax+ebx;
eax=eax*M32(ebp-0x6cu,0);
eax=eax*M32(ebp-0x5cu,0);
eax=eax+M32(ebp-0x74u,0);
esi=esi-ebx;
edx=(eax+edx*4);
L2336f73:;
eax=M32(edx,0);
edx=edx+edi;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2336f73;}
L2336f81:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L2336f8a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2336ed2;}
L2336f96:;
ebx=M32(ebp-0x1cu,0);
L2336f99:;
eax=M32(ebp-0x44u,0);
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx-0x3cu,0);
edx=M32(ebp-0x20u,0);
edx=edx+esi;
M32(ebp-0x20u,0)=edx;
ecx=M32(eax,4);
eax=(edx+esi);
{u32 a=eax,b=M32(ecx+ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2336eb0;}
L2336fc0:;
edi=M32(ebp-0x74u,0);
L2336fc3:;
M32(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336ff9;}
L2336fd1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2336ff9;}
L2336fdd:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336fec;}
L2336fe4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,8);CP(0x2336fea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2336ff9;
L2336fec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336ff9;}
L2336ff0:;
esp-=4;M32(esp,0)=edi;
CP(0x2336ff6)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2336ff9:;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233709a;}
L233700c:;
eax=M32(ebx-0x3cu,0);
esi=M32(eax,4);
edx=M32(esi+ebx,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2337047;}
L233701a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2337047;}
L2337026:;
ecx=M32(esi+ebx,104);
edx=M32(esi+ebx,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L233703a;}
L2337032:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2337038)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2337047;
L233703a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2337047;}
L233703e:;
esp-=4;M32(esp,0)=edx;
CP(0x2337044)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2337047:;
M32(esi+ebx,88)=0x0u;
M32(esi+ebx,96)=0x0u;
M32(esi+ebx,100)=0x0u;
M32(esi+ebx,108)=0x0u;
M32(esi+ebx,112)=0x0u;
M32(esi+ebx,116)=0x0u;
M32(esi+ebx,120)=0x0u;
M32(esi+ebx,124)=0x0u;
M32(esi+ebx,128)=0x0u;
M32(esi+ebx,92)=0x0u;
L233709a:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L234417c:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2336d10;
}
u32 f_2345650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2345650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(ecx,0);
M32(ebp-0x38u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(eax,4);
ecx=ecx+eax;
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234569c;}
L234567f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x234568b)g_esp=esp;eax=f_2448490(ecx,0);esp+=16;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L234569c:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,84);
edx=M32(ebx,12);
eax=M32(ebx,8);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23456f8;}
L23456b4:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23460f0;}
L23456bc:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23456c5;}
L23456c3:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23456c5:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d31;}
L23456d0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345d31;}
L23456e0:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d24;}
L23456ed:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23456f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2345d31;
L23456f8:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234570b;}
L23456fd:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234570b;}
L2345702:;
M8(ebp-0xdu,0)=(u8)edx;
M8(ebp-0xeu,0)=0x0u;
goto L2345725;
L234570b:;
M8(ebp-0xdu,0)=0x0u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234611d;}
L2345718:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234611d;}
L2345721:;
M8(ebp-0xeu,0)=0x1u;
L2345725:;
eax=M32(ebx,28);
ecx=M32(ebx,24);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23458b6;}
L2345743:;
ecx=ecx*edx;
eax=ecx;
M32(ebp-0x14u,0)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x234574c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345796;}
L2345752:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23460f0;}
L234575a:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345763;}
L2345761:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2345763:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d31;}
L234576e:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345d31;}
L234577e:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d24;}
L234578b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2345791)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2345d31;
L2345796:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234585d;}
L234579e:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23457a7;}
L23457a5:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23457a7:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23457d8;}
L23457ae:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23457d8;}
L23457ba:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23457cb;}
L23457c3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x23457c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23457d8;
L23457cb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23457d8;}
L23457cf:;
esp-=4;M32(esp,0)=edx;
CP(0x23457d5)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23457d8:;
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
L234585d:;
edi=M32(ebp-0x38u,0);
eax=M32(edi,0);
ecx=M32(eax,4);
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx+edi,84);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2345869);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esi,24)=eax;
ecx=M32(edi,0);
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
ecx=M32(ecx,4);
{i32 d=(i32)M32(ecx+edi,84);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2345879);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(esi,40)=eax;
eax=M32(ebp-0x2cu,0);
{u32 d=M32(ebp-0x30u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2345885);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(edi,0);
ecx=M32(ecx,4);
eax=eax*M32(ecx+edi,84);
M32(esi,8)=eax;
eax=M32(edi,0);
eax=M32(eax,4);
eax=M32(eax+edi,84);
edi=M32(esp,0);esp+=4;
M32(esi,12)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L23458b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345cd0;}
L23458bf:;
eax=M32(ebp-0x18u,0);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23458c6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345913;}
L23458cf:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23460f0;}
L23458d7:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23458e0;}
L23458de:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23458e0:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d31;}
L23458eb:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345d31;}
L23458fb:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d24;}
L2345908:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x234590e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2345d31;
L2345913:;
eax=M32(ebp-0x2cu,0);
edx=0;
{u32 d=M32(ebp-0x30u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2345918);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp,16);
eax=eax*edi;
{u32 a=M32(esi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ecx,8);
M32(ebp,16)=edx;
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L2345956;}
L2345930:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(esi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345956;}
L2345938:;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345956;}
L2345940:;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345956;}
L2345948:;
{u32 a=M32(esi,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345956;}
L234594d:;
{u32 a=M32(esi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345a16;}
L2345956:;
eax=M32(esi,4);
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345996;}
L2345960:;
ecx=M32(eax,0);
ebx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345996;}
L2345972:;
eax=M32(esi,16);
ecx=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345986;}
L234597b:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,16);
{u32 t=M32(eax,8);CP(0x2345984)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2345993;
L2345986:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345996;}
L234598a:;
esp-=4;M32(esp,0)=ecx;
CP(0x2345990)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2345993:;
edx=M32(ebp,16);
L2345996:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
M32(esi,12)=edi;
edi=ecx;
M32(esi,8)=eax;
eax=M32(ebp-0x14u,0);
edi=edi*eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,16)=edx;
M32(esi,20)=0x2u;
M32(esi,24)=eax;
M32(esi,28)=ecx;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
M32(esi,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346105;}
L23459e0:;
edi=edi*M32(ebp-0x1cu,0);
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23459fb;}
L23459f1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x23459f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2345a06;
L23459fb:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2345a03)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2345a06:;
ecx=M32(ebp-0x20u,0);
M32(esi,0)=eax;
eax=eax+edi;
M32(esi,4)=eax;
M32(eax,0)=0x1u;
L2345a16:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346105;}
L2345a1f:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346105;}
L2345a2e:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345b7b;}
L2345a38:;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2345b7b;}
L2345a47:;
M32(ebp,16)=0x2u;

L2345a50:;
ecx=M32(ebx,8);
eax=ecx;
edi=M32(ebx,24);
eax=eax*edi;
edx=M32(ebx,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=eax*M32(ebp-0x1cu,0);
eax=(edx+eax*8);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,16);
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,16);
eax=eax+0x5u;
eax=eax*ecx;
ecx=esi;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
CP(0x2345ae1)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2345b67;}
L2345aee:;
edx=M32(ebp-0x38u,0);
ecx=ecx+0x2u;
edi=M32(ebp-0x3cu,0);
ebx=M32(ebp-0x40u,0);
esi=M32(ebp-0x44u,0);
M32(ebp-0x34u,0)=eax;
L2345b00:;
eax=M32(ebp-0x24u,0);
edx=(edx+1);
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(edi+1);
ebx=(ebx+1);
esi=(esi+1);
eax=M8(eax,0);
ecx=(ecx+8);
M8(ecx-0xau,0)=(u8)eax;
eax=M8(edx-0x1u,0);
M8(ecx-0x9u,0)=(u8)eax;
eax=M8(edi-0x1u,0);
M8(ecx-0x8u,0)=(u8)eax;
eax=M8(ebx-0x1u,0);
M8(ecx-0x7u,0)=(u8)eax;
eax=M8(esi-0x1u,0);
M8(ecx-0x6u,0)=(u8)eax;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
M8(ecx-0x5u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
M8(ecx-0x4u,0)=(u8)eax;
eax=M32(ebp-0x30u,0);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M8(eax,0);
M8(ecx-0x3u,0)=(u8)eax;
if((fa!=fb)){goto L2345b00;}
L2345b61:;
esi=M32(ebp,12);
ebx=M32(ebp,8);
L2345b67:;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345a50;}
L2345b7b:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23460f0;}
L2345b85:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23460f0;}
L2345b93:;
ecx=0x2u;
M32(ebp,16)=ecx;

L2345ba0:;
edx=M32(ebx,8);
edx=edx*M32(ebx,24);
edx=edx*eax;
eax=(ecx-0x2u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
edx=edx+M32(ebx,0);
CP(0x2345bb7)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp,16);
edi=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2345bc5)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x44u,0)=eax;
CP(0x2345bd0)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2345bdf)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp,16);
ecx=ecx+0x2u;
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2345bf0)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp,16);
ecx=ecx+0x3u;
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2345c01)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp,16);
ecx=ecx+0x4u;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2345c12)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp,16);
ecx=ecx+0x5u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2345c23)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2345ca2;}
L2345c2d:;
ebx=M32(ebp-0x44u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
L2345c36:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edi=(edi+1);
M8(edi-0x1u,0)=(u8)ecx;
ebx=(ebx+1);
eax=M8(edx,1);
esi=(esi+1);
ecx=M32(ebp-0x34u,0);
edx=(edx+8);
M8(ebx-0x1u,0)=(u8)eax;
eax=M8(edx-0x6u,0);
M8(esi-0x1u,0)=(u8)eax;
eax=M8(edx-0x5u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(edx-0x4u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(edx-0x3u,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(edx-0x2u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x28u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M8(edx-0x1u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x24u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
if((fa!=fb)){goto L2345c36;}
L2345c9c:;
esi=M32(ebp,12);
ebx=M32(ebp,8);
L2345ca2:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x8u;
M32(ebp-0x1cu,0)=eax;
M32(ebp,16)=ecx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345ba0;}
L2345cbb:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2345cd0:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345cde;}
L2345cd5:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23460f0;}
L2345cde:;
eax=M32(ebp-0x1cu,0);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2345ce5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345dcb;}
L2345cef:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23460f0;}
L2345cf7:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d00;}
L2345cfe:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2345d00:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d31;}
L2345d07:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2345d31;}
L2345d13:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d24;}
L2345d1c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2345d22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2345d31;
L2345d24:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345d31;}
L2345d28:;
esp-=4;M32(esp,0)=edx;
CP(0x2345d2e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2345d31:;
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
edi=M32(esp,0);esp+=4;
M32(esi,40)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2345dcb:;
eax=M32(ebx,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345ddc;}
L2345dd3:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23460f0;}
L2345ddc:;
eax=M32(ebx,32);
eax=eax*M32(ebp-0x18u,0);
eax=eax*ecx;
ecx=M32(ebp,16);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax*M32(ebp-0x30u,0);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2345dfb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 d=M32(ebp-0x30u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2345e05);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*edi;
{u32 a=M32(ebx,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L2345e24;}
L2345e19:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2345e22)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2345e30;
L2345e24:;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2345e30)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
L2345e30:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346105;}
L2345e39:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346105;}
L2345e48:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345f9b;}
L2345e52:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2345f9b;}
L2345e61:;
M32(ebp,16)=0x2u;

L2345e70:;
ecx=M32(ebx,40);
eax=ecx;
eax=eax*M32(ebp-0x20u,0);
edi=M32(ebx,8);
edx=M32(ebx,0);
eax=eax*edi;
eax=(edx+eax*8);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=ecx;
eax=eax*edi;
eax=eax*M32(ebp,16);
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,16);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,16);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x5u;
eax=eax*ecx;
eax=eax*edi;
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
eax=M32(ebp-0x20u,0);
ecx=ecx*eax;
ecx=ecx+0x2u;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2345f8a;}
L2345f0e:;
ecx=ecx+M32(esi,0);
edi=M32(ebp-0x40u,0);
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x44u,0);

L2345f20:;
eax=M32(ebp-0x30u,0);
edx=(edx+1);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=(edi+1);
ebx=(ebx+1);
esi=(esi+1);
eax=M8(eax,0);
ecx=(ecx+8);
M8(ecx-0xau,0)=(u8)eax;
eax=M8(edx-0x1u,0);
M8(ecx-0x9u,0)=(u8)eax;
eax=M8(edi-0x1u,0);
M8(ecx-0x8u,0)=(u8)eax;
eax=M8(ebx-0x1u,0);
M8(ecx-0x7u,0)=(u8)eax;
eax=M8(esi-0x1u,0);
M8(ecx-0x6u,0)=(u8)eax;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
M8(ecx-0x5u,0)=(u8)eax;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M8(eax,0);
M8(ecx-0x4u,0)=(u8)eax;
eax=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M8(eax,0);
M8(ecx-0x3u,0)=(u8)eax;
if((fa!=fb)){goto L2345f20;}
L2345f81:;
esi=M32(ebp,12);
ebx=M32(ebp,8);
eax=M32(ebp-0x20u,0);
L2345f8a:;
{u32 t=(ebp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345e70;}
L2345f9b:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23460f0;}
L2345fa5:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23460f0;}
L2345fb3:;
M32(ebp,16)=0x2u;

L2345fc0:;
ecx=M32(ebx,8);
ecx=ecx*M32(ebx,40);
ecx=ecx*eax;
ecx=ecx+M32(ebx,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(esi,8);
eax=ecx;
eax=eax*M32(ebp-0x28u,0);
edx=M32(esi,40);
edi=M32(esi,0);
eax=eax*edx;
eax=(edi+eax*8);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x2cu,0)=eax;
eax=ecx;
eax=eax*M32(ebp,16);
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp,16);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x5u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+edi;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23460dc;}
L234605d:;
ecx=M32(ebp-0x44u,0);
edi=M32(ebp-0x40u,0);
ecx=ecx+0x2u;
ebx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;

L2346070:;
eax=M8(ecx-0x2u,0);
edi=(edi+1);
edx=M32(ebp-0x34u,0);
ebx=(ebx+1);
{u32 t=(ebp-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=(esi+1);
ecx=(ecx+8);
M8(edx,0)=(u8)eax;
eax=M8(ecx-0x9u,0);
edx=M32(ebp-0x2cu,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx-0x8u,0);
M8(edi-0x1u,0)=(u8)eax;
eax=M8(ecx-0x7u,0);
M8(ebx-0x1u,0)=(u8)eax;
eax=M8(ecx-0x6u,0);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M8(esi-0x1u,0)=(u8)eax;
eax=M8(ecx-0x5u,0);
M8(edx,0)=(u8)eax;
edx=M32(ebp-0x24u,0);
eax=M8(ecx-0x4u,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M8(ecx-0x3u,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x20u,0);
M8(edx,0)=(u8)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L2346070;}
L23460d6:;
esi=M32(ebp,12);
ebx=M32(ebp,8);
L23460dc:;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp+16),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345fc0;}
L23460f0:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L2346105:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0xffffff9cu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L234611d:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2346127)g_esp=esp;eax=f_2448490(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_234613f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L234613f;
L2344190:;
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
esp-=4;M32(esp,0)=0x283ec00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
M32(ebp-0x38u,0)=esi;
edx=M32(edi,12);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23441fd;}
L23441d3:;
eax=M32(edi,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23441da);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
eax=(esi-0x8u);
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344207;}
L23441ea:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x23441f8)g_esp=esp;eax=f_2345650(ecx,0);esp+=16;edx=RG(edx);
goto L2345627;
L23441fd:;
eax=(esi-0x8u);
ecx=0;
M32(ebp-0x34u,0)=eax;
goto L234420a;
L2344207:;
edx=M32(ebp-0x24u,0);
L234420a:;
eax=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x44u,0)=eax;
{u32 a=M32(eax+esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234422f;}
L2344219:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(esi-0x8u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
CP(0x234422a)g_esp=esp;eax=f_2448490(ecx,0);esp+=16;edx=RG(edx);
goto L2345627;
L234422f:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344219;}
L2344234:;
ecx=M32(edi,8);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(eax+esi,76);
M32(ebp-0x48u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234428c;}
L2344245:;
esi=M32(ebx,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234561e;}
L2344250:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344259;}
L2344257:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2344259:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d85;}
L2344264:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344d85;}
L2344274:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d78;}
L2344281:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2344287)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2344d85;
L234428c:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23442a2;}
L2344291:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23442a2;}
L2344296:;
eax=(eax&0xffffff00u)|(u8)((u8)edx);
M8(ebp-0x11u,0)=0x0u;
M8(ebp-0x12u,0)=0x0u;
goto L23442ce;
L23442a2:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x14u,0)=(u8)eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23442bb;}
L23442ac:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344322;}
L23442b1:;
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)ecx)<<8);
M8(ebp-0x11u,0)=(u8)eax;
M8(ebp-0x12u,0)=(u8)eax;
goto L23442d3;
L23442bb:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344322;}
L23442c0:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344322;}
L23442c5:;
M8(ebp-0x11u,0)=(u8)edx;
M8(ebp-0x12u,0)=0x0u;
L23442cc:;
eax=(eax&0xffffff00u)|(u8)(0);
L23442ce:;
eax=(eax&0xffff00ffu)|((u32)(u8)(0)<<8);
M8(ebp-0x14u,0)=(u8)eax;
L23442d3:;
M8(ebp-0x13u,0)=0x0u;
L23442d7:;
M8(ebp-0x15u,0)=(u8)(eax>>8);
L23442da:;
M8(ebp-0x16u,0)=0x0u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L234439c;}
L23442e6:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L234439c;}
L23442ee:;
{u8 a=M8(ebp-0x11u,0),b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234439c;}
L23442f7:;
{u8 a=M8(ebp-0x12u,0),b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234439c;}
L2344300:;
{u8 a=M8(ebp-0x13u,0),b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234439c;}
L2344309:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x44u,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=ecx+0xfffffff8u;
ecx=ecx+esi;
esp-=4;M32(esp,0)=edi;
CP(0x234431d)g_esp=esp;eax=f_2448490(ecx,0);esp+=16;edx=RG(edx);
goto L2345627;
L2344322:;
M8(ebp-0x11u,0)=0x0u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344335;}
L234432b:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344353;}
L2344330:;
M8(ebp-0x12u,0)=(u8)ecx;
goto L23442cc;
L2344335:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344353;}
L234433a:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344353;}
L234433f:;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x13u,0)=0x1u;
eax=(eax&0xffff00ffu)|((u32)(u8)(0)<<8);
M8(ebp-0x12u,0)=0x0u;
M8(ebp-0x14u,0)=(u8)eax;
M8(ebp-0x11u,0)=(u8)(eax>>8);
goto L23442d7;
L2344353:;
eax=(eax&0xffff00ffu)|((u32)(u8)(0)<<8);
M8(ebp-0x13u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0x12u,0)=0x0u;
M8(ebp-0x14u,0)=(u8)eax;
M8(ebp-0x15u,0)=(u8)(eax>>8);
M8(ebp-0x11u,0)=(u8)(eax>>8);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23442da;}
L2344371:;
M8(ebp-0x13u,0)=(u8)(eax>>8);
M8(ebp-0x14u,0)=(u8)eax;
M8(ebp-0x15u,0)=(u8)(eax>>8);
M8(ebp-0x11u,0)=(u8)(eax>>8);
M8(ebp-0x12u,0)=(u8)(eax>>8);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23442da;}
L2344389:;
M8(ebp-0x16u,0)=0x1u;
M8(ebp-0x13u,0)=(u8)(eax>>8);
M8(ebp-0x14u,0)=(u8)(eax>>8);
M8(ebp-0x15u,0)=(u8)(eax>>8);
M8(ebp-0x11u,0)=(u8)(eax>>8);
M8(ebp-0x12u,0)=(u8)(eax>>8);
L234439c:;
eax=M32(edi,28);
esi=M32(edi,24);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344540;}
L23443ba:;
esi=esi*edx;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23443c0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234440d;}
L23443c6:;
esi=M32(ebx,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234561e;}
L23443d1:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23443da;}
L23443d8:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23443da:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d85;}
L23443e5:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344d85;}
L23443f5:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d78;}
L2344402:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2344408)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2344d85;
L234440d:;
edx=M32(ebx,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23444e9;}
L2344418:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344421;}
L234441f:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2344421:;
eax=M32(edx,4);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344464;}
L234442b:;
ecx=M32(eax,0);
edi=M32(ebp-0x48u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebx,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344464;}
L234443d:;
eax=M32(edx,16);
ecx=M32(edx,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344454;}
L2344449:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x48u,0);
{u32 t=M32(eax,8);CP(0x2344452)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2344461;
L2344454:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344464;}
L2344458:;
esp-=4;M32(esp,0)=ecx;
CP(0x234445e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2344461:;
edx=M32(ebx,12);
L2344464:;
M32(edx,0)=0x0u;
M32(edx,8)=0x0u;
M32(edx,12)=0x0u;
M32(edx,20)=0x0u;
M32(edx,24)=0x0u;
M32(edx,28)=0x0u;
M32(edx,32)=0x0u;
M32(edx,36)=0x0u;
M32(edx,40)=0x0u;
M32(edx,4)=0x0u;
eax=M32(edi,0);
M32(edx,0)=eax;
eax=M32(edi,4);
M32(edx,4)=eax;
eax=M32(edi,8);
M32(edx,8)=eax;
eax=M32(edi,12);
M32(edx,12)=eax;
eax=M32(edi,16);
M32(edx,16)=eax;
eax=M32(edi,20);
M32(edx,20)=eax;
eax=M32(edi,24);
M32(edx,24)=eax;
eax=M32(edi,28);
M32(edx,28)=eax;
eax=M32(edi,32);
M32(edx,32)=eax;
eax=M32(edi,36);
M32(edx,36)=eax;
eax=M32(edi,40);
M32(edx,40)=eax;
L23444e9:;
ecx=M32(ebp-0x34u,0);
eax=esi;
edi=M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
ecx=M32(ecx,0);
ecx=M32(ecx,4);
{i32 d=(i32)M32(ecx+edi,76);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23444f7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebx,12);
M32(edi,24)=eax;
eax=M32(ebp-0x34u,0);
ecx=M32(eax,0);
eax=esi;
esi=M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
ecx=M32(ecx,4);
{i32 d=(i32)M32(ecx+esi,76);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x234450f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(edi,40)=eax;
eax=M32(ebp-0x3cu,0);
{u32 d=M32(ebp-0x24u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x234451b);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(esi-0x8u,0);
ecx=M32(ecx,4);
eax=eax*M32(ecx+esi,76);
M32(edi,8)=eax;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,76);
M32(edi,12)=eax;
eax=0;
goto L2345627;
L2344540:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344d21;}
L2344549:;
eax=M32(ebp-0x20u,0);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2344550);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23445a0;}
L2344559:;
esi=M32(ebx,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234561e;}
L2344564:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234456d;}
L234456b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L234456d:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d85;}
L2344578:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344d85;}
L2344588:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d78;}
L2344595:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x234459b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2344d85;
L23445a0:;
eax=M32(ebx,16);
edx=0;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x3cu,0);
{u32 d=M32(ebp-0x24u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23445ab);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=ecx;
eax=eax*ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23445bf)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345622;}
L23445cb:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345622;}
L23445da:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2344767;}
L23445e4:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2344767;}
L23445f5:;
M32(ebp-0x28u,0)=0x2u;

L2344600:;
ecx=M32(edi,8);
eax=ecx;
esi=M32(edi,24);
edx=M32(edi,0);
eax=eax*esi;
M32(ebp-0x30u,0)=0x0u;
eax=eax*M32(ebp-0x24u,0);
eax=(edx+eax*4);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
ecx=M32(ebx,12);
eax=eax*esi;
esi=eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ecx,24);
esi=esi+edx;
eax=eax*M32(ecx,8);
edx=M32(ebp-0x44u,0);
eax=eax*M32(ebp-0x24u,0);
eax=eax+M32(ecx,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23446f2;}
L2344671:;
edi=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=0x3u;

L2344680:;
eax=M32(ebp-0x3cu,0);
x0=MV(ecx,0);
{u32 t=(ebp-0x34u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x10u;
x4=MV(edx,0);
{u32 t=(ebp-0x30u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
x5=MV(eax,0);
eax=eax+0x10u;
x2=MV(esi,0);
M32(ebp-0x3cu,0)=eax;
esi=esi+0x10u;
eax=M32(ebp-0x1cu,0);
x3=x5;
x3=S_shufps(x3,x0,68);
x1=x4;
x5=S_shufps(x5,x0,238);
x0=x3;
x1=S_shufps(x1,x2,68);
x0=S_shufps(x0,x1,136);
MV(edi,0)=x0;
x0=x5;
x4=S_shufps(x4,x2,238);
x3=S_shufps(x3,x1,221);
MV(edi,16)=x3;
x0=S_shufps(x0,x4,136);
MV(edi,32)=x0;
x5=S_shufps(x5,x4,221);
MV(edi,48)=x5;
edi=edi+0x40u;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344680;}
L23446ec:;
M32(ebp-0x38u,0)=edi;
edi=M32(ebx,8);
L23446f2:;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2344750;}
L23446f7:;
eax=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
eax=eax+0x8u;
edi=edi-M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x3cu,0);

L2344710:;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x0=v_d(M32(edi-0x4u,0));
ecx=(ecx+4);
M32(eax-0x8u,0)=x0[0];
edx=(edx+4);
x0=v_d(M32(ecx-0x4u,0));
esi=(esi+4);
M32(eax-0x4u,0)=x0[0];
eax=(eax+16);
x0=v_d(M32(edx-0x4u,0));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
M32(eax-0xcu,0)=x0[0];
if((fa!=fb)){goto L2344710;}
L234474d:;
edi=M32(ebx,8);
L2344750:;
eax=M32(ebp-0x24u,0);
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344600;}
L2344764:;
edx=M32(ebx,12);
L2344767:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23448df;}
L2344771:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23448df;}
L234477f:;
M32(ebp-0x24u,0)=0x2u;
L2344786:;
eax=M32(edi,24);
eax=eax*ecx;
ecx=M32(edx,8);
esi=M32(edx,24);
edx=M32(edx,0);
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*4);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
ecx=0;
M32(ebp-0x34u,0)=ecx;
eax=eax*esi;
esi=M32(ebp-0x48u,0);
eax=eax+edx;
{u32 a=M32(ebp-0x1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2344876;}
L23447ed:;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=0x3u;

L2344800:;
x5=MV(edi,0);
x4=MV(edi,32);
x3=x5;
x3=S_shufps(x3,MV(edi,16),68);
x2=x4;
x2=S_shufps(x2,MV(edi,48),68);
x0=x3;
x5=S_shufps(x5,MV(edi,16),238);
x4=S_shufps(x4,MV(edi,48),238);
edi=edi+0x40u;
{u32 t=(ebp-0x34u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_shufps(x0,x2,136);
MV(ecx,0)=x0;
M32(ebp-0x30u,0)=edi;
ecx=ecx+0x10u;
edi=M32(ebp-0x44u,0);
x0=x5;
x3=S_shufps(x3,x2,221);
edi=edi+0x4u;
MV(edx,0)=x3;
edx=edx+0x10u;
M32(ebp-0x44u,0)=edi;
x0=S_shufps(x0,x4,136);
MV(esi,0)=x0;
esi=esi+0x10u;
x5=S_shufps(x5,x4,221);
MV(eax,0)=x5;
eax=eax+0x10u;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x30u,0);
if(((i32)fa<(i32)fb)){goto L2344800;}
L234486a:;
edi=M32(ebx,8);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=eax;
L2344876:;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23448c8;}
L234487b:;
ecx=M32(ebp-0x30u,0);
eax=M32(ebp-0x1cu,0);
ecx=ecx+0x8u;
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=eax;

L2344890:;
edi=M32(ebp-0x28u,0);
edx=(edx+4);
eax=M32(ecx-0x8u,0);
esi=(esi+4);
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+16);
M32(edi,0)=eax;
eax=M32(ecx-0x14u,0);
edi=M32(ebp-0x3cu,0);
M32(edx-0x4u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edi;
if((fa!=fb)){goto L2344890;}
L23448c5:;
edi=M32(ebx,8);
L23448c8:;
ecx=M32(ebp-0x38u,0);
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebx,12);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344786;}
L23448df:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2344a5f;}
L23448e9:;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2344a5f;}
L23448f7:;
M32(ebp-0x24u,0)=0x2u;

L2344900:;
ecx=M32(edi,8);
eax=eax*ecx;
esi=M32(edi,24);
edx=M32(edi,0);
eax=eax*esi;
eax=(edx+eax*8);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x5u;
eax=eax*ecx;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=ecx;
eax=eax*esi;
eax=eax+edx;
edx=M32(ebx,12);
M32(ebp-0x34u,0)=eax;
eax=M32(edx,24);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(edx,8);
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2344a49;}
L23449a2:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x4cu,0);
edx=M32(ebp-0x50u,0);

L23449b0:;
ecx=M32(ebp-0x48u,0);
esi=(esi+4);
edi=(edi+4);
edx=(edx+4);
eax=(eax+32);
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(eax-0x20u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(eax-0x1cu,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(eax-0x8u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(eax-0x4u,0)=x0[0];
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23449b0;}
L2344a43:;
edi=M32(ebx,8);
edx=M32(ebx,12);
L2344a49:;
eax=M32(ebp-0x38u,0);
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344900;}
L2344a5d:;
goto L2344a62;
L2344a5f:;
edx=M32(ebx,12);
L2344a62:;
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2344bb0;}
L2344a6c:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2344bb0;}
L2344a7a:;
M32(ebp-0x24u,0)=0x2u;
L2344a81:;
edi=M32(edi,24);
edi=edi*eax;
eax=M32(ebx,8);
ecx=M32(edx,8);
esi=M32(edx,24);
edx=M32(edx,0);
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
eax=M32(ebp-0x30u,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*8);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x5u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2344b96;}
L2344b21:;
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x4cu,0);
L2344b27:;
eax=M32(edi,0);
edx=(edx+4);
ecx=M32(ebp-0x3cu,0);
esi=(esi+4);
{u32 t=(ebp-0x3cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=(edi+32);
M32(ecx,0)=eax;
eax=M32(edi-0x1cu,0);
ecx=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(edi-0x18u,0);
M32(edx-0x4u,0)=eax;
eax=M32(edi-0x14u,0);
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp-0x38u,0);
M32(esi-0x4u,0)=eax;
eax=M32(edi-0x10u,0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx,0)=eax;
ecx=M32(ebp-0x48u,0);
eax=M32(edi-0xcu,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(edi-0x8u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x44u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(edi-0x4u,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ecx,0)=eax;
ecx=ecx+0x4u;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2344b27;}
L2344b96:;
eax=M32(ebp-0x30u,0);
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebx,8);
edx=M32(ebx,12);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344a81;}
L2344bb0:;
{u8 a=M8(ebp-0x13u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2344c63;}
L2344bba:;
eax=0;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2344c63;}
L2344bc8:;
M32(ebp-0x38u,0)=0x1u;

L2344bd0:;
eax=eax*M32(edi,8);
edx=M32(edi,0);
eax=eax*M32(edi,24);
eax=(edx+eax*2);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax*M32(edi,8);
eax=eax*M32(edi,24);
esi=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(ebx,12);
esi=esi+edx;
ecx=M32(eax,24);
ecx=ecx*M32(ebp-0x3cu,0);
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2344c4f;}
L2344c09:;
edx=M32(ebp-0x4cu,0);
edi=eax;

L2344c10:;
eax=M32(edx,0);
edx=(edx+16);
M32(ecx,0)=eax;
esi=(esi+16);
eax=M32(edx-0xcu,0);
ecx=(ecx+32);
M32(ecx-0x1cu,0)=eax;
eax=M32(edx-0x8u,0);
M32(ecx-0x18u,0)=eax;
eax=M32(edx-0x4u,0);
M32(ecx-0x14u,0)=eax;
eax=M32(esi-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(esi-0xcu,0);
M32(ecx-0xcu,0)=eax;
eax=M32(esi-0x8u,0);
M32(ecx-0x8u,0)=eax;
eax=M32(esi-0x4u,0);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2344c10;}
L2344c4c:;
edi=M32(ebx,8);
L2344c4f:;
eax=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x38u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344bd0;}
L2344c63:;
{u8 a=M8(ebp-0x16u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234561e;}
L2344c6d:;
eax=0;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234561e;}
L2344c7b:;
M32(ebp-0x38u,0)=0x1u;
L2344c82:;
edi=M32(edi,24);
edi=edi*eax;
eax=M32(ebx,8);
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
eax=M32(ebx,12);
esi=M32(eax,24);
ecx=M32(eax,8);
edx=M32(eax,0);
eax=M32(ebp-0x3cu,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*2);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x38u,0);
eax=eax*ecx;
ecx=eax;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x1cu,0);
ecx=ecx*esi;
ecx=ecx+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2344d03;}
L2344cc2:;
edx=M32(ebp-0x4cu,0);
esi=eax;
L2344cc7:;
eax=M32(edi,0);
edi=(edi+32);
M32(edx,0)=eax;
edx=(edx+16);
eax=M32(edi-0x1cu,0);
ecx=(ecx+16);
M32(edx-0xcu,0)=eax;
eax=M32(edi-0x18u,0);
M32(edx-0x8u,0)=eax;
eax=M32(edi-0x14u,0);
M32(edx-0x4u,0)=eax;
eax=M32(edi-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edi-0xcu,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edi-0x8u,0);
M32(ecx-0x8u,0)=eax;
eax=M32(edi-0x4u,0);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2344cc7;}
L2344d03:;
eax=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x38u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebx,8);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344c82;}
L2344d1a:;
eax=0;
goto L2345627;
L2344d21:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2344d2f;}
L2344d26:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234561e;}
L2344d2f:;
eax=M32(ebp-0x2cu,0);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2344d36);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344e11;}
L2344d40:;
esi=M32(ebx,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234561e;}
L2344d4b:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d54;}
L2344d52:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2344d54:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d85;}
L2344d5b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2344d85;}
L2344d67:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d78;}
L2344d70:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2344d76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2344d85;
L2344d78:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2344d85;}
L2344d7c:;
esp-=4;M32(esp,0)=edx;
CP(0x2344d82)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2344d85:;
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
eax=0;
goto L2345627;
L2344e11:;
eax=M32(edi,20);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2344e22;}
L2344e19:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234561e;}
L2344e22:;
eax=M32(edi,32);
eax=eax*M32(ebp-0x20u,0);
eax=eax*esi;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax*M32(ebp-0x24u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2344e37);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 d=M32(ebp-0x24u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2344e41);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*ecx;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,16);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L2344e6b;}
L2344e5b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
ecx=esi;
CP(0x2344e69)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2344e7c;
L2344e6b:;
{u32 t=M32(edi,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
ecx=esi;
CP(0x2344e7c)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
L2344e7c:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345622;}
L2344e85:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2345622;}
L2344e94:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234501a;}
L2344e9e:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L234501a;}
L2344eaf:;
M32(ebp-0x20u,0)=0x2u;
L2344eb6:;
ecx=M32(edi,40);
eax=ecx;
esi=M32(edi,8);
edx=M32(edi,0);
eax=eax*esi;
eax=eax*M32(ebp-0x30u,0);
eax=(edx+eax*4);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x48u,0)=eax;
eax=ecx;
eax=eax*esi;
eax=eax*M32(ebp-0x20u,0);
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
esi=eax;
M32(ebp-0x50u,0)=eax;
esi=esi+edx;
ecx=M32(ebx,12);
eax=M32(ecx,40);
eax=eax*M32(ebp-0x30u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x44u,0);
M32(ebp-0x34u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2344fa9;}
L2344f25:;
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x48u,0)=0x3u;
L2344f35:;
x4=MV(eax,0);
edi=M32(ebp-0x24u,0);
eax=eax+0x10u;
x0=MV(ecx,0);
{u32 t=(ebp-0x34u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x10u;
x3=MV(edx,0);
edx=edx+0x10u;
x1=MV(esi,0);
esi=esi+0x10u;
x2=x4;
x4=S_shufps(x4,x0,238);
x2=S_shufps(x2,x0,68);
x0=x3;
x0=S_shufps(x0,x1,68);
x3=S_shufps(x3,x1,238);
x1=x2;
x1=S_shufps(x1,x0,136);
x2=S_shufps(x2,x0,221);
x0=x4;
MV(edi,0)=x1;
MV(edi,16)=x2;
x0=S_shufps(x0,x3,136);
MV(edi,32)=x0;
x4=S_shufps(x4,x3,221);
MV(edi,48)=x4;
edi=edi+0x40u;
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x48u,0);
edi=edi+0x4u;
M32(ebp-0x48u,0)=edi;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344f35;}
L2344fa3:;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x24u,0);
L2344fa9:;
edi=M32(ebp-0x34u,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,8);
if(((i32)fa>=(i32)fb)){goto L2345003;}
L2344fb4:;
edi=M32(ebp-0x1cu,0);
eax=eax+0x8u;
edi=edi-M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x3cu,0);
L2344fc3:;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+4);
x0=v_d(M32(edi-0x4u,0));
ecx=(ecx+4);
M32(eax-0x8u,0)=x0[0];
edx=(edx+4);
x0=v_d(M32(ecx-0x4u,0));
esi=(esi+4);
M32(eax-0x4u,0)=x0[0];
eax=(eax+16);
x0=v_d(M32(edx-0x4u,0));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
M32(eax-0xcu,0)=x0[0];
if((fa!=fb)){goto L2344fc3;}
L2345000:;
edi=M32(ebx,8);
L2345003:;
eax=M32(ebp-0x30u,0);
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2344eb6;}
L2345017:;
esi=M32(ebx,12);
L234501a:;
{u8 a=M8(ebp-0x15u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234519f;}
L2345024:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234519f;}
L2345032:;
M32(ebp-0x30u,0)=0x2u;

L2345040:;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x24u,0)=eax;
ecx=M32(esi,8);
eax=M32(ebp-0x38u,0);
edx=M32(esi,40);
esi=M32(esi,0);
eax=eax*ecx;
eax=eax*edx;
eax=(esi+eax*4);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x3cu,0)=eax;
edx=M32(ebp-0x48u,0);
ecx=0;
{u32 a=M32(ebp-0x1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x44u,0);
M32(ebp-0x34u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L2345136;}
L23450a7:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=0x3u;

L23450c0:;
x4=MV(edi,0);
x2=MV(edi,32);
x3=x4;
x3=S_shufps(x3,MV(edi,16),68);
x0=x2;
x0=S_shufps(x0,MV(edi,48),68);
x1=x3;
x4=S_shufps(x4,MV(edi,16),238);
x2=S_shufps(x2,MV(edi,48),238);
edi=edi+0x40u;
{u32 t=(ebp-0x34u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_shufps(x1,x0,136);
x3=S_shufps(x3,x0,221);
x0=x4;
MV(ecx,0)=x1;
M32(ebp-0x24u,0)=edi;
ecx=ecx+0x10u;
edi=M32(ebp-0x48u,0);
MV(edx,0)=x3;
edi=edi+0x4u;
edx=edx+0x10u;
x0=S_shufps(x0,x2,136);
x4=S_shufps(x4,x2,221);
MV(esi,0)=x0;
esi=esi+0x10u;
M32(ebp-0x48u,0)=edi;
MV(eax,0)=x4;
eax=eax+0x10u;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if(((i32)fa<(i32)fb)){goto L23450c0;}
L234512a:;
edi=M32(ebx,8);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=eax;
L2345136:;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2345188;}
L234513b:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x1cu,0);
ecx=ecx+0x8u;
eax=eax-M32(ebp-0x34u,0);
M32(ebp-0x48u,0)=eax;

L2345150:;
edi=M32(ebp-0x20u,0);
edx=(edx+4);
eax=M32(ecx-0x8u,0);
esi=(esi+4);
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+16);
M32(edi,0)=eax;
eax=M32(ecx-0x14u,0);
edi=M32(ebp-0x3cu,0);
M32(edx-0x4u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edi;
if((fa!=fb)){goto L2345150;}
L2345185:;
edi=M32(ebx,8);
L2345188:;
ecx=M32(ebp-0x38u,0);
{u32 t=(ebp-0x30u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebx,12);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345040;}
L234519f:;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345321;}
L23451a9:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2345321;}
L23451ba:;
M32(ebp-0x24u,0)=0x2u;
L23451c1:;
ecx=M32(edi,40);
eax=ecx;
esi=M32(edi,8);
edx=M32(edi,0);
eax=eax*esi;
eax=eax*M32(ebp-0x34u,0);
eax=(edx+eax*8);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
eax=ecx;
eax=eax*esi;
eax=eax*M32(ebp-0x24u,0);
eax=eax+edx;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x5u;
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
esi=M32(ebx,12);
ecx=M32(esi,40);
ecx=ecx*M32(ebp-0x34u,0);
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234530b;}
L2345266:;
edx=M32(ebp-0x50u,0);
eax=(ecx+8);
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x20u,0);
L2345272:;
ecx=M32(ebp-0x48u,0);
edx=(edx+4);
edi=(edi+4);
esi=(esi+4);
eax=(eax+32);
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(eax-0x28u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(eax-0x24u,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
M32(eax-0x20u,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
M32(eax-0x1cu,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
M32(eax-0x18u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x38u,0);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(eax-0xcu,0)=x0[0];
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2345272;}
L2345305:;
edi=M32(ebx,8);
esi=M32(ebx,12);
L234530b:;
eax=M32(ebp-0x34u,0);
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23451c1;}
L234531f:;
goto L2345324;
L2345321:;
esi=M32(ebx,12);
L2345324:;
{u8 a=M8(ebp-0x12u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234547d;}
L234532e:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234547d;}
L234533c:;
M32(ebp-0x24u,0)=0x2u;
L2345343:;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x50u,0)=eax;
ecx=M32(esi,8);
eax=M32(ebp-0x30u,0);
edx=M32(esi,40);
esi=M32(esi,0);
eax=eax*ecx;
eax=eax*edx;
eax=(esi+eax*8);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x34u,0)=eax;
eax=ecx;
eax=eax*M32(ebp-0x24u,0);
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x2u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x3u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x4u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+0x5u;
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2345466;}
L23453e7:;
ecx=M32(ebp-0x50u,0);
esi=M32(ebp-0x4cu,0);
ecx=ecx+0x8u;
edi=M32(ebp-0x54u,0);
L23453f3:;
eax=M32(ecx-0x8u,0);
esi=(esi+4);
edx=M32(ebp-0x3cu,0);
edi=(edi+4);
{u32 t=(ebp-0x3cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+32);
M32(edx,0)=eax;
eax=M32(ecx-0x24u,0);
edx=M32(ebp-0x34u,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ecx-0x20u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x38u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0x18u,0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx,0)=eax;
edx=M32(ebp-0x48u,0);
eax=M32(ecx-0x14u,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ecx-0x10u,0);
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x44u,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ecx-0xcu,0);
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x40u,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40u,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L23453f3;}
L2345463:;
edi=M32(ebx,8);
L2345466:;
ecx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x24u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebx,12);
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345343;}
L234547d:;
{u8 a=M8(ebp-0x13u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2345549;}
L2345487:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2345549;}
L2345498:;
M32(ebp-0x38u,0)=0x1u;

L23454a0:;
esi=M32(edi,40);
eax=esi;
eax=eax*M32(ebp-0x34u,0);
ecx=M32(edi,0);
eax=eax*M32(edi,8);
eax=(ecx+eax*2);
M32(ebp-0x3cu,0)=eax;
esi=esi*M32(ebp-0x38u,0);
esi=esi*M32(edi,8);
esi=esi+ecx;
M32(ebp-0x54u,0)=esi;
eax=M32(ebx,12);
ecx=M32(eax,40);
ecx=ecx*M32(ebp-0x34u,0);
ecx=ecx*M32(eax,8);
ecx=ecx+0x8u;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2345535;}
L23454d9:;
edi=M32(ebp-0x3cu,0);
ecx=ecx+M32(eax,0);
eax=M32(ebp-0x54u,0);
esi=(edi+12);
edi=edi-eax;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x1cu,0);
edx=(eax+8);

L23454f0:;
eax=M32(esi-0xcu,0);
esi=(esi+16);
M32(ecx-0x8u,0)=eax;
edx=(edx+16);
eax=M32(esi-0x18u,0);
ecx=(ecx+32);
M32(ecx-0x24u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=M32(eax+edx-0x10u,0);
M32(ecx-0x20u,0)=eax;
eax=M32(esi-0x10u,0);
M32(ecx-0x1cu,0)=eax;
eax=M32(edx-0x18u,0);
M32(ecx-0x18u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0x14u,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0xcu,0);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23454f0;}
L2345532:;
edi=M32(ebx,8);
L2345535:;
eax=M32(ebp-0x34u,0);
{u32 t=(ebp-0x38u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23454a0;}
L2345549:;
{u8 a=M8(ebp-0x16u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234561e;}
L2345553:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234561e;}
L2345561:;
M32(ebp-0x34u,0)=0x1u;

L2345570:;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,12);
ecx=M32(eax,8);
edx=M32(eax,40);
esi=M32(eax,0);
eax=M32(ebp-0x38u,0);
eax=eax*ecx;
eax=eax*edx;
eax=(esi+eax*2);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234560a;}
L23455aa:;
edi=M32(ebp-0x3cu,0);
edx=(eax+8);
ecx=M32(ebp-0x54u,0);
ecx=ecx+0x8u;
esi=(edi+12);
edi=edi-eax;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x48u,0)=edi;
L23455c4:;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+32);
eax=M32(ecx-0x28u,0);
esi=(esi+16);
edi=M32(ebp-0x3cu,0);
edx=(edx+16);
M32(esi-0x1cu,0)=eax;
eax=M32(ecx-0x24u,0);
M32(esi-0x18u,0)=eax;
eax=M32(ecx-0x20u,0);
M32(edi+edx-0x10u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(esi-0x10u,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edx-0x18u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edx-0x14u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(edx-0x10u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(edx-0xcu,0)=eax;
if((fa!=fb)){goto L23455c4;}
L2345607:;
edi=M32(ebx,8);
L234560a:;
ecx=M32(ebp-0x38u,0);
{u32 t=(ebp-0x34u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2345570;}
L234561e:;
eax=0;
goto L2345627;
L2345622:;
eax=0xffffff9cu;
L2345627:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L234613f:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2344190;
}
u32 f_2346150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2346150:;
CP(0x2346155)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398e520u;
eax=ecx;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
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
M16(ecx,4)=0x101u;
esp+=4;return eax;
}
u32 f_2346230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L2346230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x2346250)g_esp=esp;eax=f_231ce70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2346266;}
L2346256:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2346263)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2346266:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2346280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2346280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346293;}
L234628e:;
eax=M32(eax,4);
goto L2346295;
L2346293:;
eax=0;
L2346295:;
M32(ecx,84)=eax;
edx=M32(edx,4);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23462a6;}
L23462a1:;
edx=M32(edx,56);
goto L23462a8;
L23462a6:;
edx=0;
L23462a8:;
M32(ecx,88)=edx;
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23462b6;}
L23462b2:;
M8(ecx,4)=0x0u;
L23462b6:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23462c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23462c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283c2d5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,84);
{u32 a=edx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346581;}
L23462ef:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x38u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x23462fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+92);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23463d2;}
L2346312:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234631b;}
L2346319:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L234631b:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234634d;}
L2346322:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234634d;}
L234632e:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234633e;}
L2346335:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x234633c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L234634d;
L234633e:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234634d;}
L2346344:;
esp-=4;M32(esp,0)=eax;
CP(0x234634a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234634d:;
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
L23463d2:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234640d;}
L23463e0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234640d;}
L23463ec:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23463fd;}
L23463f3:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23463fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234640d;
L23463fd:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234640d;}
L2346404:;
esp-=4;M32(esp,0)=eax;
CP(0x234640a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234640d:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346569;}
L234641d:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346569;}
L234642c:;
{u32 a=M32(ebx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346581;}
L2346436:;
ecx=M32(ebp,8);
edx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x2346447)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+136);
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234651e;}
L234645e:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346467;}
L2346465:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2346467:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346499;}
L234646e:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2346499;}
L234647a:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234648a;}
L2346481:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2346488)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2346499;
L234648a:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346499;}
L2346490:;
esp-=4;M32(esp,0)=eax;
CP(0x2346496)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2346499:;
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
L234651e:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346559;}
L234652c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2346559;}
L2346538:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346549;}
L234653f:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2346547)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2346559;
L2346549:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346559;}
L2346550:;
esp-=4;M32(esp,0)=eax;
CP(0x2346556)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2346559:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346569;}
L234655e:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2346581;}
L2346569:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff9cu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2346581:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23465a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23465a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=ecx;
eax=M32(eax,0);
M32(ebp,8)=eax;
edx=M32(eax,20);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23468c8;}
L23465d4:;
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax,24);
edi=M32(eax,0);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=edi;
if((fa==fb)){goto L23466ff;}
L23465e9:;
esi=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23466f2;}
L23465f7:;
eax=M32(eax,44);
M32(ebp,8)=eax;
eax=M32(ecx,136);
ecx=(edx-0x3u);
esi=eax;
M32(ebp-0x24u,0)=ecx;
esi=esi-edi;
ecx=(edi+4);
edi=M32(ebp,8);
M32(ebp-0x20u,0)=esi;
edx=(eax+8);
esi=edi;
esi=esi-eax;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x1cu,0);
L2346623:;
x0=v_d(M32(edi+esi*4,0));
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x18u,0);
eax=eax+ecx;
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(ecx-0x4u,0)=x0[0];
x0=v_d(M32(eax+edi,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
eax=edi;
edi=M32(ebp,8);
M32(ecx,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x0=S_addss(x0,v_d(M32(edx,0)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edi+esi*4,12));
esi=esi+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x0=S_addss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
M32(ecx,8)=x0[0];
ecx=ecx+0x10u;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346623;}
L234668b:;
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346dac;}
L2346699:;
eax=M32(ebp,8);
ecx=M32(ebp-0x28u,0);
L234669f:;
ecx=M32(ecx,136);
M32(ebp-0x10u,0)=ecx;
ecx=(edi+esi*4);
eax=eax-M32(ebp-0x10u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x10u,0);
eax=eax-edi;
edx=edx-esi;
esi=M32(ebp,8);
M32(ebp-0x10u,0)=eax;

L23466c0:;
eax=eax+ecx;
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x10u,0);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23466c0;}
L23466de:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23466f2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346dac;}
L23466fa:;
eax=M32(eax,44);
goto L234669f;
L23466ff:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346dac;}
L2346709:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23467dc;}
L2346712:;
esi=M32(eax,44);
eax=(edx-0x1u);
M32(ebp-0x28u,0)=esi;
eax=(esi+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2346730;}
L2346722:;
eax=(edx-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23467d9;}
L2346730:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234673e;}
L2346739:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234673e:;
esi=edx;
edx=0x20u;
esi=esi-eax;
eax=0xfffffff0u;
eax=eax-edi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x24u,0)=eax;
esi=(edi+32);
eax=0x10u;
eax=eax-edi;
M32(ebp-0x20u,0)=eax;
eax=0xffffffe0u;
eax=eax-edi;
edi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;

L2346770:;
x0=MV(esi-0x20u,0);
eax=eax+esi;
edx=(edx+64);
ecx=ecx+0x10u;
x1=MV(eax+edi,0);
eax=M32(ebp-0x24u,0);
eax=eax+esi;
x1=S_mulps(x1,x0);
MV(esi-0x20u,0)=x1;
x0=MV(esi-0x10u,0);
x1=MV(eax+edi,0);
eax=M32(ebp-0x20u,0);
eax=eax+esi;
x1=S_mulps(x1,x0);
MV(esi-0x10u,0)=x1;
x0=MV(esi,0);
x1=MV(edi+edx-0x40u,0);
x1=S_mulps(x1,x0);
MV(esi,0)=x1;
x0=MV(esi,16);
x1=MV(eax+edi,0);
eax=M32(ebp-0x18u,0);
x1=S_mulps(x1,x0);
MV(esi,16)=x1;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346770;}
L23467c8:;
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346dac;}
L23467d9:;
eax=M32(ebp,8);
L23467dc:;
esi=M32(eax,44);
eax=edx;
eax=eax-ecx;
M32(ebp,8)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23468a0;}
L23467ef:;
eax=(ecx*4+8);
M32(ebp-0x24u,0)=eax;
esi=(eax+edi);
eax=0x4u;
eax=eax-edi;
M32(ebp-0x1cu,0)=eax;
eax=0xfffffff8u;
eax=eax-edi;
M32(ebp-0x20u,0)=eax;
eax=edx;
edx=M32(ebp,8);
eax=eax-ecx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
edi=eax;
ecx=(ecx+eax*4);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x24u,0);

L2346830:;
eax=M32(ebp-0x20u,0);
ecx=(ecx+16);
x0=v_d(M32(esi-0x8u,0));
eax=eax+esi;
x0=S_mulss(x0,v_d(M32(eax+edx,0)));
M32(esi-0x8u,0)=x0[0];
x0=v_d(M32(eax+edx,4));
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
eax=M32(ebp-0x1cu,0);
eax=eax+esi;
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ecx+edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2346830;}
L2346881:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346dac;}
L2346892:;
esi=M32(ebp,8);

L23468a0:;
x0=v_d(M32(esi+ecx*4,0));
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23468a0;}
L23468b4:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23468c8:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2346b40;}
L23468d1:;
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,28);
edx=M32(eax,24);
M32(ebp-0x1cu,0)=esi;
if((fa==fb)){goto L2346a26;}
L23468e4:;
M32(ebp-0x18u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346dac;}
L23468f3:;
esi=M32(ecx,136);
ecx=M32(eax,44);
ecx=ecx-esi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x28u,0)=ecx;
ecx=0;
L2346906:;
edi=M32(eax,24);
x2=v_d(M32(esi,0));
edi=edi*ecx;
ecx=M32(ebp-0x28u,0);
x2=S_shufps(x2,x2,0);
x4=x2;
x4=S_shufps(x4,x4,0);
edi=edi*M32(eax,8);
x1=v_d(M32(esi+ecx,0));
ecx=0;
x1=S_shufps(x1,x1,0);
x3=x1;
x3=S_shufps(x3,x3,0);
edi=edi+M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23469fc;}
L234693e:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23469a4;}
L2346943:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2346951;}
L234694c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2346951:;
esi=edx;
esi=esi-eax;
eax=(edi+32);

L2346960:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(eax-0x20u,0)=x0;
x0=MV(eax-0x10u,0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(eax-0x10u,0)=x0;
x0=MV(eax,0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346960;}
L23469a0:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23469f6;}
L23469a4:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23469e0;}
L23469ad:;
esi=edx;
eax=(ecx+2);
esi=esi-ecx;
eax=(edi+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23469c1:;
x0=MV(eax-0x8u,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23469c1;}
L23469d7:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23469f6;}
L23469db:;

L23469e0:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
x0=S_addss(x0,x2);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23469e0;}
L23469f6:;
eax=M32(ebp,8);
esi=M32(ebp-0x10u,0);
L23469fc:;
ecx=M32(ebp-0x18u,0);
esi=esi+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346906;}
L2346a12:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2346a26:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346dac;}
L2346a33:;
edi=M32(eax,44);
M32(ebp-0x14u,0)=edi;

L2346a40:;
esi=M32(eax,24);
x2=v_d(M32(edi,0));
esi=esi*ecx;
ecx=0;
x2=S_shufps(x2,x2,0);
x3=x2;
x3=S_shufps(x3,x3,0);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346b15;}
L2346a65:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2346ac3;}
L2346a6a:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2346a78;}
L2346a73:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2346a78:;
edi=edx;
edi=edi-eax;
eax=(esi+32);

L2346a80:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x3;
x0=MV(eax-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax-0x50u,0)=x1;
x1=x3;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x3);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346a80;}
L2346abf:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346b12;}
L2346ac3:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346b00;}
L2346acc:;
edi=edx;
eax=(ecx+2);
edi=edi-ecx;
eax=(esi+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L2346ae0:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2346ae0;}
L2346af3:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346b12;}
L2346af7:;

L2346b00:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346b00;}
L2346b12:;
eax=M32(ebp,8);
L2346b15:;
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346a40;}
L2346b2c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2346b40:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2346dac;}
L2346b49:;
edx=M32(eax,28);
edx=edx*M32(eax,24);
{u32 a=M32(ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,36);
M32(ebp-0x18u,0)=esi;
if((fa==fb)){goto L2346ca6;}
L2346b60:;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346dac;}
L2346b6f:;
esi=M32(ecx,136);
ecx=M32(eax,44);
ecx=ecx-esi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x28u,0)=ecx;
ecx=0;
L2346b82:;
edi=M32(eax,40);
edi=edi*ecx;
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
ecx=M32(ebp-0x28u,0);
x3=v_d(M32(esi,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x2=v_d(M32(esi+ecx,0));
ecx=0;
x2=S_shufps(x2,x2,0);
x5=S_shufps(x5,x5,0);
x4=x2;
x4=S_shufps(x4,x4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346c7c;}
L2346bba:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2346c21;}
L2346bbf:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2346bcd;}
L2346bc8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2346bcd:;
esi=edx;
esi=esi-eax;
eax=(edi+32);
L2346bd4:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x4;
x0=S_mulps(x0,x4);
x0=S_addps(x0,x5);
MV(eax-0x20u,0)=x0;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346bd4;}
L2346c1d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346c76;}
L2346c21:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346c60;}
L2346c2a:;
esi=edx;
eax=(ecx+2);
esi=esi-ecx;
eax=(edi+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2346c40:;
x0=MV(eax-0x8u,0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x3);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2346c40;}
L2346c56:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346c76;}
L2346c5a:;

L2346c60:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
x0=S_addss(x0,x3);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346c60;}
L2346c76:;
eax=M32(ebp,8);
esi=M32(ebp-0x10u,0);
L2346c7c:;
ecx=M32(ebp-0x1cu,0);
esi=esi+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346b82;}
L2346c92:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2346ca6:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346dac;}
L2346cb3:;
edi=M32(eax,44);
M32(ebp-0x14u,0)=edi;

L2346cc0:;
esi=M32(eax,40);
esi=esi*ecx;
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
x2=v_d(M32(edi,0));
ecx=0;
x2=S_shufps(x2,x2,0);
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2346d95;}
L2346ce5:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2346d43;}
L2346cea:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2346cf8;}
L2346cf3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2346cf8:;
edi=edx;
edi=edi-eax;
eax=(esi+32);

L2346d00:;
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
x1=x3;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346d00;}
L2346d3f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346d92;}
L2346d43:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346d80;}
L2346d4c:;
edi=edx;
eax=(ecx+2);
edi=edi-ecx;
eax=(esi+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L2346d60:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2346d60;}
L2346d73:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2346d92;}
L2346d77:;

L2346d80:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346d80;}
L2346d92:;
eax=M32(ebp,8);
L2346d95:;
ecx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2346cc0;}
L2346dac:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2346dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2346dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=0x58u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x2346e0f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23470fc;}
L2346e1a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(eax+88);
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=ecx;
CP(0x2346e31)g_esp=esp;eax=f_22b9d30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346f09;}
L2346e46:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346e4f;}
L2346e4d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2346e4f:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346e81;}
L2346e56:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2346e81;}
L2346e62:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346e72;}
L2346e69:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2346e70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2346e81;
L2346e72:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346e81;}
L2346e78:;
esp-=4;M32(esp,0)=eax;
CP(0x2346e7e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2346e81:;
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
esi=M32(ebp-0x18u,0);
L2346f09:;
esi=esi+0x2cu;
edi=(ebx+92);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2346fd7;}
L2346f17:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346f20;}
L2346f1e:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2346f20:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346f52;}
L2346f27:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2346f52;}
L2346f33:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346f43;}
L2346f3a:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2346f41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2346f52;
L2346f43:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2346f52;}
L2346f49:;
esp-=4;M32(esp,0)=eax;
CP(0x2346f4f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2346f52:;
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
L2346fd7:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
{u32 t=M32(eax,32);CP(0x2346fe5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0xffffffffu;
ebx=eax;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23470e7;}
L2346ff9:;
edi=M32(ebp-0x14u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23470a8;}
L2347004:;
esi=esi+0x8u;

L2347010:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(esi-0x4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234704b;}
L234701e:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234704b;}
L234702a:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234703b;}
L2347031:;
eax=M32(ecx,0);
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2347039)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L234704b;
L234703b:;
eax=M32(esi-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234704b;}
L2347042:;
esp-=4;M32(esp,0)=eax;
CP(0x2347048)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234704b:;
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
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi-0x8u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347010;}
L23470a5:;
esi=M32(ebp-0x18u,0);
L23470a8:;
ecx=M32(ebp-0x10u,0);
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
if((ca<cb)){goto L23470d7;}
L23470ca:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2347112;}
L23470d7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x23470e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23470e7:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23470fc:;
ecx=(ebp-0x24u);
CP(0x2347104)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x2347112)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L2347112:;
SG(ebx);SG(edi);CP(0x2347117)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2347117);
}
u32 f_23478b1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L23478b1;
L2347120:;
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
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
edi=M32(eax,0);
{u32 a=M32(edi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,36);
edx=M32(edi,28);
esi=M32(edi,24);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,44);
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,4);
eax=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ecx+eax,128);
M32(ebp-0x24u,0)=ecx;
if((fa!=fb)){goto L234725b;}
L2347194:;
edx=M32(edi,0);
edi=M32(ebp-0x20u,0);
edi=edi*esi;
M32(ebp-0x28u,0)=edx;
esi=edi;
M32(ebp-0x20u,0)=edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23471fc;}
L23471ab:;
edi=M32(ebp-0x2cu,0);
ecx=edx;
edi=edi-edx;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x24u,0);
edi=edi-edx;

L23471c0:;
edx=M32(ebp-0x1cu,0);
eax=M32(eax-0x8u,0);
x2=MV(ecx,0);
x1=MV(edx+ecx,0);
eax=M32(eax,4);
edx=M32(ebp-0x14u,0);
{u32 a=M32(eax+edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23471e6;}
L23471da:;
x0=MV(edi+ecx,0);
x1=S_mulps(x1,x2);
x0=S_addps(x0,x1);
goto L23471ec;
L23471e6:;
x0=x1;
x0=S_mulps(x0,x2);
L23471ec:;
MV(ecx,0)=x0;
ecx=ecx+0x10u;
eax=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23471c0;}
L23471f9:;
edi=M32(ebp-0x20u,0);
L23471fc:;
edx=edi;
edx=edx&0xfffffffcu;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347895;}
L2347209:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
esi=esi-edi;
{u32 t=(ebp-0x24u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x20u,0);
ecx=(ecx+edx*4);
M32(ebp-0x2cu,0)=esi;
L2347220:;
eax=M32(eax-0x8u,0);
x0=v_d(M32(esi+ecx,0));
esi=M32(ebp-0x14u,0);
x0=S_mulss(x0,v_d(M32(ecx,0)));
eax=M32(eax,4);
{u32 a=M32(eax+esi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347241;}
L2347239:;
eax=M32(ebp-0x24u,0);
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
L2347241:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x4u;
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
eax=esi;
esi=M32(ebp-0x2cu,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347220;}
L2347256:;
goto L2347895;
L234725b:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347422;}
L2347267:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347347;}
L2347273:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23472ef;}
L234727d:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L234728a:;
M32(ebp-0x24u,0)=eax;

L2347290:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
edx=M32(ebp-0x14u,0);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x24u,0);
ecx=ecx+M32(edi,0);
x1=MV(eax,0);
eax=M32(ebp-0x14u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+edx,128);
eax=eax+M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
x2=MV(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23472db;}
L23472c5:;
eax=esi;
L23472c7:;
x0=MV(ecx,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23472c7;}
L23472db:;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347290;}
L23472ea:;
goto L2347895;
L23472ef:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L23472fc:;
M32(ebp-0x2cu,0)=eax;

L2347300:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
ecx=ecx*eax;
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
ecx=ecx+M32(edi,0);
x1=MV(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347333;}
L2347319:;
eax=esi;

L2347320:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_mulps(x0,x1);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347320;}
L2347333:;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347300;}
L2347342:;
goto L2347895;
L2347347:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347895;}
L2347350:;
ecx=M32(ebp-0x28u,0);
edx=edx*esi;
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23473c9;}
L234735d:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L234736b:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
L2347371:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x24u,0);
x1=MV(eax,0);
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,128);
eax=eax+M32(ebp-0x24u,0);
x2=MV(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23473b4;}
L234739d:;
eax=edx;

L23473a0:;
x0=MV(ecx,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23473a0;}
L23473b4:;
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x24u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347371;}
L23473c4:;
goto L2347895;
L23473c9:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L23473d4:;
M32(ebp-0x2cu,0)=esi;

L23473e0:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
eax=eax+M32(ebp-0x2cu,0);
x1=MV(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347413;}
L23473f9:;
eax=edx;

L2347400:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_mulps(x0,x1);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347400;}
L2347413:;
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23473e0;}
L234741d:;
goto L2347895;
L2347422:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347895;}
L234742b:;
ecx=M32(edi,20);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23476ca;}
L2347437:;
ecx=M32(ebp-0x28u,0);
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234759f;}
L2347445:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L2347452:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
edx=M32(ebp-0x24u,0);
ecx=ecx*eax;
eax=M32(edi,44);
x2=v_d(M32(eax+edx*4,0));
edx=M32(ebp-0x14u,0);
ecx=ecx+M32(edi,0);
x2=S_shufps(x2,x2,0);
x4=x2;
x1=x2;
eax=M32(edx-0x8u,0);
x4=S_shufps(x4,x4,0);
x1=S_shufps(x1,x1,0);
eax=M32(eax,4);
eax=M32(eax+edx,128);
edx=M32(ebp-0x24u,0);
x3=v_d(M32(eax+edx*4,0));
edx=0;
x3=S_shufps(x3,x3,0);
x5=x3;
x6=x3;
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23474c9;}
L23474ac:;
eax=(edx+3);

L23474b0:;
x0=MV(ecx,0);
eax=eax+0x4u;
edx=edx+0x4u;
x0=S_mulps(x0,x1);
x0=S_addps(x0,x6);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23474b0;}
L23474c9:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234758a;}
L23474d5:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234753c;}
L23474da:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23474e6;}
L23474e1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23474e6:;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);

L23474f0:;
x0=MV(ecx,0);
edx=edx+0x10u;
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,0)=x1;
x0=MV(ecx,16);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,16)=x1;
x0=MV(ecx,32);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,32)=x1;
x0=MV(ecx,48);
x1=x4;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x5);
MV(ecx,48)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23474f0;}
L234753c:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234758a;}
L2347540:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234756f;}
L2347549:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);
L2347557:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x3);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347557;}
L234756b:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234758a;}
L234756f:;
eax=esi;
eax=eax-edx;
L2347573:;
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,x3);
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347573;}
L234758a:;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347452;}
L234759a:;
goto L2347895;
L234759f:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347895;}
L23475ac:;

L23475b0:;
ecx=M32(edi,24);
ecx=ecx*M32(edi,8);
edx=M32(ebp-0x28u,0);
ecx=ecx*eax;
eax=M32(edi,44);
x2=v_d(M32(eax+edx*4,0));
edx=0;
ecx=ecx+M32(edi,0);
x2=S_shufps(x2,x2,0);
x3=x2;
x1=x2;
x3=S_shufps(x3,x3,0);
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23475f9;}
L23475e0:;
eax=(edx+3);
L23475e3:;
x0=MV(ecx,0);
eax=eax+0x4u;
edx=edx+0x4u;
x0=S_mulps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23475e3;}
L23475f9:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23476b5;}
L2347605:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2347660;}
L234760a:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2347616;}
L2347611:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2347616:;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);

L2347620:;
x0=MV(ecx,0);
edx=edx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,0)=x1;
x0=MV(ecx,16);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,16)=x1;
x0=MV(ecx,32);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,32)=x1;
x0=MV(ecx,48);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,48)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347620;}
L2347660:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23476b5;}
L2347664:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347695;}
L234766d:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);

L2347680:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347680;}
L2347691:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23476b5;}
L2347695:;
eax=esi;
eax=eax-edx;

L23476a0:;
ecx=(ecx+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23476a0;}
L23476b5:;
eax=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23475b0;}
L23476c5:;
goto L2347895;
L23476ca:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347895;}
L23476d3:;
ecx=M32(ebp-0x28u,0);
edx=edx*esi;
{u32 a=M32(ecx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){goto L234776f;}
L23476e7:;
esi=0;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L23476f2:;
x1=MV(ebp-0x40u,0);
L23476f6:;
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*esi;
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
x2=v_d(M32(eax+esi*4,0));
eax=M32(ebp-0x14u,0);
x2=S_shufps(x2,x2,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
edx=eax;
eax=M32(ebp-0x14u,0);
{u32 a=M32(edx+eax,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
if((fa==fb)){goto L234773f;}
L2347729:;
edx=M32(ebp-0x2cu,0);
eax=M32(edx+eax,128);
edx=M32(ebp-0x1cu,0);
x1=v_d(M32(eax+esi*4,0));
x1=S_shufps(x1,x1,0);
L234773f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2347764;}
L2347743:;
eax=(edx-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L2347750:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347750;}
L2347764:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23476f6;}
L234776a:;
goto L2347895;
L234776f:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2347895;}
L234777d:;
esi=M32(ebp-0x1cu,0);
L2347780:;
ecx=M32(edi,8);
ecx=ecx*edx;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
eax=M32(edi,44);
x2=v_d(M32(eax+edx*4,0));
edx=0;
x2=S_shufps(x2,x2,0);
x3=x2;
x1=x2;
x3=S_shufps(x3,x3,0);
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23477d1;}
L23477ac:;
eax=(esi-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(eax*4);

L23477c0:;
x0=MV(ecx,0);
x0=S_mulps(x0,x1);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23477c0;}
L23477d1:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347885;}
L23477dd:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2347837;}
L23477e2:;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23477ee;}
L23477e9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23477ee:;
M32(ebp-0x2cu,0)=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);
L23477f7:;
x0=MV(ecx,0);
edx=edx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,0)=x1;
x0=MV(ecx,16);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,16)=x1;
x0=MV(ecx,32);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,32)=x1;
x0=MV(ecx,48);
x1=x3;
x1=S_mulps(x1,x0);
MV(ecx,48)=x1;
ecx=ecx+0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23477f7;}
L2347837:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347885;}
L234783b:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347867;}
L2347844:;
eax=esi;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(edx+eax*4);
L2347852:;
x0=MV(ecx,0);
x0=S_mulps(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347852;}
L2347863:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2347885;}
L2347867:;
eax=esi;
eax=eax-edx;

L2347870:;
ecx=(ecx+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2347870;}
L2347885:;
edx=M32(ebp-0x28u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347780;}
L2347895:;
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
L23478b1:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2347120;
}
u32 f_23478c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23478c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x23478e0)g_esp=esp;eax=f_231cb80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23478f6;}
L23478e6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x23478f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23478f6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2347910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2347910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839075u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
eax=M32(edi,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347940;}
L234793b:;
eax=M32(eax,4);
goto L2347942;
L2347940:;
eax=0;
L2347942:;
M32(ebx,84)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347953;}
L234794e:;
eax=M32(eax,56);
goto L2347958;
L2347953:;
eax=0x1u;
L2347958:;
M32(ebx,88)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234796b;}
L2347964:;
x0=v_d(M32(eax,108));
goto L2347973;
L234796b:;
x0=v_d(M32(0x398fe6cu,0));
L2347973:;
M32(ebx,92)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x34u,0)=x0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=(ebp-0x40u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x6cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x23479c8)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edx=eax;
M32(ebp-0x10u,0)=edx;
esi=(ebx+96);
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347aa8;}
L23479dc:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23479e5;}
L23479e3:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23479e5:;
eax=M32(esi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347a23;}
L23479ef:;
ecx=M32(eax,0);
edi=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347a23;}
L2347a01:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347a11;}
L2347a08:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2347a0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2347a20;
L2347a11:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347a23;}
L2347a17:;
esp-=4;M32(esp,0)=eax;
CP(0x2347a1d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2347a20:;
edx=M32(ebp-0x10u,0);
L2347a23:;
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
L2347aa8:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347ae0;}
L2347ab3:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347ae0;}
L2347abf:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347ad0;}
L2347ac6:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2347ace)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2347ae0;
L2347ad0:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347ae0;}
L2347ad7:;
esp-=4;M32(esp,0)=eax;
CP(0x2347add)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2347ae0:;
x0=(V){0,0,0,0};
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
MV(ebp-0x58u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347b4c;}
L2347b1f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347b4c;}
L2347b2b:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347b3c;}
L2347b32:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2347b3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2347b4c;
L2347b3c:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347b4c;}
L2347b43:;
esp-=4;M32(esp,0)=eax;
CP(0x2347b49)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2347b4c:;
eax=M32(edi,4);
{u32 a=M32(eax,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347b60;}
L2347b58:;
eax=M32(eax,212);
goto L2347b62;
L2347b60:;
eax=0;
L2347b62:;
M32(ebx,140)=eax;
eax=M32(edi,4);
{u32 a=M32(eax,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347b7d;}
L2347b74:;
{u32 a=M32(eax,264),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347ba3;}
L2347b7d:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347ba3;}
L2347b82:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347ba3;}
L2347b8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2347ba3:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2347bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2347bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,56)=edx;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(esp,60)=edi;
eax=M32(esi,20);
x0=(V){0,0,0,0};
M32(esp,40)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
{u32 a=M32(edi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
M8(esp,24)=(u8)eax;
M32(esp,32)=eax;
M8(esp,20)=(u8)eax;
eax=M32(esi,20);
MV(esp,64)=x0;
M8(esp,12)=(u8)edx;
M32(esp,28)=ecx;
M8(esp,16)=(u8)ecx;
if((fa==fb)){goto L2347c35;}
L2347c12:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
M32(esp,28)=ecx;
M8(esp,16)=(u8)ecx;
M32(esp,36)=eax;
M8(esp,24)=(u8)eax;
M32(esp,32)=eax;
M8(esp,20)=(u8)eax;
goto L2347d6e;
L2347c35:;
esi=M32(edi,96);
M32(esp,52)=esi;
esi=M32(edi,120);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,48)=esi;
esi=M32(ebp,8);
M32(esp,44)=0x0u;
if(((i32)fr<=0)){goto L2347c8f;}
L2347c52:;
esi=M32(esp,40);
edi=M32(esp,44);
edx=M32(esp,48);

L2347c60:;
eax=M32(esp,52);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+esi);
if(!((i32)fr<0)){ecx=eax;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp+ecx*4,64)=0x1u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2347c60;}
L2347c7c:;
esi=M32(ebp,8);
edx=M32(esp,56);
ecx=M32(esp,28);
edi=M32(esp,60);
eax=M32(esp,40);
L2347c8f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347c9b;}
L2347c94:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
goto L2347d6e;
L2347c9b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347cc8;}
L2347ca0:;
eax=0x1u;
ecx=(u8)ecx;
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
M32(esp,28)=ecx;
M8(esp,16)=(u8)ecx;
{u32 a=M32(esp,68),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347d72;}
L2347cc1:;
edx=(edx&0xffffff00u)|(u8)((u8)eax);
goto L2347d6e;
L2347cc8:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347d0e;}
L2347ccd:;
eax=M32(esp,32);
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=0x1u;
eax=(u8)eax;
if((fa==fb)){eax=M32(esp,28);}
{u32 a=M32(esp,68),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)ecx;
if((fa==fb)){ecx=M32(esp,28);}
{u32 a=M32(esp,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
M8(esp,20)=(u8)eax;
M32(esp,28)=ecx;
M8(esp,16)=(u8)ecx;
if((fa!=fb)){goto L2347d72;}
L2347d0a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L2347d6e;
L2347d0e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347d72;}
L2347d13:;
{u32 a=M32(esp,64),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,32);
eax=(u8)eax;
M32(esp,28)=0x1u;
if((fa==fb)){eax=M32(esp,28);}
{u32 a=M32(esp,68),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
M8(esp,20)=(u8)eax;
eax=M32(esp,36);
eax=(u8)eax;
if((fa==fb)){eax=M32(esp,28);}
{u32 a=M32(esp,72),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
M8(esp,24)=(u8)eax;
eax=(u8)ecx;
ecx=M32(esp,28);
if((fa==fb)){eax=ecx;}
{u32 a=M32(esp,76),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u8)edx;
M32(esp,28)=eax;
if((fa==fb)){edx=ecx;}
M8(esp,16)=(u8)eax;
L2347d6e:;
M8(esp,12)=(u8)edx;
L2347d72:;
eax=M32(edi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2347df8;}
L2347d79:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,92));
x2=(V){0,0,0,0};
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
ecx=esi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edi;
M32(esp,72)=x0[0];
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2347dac)g_esp=esp;eax=f_2348210(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2348179;}
L2347db7:;
x1=v_d(M32(esp,60));
x0=x1;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398f754u,0);da=a;db=b;}
if((!(da>db))){goto L2348186;}
L2347ddc:;
ecx=edi;
g_x1=x1;CP(0x2347de3)g_esp=esp;eax=f_234ddb0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348186;}
L2347deb:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2347df8:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347e44;}
L2347dfd:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,92));
x2=(V){0,0,0,0};
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
ecx=esi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edi;
M32(esp,72)=x0[0];
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2347e30)g_esp=esp;eax=f_234e290(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347db7;}
L2347e37:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2347e44:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347e94;}
L2347e49:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,92));
x2=(V){0,0,0,0};
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
ecx=esi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
edx=edi;
M32(esp,72)=x0[0];
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2347e7c)g_esp=esp;eax=f_2353f60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347db7;}
L2347e87:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2347e94:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347f70;}
L2347e9d:;
ecx=(eax-0x2u);
eax=M32(esi,20);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347eac;}
L2347ea7:;
ecx=M32(esi,24);
goto L2347f0b;
L2347eac:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347ec5;}
L2347eb1:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2347eb8;}
L2347eb5:;
ecx=M32(esi,24);
L2347eb8:;
{u8 a=M8(esp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347f0b;}
L2347ebf:;
ecx=ecx*M32(esi,28);
goto L2347f0b;
L2347ec5:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347ede;}
L2347eca:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2347ed1;}
L2347ece:;
ecx=M32(esi,24);
L2347ed1:;
{u8 a=M8(esp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347f00;}
L2347ed8:;
ecx=ecx*M32(esi,28);
goto L2347f00;
L2347ede:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347f0b;}
L2347ee3:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2347eea;}
L2347ee7:;
ecx=M32(esi,24);
L2347eea:;
{u8 a=M8(esp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347ef5;}
L2347ef1:;
ecx=ecx*M32(esi,28);
L2347ef5:;
{u8 a=M8(esp,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347f00;}
L2347efc:;
ecx=ecx*M32(esi,32);
L2347f00:;
{u8 a=M8(esp,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2347f0b;}
L2347f07:;
ecx=ecx*M32(esi,36);
L2347f0b:;
x1=v_d(M32(edi,92));
x2=(V){0,0,0,0};
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(ecx);
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
x0=S_cvtdq2ps(x0,x0);
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
x1=S_divss(x1,x0);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,76)=x1[0];
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2347f49)g_esp=esp;eax=f_2348210(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2348179;}
L2347f54:;
x1=v_d(M32(esp,60));
ecx=edi;
g_x1=x1;CP(0x2347f61)g_esp=esp;eax=f_234ddb0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2347f70:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2347fc5;}
L2347f75:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,92));
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(0x39911bcu,0));
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,76)=x0[0];
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2347fad)g_esp=esp;eax=f_2359f50(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347db7;}
L2347fb8:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2347fc5:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234801a;}
L2347fca:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,92));
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(0x3990e64u,0));
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,76)=x0[0];
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2348002)g_esp=esp;eax=f_235dbc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347db7;}
L234800d:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L234801a:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234806f;}
L234801f:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(edi,92));
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(0x398fe6cu,0));
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,76)=x0[0];
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2348057)g_esp=esp;eax=f_2361830(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2347db7;}
L2348062:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L234806f:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23480ad;}
L2348074:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
M32(esp,4)=0x3f800000u;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
CP(0x23480a2)g_esp=esp;eax=f_2348190(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23480ad:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23480fb;}
L23480b2:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x2=(V){0,0,0,0};
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x23480da)g_esp=esp;eax=f_2353f60(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2348179;}
L23480e5:;
ecx=edi;
CP(0x23480ec)g_esp=esp;eax=f_2366f90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23480fb:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348145;}
L2348100:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x2=(V){0,0,0,0};
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2348128)g_esp=esp;eax=f_2348210(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2348179;}
L234812f:;
ecx=edi;
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x2348136)g_esp=esp;eax=f_23673b0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2348145:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348186;}
L234814a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x2=(V){0,0,0,0};
ecx=esi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,12);
edx=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x2348172)g_esp=esp;eax=f_2367660(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234812f;}
L2348179:;
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2348186:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}

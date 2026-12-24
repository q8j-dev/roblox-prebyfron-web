#include "web.h"
u32 f_1ac8f10(u32,u32);
u32 f_1ad5930(u32,u32);
u32 f_1ad78f0(u32,u32);
u32 f_1ae3780(u32,u32);
u32 f_1ae3c90(u32,u32);
u32 f_1ae9010(u32,u32);
u32 f_1ae9e40(u32,u32);
u32 f_1aea210(u32,u32);
u32 f_1aea250(u32,u32);
u32 f_1aeb070(u32,u32);
u32 f_1aeb280(u32,u32);
u32 f_1aebee0(u32,u32);
u32 f_1aec400(u32,u32);
u32 f_1aec9b0(u32,u32);
u32 f_1aece30(u32,u32);
u32 f_1aece90(u32,u32);
u32 f_1aecfe0(u32,u32);
u32 f_1aedee0(u32,u32);
u32 f_1aeeb60(u32,u32);
u32 f_1aef080(u32,u32);
u32 f_1aef130(u32,u32);
u32 f_1aef950(u32,u32);
u32 f_1aefc70(u32,u32);
u32 f_1aefde0(u32,u32);
u32 f_1af0220(u32,u32);
u32 f_1af0350(u32,u32);
u32 f_1af0470(u32,u32);
u32 f_1af0570(u32,u32);
u32 f_1af0700(u32,u32);
u32 f_1af08a0(u32,u32);
u32 f_1af0980(u32,u32);
u32 f_1af0b80(u32,u32);
u32 f_1af1050(u32,u32);
u32 f_1af11d0(u32,u32);
u32 f_1af1350(u32,u32);
u32 f_1af15a0(u32,u32);
u32 f_1af1640(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_1ae8120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae8120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=edx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=ebx;
{u32 a=M32(ebx,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae8161;}
L1ae813a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebx+4236);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+4232);
SG(eax);CP(0x1ae814f)g_esp=esp;eax=f_1aef950(ecx,edx);esp+=4;
esp=esp+0x8u;
M32(ebx,4220)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae8161:;
{u32 a=M32(ebx,4220),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae82b4;}
L1ae816e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4u);
SG(eax);CP(0x1ae8180)g_esp=esp;eax=f_1aef950(ecx,edx);esp+=4;
ecx=M32(ebx,4236);
esp=esp+0x8u;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae81c1;}
L1ae8190:;
eax=eax-ecx;
ecx=eax;
{u32 t=(ebx+4232);u32 n=(ecx&31);u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
L1ae819a:;
esi=M32(ebp-0x4u,0);
L1ae819d:;
eax=M32(ebx,4232);
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae82b2;}
L1ae81ae:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae81cc;}
L1ae81b2:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=0x1fu;
ecx=ecx-eax;
eax=M32(ebp-0x8u,0);
goto L1ae81d1;
L1ae81c1:;
if(((i32)fa>=(i32)fb)){goto L1ae819a;}
L1ae81c3:;
esi=M32(ebp-0x4u,0);
ecx=ecx-eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1ae819d;
L1ae81cc:;
ecx=0x20u;
L1ae81d1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=0x18u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-ecx;
ecx=0;
M32(ebx,4232)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=edx;}
edx=(u32)((i32)eax>>31);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=0x1u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=esi;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae81f5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae8201;}
L1ae81fd:;
esi=0;
goto L1ae825c;
L1ae8201:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
ecx=0x1fu;
ecx=ecx-eax;
eax=0x18u;
M32(ebp-0x4u,0)=ecx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae822a;}
L1ae8217:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae8223;}
L1ae821b:;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
goto L1ae8227;
L1ae8223:;
ecx=eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
L1ae8227:;
ecx=M32(ebp-0x4u,0);
L1ae822a:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=0xb486u;
esi=0x8000u;
if(((i8)fr==0)){esi=eax;}
edx=edx&0x7fu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=edx*0xd5u;
eax=esi;
edx=(u16)esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*ecx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi+edx;
esi=esi+eax;
L1ae825c:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=0x10000u;
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae8267);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae82b2;}
L1ae8276:;
ebx=M32(ebp-0xcu,0);

L1ae8280:;
ecx=M16(ebx+edi*2,0);
edx=(u16)esi;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx*eax;
eax=esi;
esi=esi+M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
M16(ebx+edi*2,0)=(u16)edx;
{u32 a=esi,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae82af;}
L1ae82a9:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8280;}
L1ae82af:;
ebx=M32(ebp-0x10u,0);
L1ae82b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1ae82b4:;
M32(ebx,4220)=0x0u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae82d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae82d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x40u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ebx;
esi=M32(ebx,2336);
eax=(esi+esi);
esp=(esp-eax)&0xfffffff0u;
edi=M32(ebx,2328);
M32(ebp-0x54u,0)=esp;
eax=(edi+esi);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
esi=M32(ebx,2332);
M32(ebp-0x44u,0)=esp;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
eax=(esi*4+64);
M32(ebp-0x58u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
ecx=(u32)(i32)(i8)M8(ebx,2765);
edx=esp;
eax=(u32)(i32)(i8)M8(ebx,2766);
esi=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=edx;
eax=(eax+ecx*2);
ecx=(u32)(i32)(i8)M8(ebx,2770);
eax=(u32)(i32)(i16)M16(eax*2+0x29cdd3cu,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,2767));
M8(ebp-0x1au,0)=(u8)eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae83bd;}
L1ae8363:;
edi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=(edi+4);

L1ae8370:;
eax=M32(ebp,12);
ecx=ecx*0xbb38435u;
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x3619636bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae8391;}
L1ae838a:;
eax=eax+0xfffffb00u;
goto L1ae8398;
L1ae8391:;
if(!((i32)fr<0)){goto L1ae8398;}
L1ae8393:;
eax=eax+0x500u;
L1ae8398:;
eax=eax+ebx;
M32(edx,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ae83a4;}
L1ae83a0:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,0)=eax;
L1ae83a4:;
eax=M32(ebp,12);
edx=edx+0x4u;
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+eax;
{u32 a=esi,b=M32(edi,2328);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8370;}
L1ae83b9:;
edx=esp;
goto L1ae83bf;
L1ae83bd:;
edi=ebx;
L1ae83bf:;
x0=MV(edi,1284);
eax=(edi+4);
ebx=0;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,8);
MV(edx,0)=x0;
M32(ebp-0x50u,0)=eax;
x0=MV(edi,1300);
M32(ebp-0x30u,0)=ebx;
MV(edx,16)=x0;
x0=MV(edi,1316);
MV(edx,32)=x0;
x0=MV(edi,1332);
MV(edx,48)=x0;
eax=M32(edi,2336);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(edi,2324),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8d61;}
L1ae8410:;
eax=M32(ebp-0x58u,0);
ecx=ebx;
esi=M32(ebp-0x40u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4cu,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,2340);
eax=eax+eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
ecx=ecx+esi;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=ecx;
CP(0x1ae8439)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebx+12);
esp=esp+0xcu;
eax=(ebx+eax*4);
eax=(esi+eax*2);
esi=M32(esi+ebx*4,16);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,2765));
M8(ebp-0x19u,0)=(u8)eax;
eax=esi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x84u,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(ebp-0x34u,0)=esi;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L1ae847b;}
L1ae846f:;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
ebx=0x1fu;
ebx=ebx-ecx;
goto L1ae8480;
L1ae847b:;
ebx=0x20u;
L1ae8480:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=0x1fffffffu;
ecx=ebx;
edx=(u32)((i32)eax>>31);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
esi=(u16)esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae8493);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
edx=(u32)(i32)(i16)(u16)edi;
ecx=ecx*edx;
esi=esi*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
ecx=edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*esi;
eax=(u16)esi;
eax=eax*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
edx=0xeu;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx-ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+esi;
ecx=ecx+edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ae851c;}
L1ae84db:;
eax=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
ebx=0x80000000u;
esi=0x7fffffffu;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8503;}
L1ae84f4:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae8516;}
L1ae84f8:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if(((i32)fa<(i32)fb)){ebx=esi;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
goto L1ae852b;
L1ae8503:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae850f;}
L1ae8507:;
ebx=esi;
ecx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
goto L1ae852b;
L1ae850f:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=eax;
L1ae8516:;
ecx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
goto L1ae852b;
L1ae851c:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae8529;}
L1ae8521:;
ebx=ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
goto L1ae852b;
L1ae8529:;
ebx=0;
L1ae852b:;
edi=M32(ebp-0x20u,0);
M32(ebp-0xcu,0)=ebx;
esi=M32(edi,0);
{u32 a=M32(ebp-0x34u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae8666;}
L1ae853c:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ae8551;}
L1ae8545:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=0x1fu;
ecx=ecx-eax;
goto L1ae8556;
L1ae8551:;
ecx=0x20u;
L1ae8556:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae8572;}
L1ae8566:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edi=0x1fu;
edi=edi-eax;
goto L1ae8577;
L1ae8572:;
edi=0x20u;
L1ae8577:;
ebx=M32(ebp-0x34u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=edi;
esi=(u16)esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=0x1fffffffu;
edx=(u32)((i32)eax>>31);
ecx=ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae858d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
esi=esi*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=esi;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x8u,0);
eax=(u16)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*ecx;
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+esi;
edx=edx+eax;
eax=M32(ebp-0x14u,0);
eax=eax-edi;
{u32 b=0xdu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1ae860b;}
L1ae85cd:;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=0x80000000u;
ecx=eax;
edi=0x7fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae85f2;}
L1ae85e3:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae8605;}
L1ae85e7:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i32)fa<(i32)fb)){esi=edi;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1ae861a;
L1ae85f2:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae85fe;}
L1ae85f6:;
esi=edi;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1ae861a;
L1ae85fe:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
esi=edx;
L1ae8605:;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1ae861a;
L1ae860b:;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae8618;}
L1ae8610:;
esi=edx;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1ae861a;
L1ae8618:;
esi=0;
L1ae861a:;
eax=(u16)esi;
edi=0;
M32(ebp-0x14u,0)=eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
ebx=eax;
eax=M32(ebp-0x2cu,0);

L1ae8630:;
edx=M32(eax+edi*4,0);
ecx=(u32)(i32)(i16)M16(eax+edi*4,0);
eax=M32(ebp-0x14u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=ebx;
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp-0x2cu,0);
M32(eax+edi*4,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8630;}
L1ae865e:;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp-0x20u,0);
goto L1ae866b;
L1ae8666:;
esi=0x10000u;
L1ae866b:;
{u32 a=M32(edi,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
eax=M32(ecx+edx*4,16);
M32(edi,0)=eax;
if((fa==fb)){goto L1ae86be;}
L1ae8680:;
{u32 a=M32(edi,4164),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae86be;}
L1ae8689:;
{u8 a=M8(edi,2765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae86be;}
L1ae8692:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae86be;}
L1ae8697:;
eax=M32(ebp-0x24u,0);
x0=(V){0,0,0,0};
ecx=0x1000u;
M64(eax,0)=v_lo64(x0);
M16(eax,8)=0x0u;
M16(eax,4)=(u16)ecx;
ecx=M32(ebp-0x40u,0);
eax=M32(edi,2308);
M32(ecx+edx*4,0)=eax;
goto L1ae86c8;
L1ae86be:;
{u8 a=M8(ebp-0x19u,0),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae895c;}
L1ae86c8:;
eax=M32(ecx+edx*4,0);
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae8747;}
L1ae86d2:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae86dd;}
L1ae86d7:;
{u8 a=M8(ebp-0x1au,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L1ae8747;}
L1ae86dd:;
{u32 a=esi,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae8830;}
L1ae86e9:;
eax=eax+0x2u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae8830;}
L1ae86f7:;
ebx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x44u,0);
edi=M32(ebp-0x10u,0);
eax=(u16)esi;
M32(ebp-0x14u,0)=eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x18u,0)=eax;
ebx=(ecx+ebx*4);
L1ae8712:;
edx=M32(ebx,0);
ebx=(ebx-0x4u);
ecx=(u32)(i32)(i16)M16(ebx,4);
eax=M32(ebp-0x14u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebp-0x18u,0);
eax=eax*ecx;
edx=edx+eax;
M32(ebx,4)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae8712;}
L1ae873f:;
edi=M32(ebp-0x20u,0);
goto L1ae8830;
L1ae8747:;
ecx=M32(edi,2336);
esi=ecx;
esi=esi-eax;
esi=esi-M32(edi,2340);
esi=esi-0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae8dad;}
L1ae8762:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae8789;}
L1ae8767:;
eax=M32(edi,2332);
ecx=ecx+0x2a2u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(edi+ecx*2);
esp-=4;M32(esp,0)=eax;
CP(0x1ae8783)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L1ae8789:;
eax=M32(edi,2336);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,2340);esp-=4;M32(esp,0)=t;}
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,2332);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax*edx;
eax=eax+0x2a2u;
eax=eax+esi;
edx=(edi+eax*2);
eax=M32(ebp-0x54u,0);
ecx=(eax+esi*2);
SG(ebx);SG(esi);SG(edi);CP(0x1ae87ba)g_esp=esp;eax=f_1aefc70(ecx,edx);esp+=4;
esp=esp+0x10u;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae87e2;}
L1ae87c3:;
edx=M32(ebp-0x40u,0);
ecx=(u16)ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=M16(edx,136);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
ebx=ebx*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=ebx+ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L1ae87e2:;
eax=M32(ebp-0x8u,0);
edx=0;
eax=eax+0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae8830;}
L1ae87ee:;
esi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x44u,0);
eax=(u16)ebx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x10u,0)=eax;
esi=(ecx+esi*4);
L1ae8801:;
eax=M32(edi,2336);
esi=(esi-0x4u);
ecx=M32(ebp-0x54u,0);
eax=eax-edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(u32)(i32)(i16)M16(ecx+eax*2-0x2u,0);
eax=ecx;
ecx=ecx*ebx;
eax=eax*M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
M32(esi,4)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8801;}
L1ae8830:;
eax=M32(ebp-0x28u,0);
eax=eax-M32(ebp-0x8u,0);
ecx=M32(ebp-0x44u,0);
M32(ebp-0x14u,0)=0x0u;
ecx=(ecx+eax*4);
ecx=ecx+0x8u;
{u32 a=M32(edi,2332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L1ae8962;}
L1ae8856:;
edx=M32(ebp-0x58u,0);
eax=M32(ebp-0x48u,0);
eax=eax-edx;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x3cu,0)=eax;
L1ae8864:;
eax=M32(ecx-0x10u,0);
edx=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
edi=M32(ecx-0x4u,0);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(edx,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(ebp-0x5cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,6);
M32(ebp-0x60u,0)=eax;
eax=M32(ecx-0x8u,0);
ebx=(u32)(i32)(i16)M16(edx,4);
esi=(u32)(i32)(i16)M16(edx,2);
edx=M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x24u,0);
ecx=(u32)(i32)(i16)M16(eax,0);
eax=(u16)edx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=(u16)edi;
eax=eax*esi;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x34u,0);
eax=(u16)eax;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x5cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x60u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x38u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+edx;
eax=eax*ebx;
ecx=ecx+edi;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x44u,0);
edi=M32(ebp-0x20u,0);
ecx=ecx+eax;
eax=M32(ebp-0x5cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x60u,0);
ecx=ecx+eax;
eax=M32(ebp-0x38u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(ebp-0x3cu,0);
eax=M32(eax+edx,0);
eax=(eax+ecx*2);
ecx=M32(ebp-0x28u,0);
eax=eax+0x4u;
M32(edx,0)=eax;
eax=eax+eax;
edx=edx+0x4u;
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x10u,0)=edx;
{u32 a=eax,b=M32(edi,2332);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8864;}
L1ae895a:;
goto L1ae8962;
L1ae895c:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=eax;
L1ae8962:;
eax=M32(edi,2332);
M32(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae8d11;}
L1ae8977:;
ebx=M32(ebp-0x2cu,0);
ebx=ebx+0x38u;
M32(ebp-0xcu,0)=ebx;
L1ae8980:;
eax=M32(edi,2340);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae8997;}
L1ae898e:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae8d99;}
L1ae8997:;
eax=M32(ebx,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x7eu,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x7cu,0);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x78u,0);
edi=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0xcu,0);
ebx=M32(ebx-0xcu,0);
M32(ebp-0x14u,0)=edi;
esi=M32(eax-0x1cu,0);
eax=M32(ebp-0x70u,0);
edx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x8u,0);
eax=(u16)eax;
eax=eax*ecx;
ecx=(u16)esi;
ecx=ecx*edx;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x6eu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u16)ebx;
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi-0x4u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi,4);
edi=(u32)(i32)(i16)M16(ebp-0x80u,0);
ecx=(u16)ecx;
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi-0x20u,0);
ecx=(u16)ecx;
edi=(u32)(i32)(i16)(u16)edx;
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
edx=M32(ebp-0x74u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi-0x14u,0);
ecx=(u16)ecx;
edi=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x76u,0);
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi-0x10u,0);
ecx=(u16)ecx;
edi=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x7au,0);
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi-0x8u,0);
ecx=(u16)ecx;
edi=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp-0x72u,0);
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edi-0x18u,0);
ecx=(u16)ecx;
edi=(u32)(i32)(i16)(u16)edx;
ecx=ecx*edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
{u32 t=(ebp-0x8u);u32 n=16;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
edx=M32(ebp-0x7eu,0);
edi=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)edx;
edi=edi*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp-0x14u,0);
eax=eax+edi;
M32(ebp-0x8u,0)=edi;
eax=eax+esi;
esi=M32(ebp-0x6eu,0);
eax=eax+ebx;
ebx=M32(ebp-0xcu,0);
ecx=M32(ebx-0x4u,0);
edx=M32(ebx,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x10u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x80u,0);
edx=edx*ecx;
ecx=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x74u,0);
eax=eax+edx;
edx=M32(ebx-0x20u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
ecx=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x76u,0);
eax=eax+edx;
edx=M32(ebx-0x14u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
ecx=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x7au,0);
eax=eax+edx;
edx=M32(ebx-0x10u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
ecx=(u32)(i32)(i16)(u16)esi;
esi=M32(ebp-0x72u,0);
eax=eax+edx;
edx=M32(ebx-0x8u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
ecx=(u32)(i32)(i16)(u16)esi;
eax=eax+edx;
edx=M32(ebx-0x18u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
ecx=M32(ebp-0x18u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+edx;
eax=eax+ecx;
{u32 a=M32(ebp-0x18u,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae8c05;}
L1ae8b28:;
ecx=M32(ebp-0x6au,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x66u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x6cu,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x68u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0xcu,0);
ebx=M32(ebx-0x38u,0);
edi=(u32)(i32)(i16)M16(ebp-0x62u,0);
M32(ebp-0x3cu,0)=edi;
esi=M32(ecx-0x34u,0);
ecx=M32(ebp-0x64u,0);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=(u16)esi;
ecx=ecx*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=(u16)ebx;
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x2cu,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x24u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x14u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x30u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x18u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x28u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x38u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x8u,0);
edx=edx+esi;
edx=edx+ebx;
ebx=edi;
ecx=M32(ebx-0x2cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x10u,0);
edx=edx+ecx;
ecx=M32(ebx-0x24u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x14u,0);
edx=edx+ecx;
ecx=M32(ebx-0x30u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x18u,0);
edx=edx+ecx;
ecx=M32(ebx-0x28u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x38u,0);
eax=eax+ecx;
eax=eax+edx;
L1ae8c05:;
edi=0xf8000000u;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8c18;}
L1ae8c11:;
ecx=0x7ffffffu;
goto L1ae8c22;
L1ae8c18:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L1ae8c22:;
edx=M32(ebp-0x24u,0);
esi=M32(ebp-0x4cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=M32(esi+edx*4,0);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1ae8c5e;}
L1ae8c32:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8c40;}
L1ae8c39:;
ecx=0x7ffffffu;
goto L1ae8c4a;
L1ae8c40:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L1ae8c4a:;
ecx=ecx&0xf8000000u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae8c84;}
L1ae8c57:;
eax=0x80000000u;
goto L1ae8c9f;
L1ae8c5e:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8c6c;}
L1ae8c65:;
ecx=0x7ffffffu;
goto L1ae8c76;
L1ae8c6c:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L1ae8c76:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr<0)){goto L1ae8c84;}
L1ae8c7d:;
eax=0x7fffffffu;
goto L1ae8c9f;
L1ae8c84:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8c92;}
L1ae8c8b:;
eax=0x7ffffffu;
goto L1ae8c9a;
L1ae8c92:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
L1ae8c9a:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
L1ae8c9f:;
ecx=M32(ebp-0x84u,0);
esi=ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(u32)(i32)(i16)(u16)ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*eax;
ecx=(u16)eax;
ecx=ecx*edx;
M32(ebx,8)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
esi=esi+eax;
{u32 n=7;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8cde;}
L1ae8cd7:;
esi=0x7fffu;
goto L1ae8cec;
L1ae8cde:;
{u32 a=esi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){esi=eax;}
L1ae8cec:;
ecx=M32(ebp-0x24u,0);
ebx=ebx+0x4u;
eax=M32(ebp-0x50u,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0xcu,0)=ebx;
M16(eax+ecx*2,0)=(u16)esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,2332);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8980;}
L1ae8d11:;
edx=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x48u,0);
ebx=M32(ebp-0x30u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
x0=MV(edx+eax*4,0);
M32(ebp-0x30u,0)=ebx;
MV(edx,0)=x0;
x0=MV(edx+eax*4,16);
MV(edx,16)=x0;
x0=MV(edx+eax*4,32);
MV(edx,32)=x0;
x0=MV(edx+eax*4,48);
MV(edx,48)=x0;
eax=M32(edi,2332);
ecx=(ecx+eax*4);
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp-0x50u,0);
ecx=(ecx+eax*2);
M32(ebp-0x50u,0)=ecx;
{u32 a=ebx,b=M32(edi,2324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8410;}
L1ae8d61:;
x0=MV(edx,0);
MV(edi,1284)=x0;
x0=MV(edx,16);
MV(edi,1300)=x0;
x0=MV(edx,32);
MV(edi,1316)=x0;
x0=MV(edx,48);
MV(edi,1332)=x0;
esp=(ebp-0x94u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae8d99:;
esp-=4;M32(esp,0)=0xc7u;
edx=0x3906c88u;
ecx=0x3906cf8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae8dad)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae8dad);
L1ae8dad:;
esp-=4;M32(esp,0)=0x90u;
edx=0x3906c88u;
ecx=0x3906cd8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae8dc1)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae8dc1);
}
u32 f_1ae8dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae8dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=edx;
esp-=4;M32(esp,0)=edi;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x8u,0)=ebx;
{u32 t=M32(esi,2324);esp-=4;M32(esp,0)=t;}
edx=(esi+2736);
esp-=4;M32(esp,0)=eax;
eax=(esi+2312);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+16);
CP(0x1ae8e05)g_esp=esp;eax=f_1ae3780(ecx,edx);esp+=4;
esp=esp+0xcu;
edx=(esi+2744);
ecx=(ebp-0x28u);
{u32 t=M32(esi,2732);esp-=4;M32(esp,0)=t;}
CP(0x1ae8e1c)g_esp=esp;eax=f_1af0350(ecx,edx);esp+=4;
{u32 t=M32(esi,2340);esp-=4;M32(esp,0)=t;}
ecx=(ebx+64);
edx=(ebp-0x28u);
SG(esi);CP(0x1ae8e2d)g_esp=esp;eax=f_1aef130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esi,2376),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae8e40;}
L1ae8e39:;
M8(esi,2767)=0x4u;
L1ae8e40:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2767));
eax=M32(esi,2340);
{u8 a=(u8)ecx,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L1ae8ea3;}
L1ae8e51:;
edi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae8e8f;}
L1ae8e57:;
eax=(u32)(i32)(i8)(u8)ecx;
ebx=(esi+2344);
M32(ebp,8)=eax;
L1ae8e63:;
edx=M16(ebx,0);
ebx=(ebx+2);
ecx=(u32)(i32)(i16)M16(ebp+edi*2-0x28u,0);
eax=(u32)(i32)(i16)(u16)edx;
ecx=ecx-eax;
eax=M32(esi,2340);
ecx=ecx*M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
M16(ebp+edi*2-0x48u,0)=(u16)ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8e63;}
L1ae8e8c:;
ebx=M32(ebp-0x8u,0);
L1ae8e8f:;
esp-=4;M32(esp,0)=ecx;
edi=(ebx+32);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x48u);
ecx=edi;
SG(esi);CP(0x1ae8e9e)g_esp=esp;eax=f_1aef130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L1ae8eb6;
L1ae8ea3:;
eax=eax+eax;
edi=(ebx+32);
esp-=4;M32(esp,0)=eax;
eax=(ebx+64);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ae8eb3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ae8eb6:;
eax=M32(esi,2340);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(esi+2344);
esp-=4;M32(esp,0)=eax;
CP(0x1ae8ecf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae8f06;}
L1ae8edb:;
edx=M32(esi,2340);
ecx=edi;
esp-=4;M32(esp,0)=0xf852u;
CP(0x1ae8eed)g_esp=esp;eax=f_1aefde0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(esi,2340);
ecx=(ebx+64);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0xf852u;
CP(0x1ae8f03)g_esp=esp;eax=f_1aefde0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1ae8f06:;
{u8 a=M8(esi,2765),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae8fc5;}
L1ae8f13:;
{u32 t=M32(esi,2324);esp-=4;M32(esp,0)=t;}
edx=(edx&0xffffff00u)|(u8)(M8(esi,2764));
{u32 t=M32(esi,2316);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffff0000u)|(u16)(M16(esi,2762));
esp-=4;M32(esp,0)=ebx;
SG(esi);SG(edi);CP(0x1ae8f32)g_esp=esp;eax=f_1af0470(ecx,edx);esp+=4;
eax=(u32)(i32)(i8)M8(esi,2768);
edi=0;
esp=esp+0xcu;
eax=M32(eax*4+0x29d197cu,0);
{u32 a=M32(esi,2324),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae8fa9;}
L1ae8f4d:;
edx=(ebx+98);
ebx=eax;
L1ae8f52:;
ecx=(u32)(i32)(i8)M8(esi+edi,2740);
edx=(edx+10);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(ebx+ecx*4);
ecx=ecx+eax;
eax=(u32)(i32)(i8)M8(ecx,0);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx-0xcu,0)=(u16)eax;
eax=(u32)(i32)(i8)M8(ecx,1);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx-0xau,0)=(u16)eax;
eax=(u32)(i32)(i8)M8(ecx,2);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx-0x8u,0)=(u16)eax;
eax=(u32)(i32)(i8)M8(ecx,3);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx-0x6u,0)=(u16)eax;
eax=(u32)(i32)(i8)M8(ecx,4);
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edx-0x4u,0)=(u16)eax;
{u32 a=edi,b=M32(esi,2324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae8f52;}
L1ae8fa6:;
ebx=M32(ebp-0x8u,0);
L1ae8fa9:;
eax=(u32)(i32)(i8)M8(esi,2769);
eax=(u32)(i32)(i16)M16(eax*2+0x29cddacu,0);
M32(ebx,136)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae8fc5:;
eax=M32(esi,2324);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ae8fd7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,2324);
esp=esp+0xcu;
eax=(eax+eax*4);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=(ebx+96);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae8ff1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi,2768)=0x0u;
M32(ebx,136)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae9010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ae9010:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=0x7fffu;
esp-=4;M32(esp,0)=edi;
edx=(u32)((i32)eax>>31);
edi=M32(ebx,2340);
esi=(edi+1);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ae9024);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae905e;}
L1ae902e:;
ecx=(ebx+4052);
L1ae9034:;
edx=edx+eax;
ecx=(ecx+2);
M16(ecx-0x2u,0)=(u16)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,2340);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9034;}
L1ae9046:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4148)=0x0u;
M32(ebx,4152)=0x307880u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ae905e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4148)=edx;
M32(ebx,4152)=0x307880u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ae9080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae9080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=(esi+2772);
M32(ebp-0x8u,0)=esi;
M32(ebp-0x10u,0)=edi;
eax=M32(esi,2316);
{u32 a=eax,b=M32(edi,1384);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae90b9;}
L1ae90a8:;
CP(0x1ae90ad)g_esp=esp;eax=f_1ae9010(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,2316);
M32(edi,1384)=eax;
L1ae90b9:;
{u32 a=M32(esi,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9250;}
L1ae90c6:;
{u32 a=M32(esi,4164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9243;}
L1ae90d3:;
{u32 a=M32(esi,2340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1ae913e;}
L1ae90e3:;
ebx=(edi+1280);
edi=esi;
ecx=(edi+2344);
M32(ebp-0xcu,0)=ecx;
L1ae90f4:;
edx=(u32)(i32)(i16)M16(ecx,0);
ebx=(ebx+2);
esi=M16(ebx-0x2u,0);
eax=(u32)(i32)(i16)(u16)esi;
edx=edx-eax;
eax=(u16)edx;
ecx=eax*0x3fdcu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0x3fdcu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M16(ebx-0x2u,0)=(u16)eax;
ecx=ecx+0x2u;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(edi,2340);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae90f4;}
L1ae9138:;
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x8u,0);
L1ae913e:;
eax=M32(esi,2324);
ebx=0;
edx=0;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9181;}
L1ae9152:;
edi=0;
esi=eax;
L1ae9156:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax+edx*4,16);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa<=(i32)fb)){ecx=ebx;}
ebx=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9156;}
L1ae9172:;
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=edi;
edi=(esi+2772);
L1ae9181:;
ecx=M32(esi,2332);
eax=(eax*4-0x4u);
eax=eax*ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi+ecx*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ae919c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,2332);
esp=esp+0xcu;
eax=(ecx*4);
ecx=ecx*M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(esi+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1ae91bc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x14u,0)=0x0u;
{u32 a=M32(esi,2324),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae9243;}
L1ae91cf:;
ebx=M32(ebp-0x4u,0);
esi=M32(edi,1376);
ebx=ebx+0x10u;

L1ae91e0:;
edx=M32(ebx,0);
edx=edx-esi;
eax=(u16)edx;
ecx=eax*0x121au;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0x121au;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+eax;
esi=esi+ecx;
eax=(u16)esi;
ecx=eax*0xffffb53cu;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x4ac4u;
M32(edi,1376)=esi;
edx=M32(ebx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae922c;}
L1ae9224:;
esi=edx;
M32(edi,1376)=esi;
L1ae922c:;
ecx=M32(ebp-0x14u,0);
ebx=ebx+0x4u;
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,2324);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae91e0;}
L1ae9241:;
esi=eax;
L1ae9243:;
{u32 a=M32(esi,4160),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae9803;}
L1ae9250:;
eax=M32(ebp,12);
ecx=(eax*4);
eax=(eax*4+64);
M32(ebp-0x50u,0)=ecx;
esp=(esp-eax)&0xfffffff0u;
ebx=M32(esi,4248);
eax=M16(esi,4228);
ecx=(u32)(i32)(i16)(u16)ebx;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=(u32)(i32)(i16)(u16)eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*edx;
eax=eax*ecx;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
M32(ebp-0x14u,0)=esp;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
ebx=ebx+edx;
{u32 a=ebx,b=0x200000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae930f;}
L1ae92a0:;
ecx=M32(edi,1376);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae930f;}
L1ae92b1:;
edi=(u32)(i32)(i16)(u16)ecx;
esi=ebx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)(i32)(i16)(u16)ebx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)ebx;
eax=eax*edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0xcu,0);
{u32 n=11;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
ecx=ecx-eax;
eax=(esi+16);
eax=eax&0xffffffe0u;
esi=esi&0xffffffe0u;
eax=eax*ebx;
ebx=M32(ebp-0xcu,0);
esi=esi*edx;
ecx=ecx-eax;
eax=(u16)ebx;
eax=eax*edi;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx-esi;
ecx=ecx+ebx;
SG(eax);CP(0x1ae9302)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
edi=M32(ebp-0x10u,0);
ebx=eax;
esi=M32(ebp-0x8u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
goto L1ae9333;
L1ae930f:;
ecx=(u32)(i32)(i16)M16(edi,1378);
eax=ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax*ebx;
ecx=ecx*ecx;
ecx=ecx-eax;
SG(eax);CP(0x1ae932e)g_esp=esp;eax=f_1ae3c90(ecx,0);esp+=4;
ebx=eax;
{u32 n=16;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
L1ae9333:;
eax=M32(ebp,12);
edx=0xffu;
{u32 n=6;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x28u,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae934b;}
L1ae9345:;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ae9345;}
L1ae934b:;
ecx=M32(edi,1380);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9387;}
L1ae9355:;
ebx=M32(ebp-0x14u,0);
esi=eax;
ebx=ebx+0x40u;

L1ae9360:;
ecx=ecx*0xbb38435u;
ebx=(ebx+4);
ecx=ecx+0x3619636bu;
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&edx;
eax=M32(edi+eax*4,0);
M32(ebx-0x4u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9360;}
L1ae9381:;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x28u,0);
L1ae9387:;
esp-=4;M32(esp,0)=ecx;
M32(edi,1380)=ecx;
edx=(edi+1280);
{u32 t=M32(esi,2340);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x70u);
SG(esi);CP(0x1ae93a2)g_esp=esp;eax=f_1aef130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(edi,1312);
ecx=M32(ebp-0x14u,0);
esp=esp+0x8u;
MV(ecx,0)=x0;
x0=MV(edi,1328);
MV(ecx,16)=x0;
x0=MV(edi,1344);
MV(ecx,32)=x0;
x0=MV(edi,1360);
MV(ecx,48)=x0;
eax=M32(esi,2340);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae93e7;}
L1ae93de:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9828;}
L1ae93e7:;
eax=M32(ebp,12);
M32(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae97c7;}
L1ae93f9:;
eax=(u32)(i32)(i16)M16(ebp-0x6cu,0);
edi=(ecx+56);
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x6au,0);
M32(ebp-0x38u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x68u,0);
M32(ebp-0x34u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x66u,0);
M32(ebp-0x30u,0)=eax;
eax=(u32)(i32)(i16)M16(ebp-0x64u,0);
M32(ebp-0x2cu,0)=eax;
eax=ebx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x48u,0)=eax;
eax=(u32)(i32)(i16)(u16)ebx;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x4cu,0)=0xffff8000u;

L1ae9440:;
eax=M32(ebp-0xcu,0);
esi=M32(edi,0);
ecx=(u32)(i32)(i16)M16(ebp-0x6eu,0);
ebx=M32(edi-0x18u,0);
edx=M32(eax-0x20u,0);
edi=M32(edi-0x1cu,0);
M32(ebp-0x24u,0)=edx;
eax=(u16)esi;
eax=eax*ecx;
ecx=(u16)edx;
edx=(u32)(i32)(i16)M16(ebp-0x5eu,0);
ecx=ecx*edx;
edx=(u32)(i32)(i16)M16(ebp-0x60u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u16)edi;
ecx=ecx*edx;
edx=(u32)(i32)(i16)M16(ebp-0x62u,0);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u16)ebx;
ecx=ecx*edx;
edx=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edx-0x14u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x2cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edx-0x10u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x30u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edx-0xcu,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x34u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edx-0x8u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x38u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edx-0x4u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=M32(edx,4);
edx=(u32)(i32)(i16)M16(ebp-0x70u,0);
ecx=(u16)ecx;
ecx=ecx*edx;
edx=M32(ebp-0x24u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x6eu,0);
esi=esi*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x5eu,0);
edx=edx*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x60u,0);
edi=edi*ecx;
ecx=(u32)(i32)(i16)M16(ebp-0x62u,0);
eax=eax+esi;
ebx=ebx*ecx;
eax=eax+edx;
edx=(u32)(i32)(i16)M16(ebp-0x64u,0);
eax=eax+edi;
edi=M32(ebp-0xcu,0);
eax=eax+ebx;
ecx=M32(edi-0x14u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
eax=eax+ecx;
ecx=M32(edi-0x10u,0);
edx=(u32)(i32)(i16)M16(ebp-0x66u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
edx=(u32)(i32)(i16)M16(ebp-0x68u,0);
eax=eax+ecx;
ecx=M32(edi-0xcu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
edx=(u32)(i32)(i16)M16(ebp-0x6au,0);
eax=eax+ecx;
ecx=M32(edi-0x8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
edx=(u32)(i32)(i16)M16(ebp-0x6cu,0);
eax=eax+ecx;
ecx=M32(edi-0x4u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
edx=(u32)(i32)(i16)M16(ebp-0x70u,0);
eax=eax+ecx;
ecx=M32(edi,4);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
edx=M32(ecx,2340);
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae966e;}
L1ae9593:;
ecx=M32(ebp-0x5au,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x56u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x5cu,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x18u,0)=ecx;
ebx=M32(edi-0x2cu,0);
ecx=M32(ebp-0x58u,0);
edi=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0xcu,0);
edx=(u32)(i32)(i16)M16(ebp-0x52u,0);
M32(ebp-0x40u,0)=edi;
esi=M32(ecx-0x38u,0);
ecx=M32(ebp-0x54u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x20u,0)=ecx;
ecx=(u16)esi;
ecx=ecx*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=(u16)ebx;
ecx=ecx*edi;
edi=M32(ebp-0xcu,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp-0x40u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x24u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x18u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x30u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x1cu,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x34u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x20u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x28u,0);
ecx=(u16)ecx;
ecx=ecx*M32(ebp-0x24u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi-0x24u,0);
edx=M32(ebp-0x4u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+esi;
ecx=ecx*M32(ebp-0x18u,0);
edx=edx+ebx;
edx=edx+ecx;
ecx=M32(edi-0x30u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x1cu,0);
edx=edx+ecx;
ecx=M32(edi-0x34u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x20u,0);
edx=edx+ecx;
ecx=M32(edi-0x28u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x24u,0);
eax=eax+ecx;
eax=eax+edx;
L1ae966e:;
ebx=0xf8000000u;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae9681;}
L1ae967a:;
ecx=0x7ffffffu;
goto L1ae968b;
L1ae9681:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=ebx;}
L1ae968b:;
edx=M32(edi,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1ae96c1;}
L1ae9695:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae96a3;}
L1ae969c:;
ecx=0x7ffffffu;
goto L1ae96ad;
L1ae96a3:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=ebx;}
L1ae96ad:;
ecx=ecx&0xf8000000u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ae96e7;}
L1ae96ba:;
eax=0x80000000u;
goto L1ae9702;
L1ae96c1:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae96cf;}
L1ae96c8:;
ecx=0x7ffffffu;
goto L1ae96d9;
L1ae96cf:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<(i32)fb)){ecx=ebx;}
L1ae96d9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr<0)){goto L1ae96e7;}
L1ae96e0:;
eax=0x7fffffffu;
goto L1ae9702;
L1ae96e7:;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae96f5;}
L1ae96ee:;
eax=0x7ffffffu;
goto L1ae96fd;
L1ae96f5:;
{u32 a=eax,b=0xf8000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
L1ae96fd:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
L1ae9702:;
edx=(u16)eax;
ecx=eax;
edx=edx*M32(ebp-0x44u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x44u,0);
M32(edi,8)=eax;
eax=eax*M32(ebp-0x48u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
edx=edx+eax;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae9735;}
L1ae972e:;
eax=0x7fffu;
goto L1ae9745;
L1ae9735:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1ae9745:;
ebx=M32(ebp-0x28u,0);
esi=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(esi+ebx*2,0);
eax=eax+ecx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae975f;}
L1ae9758:;
eax=0x7fffu;
goto L1ae97aa;
L1ae975f:;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae976e;}
L1ae9767:;
eax=0x7fffu;
goto L1ae977a;
L1ae976e:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x4cu,0);}
L1ae977a:;
eax=eax+ecx;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae978a;}
L1ae9783:;
eax=0xffff8000u;
goto L1ae97aa;
L1ae978a:;
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae9799;}
L1ae9792:;
edx=0x7fffu;
goto L1ae97a7;
L1ae9799:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L1ae97a7:;
eax=(edx+ecx);
L1ae97aa:;
M16(esi+ebx*2,0)=(u16)eax;
edi=edi+0x4u;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xcu,0)=edi;
M32(ebp-0x28u,0)=ebx;
{u32 a=ebx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9440;}
L1ae97c1:;
edi=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
L1ae97c7:;
eax=M32(ebp-0x50u,0);
x0=MV(eax+ecx,0);
MV(edi,1312)=x0;
x0=MV(eax+ecx,16);
MV(edi,1328)=x0;
x0=MV(eax+ecx,32);
MV(edi,1344)=x0;
x0=MV(eax+ecx,48);
MV(edi,1360)=x0;
esp=(ebp-0x80u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae9803:;
eax=M32(esi,2340);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=(edi+1312);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae981b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x80u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae9828:;
esp-=4;M32(esp,0)=0x99u;
edx=0x3906d40u;
ecx=0x3906cf8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae983c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae983c);
}
u32 f_1ae9840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae9840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
edx=esi;
M32(ebp-0x4u,0)=edi;
if(((i32)fa<=(i32)fb)){edx=M32(ebp,12);}
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9a0b;}
L1ae9868:;
edx=edi;
ebx=0;
M32(ebp,12)=edx;

L1ae9870:;
eax=(esi-0x3u);
ecx=0;
M32(ebp-0x10u,0)=eax;
x3=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae990f;}
L1ae9883:;
eax=M32(ebp-0x4u,0);
edx=(esi-0x4u);
edi=edi+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+ebx;
eax=eax+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1ae98a0:;
x2=v_d(M32(eax-0x4u,0));
x0=v_d(M32(edi-0xcu,0));
x1=v_d(M32(eax+ebx,0));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edi-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x2=S_addsd(x2,x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_cvtps2pd(x0,x0);
x2=S_addsd(x2,x1);
x1=v_d(M32(eax,8));
x1=S_cvtps2pd(x1,x1);
eax=eax+0x10u;
x1=S_mulsd(x1,x0);
x2=S_addsd(x2,x1);
x3=S_addsd(x3,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae98a0;}
L1ae9909:;
edi=M32(ebp-0x4u,0);
edx=M32(ebp,12);
L1ae990f:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae99e5;}
L1ae9917:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae99b6;}
L1ae9924:;
esi=M32(ebp,12);
edx=(edx+ecx*4);
edx=edx+0xcu;
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
edi=M32(ebp-0xcu,0);

L1ae9940:;
x2=v_d(M32(eax-0x4u,0));
ecx=ecx+0x4u;
x0=v_d(M32(edx-0xcu,0));
x1=v_d(M32(edi+eax,0));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edx-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x1);
x1=v_d(M32(eax,8));
x1=S_cvtps2pd(x1,x1);
eax=eax+0x10u;
x1=S_mulsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9940;}
L1ae99ac:;
edi=M32(ebp-0x4u,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae99e2;}
L1ae99b6:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp,12);
edi=edi-M32(ebp-0x4u,0);
edx=edx-ecx;
L1ae99c3:;
x1=v_d(M32(edi+eax,0));
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae99c3;}
L1ae99e2:;
edx=M32(ebp,12);
L1ae99e5:;
eax=M32(ebp-0x14u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
edi=M32(ebp-0x4u,0);
edx=edx+0x4u;
x0=S_cvtpd2ps(x0,x3);
M32(ebp,8)=esi;
M32(ebp,12)=edx;
M32(ebx+eax,0)=x0[0];
ebx=ebx+0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9870;}
L1ae9a0b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae9a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae9a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x19cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xc8u;
eax=(ebp-0x198u);
M32(ebp-0x4u,0)=x2[0];
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edx;
ebx=ecx;
CP(0x1ae9a48)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=0xc8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ae9a5e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ae9c7e;}
L1ae9a6d:;
esi=M32(ebp,8);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9b62;}
L1ae9a7a:;
x5=v_d(M32(ebp-0x4u,0));

L1ae9a80:;
x4=v_d(M32(edi+edx*4,0));
eax=0;
x4=S_cvtps2pd(x4,x4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9b32;}
L1ae9a92:;


L1ae9aa0:;
x2=v_q(M64(ebp+eax*8-0x190u,0));
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x5);
x3=x2;
x3=S_subsd(x3,x4);
x3=S_mulsd(x3,x1);
x3=S_addsd(x3,v_q(M64(ebp+eax*8-0x198u,0)));
M64(ebp+eax*8-0x198u,0)=v_lo64(x4);
x0=v_q(M64(ebp-0x198u,0));
x0=S_mulsd(x0,x4);
x4=v_q(M64(ebp+eax*8-0x188u,0));
M64(ebp+eax*8-0x190u,0)=v_lo64(x3);
x4=S_subsd(x4,x3);
x0=S_addsd(x0,v_q(M64(ebp+eax*8-0xd0u,0)));
x4=S_mulsd(x4,x1);
M64(ebp+eax*8-0xd0u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x198u,0));
x0=S_mulsd(x0,x3);
x4=S_addsd(x4,x2);
x0=S_addsd(x0,v_q(M64(ebp+eax*8-0xc8u,0)));
M64(ebp+eax*8-0xc8u,0)=v_lo64(x0);
eax=eax+0x2u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9aa0;}
L1ae9b32:;
M64(ebp+ecx*8-0x198u,0)=v_lo64(x4);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_q(M64(ebp-0x198u,0));
x0=S_mulsd(x0,x4);
x0=S_addsd(x0,v_q(M64(ebp+ecx*8-0xd0u,0)));
M64(ebp+ecx*8-0xd0u,0)=v_lo64(x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9a80;}
L1ae9b62:;
edx=(ecx+1);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9c77;}
L1ae9b6f:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ae9be6;}
L1ae9b74:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ae9b82;}
L1ae9b7d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ae9b82:;
esi=edx;
esi=esi-eax;
eax=(ebx+16);

L1ae9b90:;
x0=MV(ebp+ecx*8-0xd0u,0);
eax=(eax+32);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x30u,0)=v_lo64(x0);
x0=MV(ebp+ecx*8-0xc0u,0);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x28u,0)=v_lo64(x0);
x0=MV(ebp+ecx*8-0xb0u,0);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x20u,0)=v_lo64(x0);
x0=MV(ebp+ecx*8-0xa0u,0);
ecx=ecx+0x8u;
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x18u,0)=v_lo64(x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9b90;}
L1ae9bde:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae9c77;}
L1ae9be6:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9c60;}
L1ae9bef:;
eax=(ebx+8);
edi=(edx-0x3u);
eax=(eax+ecx*4);

L1ae9c00:;
x0=v_q(M64(ebp+ecx*8-0xd0u,0));
eax=(eax+16);
x0=S_cvtpd2ps(x0,x0);
M32(eax-0x18u,0)=x0[0];
x0=v_q(M64(ebp+ecx*8-0xc8u,0));
x0=S_cvtpd2ps(x0,x0);
M32(eax-0x14u,0)=x0[0];
x0=v_q(M64(ebp+ecx*8-0xc0u,0));
x0=S_cvtpd2ps(x0,x0);
M32(eax-0x10u,0)=x0[0];
x0=v_q(M64(ebp+ecx*8-0xb8u,0));
ecx=ecx+0x4u;
esi=ecx;
x0=S_cvtpd2ps(x0,x0);
M32(eax-0xcu,0)=x0[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9c00;}
L1ae9c54:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae9c77;}
L1ae9c58:;

L1ae9c60:;
x0=v_q(M64(ebp+ecx*8-0xd0u,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9c60;}
L1ae9c77:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ae9c7e:;
esp-=4;M32(esp,0)=0x31u;
edx=0x3906db0u;
ecx=0x3906d88u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae9c8f)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae9c8f);
}
u32 f_1ae9c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ae9c90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x198u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ae9d98;}
L1ae9cbd:;
eax=0;
esi=(ebp-0x198u);
L1ae9cc5:;
x0=v_d(M32(edx+eax*4,0));
esi=(esi+16);
x0=S_cvtps2pd(x0,x0);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_unpcklpd(x0,x0);
MV(esi-0x10u,0)=x0;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ae9cc5;}
L1ae9cdd:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9d83;}
L1ae9ce7:;
x4=v_q(M64(0x399a990u,0));
edi=(ebp-0x188u);
x5=v_q(M64(0x398fa48u,0));
esi=ecx;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=esi;

L1ae9d10:;
x0=v_q(M64(ebp-0x190u,0));
x3=v_q(M64(edi,0));
x0=S_maxsd(x0,x5);
x3=S_xorps(x3,x4);
x3=S_divsd(x3,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x3);
M32(eax+edx*4,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9d77;}
L1ae9d37:;
eax=(ebp-0x190u);
ecx=edi;

L1ae9d40:;
x1=v_q(M64(eax,0));
x2=v_q(M64(ecx,0));
x0=x1;
x0=S_mulsd(x0,x3);
x0=S_addsd(x0,x2);
x2=S_mulsd(x2,x3);
x2=S_addsd(x2,x1);
M64(ecx,0)=v_lo64(x0);
ecx=ecx+0x10u;
M64(eax,0)=v_lo64(x2);
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9d40;}
L1ae9d6e:;
esi=M32(ebp-0x8u,0);
ecx=M32(ebx,8);
eax=M32(ebp-0x4u,0);
L1ae9d77:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
edi=edi+0x10u;
M32(ebp-0x8u,0)=esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9d10;}
L1ae9d83:;
x0=v_q(M64(ebp-0x190u,0));
edi=M32(esp,0);esp+=4;
x0=S_cvtpd2ps(x0,x0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;g_x7=x7;return eax;
L1ae9d98:;
esp-=4;M32(esp,0)=0x2cu;
edx=0x3906e50u;
ecx=0x3906e14u;
SG(ebx);SG(esi);SG(edi);CP(0x1ae9da9)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ae9da9);
}
u32 f_1ae9db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae9db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9e35;}
L1ae9dc2:;
x4=v_d(M32(0x399a9d0u,0));
edx=edx-edi;
esp-=4;M32(esp,0)=esi;
esi=edi;
M32(ebp-0x8u,0)=edx;
L1ae9dd2:;
x3=v_d(M32(edx+esi,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=eax;
M32(ebp-0x4u,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9e20;}
L1ae9de5:;
ecx=(esi-0x4u);

L1ae9df0:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(edi+eax*4,0));
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,x2);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x1);
M32(edi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x2[0];
ecx=ecx-0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9df0;}
L1ae9e1d:;
ecx=M32(ebp,8);
L1ae9e20:;
eax=M32(ebp-0x4u,0);
x3=S_xorps(x3,x4);
edx=M32(ebp-0x8u,0);
M32(esi,0)=x3[0];
esi=esi+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9dd2;}
L1ae9e34:;
esi=M32(esp,0);esp+=4;
L1ae9e35:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ae9e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae9e40:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=(edx-0x3u);
esi=0;
x4=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ae9ea9;}
L1ae9e51:;
ecx=(ebx-0x1u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(ecx*4);
L1ae9e62:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x4=S_addsd(x4,x3);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9e62;}
L1ae9ea9:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae9f25;}
L1ae9ead:;
eax=edx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9f10;}
L1ae9eb6:;
eax=(edi+8);
eax=(eax+esi*4);

L1ae9ec0:;
x3=v_d(M32(eax-0x8u,0));
esi=esi+0x4u;
x0=v_d(M32(eax-0x4u,0));
ecx=esi;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x4=S_addsd(x4,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9ec0;}
L1ae9f0b:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae9f25;}
L1ae9f0f:;

L1ae9f10:;
x0=v_d(M32(edi+esi*4,0));
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ae9f10;}
L1ae9f25:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x0=x0;return eax;
}
u32 f_1ae9f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ae9f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ae9f4c;}
L1ae9f43:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea037;}
L1ae9f4c:;
edx=M32(ebp,12);
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aea048;}
L1ae9f58:;
x2=v_d(M32(0x39907e8u,0));
eax=(edx+1);
x0=v_d(eax);
x4=v_d(M32(0x39905bcu,0));
x5=v_d(M32(0x398fc00u,0));
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x0=x2;
x0=S_mulss(x0,x2);
x4=S_subss(x4,x0);
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ae9f93;}
L1ae9f8e:;
x3=(V){0,0,0,0};
goto L1ae9fa2;
L1ae9f93:;
x3=v_d(M32(0x398fe6cu,0));
x2=x4;
x2=S_mulss(x2,x5);
L1ae9fa2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aea031;}
L1ae9faa:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(edi+12);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ebx+4);
edi=edi-ebx;
{u32 a=edx;u32 r=a+1;edx=r;}

L1ae9fc0:;
x0=v_d(M32(ecx-0xcu,0));
x1=x2;
x0=S_mulss(x0,x5);
x1=S_addss(x1,x3);
x1=S_mulss(x1,x0);
x0=x2;
M32(eax-0x4u,0)=x1[0];
x1=x2;
x0=S_mulss(x0,v_d(M32(edi+eax,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x4);
x0=S_subss(x0,x3);
x3=x0;
x0=v_d(M32(ecx-0x4u,0));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x3);
x1=S_mulss(x1,x0);
x0=x3;
M32(eax,4)=x1[0];
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x10u;
M32(eax,8)=x0[0];
x0=x3;
x0=S_mulss(x0,x4);
eax=eax+0x10u;
x0=S_subss(x0,x2);
x2=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ae9fc0;}
L1aea031:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aea037:;
esp-=4;M32(esp,0)=0x30u;
edx=0x3906f00u;
ecx=0x3906ea4u;
SG(ebx);SG(esi);SG(edi);CP(0x1aea048)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aea048);
L1aea048:;
esp-=4;M32(esp,0)=0x33u;
edx=0x3906f00u;
ecx=0x3906ed8u;
SG(ebx);SG(esi);SG(edi);CP(0x1aea059)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aea059);
}
u32 f_1aea060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 fa=0,fb=0;
L1aea060:;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
eax=0;
esp-=4;M32(esp,0)=esi;
x1=x2;
esi=(ebx-0x1u);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea0d0;}
L1aea071:;
esp-=4;M32(esp,0)=edi;
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=(ecx+8);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
L1aea083:;
edx=(edx+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x18u,0)));
x1=S_mulss(x1,x2);
M32(edx-0x18u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,v_d(M32(edx-0x14u,0)));
M32(edx-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
x1=S_mulss(x1,x2);
M32(edx-0x10u,0)=x0[0];
x0=x1;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,v_d(M32(edx-0xcu,0)));
M32(edx-0xcu,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea083;}
L1aea0cf:;
edi=M32(esp,0);esp+=4;
L1aea0d0:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aea0ea;}
L1aea0d4:;
x0=x1;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
M32(ecx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea0d4;}
L1aea0ea:;
x1=S_mulss(x1,v_d(M32(ecx+ebx*4-0x4u,0)));
esi=M32(esp,0);esp+=4;
M32(ecx+ebx*4-0x4u,0)=x1[0];
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aea100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aea100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,16);
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0xcu,0)=esi;
M32(ebp,16)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aea20a;}
L1aea124:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 t=(ebp+8),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;

L1aea130:;
edi=(u32)(i32)(i16)M16(esi+eax*4,0);
esi=M32(edx,0);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=edi;
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0xffffa11eu;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x5ee2u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
eax=(esi+edx);
esi=M32(ecx,4);
M32(ebp-0x10u,0)=eax;
eax=(edx+edi);
edx=M32(ebp-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x4u,0);
edi=(u32)(i32)(i16)M16(edx+eax*4,2);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=edi;
ecx=ecx-esi;
eax=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=eax*0x2a24u;
eax=ecx*0x2a24u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
ecx=(edx+edi);
edi=0xffff8000u;
eax=(esi+edx);
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0x10u,0);
M32(edx,4)=ecx;
ecx=(eax+esi);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aea1be;}
L1aea1b7:;
ecx=0x7fffu;
goto L1aea1c7;
L1aea1be:;
{u32 a=ecx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
L1aea1c7:;
edx=M32(ebp,8);
eax=eax-esi;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx+ebx,0)=(u16)ecx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aea1e4;}
L1aea1dd:;
eax=0x7fffu;
goto L1aea1ec;
L1aea1e4:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
L1aea1ec:;
edx=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
M16(ebx,0)=(u16)eax;
ebx=ebx+0x2u;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea130;}
L1aea208:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1aea20a:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aea210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aea210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1aea247;}
L1aea21c:;
esp-=4;M32(esp,0)=edi;
edi=0xffff8000u;
L1aea222:;
eax=S_rr(MF(edx+esi*4,0));
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aea235;}
L1aea22e:;
eax=0x7fffu;
goto L1aea23d;
L1aea235:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
L1aea23d:;
M16(ecx+esi*2,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1aea222;}
L1aea246:;
edi=M32(esp,0);esp+=4;
L1aea247:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aea250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aea250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esi=(edi-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aea2f5;}
L1aea26a:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea2d3;}
L1aea26f:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=(ecx+esi*4);
eax=edi;
edx=(esi-0x2u);
ecx=ecx+0xfffffff8u;
edx=(ebx+edx*2);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(esi+eax*4);
L1aea285:;
eax=(u32)(i32)(i16)M16(edx,4);
edx=(edx-0x8u);
ecx=(ecx-0x10u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,24)=x0[0];
eax=(u32)(i32)(i16)M16(edx,10);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,20)=x0[0];
eax=(u32)(i32)(i16)M16(edx,8);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,16)=x0[0];
eax=(u32)(i32)(i16)M16(edx,6);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx,12)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea285;}
L1aea2d0:;
ecx=M32(ebp-0x4u,0);
L1aea2d3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aea2f5;}
L1aea2d7:;

L1aea2e0:;
eax=(u32)(i32)(i16)M16(ebx+esi*2,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ecx+esi*4,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1aea2e0;}
L1aea2f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aea300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1aea300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1c7cu;
esp=esp-0x1c7cu;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x44u,0)=edx;
edx=M32(ebp,32);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x38u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aea332;}
L1aea324:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aea332;}
L1aea329:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeafa5;}
L1aea332:;
eax=M32(ebp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aeafb6;}
L1aea33d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeafc7;}
L1aea346:;
ecx=M32(ebp,40);
ecx=ecx+0x4u;
eax=ecx;
eax=eax*edx;
ebx=(ecx+ecx*4);
esi=(ecx+ecx*4);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x48u,0)=ebx;
edi=(eax+eax*4);
eax=(edx+edx*4);
M32(ebp-0x10u,0)=eax;
eax=(edx+edx);
M32(ebp-0x14u,0)=eax;
eax=(edx+edx*8);
eax=eax+eax;
M32(ebp-0x50u,0)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x4cu,0)=eax;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea3c3;}
L1aea380:;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x16d8u);
esp-=4;M32(esp,0)=edi;
CP(0x1aea38f)g_esp=esp;eax=f_1aea210(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x9b8u);
eax=ecx;
x0=(V){0,0,0,0};
ecx=(ebp-0x80u);
M64(ebp-0x80u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1aea3ac)g_esp=esp;eax=f_1af08a0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x9b8u);
ecx=(ebp-0x16d8u);
CP(0x1aea3be)g_esp=esp;eax=f_1aea250(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L1aea42a;
L1aea3c3:;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea40f;}
L1aea3c8:;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x4b8u);
esp-=4;M32(esp,0)=edi;
CP(0x1aea3d7)g_esp=esp;eax=f_1aea210(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x9b8u);
eax=ecx;
x0=(V){0,0,0,0};
ecx=(ebp-0x80u);
M64(ebp-0x70u,0)=v_lo64(x0);
MV(ebp-0x80u,0)=x0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1aea3f8)g_esp=esp;eax=f_1af0980(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x9b8u);
ecx=(ebp-0x16d8u);
CP(0x1aea40a)g_esp=esp;eax=f_1aea250(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L1aea42a;
L1aea40f:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeafd8;}
L1aea418:;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x9b8u);
esp-=4;M32(esp,0)=esi;
CP(0x1aea427)g_esp=esp;eax=f_1aea210(ecx,edx);esp+=4;
esp=esp+0x4u;
L1aea42a:;
eax=(ebp-0x9b8u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x238u);
M64(ebp-0x80u,0)=v_lo64(x0);
ecx=(ebp-0x80u);
CP(0x1aea448)g_esp=esp;eax=f_1af08a0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=ebx;
edx=(ebp-0x238u);
ecx=(ebp-0x738u);
CP(0x1aea45a)g_esp=esp;eax=f_1aea250(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebx-0x1u);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aea4c1;}
L1aea464:;
x2=v_d(M32(0x3991174u,0));
x3=v_d(M32(0x3990da8u,0));


L1aea480:;
eax=S_tt(MF(ebp+ecx*4-0x738u,0));
x1=x2;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x73cu,0)));
x1=S_maxss(x1,x0);
x0=x3;
x0=S_minss(x0,x1);
eax=S_tt(v_f(x0));
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp+ecx*4-0x738u,0)=x0[0];
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aea480;}
L1aea4c1:;
eax=M32(ebp,40)*0x254u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1088u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aea4d7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,40);
edi=(ebp-0x5f8u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0xcu;
ebx=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aea611;}
L1aea4f2:;
eax=(ebp-0x738u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aeb03c;}
L1aea500:;
ecx=M32(ebp-0x48u,0);
eax=(edi+160);
M32(ebp-0x20u,0)=eax;
ecx=(ebp+ecx*4-0x738u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aeb028;}
L1aea51b:;
esi=(edi-0x20u);
eax=(ebp-0x738u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aeb014;}
L1aea52c:;
eax=(esi+160);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aeb000;}
L1aea53a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x41u;
eax=(ebp-0x200u);
ecx=edi;
esp-=4;M32(esp,0)=0x28u;
esp-=4;M32(esp,0)=eax;
edx=(edi-0x120u);
SG(esi);CP(0x1aea553)g_esp=esp;eax=f_1ad78f0(ecx,edx);esp+=4;
esp=esp+0x10u;
edx=0x28u;
ecx=esi;
CP(0x1aea562)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=edi;
x5=x0;
CP(0x1aea56c)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x5=S_addsd(x5,x0);
x0=v_d(M32(ebp-0x100u,0));
x0=S_cvtps2pd(x0,x0);
eax=(edx-0x1fu);
ecx=(ebp-0x104u);
x5=S_addsd(x5,v_q(M64(0x3990a18u,0)));
x0=S_addsd(x0,x0);
x0=S_divsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebp-0x1068u,0)));
M32(ebp-0x1068u,0)=x0[0];

L1aea5b0:;
x1=v_d(M32(esi-0x4u,0));
esi=esi-0x4u;
x1=S_cvtps2pd(x1,x1);
x0=v_d(M32(esi,160));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x1);
x0=S_mulsd(x0,x0);
x1=S_subsd(x1,x0);
x0=v_d(M32(ecx,0));
x0=S_cvtps2pd(x0,x0);
ecx=ecx-0x4u;
x5=S_addsd(x5,x1);
x0=S_addsd(x0,x0);
x0=S_divsd(x0,x5);
x0=S_cvtpd2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x1088u,0)));
M32(ebp+eax*4-0x1088u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aea5b0;}
L1aea604:;
edi=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea4f2;}
L1aea611:;
x2=v_d(M32(0x398f7d0u,0));
eax=0x48u;

L1aea620:;
x1=v_d(M32(ebp+eax*4-0x1088u,0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
M32(ebp+eax*4-0x1088u,0)=x1[0];
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aea620;}
L1aea64b:;
esi=M32(ebp,36);
esi=(esi*2+4);
eax=(esi+esi*2);
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeafec;}
L1aea661:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0xf8u);
ecx=(ebp-0x1068u);
SG(edi);CP(0x1aea674)g_esp=esp;eax=f_1af0700(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(0x398fab0u,0));
esp=esp+0x8u;
x1=v_d(M32(ebp-0x1068u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1aea6c0;}
L1aea68c:;
eax=M32(ebp,40);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aea69d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,16);
esp=esp+0xcu;
ecx=0;
M32(eax,0)=0x0u;
eax=M32(ebp,8);
M16(eax,0)=(u16)ecx;
eax=M32(ebp,12);
M8(eax,0)=(u8)ecx;
eax=(ecx+1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aea6c0:;
x1=S_mulss(x1,v_d(M32(ebp,24)));
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeaf91;}
L1aea6cf:;
ecx=0;
L1aea6d1:;
x0=v_d(M32(ebp+ecx-0x1068u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1aea6fe;}
L1aea6df:;
eax=M32(ebp+ecx-0xf8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(eax*2+16);
M32(ebp+ecx-0xf8u,0)=eax;
ecx=ecx+0x4u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea6d1;}
L1aea6fc:;
goto L1aea700;
L1aea6fe:;
esi=edx;
L1aea700:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeaf91;}
L1aea708:;
eax=0;
edi=(ebp-0x212u);
ecx=0x44u;
edx=0x1u;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=0;
M16(edi,0)=(u16)eax;edi+=(df?-2:2);
L1aea720:;
eax=M32(ebp+ecx*4-0xf8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(ebp+eax*2-0x228u,0)=(u16)edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea720;}
L1aea734:;
ecx=0x92u;

L1aea740:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ecx*2-0x22au,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(ebp+ecx*2-0x22cu,0));
{u32 t=(ebp+ecx*2-0x228u),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aea740;}
L1aea75e:;
ecx=0;
eax=0x10u;
L1aea765:;
{u16 a=M16(ebp+eax*2-0x226u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L1aea778;}
L1aea770:;
M32(ebp+ecx*4-0xf8u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1aea778:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x90u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea765;}
L1aea780:;
ebx=M16(ebp-0x108u,0);
esi=(ebp-0x108u);
M32(ebp-0x18u,0)=ecx;
edi=0x83u;
L1aea795:;
edx=M16(esi-0x2u,0);
esi=(esi-0x2u);
eax=(eax&0xffff0000u)|(u16)(M16(esi,4));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)edx);
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ebx);
ebx=edx;
{u32 t=(esi+6),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea795;}
L1aea7b1:;
ebx=0;
ecx=0x10u;

L1aea7c0:;
{u16 a=M16(ebp+ecx*2-0x228u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<=(i16)fb)){goto L1aea7d7;}
L1aea7cb:;
eax=(ecx-0x2u);
M16(ebp+ebx*2-0x228u,0)=(u16)eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1aea7d7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x93u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea7c0;}
L1aea7e0:;
esp-=4;M32(esp,0)=0x950u;
eax=(ebp-0x1088u);
M32(ebp-0x2cu,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1aea7f6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp,32);
esp=esp+0xcu;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea80c;}
L1aea801:;
edx=M32(ebp-0xcu,0);
edx=edx+0x280u;
goto L1aea812;
L1aea80c:;
edx=(ebp-0x1458u);
L1aea812:;
eax=M32(ebp,40);
x5=(V){0,0,0,0};
x4=v_q(M64(0x3990480u,0));
x7=(V){0,0,0,0};
M32(ebp-0x4u,0)=edx;
M64(ebp-0x60u,0)=v_lo64(x5);
M64(ebp-0x68u,0)=v_lo64(x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aea986;}
L1aea838:;
esi=0;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=esi;
L1aea840:;
x6=x5;
eax=(edx+8);
ecx=0xau;

L1aea850:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x6=S_addsd(x6,x3);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea850;}
L1aea897:;
edi=0;
x6=S_addsd(x6,x4);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aea967;}
L1aea8a5:;

L1aea8b0:;
ebx=(u32)(i32)(i16)M16(ebp+edi*2-0x228u,0);
esi=edx;
esp-=4;M32(esp,0)=0x28u;
eax=(ebx*4);
esi=esi-eax;
ecx=esi;
CP(0x1aea8cc)g_esp=esp;eax=f_1af0570(ecx,edx);esp+=4;x0=g_x0;
x4=x0;
esp=esp+0x4u;
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1aea941;}
L1aea8d8:;
eax=(esi+8);
ecx=0xau;
L1aea8e0:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x5=S_addsd(x5,x3);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea8e0;}
L1aea927:;
x5=S_addsd(x5,x6);
x0=(V){0,0,0,0};
x4=S_addsd(x4,x4);
x4=S_divsd(x4,x5);
x5=v_q(M64(ebp-0x60u,0));
x0=S_cvtsd2ss(x0,x4);
goto L1aea944;
L1aea941:;
x0=x7;
L1aea944:;
esi=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x4u,0);
eax=(ebx+esi);
ebx=M32(ebp-0x2cu,0);
M32(ebp+eax*4-0x1088u,0)=x0[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aea8b0;}
L1aea962:;
x4=v_q(M64(ebp-0x68u,0));
L1aea967:;
edx=edx+0xa0u;
esi=esi+0x95u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x28u,0)=esi;
if((fa!=fb)){goto L1aea840;}
L1aea983:;
edi=M32(ebp,32);
L1aea986:;
x1=v_d(M32(0x3991154u,0));
esi=esi|0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=x7[0];
M32(ebp-0x48u,0)=x1[0];
M32(ebp-0x1cu,0)=x1[0];
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeaa00;}
L1aea9b1:;
{u32 a=edi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea9c9;}
L1aea9b6:;
ecx=(eax+eax);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L1aea9d0;
L1aea9c9:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aea9d3;}
L1aea9ce:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L1aea9d0:;
M32(ebp-0x38u,0)=eax;
L1aea9d3:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1aea9e2)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990660u,0)));
x7=(V){0,0,0,0};
x1=v_d(M32(0x3991154u,0));
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x34u,0)=x0[0];
goto L1aeaa05;
L1aeaa00:;
M32(ebp-0x34u,0)=x7[0];
L1aeaa05:;
ecx=M32(ebp,40);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeaa2b;}
L1aeaa0d:;
M32(ebp-0x2cu,0)=0xbu;
M32(ebp-0x28u,0)=0x29d2280u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeaa39;}
L1aeaa20:;
{u32 a=M32(ebp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaa39;}
L1aeaa26:;
edx=(ecx+7);
goto L1aeaa3e;
L1aeaa2b:;
M32(ebp-0x2cu,0)=0x3u;
M32(ebp-0x28u,0)=0x29d2260u;
L1aeaa39:;
edx=0x3u;
L1aeaa3e:;
eax=0;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaf68;}
L1aeaa4f:;
x2=v_d(ecx);
x2=S_cvtdq2ps(x2,x2);
x4=x2;
M32(ebp-0x20u,0)=x2[0];
x4=S_mulss(x4,v_d(M32(0x398fab0u,0)));
M32(ebp-0x54u,0)=x4[0];
goto L1aeaa73;
L1aeaa70:;
ecx=M32(ebp,40);
L1aeaa73:;
ebx=0;
esi=(ebp-0x94u);
M32(ebp-0x30u,0)=ebx;

L1aeaa80:;
M32(esi,0)=0x0u;
x0=x7;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeaaca;}
L1aeaa8d:;
edx=M32(ebp-0x28u,0);
ecx=0;
edi=M32(ebp,40);
edx=edx+ebx;
L1aeaa97:;
eax=(u32)(i32)(i8)M8(edx,0);
ebx=M32(ebp-0x3cu,0);
eax=eax+ecx;
edx=edx+M32(ebp-0x2cu,0);
ecx=ecx+0x95u;
eax=eax+M32(ebp+ebx*4-0xf8u,0);
x0=S_addss(x0,v_d(M32(ebp+eax*4-0x1088u,0)));
M32(esi,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeaa97;}
L1aeaac1:;
ebx=M32(ebp-0x30u,0);
edx=M32(ebp-0x40u,0);
ecx=M32(ebp,40);
L1aeaaca:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
M32(ebp-0x30u,0)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeaa80;}
L1aeaad5:;
esi=0;
ecx=0;

L1aeaae0:;
x0=v_d(M32(ebp+ecx*4-0x94u,0));
x2=x1;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1aeaaf4;}
L1aeaaf1:;
x1=x0;
L1aeaaf4:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=ecx;
if((!(da>db))){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeaae0;}
L1aeab03:;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=x1[0];
edi=M32(ebp+eax*4-0xf8u,0);
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1aeab21)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=(V){0,0,0,0};
x0=S_mulsd(x0,v_q(M64(0x3990660u,0)));
ecx=M32(ebp,16);
x4=v_d(M32(ebp-0x54u,0));
x1=v_d(M32(ebp-0x30u,0));
x3=x1;
x2=S_cvtsd2ss(x2,x0);
x0=x4;
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
if(((i32)fa<=(i32)fb)){goto L1aeab75;}
L1aeab51:;
x2=S_subss(x2,v_d(M32(ebp-0x34u,0)));
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x2);
x2=S_addss(x2,v_d(M32(0x398fc00u,0)));
x0=S_divss(x0,x2);
x3=S_subss(x3,x0);
L1aeab75:;
{double a=v_f(x3),b=MF(ebp-0x1cu,0);da=a;db=b;}
x2=v_d(M32(ebp-0x20u,0));
if((!(da>db))){goto L1aeaba4;}
L1aeab80:;
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,28)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1aeaba4;}
L1aeab8d:;
x0=x1;
M32(ebp-0x1cu,0)=x3[0];
ebx=edi;
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x4u,0)=esi;
goto L1aeabac;
L1aeaba4:;
ebx=M32(ebp-0x8u,0);
x0=v_d(M32(ebp-0x24u,0));
L1aeabac:;
eax=M32(ebp-0x3cu,0);
x7=(V){0,0,0,0};
x1=v_d(M32(0x3991154u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeaa70;}
L1aeabca:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aeaf68;}
L1aeabd3:;
x0=S_divss(x0,x2);
eax=M32(ebp,32);
M32(ecx,0)=x0[0];
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaf03;}
L1aeabe7:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeabfd;}
L1aeabec:;
eax=(u32)(i32)(i16)(u16)ebx;
eax=(eax+eax*2);
ebx=eax;
eax=eax&0x1u;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx+eax;
goto L1aeabff;
L1aeabfd:;
ebx=ebx+ebx;
L1aeabff:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeac18;}
L1aeac09:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeac11;}
L1aeac0d:;
ebx=ecx;
goto L1aeac25;
L1aeac11:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
goto L1aeac25;
L1aeac18:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeac20;}
L1aeac1c:;
ebx=edx;
goto L1aeac25;
L1aeac20:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
L1aeac25:;
esi=M32(ebp,40);
eax=(ebx-0x2u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ebx;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
if(((i32)fa>(i32)fb)){edi=eax;}
ecx=edx;
eax=(ebx+2);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
if(((i32)fa<(i32)fb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x1c78u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1aeac60)g_esp=esp;eax=f_1aeb070(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
ecx=(ebp-0x11d8u);
esp=esp+0x14u;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(esi);SG(edi);CP(0x1aeac79)g_esp=esp;eax=f_1aeb280(ecx,edx);esp+=4;
x6=v_d(M32(0x398f97cu,0));
esp=esp+0x10u;
x0=v_d(ebx);
x0=S_cvtdq2ps(x0,x0);
x6=S_divss(x6,x0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeacb1;}
L1aeac94:;
eax=M32(ebp,36);
M32(ebp-0x34u,0)=0x22u;
M32(ebp-0x1cu,0)=0x29d21b8u;
eax=(u32)(i32)(i8)M8(eax+0x29d225cu,0);
M32(ebp-0x20u,0)=eax;
goto L1aeacc6;
L1aeacb1:;
M32(ebp-0x20u,0)=0xcu;
M32(ebp-0x34u,0)=0xcu;
M32(ebp-0x1cu,0)=0x29d2268u;
L1aeacc6:;
edx=M32(ebp-0x10u,0);
ecx=0;
edx=edx*M32(ebp,40);
eax=M32(ebp,32);
x7=v_q(M64(ebp-0x60u,0));
x4=x7;
esi=(eax+eax*4);
M32(ebp-0x10u,0)=edx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp-0xcu,0);
ebx=(edx-0x3u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aead4a;}
L1aeaced:;
edx=(ebx-0x1u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1aead00:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x4=S_addsd(x4,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aead00;}
L1aead47:;
edx=M32(ebp-0x10u,0);
L1aead4a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeadc8;}
L1aead4e:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeadb3;}
L1aead57:;
eax=(esi+8);
eax=(eax+ecx*4);

L1aead60:;
x3=v_d(M32(eax-0x8u,0));
ecx=ecx+0x4u;
x0=v_d(M32(eax-0x4u,0));
edx=ecx;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x4=S_addsd(x4,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aead60;}
L1aeadab:;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeadc8;}
L1aeadb0:;
edx=M32(ebp-0x10u,0);
L1aeadb3:;
x0=v_d(M32(esi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeadb3;}
L1aeadc8:;
x4=S_addsd(x4,v_q(M64(ebp-0x68u,0)));
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeaea7;}
L1aeadd6:;
x5=v_d(M32(0x398fe6cu,0));
eax=0;
ebx=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
M32(ebp,32)=eax;

L1aeadf0:;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeae98;}
L1aeadfa:;
esi=eax;

L1aeae00:;
ecx=M32(ebp,40);
x1=x7;
x3=x4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeae64;}
L1aeae0d:;
eax=esi;

L1aeae10:;
x0=v_d(M32(ebp+eax-0x1c78u,0));
x0=S_cvtps2pd(x0,x0);
x1=S_addsd(x1,x0);
x0=v_d(M32(ebp+eax-0x11d8u,0));
x0=S_cvtps2pd(x0,x0);
eax=eax+0x2a8u;
x3=S_addsd(x3,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeae10;}
L1aeae3a:;
{double a=v_g(x1),b=v_g(x7);da=a;db=b;}
if((!(da>db))){goto L1aeae64;}
L1aeae40:;
x1=S_addsd(x1,x1);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x1=S_divsd(x1,x3);
x0=S_mulss(x0,x6);
x2=x5;
x2=S_subss(x2,x0);
x0=S_cvtpd2ps(x0,x1);
x2=S_mulss(x2,x0);
goto L1aeae67;
L1aeae64:;
x2=(V){0,0,0,0};
L1aeae67:;
{double a=v_f(x2),b=MF(ebp-0x48u,0);da=a;db=b;}
if((!(da>db))){goto L1aeae86;}
L1aeae6d:;
eax=(u32)(i32)(i8)M8(edx+0x29d21b8u,0);
eax=eax+edi;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeae86;}
L1aeae7b:;
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x8u,0)=edi;
M32(ebp-0x4u,0)=edx;
L1aeae86:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0x14u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeae00;}
L1aeae92:;
eax=M32(ebp,32);
ecx=M32(ebp-0x18u,0);
L1aeae98:;
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,32)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeadf0;}
L1aeaea7:;
ebx=M32(ebp,40);
ecx=0;
esi=M32(ebp-0x8u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeaefb;}
L1aeaeb3:;
edx=M32(ebp-0x4u,0);
edx=edx+M32(ebp-0x1cu,0);
edi=M32(ebp-0x34u,0);

L1aeaec0:;
eax=(u32)(i32)(i8)M8(edx,0);
ebx=M32(ebp-0x50u,0);
eax=eax+esi;
{u32 a=M32(ebp-0x14u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaede;}
L1aeaecd:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaed7;}
L1aeaed2:;
eax=M32(ebp-0x14u,0);
goto L1aeaeed;
L1aeaed7:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
goto L1aeaeed;
L1aeaede:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaee6;}
L1aeaee2:;
eax=ebx;
goto L1aeaeed;
L1aeaee6:;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x14u,0);}
L1aeaeed:;
ebx=M32(ebp-0x44u,0);
edx=edx+edi;
M32(ebx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeaec0;}
L1aeaefb:;
esi=esi-M32(ebp-0x14u,0);
eax=(u16)esi;
goto L1aeaf47;
L1aeaf03:;
edi=M32(ebp,40);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeaf41;}
L1aeaf0c:;
edx=M32(ebp-0x4u,0);
edx=edx+M32(ebp-0x28u,0);
esi=M32(ebp-0x2cu,0);
L1aeaf15:;
eax=(u32)(i32)(i8)M8(edx,0);
eax=eax+ebx;
{u32 a=eax,b=0x90u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeaf28;}
L1aeaf21:;
eax=0x90u;
goto L1aeaf33;
L1aeaf28:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x10u;
if(((i32)fa<(i32)fb)){eax=edi;}
L1aeaf33:;
edi=M32(ebp-0x44u,0);
edx=edx+esi;
M32(edi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeaf15;}
L1aeaf41:;
eax=(ebx-0x10u);
eax=(u16)eax;
L1aeaf47:;
ecx=M32(ebp,8);
edx=M32(ebp-0x4u,0);
M16(ecx,0)=(u16)eax;
eax=M32(ebp,12);
M8(eax,0)=(u8)edx;
{u16 a=M16(ecx,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L1aeb050;}
L1aeaf5f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aeaf68:;
eax=M32(ebp-0x44u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp,16);
edx=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x0;
M32(ecx,0)=0x0u;
eax=(edx+1);
ecx=M32(ebp,8);
ebx=M32(esp,0);esp+=4;
M16(ecx,0)=(u16)edx;
ecx=M32(ebp,12);
M8(ecx,0)=(u8)edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aeaf91:;
esp-=4;M32(esp,0)=0xf1u;
edx=0x3906fd8u;
ecx=0x390719cu;
SG(ebx);SG(esi);SG(edi);CP(0x1aeafa5)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeafa5);
L1aeafa5:;
esp-=4;M32(esp,0)=0x70u;
edx=0x3906fd8u;
ecx=0x3906f60u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeafb6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeafb6);
L1aeafb6:;
esp-=4;M32(esp,0)=0x73u;
edx=0x3906fd8u;
ecx=0x3906fa0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeafc7)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeafc7);
L1aeafc7:;
esp-=4;M32(esp,0)=0x74u;
edx=0x3906fd8u;
ecx=0x3907110u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeafd8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeafd8);
L1aeafd8:;
esp-=4;M32(esp,0)=0x97u;
edx=0x3906fd8u;
ecx=0x3907144u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeafec)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeafec);
L1aeafec:;
esp-=4;M32(esp,0)=0xdau;
edx=0x3906fd8u;
ecx=0x3907164u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb000)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb000);
L1aeb000:;
esp-=4;M32(esp,0)=0xb3u;
edx=0x3906fd8u;
ecx=0x39071f0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb014)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb014);
L1aeb014:;
esp-=4;M32(esp,0)=0xb2u;
edx=0x3906fd8u;
ecx=0x39071c0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb028)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb028);
L1aeb028:;
esp-=4;M32(esp,0)=0xadu;
edx=0x3906fd8u;
ecx=0x39070c0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb03c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb03c);
L1aeb03c:;
esp-=4;M32(esp,0)=0xacu;
edx=0x3906fd8u;
ecx=0x3907090u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb050)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb050);
L1aeb050:;
esp-=4;M32(esp,0)=0x1dau;
edx=0x3906fd8u;
ecx=0x3907038u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb064)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb064);
}
u32 f_1aeb070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aeb070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp=esp-0xe0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aeb239;}
L1aeb089:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeb24d;}
L1aeb092:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb0bb;}
L1aeb09a:;
edi=(eax*8+0x29d2240u);
M32(ebp,20)=0x29d21b8u;
eax=(u32)(i32)(i8)M8(eax+0x29d225cu,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=0x22u;
goto L1aeb0de;
L1aeb0bb:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb261;}
L1aeb0c4:;
edi=0x29d2258u;
M32(ebp,20)=0x29d2268u;
M32(ebp-0x18u,0)=0xcu;
M32(ebp-0x1cu,0)=0xcu;
L1aeb0de:;
ecx=M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x8u,0)=edi;
edx=M32(ebp,12);
M32(ebp-0xcu,0)=ecx;
eax=(edx*4);
M32(ebp-0x28u,0)=eax;
eax=(esi+8);
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0x10u,0)=eax;
L1aeb104:;
ebx=(u32)(i32)(i8)M8(edi+eax*2,0);
esi=0;
edi=(u32)(i32)(i8)M8(edi+eax*2,1);
eax=edi;
eax=eax-ebx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
edx=ecx;
eax=eax+edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
SG(esi);CP(0x1aeb135)g_esp=esp;eax=f_1ad78f0(ecx,edx);esp+=4;
esp=esp+0x10u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeb1b5;}
L1aeb140:;
{u32 a=M32(ebp-0x20u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb18e;}
L1aeb146:;
eax=M32(ebp-0x24u,0);
edx=edi;
edx=edx-ebx;
edx=edx-0x3u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ebp+eax*4-0xe4u);
ebx=(ebx+edx*4);

L1aeb160:;
eax=M32(ecx,8);
ecx=(ecx-0x10u);
M32(ebp+esi*4-0x84u,0)=eax;
eax=M32(ecx,20);
M32(ebp+esi*4-0x80u,0)=eax;
eax=M32(ecx,16);
M32(ebp+esi*4-0x7cu,0)=eax;
eax=M32(ecx,12);
M32(ebp+esi*4-0x78u,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb160;}
L1aeb18a:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeb1b5;}
L1aeb18e:;
edi=edi-ebx;
ecx=(ebp-0x84u);
edx=(ebp-0xdcu);
ecx=(ecx+esi*4);
edx=(edx+edi*4);
esi=(edi+1);
L1aeb1a5:;
eax=M32(edx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
edx=(edx-0x4u);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb1a5;}
L1aeb1b5:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x18u,0);
ebx=(u32)(i32)(i8)M8(edi+eax*2,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeb20c;}
L1aeb1c6:;
esi=M32(ebp,20);
edi=ecx;
edx=M32(ebp-0x14u,0);

L1aeb1d0:;
ecx=(u32)(i32)(i8)M8(esi,0);
edx=(edx+20);
ecx=ecx-ebx;
esi=(esi+1);
eax=M32(ebp+ecx*4-0x84u,0);
M32(edx-0x1cu,0)=eax;
eax=M32(ebp+ecx*4-0x80u,0);
M32(edx-0x18u,0)=eax;
eax=M32(ebp+ecx*4-0x7cu,0);
M32(edx-0x14u,0)=eax;
eax=M32(ebp+ecx*4-0x78u,0);
M32(edx-0x10u,0)=eax;
eax=M32(ebp+ecx*4-0x74u,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb1d0;}
L1aeb206:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
L1aeb20c:;
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x1cu,0);
ecx=ecx+M32(ebp-0x28u,0);
{u32 t=(ebp+20),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=0x2a8u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb104;}
L1aeb232:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aeb239:;
esp-=4;M32(esp,0)=0x1fdu;
edx=0x3906fd8u;
ecx=0x3906fa0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb24d)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb24d);
L1aeb24d:;
esp-=4;M32(esp,0)=0x1feu;
edx=0x3906fd8u;
ecx=0x3907110u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb261)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb261);
L1aeb261:;
esp-=4;M32(esp,0)=0x206u;
edx=0x3906fd8u;
ecx=0x390705cu;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb275)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb275);
}
u32 f_1aeb280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aeb280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aeb41c;}
L1aeb294:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeb430;}
L1aeb29d:;
ebx=M32(ebp,16);
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb2c6;}
L1aeb2a5:;
esi=(eax*8+0x29d2240u);
M32(ebp,20)=0x29d21b8u;
eax=(u32)(i32)(i8)M8(eax+0x29d225cu,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=0x22u;
goto L1aeb2e9;
L1aeb2c6:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb444;}
L1aeb2cf:;
esi=0x29d2258u;
M32(ebp,20)=0x29d2268u;
M32(ebp-0x10u,0)=0xcu;
M32(ebp-0x1cu,0)=0xcu;
L1aeb2e9:;
ebx=M32(ebp,12);
eax=(ecx+8);
x5=v_q(M64(0x398fd30u,0));
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+edx;
M32(ebp-0xcu,0)=esi;
edx=M32(ebp,12);
edi=0;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x18u,0)=edi;

L1aeb310:;
eax=(u32)(i32)(i8)M8(esi+edi*2,0);
esi=ebx;
M32(ebp-0x14u,0)=eax;
eax=eax+M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
ecx=esi;
CP(0x1aeb328)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp-0xcu,0);
x2=x0;
x2=S_addsd(x2,x5);
x1=(V){0,0,0,0};
edi=(u32)(i32)(i8)M8(eax+edi*2,1);
eax=0x1u;
edi=edi-M32(ebp-0x14u,0);
x1=S_cvtsd2ss(x1,x2);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x78u,0)=x1[0];
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeb399;}
L1aeb350:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(esi-0x4u);
edx=(esi+edx*4);

L1aeb360:;
x0=v_d(M32(edx,0));
edx=edx-0x4u;
x1=v_d(M32(ecx,0));
ecx=ecx-0x4u;
x0=S_cvtps2pd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x0=S_mulsd(x0,x0);
x1=S_mulsd(x1,x1);
x2=S_subsd(x2,x0);
x0=(V){0,0,0,0};
x2=S_addsd(x2,x1);
x0=S_cvtsd2ss(x0,x2);
M32(ebp+eax*4-0x78u,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb360;}
L1aeb396:;
edx=M32(ebp,12);
L1aeb399:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeb3e9;}
L1aeb3a0:;
esi=M32(ebp,20);
edi=eax;
edx=M32(ebp-0x8u,0);
ebx=M32(ebp-0x14u,0);

L1aeb3b0:;
ecx=(u32)(i32)(i8)M8(esi,0);
edx=(edx+20);
ecx=ecx-ebx;
esi=(esi+1);
eax=M32(ebp+ecx*4-0x78u,0);
M32(edx-0x1cu,0)=eax;
eax=M32(ebp+ecx*4-0x74u,0);
M32(edx-0x18u,0)=eax;
eax=M32(ebp+ecx*4-0x70u,0);
M32(edx-0x14u,0)=eax;
eax=M32(ebp+ecx*4-0x6cu,0);
M32(edx-0x10u,0)=eax;
eax=M32(ebp+ecx*4-0x68u,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb3b0;}
L1aeb3e3:;
ebx=M32(ebp-0x4u,0);
edx=M32(ebp,12);
L1aeb3e9:;
edi=M32(ebp-0x18u,0);
eax=(edx*4);
{u32 t=(ebp-0x8u),b=0x2a8u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+eax;
eax=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb310;}
L1aeb415:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aeb41c:;
esp-=4;M32(esp,0)=0x23fu;
edx=0x3906fd8u;
ecx=0x3906fa0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb430)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb430);
L1aeb430:;
esp-=4;M32(esp,0)=0x240u;
edx=0x3906fd8u;
ecx=0x3907110u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb444)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb444);
L1aeb444:;
esp-=4;M32(esp,0)=0x248u;
edx=0x3906fd8u;
ecx=0x390705cu;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb458)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb458);
}
u32 f_1aeb460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1aeb460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeb890;}
L1aeb476:;
eax=(ebx-0x6u);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aeb87c;}
L1aeb482:;
eax=M8(eax+0x1aeb8bcu,0);
switch(eax){case 0:goto L1aeb490;case 1:goto L1aeb519;case 2:goto L1aeb5b5;case 3:goto L1aeb675;case 4:goto L1aeb751;case 5:goto L1aeb87c;default:BADJMP(0x1aeb489,eax);}
L1aeb490:;
ecx=0x6u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeb864;}
L1aeb49d:;
eax=M32(ebp,8);
eax=eax+0xcu;


L1aeb4b0:;
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0xcu,0));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
eax=eax+0x4u;
x0=S_subss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb4b0;}
L1aeb514:;
goto L1aeb864;
L1aeb519:;
ecx=0x8u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeb864;}
L1aeb526:;
eax=M32(ebp,8);
eax=eax+0x14u;

L1aeb530:;
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0xcu,0));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x14u,0));
x0=S_mulss(x0,v_d(M32(edx,28)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
eax=eax+0x4u;
x0=S_subss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb530;}
L1aeb5b0:;
goto L1aeb864;
L1aeb5b5:;
ecx=0xau;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeb864;}
L1aeb5c2:;
eax=M32(ebp,8);
eax=eax+0x1cu;

L1aeb5d0:;
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=v_d(M32(eax,8));
x1=S_mulss(x1,v_d(M32(edx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0xcu,0));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x14u,0));
x0=S_mulss(x0,v_d(M32(edx,28)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x18u,0));
x0=S_mulss(x0,v_d(M32(edx,32)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x1cu,0));
x0=S_mulss(x0,v_d(M32(edx,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
eax=eax+0x4u;
x0=S_subss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb5d0;}
L1aeb670:;
goto L1aeb864;
L1aeb675:;
ecx=0xcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeb864;}
L1aeb682:;
eax=M32(ebp,8);
eax=eax+0x24u;

L1aeb690:;
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0xcu,0));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x14u,0));
x0=S_mulss(x0,v_d(M32(edx,28)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x18u,0));
x0=S_mulss(x0,v_d(M32(edx,32)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x1cu,0));
x0=S_mulss(x0,v_d(M32(edx,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x20u,0));
x0=S_mulss(x0,v_d(M32(edx,40)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x24u,0));
x0=S_mulss(x0,v_d(M32(edx,44)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
eax=eax+0x4u;
x0=S_subss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb690;}
L1aeb74c:;
goto L1aeb864;
L1aeb751:;
ecx=0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeb864;}
L1aeb75e:;
eax=M32(ebp,8);
eax=eax+0x34u;


L1aeb770:;
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=v_d(M32(eax,8));
x1=S_mulss(x1,v_d(M32(edx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(edx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x8u,0));
x0=S_mulss(x0,v_d(M32(edx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0xcu,0));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x14u,0));
x0=S_mulss(x0,v_d(M32(edx,28)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x18u,0));
x0=S_mulss(x0,v_d(M32(edx,32)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x1cu,0));
x0=S_mulss(x0,v_d(M32(edx,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x20u,0));
x0=S_mulss(x0,v_d(M32(edx,40)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x24u,0));
x0=S_mulss(x0,v_d(M32(edx,44)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x28u,0));
x0=S_mulss(x0,v_d(M32(edx,48)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x2cu,0));
x0=S_mulss(x0,v_d(M32(edx,52)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x30u,0));
x0=S_mulss(x0,v_d(M32(edx,56)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x34u,0));
x0=S_mulss(x0,v_d(M32(edx,60)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
eax=eax+0x4u;
x0=S_subss(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeb770;}
L1aeb864:;
eax=(ebx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1aeb874)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x7=x7;return eax;
L1aeb87c:;
esp-=4;M32(esp,0)=0xf2u;
edx=0x3907240u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb890)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb890);
L1aeb890:;
esp-=4;M32(esp,0)=0xdau;
edx=0x3907240u;
ecx=0x39072a0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb8a4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeb8a4);
}
u32 f_1aeb8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aeb8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(esi,4632),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aeb8f7;}
L1aeb8ea:;
{u8 a=M8(esi,4767),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aebbdd;}
L1aeb8f7:;
eax=(u32)(i32)(i16)M16(esi,4532);
edi=eax*0xe76eu;
eax=(eax+eax*4);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi-eax;
edi=edi+0xc4au;
{u32 a=M32(esi,4580),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeb921;}
L1aeb91b:;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
L1aeb921:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aebbee;}
L1aeb929:;
{u32 t=M32(esi,4640);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,8);
ecx=(ebp-0x30u);
edx=ebx;
SG(ebx);SG(esi);SG(edi);CP(0x1aeb93c)g_esp=esp;eax=f_1af1050(ecx,edx);esp+=4;
esp=esp+0x4u;
{u32 a=M32(esi,4632),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aebbb6;}
L1aeb94c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4767));
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L1aebbb6;}
L1aeb95a:;
{u32 t=M32(esi,4640);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
ecx=(ebp-0x70u);
eax=(u32)(i32)(i8)(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=0x1u;
CP(0x1aeb977)g_esp=esp;eax=f_1af11d0(ecx,edx);esp+=4;
esp=esp+0xcu;
edx=(ebp-0x70u);
ecx=(ebp-0x50u);
{u32 t=M32(esi,4640);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x1aeb98b)g_esp=esp;eax=f_1af1050(ecx,edx);esp+=4;
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(esi,4767));
esp=esp+0x4u;
ebx=M32(esi,4640);
eax=eax*eax;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=(u16)eax;
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)eax;
x0=v_d(eax);
eax=0;
x0=S_punpcklwd(x0,x0);
x0=S_pshufd(x0,x0,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aebb33;}
L1aeb9c0:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aebaff;}
L1aeb9c9:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aebaff;}
L1aeb9d6:;
ecx=ebx;
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L1aeb9e5;}
L1aeb9e0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1aeb9e5:;
edx=ebx;
x0=v_q(v_lo64(x0));
edx=edx-ecx;
ecx=0x10u;
x3=S_pmovsxwd(x3,x0);
x4=v_d(ecx);
ecx=0x1u;
x5=v_d(ecx);
L1aeba04:;
x0=v_q(M64(ebp+eax*2-0x50u,0));
x0=S_pmovsxwd(x0,x0);
x1=v_q(M64(ebp+eax*2-0x30u,0));
x0=S_pmulld(x0,x3);
x0=S_psrad(x0,v_lo64(x4));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x2=S_pshufd(x2,x0,216);
x0=v_q(v_lo64(x5));
x1=S_psraw(x1,v_lo64(x0));
x0=v_q(M64(ebp+eax*2-0x48u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x3);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddw(x2,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
M64(ebp+eax*2-0x30u,0)=v_lo64(x2);
x1=v_q(M64(ebp+eax*2-0x28u,0));
x2=S_pshufd(x2,x0,216);
x0=v_q(v_lo64(x5));
x1=S_psraw(x1,v_lo64(x0));
x0=v_q(M64(ebp+eax*2-0x40u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x3);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddw(x2,x1);
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
M64(ebp+eax*2-0x28u,0)=v_lo64(x2);
x1=v_q(M64(ebp+eax*2-0x20u,0));
x2=S_pshufd(x2,x0,216);
x0=v_q(v_lo64(x5));
x1=S_psraw(x1,v_lo64(x0));
x0=v_q(M64(ebp+eax*2-0x38u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x3);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddw(x2,x1);
M64(ebp+eax*2-0x20u,0)=v_lo64(x2);
x1=v_q(M64(ebp+eax*2-0x18u,0));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x2=S_pshufd(x2,x0,216);
x0=v_q(v_lo64(x5));
x1=S_psraw(x1,v_lo64(x0));
x2=S_paddw(x2,x1);
M64(ebp+eax*2-0x18u,0)=v_lo64(x2);
eax=eax+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeba04;}
L1aebafb:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aebb33;}
L1aebaff:;
ecx=M32(ebp-0xcu,0);
esi=(u32)(i32)(i16)(u16)ecx;

L1aebb10:;
edx=(u32)(i32)(i16)M16(ebp+eax*2-0x50u,0);
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp+eax*2-0x30u,0));
edx=edx*esi;
{u32 n=1;u16 a=(u16)ecx;u16 r=(u16)((i32)(i16)a>>n);ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
M16(ebp+eax*2-0x30u,0)=(u16)edx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aebb10;}
L1aebb30:;
esi=M32(ebp-0x10u,0);
L1aebb33:;
ebx=M32(ebp,8);
L1aebb36:;
eax=(u32)(i32)(i8)M8(esi,4765);
ecx=(esi+4744);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4660);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x30u);
edx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4692);esp-=4;M32(esp,0)=t;}
SG(esi);SG(edi);CP(0x1aebb5c)g_esp=esp;eax=f_1af0b80(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
esp=esp+0x10u;
edi=edi+0x20u;
edx=ebx;
ecx=edi;
{u32 t=M32(esi,4640);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x1aebb74)g_esp=esp;eax=f_1aef130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4640);
esp=esp+0x8u;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aebbc2;}
L1aebb83:;
edx=M32(ebp,12);
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(esi,4767);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1aebb98)g_esp=esp;eax=f_1af11d0(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
edx=(ebp-0x70u);
esp=esp+0x8u;
{u32 t=M32(esi,4640);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x1aebbac)g_esp=esp;eax=f_1aef130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aebbb6:;
M32(ebp-0x8u,0)=0x0u;
goto L1aebb36;
L1aebbc2:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aebbff;}
L1aebbc7:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aebbd3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aebbdd:;
esp-=4;M32(esp,0)=0x33u;
edx=0x39072c8u;
ecx=0x3907358u;
SG(ebx);SG(esi);SG(edi);CP(0x1aebbee)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aebbee);
L1aebbee:;
esp-=4;M32(esp,0)=0x3fu;
edx=0x39072c8u;
ecx=0x39073c0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aebbff)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aebbff);
L1aebbff:;
esp-=4;M32(esp,0)=0x68u;
edx=0x39072c8u;
ecx=0x3907318u;
SG(ebx);SG(esi);SG(edi);CP(0x1aebc10)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aebc10);
}
u32 f_1aebc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aebc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
eax=0;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=0x7fffffffu;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=edi;
L1aebc41:;
edx=M32(eax*4+0x29d1aa4u,0);
edi=0;
ebx=M32(ebp,12);
esi=0;
M32(ebp-0x34u,0)=edx;
edx=M32(eax*4+0x29d197cu,0);
M32(ebp-0x3cu,0)=edx;
edx=M32(eax*4+0x29d1a98u,0);
ebx=M32(ebx,0);
M32(ebp-0x38u,0)=edx;
edx=(u32)(i32)(i8)M8(eax+0x29d1b60u,0);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp,20);
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,24);
M32(ebp-0xcu,0)=edx;
edx=0;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aebdc5;}
L1aebc94:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=0x1855u;
ecx=ecx-ebx;
CP(0x1aebca3)g_esp=esp;eax=f_1ad5930(ecx,0);esp+=4;
eax=eax-0x33u;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
ecx=ecx+esi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x40u);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1aebcce)g_esp=esp;eax=f_1af1350(ecx,edx);esp+=4;
ecx=M32(ebp-0x40u,0);
esp=esp+0x28u;
eax=M32(ebp-0x48u,0);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
edx=0x7fffffffu;
if(((i32)fr<0)){ecx=edx;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 b=M32(ebp-0x44u,0),a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){ecx=edx;}
M32(ebp-0x10u,0)=ecx;
{u32 b=0x33u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1aebd0d;}
L1aebcf5:;
{u32 a=eax;if(a){ebx=31-__builtin_clz(a);}}
{u32 b=0xfffffff9u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
ecx=ebx;
if(!((i32)fr==0)){goto L1aebd03;}
L1aebcff:;
edi=eax;
goto L1aebd1a;
L1aebd03:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aebd14;}
L1aebd07:;
edi=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edi=r;}
goto L1aebd1a;
L1aebd0d:;
ebx=0xfffffff8u;
ecx=ebx;
L1aebd14:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edi=r;}
L1aebd1a:;
edi=edi&0x7fu;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=0x80u;
esi=esi-edi;
esi=esi*edi;
ecx=(u16)esi;
edx=ecx*0xb3u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=esi*0xb3u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+edi;
ecx=ecx+edx;
ebx=ebx+ecx;
{u32 b=M32(ebp-0x4u,0),a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1aebd4e;}
L1aebd4a:;
ebx=0;
goto L1aebd9f;
L1aebd4e:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aebd64;}
L1aebd52:;
{u32 a=eax;if(a){edi=31-__builtin_clz(a);}}
{u32 b=0xfffffff9u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
ecx=edi;
if(((i32)fr==0)){goto L1aebd6f;}
L1aebd5c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aebd6b;}
L1aebd60:;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
goto L1aebd6f;
L1aebd64:;
edi=0xfffffff8u;
ecx=edi;
L1aebd6b:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
L1aebd6f:;
ebx=M32(ebp-0x4u,0);
eax=eax&0x7fu;
esi=0x80u;
{u32 n=7;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=esi-eax;
esi=esi*eax;
ecx=(u16)esi;
edx=ecx*0xb3u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=esi*0xb3u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+eax;
ecx=ecx+edx;
edi=edi+ecx;
ebx=ebx+edi;
L1aebd9f:;
esi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x8u),b=0x64u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0xcu),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,32);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aebc94;}
L1aebdbf:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
L1aebdc5:;
edi=M32(ebp,8);
esi=M32(ebp-0x18u,0);
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aebde9;}
L1aebdd0:;
M8(edi,0)=(u8)eax;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=edx;
CP(0x1aebde0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
M32(ebp-0x2cu,0)=ebx;
L1aebde9:;
ecx=M32(ebp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aebc41;}
L1aebdf9:;
eax=(u32)(i32)(i8)M8(edi,0);
edi=0;
ebx=M32(eax*4+0x29d197cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aebe44;}
L1aebe09:;

L1aebe10:;
ecx=(u32)(i32)(i8)M8(edi+esi,0);
edx=0;
esi=(ebx+ecx*4);
esi=esi+ecx;
ecx=M32(ebp-0x28u,0);

L1aebe20:;
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)M8(esi+edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=7;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aebe20;}
L1aebe35:;
esi=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=M32(ebp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aebe10;}
L1aebe41:;
ecx=M32(ebp,32);
L1aebe44:;
ebx=M32(ebp-0x1cu,0);
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa!=fb)){ebx=eax;}
eax=M32(ebp-0x2cu,0);
M32(ecx,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aebe7b;}
L1aebe60:;
{u32 a=ebx;if(a){eax=31-__builtin_clz(a);}}
esi=0x1fu;
ecx=0x18u;
esi=esi-eax;
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1aebe89;}
L1aebe73:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1aebe85;}
L1aebe77:;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ebx=r;}
goto L1aebe89;
L1aebe7b:;
esi=0x20u;
ecx=0xfffffff8u;
L1aebe85:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ebx=r;}
L1aebe89:;
ebx=ebx&0x7fu;
ecx=0x80u;
ecx=ecx-ebx;
ecx=ecx*ebx;
edi=M32(esp,0);esp+=4;
eax=(u16)ecx;
edx=eax*0xb3u;
eax=0x10u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-esi;
ecx=ecx*0xb3u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+ebx;
ecx=ecx+edx;
eax=eax+ecx;
eax=(u32)(i32)(i16)eax;
ebx=M32(esp,0);esp+=4;
ecx=(eax*4);
ecx=ecx-eax;
eax=M32(ebp,16);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1aebee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aebee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=(u32)(i32)(i16)M16(edx,18);
M32(ebp-0x20u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,16);
M32(ebp-0x1cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,14);
M32(ebp-0x18u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,12);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,10);
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,8);
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,2);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(edx,6);
esp-=4;M32(esp,0)=esi;
esi=(u32)(i32)(i16)M16(edx,4);
edx=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx-0x8u,0);
M32(ebp-0x8u,0)=ecx;
ecx=(u32)(i32)(i16)M16(eax,0);
eax=(u16)edx;
eax=eax*ecx;
M32(ebp-0x2cu,0)=esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=(u16)edi;
eax=eax*esi;
esi=M32(ebp-0x8u,0);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0xcu,0);
eax=(u16)eax;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x10u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x14u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x4u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x1cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x20u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x24u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x18u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi*M32(ebp-0x2cu,0);
edx=M32(ebp-0x4u,0);
eax=M32(esi-0xcu,0);
edx=edx+edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
edx=edx+eax;
eax=M32(esi-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0xcu,0);
edx=edx+eax;
eax=M32(esi-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x10u,0);
edx=edx+eax;
eax=M32(esi-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x14u,0);
edx=edx+eax;
eax=M32(esi-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x18u,0);
edx=edx+eax;
eax=M32(esi-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x1cu,0);
edx=edx+eax;
eax=M32(esi-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x20u,0);
edx=edx+eax;
eax=M32(esi-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x24u,0);
edx=edx+eax;
eax=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
{u32 a=M32(ebp,8),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L1aec131;}
L1aec058:;
ecx=M32(ebp-0x28u,0);
edi=M32(esi-0x2cu,0);
eax=(u32)(i32)(i16)M16(ecx,30);
M32(ebp-0x28u,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,26);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)M16(ecx,24);
M32(ebp-0x20u,0)=eax;
ebx=(u32)(i32)(i16)M16(ecx,28);
esi=(u32)(i32)(i16)M16(ecx,22);
eax=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)M16(ecx,20);
M32(ebp-0x2cu,0)=esi;
edx=M32(eax-0x28u,0);
eax=(u16)edx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=eax;
eax=(u16)edi;
eax=eax*esi;
esi=M32(ebp-0x8u,0);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x38u,0);
eax=(u16)eax;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x3cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x28u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x34u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x30u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,8);
ecx=ecx+edx;
edx=esi;
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(edx-0x38u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
ebx=M32(esp,0);esp+=4;
ecx=ecx+eax;
eax=M32(edx-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x28u,0);
ecx=ecx+eax;
eax=M32(edx-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=M32(edx-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x4u,0);
eax=eax+ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aec131:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aec140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aec140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(u32)(i32)(i8)M8(ecx,34);
M32(edx,4340)=eax;
eax=M32(edx,4328);
esi=(u32)(i32)(i8)M8(ecx,29);
edi=M32(ebx,4592);
M32(ebp-0xcu,0)=eax;
eax=(u32)(i32)(i8)M8(ecx,30);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(eax+esi*2);
esi=M32(ebx,4584);
eax=(u32)(i32)(i16)M16(eax*2+0x29cdd3cu,0);
esi=esi+edi;
M32(ebp-0x28u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,31));
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
eax=(esi+esi);
M32(ebp-0x1cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,4588);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x20u,0)=esp;
M32(eax,4336)=edi;
edi=M32(ebp-0x14u,0);
eax=M32(ebx,4592);
M32(ebp-0x14u,0)=edx;
M32(edi,4332)=eax;
eax=M32(ebx,4592);
ecx=M32(ebx,4580);
eax=(edi+eax*2);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aec381;}
L1aec1f2:;
ecx=M32(ebp,48);
eax=0;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,44);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 t=(ebp+32),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ecx;
{u32 t=(ebp+36),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x24u,0)=eax;
eax=ecx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x2cu,0)=esi;
L1aec217:;
ecx=M32(ebp,32);
esi=edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi|M32(ebp-0x24u,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=M32(ecx+eax,0);
ecx=eax;
esi=esi+M32(ebp,20);
ecx=ecx&0xfffffffeu;
{u32 n=15;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx|eax;
M32(edi,4348)=0x0u;
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp,8);
{u8 a=M8(ecx,29),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aec2c8;}
L1aec24d:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
eax=0;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*2+1);
{u32 a=edx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aec2c8;}
L1aec269:;
ecx=M32(ebx,4592);
eax=ecx;
eax=eax-M32(ebx,4640);
eax=eax-M32(ebp-0xcu,0);
eax=eax-0x2u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aec3dc;}
L1aec285:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,4640);esp-=4;M32(esp,0)=t;}
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,4588);
ecx=ecx*edx;
esp-=4;M32(esp,0)=esi;
ecx=ecx+eax;
edx=(edi+ecx*2);
ecx=M32(ebp-0x18u,0);
ecx=(ecx+eax*2);
SG(ebx);SG(esi);SG(edi);CP(0x1aec2a9)g_esp=esp;eax=f_1aefc70(ecx,edx);esp+=4;
edx=M32(ebp-0x14u,0);
esp=esp+0x10u;
ecx=M32(ebp,8);
M32(edi,4348)=0x1u;
eax=M32(ebx,4592);
M32(edi,4332)=eax;
L1aec2c8:;
eax=(u32)(i32)(i8)M8(ecx,29);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1aec2ec)g_esp=esp;eax=f_1aec9b0(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
esp=esp+0x20u;
ecx=M32(ebp-0x2cu,0);
{u32 t=M32(ebx,4640);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,4636);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,4588);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,40);
{u32 t=M32(ecx+eax,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,36);
{u32 t=M32(ecx+eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=(u32)(i32)(i8)M8(eax,29);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,16);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1aec344)g_esp=esp;eax=f_1aec400(ecx,edx);esp+=4;
eax=M32(ebx,4588);
esp=esp+0x48u;
edx=M32(ebp-0x14u,0);
esi=esi+eax;
{u32 t=(ebp+24),b=0xau;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp+28),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(eax+eax);
M32(ebp,16)=esi;
eax=M32(ebp-0x8u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x4u;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,4580);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aec217;}
L1aec381:;
eax=M32(ebp,48);
eax=M32(eax+ecx*4-0x4u,0);
M32(edi,4328)=eax;
eax=M32(ebx,4592);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4584);
eax=(edi+eax*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1aec3a7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,4592);
esp=esp+0xcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,4584);
eax=eax+0x140u;
eax=(edi+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(edi+1280);
esp-=4;M32(esp,0)=eax;
CP(0x1aec3cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x3cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aec3dc:;
esp-=4;M32(esp,0)=0x92u;
edx=0x3907420u;
ecx=0x3906cd8u;
SG(ebx);SG(esi);SG(edi);CP(0x1aec3f0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aec3f0);
}
u32 f_1aec400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aec400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
{u32 t=(ebp+52);u32 n=6;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(ebp,20);
ecx=ecx+0x8u;
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,4336);
esi=edx;
eax=eax-M32(ebp,36);
eax=eax+0x141u;
M32(ebp-0x30u,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebx+eax*4);
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,4332);
eax=eax-M32(ebp,36);
edi=(ecx+eax*4);
eax=M32(ebp,64);
M32(ebp-0x18u,0)=edi;
ecx=(ebx+3900);
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aec93a;}
L1aec45b:;
eax=M32(ebp,68);
eax=eax&0x1u;
M32(ebp-0x34u,0)=eax;


L1aec470:;
eax=M32(ebx,4340)*0xbb38435u;
{u32 t=M32(ebp,72);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,24);
eax=eax+0x3619636bu;
M32(ebx,4340)=eax;
CP(0x1aec490)g_esp=esp;eax=f_1aebee0(ecx,edx);esp+=4;
esp=esp+0x4u;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aec55c;}
L1aec49f:;
eax=M32(ebp,28);
ebx=M32(edi-0xcu,0);
edx=M32(edi-0x8u,0);
eax=(u32)(i32)(i16)M16(eax,8);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,28);
esi=(u32)(i32)(i16)M16(eax,6);
ecx=(u32)(i32)(i16)M16(eax,4);
eax=(u32)(i32)(i16)M16(eax,2);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,28);
M32(ebp-0x2cu,0)=esi;
edi=(u32)(i32)(i16)M16(eax,0);
eax=(u16)edx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=(u16)ebx;
eax=eax*esi;
esi=M32(ebp-0x18u,0);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*M32(ebp-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x10u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,0);
eax=(u16)eax;
eax=eax*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x4u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=esi;
ecx=ecx+ebx;
ebx=M32(ebp-0x8u,0);
eax=M32(edx-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(edx,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edi;
ecx=ecx+eax;
eax=M32(edx-0x4u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x10u,0);
eax=eax+0x2u;
eax=eax+ecx;
edx=edx+0x4u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edx;
goto L1aec563;
L1aec55c:;
M32(ebp-0x1cu,0)=0x0u;
L1aec563:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aec991;}
L1aec56d:;
ecx=M32(ebx,4324);
esi=(ebx+4224);
eax=M32(ebp,32);
edi=0x2u;
ebx=M32(esi,0);
M32(esi,0)=ecx;
edx=(u16)ecx;
eax=(u32)(i32)(i16)M16(eax,0);
edx=edx*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
M32(ebp-0x10u,0)=esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(ebp,68);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
M32(ebp-0xcu,0)=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aec609;}
L1aec5ac:;

L1aec5b0:;
esi=M32(esi+edi*4-0x4u,0);
eax=M32(ebp-0x10u,0);
ecx=(u16)ebx;
M32(eax+edi*4-0x4u,0)=ebx;
eax=M32(ebp,32);
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=(u32)(i32)(i16)M16(eax+edi*2-0x2u,0);
ecx=ecx*eax;
ebx=ebx*eax;
eax=M32(ebp-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ebx;
ebx=M32(eax+edi*4,0);
M32(eax+edi*4,0)=esi;
edx=edx+ecx;
eax=M32(ebp,32);
ecx=(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
edi=edi+0x2u;
ecx=ecx*eax;
esi=esi*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+esi;
esi=M32(ebp-0x10u,0);
edx=edx+ecx;
ecx=M32(ebp,68);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aec5b0;}
L1aec606:;
M32(ebp-0xcu,0)=edx;
L1aec609:;
eax=M32(ebp,32);
edi=M32(ebp-0x8u,0);
M32(esi+ecx*4-0x4u,0)=ebx;
eax=(u32)(i32)(i16)M16(eax+ecx*2-0x2u,0);
ecx=M32(ebp,44);
edi=M32(edi,4320);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=(u16)ebx;
ecx=ecx*eax;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0xfffffffeu;
esi=(u16)edi;
ebx=ebx*eax;
eax=edx;
eax=eax*esi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx+ebx;
ebx=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
edx=M32(ebp,48);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+eax;
eax=M32(ebp-0xcu,0);
eax=(ecx+eax*2);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,4336);
ecx=M32(ebx+eax*4,1276);
eax=M32(ebp,48);
ebx=(u16)ecx;
eax=(u32)(i32)(i16)eax;
ebx=ebx*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*eax;
eax=edx;
eax=eax*esi;
edx=edx*edi;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x10u,0)=ebx;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+edx;
edx=M32(ebp,36);
M32(ebp-0x10u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aec6b3;}
L1aec6a9:;
{u32 a=M32(ebp-0x30u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aec97d;}
L1aec6b3:;
eax=M32(ebp-0x28u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
eax=eax-M32(ebp-0x2cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aec724;}
L1aec6c2:;
ecx=M32(ebp-0x24u,0);
eax=eax+eax;
edx=M32(ebp,40);
edi=(u32)(i32)(i16)(u16)edx;
ebx=M32(ecx-0x8u,0);
ebx=ebx+M32(ecx,0);
esi=M32(ecx-0x4u,0);
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,40);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u16)esi;
edx=edx*ecx;
ecx=M32(ebp,40);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx*esi;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0xfffffffeu;
eax=eax-edx;
eax=eax-ecx;
ecx=(u16)ebx;
ecx=ecx*edi;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx&0xfffffffeu;
ebx=ebx*edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffeu;
eax=eax-ecx;
eax=eax-ebx;
ebx=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x1cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1aec726;
L1aec724:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1aec726:;
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(edx+ecx*4,0);
edx=ecx;
edx=edx-eax;
eax=eax-ecx;
{u32 a=M32(ebx,4340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=edx;}
{u32 a=eax,b=0x7800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aec750;}
L1aec749:;
eax=0x7800u;
goto L1aec75d;
L1aec750:;
{u32 a=eax,b=0xffff8400u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8400u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1aec75d:;
edi=M32(ebp,60);
edx=eax;
edx=edx-edi;
ecx=edx;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(ebp,56),b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aec788;}
L1aec772:;
esi=M32(ebp,56);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+0xfffffe00u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aec7a8;}
L1aec781:;
ecx=edx;
ecx=ecx-esi;
L1aec785:;
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1aec788:;
edx=M32(ebp,56);
edx=(u32)(i32)(i16)(u16)edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aec7c1;}
L1aec792:;
edi=edi+0xffffffb0u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
M32(ebp-0xcu,0)=ecx;
edi=(ecx+1024);
M32(ebp-0x4u,0)=edi;
goto L1aec804;
L1aec7a8:;
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aec7b5;}
L1aec7b0:;
ecx=(esi+edx);
goto L1aec785;
L1aec7b5:;
ecx=M32(ebp,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=(u32)(i32)(i16)(u16)ecx;
if(((i32)fr<0)){goto L1aec7dc;}
L1aec7bf:;
goto L1aec7c3;
L1aec7c1:;
if(!((i32)fr==0)){goto L1aec7d7;}
L1aec7c3:;
ecx=(edi+944);
M32(ebp-0xcu,0)=edi;
esi=(u32)(i32)(i16)(u16)edi;
M32(ebp-0x4u,0)=ecx;
edi=(u32)(i32)(i16)(u16)ecx;
goto L1aec80a;
L1aec7d7:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aec7ec;}
L1aec7dc:;
ecx=(edi-0x3b0u);
M32(ebp-0x4u,0)=edi;
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
goto L1aec804;
L1aec7ec:;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+0x50u;
ecx=ecx+edi;
M32(ebp-0xcu,0)=ecx;
edi=(ecx+1024);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x4u,0)=edi;
{u32 a=edi;u32 r=0-a;edi=r;}
L1aec804:;
edi=(u32)(i32)(i16)(u16)edi;
esi=(u32)(i32)(i16)(u16)ecx;
L1aec80a:;
ecx=(u16)eax;
esi=esi*edx;
eax=ecx;
eax=eax-M32(ebp-0xcu,0);
ecx=ecx-M32(ebp-0x4u,0);
edi=edi*edx;
edx=(u32)(i32)(i16)(u16)eax;
edx=edx*edx;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(ebp-0x4u,0);
eax=eax*eax;
edx=edx+esi;
esi=M32(ebp,12);
eax=eax+edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){ecx=M32(ebp-0xcu,0);}
eax=ecx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(edx+esi,0)=(u8)eax;
eax=ecx;
esi=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=M32(ebx,4340),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(eax+ecx*2);
eax=M32(ebp,52);
edx=eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+edi;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u16)esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*ecx;
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
edx=edx+eax;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aec89f;}
L1aec898:;
edx=0x7fffu;
goto L1aec8ad;
L1aec89f:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L1aec8ad:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,16);
M16(ecx+eax*2,0)=(u16)edx;
ecx=(edi+edi);
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
eax=eax+0x4u;
M32(ebp-0x20u,0)=eax;
M32(eax,0)=esi;
eax=M32(ebp,8);
eax=M32(eax+edx*4,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,4324)=esi;
esi=esi-eax;
eax=M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,4320)=esi;
esi=esi-eax;
eax=M32(ebx,4336);
M32(ebx+eax*4,1280)=esi;
eax=M32(ebx,4332);
esi=M32(ebp,20);
M32(esi+eax*4,0)=ecx;
eax=M32(ebp,12);
{u32 t=(ebx+4336);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+4332);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(u32)(i32)(i8)M8(edx+eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebx+4340),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,64);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aec93a;}
L1aec92c:;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x30u,0);
goto L1aec470;
L1aec93a:;
x0=MV(ebx+eax*4,3840);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(ebx,3840)=x0;
x0=MV(ebx+eax*4,3856);
MV(ebx,3856)=x0;
x0=MV(ebx+eax*4,3872);
MV(ebx,3872)=x0;
x0=MV(ebx+eax*4,3888);
MV(ebx,3888)=x0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aec97d:;
esp-=4;M32(esp,0)=0x102u;
edx=0x3907420u;
ecx=0x39073e4u;
SG(ebx);SG(esi);SG(edi);CP(0x1aec991)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aec991);
L1aec991:;
esp-=4;M32(esp,0)=0xfau;
edx=0x3907420u;
ecx=0x3907468u;
SG(ebx);SG(esi);SG(edi);CP(0x1aec9a5)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aec9a5);
}
u32 f_1aec9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aec9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,36);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(ebp-0x4u,0)=edx;
eax=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa>(i32)fb)){esi=eax;}
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aec9f3;}
L1aec9e7:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ebx=0x1fu;
ebx=ebx-eax;
goto L1aec9f8;
L1aec9f3:;
ebx=0x20u;
L1aec9f8:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=0x1fffffffu;
ecx=ebx;
edx=(u32)((i32)eax>>31);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
esi=(u16)esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aeca0b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
edx=(u32)(i32)(i16)(u16)edi;
ecx=ecx*edx;
esi=esi*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
ecx=edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*esi;
eax=(u16)esi;
eax=eax*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
edx=0xeu;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx-ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+esi;
ecx=ecx+edi;
M32(ebp,36)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aeca94;}
L1aeca53:;
eax=M32(ebp,36);
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
esi=0x80000000u;
edi=0x7fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeca7b;}
L1aeca6c:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeca8e;}
L1aeca70:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa<(i32)fb)){esi=edi;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aecaa3;
L1aeca7b:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeca87;}
L1aeca7f:;
esi=edi;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aecaa3;
L1aeca87:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=eax;
L1aeca8e:;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aecaa3;
L1aeca94:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aecaa1;}
L1aeca99:;
esi=ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1aecaa3;
L1aecaa1:;
esi=0;
L1aecaa3:;
ecx=M32(ebp-0x8u,0);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=0;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,36)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ecx,4588),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aecb08;}
L1aecabb:;
ebx=eax;
eax=(u32)(i32)(i16)eax;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,32)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}

L1aecad0:;
eax=M32(ebp,8);
eax=M16(eax+edi*2,0);
ecx=(u32)(i32)(i16)(u16)eax;
edx=eax;
edx=edx*esi;
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=ebx;
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp,12);
M32(eax+edi*4,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(eax,4588);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aecad0;}
L1aecb05:;
esi=M32(ebp,36);
L1aecb08:;
ebx=M32(ebp-0x4u,0);
{u32 a=M32(ebx,4348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aecb78;}
L1aecb14:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aecb32;}
L1aecb1a:;
eax=(u32)(i32)(i16)M16(ebp,28);
ecx=(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx*eax;
esi=esi*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L1aecb32:;
eax=M32(ebx,4332);
edi=eax;
edi=edi-M32(ebp-0xcu,0);
edi=edi-0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aecb78;}
L1aecb44:;
eax=(u16)esi;
M32(ebp,24)=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}

L1aecb50:;
ecx=M32(ebp,16);
edx=eax;
eax=esi;
ecx=(u32)(i32)(i16)M16(ecx+edi*2,0);
edx=edx*ecx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp,20);
M32(eax+edi*4,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,24);
{u32 a=edi,b=M32(ebx,4332);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aecb50;}
L1aecb78:;
edi=M32(ebx,4344);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aece29;}
L1aecb89:;
eax=edi;
ebx=0x1fu;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aecba0;}
L1aecb97:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=ebx;
ecx=ecx-eax;
goto L1aecba5;
L1aecba0:;
ecx=0x20u;
L1aecba5:;
eax=esi;
M32(ebp,36)=ecx;
edx=(u32)((i32)eax>>31);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
M32(ebp,24)=edi;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aecbbe;}
L1aecbb7:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ebx=ebx-eax;
goto L1aecbc3;
L1aecbbe:;
ebx=0x20u;
L1aecbc3:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edi=(u16)edi;
ecx=ebx;
eax=0x1fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(u32)((i32)eax>>31);
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aecbd6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,24);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
edi=edi*ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=M32(ebp,24);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi-edx;
eax=(u16)esi;
eax=eax*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*ecx;
ecx=M32(ebp,36);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-ebx;
esi=esi+edi;
eax=eax+esi;
{u32 b=0xdu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1aecc4e;}
L1aecc16:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=0x80000000u;
edx=0x7fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aecc39;}
L1aecc2a:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aecc4a;}
L1aecc2e:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aecc5b;
L1aecc39:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aecc43;}
L1aecc3d:;
esi=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aecc5b;
L1aecc43:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=eax;
L1aecc4a:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aecc5b;
L1aecc4e:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aecc59;}
L1aecc53:;
esi=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1aecc5b;
L1aecc59:;
esi=0;
L1aecc5b:;
ebx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
eax=M32(ebx,4336);
ecx=eax;
ecx=ecx-M32(edx,4592);
M32(ebp,24)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeccc7;}
L1aecc76:;
eax=(u16)esi;
edi=(ebx+1280);
M32(ebp,36)=eax;
edi=(edi+ecx*4);
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,32)=eax;

L1aecc90:;
edx=M32(edi,0);
edi=(edi+4);
ecx=(u32)(i32)(i16)M16(edi-0x4u,0);
eax=M32(ebp,36);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebp,32);
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi-0x4u,0)=edx;
M32(ebp,24)=eax;
{u32 a=eax,b=M32(ebx,4336);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aecc90;}
L1aeccc7:;
{u32 a=M32(ebp,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aecd32;}
L1aecccd:;
{u32 a=M32(ebx,4348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aecd32;}
L1aeccd6:;
eax=M32(ebx,4332);
edi=eax;
edi=edi-M32(ebp-0xcu,0);
edi=edi-0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aecd32;}
L1aecce8:;
eax=(u16)esi;
M32(ebp,24)=eax;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,36)=eax;
eax=M32(ebp,20);

L1aecd00:;
edx=M32(eax+edi*4,0);
ecx=(u32)(i32)(i16)M16(eax+edi*4,0);
eax=M32(ebp,24);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=M32(ebp,36);
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp,20);
M32(eax+edi*4,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,4332);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aecd00;}
L1aecd32:;
ecx=M32(ebx,4320);
edi=esi;
edx=(u32)(i32)(i16)M16(ebx,4320);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)esi;
M32(ebp,24)=eax;
eax=edx;
eax=eax*M32(ebp,24);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edx*edi;
ecx=ecx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,32)=edi;
M32(ebp,36)=0x10u;
ecx=ecx+eax;
eax=M32(ebp,24);
ecx=ecx+edx;
edx=M32(ebx,4324);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebx,4320)=ecx;
ecx=(u32)(i32)(i16)M16(ebx,4324);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*ecx;
edx=edx*esi;
edi=edi*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
edx=edx+edi;
edi=(ebx+3840);
M32(ebx,4324)=edx;
ebx=M32(ebp,32);

L1aecdb0:;
edx=M32(edi,0);
edi=(edi+4);
ecx=(u32)(i32)(i16)M16(edi-0x4u,0);
eax=M32(ebp,24);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=ebx;
eax=eax*ecx;
edx=edx+eax;
{u32 t=(ebp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi-0x4u,0)=edx;
if((fa!=fb)){goto L1aecdb0;}
L1aecddd:;
edi=M32(ebp-0x4u,0);
ebx=M32(ebp,32);
edi=edi+0x1080u;
M32(ebp,36)=0x18u;
L1aecdf0:;
edx=M32(edi,0);
edi=(edi+4);
ecx=(u32)(i32)(i16)M16(edi-0x4u,0);
eax=M32(ebp,24);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax*ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=ebx;
eax=eax*ecx;
edx=edx+eax;
{u32 t=(ebp+36);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi-0x4u,0)=edx;
if((fa!=fb)){goto L1aecdf0;}
L1aece1d:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x10u,0);
M32(ebx,4344)=eax;
L1aece29:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aece30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aece30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=0x2u;
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aece81;}
L1aece46:;
esp-=4;M32(esp,0)=esi;
esi=eax;

L1aece50:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aece6e;}
L1aece54:;
eax=(eax+ebx*4);
edx=ebx;
eax=eax+0xfffffff8u;
edx=edx-edi;

L1aece60:;
ecx=M32(eax,8);
eax=(eax-0x4u);
{u32 t=(eax+4),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aece60;}
L1aece6e:;
eax=M32(esi,8);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+eax;
{u32 t=(esi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi+0x4u;
eax=M32(ebp-0x4u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aece50;}
L1aece80:;
esi=M32(esp,0);esp+=4;
L1aece81:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aece90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aece90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ebx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(ebx+esi*4,0);
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aecfa5;}
L1aeceb0:;
edx=(u16)eax;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=(u32)(i32)(i16)(u16)edi;
edx=edx*esi;
ecx=ecx*esi;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=edi;
ecx=ecx*eax;
edx=edx+ecx;
edx=edx+M32(ebx,28);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
ecx=ecx*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
ecx=ecx+eax;
ecx=ecx+M32(ebx,24);
edx=(u16)ecx;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
edx=edx*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=edi;
eax=eax*ecx;
edx=edx+eax;
edx=edx+M32(ebx,20);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
ecx=ecx*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
ecx=ecx+eax;
ecx=ecx+M32(ebx,16);
edx=(u16)ecx;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
edx=edx*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=edi;
eax=eax*ecx;
edx=edx+eax;
edx=edx+M32(ebx,12);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
ecx=ecx*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
ecx=ecx+eax;
ecx=ecx+M32(ebx,8);
edx=(u16)ecx;
eax=ecx;
edx=edx*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=edi;
eax=eax*ecx;
edx=edx+eax;
edx=edx+M32(ebx,4);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*esi;
eax=eax*esi;
edi=edi*edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
eax=eax+edi;
eax=eax+M32(ebx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aecfa5:;
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1aecfd6;}
L1aecfaa:;
ebx=(u32)(i32)(i16)(u16)edi;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L1aecfb3:;
edx=(u16)eax;
ecx=eax;
edx=edx*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
eax=eax*edi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
edx=edx+M32(ecx+esi*4,0);
eax=eax+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1aecfb3;}
L1aecfd6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aecfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aecfe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
eax=(ebx+esi*4);
M32(ebp-0xcu,0)=edi;
ecx=0;
M32(edx+esi*4,0)=0x10000u;
M32(ebp-0x18u,0)=eax;
M32(eax,0)=0x10000u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aed177;}
L1aed014:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aed104;}
L1aed01d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aed035;}
L1aed027:;
eax=(esi-0x1u);
eax=(ebx+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aed104;}
L1aed035:;
eax=esi;
eax=eax&0xfffffff8u;
M32(ebp-0x14u,0)=eax;
eax=(edi+esi*4);
esi=esi+0xfffffffdu;
M32(ebp-0x8u,0)=eax;
eax=(edi+esi*4);
edi=edx;
edi=edi-ebx;
M32(ebp-0x10u,0)=edi;
edi=(ebx+16);
esi=M32(ebp-0x10u,0);

L1aed060:;
ebx=M32(ebp-0x8u,0);
edi=(edi+32);
x2=v_d(M32(eax-0x4u,0));
eax=(eax-0x20u);
x0=v_d(M32(eax,32));
x1=v_d(M32(eax,36));
x3=v_d(M32(eax,40));
x1=S_punpckldq(x1,x2);
x2=MV(ebx,0);
x3=S_punpckldq(x3,x0);
x0=(V){0,0,0,0};
x3=S_punpckldq(x3,x1);
x1=x3;
x1=S_paddd(x1,x2);
x2=S_psubd(x2,x3);
x3=v_d(M32(eax,24));
x0=S_psubd(x0,x1);
x1=v_d(M32(eax,20));
MV(edx+ecx*4,0)=x0;
ecx=ecx+0x8u;
x0=v_d(M32(eax,16));
MV(edi-0x30u,0)=x2;
x2=v_d(M32(eax,12));
x1=S_punpckldq(x1,x2);
x2=MV(ebx,16);
ebx=ebx+0x20u;
x3=S_punpckldq(x3,x0);
x0=(V){0,0,0,0};
x3=S_punpckldq(x3,x1);
x1=x3;
M32(ebp-0x8u,0)=ebx;
x1=S_paddd(x1,x2);
ebx=M32(ebp,8);
x0=S_psubd(x0,x1);
x2=S_psubd(x2,x3);
MV(esi+edi-0x20u,0)=x0;
MV(edi-0x20u,0)=x2;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed060;}
L1aed0fa:;
esi=M32(ebp,12);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aed150;}
L1aed104:;
edi=(ebx+ecx*4);
ebx=M32(ebp-0xcu,0);
eax=(ecx+esi);
esi=esi-ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx-0x4u;
M32(ebp-0x8u,0)=esi;
ebx=(ebx+eax*4);
eax=edx;
eax=eax-M32(ebp,8);
M32(ebp-0x14u,0)=eax;
esi=(ecx+esi*4);
L1aed126:;
eax=M32(esi,0);
esi=(esi-0x4u);
edx=M32(ebx,0);
ebx=(ebx+4);
ecx=M32(ebp-0x14u,0);
edi=(edi+4);
eax=eax+edx;
edx=edx-M32(esi,4);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edi+ecx-0x4u,0)=eax;
M32(edi-0x4u,0)=edx;
if((fa!=fb)){goto L1aed126;}
L1aed14a:;
esi=M32(ebp,12);
edx=M32(ebp-0x4u,0);
L1aed150:;
ecx=M32(ebp-0x18u,0);
ebx=edx;
edi=M32(ebp-0x4u,0);
ecx=ecx+0xfffffffcu;
ebx=ebx-M32(ebp,8);
edx=esi;
L1aed160:;
eax=M32(edi+edx*4,0);
ecx=(ecx-0x4u);
{u32 t=(ebx+ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ecx,8);
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aed160;}
L1aed175:;
edx=edi;
L1aed177:;
ebx=0x2u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed1b0;}
L1aed180:;
edi=edx;
L1aed182:;
if(((i32)fa<=(i32)fb)){goto L1aed1a1;}
L1aed184:;
eax=(edx-0x8u);
edx=esi;
eax=(eax+esi*4);
edx=edx-ebx;

L1aed190:;
ecx=M32(eax,8);
eax=(eax-0x4u);
{u32 t=(eax+4),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aed190;}
L1aed19e:;
edx=M32(ebp-0x4u,0);
L1aed1a1:;
eax=M32(edi,8);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+eax;
{u32 t=(edi),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edi=edi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aed182;}
L1aed1b0:;
ecx=M32(ebp,8);
edx=esi;
CP(0x1aed1ba)g_esp=esp;eax=f_1aece30(ecx,edx);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aed1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aed1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xb4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=edx;
M32(ebp-0x20u,0)=ecx;
edx=(ebp-0x80u);
ecx=(ebp-0x80u);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x4cu,0)=ecx;
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x48u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x34u,0)=edi;
CP(0x1aed207)g_esp=esp;eax=f_1aecfe0(ecx,edx);esp+=4;
esi=(ebp-0x80u);
M32(ebp-0xcu,0)=0x2000u;
esp-=4;M32(esp,0)=edi;
edx=0x2000u;
M32(ebp-0x4u,0)=esi;
ecx=esi;
CP(0x1aed221)g_esp=esp;eax=f_1aece90(ecx,edx);esp+=4;
ebx=eax;
esp=esp+0xcu;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aed25c;}
L1aed22d:;
eax=M32(ebp-0x20u,0);
esi=(ebp-0xb4u);
ecx=0;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=0x2000u;
M16(eax,0)=(u16)ecx;
ecx=esi;
CP(0x1aed24b)g_esp=esp;eax=f_1aece90(ecx,edx);esp+=4;
ebx=eax;
M32(ebp-0x10u,0)=0x1u;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
goto L1aed261;
L1aed25c:;
eax=0;
M32(ebp-0x10u,0)=eax;
L1aed261:;
eax=0;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
eax=(edi*4);
M32(ebp-0x3cu,0)=eax;
L1aed277:;
edx=0x1u;
M32(ebp-0x14u,0)=edx;

L1aed280:;
eax=(u32)(i32)(i16)M16(edx*2+0x29d22b8u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
edx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x1aed295)g_esp=esp;eax=f_1aece90(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aed2aa;}
L1aed2a4:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aed2ba;}
L1aed2a8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L1aed2aa:;
if(((i32)fr<0)){goto L1aed523;}
L1aed2b0:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aed523;}
L1aed2ba:;
eax=0;
M32(ebp-0x24u,0)=0xffffff00u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
edx=0;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x28u,0)=edx;
edi=M32(eax+esi,0);
M32(ebp-0x40u,0)=edi;

L1aed2e0:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x34u,0);
eax=eax+ecx;
ecx=eax;
eax=eax&0x1u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
edi=ecx;
M32(ebp-0x2cu,0)=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aed40c;}
L1aed304:;
edx=(u16)eax;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=(u32)(i32)(i16)(u16)edi;
edx=edx*esi;
ecx=ecx*esi;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=edi;
ecx=ecx*eax;
eax=M32(ebp-0x4u,0);
edx=edx+ecx;
edx=edx+M32(eax,28);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
ecx=ecx*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(eax,24);
edx=(u16)ecx;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
edx=edx*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=edi;
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp-0x4u,0);
edx=edx+M32(eax,20);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
ecx=ecx*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(eax,16);
edx=(u16)ecx;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
edx=edx*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=edi;
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp-0x4u,0);
edx=edx+M32(eax,12);
ecx=(u16)edx;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*esi;
eax=eax*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*edx;
ecx=ecx+eax;
eax=M32(ebp-0x4u,0);
ecx=ecx+M32(eax,8);
edx=(u16)ecx;
eax=ecx;
edx=edx*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
edx=edx+eax;
eax=edi;
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp-0x4u,0);
edx=edx+M32(eax,4);
eax=(u16)edx;
ecx=edx;
eax=eax*esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*esi;
esi=M32(ebp-0x4u,0);
edi=edi*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
eax=eax+edi;
eax=eax+M32(esi,0);
goto L1aed446;
L1aed40c:;
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1aed44c;}
L1aed411:;
ebx=(u32)(i32)(i16)(u16)edi;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}

L1aed420:;
edx=(u16)eax;
ecx=eax;
edx=edx*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*ebx;
eax=eax*edi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
edx=edx+M32(ecx+esi*4,0);
eax=eax+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1aed420;}
L1aed443:;
ebx=M32(ebp-0x8u,0);
L1aed446:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
L1aed44c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aed456;}
L1aed450:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aed45c;}
L1aed454:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L1aed456:;
if(((i32)fr<0)){goto L1aed467;}
L1aed458:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aed467;}
L1aed45c:;
esi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x30u,0)=eax;
goto L1aed486;
L1aed467:;
esi=M32(ebp-0x24u,0);
ebx=eax;
M32(ebp-0xcu,0)=ecx;
eax=0x80u;
ecx=edx;
M32(ebp-0x8u,0)=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp-0x18u,0);
esi=esi+eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=esi;
L1aed486:;
edi=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed2e0;}
L1aed496:;
ecx=ebx;
ecx=ecx-eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aed4b7;}
L1aed4a8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aed4c1;}
L1aed4ac:;
eax=ecx;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ebx;
goto L1aed4bc;
L1aed4b7:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ebx;
L1aed4bc:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aed4bd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi+eax;
L1aed4c1:;
edi=M32(ebp-0x14u,0);
ecx=0x7fffu;
edx=edi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
edx=M32(ebp-0x10u,0);
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x20u,0);
M16(eax+edx*2,0)=(u16)ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aed615;}
L1aed4ef:;
eax=edx;
ebx=0x1000u;
eax=eax&0x1u;
esi=M32(ebp+eax*4-0x4cu,0);
eax=(u32)(i32)(i16)M16(edi*2+0x29d22b6u,0);
edi=M32(ebp-0x34u,0);
M32(ebp-0xcu,0)=eax;
eax=edx;
edx=M32(ebp-0x14u,0);
eax=eax&0x2u;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=ebx;
goto L1aed280;
L1aed523:;
edx=M32(ebp-0x14u,0);
ebx=ecx;
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=eax;
eax=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aed280;}
L1aed546:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aed5e7;}
L1aed556:;
ecx=eax;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0x10000u;
ecx=M32(ebp-0x44u,0);
eax=eax-edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0x1aed572)g_esp=esp;eax=f_1af15a0(ecx,edx);esp+=4;
ecx=M32(ebp-0x44u,0);
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x80u);
CP(0x1aed585)g_esp=esp;eax=f_1aecfe0(ecx,edx);esp+=4;
esi=(ebp-0x80u);
M32(ebp-0xcu,0)=0x2000u;
esp-=4;M32(esp,0)=edi;
edx=0x2000u;
M32(ebp-0x4u,0)=esi;
ecx=esi;
CP(0x1aed59f)g_esp=esp;eax=f_1aece90(ecx,edx);esp+=4;
ebx=eax;
esp=esp+0x10u;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aed5dd;}
L1aed5ab:;
eax=M32(ebp-0x20u,0);
esi=(ebp-0xb4u);
ecx=0;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=0x2000u;
M16(eax,0)=(u16)ecx;
ecx=esi;
CP(0x1aed5c9)g_esp=esp;eax=f_1aece90(ecx,edx);esp+=4;
ebx=eax;
M32(ebp-0x10u,0)=0x1u;
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
goto L1aed277;
L1aed5dd:;
eax=0;
M32(ebp-0x10u,0)=eax;
goto L1aed277;
L1aed5e7:;
ebx=M32(ebp,8);
eax=0x8000u;
edx=(u32)((i32)eax>>31);
ecx=(ebx+1);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aed5f3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x20u,0);
ecx=0x1u;
M16(edx,0)=(u16)eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aed615;}
L1aed604:;
eax=(eax&0xffff0000u)|(u16)(M16(edx+ecx*2-0x2u,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+M16(edx,0));
M16(edx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed604;}
L1aed615:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aed620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aed620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x18u,0)=edi;
esi=M32(edi,4628)*0x514u;
eax=M32(ebx,4328);
M32(ebp-0x1cu,0)=eax;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
CP(0x1aed65b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
esp=esp+0xcu;
{u32 a=M32(edi,4628),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aed76c;}
L1aed66c:;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0x50cu;

L1aed680:;
eax=M32(ebp,8);
ecx=(ecx+1300);
eax=(u32)(i32)(i8)M8(eax,34);
M32(ecx-0x510u,0)=0x0u;
eax=eax+edx;
eax=eax&0x3u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx-0x518u,0)=eax;
M32(ecx-0x514u,0)=eax;
eax=M32(ebx,4320);
M32(ecx-0x520u,0)=eax;
eax=M32(ebx,4324);
M32(ecx-0x51cu,0)=eax;
eax=M32(edi,4592);
eax=M32(ebx+eax*4,1276);
M32(ecx-0x620u,0)=eax;
x0=MV(ebx,3840);
MV(ecx-0xa20u,0)=x0;
x0=MV(ebx,3856);
MV(ecx-0xa10u,0)=x0;
x0=MV(ebx,3872);
MV(ecx-0xa00u,0)=x0;
x0=MV(ebx,3888);
MV(ecx-0x9f0u,0)=x0;
x0=MV(ebx,4224);
MV(ecx-0x580u,0)=x0;
x0=MV(ebx,4240);
MV(ecx-0x570u,0)=x0;
x0=MV(ebx,4256);
MV(ecx-0x560u,0)=x0;
x0=MV(ebx,4272);
MV(ecx-0x550u,0)=x0;
x0=MV(ebx,4288);
MV(ecx-0x540u,0)=x0;
x0=MV(ebx,4304);
MV(ecx-0x530u,0)=x0;
{u32 a=edx,b=M32(edi,4628);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed680;}
L1aed76c:;
eax=M32(ebp,8);
M32(ebp-0x2cu,0)=0x0u;
edx=(edx&0xffffff00u)|(u8)(M8(eax,29));
eax=(u32)(i32)(i8)M8(eax,30);
ecx=(u32)(i32)(i8)(u8)edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+ecx*2);
ecx=0x28u;
eax=(u32)(i32)(i16)M16(eax*2+0x29cdd3cu,0);
M32(ebp-0x54u,0)=eax;
eax=M32(edi,4588);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
M32(ebp-0x48u,0)=eax;
if(((i32)fa>(i32)fb)){esi=ecx;}
M32(ebp-0x14u,0)=esi;
{u8 a=(u8)edx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aed86a;}
L1aed7b1:;
edx=M32(edi,4580);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aed87c;}
L1aed7c1:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aed84c;}
L1aed7ca:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed84c;}
L1aed7d3:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1aed7e1;}
L1aed7dc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1aed7e1:;
x3=MV(0x3994da0u,0);
x0=v_d(esi);
esi=M32(ebp,48);
M32(ebp-0x24u,0)=edx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x24u,0);
x1=S_pshufd(x1,x0,0);
x2=x1;
L1aed800:;
x0=MV(esi+ecx*4,0);
x0=S_psubd(x0,x3);
x1=S_pminsd(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_psubd(x0,x3);
x2=S_pminsd(x2,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed800;}
L1aed822:;
x1=S_pminsd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_pminsd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_pminsd(x1,x0);
esi=x1[0];
M32(ebp-0x14u,0)=esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aed87c;}
L1aed84c:;
ebx=M32(ebp,48);

L1aed850:;
eax=M32(ebx+ecx*4,0);
eax=eax-0x3u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed850;}
L1aed862:;
ebx=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=esi;
goto L1aed87c;
L1aed86a:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aed87c;}
L1aed871:;
eax=eax+0xfffffffdu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(ebp-0x14u,0)=eax;
L1aed87c:;
eax=M32(ebp,8);
edi=M32(edi,4592);
eax=(eax&0xffffff00u)|(u8)(M8(eax,31));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
esi=M32(eax,4584);
esi=esi+edi;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
eax=(esi+esi);
M32(ebp-0x44u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x48u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=0xa0u;
M32(ebp-0x48u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
esi=M32(ebp-0x14u,0);
eax=(ebx+edi*2);
M32(ebx,4336)=edi;
ecx=0;
edi=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x68u,0)=esp;
M32(ebp-0x20u,0)=0x0u;
eax=M32(edi,4592);
M32(ebx,4332)=eax;
eax=M32(ebp,16);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edi,4580),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aedc67;}
L1aed907:;
edx=0;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x6cu,0)=edx;


L1aed920:;
eax=ecx;
M32(ebx,4348)=0x0u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax|edx;
edx=M32(ebp,24);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,20);
M32(ebp-0x40u,0)=eax;
eax=(ecx+ecx*4);
eax=(edx+eax*2);
M32(ebp-0x64u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,28);
M32(ebp-0x60u,0)=eax;
eax=(ecx*4);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp,32);
eax=M32(eax+ecx*4,0);
edx=eax;
edx=edx&0xfffffffeu;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp,8);
{u8 a=M8(edx,29),b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aedb90;}
L1aed97e:;
eax=M32(ebp,48);
eax=M32(eax+ecx*4,0);
M32(ebp-0x1cu,0)=eax;
eax=0;
{u8 a=M8(ebp-0x1u,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(eax*2+1);
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aedb90;}
L1aed99f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aedb31;}
L1aed9a8:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edx=(ecx+1296);
edi=M32(edx,0);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x20u,0)=0x0u;
eax=M32(eax,4628);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x38u,0)=0x1u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeda13;}
L1aed9d5:;
esi=M32(ebp-0x38u,0);
edx=(ecx+2596);
ebx=M32(ebp-0x20u,0);
L1aed9e1:;
ecx=edi;
edx=(edx+1300);
edi=M32(edx-0x514u,0);
eax=esi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ebx;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if(((i32)fa>=(i32)fb)){edi=ecx;}
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aed9e1;}
L1aeda03:;
edx=M32(ebp-0x30u,0);
ecx=eax;
esi=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x28u,0);
goto L1aeda19;
L1aeda13:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeda39;}
L1aeda19:;
edi=M32(ebp-0x18u,0);
eax=0;

L1aeda20:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aeda2a;}
L1aeda24:;
{u32 t=(edx),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)+b);}
L1aeda2a:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x514u;
{u32 a=eax,b=M32(edi,4628);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeda20;}
L1aeda39:;
edx=M32(ebp-0x2cu,0);
edi=0;
eax=ecx*0x514u;
edx=edx+esi;
eax=eax+M32(ebp-0xcu,0);
M32(ebp-0x34u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aedb27;}
L1aeda54:;
eax=M32(ebp,44);
ecx=M32(eax,4);
eax=(u16)ecx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u32)(i32)(i16)eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+esi);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx-eax;
eax=M32(ebp-0x10u,0);
eax=eax-esi;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4cu,0)=eax;

L1aeda80:;
eax=(edx-0x1u);
ecx=0x28u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aeda89);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+40);
if(!((i32)fr<0)){eax=edx;}
edx=M32(ebp-0x4cu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx+eax*4,544);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(edx+edi,0)=(u8)eax;
eax=M32(ebp-0x38u,0);
ecx=M32(ecx+eax*4,704);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x30u,0);
edx=(u16)ecx;
edx=edx*M32(ebp-0x30u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x50u,0);
eax=eax*ecx;
edx=edx+eax;
{u32 n=13;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aedae8;}
L1aedae1:;
edx=0x7fffu;
goto L1aedaf6;
L1aedae8:;
{u32 a=edx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){edx=eax;}
L1aedaf6:;
eax=M32(ebp-0x20u,0);
ecx=edi;
{u32 t=(ebp-0x20u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-esi;
{u32 a=edi;u32 r=a+1;edi=r;}
M16(eax,0)=(u16)edx;
ecx=ecx+M32(ebx,4336);
eax=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
eax=M32(eax+edx*4,1024);
M32(ebx+ecx*4,1280)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeda80;}
L1aedb27:;
edi=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=0x0u;
L1aedb31:;
eax=M32(edi,4592);
ecx=eax;
edx=M32(edi,4640);
ecx=ecx-edx;
ecx=ecx-M32(ebp-0x1cu,0);
ecx=ecx-0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aedebf;}
L1aedb4f:;
esp-=4;M32(esp,0)=ecx;
eax=eax-ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,4588);
eax=eax*M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=eax+ecx;
edx=(ebx+eax*2);
eax=M32(ebp-0x3cu,0);
ecx=(eax+ecx*2);
SG(ebx);SG(esi);SG(edi);CP(0x1aedb71)g_esp=esp;eax=f_1aefc70(ecx,edx);esp+=4;
eax=M32(edi,4592);
esp=esp+0x10u;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp,8);
M32(ebx,4332)=eax;
M32(ebx,4348)=0x1u;
L1aedb90:;
eax=(u32)(i32)(i8)M8(edx,29);
edx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4628);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1aedbbe)g_esp=esp;eax=f_1aeeb60(ecx,edx);esp+=4;
{u32 t=M32(edi,5092);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,44);
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4628);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x58u,0);
{u32 t=M32(edi,4672);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0xcu,0);
{u32 t=M32(edi,4640);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4636);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4588);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,40);
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,36);
{u32 t=M32(eax+ecx,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=ebx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i8)M8(eax,29);
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1aedc35)g_esp=esp;eax=f_1aedee0(ecx,edx);esp+=4;
eax=M32(edi,4588);
esp=esp+0x94u;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(eax+eax);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(edi,4580);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aedc67;}
L1aedc5f:;
edx=M32(ebp-0x6cu,0);
goto L1aed920;
L1aedc67:;
eax=M32(ebp-0xcu,0);
ecx=M32(edi,4628);
M32(ebp-0x6cu,0)=ecx;
edx=M32(eax,1296);
eax=0;
edi=(eax+1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aedcbb;}
L1aedc82:;
ebx=M32(ebp-0xcu,0);
ebx=ebx+0xa24u;
esi=0;

L1aedc90:;
ecx=edx;
ebx=(ebx+1300);
edx=M32(ebx-0x514u,0);
eax=edi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa>=(i32)fb)){edx=ecx;}
{u32 a=edi,b=M32(ebp-0x6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aedc90;}
L1aedcb2:;
ebx=M32(ebp-0x28u,0);
M32(ebp-0x6cu,0)=esi;
esi=M32(ebp-0x14u,0);
L1aedcbb:;
ecx=M32(ebp,8);
edi=M32(ebp-0x2cu,0);
edx=eax*0x514u;
edi=edi+esi;
edx=edx+M32(ebp-0xcu,0);
M32(ebp-0x44u,0)=edx;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1292));
M8(ecx,34)=(u8)eax;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp,44);
eax=M32(eax,4580);
eax=M32(ecx+eax*4-0x4u,0);
ecx=0;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x6cu,0)=eax;
M32(ebp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeddba;}
L1aedcfb:;
edx=M32(ebp-0x6cu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x68u,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
M32(ebp-0x48u,0)=eax;
eax=(esi+esi);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x10u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
L1aedd16:;
eax=(edi-0x1u);
ebx=0x28u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aedd1f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=(edx+40);
if(!((i32)fr<0)){edi=edx;}
edx=M32(ebp-0x44u,0);
eax=M32(edx+edi*4,544);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ebx+ecx,0)=(u8)eax;
edx=M32(edx+edi*4,704);
ecx=edx;
eax=(u16)edx;
eax=eax*M32(ebp-0x48u,0);
edx=edx*M32(ebp-0x68u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*M32(ebp-0x48u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
eax=eax+edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aedd75;}
L1aedd6e:;
eax=0x7fffu;
goto L1aedd82;
L1aedd75:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1aedd82:;
ecx=M32(ebp-0x8u,0);
ebx=M32(ebp-0x28u,0);
edx=M32(ebp-0x44u,0);
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M16(ecx,0)=(u16)eax;
ecx=M32(ebp,8);
eax=M32(edx+edi*4,1024);
ecx=ecx-esi;
ecx=ecx+M32(ebx,4336);
M32(ebx+ecx*4,1280)=eax;
ecx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aedd16;}
L1aeddba:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp,48);
eax=M32(esi,4588);
x0=MV(edx+eax*4,0);
MV(ebx,3840)=x0;
x0=MV(edx+eax*4,16);
MV(ebx,3856)=x0;
x0=MV(edx+eax*4,32);
MV(ebx,3872)=x0;
x0=MV(edx+eax*4,48);
MV(ebx,3888)=x0;
x0=MV(edx,1184);
MV(ebx,4224)=x0;
x0=MV(edx,1200);
MV(ebx,4240)=x0;
x0=MV(edx,1216);
MV(ebx,4256)=x0;
x0=MV(edx,1232);
MV(ebx,4272)=x0;
x0=MV(edx,1248);
MV(ebx,4288)=x0;
x0=MV(edx,1264);
MV(ebx,4304)=x0;
eax=M32(edx,1280);
M32(ebx,4320)=eax;
eax=M32(edx,1284);
M32(ebx,4324)=eax;
eax=M32(esi,4580);
eax=M32(ecx+eax*4-0x4u,0);
M32(ebx,4328)=eax;
eax=M32(esi,4592);
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4584);
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1aede8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4592);
esp=esp+0xcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(esi,4584);
eax=eax+0x140u;
eax=(ebx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=(ebx+1280);
esp-=4;M32(esp,0)=eax;
CP(0x1aedeb2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x7cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aedebf:;
esp-=4;M32(esp,0)=0xfdu;
edx=0x39074c8u;
ecx=0x3906cd8u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeded3)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeded3);
}
u32 f_1aedee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aedee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x98u;
eax=M32(ebp,64);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,92);
ebx=edx;
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x8cu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x6cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeeb48;}
L1aedf0a:;
eax=(esi*8);
eax=eax-esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=M32(edi,4336);
eax=eax-M32(ebp,44);
edx=M32(ebp,24);
eax=eax+0x141u;
edx=edx+0x8u;
M32(ebp-0x34u,0)=esp;
ecx=(edi+eax*4);
eax=M32(edi,4332);
eax=eax-M32(ebp,44);
M32(ebp-0x14u,0)=ecx;
edi=(edx+eax*4);
eax=M32(ebp,60);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x94u,0)=eax;
eax=0;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,72);
M32(ebp-0x4cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aeeae0;}
L1aedf63:;
esi=M32(ebp,100);
ecx=M32(ebp,20);
edx=M32(ebp,12);
M32(ebp-0x54u,0)=0x0u;
eax=(esi+esi);
M32(ebp-0x2cu,0)=edx;
ecx=ecx-eax;
M32(ebp-0x28u,0)=0x4f4u;
eax=(ebx+1280);
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x78u,0)=eax;
eax=0xfffffb3cu;
eax=eax-edx;
M32(ebp-0x70u,0)=eax;
eax=M32(ebp,16);
eax=eax-esi;
esi=M32(ebp,68);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp,88);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp,56);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp,52);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp,48);
M32(ebp-0x64u,0)=esi;
esi=M32(ebp,36);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp,8);
L1aedfd0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aee0ad;}
L1aedfd9:;
ebx=(u32)(i32)(i16)M16(esi,8);
edx=M32(edi-0xcu,0);
ecx=(u32)(i32)(i16)M16(esi,6);
eax=M32(edi-0x10u,0);
eax=(u16)eax;
edi=M32(edi,0);
M32(ebp-0x20u,0)=ebx;
eax=eax*M32(ebp-0x20u,0);
ebx=(u32)(i32)(i16)M16(esi,4);
esi=(u32)(i32)(i16)M16(esi,2);
M32(ebp-0x1cu,0)=ebx;
ebx=(u16)edx;
ebx=ebx*ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,36);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=edx&0xfffffffeu;
ebx=ebx&0xfffffffeu;
edx=edx*ecx;
esi=(u32)(i32)(i16)M16(esi,0);
M32(ebp-0x8u,0)=ebx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x4cu,0);
eax=(u16)edi;
eax=eax*esi;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0xfffffffeu;
edi=edi*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx-0x4u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0xcu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx-0x8u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x1cu,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x8u,0);
ecx=ecx+edx;
edx=ebx;
eax=M32(edx-0x10u,0);
ebx=M32(edx-0x8u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffeu;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax*M32(ebp-0x20u,0);
ebx=ebx&0xfffffffeu;
ebx=ebx*M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(edx-0x4u,0);
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+edi;
eax=eax&0xfffffffeu;
ebx=ebx+0x4u;
eax=eax*M32(ebp-0xcu,0);
ecx=ecx+eax;
ebx=ebx+ecx;
ecx=M32(ebp-0x14u,0);
edx=edx+0x4u;
M32(ebp-0x4cu,0)=edx;
goto L1aee0af;
L1aee0ad:;
ebx=0;
L1aee0af:;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ebx;
if(((i32)fa<=(i32)fb)){goto L1aee10a;}
L1aee0b8:;
edi=M32(ecx-0x8u,0);
edi=edi+M32(ecx,0);
edx=M32(ecx-0x4u,0);
eax=M32(ebp-0x68u,0);
esi=(u32)(i32)(i16)(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u16)edx;
ecx=ecx*eax;
eax=M32(ebp-0x68u,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffcu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax*edx;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0xfffffffcu;
ebx=ebx-ecx;
ebx=ebx-eax;
eax=(u16)edi;
eax=eax*esi;
{u32 n=14;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi&0xfffffffcu;
edi=edi*esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffcu;
ebx=ebx-eax;
ebx=ebx-edi;
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x60u,0)=ebx;
goto L1aee111;
L1aee10a:;
M32(ebp-0x60u,0)=0x0u;
L1aee111:;
eax=M32(ebp,84);
ecx=M32(ebp-0x78u,0);
ecx=ecx+M32(ebp-0x70u,0);
ecx=ecx+M32(ebp-0x2cu,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp,80);
eax=eax&0x1u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+0x4u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;

L1aee140:;
edx=M32(ebp-0x28u,0);
eax=M32(ecx+edx-0x28u,0)*0xbb38435u;
eax=eax+0x3619636bu;
M32(ecx+edx-0x28u,0)=eax;
edx=M32(ebp,32);
eax=M32(ecx-0x24u,0);
M32(ebp-0x10u,0)=eax;
edi=M32(ecx-0x4u,0);
eax=(u32)(i32)(i16)M16(edx,18);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,16);
M32(ebp-0x40u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,14);
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,12);
M32(ebp-0x58u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,10);
M32(ebp-0x74u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,8);
M32(ebp-0x18u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,6);
M32(ebp-0xcu,0)=eax;
esi=(u32)(i32)(i16)M16(edx,2);
eax=M32(ebp,32);
ebx=(u32)(i32)(i16)M16(edx,4);
edx=M32(ecx,0);
M32(ebp-0x30u,0)=esi;
ecx=(u32)(i32)(i16)M16(eax,0);
eax=(u16)edx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=(u16)edi;
eax=eax*esi;
esi=M32(ebp-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x8u,0);
eax=(u16)eax;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0xcu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x10u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x14u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x74u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x18u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x58u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x1cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x20u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x40u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*M32(ebp-0x30u,0);
edx=M32(ebp-0x10u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*M32(ebp-0x24u,0);
ecx=ecx+edi;
edi=esi;
eax=M32(edi-0x8u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
ecx=ecx+eax;
eax=M32(edi-0xcu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(edi-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(edi-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x74u,0);
ecx=ecx+eax;
eax=M32(edi-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x58u,0);
ecx=ecx+eax;
eax=M32(edi-0x1cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx+eax;
eax=M32(edi-0x20u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x40u,0);
eax=eax+M32(ebp-0x7cu,0);
eax=eax+ecx;
edx=edx+eax;
{u32 a=M32(ebp,84),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L1aee397;}
L1aee2c3:;
edx=M32(ebp,32);
esi=M32(edi-0x38u,0);
edi=M32(edi-0x28u,0);
eax=(u32)(i32)(i16)M16(edx,26);
M32(ebp-0x3cu,0)=eax;
eax=(u32)(i32)(i16)M16(edx,24);
ecx=(u32)(i32)(i16)M16(edx,28);
M32(ebp-0x40u,0)=eax;
eax=(u32)(i32)(i16)M16(edx,22);
M32(ebp-0x24u,0)=eax;
ebx=(u32)(i32)(i16)M16(edx,30);
edx=(u32)(i32)(i16)M16(edx,20);
eax=(u16)esi;
eax=eax*ecx;
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x8u,0);
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*M32(ebp-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
eax=M32(ecx-0x3cu,0);
eax=(u16)eax;
eax=eax*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u16)edi;
eax=eax*edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi*edx;
edx=M32(ebp-0x10u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx-0x2cu,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x24u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx-0x30u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x40u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx-0x34u,0);
eax=(u16)eax;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
ecx=ecx+esi;
esi=M32(ebp-0x8u,0);
eax=M32(esi-0x3cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
ecx=ecx+eax;
ecx=ecx+edi;
edi=esi;
eax=M32(edi-0x2cu,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x24u,0);
ecx=ecx+eax;
eax=M32(edi-0x30u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x40u,0);
ecx=ecx+eax;
eax=M32(edi-0x34u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x3cu,0);
edx=edx+eax;
edx=edx+ecx;
L1aee397:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=M32(ebp-0x80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L1aeeb34;}
L1aee3a7:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x5cu,0);
ebx=(u32)(i32)(i16)(u16)eax;
edx=M32(edi+ecx-0x90u,0);
eax=edx;
esi=(u16)edx;
esi=esi*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+M32(edi+ecx-0x2cu,0);
ecx=ecx+0xffffff74u;
edi=edi+ecx;
esi=esi+eax;
M32(ebp-0x4u,0)=edi;
eax=M32(edi,0);
M32(ebp-0x24u,0)=eax;
eax=eax-esi;
ecx=(u16)eax;
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
ebx=M32(ebp,80);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x28u,0);
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
M32(ecx+edx-0x90u,0)=esi;
edx=M32(ebp,40);
ecx=(u32)(i32)(i16)M16(edx,0);
edx=(u16)esi;
edx=edx*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*ecx;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+esi;
esi=0x2u;
edx=edx+ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee4dc;}
L1aee433:;
edi=M32(edi,4);
ebx=edi;
ebx=ebx-eax;
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x5cu,0);
ecx=(u16)ebx;
edx=(u32)(i32)(i16)(u16)edi;
ecx=ecx*edx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ebx=ebx*edx;
edx=(u16)eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x24u,0);
ebx=ebx+ecx;
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
ecx=M32(ebp,40);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(u32)(i32)(i16)M16(ecx+esi*2-0x2u,0);
esi=M32(ebp-0xcu,0);
eax=eax*ecx;
edx=edx*ecx;
esi=esi+eax;
eax=M32(ebp-0x4u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+edx;
edx=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x4u,0);
eax=M32(eax,8);
M32(ebp-0x24u,0)=eax;
eax=eax-ebx;
ecx=(u16)eax;
ecx=ecx*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edx;
edx=M32(ebp,40);
M32(edi,4)=ebx;
edi=edi+0x8u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x30u,0);
eax=eax+ecx;
M32(ebp-0x4u,0)=edi;
ecx=M32(ebp-0x18u,0);
ecx=(u32)(i32)(i16)M16(edx+ecx*2,0);
edx=(u16)ebx;
edx=edx*ecx;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ecx*ebx;
ebx=M32(ebp,80);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+esi;
esi=M32(ebp-0x18u,0);
esi=esi+0x2u;
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aee433;}
L1aee4dc:;
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x8u,0);
ecx=(esi-0x530u);
ecx=ecx+edx;
M32(ebp-0x18u,0)=ecx;
M32(ecx+ebx*4,1180)=eax;
edi=M32(edx+esi-0x30u,0);
ecx=M32(ebp,40);
esi=(u16)eax;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(ebp-0x84u,0);
eax=eax&0xfffffff8u;
ecx=(u32)(i32)(i16)M16(ecx+ebx*2-0x2u,0);
eax=eax*ecx;
esi=esi*ecx;
ecx=M32(ebp-0xcu,0);
edx=(u32)(i32)(i16)(u16)edx;
ebx=(u16)edi;
{u32 n=13;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0xfffffff8u;
esi=esi+eax;
eax=edx;
eax=eax*ebx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffcu;
esi=esi+eax;
eax=edi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffcu;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax*edx;
esi=esi+eax;
eax=(esi+ecx*8);
ecx=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,96);
eax=M32(eax,0);
edx=M32(ecx+eax*4,1024);
eax=M32(ebp-0x88u,0);
esi=eax;
ecx=(u32)(i32)(i16)(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
ebx=M32(ebp-0x10u,0);
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi&0xfffffffcu;
esi=esi*edi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffcu;
esi=esi+eax;
eax=(u16)edx;
eax=eax*ecx;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx&0xfffffffcu;
edx=edx*ecx;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffffcu;
esi=esi+eax;
eax=M32(ebp-0x2cu,0);
esi=esi+edx;
ebx=ebx-esi;
M32(ebp-0x24u,0)=esi;
ebx=ebx-M32(ebp-0xcu,0);
ebx=ebx+M32(ebp-0x60u,0);
eax=M32(eax,0);
ecx=eax;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=ecx-ebx;
ebx=ebx-eax;
eax=M32(ebp-0x18u,0);
{u32 a=M32(eax,1288),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=ecx;}
{u32 a=ebx,b=0x7800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee5ce;}
L1aee5c7:;
ebx=0x7800u;
goto L1aee5dc;
L1aee5ce:;
{u32 a=ebx,b=0xffff8400u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8400u;
if(((i32)fa<(i32)fb)){ebx=eax;}
L1aee5dc:;
esi=M32(ebp-0x64u,0);
ecx=ebx;
edi=M32(ebp-0x8cu,0);
ecx=ecx-esi;
eax=ecx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee60b;}
L1aee5f6:;
edx=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+0xfffffe00u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee62b;}
L1aee604:;
eax=ecx;
eax=eax-edx;
L1aee608:;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1aee60b:;
ecx=(u32)(i32)(i16)(u16)edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aee641;}
L1aee612:;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi-0x50u);
edi=edi+eax;
edx=(u32)(i32)(i16)(u16)edi;
eax=(edi+1024);
M32(ebp-0x4u,0)=eax;
esi=(u32)(i32)(i16)(u16)eax;
goto L1aee68a;
L1aee62b:;
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aee638;}
L1aee633:;
eax=(edx+ecx);
goto L1aee608;
L1aee638:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=(u32)(i32)(i16)(u16)edi;
if(((i32)fr<0)){goto L1aee65b;}
L1aee63f:;
goto L1aee643;
L1aee641:;
if(!((i32)fr==0)){goto L1aee656;}
L1aee643:;
eax=(esi+944);
edx=(u32)(i32)(i16)(u16)esi;
edi=esi;
M32(ebp-0x4u,0)=eax;
esi=(u32)(i32)(i16)(u16)eax;
goto L1aee68a;
L1aee656:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aee66d;}
L1aee65b:;
M32(ebp-0x4u,0)=esi;
esi=M32(ebp-0x64u,0);
edi=(esi-0x3b0u);
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
goto L1aee684;
L1aee66d:;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=(esi+80);
edi=edi+eax;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
esi=(edi+1024);
M32(ebp-0x4u,0)=esi;
{u32 a=esi;u32 r=0-a;esi=r;}
L1aee684:;
esi=(u32)(i32)(i16)(u16)esi;
edx=(u32)(i32)(i16)(u16)eax;
L1aee68a:;
edx=edx*ecx;
esi=esi*ecx;
ecx=(u16)ebx;
eax=ecx;
eax=eax-edi;
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x28u,0);
ebx=ebx*ebx;
ebx=ebx+edx;
edx=M32(ebp-0x4u,0);
ecx=ecx-edx;
{u32 n=10;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ecx;
ecx=ecx+esi;
esi=M32(ebp-0x8u,0);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(eax+esi-0x20u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aee6d2;}
L1aee6c0:;
eax=eax+ebx;
ebx=M32(ebp-0x1cu,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax+esi-0x20u,0);
eax=eax+ecx;
goto L1aee6ec;
L1aee6d2:;
eax=eax+ecx;
M32(ebp-0x30u,0)=edi;
ecx=M32(ebp-0x1cu,0);
edi=edx;
edx=M32(ebp-0x30u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax+esi-0x20u,0);
eax=eax+ebx;
ebx=ecx;
L1aee6ec:;
M32(ebx,28)=eax;
ecx=M32(ebp-0x18u,0);
M32(ebx-0x4u,0)=edi;
M32(ebx,24)=edx;
eax=M32(ebx-0x4u,0);
edx=M32(ebp-0x10u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=M32(ecx,1288),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=eax;}
eax=M32(ebp-0x2cu,0);
esi=esi+M32(ebp-0x20u,0);
edx=edx+esi;
ecx=edx;
eax=M32(eax,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(ebx,20)=esi;
M32(ebx,12)=ecx;
ecx=ecx-M32(ebp-0xcu,0);
eax=ecx;
M32(ebx,8)=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
M32(ebx,16)=eax;
eax=M32(ebx,24);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebx,4)=edx;
edx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=M32(ecx,1288),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=eax;}
eax=M32(ebp-0x2cu,0);
esi=esi+M32(ebp-0x20u,0);
edx=edx+esi;
ecx=edx;
eax=M32(eax,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
M32(ebx,48)=esi;
M32(ebx,40)=ecx;
ecx=ecx-M32(ebp-0xcu,0);
eax=ecx;
M32(ebx,36)=ecx;
eax=eax-M32(ebp-0x24u,0);
ecx=M32(ebp-0x8u,0);
M32(ebx,44)=eax;
ecx=ecx+0x514u;
eax=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,32)=edx;
ebx=ebx+0x38u;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=M32(ebp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aee140;}
L1aee79b:;
ecx=M32(ebp,96);
ebx=0x28u;
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aee7a7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=edx;
M32(ebp-0x44u,0)=edx;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1aee7bb;}
L1aee7b4:;
eax=eax+ebx;
M32(ebp-0x44u,0)=eax;
M32(ecx,0)=eax;
L1aee7bb:;
eax=eax+M32(ebp,100);
edi=0x1u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aee7c4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x34u,0);
ebx=0;
eax=edx;
M32(ebp-0x1cu,0)=eax;
esi=M32(ecx,4);
{u32 a=M32(ebp,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee81d;}
L1aee7d8:;
eax=M32(ebp-0x14u,0);
edx=(ecx+60);

L1aee7e0:;
ecx=esi;
M32(ebp-0x14u,0)=eax;
esi=M32(edx,0);
edx=(edx+56);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edi;
if(((i32)fa>=(i32)fb)){eax=ebx;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
eax=M32(ebp-0x14u,0);
if(((i32)fa>=(i32)fb)){esi=ecx;}
{u32 a=edi,b=M32(ebp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aee7e0;}
L1aee801:;
ecx=M32(ebp-0x1cu,0);
edi=ebx;
edx=M32(ebp-0x38u,0);
eax=ebx*0x145u;
M32(ebp-0x10u,0)=ebx;
eax=eax+ecx;
esi=M32(edx+eax*4,384);
goto L1aee835;
L1aee81d:;
edx=M32(ebp-0x38u,0);
edi=0;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=edi;
esi=M32(edx+eax*4,384);
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
L1aee835:;
ebx=M32(ebp-0x34u,0);
ecx=(ecx+96);
ecx=(edx+ecx*4);
edx=M32(ebp,92);
eax=(ebx+32);
L1aee844:;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aee855;}
L1aee848:;
{u32 t=(eax-0x1cu),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)+b);}
L1aee855:;
ecx=ecx+0x514u;
eax=eax+0x38u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aee844;}
L1aee863:;
eax=M32(ebx,32);
ecx=0;
edx=M32(ebx,4);
esi=0x1u;
ebx=0;
M32(ebp-0x20u,0)=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=M32(ebp,92),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee8c4;}
L1aee87d:;
eax=M32(ebp-0x10u,0);
edi=M32(ebp-0x34u,0);
M32(ebp-0x10u,0)=eax;
edi=edi+0x58u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;

L1aee890:;
ecx=edx;
eax=esi;
edx=M32(edi-0x1cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebx;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
ebx=eax;
eax=M32(edi,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aee8b2;}
L1aee8a8:;
ecx=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0xcu,0)=ecx;
goto L1aee8b8;
L1aee8b2:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
L1aee8b8:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x38u;
{u32 a=esi,b=M32(ebp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aee890;}
L1aee8c1:;
edi=M32(ebp-0x10u,0);
L1aee8c4:;
esi=M32(ebp-0x48u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aee92d;}
L1aee8cb:;
eax=0x514u;
eax=eax-M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=ecx*0x145u;
ecx=M32(ebp-0x38u,0);
eax=eax+esi;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
eax=ebx*0x145u;
eax=eax+esi;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1aee8f4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
eax=(ecx*8);
eax=eax-ecx;
ecx=M32(ebp-0x34u,0);
x0=MV(ecx+eax*8,28);
edx=(ecx+eax*8);
eax=(ebx*8);
eax=eax-ebx;
ecx=(ecx+eax*8);
MV(ecx,0)=x0;
x0=v_q(M64(edx,44));
M64(ecx,16)=v_lo64(x0);
eax=M32(edx,52);
M32(ecx,24)=eax;
L1aee92d:;
eax=M32(ebp-0x38u,0);
edi=edi*0x514u;
edi=edi+eax;
{u32 a=M32(ebp,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aee957;}
L1aee93e:;
{u32 a=esi,b=M32(ebp,100);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aee957;}
L1aee943:;
ecx=M32(ebp-0x6cu,0);
{u32 t=(ecx+4336);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ecx+4332);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1aeea04;
L1aee957:;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x90u,0);
eax=M32(edi+ebx*4,544);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M8(ecx+esi,0)=(u8)eax;
esi=M32(ebp,28);
edx=M32(edi+ebx*4,704);
eax=(u16)edx;
esi=M32(esi+ebx*4,0);
ecx=(u32)(i32)(i16)(u16)esi;
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax*ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
esi=esi+edx;
{u32 n=7;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aee9b1;}
L1aee9aa:;
esi=0x7fffu;
goto L1aee9bf;
L1aee9b1:;
{u32 a=esi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){esi=eax;}
L1aee9bf:;
edx=M32(ebp-0x6cu,0);
eax=M32(ebp-0x50u,0);
M16(eax,0)=(u16)esi;
ecx=M32(edx,4336);
ecx=ecx-M32(ebp,100);
eax=M32(edi+ebx*4,1024);
M32(edx+ecx*4,1280)=eax;
eax=M32(edi+ebx*4,864);
ecx=M32(edx,4332);
ecx=ecx-M32(ebp,100);
ebx=M32(ebp,24);
M32(ebx+ecx*4,0)=eax;
{u32 t=(edx+4336);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(edx+4332);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x38u,0);
L1aeea04:;
edx=M32(ebp-0x34u,0);
ecx=(eax+1284);
ebx=M32(ebp-0x70u,0);
edx=edx+0x8u;
ebx=ebx+M32(ebp-0x2cu,0);
edi=M32(ebp-0x44u,0);
esi=M32(ebp,92);

L1aeea20:;
eax=M32(edx,4);
ecx=(ecx+1300);
M32(ecx-0x518u,0)=eax;
edx=(edx+56);
eax=M32(edx-0x30u,0);
M32(ecx-0x514u,0)=eax;
eax=M32(edx-0x38u,0);
M32(ecx+ebx-0x514u,0)=eax;
eax=M32(edx-0x38u,0);
M32(ecx+edi*4-0x758u,0)=eax;
eax=M32(edx-0x40u,0);
M32(ecx+edi*4-0x7f8u,0)=eax;
eax=M32(edx-0x28u,0);
eax=eax+eax;
M32(ecx+edi*4-0x6b8u,0)=eax;
eax=M32(edx-0x2cu,0);
M32(ecx+edi*4-0x618u,0)=eax;
eax=M32(edx-0x40u,0);
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx-0x510u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx-0x510u,0);
M32(ecx+edi*4-0x898u,0)=eax;
eax=M32(edx-0x3cu,0);
M32(ecx-0x508u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeea20;}
L1aeea99:;
eax=M32(ebp,28);
ecx=M32(ebp-0x94u,0);
{u32 t=(ebp-0x50u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x54u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x2cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,36);
M32(eax+edi*4,0)=ecx;
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebp,72);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4cu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp,8);
if(((i32)fa<(i32)fb)){goto L1aedfd0;}
L1aeead1:;
ebx=M32(ebp-0x38u,0);
esi=M32(ebp,92);
eax=M32(ebp,72);

L1aeeae0:;
ebx=(ebx+1300);
x0=MV(ebx+eax*4-0x514u,0);
MV(ebx-0x514u,0)=x0;
x0=MV(ebx+eax*4-0x504u,0);
MV(ebx-0x504u,0)=x0;
x0=MV(ebx+eax*4-0x4f4u,0);
MV(ebx-0x4f4u,0)=x0;
x0=MV(ebx+eax*4-0x4e4u,0);
MV(ebx-0x4e4u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeeae0;}
L1aeeb27:;
esp=(ebp-0xa4u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aeeb34:;
esp-=4;M32(esp,0)=0x1a6u;
edx=0x39074c8u;
ecx=0x3907468u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeeb48)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeeb48);
L1aeeb48:;
esp-=4;M32(esp,0)=0x16cu;
edx=0x39074c8u;
ecx=0x3907498u;
SG(ebx);SG(esi);SG(edi);CP(0x1aeeb5c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aeeb5c);
}
u32 f_1aeeb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aeeb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,44);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(ebp-0x4u,0)=edx;
eax=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
eax=M32(eax+ecx*4,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if(((i32)fa>(i32)fb)){esi=eax;}
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aeeba3;}
L1aeeb97:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ebx=0x1fu;
ebx=ebx-eax;
goto L1aeeba8;
L1aeeba3:;
ebx=0x20u;
L1aeeba8:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=0x1fffffffu;
ecx=ebx;
edx=(u32)((i32)eax>>31);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=esi;
esi=(u16)esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aeebbb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
edx=(u32)(i32)(i16)(u16)edi;
ecx=ecx*edx;
esi=esi*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
ecx=edi;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*esi;
eax=(u16)esi;
eax=eax*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*edx;
edx=0xeu;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx-ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+esi;
ecx=ecx+edi;
M32(ebp,44)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aeec44;}
L1aeec03:;
eax=M32(ebp,44);
{u32 a=edx;u32 r=0-a;edx=r;}
ecx=edx;
esi=0x80000000u;
edi=0x7fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeec2b;}
L1aeec1c:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeec3e;}
L1aeec20:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa<(i32)fb)){esi=edi;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aeec53;
L1aeec2b:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeec37;}
L1aeec2f:;
esi=edi;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aeec53;
L1aeec37:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=eax;
L1aeec3e:;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1aeec53;
L1aeec44:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeec51;}
L1aeec49:;
esi=ecx;
ecx=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1aeec53;
L1aeec51:;
esi=0;
L1aeec53:;
ecx=M32(ebp-0x8u,0);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=0;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,44)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ecx,4588),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeecb8;}
L1aeec6b:;
ebx=eax;
eax=(u32)(i32)(i16)eax;
{u32 n=15;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,40)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}

L1aeec80:;
eax=M32(ebp,12);
eax=M16(eax+edi*2,0);
ecx=(u32)(i32)(i16)(u16)eax;
edx=eax;
edx=edx*esi;
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*esi;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=ebx;
eax=eax*ecx;
edx=edx+eax;
eax=M32(ebp,16);
M32(eax+edi*4,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=M32(eax,4588);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeec80;}
L1aeecb5:;
esi=M32(ebp,44);
L1aeecb8:;
ebx=M32(ebp-0x4u,0);
{u32 a=M32(ebx,4348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aeed28;}
L1aeecc4:;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeece2;}
L1aeecca:;
eax=(u32)(i32)(i16)M16(ebp,36);
ecx=(u16)esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ecx*eax;
esi=esi*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L1aeece2:;
eax=M32(ebx,4332);
edi=eax;
edi=edi-M32(ebp-0xcu,0);
edi=edi-0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeed28;}
L1aeecf4:;
eax=(u16)esi;
M32(ebp,28)=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}

L1aeed00:;
ecx=M32(ebp,20);
edx=eax;
eax=esi;
ecx=(u32)(i32)(i16)M16(ecx+edi*2,0);
edx=edx*ecx;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp,24);
M32(eax+edi*4,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,28);
{u32 a=edi,b=M32(ebx,4332);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeed00;}
L1aeed28:;
edi=M32(ebx,4344);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aef06c;}
L1aeed39:;
eax=edi;
ebx=0x1fu;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aeed50;}
L1aeed47:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ecx=ebx;
ecx=ecx-eax;
goto L1aeed55;
L1aeed50:;
ecx=0x20u;
L1aeed55:;
eax=esi;
M32(ebp,44)=ecx;
edx=(u32)((i32)eax>>31);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
M32(ebp,28)=edi;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aeed6e;}
L1aeed67:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ebx=ebx-eax;
goto L1aeed73;
L1aeed6e:;
ebx=0x20u;
L1aeed73:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edi=(u16)edi;
ecx=ebx;
eax=0x1fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=(u32)((i32)eax>>31);
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aeed86);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,28);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
edi=edi*ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=M32(ebp,28);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi-edx;
eax=(u16)esi;
eax=eax*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*ecx;
ecx=M32(ebp,44);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-ebx;
esi=esi+edi;
eax=eax+esi;
{u32 b=0xdu,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1aeedfe;}
L1aeedc6:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=0x80000000u;
edx=0x7fffffffu;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeede9;}
L1aeedda:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeedfa;}
L1aeedde:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa<(i32)fb)){edi=edx;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L1aeee0b;
L1aeede9:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeedf3;}
L1aeeded:;
edi=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L1aeee0b;
L1aeedf3:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
edi=eax;
L1aeedfa:;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L1aeee0b;
L1aeedfe:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeee09;}
L1aeee03:;
edi=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
goto L1aeee0b;
L1aeee09:;
edi=0;
L1aeee0b:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
eax=M32(ecx,4336);
ebx=eax;
ebx=ebx-M32(edx,4592);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeee72;}
L1aeee23:;
eax=(u16)edi;
esi=(ecx+1280);
M32(ebp,28)=eax;
esi=(esi+ebx*4);
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,44)=eax;

L1aeee40:;
ecx=M32(esi,0);
esi=(esi+4);
edx=(u32)(i32)(i16)M16(esi-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
eax=eax*M32(ebp,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx*M32(ebp,44);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+edx;
M32(esi-0x4u,0)=ecx;
ecx=M32(ebp-0x4u,0);
{u32 a=ebx,b=M32(ecx,4336);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeee40;}
L1aeee72:;
{u32 a=M32(ebp,48),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeeee8;}
L1aeee78:;
ebx=M32(ebp-0x4u,0);
{u32 a=M32(ebx,4348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aeeee8;}
L1aeee84:;
eax=M32(ebx,4332);
esi=eax;
esi=esi-M32(ebp-0xcu,0);
eax=eax-M32(ebp,52);
esi=esi-0x2u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeeee8;}
L1aeee99:;
eax=(u16)edi;
M32(ebp,28)=eax;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,44)=eax;

L1aeeeb0:;
eax=M32(ebp,24);
ecx=M32(eax+esi*4,0);
edx=(u32)(i32)(i16)M16(eax+esi*4,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
eax=eax*M32(ebp,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx*M32(ebp,44);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,24);
ecx=ecx+edx;
M32(eax+esi*4,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebx,4332);
eax=eax-M32(ebp,52);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeeeb0;}
L1aeeee8:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aef060;}
L1aeeef2:;
eax=M32(ebp,8);
ebx=edi;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=eax+0x500u;
esi=(u16)edi;
M32(ebp,44)=esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp,28)=eax;

L1aeef10:;
ecx=M32(eax,0);
edx=(u32)(i32)(i16)M16(eax,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edi;
edx=edx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,28);
ecx=ecx+edx;
edx=(u32)(i32)(i16)M16(eax,4);
M32(eax,0)=ecx;
ecx=M32(eax,4);
eax=edx;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edi;
edx=edx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,28);
ecx=ecx+edx;
esi=0;
M32(eax,4)=ecx;

L1aeef60:;
ecx=M32(eax+esi*4-0x500u,0);
edx=(u32)(i32)(i16)M16(eax+esi*4-0x500u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=edx;
eax=eax*M32(ebp,44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edi;
edx=edx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp,28);
ecx=ecx+edx;
M32(eax+esi*4-0x500u,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeef60;}
L1aeef98:;
eax=eax+0xffffff00u;
M32(ebp,40)=0x18u;
M32(ebp-0x8u,0)=eax;
ebx=(eax+160);
eax=M32(ebp-0xcu,0);
L1aeefb0:;
edx=M32(ebx,0);
ebx=(ebx+4);
esi=(u32)(i32)(i16)M16(ebx-0x4u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
ecx=ecx*M32(ebp,44);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*edi;
esi=esi*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
edx=edx+esi;
{u32 t=(ebp+40);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebx-0x4u,0)=edx;
if((fa!=fb)){goto L1aeefb0;}
L1aeefdb:;
eax=M32(ebp-0x8u,0);
ebx=M32(ebp-0xcu,0);
M32(ebp,40)=0x28u;

L1aeeff0:;
edx=M32(eax-0xa0u,0);
eax=(eax+4);
esi=(u32)(i32)(i16)M16(eax-0xa4u,0);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=esi;
ecx=ecx*M32(ebp,44);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*edi;
esi=esi*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
edx=edx+esi;
esi=(u32)(i32)(i16)M16(eax-0x4u,0);
M32(eax-0xa4u,0)=edx;
ecx=esi;
edx=M32(eax-0x4u,0);
ecx=ecx*M32(ebp,44);
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi*ebx;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+ecx;
edx=edx+esi;
{u32 t=(ebp+40);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(eax-0x4u,0)=edx;
if((fa!=fb)){goto L1aeeff0;}
L1aef048:;
eax=M32(ebp,28);
esi=M32(ebp,44);
eax=eax+0x514u;
{u32 t=(ebp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,28)=eax;
if((fa!=fb)){goto L1aeef10;}
L1aef060:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
M32(eax,4344)=ecx;
L1aef06c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aef080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1aef080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x4u,0)=edx;
ebx=0x1u;
M32(ecx,0)=0x10000u;
M32(ecx,4)=eax;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aef126;}
L1aef0a5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
M32(ebp-0x8u,0)=edi;

L1aef0b0:;
eax=M32(edx+ebx*8,0);
{i64 r=(i64)(i32)eax*(i32)M32(edi-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
eax=M32(edi-0x8u,0);
{u32 n=15,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=eax+eax;
{u32 n=1,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=eax-esi;
M32(edi,0)=eax;
edi=ebx;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1aef10c;}
L1aef0d9:;

L1aef0e0:;
eax=M32(ebp-0x4u,0);
eax=M32(eax+ebx*8,0);
{i64 r=(i64)(i32)eax*(i32)M32(ecx+edi*4-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
eax=M32(ecx+edi*4-0x8u,0);
{u32 n=15,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
eax=eax-esi;
{u32 t=(ecx+edi*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aef0e0;}
L1aef10c:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
edi=edi+0x4u;
M32(ebp-0x8u,0)=edi;
eax=M32(edx+ebx*8,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ecx+4),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef0b0;}
L1aef124:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1aef126:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aef130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aef130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xdcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=ebx;
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aef155;}
L1aef14c:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef382;}
L1aef155:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29d21a8u;
ecx=0x29d219cu;
if((fa!=fb)){eax=ecx;}
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aef1b5;}
L1aef16c:;
ebx=0;

L1aef170:;
esi=(u32)(i32)(i16)M16(edx+ebx*2,0);
ecx=esi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+ecx);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(u32)(i32)(i16)M16(eax+0x29d22b8u,0);
esi=esi-ecx;
eax=(u32)(i32)(i16)M16(eax+0x29d22bau,0);
eax=eax-edx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi*eax;
eax=M32(ebp-0x4u,0);
eax=M8(ebx+eax,0);
esi=esi+edx;
edx=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp+eax*4-0x70u,0)=esi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef170;}
L1aef1b2:;
ebx=M32(ebp-0x8u,0);
L1aef1b5:;
esi=edi;
edx=(ebp-0x70u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=esi;
CP(0x1aef1cb)g_esp=esp;eax=f_1aef080(ecx,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x6cu);
ecx=(ebp-0xd8u);
esp-=4;M32(esp,0)=esi;
CP(0x1aef1dd)g_esp=esp;eax=f_1aef080(ecx,edx);esp+=4;
esi=0;
esp=esp+0x4u;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aef228;}
L1aef1e7:;
ebx=(ebp+edi*4-0x74u);
edi=M32(ebp-0x4u,0);

L1aef1f0:;
edx=M32(ebp+esi*4-0xa0u,0);
ebx=(ebx-0x4u);
edx=edx+M32(ebp+esi*4-0xa4u,0);
ecx=M32(ebp+esi*4-0xd4u,0);
ecx=ecx-M32(ebp+esi*4-0xd8u,0);
eax=(ecx+edx);
ecx=ecx-edx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp+esi*4-0x70u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebx,4)=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef1f0;}
L1aef222:;
edi=M32(ebp,8);
ebx=M32(ebp-0x8u,0);
L1aef228:;
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edx=(ebp-0x70u);
ecx=ebx;
CP(0x1aef236)g_esp=esp;eax=f_1af1640(ecx,edx);esp+=4;
esp=esp+0xcu;
edx=edi;
ecx=ebx;
esi=0;
CP(0x1aef244)g_esp=esp;eax=f_1af0220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1aef37b;}
L1aef24c:;

L1aef250:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef37b;}
L1aef259:;
ecx=esi;
edx=0x2u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0x10000u;
eax=eax-edx;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1aef274)g_esp=esp;eax=f_1af15a0(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aef369;}
L1aef281:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aef356;}
L1aef28a:;
x2=MV(0x3994ac0u,0);
ecx=0x4u;
edx=edi;
edx=edx&0xfffffff0u;
x1=v_d(ecx);
ecx=0x1u;
x3=v_d(ecx);
ecx=(ebx+16);

L1aef2b0:;
x0=MV(ebp+eax*4-0x70u,0);
ecx=(ecx+32);
x0=S_psrad(x0,v_lo64(x1));
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x30u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x60u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x28u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x50u,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x20u,0)=v_lo64(x0);
x0=MV(ebp+eax*4-0x40u,0);
eax=eax+0x10u;
x0=S_psrad(x0,v_lo64(x1));
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(ecx-0x18u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef2b0;}
L1aef352:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef369;}
L1aef356:;
ecx=M32(ebp+eax*4-0x70u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(ebx+eax*2,0)=(u16)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef356;}
L1aef369:;
edx=edi;
ecx=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x1aef373)g_esp=esp;eax=f_1af0220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aef250;}
L1aef37b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1aef382:;
esp-=4;M32(esp,0)=0x59u;
edx=0x3907540u;
ecx=0x3907518u;
SG(ebx);SG(esi);SG(edi);CP(0x1aef393)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aef393);
}
u32 f_1aef3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aef3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x4u,0)=eax;
x1=x2;
ebx=edx;
x1=S_shufps(x1,x1,0);
edx=0x0u;
{u32 b=0xfffcu,a=edi;u32 r=a&b;edi=r;fr=r;}
if((0||((i32)fr==0))){goto L1aef42b;}
L1aef3c9:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=(ebx+12);
edx=ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx-M32(ebp-0x4u,0);
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=edx;
esi=edx;
edx=(edi*4);
L1aef3e5:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0xcu,0)));
ecx=(ecx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef3e5;}
L1aef425:;
esi=M32(ebp,8);
eax=M32(ebp-0x4u,0);
L1aef42b:;
edi=esi;
edi=edi-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef567;}
L1aef437:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aef4cd;}
L1aef440:;
ecx=(esi-0x1u);
ecx=(eax+ecx*4);
M32(ebp-0x8u,0)=ecx;
eax=(eax+edx*4);
ecx=(ebx-0x4u);
ecx=(ecx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1aef45e;}
L1aef456:;
eax=(ebx+edx*4);
{u32 a=M32(ebp-0x8u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1aef4cd;}
L1aef45e:;
{u32 b=0x8000000fu,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L1aef46b;}
L1aef466:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffff0u;
{u32 a=edi;u32 r=a+1;edi=r;}
L1aef46b:;
eax=esi;
ecx=(ebx+48);
eax=eax-edi;
ecx=(ecx+edx*4);
edi=M32(ebp-0x4u,0);
esi=ebx;
M32(ebp-0x8u,0)=eax;
esi=esi-edi;
eax=(edi+16);
eax=(eax+edx*4);
L1aef485:;
x0=MV(ecx-0x30u,0);
edx=edx+0x10u;
eax=(eax+64);
ecx=(ecx+64);
edi=edx;
x0=S_mulps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(ecx-0x50u,0);
x0=S_mulps(x0,x1);
MV(eax-0x30u,0)=x0;
x0=MV(ecx-0x40u,0);
x0=S_mulps(x0,x1);
MV(eax-0x20u,0)=x0;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef485;}
L1aef4c2:;
esi=M32(ebp,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef567;}
L1aef4cd:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef547;}
L1aef4d6:;
eax=M32(ebp-0x4u,0);
ecx=(ebx+12);
edi=ebx;
ecx=(ecx+edx*4);
edi=edi-M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edi;
edi=esi;
esi=M32(ebp-0x8u,0);
eax=(eax+edx*4);
edi=edi-edx;
eax=eax+0x4u;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+edi*4);

L1aef500:;
eax=(eax+16);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0xcu,0)));
ecx=(ecx+16);
M32(eax-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef500;}
L1aef540:;
esi=M32(ebp,8);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef567;}
L1aef547:;
ecx=M32(ebp-0x4u,0);
ebx=ebx-ecx;
esi=esi-edx;
eax=(ecx+edx*4);
L1aef551:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ebx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef551;}
L1aef567:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

#include "web.h"
u32 f_24a26b0(u32,u32);
u32 f_24be0a0(u32,u32);
u32 f_24be210(u32,u32);
u32 f_24be460(u32,u32);
u32 f_24be5b0(u32,u32);
u32 f_24be8a0(u32,u32);
u32 f_24bf4b0(u32,u32);
u32 f_24bf600(u32,u32);
u32 f_24bf810(u32,u32);
u32 f_24bfd60(u32,u32);
u32 f_24bfdd0(u32,u32);
u32 f_24bffd0(u32,u32);
u32 f_24c00e0(u32,u32);
u32 f_24c0290(u32,u32);
u32 f_24c0300(u32,u32);
u32 f_24c0410(u32,u32);
u32 f_24c0630(u32,u32);
u32 f_24c06b0(u32,u32);
u32 f_24c0710(u32,u32);
u32 f_24c07e0(u32,u32);
u32 f_24c0be0(u32,u32);
u32 f_24c0e40(u32,u32);
u32 f_24c1430(u32,u32);
u32 f_24c1a00(u32,u32);
u32 f_24c1be0(u32,u32);
u32 f_24c1c90(u32,u32);
u32 f_24c1d90(u32,u32);
u32 f_24c1f50(u32,u32);
u32 f_24c24c0(u32,u32);
u32 f_24c3c80(u32,u32);
u32 f_24c3d00(u32,u32);
u32 f_24c3ee0(u32,u32);
u32 f_24c3f60(u32,u32);
u32 f_24c41a0(u32,u32);
u32 f_24c44b0(u32,u32);
u32 f_24c5100(u32,u32);
u32 f_24c5630(u32,u32);
u32 f_24c5c40(u32,u32);
u32 f_24c5d80(u32,u32);
u32 f_24c6e40(u32,u32);
u32 f_24c6ec0(u32,u32);
u32 f_24c8410(u32,u32);
u32 f_24c8510(u32,u32);
u32 f_24c8880(u32,u32);
u32 f_24d98e0(u32,u32);
u32 f_24e0d90(u32,u32);
u32 f_24e1cf0(u32,u32);
u32 f_24e1fc0(u32,u32);
u32 f_24f9150(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_24c00e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c00e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(ebx+0xb2318u,0);
edi=ecx;
eax=M32(ebx+0xb231cu,0);
edx=eax;
{u32 b=M32(ebx+0xb22b0u,0),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x64u;
{u32 c=(ca<cb)?1:0;u32 b=M32(ebx+0xb22b4u,0),a=edx;u32 r=(u32)(a-b-c);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=edx;
CP(0x24c0116)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx+0xb2280u,0);
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=edx;
M32(ebp-0x4u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
edx=0xc8u;
M32(ebp,8)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
M32(ebp-0x8u,0)=edx;
edx=M32(ebx+0x2d1bcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c0172;}
L24c0146:;
ecx=M32(ebx+0xb225cu,0);
edx=edx+0x64u;
eax=ecx;
ecx=ecx*0x64u;
eax=eax*esi;
ecx=ecx+0xffffff9cu;
ecx=ecx+edx;
{u32 a=M32(ebx+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c016a;}
L24c0165:;
eax=eax*edx;
goto L24c016d;
L24c016a:;
eax=eax*0x64u;
L24c016d:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c016e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
L24c0172:;
{u32 a=M32(ebx+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c01b6;}
L24c017b:;
{u32 a=M32(ebx+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c01b6;}
L24c0184:;
eax=M32(ebx+0xb4124u,0);
ecx=0xc8u;
eax=eax*M32(ebx+0xb4118u,0);
eax=eax+M32(ebx+0xb411cu,0);
eax=eax*0x1a00u;
esi=M32(eax+ebx+0xb50a8u,0);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
L24c01b6:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c020d;}
L24c01bd:;
if(((i32)fr>0)){goto L24c01c3;}
L24c01bf:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c0203;}
L24c01c3:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c01d0)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ecx=edx;
eax=M32(ebx+0x2d1d8u,0);
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c01e5;}
L24c01df:;
if(((i32)fa<(i32)fb)){goto L24c01eb;}
L24c01e1:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c01eb;}
L24c01e5:;
edi=M32(ebx+0x2d1d8u,0);
L24c01eb:;
edi=edi*esi;
eax=0xae147ae1u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi+eax;
goto L24c025b;
L24c0203:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c025b;}
L24c0207:;
if(((i32)fr<0)){goto L24c020d;}
L24c0209:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;}
if(!0){goto L24c025b;}
L24c020d:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c021a)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ecx=edx;
eax=M32(ebx+0x2d1dcu,0);
M32(ebp,8)=edi;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;ca=0;cb=a;fa=0;fb=a;}
edx=(u32)((i32)eax>>31);
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c023f;}
L24c0234:;
if(((i32)fa<(i32)fb)){goto L24c023b;}
L24c0236:;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c023f;}
L24c023b:;
{u32 a=edi;u32 r=0-a;edi=r;}
goto L24c0245;
L24c023f:;
edi=M32(ebx+0x2d1dcu,0);
L24c0245:;
edi=edi*esi;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
esi=esi+ecx;
L24c025b:;
ecx=M32(ebx+0x2d1b8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c027d;}
L24c0265:;
ecx=ecx*M32(ebx+0xb2280u,0);
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
esi=edx;
L24c027d:;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if(((i32)fa>(i32)fb)){esi=M32(ebp-0x8u,0);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c0290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24c0290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esi+0xb2464u,0);
if((fa!=fb)){goto L24c02dd;}
L24c02a6:;
{u32 a=M32(esi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c02b8;}
L24c02af:;
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c02dd;}
L24c02b8:;
ecx=M32(esi+0xb225cu,0);
eax=M32(esi+0xb2280u,0);
eax=eax*ecx;
eax=eax*edx;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c02ce);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c02d7)g_esp=esp;eax=f_24c24c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c02dd:;
ecx=M32(esi+0xb225cu,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(esi+0xb2280u,0);
eax=eax*ecx;
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c02f0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c02f9)g_esp=esp;eax=f_24c24c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c0300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L24c0300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
{u32 a=M32(ecx+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c03e6;}
L24c0316:;
edx=M32(ecx+0xc8810u,0);
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c03e6;}
L24c0328:;
eax=M32(ecx+0xb4120u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx+0xb4118u,0);
M32(ebp,8)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c03d8;}
L24c0342:;
eax=M32(ecx+0xb4124u,0);
esi=(ecx+0xb4ec0u);
ebx=eax*0x1a00u;
eax=eax*edi;
M32(ebp-0x4u,0)=ebx;
ebx=(ecx+0xc87acu);
eax=eax+M32(ecx+0xb411cu,0);
ebx=(ebx+edi*4);
ecx=M32(ebp-0x4u,0);
eax=eax*0x1a00u;
esi=esi+eax;
eax=M32(ebp,8);
L24c0377:;
{u32 a=M32(esi,472),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c03cb;}
L24c0380:;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,108);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,104);esp-=4;M32(esp,0)=t;}
CP(0x24c0390)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c039b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,4);
edx=(u32)((i32)eax>>31);
if((fa!=fb)){goto L24c03bb;}
L24c03a5:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c03af;}
L24c03a9:;
if(((i32)fa>(i32)fb)){goto L24c03c5;}
L24c03ab:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24c03c5;}
L24c03af:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c03bb:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c03dd;}
L24c03bf:;
if(((i32)fa<(i32)fb)){goto L24c03c5;}
L24c03c1:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24c03dd;}
L24c03c5:;
eax=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
L24c03cb:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x4u;
esi=esi+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0377;}
L24c03d5:;
edx=M32(ebp-0x8u,0);
L24c03d8:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c03af;}
L24c03dd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c03e6:;
eax=M32(ebp,12);
edx=(u32)((i32)eax>>31);
{u32 a=M32(ecx+0xb22b4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c0405;}
L24c03f2:;
if(((i32)fa<(i32)fb)){goto L24c03fc;}
L24c03f4:;
{u32 a=M32(ecx+0xb22b0u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24c0405;}
L24c03fc:;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c0405:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c0410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c0410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi+0x2d1f8u,0);
if((fa==fb)){goto L24c045b;}
L24c042a:;
esi=M32(edi+0xb4118u,0);
eax=M32(edi+esi*4+0xc87dcu,0);
ecx=(edi+esi*4);
{u32 a=eax,b=M32(edi+0xc880cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0454;}
L24c0442:;
edi=M32(esp,0);esp+=4;
M32(ecx+0xc87dcu,0)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c0454:;
esi=M32(edi+esi*4+0xc87acu,0);
L24c045b:;
esp-=4;M32(esp,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c061c;}
L24c0464:;
ebx=M32(edi+0xb4118u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c047b;}
L24c046e:;
{u32 a=M32(edi+0xc8810u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c061c;}
L24c047b:;
{u32 a=M32(edi+0xb22b4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c049c;}
L24c0484:;
if(((i32)fa<(i32)fb)){goto L24c048f;}
L24c0486:;
{u32 a=M32(edi+0xb22b0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c049c;}
L24c048f:;
{u32 a=M32(edi+0xc8810u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c05f7;}
L24c049c:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
CP(0x24c04a4)g_esp=esp;eax=f_24c0300(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c04b8;}
L24c04ab:;
{u32 a=M32(edi+0xc8810u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c05f7;}
L24c04b8:;
eax=esi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi+0xb231cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0xb2318u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c04ce)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c04d9)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M32(ebp-0x8u,0)=ecx;
if((fa==fb)){goto L24c058c;}
L24c04eb:;
{u32 a=M32(edi+0xc8810u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c058c;}
L24c04f8:;
{u32 a=ebx,b=M32(edi+0xb4120u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c05a1;}
L24c0504:;
eax=M32(edi+0xb4124u,0);
esi=(edi+0xb4f28u);
ecx=eax*0x1a00u;
eax=eax*ebx;
M32(ebp,8)=ecx;
ecx=(edi+0xc87acu);
eax=eax+M32(edi+0xb411cu,0);
ecx=(ecx+ebx*4);
eax=eax*0x1a00u;
M32(ebp-0x4u,0)=ecx;
esi=esi+eax;
eax=M32(ebp,8);

L24c0540:;
{u32 a=M32(esi,368),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c0576;}
L24c0549:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c0558)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c0563)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=(u32)((i32)eax>>31);
{u32 a=M32(esi-0x64u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c05b6;}
L24c0569:;
if(((i32)fa>(i32)fb)){goto L24c0570;}
L24c056b:;
{u32 a=M32(esi-0x68u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c05b6;}
L24c0570:;
eax=M32(ebp,8);
ecx=M32(ebp-0x4u,0);
L24c0576:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x4u;
esi=esi+eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=M32(edi+0xb4120u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0540;}
L24c0587:;
ecx=M32(ebp-0x8u,0);
goto L24c05a1;
L24c058c:;
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 a=M32(edi+0xb22b4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c05b9;}
L24c0597:;
if(((i32)fa>(i32)fb)){goto L24c05a1;}
L24c0599:;
{u32 a=M32(edi+0xb22b0u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c05b9;}
L24c05a1:;
ebx=M32(edi+0xb22d0u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c05bf;}
L24c05ab:;
esi=(ebx-0x1u);
M32(edi+0xb22d0u,0)=esi;
goto L24c05e2;
L24c05b6:;
ecx=M32(ebp-0x8u,0);
L24c05b9:;
ebx=M32(edi+0xb22d0u,0);
L24c05bf:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esi=ebx;
CP(0x24c05c8)g_esp=esp;eax=f_24c0300(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c05e2;}
L24c05cf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c05e2;}
L24c05d3:;
M32(edi+0xb22d0u,0)=0x1u;
esi=0x1u;
L24c05e2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c0612;}
L24c05e6:;
eax=M32(edi+0xb22d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c0603;}
L24c05f0:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edi+0xb22d4u,0)=eax;
L24c05f7:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c0603:;
ebx=M32(esp,0);esp+=4;
M32(edi+0xb22d4u,0)=esi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c0612:;
M32(edi+0xb22d4u,0)=0x0u;
L24c061c:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c0630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24c0630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=M32(eax+0xcb478u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+0xb2ce4u);
if((fa==fb)){goto L24c0651;}
L24c0645:;
eax=M8(ecx,0);
eax=M32(ecx+eax*4,3784);
goto L24c0657;
L24c0651:;
eax=M32(eax+0xb2210u,0);
L24c0657:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(0x3ce50f4u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c066f;}
L24c0665:;
eax=M32(ecx*4+0x3edad18u,0);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c066f:;
edx=M32(ecx*4+0x3edb118u,0);
{u32 a=eax,b=M32(0x3ce50f8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c0683;}
L24c067e:;
eax=edx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c0683:;
ecx=M32(ecx*4+0x3edad18u,0);
edx=edx-ecx;
esp-=4;M32(esp,0)=esi;
esi=edi;
edi=edi-eax;
esi=esi-M32(0x3ce50f8u,0);
edx=edx*edi;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c06a1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c06b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24c06b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(0x3ce50fcu,0);
eax=M32(eax,40);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c06d1;}
L24c06c7:;
eax=M32(ecx*4+0x3eda518u,0);
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c06d1:;
edx=M32(ecx*4+0x3eda918u,0);
{u32 a=eax,b=M32(0x3ce5100u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c06e5;}
L24c06e0:;
eax=edx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c06e5:;
ecx=M32(ecx*4+0x3eda518u,0);
edx=edx-ecx;
esp-=4;M32(esp,0)=esi;
esi=edi;
edi=edi-eax;
esi=esi-M32(0x3ce5100u,0);
edx=edx*edi;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c0703);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c0710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L24c0710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp=esp-0x8u;
{u32 a=M32(ecx+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0797;}
L24c0722:;
{u8 a=M8(ecx+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0797;}
L24c072b:;
{u32 a=M32(ecx+0x2d1c4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c074d;}
L24c0734:;
eax=M8(ecx+0xb2ce4u,0);
eax=M32(ecx+eax*4+0xb2ce8u,0);
x0=v_q(M64(ecx+eax*8+0xb2220u,0));
goto L24c079f;
L24c074d:;
{u32 a=M32(ecx+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c075f;}
L24c0756:;
{u32 a=M32(ecx+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c078d;}
L24c075f:;
{u32 a=M32(ecx+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c078d;}
L24c0768:;
{u32 a=M32(ecx+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c078d;}
L24c0771:;
{u32 a=M32(ecx+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0783;}
L24c077a:;
{u32 a=M32(ecx+0x2d1bcu,0),b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c078d;}
L24c0783:;
x0=v_q(M64(ecx+0xb2238u,0));
goto L24c079f;
L24c078d:;
x0=v_q(M64(ecx+0xb2220u,0));
goto L24c079f;
L24c0797:;
x0=v_q(M64(ecx+0xb2240u,0));
L24c079f:;
eax=M32(ecx+0xb233cu,0);
x1=v_q(M64(eax*8+0x28cd048u,0));
x1=S_mulsd(x1,x0);
x0=v_q(M64(0x398fdf8u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L24c07cc;}
L24c07c0:;
x0=v_q(M64(0x39907d8u,0));
x0=S_minsd(x0,x1);
L24c07cc:;
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c07e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L24c07e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=0;
{u32 t=(ebp+8),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+16),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+24),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+20),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+28),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(ebp-0x4u,0)=eax;
L24c0803:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x24c080c)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x2=v_q(M64(0x39905c0u,0));
esi=0;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
M64(ebp-0xcu,0)=v_lo64(x1);
x0=S_mulsd(x0,v_q(M64(0x398fb50u,0)));
x0=S_subsd(x0,v_q(M64(0x398fcd0u,0)));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x3990140u,0)));
x0=S_mulsd(x0,x1);
x0=S_minsd(x0,x1);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
M64(ebp-0x1cu,0)=v_lo64(x0);
if((da>=db)){goto L24c08a0;}
L24c0861:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c086a)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto L24c0893;}
L24c0885:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0861;}
L24c088e:;
esi=0xffu;
L24c0893:;
x2=v_q(M64(0x39905c0u,0));
x1=v_q(M64(ebp-0xcu,0));
L24c08a0:;
eax=M32(ebp,8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x28cd088u,0)));
M32(eax+ebx,0)=esi;
esi=0;
x0=S_subsd(x0,v_q(M64(0x28cd0a8u,0)));
x0=S_mulsd(x0,x1);
M64(ebp-0x14u,0)=v_lo64(x0);
x0=S_addsd(x0,v_q(M64(0x28cd0b0u,0)));
x0=S_mulsd(x0,x1);
x0=S_minsd(x0,x1);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
M64(ebp-0x1cu,0)=v_lo64(x0);
if((da>=db)){goto L24c091f;}
L24c08df:;

L24c08e0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c08e9)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto L24c0912;}
L24c0904:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c08e0;}
L24c090d:;
esi=0xffu;
L24c0912:;
x2=v_q(M64(0x39905c0u,0));
x1=v_q(M64(ebp-0xcu,0));
L24c091f:;
x0=x1;
M32(ebx,0)=esi;
x0=S_mulsd(x0,v_q(M64(0x28cd080u,0)));
esi=0;
x0=S_subsd(x0,v_q(M64(0x28cd098u,0)));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x3990218u,0)));
x0=S_mulsd(x0,x1);
x0=S_minsd(x0,x1);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
M64(ebp-0x1cu,0)=v_lo64(x0);
if((da>=db)){goto L24c0994;}
L24c0955:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c095e)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto L24c0987;}
L24c0979:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0955;}
L24c0982:;
esi=0xffu;
L24c0987:;
x2=v_q(M64(0x39905c0u,0));
x1=v_q(M64(ebp-0xcu,0));
L24c0994:;
eax=M32(ebp,16);
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x28cd090u,0)));
M32(eax+ebx,0)=esi;
esi=0;
x0=S_subsd(x0,v_q(M64(0x28cd0a0u,0)));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x3990388u,0)));
x0=S_mulsd(x0,x1);
x0=S_minsd(x0,x1);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
M64(ebp-0x1cu,0)=v_lo64(x0);
if((da>=db)){goto L24c0a07;}
L24c09ce:;

L24c09d0:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c09d9)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto L24c0a02;}
L24c09f4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c09d0;}
L24c09fd:;
esi=0xffu;
L24c0a02:;
x1=v_q(M64(ebp-0xcu,0));
L24c0a07:;
x0=v_q(M64(ebp-0x14u,0));
x0=S_addsd(x0,v_q(M64(0x3990318u,0)));
eax=M32(ebp,24);
x0=S_mulsd(x0,x1);
M32(eax+ebx,0)=esi;
esi=0;
x0=S_minsd(x0,x1);
x1=v_q(M64(0x39905c0u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M64(ebp-0x14u,0)=v_lo64(x0);
if((da>=db)){goto L24c0a69;}
L24c0a37:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c0a40)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp-0x14u,0);da=a;db=b;}
if((da>=db)){goto L24c0a69;}
L24c0a5b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0a37;}
L24c0a64:;
esi=0xffu;
L24c0a69:;
eax=M32(ebp,20);
x0=v_q(M64(0x39905c0u,0));
M32(eax+ebx,0)=esi;
esi=0;
{double a=v_g(x0),b=MD(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto L24c0ab2;}
L24c0a80:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c0a89)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp-0x1cu,0);da=a;db=b;}
if((da>=db)){goto L24c0ab2;}
L24c0aa4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0a80;}
L24c0aad:;
esi=0xffu;
L24c0ab2:;
eax=M32(ebp,28);
M32(eax+ebx,0)=esi;
ebx=ebx+0x4u;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0803;}
L24c0acd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c0ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c0ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=M32(esi+0xb2280u,0);
edx=(u32)((i32)eax>>31);
ecx=M32(edi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=M32(esi+0xb22b0u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi+0xb22b4u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c0bc0;}
L24c0b10:;
if(((i32)fr<0)){goto L24c0b1a;}
L24c0b12:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L24c0bc0;}
L24c0b1a:;
esp-=4;M32(esp,0)=esi;
M32(edi,0)=0x0u;
CP(0x24c0b26)g_esp=esp;eax=f_24c3c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(esi+0xb2450u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0b44;}
L24c0b32:;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0b4e;}
L24c0b3b:;
{u32 a=M32(esi+0xc8818u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0b4e;}
L24c0b44:;
M32(esi+0xb247cu,0)=0x1u;
L24c0b4e:;
eax=M32(esi+0xb2308u,0);
M32(esi+0xb2478u,0)=0x1u;
M32(esi+0xb229cu,0)=eax;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esi+0xcb455u,0)=0x1u;
M32(esi+0x2deccu,0)=0x0u;
if((fa==fb)){goto L24c0bb7;}
L24c0b7e:;
eax=M32(esi+0xb4118u,0);
M32(esi+eax*4+0xc874cu,0)=0x1u;
eax=M32(esi+0xb4118u,0);
M32(esi+eax*4+0xc877cu,0)=0x1u;
eax=M32(esi+0xb4118u,0);
{u32 t=(esi+eax*4+0xc87dcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi+0xc8744u,0)=0x1u;
L24c0bb7:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24c0bc0:;
edi=M32(esp,0);esp+=4;
M32(esi+0xb2478u,0)=0x0u;
eax=0;
M32(esi+0xb247cu,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24c0be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L24c0be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ebx=(edi+0xb21f0u);
CP(0x24c0bf8)g_esp=esp;eax=f_24bfdd0(0,0);esp+=4;
esp=esp+0x4u;
ecx=eax;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa==fb)){goto L24c0ca8;}
L24c0c0d:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0ca8;}
L24c0c1a:;
{u32 a=M32(ebx,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0c67;}
L24c0c23:;
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0c67;}
L24c0c2c:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0c3e;}
L24c0c35:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0c67;}
L24c0c3e:;
{u32 a=M32(ebx,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c0c4e;}
L24c0c44:;
eax=M32(ebx,172);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0c50;}
L24c0c4e:;
eax=ecx;
L24c0c50:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c0c5d)g_esp=esp;eax=f_24c0630(0,0);esp+=4;
esp=esp+0xcu;
esi=eax;
goto L24c0dae;
L24c0c67:;
{u32 a=M32(edi+0x2d10cu,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c0c92;}
L24c0c70:;
esi=M32(ebx,172);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c0c86;}
L24c0c7a:;
esi=M32(esi*4+0x3edb918u,0);
goto L24c0db1;
L24c0c86:;
esi=M32(ecx*4+0x3edb918u,0);
goto L24c0db1;
L24c0c92:;
esi=M32(ebx,168);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c0c86;}
L24c0c9c:;
esi=M32(esi*4+0x3edb918u,0);
goto L24c0db1;
L24c0ca8:;
{u32 a=M32(ebx,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,284);
if((fa==fb)){goto L24c0d13;}
L24c0cb4:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebx,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c0cc5)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
esp=esp-0x10u;
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x39903a8u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=ebx;
CP(0x24c0cfe)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
esi=esi+eax;
esp=esp+0x18u;
eax=M32(ebx,284);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
goto L24c0dae;
L24c0d13:;
{u32 a=M32(edi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c0db1;}
L24c0d20:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x3990480u,0));
{u32 t=M32(ebx,168);esp-=4;M32(esp,0)=t;}
M64(ebp-0x8u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
CP(0x24c0d3f)g_esp=esp;eax=f_24c06b0(0,0);esp+=4;
esi=eax;
esp=esp+0xcu;
eax=M32(edi+0x28d58u,0);
eax=eax*M32(edi+0x28d54u,0);
{u32 a=eax,b=0x18c00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c0d65;}
L24c0d58:;
x0=v_q(M64(0x39903a8u,0));
M64(ebp-0x8u,0)=v_lo64(x0);
L24c0d65:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c0d73)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
esp=esp-0x10u;
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(ebp-0x8u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=ebx;
CP(0x24c0da9)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
esp=esp+0x18u;
esi=esi+eax;
L24c0dae:;
ecx=M32(ebp,8);
L24c0db1:;
edx=M32(ebx,284);
eax=M32(ebx,280);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0dc8;}
L24c0dc1:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
if(((i32)fa>(i32)fb)){edx=eax;}
L24c0dc8:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c0dd0;}
L24c0dcc:;
ecx=edx;
goto L24c0dd5;
L24c0dd0:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
L24c0dd5:;
esi=M32(ebp,16);
eax=M32(ebp,12);
M32(esi,0)=ecx;
M32(eax,0)=edx;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0df1;}
L24c0de8:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0e01;}
L24c0df1:;
{u32 a=M32(ebx,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0e01;}
L24c0df7:;
eax=M32(ebx,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c0e01:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x24c0e0c)g_esp=esp;eax=f_24c3d00(0,0);esp+=4;edx=RG(edx);
edx=M32(esi,0);
esp=esp+0x10u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c0e2b;}
L24c0e15:;
ecx=M32(ebx,4);
{u32 a=ecx,b=M32(ebx,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0e29;}
L24c0e20:;
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c0e29:;
eax=edx;
L24c0e2b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c0e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c0e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x4cu,0)=eax;
{u32 a=M32(edi+0x2d1d4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+0xb21f0u);
ebx=M32(edi+0x2d208u,0);
M32(ebp-0x48u,0)=ebx;
if((fa!=fb)){goto L24c0ee3;}
L24c0e7a:;
{u32 a=M32(esi,268),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c0ee3;}
L24c0e83:;
if(((i32)fa>(i32)fb)){goto L24c0e8e;}
L24c0e85:;
{u32 a=M32(esi,264),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c0ee3;}
L24c0e8e:;
edx=M32(esi,260);
ecx=M32(esi,256);
CP(0x24c0e9f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(esi,268);
ecx=M32(esi,264);
M64(ebp-0x54u,0)=v_lo64(x0);
CP(0x24c0eb5)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x54u,0));
x1=S_divsd(x1,x0);
x2=v_q(M64(0x39900b8u,0));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c0ee3;}
L24c0ecc:;
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
x0=S_divsd(x0,x2);
eax=S_tt(v_g(x0));
M32(ebp-0x48u,0)=eax;
L24c0ee3:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi+0x2d10cu,0);
if((fa!=fb)){goto L24c0efe;}
L24c0ef2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c0f40;}
L24c0ef6:;
ebx=M32(edi+0xb2308u,0);
goto L24c0f68;
L24c0efe:;
{u32 a=M32(edi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0f3b;}
L24c0f07:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0f19;}
L24c0f10:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c0f3b;}
L24c0f19:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0f2c;}
L24c0f1e:;
eax=M32(edi+0xb2200u,0);
ebx=(eax+eax*4);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
goto L24c0f68;
L24c0f2c:;
ecx=M32(edi+0xb236cu,0);
ecx=ecx*M32(edi+0xb2204u,0);
goto L24c0f57;
L24c0f3b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0f4a;}
L24c0f40:;
ebx=M32(edi+0xb2200u,0);
ebx=ebx+ebx;
goto L24c0f68;
L24c0f4a:;
ecx=M32(edi+0xb2368u,0);
ecx=ecx*M32(edi+0xb229cu,0);
L24c0f57:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
L24c0f68:;
eax=M32(edi+0xb2308u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=eax;}
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c115b;}
L24c0f80:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c115b;}
L24c0f8d:;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c107f;}
L24c0f9a:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c0fb0;}
L24c0fa3:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c107f;}
L24c0fb0:;
{u32 a=M32(esi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c0fc3;}
L24c0fb6:;
ecx=M32(esi,172);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=ebx;}
goto L24c0fc9;
L24c0fc3:;
ecx=M32(esi,168);
L24c0fc9:;
edx=M32(edi+0x2d1d4u,0);
eax=M32(edi+0x2d114u,0);
esp-=4;M32(esp,0)=eax;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1005;}
L24c0fdb:;
eax=M32(ebp-0x48u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c0fea)g_esp=esp;eax=f_24c0630(0,0);esp+=4;
ecx=eax;
esp=esp+0xcu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
ecx=(edx+eax);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
goto L24c12bf;
L24c1005:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c106e;}
L24c100a:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c1012)g_esp=esp;eax=f_24c1f50(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
MD(ebp-0x54u,0)=ST(0);fp_pop();
if((fa==fb)){goto L24c102b;}
L24c1021:;
x1=v_q(M64(0x3990280u,0));
goto L24c1033;
L24c102b:;
x1=v_q(M64(0x39902e0u,0));
L24c1033:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(ebp-0x54u,0));
x1=S_mulsd(x1,x0);
esp=esp-0x10u;
M64(esp,8)=v_lo64(x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
CP(0x24c1056)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
ecx=M32(ebp-0x48u,0);
esp=esp+0x18u;
ecx=ecx+eax;
eax=M32(esi,284);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
goto L24c12bf;
L24c106e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x24c1075)g_esp=esp;eax=f_24c0630(0,0);esp+=4;
esp=esp+0xcu;
ecx=eax;
goto L24c12bf;
L24c107f:;
edx=M32(edi+0x2d1d4u,0);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1123;}
L24c108e:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c109e)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
x0=MV(0x399a110u,0);
esp=esp+0xcu;
eax=(u32)(i32)(i16)eax;
MV(ebp-0x44u,0)=x0;
x0=MV(0x28cd0f0u,0);
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
eax=M32(edi+0x2d10cu,0);
esp=esp-0x10u;
x1=S_cvtdq2pd(x1,x1);
eax=eax&0x7u;
MV(ebp-0x34u,0)=x0;
x0=MV(0x28cd0e0u,0);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
MV(ebp-0x24u,0)=x0;
x0=MV(0x28cd0f0u,0);
MV(ebp-0x14u,0)=x0;
x0=v_q(M64(ebp+eax*8-0x44u,0));
x0=S_mulsd(x0,x1);
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=esi;
CP(0x24c110b)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
ecx=M32(ebp-0x48u,0);
esp=esp+0x18u;
ecx=ecx+eax;
eax=M32(esi,284);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
goto L24c12bf;
L24c1123:;
{u32 a=M32(edi+0x2d10cu,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c1139;}
L24c112c:;
eax=M32(esi,172);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ebx;}
goto L24c113f;
L24c1139:;
eax=M32(esi,168);
L24c113f:;
ecx=M32(eax*4+0x3edb518u,0);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c12bf;}
L24c114f:;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0x48u,0);}
goto L24c12bf;
L24c115b:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){goto L24c11c5;}
L24c116a:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c1174)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x2=v_d(eax);
x2=S_cvtdq2pd(x2,x2);
esp=esp-0x10u;
x2=S_mulsd(x2,v_q(M64(0x39901e8u,0)));
x0=x2;
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x2);
esp-=4;M32(esp,0)=esi;
CP(0x24c11ad)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
ecx=M32(ebp-0x48u,0);
esp=esp+0x18u;
ecx=ecx+eax;
eax=M32(esi,284);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
goto L24c12bf;
L24c11c5:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1231;}
L24c11cb:;
esi=M32(esi,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c11d6)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
eax=(edi+0xb21f0u);
x1=S_cvtdq2pd(x1,x1);
esp=esp-0x10u;
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x39903a8u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=eax;
CP(0x24c1215)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
esp=esp+0x18u;
ecx=(eax+esi);
eax=M32(edi+0xb230cu,0);
esi=(edi+0xb21f0u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
goto L24c12bf;
L24c1231:;
{u32 t=M32(esi,168);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x3990480u,0));
esp-=4;M32(esp,0)=esi;
M64(ebp-0x54u,0)=v_lo64(x0);
CP(0x24c124a)g_esp=esp;eax=f_24c06b0(0,0);esp+=4;
ecx=eax;
esp=esp+0xcu;
eax=M32(edi+0x28d58u,0);
eax=eax*M32(edi+0x28d54u,0);
M32(ebp-0x48u,0)=ecx;
{u32 a=eax,b=0x18c00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c1273;}
L24c1266:;
x0=v_q(M64(0x39903a8u,0));
M64(ebp-0x54u,0)=v_lo64(x0);
L24c1273:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x24c1281)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
esp=esp-0x10u;
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(ebp-0x54u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=esi;
CP(0x24c12b7)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
ecx=M32(ebp-0x48u,0);
esp=esp+0x18u;
ecx=ecx+eax;
L24c12bf:;
eax=M32(esi,284);
edx=M32(esi,280);
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c12dc;}
L24c12d2:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa>(i32)fb)){eax=edx;}
M32(ebp-0x48u,0)=eax;
L24c12dc:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c12e4;}
L24c12e0:;
ebx=eax;
goto L24c12e9;
L24c12e4:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=edx;}
L24c12e9:;
ecx=M32(ebp-0x4cu,0);
M32(ecx,0)=ebx;
ecx=M32(ebp-0x58u,0);
M32(ecx,0)=eax;
CP(0x24c12f8)g_esp=esp;f_24a26b0(0,0);esp+=4;
eax=M32(edi+0x28f7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c1332;}
L24c1302:;
{u32 a=M32(esi,124),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1332;}
L24c1307:;
{u32 a=M32(edi+0x2d10cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1332;}
L24c130f:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x39905c0u,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c132d)g_esp=esp;eax=f_24c1c90(0,0);esp+=4;
esp=esp+0x18u;
goto L24c1372;
L24c1332:;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1370;}
L24c133b:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c134d;}
L24c1344:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1370;}
L24c134d:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x28cd0b8u,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c136b)g_esp=esp;eax=f_24c1c90(0,0);esp+=4;
esp=esp+0x18u;
goto L24c1372;
L24c1370:;
eax=0;
L24c1372:;
{u32 a=M32(esi,608),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1386;}
L24c137b:;
ecx=0;
{u32 a=M32(edi+0xb27d8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
L24c1386:;
ecx=M32(ebp-0x58u,0);
edx=(eax+ebx);
eax=M32(ebp-0x4cu,0);
M32(eax,0)=edx;
ecx=M32(ecx,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
M32(eax,0)=edx;
{u32 a=M32(edi+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c13b7;}
L24c13a3:;
eax=M32(ebp-0x48u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c13b7:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c13da;}
L24c13c0:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c13da;}
L24c13c6:;
eax=M32(esi,24);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c13da:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x24c13e7)g_esp=esp;eax=f_24c3d00(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
edx=M32(ebx,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c1413;}
L24c13f3:;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1411;}
L24c13fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c1411:;
eax=edx;
L24c1413:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c1430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c1430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=M32(edi+0x2d1d4u,0);
esi=(edi+0xb21f0u);
edx=M32(edi+0x2d208u,0);
M32(ebp-0x4u,0)=edx;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c14fd;}
L24c145a:;
x0=v_q(M64(edi+0xb2c90u,0));
x1=v_q(M64(0x39900b8u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c148e;}
L24c1470:;
x0=S_subsd(x0,x1);
x0=S_divsd(x0,v_q(M64(0x28cd0d8u,0)));
eax=S_tt(v_g(x0));
edx=edx+eax;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=edx;}
edx=eax;
M32(ebp-0x4u,0)=eax;
L24c148e:;
{u32 a=M32(esi,268),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c14fd;}
L24c1497:;
if(((i32)fa>(i32)fb)){goto L24c14a2;}
L24c1499:;
{u32 a=M32(esi,264),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c14fd;}
L24c14a2:;
edx=M32(esi,260);
ecx=M32(esi,256);
CP(0x24c14b3)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(esi,268);
ecx=M32(esi,264);
M64(ebp-0xcu,0)=v_lo64(x0);
CP(0x24c14c9)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=v_q(M64(ebp-0xcu,0));
x2=S_divsd(x2,x0);
x1=v_q(M64(0x39900b8u,0));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L24c14fa;}
L24c14e0:;
x0=v_d(M32(ebp-0x4u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x2);
x0=S_divsd(x0,x1);
edx=S_tt(v_g(x0));
M32(ebp-0x4u,0)=edx;
goto L24c14fd;
L24c14fa:;
edx=M32(ebp-0x4u,0);
L24c14fd:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi+0xb2cccu,0);
M32(ebp,8)=ecx;
if((fa==fb)){goto L24c1627;}
L24c1513:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1627;}
L24c1520:;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c15fd;}
L24c152d:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1543;}
L24c1536:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c15fd;}
L24c1543:;
{u32 a=M32(esi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c1553;}
L24c1549:;
eax=M32(esi,172);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1555;}
L24c1553:;
eax=ecx;
L24c1555:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1587;}
L24c155a:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=eax;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x24c156c)g_esp=esp;eax=f_24c0630(0,0);esp+=4;
ecx=eax;
esp=esp+0xcu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
ebx=(edx+eax);
{u32 n=4;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
goto L24c17e9;
L24c1587:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c15e6;}
L24c158c:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c159c;}
L24c1595:;
ebx=edx;
goto L24c17ec;
L24c159c:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c15a9)g_esp=esp;eax=f_24c0630(0,0);esp+=4;
ebx=eax;
esp=esp+0xcu;
eax=M32(ebp,20);
{u32 a=M32(edi+eax*4+0xb2ce8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c17e9;}
L24c15bf:;
esi=M8(edi+eax+0xb35c4u,0);
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi-0x1u);
ecx=ecx*M32(ebp-0x4u,0);
ecx=ecx+ebx;
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c15d7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=(edi+0xb21f0u);
ebx=eax;
goto L24c17e9;
L24c15e6:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c15f3)g_esp=esp;eax=f_24c0630(0,0);esp+=4;
esp=esp+0xcu;
ebx=eax;
goto L24c17e9;
L24c15fd:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1609;}
L24c1602:;
ebx=edx;
goto L24c17ec;
L24c1609:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ecx*4+0x3edb518u,0);
if((fa!=fb)){goto L24c17ec;}
L24c161d:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
goto L24c17ec;
L24c1627:;
{u32 a=M32(esi,116),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c163e;}
L24c162d:;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c163e;}
L24c1632:;
ecx=edx;
ebx=edx;
M32(ebp,8)=ecx;
goto L24c17ec;
L24c163e:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L24c171b;}
L24c164e:;
{u32 a=M32(edi+0xb2cc8u,0),b=0x5fu;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if(((i32)fa<(i32)fb)){goto L24c16b8;}
L24c1659:;
ebx=M32(esi,28);
{u32 a=ebx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=M32(esi,24);}
esp-=4;M32(esp,0)=ebx;
CP(0x24c1669)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
esp=esp-0x10u;
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x3990508u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=esi;
CP(0x24c16a2)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
eax=eax+ebx;
esp=esp+0x18u;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=M32(ebp,8);}
ecx=eax;
M32(ebp,8)=ecx;
goto L24c17ec;
L24c16b8:;
esi=M32(esi,24);
esp-=4;M32(esp,0)=esi;
CP(0x24c16c1)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
eax=(edi+0xb21f0u);
x1=S_cvtdq2pd(x1,x1);
esp=esp-0x10u;
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=x1;
x0=S_mulsd(x0,v_q(M64(0x39903a8u,0)));
M64(esp,8)=v_lo64(x0);
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=eax;
CP(0x24c1700)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
ebx=M32(edi+0xb230cu,0);
eax=eax+esi;
esi=(edi+0xb21f0u);
esp=esp+0x18u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
goto L24c17e9;
L24c171b:;
x0=v_q(M64(0x3990480u,0));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M64(ebp-0xcu,0)=v_lo64(x0);
CP(0x24c172f)g_esp=esp;eax=f_24c06b0(0,0);esp+=4;
ecx=eax;
esp=esp+0xcu;
eax=M32(edi+0xb2cc4u,0);
M32(ebp-0x4u,0)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ebx=(edx+eax);
eax=0x1u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=M32(ebp-0x4u,0),b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=eax;}
eax=M32(edi+0x28d58u,0);
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=M32(ebp,8);}
eax=eax*M32(edi+0x28d54u,0);
{u32 a=eax,b=0x18c00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c1782;}
L24c1775:;
x0=v_q(M64(0x39903a8u,0));
M64(ebp-0xcu,0)=v_lo64(x0);
L24c1782:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x24c1790)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x4u,0));
esp=esp+0xcu;
x1=v_q(M64(0x3990018u,0));
x0=S_cvtdq2pd(x0,x0);
eax=(u32)(i32)(i16)eax;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulsd(x0,v_q(M64(0x398fd30u,0)));
esp=esp-0x10u;
x2=v_d(eax);
x2=S_cvtdq2pd(x2,x2);
x1=S_subsd(x1,x0);
x2=S_mulsd(x2,v_q(M64(0x39901e8u,0)));
x1=S_addsd(x1,v_q(M64(ebp-0xcu,0)));
x1=S_mulsd(x1,x2);
M64(esp,8)=v_lo64(x1);
M64(esp,0)=v_lo64(x2);
esp-=4;M32(esp,0)=esi;
CP(0x24c17e4)g_esp=esp;eax=f_24c1be0(0,0);esp+=4;
esp=esp+0x18u;
ebx=ebx+eax;
L24c17e9:;
ecx=M32(ebp,8);
L24c17ec:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c185d;}
L24c17f5:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c183f;}
L24c17fe:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c183f;}
L24c1807:;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1822;}
L24c1810:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c183f;}
L24c1819:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c183f;}
L24c1822:;
eax=M32(edi+0xb2cd4u,0);
eax=eax+M32(edi+0xb2cdcu,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=ebx+eax;
ecx=ecx+M32(edi+0xb2cd8u,0);
goto L24c185a;
L24c183f:;
eax=M32(edi+0xb2cd4u,0);
eax=eax+M32(edi+0xb2cdcu,0);
ebx=ebx-eax;
eax=M32(edi+0xb2cd8u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
L24c185a:;
M32(ebp,8)=ecx;
L24c185d:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1891;}
L24c1866:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1891;}
L24c186f:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1881;}
L24c1878:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c188a;}
L24c1881:;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1891;}
L24c188a:;
{u32 a=ebx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=M32(esi,24);}
L24c1891:;
CP(0x24c1896)g_esp=esp;f_24a26b0(0,0);esp+=4;
ecx=M32(edi+0x28f7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c18a9;}
L24c18a0:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c18b8;}
L24c18a9:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c18b8;}
L24c18af:;
{u32 a=M32(edi+0xb2cc8u,0),b=0x5fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c18f3;}
L24c18b8:;
eax=M32(ebp,20);
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp=esp-0x8u;
eax=M32(edi+eax*4+0xb2ce8u,0);
x0=v_q(M64(eax*8+0x28cd058u,0));
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c18e3)g_esp=esp;eax=f_24c1c90(0,0);esp+=4;
eax=eax+M32(ebp,8);
esp=esp+0x18u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(ebp,8)=ecx;
L24c18f3:;
{u32 a=M32(esi,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1958;}
L24c18fc:;
eax=M32(edi+0x28f7cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c1958;}
L24c1906:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1958;}
L24c190f:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1958;}
L24c1918:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c192a;}
L24c1921:;
{u32 a=M32(edi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1958;}
L24c192a:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(0x39905c0u,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c1948)g_esp=esp;eax=f_24c1c90(0,0);esp+=4;
eax=eax+ebx;
esp=esp+0x18u;
ebx=M32(esi,284);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
L24c1958:;
eax=M32(esi,284);
ecx=M32(esi,280);
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1975;}
L24c196b:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(ebp-0x4u,0)=eax;
L24c1975:;
ebx=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c1980;}
L24c197c:;
ebx=eax;
goto L24c1985;
L24c1980:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
L24c1985:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1992;}
L24c198e:;
edx=eax;
goto L24c19e9;
L24c1992:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c19a4;}
L24c199b:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c19c4;}
L24c19a4:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c19c4;}
L24c19aa:;
{u32 a=M32(edi+0xb2cc8u,0),b=0x5fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c19bf;}
L24c19b3:;
edx=M32(esi,28);
{u32 a=edx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=M32(esi,24);}
goto L24c19e9;
L24c19bf:;
edx=M32(esi,24);
goto L24c19e9;
L24c19c4:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x24c19cf)g_esp=esp;eax=f_24c3d00(0,0);esp+=4;edx=RG(edx);
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c19e9;}
L24c19d8:;
ecx=M32(esi,4);
{u32 a=ecx,b=M32(esi,152);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c19e7;}
L24c19e3:;
ebx=edx;
goto L24c19e9;
L24c19e7:;
edx=ebx;
L24c19e9:;
eax=M32(ebp,16);
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c1a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c1a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=S_tt(MD(esi+0xb2aa8u,0));
ebx=M32(esi+0xb22c0u,0);
eax=eax-M32(esi+0x2d10cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c1a2c;}
L24c1a25:;
eax=0x10u;
goto L24c1a34;
L24c1a2c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c1ac1;}
L24c1a34:;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0xb22c4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x24c1a43)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi+0xb22c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if(((i32)fa<(i32)fb)){goto L24c1a54;}
L24c1a4e:;
if(((i32)fa>(i32)fb)){goto L24c1a56;}
L24c1a50:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c1a56;}
L24c1a54:;
{u32 a=edi;u32 r=0-a;edi=r;}
L24c1a56:;
eax=M32(ebp,12);
eax=M32(eax,0);
ecx=eax*0x32u;
M32(ebp,8)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi+0xb22c4u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c1aa2;}
L24c1a81:;
if(((i32)fr>0)){goto L24c1a87;}
L24c1a83:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c1aa2;}
L24c1a87:;
eax=edi;
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1a94;}
L24c1a8e:;
if(((i32)fa>(i32)fb)){goto L24c1a96;}
L24c1a90:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24c1a96;}
L24c1a94:;
edi=ebx;
L24c1a96:;
edx=M32(ebp,12);
eax=M32(ebp,8);
eax=eax+edi;
M32(edx,0)=eax;
goto L24c1ac4;
L24c1aa2:;
eax=edi;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c1ab1;}
L24c1aab:;
if(((i32)fa<(i32)fb)){goto L24c1ab5;}
L24c1aad:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c1ab5;}
L24c1ab1:;
{u32 a=ebx;u32 r=0-a;ebx=r;}
edi=ebx;
L24c1ab5:;
edx=M32(ebp,12);
eax=M32(ebp,8);
eax=eax-edi;
M32(edx,0)=eax;
goto L24c1ac4;
L24c1ac1:;
edx=M32(ebp,12);
L24c1ac4:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1bce;}
L24c1ad1:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1bce;}
L24c1ade:;
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1bce;}
L24c1aeb:;
{u32 a=M32(esi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1b01;}
L24c1af4:;
{u32 a=M32(esi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c1bce;}
L24c1b01:;
{u32 a=M32(esi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c1bce;}
L24c1b0e:;
ecx=M32(esi+0xb22c8u,0);
eax=ecx;
edi=M32(esi+0xb22ccu,0);
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L24c1bce;}
L24c1b24:;
eax=M32(edx,0);
ebx=M32(esi+0xb2280u,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa<=(i32)fb)){ebx=eax;}
eax=ebx;
edx=(u32)((i32)eax>>31);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c1b45;}
L24c1b3b:;
if(((i32)fa<(i32)fb)){goto L24c1b41;}
L24c1b3d:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c1b45;}
L24c1b41:;
edi=ecx;
goto L24c1b47;
L24c1b45:;
edi=ebx;
L24c1b47:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(esi+0xb22ccu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x24c1b57)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(ebp-0x8u,0)=edx;
eax=ebx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u32)((i32)eax>>31);
ebx=eax;
eax=edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1b84;}
L24c1b76:;
if(((i32)fa>(i32)fb)){goto L24c1b7c;}
L24c1b78:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c1b84;}
L24c1b7c:;
M32(ebp-0x4u,0)=ebx;
M32(ebp,8)=eax;
goto L24c1b8a;
L24c1b84:;
M32(ebp-0x4u,0)=ecx;
M32(ebp,8)=edx;
L24c1b8a:;
eax=edi;
edx=(u32)((i32)eax>>31);
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1bb5;}
L24c1b92:;
if(((i32)fa>(i32)fb)){goto L24c1b99;}
L24c1b94:;
{u32 a=eax,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c1bb5;}
L24c1b99:;
eax=M32(ebp-0xcu,0);
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1bb0;}
L24c1ba3:;
if(((i32)fa>(i32)fb)){goto L24c1ba9;}
L24c1ba5:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c1bb0;}
L24c1ba9:;
edi=ebx;
M32(ebp-0xcu,0)=eax;
goto L24c1bb5;
L24c1bb0:;
edi=ecx;
M32(ebp-0xcu,0)=edx;
L24c1bb5:;
eax=M32(ebp,12);
ecx=M32(ebp-0x14u,0);
ecx=ecx+edi;
M32(eax,0)=ecx;
eax=edi;
edx=(u32)((i32)eax>>31);
{u32 t=(esi+0xb22c8u);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=(esi+0xb22ccu),c=(ca<cb)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
L24c1bce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c1be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L24c1be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,280);
ebx=eax;
esi=M32(edi,284);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
eax=M32(ebp,28);
if(((i32)fa>=(i32)fb)){goto L24c1c37;}
L24c1c01:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=esi;
CP(0x24c1c0d)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp,12);da=a;db=b;}
if((da>=db)){goto L24c1c34;}
L24c1c28:;
eax=M32(ebp,28);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1c01;}
L24c1c34:;
eax=M32(ebp,28);
L24c1c37:;
esi=M32(edi,284);
{u32 a=esi,b=M32(edi,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c1c77;}
L24c1c45:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ebx=esi;
CP(0x24c1c50)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp,20);da=a;db=b;}
if((da>=db)){goto L24c1c77;}
L24c1c6b:;
eax=M32(ebp,28);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1c45;}
L24c1c77:;
ebx=ebx-M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c1c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L24c1c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,280);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x24c1cac)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1b7740u;
esi=M32(ebx,284);
x1=v_d(eax);
eax=0x2932e0u;
if((fa==fb)){ecx=eax;}
x1=S_cvtdq2pd(x1,x1);
M32(ebp,8)=ecx;
x0=v_d(ecx);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp,20)));
eax=S_tt(v_g(x0));
M32(ebp,12)=eax;
{u32 a=esi,b=M32(ebx,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c1d81;}
L24c1d1b:;

L24c1d20:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c1d2b)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp,8);
esp=esp+0xcu;
eax=(u32)(i32)(i16)eax;
x0=v_d(ecx);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x0=S_cvtdq2pd(x0,x0);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c1d7f;}
L24c1d6c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebx,280);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1d20;}
L24c1d75:;
edi=edi-M32(ebp,16);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1d7f:;
edi=esi;
L24c1d81:;
edi=edi-M32(ebp,16);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c1d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L24c1d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(ecx+0xb227cu,0)=0x0u;
M32(ecx+0x28f88u,0)=0x0u;
eax=M32(ecx+eax*4+0xb30d8u,0);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L24c1eb6;}
L24c1dbd:;
switch(eax){case 0:goto L24c1dc4;case 1:goto L24c1de4;case 2:goto L24c1e04;case 3:goto L24c1eb6;case 4:goto L24c1e24;case 5:goto L24c1e4e;case 6:goto L24c1e78;default:BADJMP(0x24c1dbd,eax);}
L24c1dc4:;
M32(ecx+0x2dec0u,0)=0x1u;
M32(ecx+0x2dec4u,0)=0x1u;
M32(ecx+0x2dec8u,0)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1de4:;
M32(ecx+0x2dec0u,0)=0x1u;
M32(ecx+0x2dec4u,0)=0x0u;
M32(ecx+0x2dec8u,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1e04:;
M32(ecx+0x2dec0u,0)=0x1u;
M32(ecx+0x2dec4u,0)=0x1u;
M32(ecx+0x2dec8u,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1e24:;
M32(ecx+0x2dec0u,0)=0x0u;
M32(ecx+0x2dec4u,0)=0x1u;
M32(ecx+0x2dec8u,0)=0x0u;
M32(ecx+0xb227cu,0)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1e4e:;
M32(ecx+0x2dec0u,0)=0x1u;
M32(ecx+0x2dec4u,0)=0x0u;
M32(ecx+0x2dec8u,0)=0x0u;
M32(ecx+0xb227cu,0)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1e78:;
M32(ecx+0x2dec0u,0)=0x0u;
M32(ecx+0x2dec4u,0)=0x0u;
M32(ecx+0x2dec8u,0)=0x0u;
M32(ecx+0xb227cu,0)=0x1u;
M32(ecx+0x28f88u,0)=0x1u;
M32(ecx+0x29ca0u,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c1eb6:;
M32(ecx+0x2dec0u,0)=0x0u;
M32(ecx+0x2dec4u,0)=0x0u;
M32(ecx+0x2dec8u,0)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c1f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L24c1f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=0;

L24c1f10:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c1f19)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
{double a=v_g(x0),b=MD(ebp,8);da=a;db=b;}
if((da>=db)){goto L24c1f3d;}
L24c1f34:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c1f10;}
L24c1f3d:;
{u32 a=esi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffu;
edi=M32(esp,0);esp+=4;
if((fa!=fb)){eax=esi;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c1f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L24c1f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x24c1f63)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c1f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c1f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi+0xb2280u,0);
edx=M32(edi+0xb2308u,0);
M32(ebp-0x4u,0)=eax;
esi=(eax*8);
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax*8);
ecx=ecx-eax;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(edi+0x2d2ecu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
{u32 a=M32(edi+0xb27e8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa==fb)){goto L24c1fe1;}
L24c1fd9:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c221a;}
L24c1fe1:;
{u32 a=M32(edi+0x28fb4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c221a;}
L24c1fed:;
x0=v_q(M64(edi+0xb2220u,0));
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
M64(ebp-0xcu,0)=v_lo64(x0);
M32(ebx,0)=edx;
eax=M32(edi+0xb2834u,0);
M32(eax,116)=0x0u;
M32(edi+0xb245cu,0)=0x1u;
{u32 a=M32(edi+0xb27e8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c20af;}
L24c2024:;
eax=(esi+esi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c20af;}
L24c202f:;
{u32 a=M32(edi+0xb4118u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c20af;}
L24c2038:;
ecx=M32(edi+0x28fa0u,0);
esi=0;
edx=M32(edi+0x29028u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c208d;}
L24c204a:;
eax=M32(edi+0x28fa8u,0);
M32(ebp,8)=ecx;
L24c2053:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c207f;}
L24c2057:;
ebx=eax;

L24c2060:;
eax=M32(edx,0);
ecx=(esi+1);
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=esi;}
edx=edx+0x4u;
esi=ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2060;}
L24c2076:;
eax=M32(edi+0x28fa8u,0);
ecx=M32(ebp,8);
L24c207f:;
edx=edx+0x20u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((fa!=fb)){goto L24c2053;}
L24c208a:;
ebx=M32(ebp,16);
L24c208d:;
ecx=M32(edi+0x28fa8u,0);
ecx=ecx*M32(edi+0x28fa0u,0);
eax=esi*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c209e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x3cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c20af;}
L24c20a5:;
M32(edi+0xb2458u,0)=0x1u;
L24c20af:;
eax=M32(ebx,0);
M32(edi+0xb229cu,0)=eax;
ecx=M32(edi+0xb2318u,0);
edx=M32(edi+0xb231cu,0);
M32(edi+0xb22b4u,0)=edx;
M32(edi+0xb22bcu,0)=edx;
M32(edi+0xb22b0u,0)=ecx;
M32(edi+0xb22b8u,0)=ecx;
M32(edi+0xb2328u,0)=0x0u;
M32(edi+0xb232cu,0)=0x0u;
eax=M32(edi+0x28f98u,0);
edx=(u32)((i32)eax>>31);
esi=eax;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
edx=(u32)((i32)eax>>31);
{u32 n=9,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=esi;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c210c)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x24c211d)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
ecx=(u32)(i32)(i16)(u16)eax;
esp=esp+0xcu;
x2=v_d(esi);
x2=S_cvtdq2pd(x2,x2);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x1=v_q(M64(ebp-0xcu,0));
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
x2=S_mulsd(x2,x0);
x0=S_mulsd(x0,v_q(M64(0x28cd0c8u,0)));
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1b7740u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x2=S_divsd(x2,x0);
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c2189;}
L24c216a:;
x0=x1;
x0=S_addsd(x0,x1);
x1=v_q(M64(0x39907d8u,0));
x0=S_minsd(x0,x2);
x1=S_minsd(x1,x0);
M64(edi+0xb2220u,0)=v_lo64(x1);
L24c2189:;
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c220e;}
L24c2192:;
ecx=M32(edi+0xb4124u,0);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c220e;}
L24c219e:;

L24c21a0:;
eax=M32(edi+0xb4118u,0);
eax=eax*ecx;
eax=eax+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=eax*0x1a00u;
eax=M32(ebx,0);
ecx=M32(edx+edi+0xb4f2cu,0);
M32(edx+edi+0xb4eacu,0)=eax;
eax=M32(edx+edi+0xb4f28u,0);
M32(edx+edi+0xb4ec0u,0)=eax;
M32(edx+edi+0xb4ec4u,0)=ecx;
M32(edx+edi+0xb4ec8u,0)=eax;
M32(edx+edi+0xb4eccu,0)=ecx;
M32(edx+edi+0xb4f38u,0)=0x0u;
M32(edx+edi+0xb4f3cu,0)=0x0u;
M64(edx+edi+0xb4e30u,0)=v_lo64(x1);
ecx=M32(edi+0xb4124u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c21a0;}
L24c220e:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24c221a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24c2230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L24c2230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x24c2241)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1b7740u;
x1=v_d(eax);
eax=0x2932e0u;
if((fa==fb)){ecx=eax;}
x1=S_cvtdq2pd(x1,x1);
x0=v_d(ecx);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp,20)));
x0=S_divsd(x0,x1);
eax=S_tt(v_g(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=M32(ebp,16);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c22a2)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=9,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
ecx=0xc8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if(((i32)fa<(i32)fb)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c22c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24c22c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=M32(edi+0xb227cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+0xb2ce4u,0));
eax=M32(edi+0xb4074u,0);
M32(ebp-0x18u,0)=ebx;
ebx=M32(edi+0x29ca0u,0);
M32(ebp-0x1cu,0)=ebx;
ebx=0x1u;
edx=(u8)ecx;
M32(ebp-0x10u,0)=eax;
M8(ebp,11)=(u8)ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c23db;}
L24c2305:;
eax=(edi+0x2d458u);
M32(ebp-0xcu,0)=eax;
eax=(edi+0xb37c0u);
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;

L24c2320:;
eax=M32(eax,0);
M8(edi+0xb2ce4u,0)=(u8)ebx;
ebx=eax;
M32(edi+0xb21f4u,0)=eax;
{u32 a=M32(edi+0x2d214u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c235e;}
L24c2339:;
ecx=M32(edi+0xb233cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c235e;}
L24c2343:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ecx*8+0x28cd038u,0)));
ebx=S_tt(v_g(x0));
M32(edi+0xb21f4u,0)=ebx;
L24c235e:;
eax=M32(edi+0x28d58u,0);
eax=eax*M32(edi+0x28d54u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esi=eax;
edx=0x40u;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=6,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c2387)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(edi+0xb21fcu,0)=eax;
CP(0x24c2397)g_esp=esp;eax=f_24c1d90(0,0);esp+=4;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c23a6)g_esp=esp;eax=f_24c1430(0,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
ecx=0x1u;
esp=esp+0x18u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(edx,0)=ecx;
eax=eax+0x4u;
M32(ebp-0x4u,0)=ebx;
edx=edx+0x20u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c2320;}
L24c23d4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,11));
edx=M32(ebp-0x14u,0);
esi=M32(esp,0);esp+=4;
L24c23db:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edx;
M32(edi+0xb227cu,0)=eax;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edi;
M8(edi+0xb2ce4u,0)=(u8)ecx;
M32(edi+0x29ca0u,0)=eax;
CP(0x24c23fa)g_esp=esp;eax=f_24c1d90(0,0);esp+=4;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c2410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L24c2410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
{u32 t=M32(ecx+0x2d114u,0);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(eax*8+0x28cd058u,0));
eax=(ecx+0xb21f0u);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx+0x28f7cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x24c2445)g_esp=esp;eax=f_24c1c90(0,0);esp+=4;
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c2450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L24c2450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x24c2460)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1b7740u;
x1=v_d(eax);
eax=0x2932e0u;
if((fa==fb)){ecx=eax;}
x1=S_cvtdq2pd(x1,x1);
x0=v_d(ecx);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp,16)));
x0=S_divsd(x0,x1);
eax=S_tt(v_g(x0));
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c24c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24c24c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 a=M32(ecx+0x2d1c4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2500;}
L24c24cf:;
eax=M32(ecx+0xb2280u,0);
edx=M32(ecx+0xb2284u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=M32(ebp,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=M32(ecx+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2503;}
L24c24f4:;
{u32 a=M32(ecx+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
goto L24c2503;
L24c2500:;
eax=M32(ebp,12);
L24c2503:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx+0xb2288u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=M32(ecx+0x2d1b8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c2536;}
L24c2519:;
ecx=M32(ecx+0xb2280u,0);
ecx=ecx*eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c2536:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c2540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24c2540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=M32(ebx+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2565;}
L24c2550:;
eax=M32(ebp,16);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=M32(ebp,20);
M32(eax,0)=0x7fffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c2565:;
ecx=M32(ebx+0xb275cu,0);
eax=0x51eb851fu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=ecx*edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx+0xb2758u,0);
eax=0x51eb851fu;
ecx=ecx*edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax-ecx;
ecx=(eax-0x64u);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){ecx=eax;}
eax=M32(ebp,16);
M32(eax,0)=ecx;
ecx=(edi+100);
eax=M32(ebx+0xb2288u,0);
ecx=ecx+esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=M32(ebp,20);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c25d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24c25d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c25fd;}
L24c25e0:;
eax=M32(edi+0xb4118u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c25fd;}
L24c25ea:;
{u32 a=M32(edi+eax*4+0xc8778u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c25fd;}
L24c25f4:;
{u32 a=M32(edi+0xc8810u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c260e;}
L24c25fd:;
esp-=4;M32(esp,0)=edi;
CP(0x24c2603)g_esp=esp;eax=f_24c0410(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c26c3;}
L24c260e:;
esp-=4;M32(esp,0)=edi;
CP(0x24c2614)g_esp=esp;eax=f_24c3c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi+0x2deccu,0)=0x0u;
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(edi+0xcb455u,0)=0x1u;
if((fa==fb)){goto L24c26bb;}
L24c2635:;
eax=M32(edi+0xb4118u,0);
esp-=4;M32(esp,0)=esi;
esi=(edi+0xc877cu);
M32(edi+eax*4+0xc874cu,0)=0x1u;
eax=M32(edi+0xb4118u,0);
M32(edi+eax*4+0xc877cu,0)=0x1u;
eax=M32(edi+0xb4118u,0);
{u32 t=(edi+eax*4+0xc87dcu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi+0xc8810u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi+0xc8744u,0)=0x1u;
if((fa==fb)){goto L24c2683;}
L24c267e:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c268c;}
L24c2683:;
esp-=4;M32(esp,0)=edi;
CP(0x24c2689)g_esp=esp;eax=f_24e0d90(0,0);esp+=4;
esp=esp+0x4u;
L24c268c:;
eax=M32(edi+0xb4120u,0);
ecx=M32(edi+0xb4118u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c26ba;}
L24c269d:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c26b0;}
L24c26a3:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c26ba;}
L24c26a8:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c26a3;}
L24c26b0:;
M32(edi+0xc8744u,0)=0x0u;
L24c26ba:;
esi=M32(esp,0);esp+=4;
L24c26bb:;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c26c3:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c26d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c26d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c26fe;}
L24c26e0:;
{u8 a=M8(esi+0xc891cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L24c26fe;}
L24c26e9:;
{u32 a=M32(esi+0xb2264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c26fe;}
L24c26f2:;
M32(esi+0x28f7cu,0)=0x1u;
goto L24c2728;
L24c26fe:;
M32(esi+0x28f7cu,0)=0x0u;
eax=M32(esi+0x2d1ccu,0);
M32(esi+0xb2264u,0)=eax;
M32(esi+0xb2218u,0)=0x7d0u;
M32(esi+0xb2278u,0)=0x0u;
L24c2728:;
{u32 a=M32(esi+0xb224cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2787;}
L24c2731:;
{u32 a=M32(esi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c274b;}
L24c273a:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2740)g_esp=esp;eax=f_24be5b0(0,0);esp+=4;
eax=M32(esi+0xb225cu,0);
esp=esp+0x4u;
goto L24c2762;
L24c274b:;
eax=M32(esi+0xb2254u,0);
eax=eax+M32(esi+0xb2250u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb225cu,0)=eax;
L24c2762:;
ecx=M32(esi+0xb2264u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(esi+0xb224cu,0)=eax;
M32(esi+0x2dec4u,0)=0x1u;
M32(esi+0xb2210u,0)=0x7d0u;
L24c2787:;
{u32 a=M32(esi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2799;}
L24c2790:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2796)g_esp=esp;eax=f_24be8a0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L24c2799:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c27b3;}
L24c27a2:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c27b3;}
L24c27ab:;
esp-=4;M32(esp,0)=esi;
CP(0x24c27b1)g_esp=esp;eax=f_24c00e0(0,0);esp+=4;
goto L24c27b9;
L24c27b3:;
esp-=4;M32(esp,0)=esi;
CP(0x24c27b9)g_esp=esp;eax=f_24bffd0(0,0);esp+=4;
L24c27b9:;
esp=esp+0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c27c3)g_esp=esp;eax=f_24c3ee0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esi+0x28f80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2816;}
L24c27cf:;
eax=M32(esi+0xb2280u,0);
ecx=M32(esi+0xb2320u,0);
edx=(u32)((i32)eax>>31);
{u32 b=M32(esi+0xb22b8u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi+0xb22bcu,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=M32(esi+0xb2324u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c27f6;}
L24c27f0:;
if(((i32)fa<(i32)fb)){goto L24c27fe;}
L24c27f2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c27fe;}
L24c27f6:;
edx=M32(esi+0xb2324u,0);
eax=ecx;
L24c27fe:;
M32(esi+0xb22b8u,0)=eax;
M32(esi+0xb22bcu,0)=edx;
M32(esi+0xb22b0u,0)=eax;
M32(esi+0xb22b4u,0)=edx;
L24c2816:;
{u32 a=M32(esi+0x2d214u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2831;}
L24c281f:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2825)g_esp=esp;eax=f_24c44b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(esi+0xca0d0u,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c2831:;
M32(esi+0xca0d0u,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c2840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c2840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c28b4;}
L24c2850:;
eax=M32(esi+0x2d10cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c286c;}
L24c285a:;
{u8 a=M8(esi+0xc891cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L24c286c;}
L24c2863:;
{u32 a=M32(esi+0xb2264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c28b4;}
L24c286c:;
M32(esi+0x28f7cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c288a;}
L24c287a:;
{u32 a=M32(esi+0xb2264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c288a;}
L24c2883:;
eax=0x1u;
goto L24c288c;
L24c288a:;
eax=0;
L24c288c:;
M32(esi+0xb226cu,0)=eax;
eax=M32(esi+0x2d1ccu,0);
M32(esi+0xb2264u,0)=eax;
M32(esi+0xb2218u,0)=0x7d0u;
M32(esi+0xb2278u,0)=0x0u;
goto L24c28be;
L24c28b4:;
M32(esi+0x28f7cu,0)=0x1u;
L24c28be:;
{u32 a=M32(esi+0xb224cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2a77;}
L24c28cb:;
x1=v_q(M64(0x3990480u,0));
M32(esi+0xb2210u,0)=0x7d0u;
{u32 a=M32(esi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2902;}
L24c28e6:;
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2902;}
L24c28ef:;
esp-=4;M32(esp,0)=esi;
CP(0x24c28f5)g_esp=esp;eax=f_24be5b0(0,0);esp+=4;
x1=v_q(M64(0x3990480u,0));
esp=esp+0x4u;
goto L24c292f;
L24c2902:;
eax=M32(esi+0xb2254u,0);
eax=eax+M32(esi+0xb2250u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c2924;}
L24c2918:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c2929;}
L24c291d:;
eax=0x14u;
goto L24c2929;
L24c2924:;
eax=0xau;
L24c2929:;
M32(esi+0xb225cu,0)=eax;
L24c292f:;
eax=M32(esi+0xb22d8u,0);
M32(esi+0xb2464u,0)=0xau;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c295b;}
L24c2943:;
x1=v_d(M32(esi+0xb22dcu,0));
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
L24c295b:;
{u32 a=M32(esi+0x2d10cu,0),b=0x1eu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c2a18;}
L24c2968:;
eax=M32(esi+0xb2308u,0);
ecx=(eax*8);
ecx=ecx-eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(esi+0xb229cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c29a9;}
L24c2982:;
{double a=v_g(x1),b=MD(0x3990668u,0);da=a;db=b;}
if((!(da>db))){goto L24c29a9;}
L24c298c:;
eax=M32(esi+0xb225cu,0);
ecx=0xfu;
eax=(eax+eax*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esi+0xb2460u,0);
goto L24c29c6;
L24c29a9:;
ecx=M32(esi+0xb2460u,0);
{u32 a=ecx,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c29cc;}
L24c29b4:;
eax=M32(esi+0xb225cu,0);
edx=0x6u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
L24c29c6:;
M32(esi+0xb225cu,0)=eax;
L24c29cc:;
eax=ecx*0xfa0u;
ecx=ecx+0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c29d6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=0x1f4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esi+0xb2210u,0)=eax;
ecx=(eax+eax*2);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c2a0d;}
L24c2a01:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c2a12;}
L24c2a06:;
eax=0xfu;
goto L24c2a12;
L24c2a0d:;
eax=0x5u;
L24c2a12:;
M32(esi+0xb2464u,0)=eax;
L24c2a18:;
{u32 t=M32(esi+0xb2264u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x24c2a24)g_esp=esp;eax=f_24bfd60(0,0);esp+=4;
eax=M32(esi+0xb225cu,0);
esp=esp+0x8u;
M32(esi+0xb224cu,0)=eax;
M32(esi+0x2dec4u,0)=0x1u;
M32(esi+0xb2274u,0)=0x0u;
M32(esi+0xb2448u,0)=0x0u;
{u32 a=M32(esi+0xb27d8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2a77;}
L24c2a5a:;
{u32 a=M32(esi+0x2d2a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2a77;}
L24c2a63:;
M32(esi+0xb2274u,0)=0x1u;
M32(esi+0xb2448u,0)=0x1u;
L24c2a77:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2ab6;}
L24c2a80:;
edx=M32(esi+0x2d1b4u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(esi+0xb2280u,0);
ecx=edi*0x19u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c2aa8;}
L24c2a94:;
edx=edx*edi;
eax=0x51eb851fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
ecx=edx;
L24c2aa8:;
eax=M32(esi+0xb2288u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if(((i32)fa<=(i32)fb)){eax=ecx;}
goto L24c2abf;
L24c2ab6:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2abc)g_esp=esp;eax=f_24c0290(0,0);esp+=4;
esp=esp+0x4u;
L24c2abf:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c2ac6)g_esp=esp;eax=f_24c3ee0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2ae4;}
L24c2ad2:;
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2ae4;}
L24c2adb:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2ae1)g_esp=esp;eax=f_24be8a0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L24c2ae4:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c2af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c2af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi+0xb4118u,0);
ecx=ecx*M32(esi+0xb4124u,0);
eax=M32(esi+0xb411cu,0);
edi=M32(esi+0xb2280u,0);
ecx=ecx+eax;
{u32 a=M32(esi+0xc88acu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2b2f;}
L24c2b1e:;
eax=eax*0x1a00u;
M32(eax+esi+0xb676cu,0)=0x0u;
L24c2b2f:;
ebx=M32(esi+0x2d10cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c2b45;}
L24c2b39:;
{u8 a=M8(esi+0xc8889u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2bf9;}
L24c2b45:;
{u8 a=M8(esi+0xc891cu,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L24c2bf9;}
L24c2b52:;
{u32 a=M32(esi+0x2d1c8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2b7c;}
L24c2b5b:;
eax=M32(esi+0xc86e0u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi+0x2d1ccu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c2b62);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c2b7c;}
L24c2b6c:;
{u8 a=M8(esi+0xc8889u,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2b7c;}
L24c2b74:;
{u32 a=M32(esi+0xb4118u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2bf9;}
L24c2b7c:;
{u32 a=M32(esi+0xc8874u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2b8e;}
L24c2b85:;
{u32 a=M32(esi+0xb4118u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2bf9;}
L24c2b8e:;
M32(esi+0x28f7cu,0)=0x1u;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2c67;}
L24c2ba5:;
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2c67;}
L24c2bb2:;
ecx=ecx*0x1a00u;
{u32 a=M32(esi+0xb4118u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2bd9;}
L24c2bc1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c2bd9;}
L24c2bc5:;
eax=0;
esp-=4;M32(esp,0)=esi;
M32(ecx+esi+0xb676cu,0)=eax;
CP(0x24c2bd4)g_esp=esp;eax=f_24c00e0(0,0);esp+=4;
goto L24c2c62;
L24c2bd9:;
eax=M32(esi+0xb411cu,0)*0x1a00u;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi+0xb676cu,0);
M32(ecx+esi+0xb676cu,0)=eax;
CP(0x24c2bf7)g_esp=esp;eax=f_24c00e0(0,0);esp+=4;
goto L24c2c62;
L24c2bf9:;
M32(esi+0x28f7cu,0)=0x0u;
M32(esi+0xb2278u,0)=0x0u;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2c67;}
L24c2c16:;
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2c67;}
L24c2c1f:;
{u32 a=M32(esi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c2c31;}
L24c2c28:;
esp-=4;M32(esp,0)=esi;
SG(esi);SG(edi);CP(0x24c2c2e)g_esp=esp;eax=f_24e1fc0(0,0);esp+=4;
esp=esp+0x4u;
L24c2c31:;
eax=M32(esi+0xb4118u,0);
eax=eax*M32(esi+0xb4124u,0);
esp-=4;M32(esp,0)=esi;
eax=eax+M32(esi+0xb411cu,0);
eax=eax*0x1a00u;
M32(eax+esi+0xb676cu,0)=0x1u;
{u32 t=(esi+0xb2580u),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)&b);}
CP(0x24c2c62)g_esp=esp;eax=f_24bffd0(0,0);esp+=4;
L24c2c62:;
edi=eax;
esp=esp+0x4u;
L24c2c67:;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x24c2c6d)g_esp=esp;eax=f_24e1cf0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=M32(esi+0xc86ccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2d32;}
L24c2c7d:;
ecx=M32(esi+0xb411cu,0);
eax=ecx*0x1a00u;
{u32 a=M32(eax+esi+0xb676cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2cc3;}
L24c2c93:;
eax=M32(esi+0xb4118u,0);
{u32 a=M32(esi+0xb4120u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax-0x1u);
if((fa!=fb)){ecx=eax;}
eax=M32(esi+ecx*8+0xc86d0u,0);
M32(esi+0x2de98u,0)=eax;
M32(esi+0xb2580u,0)=0x3u;
ecx=M32(esi+0xb411cu,0);
L24c2cc3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c2d4f;}
L24c2ccb:;
{u32 a=M32(esi+0xb676cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2cff;}
L24c2cd3:;
eax=M32(esi+0xb4118u,0);
{u32 a=M32(esi+0xb4120u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax-0x1u);
if((fa!=fb)){ecx=eax;}
eax=M32(esi+ecx*8+0xc86d0u,0);
M32(esi+0x2de9cu,0)=eax;
M32(esi+0x2ded8u,0)=0x1u;
goto L24c2d4f;
L24c2cff:;
{u32 a=M32(esi+0xb224cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2d4f;}
L24c2d08:;
M32(esi+0xb225cu,0)=0x14u;
M32(esi+0xb224cu,0)=0x14u;
M32(esi+0x2ded4u,0)=0x1u;
M32(esi+0xb2210u,0)=0x7d0u;
goto L24c2d4f;
L24c2d32:;
{u32 a=M32(esi+0xc86c8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2d4f;}
L24c2d3b:;
M32(esi+0xb224cu,0)=0x7fffffffu;
M32(esi+0xb225cu,0)=0x7fffffffu;
L24c2d4f:;
{u8 a=M8(esi+0xc8888u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2ecb;}
L24c2d5c:;
{u32 a=M32(esi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2d72;}
L24c2d65:;
{u32 a=M32(esi+0xb4124u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c2ec0;}
L24c2d72:;
{u32 a=M32(esi+0xc8600u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2ec0;}
L24c2d7f:;
eax=M32(esi+0xb4120u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c2ec0;}
L24c2d8e:;
{u32 a=M32(esi+0xb4124u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c2ec0;}
L24c2d9b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2ec0;}
L24c2da4:;
M32(esi+0x28f80u,0)=0x0u;
M8(esi+0x28f8cu,0)=0x1u;
M32(esi+0x28f7cu,0)=0x1u;
M32(esi+0x2deccu,0)=0x1u;
M32(esi+0x2ded0u,0)=0x1u;
M32(esi+0x2ded4u,0)=0x1u;
M32(esi+0x2ded8u,0)=0x1u;
{u32 a=M32(esi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e13;}
L24c2df0:;
M32(esi+0x2de94u,0)=0x0u;
M32(esi+0x2de98u,0)=0x1u;
M32(esi+0x2de9cu,0)=0x2u;
goto L24c2ec0;
L24c2e13:;
edx=0;
M32(esi+0x2de94u,0)=0xffffffffu;
M32(esi+0x2de98u,0)=0xffffffffu;
ecx=0;
M32(esi+0x2de9cu,0)=0xffffffffu;

L24c2e40:;
{u8 a=M8(esi+ecx+0xc888bu,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+1);
if((fa!=fb)){eax=edx;}
edx=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e66;}
L24c2e55:;
{u32 a=M32(esi+0x2de94u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e90;}
L24c2e5e:;
M32(esi+0x2de94u,0)=ecx;
goto L24c2e90;
L24c2e66:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e7c;}
L24c2e6b:;
{u32 a=M32(esi+0x2de98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e90;}
L24c2e74:;
M32(esi+0x2de98u,0)=ecx;
goto L24c2e90;
L24c2e7c:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e90;}
L24c2e81:;
{u32 a=M32(esi+0x2de9cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2e90;}
L24c2e8a:;
M32(esi+0x2de9cu,0)=ecx;
L24c2e90:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c2e40;}
L24c2e96:;
{u32 a=M32(esi+0x2de98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2eab;}
L24c2e9f:;
eax=M32(esi+0x2de94u,0);
M32(esi+0x2de98u,0)=eax;
L24c2eab:;
{u32 a=M32(esi+0x2de9cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2ec0;}
L24c2eb4:;
eax=M32(esi+0x2de94u,0);
M32(esi+0x2de9cu,0)=eax;
L24c2ec0:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2ec6)g_esp=esp;eax=f_24bffd0(0,0);esp+=4;
esp=esp+0x4u;
edi=eax;
L24c2ecb:;
{u32 a=M32(esi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2edd;}
L24c2ed4:;
esp-=4;M32(esp,0)=esi;
CP(0x24c2eda)g_esp=esp;eax=f_24be8a0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L24c2edd:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x24c2ee4)g_esp=esp;eax=f_24c3ee0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esi+0x28f80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3040;}
L24c2ef4:;
eax=M32(esi+0xb4118u,0);
edx=M32(esi+0xc88e0u,0);
ecx=M32(esi+0xc88e4u,0);
ebx=M32(esi+0xb411cu,0);
{u32 b=M32(esi+eax*8+0xc88e8u,0),a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=edx;
{u32 c=(ca<cb)?1:0;u32 b=M32(esi+eax*8+0xc88ecu,0),a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(esi+0xb4124u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c3040;}
L24c2f2e:;

L24c2f30:;
eax=M32(esi+0xb4118u,0);
eax=eax*ecx;
eax=eax+ebx;
edi=eax*0x1a00u;
{u32 a=M32(esi+0xc8894u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c2f8e;}
L24c2f4a:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c2f8e;}
L24c2f4f:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c2f8e;}
L24c2f56:;
if(((i32)fr>0)){goto L24c2f5c;}
L24c2f58:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c2f8e;}
L24c2f5c:;
{u32 a=M32(esi+0xc86e0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c2f8e;}
L24c2f65:;
ecx=M32(ebp,8);
edx=eax;
CP(0x24c2f6f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(0x3990a80u,0));
x1=S_divsd(x1,x0);
x0=v_d(M32(edi+esi+0xb5098u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
goto L24c2fa4;
L24c2f8e:;
x0=v_d(M32(edi+esi+0xb5098u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(edi+esi+0xb50a0u,0)));
L24c2fa4:;
eax=S_tt(v_g(x0));
edx=(u32)((i32)eax>>31);
{u32 t=(edi+esi+0xb4ec8u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(edi+esi+0xb4ec8u,0);
{u32 t=(edi+esi+0xb4eccu),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(edi+esi+0xb4eccu,0);
edx=M32(edi+esi+0xb4f30u,0);
{u32 a=ecx,b=M32(edi+esi+0xb4f34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c2fdb;}
L24c2fd5:;
if(((i32)fa<(i32)fb)){goto L24c2fe4;}
L24c2fd7:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c2fe4;}
L24c2fdb:;
ecx=M32(edi+esi+0xb4f34u,0);
eax=edx;
L24c2fe4:;
M32(edi+esi+0xb4ec8u,0)=eax;
M32(edi+esi+0xb4eccu,0)=ecx;
M32(edi+esi+0xb4ec0u,0)=eax;
M32(edi+esi+0xb4ec4u,0)=ecx;
{u32 a=ebx,b=M32(esi+0xb411cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c302e;}
L24c3008:;
M32(esi+0xb22b8u,0)=eax;
M32(esi+0xb22bcu,0)=ecx;
eax=M32(edi+esi+0xb4ec0u,0);
M32(esi+0xb22b0u,0)=eax;
eax=M32(edi+esi+0xb4ec4u,0);
M32(esi+0xb22b4u,0)=eax;
L24c302e:;
ecx=M32(esi+0xb4124u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp,8);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c2f30;}
L24c3040:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c3050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L24c3050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L24c307c;}
L24c305f:;
{u32 a=M32(ecx,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c307c;}
L24c3065:;
ebx=M32(ebp,16);
eax=M32(ecx,128);
M32(ebx,168)=eax;
eax=M32(ecx,128);
goto L24c30a7;
L24c307c:;
eax=M32(ecx,132);
eax=eax+M32(ecx,128);
ebx=M32(ebp,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,168)=eax;
eax=M32(ecx,132);
eax=eax+M32(ecx,128);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L24c30a7:;
M32(ebx,172)=eax;
edi=(ebx+384);
eax=M32(ecx,132);
esi=edi;
M32(ebx,16)=eax;
x0=(V){0,0,0,0};
eax=M32(ecx,128);
ecx=M32(ebx,292);
M32(ebx,20)=eax;
eax=M32(ebx,288);
M32(ebx,192)=eax;
M32(ebx,200)=eax;
eax=M32(ebx,144);
M32(ebx,196)=ecx;
M32(ebx,204)=ecx;
ecx=0x30u;
M32(ebx,232)=eax;
M32(ebx,236)=eax;
M32(ebx,240)=eax;
M32(ebx,244)=eax;
M32(ebx,256)=0x0u;
M32(ebx,260)=0x0u;
M32(ebx,264)=0x0u;
M32(ebx,268)=0x0u;
M32(ebx,272)=0x0u;
M32(ebx,276)=0x0u;
M32(ebx,624)=0x0u;
M32(ebx,612)=0x0u;
M32(ebx,628)=0xau;
M32(ebx,584)=0x0u;
M32(ebx,588)=0x0u;
M32(ebx,608)=0x0u;
M32(ebx,636)=0x0u;
M32(ebx,592)=0xffffffffu;
M32(ebx,596)=0x0u;
M32(ebx,616)=0x0u;
M32(ebx,620)=0x0u;
M32(ebx,600)=0x0u;
M32(ebx,604)=0x0u;
M32(ebx,376)=0x96u;
M32(ebx,380)=0x64u;
M32(ebx,632)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
edi=edi+0x8u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
M32(ebx,120)=0x8u;
M32(ebx,124)=0x0u;
M32(ebx,128)=0x0u;
M32(ebx,132)=0x0u;
M32(ebx,136)=0x0u;
M32(ebx,92)=0x0u;
eax=M32(esi,128);
M32(ebx,156)=eax;
M32(ebx,160)=0x0u;
M32(ebx,164)=0x0u;
M64(ebx,176)=v_lo64(x0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
CP(0x24c326d)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
x0=v_d(eax);
eax=0x10u;
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
M64(ebx,184)=v_lo64(x0);
x0=MV(0x399a120u,0);
MV(ebx,48)=x0;
MV(ebx,64)=x0;
M64(ebx,80)=v_lo64(x0);
edx=M32(esi,320);
M32(ebx,96)=edx;
edi=M32(esi,324);
M32(ebx,100)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c3328;}
L24c32b8:;
eax=M32(esi,12);
eax=eax*M32(esi,8);
x0=v_q(M64(esi,24));
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=S_mulsd(x0,v_q(M64(0x3990110u,0)));
edx=S_tt(v_g(x0));
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c32e8;}
L24c32e1:;
edx=0x4u;
goto L24c32f3;
L24c32e8:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if(((i32)fa>(i32)fb)){edx=eax;}
L24c32f3:;
x0=v_q(M64(0x28cd0d0u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>=db)){goto L24c3320;}
L24c3301:;
x1=S_mulsd(x1,v_q(M64(0x3990680u,0)));
x1=S_divsd(x1,x0);
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x1));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
edx=eax;
L24c3320:;
M32(ebx,96)=edx;
eax=0x10u;
L24c3328:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c3354;}
L24c332c:;
x0=v_q(M64(esi,24));
edi=edx;
x0=S_mulsd(x0,v_q(M64(0x39903a8u,0)));
ecx=S_tt(v_g(x0));
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=ecx;
eax=eax&0x1u;
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=ecx;}
M32(ebx,100)=edi;
L24c3354:;
eax=(edi+edx);
M32(ebx,648)=0x0u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebx,652)=0x0u;
edi=M32(esp,0);esp+=4;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=M32(esp,0);esp+=4;
M32(ebx,108)=eax;
M32(ebx,656)=0x0u;
M32(ebx,660)=0x0u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24c3390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24c3390:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x3edb918u;
esp-=4;M32(esp,0)=0x3edb518u;
esp-=4;M32(esp,0)=0x3edb118u;
esp-=4;M32(esp,0)=0x3edad18u;
esp-=4;M32(esp,0)=0x3eda918u;
esp-=4;M32(esp,0)=0x3eda518u;
CP(0x24c33b5)g_esp=esp;eax=f_24c07e0(0,0);esp+=4;
esp=esp+0x1cu;
esp+=4;return eax;
}
u32 f_24c33c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24c33c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(esi+0xb2ce4u,0);
if((fa!=fb)){goto L24c33ff;}
L24c33df:;
{u32 a=M32(esi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L24c33f5;}
L24c33eb:;
CP(0x24c33f0)g_esp=esp;eax=f_24c0be0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L24c340b;
L24c33f5:;
CP(0x24c33fa)g_esp=esp;eax=f_24c0e40(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L24c340b;
L24c33ff:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x24c3408)g_esp=esp;eax=f_24c1430(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L24c340b:;
{u32 a=M32(esi+0xb271cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3434;}
L24c3414:;
{u32 a=M32(esi+0xb26a8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3423;}
L24c341d:;
eax=eax-M32(esi+0xb26acu,0);
L24c3423:;
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c342e;}
L24c3427:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c342e:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c3434;}
L24c3432:;
M32(edi,0)=eax;
L24c3434:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c3440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c3440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
esp=esp-0x10u;
eax=M32(ebp,16);
{u32 n=3,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=esi;
edi=M32(esi+0x28fb4u,0);
M32(esi+0xb21f8u,0)=ecx;
CP(0x24c346a)g_esp=esp;eax=f_24c41a0(0,0);esp+=4;
x2=v_q(M64(0x39901e8u,0));
esp=esp+0x4u;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3552;}
L24c3482:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3552;}
L24c348f:;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c34a1;}
L24c3498:;
{u32 a=M32(esi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c34c8;}
L24c34a1:;
{u32 a=M32(esi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c35ba;}
L24c34ae:;
{u32 a=M32(esi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c35ba;}
L24c34bb:;
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c35ba;}
L24c34c8:;
ecx=M32(esi+0xb229cu,0);
M32(esi+0xb2204u,0)=edi;
eax=(edi+ecx*2);
ecx=ecx+0x2u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb229cu,0)=eax;
{u32 t=(esi+0xb2294u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=M32(esi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x24c34f9)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(esi+0xb2294u,0);
esp=esp+0xcu;
x2=v_q(M64(0x39901e8u,0));
{u32 t=(esi+0xb2290u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)eax;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x1=v_d(eax);
eax=M32(esi+0xb2290u,0);
x1=S_cvtdq2pd(x1,x1);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c3528);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x1=S_mulsd(x1,x2);
M32(esi+0xb228cu,0)=eax;
x1=S_addsd(x1,v_q(M64(esi+0xb22a0u,0)));
M64(esi+0xb22a0u,0)=v_lo64(x1);
x1=S_divsd(x1,x0);
M64(esi+0xb22a8u,0)=v_lo64(x1);
goto L24c35ba;
L24c3552:;
ecx=M32(esi+0xb2298u,0);
M32(esi+0xb2200u,0)=edi;
eax=(ecx+1);
eax=(edi+eax*2);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb2298u,0)=eax;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c35ba;}
L24c3578:;
ecx=M32(esi+0xb4124u,0);
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c35ba;}
L24c3584:;
eax=M32(esi+0xb4118u,0);
eax=eax*ecx;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=eax*0x1a00u;
eax=M32(esi+0xb2200u,0);
M32(ecx+esi+0xb4e10u,0)=eax;
eax=M32(esi+0xb2298u,0);
M32(ecx+esi+0xb4ea8u,0)=eax;
ecx=M32(esi+0xb4124u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3584;}
L24c35ba:;
{u32 a=edi,b=M32(esi+0xb2208u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c35f2;}
L24c35c2:;
ecx=M32(esi+0x28f7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c35f2;}
L24c35cc:;
{u32 a=M32(esi+0xb2260u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if((fa!=fb)){goto L24c35fe;}
L24c35d7:;
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c35f2;}
L24c35e0:;
{u32 a=M32(esi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c35fe;}
L24c35e9:;
{u32 a=M32(esi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c35fe;}
L24c35f2:;
M32(esi+0xb2208u,0)=edi;
eax=M32(esi+0x28f7cu,0);
L24c35fe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c360b;}
L24c3602:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3611;}
L24c360b:;
M32(esi+0xb220cu,0)=edi;
L24c3611:;
eax=M32(esi+0xb21f8u,0);
edi=M32(esi+0xb22b8u,0);
edx=(u32)((i32)eax>>31);
ecx=edx;
M32(ebp,16)=eax;
edx=M32(esi+0xb22bcu,0);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi+0xb2324u,0);
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a-b-c);edx=r;}
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi+0xb2320u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c3647;}
L24c3641:;
if(((i32)fa<(i32)fb)){goto L24c364b;}
L24c3643:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c364b;}
L24c3647:;
edi=ebx;
edx=eax;
L24c364b:;
M32(esi+0xb22b8u,0)=edi;
ecx=edi;
M32(esi+0xb22bcu,0)=edx;
eax=edx;
{u32 a=M32(esi+0x2d2ecu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3696;}
L24c3664:;
{u32 a=M32(esi+0x2d1f8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3696;}
L24c366d:;
eax=M32(esi+0xb2324u,0);
ecx=ebx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c368a;}
L24c3680:;
if(((i32)fa>(i32)fb)){goto L24c3686;}
L24c3682:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c368a;}
L24c3686:;
ecx=edi;
eax=edx;
L24c368a:;
M32(esi+0xb22b8u,0)=ecx;
M32(esi+0xb22bcu,0)=eax;
L24c3696:;
M32(esi+0xb22b0u,0)=ecx;
M32(esi+0xb22b4u,0)=eax;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c373b;}
L24c36af:;
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c373b;}
L24c36bc:;
edx=M32(esi+0xb411cu,0);
ecx=M32(esi+0xb4124u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c373b;}
L24c36cd:;

L24c36d0:;
eax=M32(esi+0xb4118u,0);
eax=eax*ecx;
eax=eax+edx;
ecx=eax*0x1a00u;
eax=M32(ecx+esi+0xb4ec8u,0);
{u32 b=M32(ebp,16),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ecx+esi+0xb4eccu,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x4u,0),a=edi;u32 r=(u32)(a-b-c);edi=r;}
ebx=M32(ecx+esi+0xb4f30u,0);
{u32 a=edi,b=M32(ecx+esi+0xb4f34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c370b;}
L24c3705:;
if(((i32)fa<(i32)fb)){goto L24c3714;}
L24c3707:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c3714;}
L24c370b:;
edi=M32(ecx+esi+0xb4f34u,0);
eax=ebx;
L24c3714:;
M32(ecx+esi+0xb4ec8u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx+esi+0xb4eccu,0)=edi;
M32(ecx+esi+0xb4ec0u,0)=eax;
M32(ecx+esi+0xb4ec4u,0)=edi;
ecx=M32(esi+0xb4124u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c36d0;}
L24c373b:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c37bf;}
L24c3744:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c37bf;}
L24c374d:;
ecx=M32(esi+0xb22d8u,0);
edx=M32(esi+0xb21f4u,0);
edi=M32(esi+0xb21f8u,0);
eax=(edx+ecx*2);
ecx=ecx+0x2u;
eax=eax+ecx;
ecx=M32(esi+0xb22dcu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb22d8u,0)=eax;
eax=(edi+ecx*2);
ecx=ecx+0x2u;
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb22dcu,0)=eax;
eax=M32(esi+0xb22e0u,0);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edx+16);
eax=eax+ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb22e0u,0)=eax;
eax=M32(esi+0xb22e4u,0);
ecx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(edi+16);
eax=eax+ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb22e4u,0)=eax;
goto L24c37c5;
L24c37bf:;
edi=M32(esi+0xb21f8u,0);
L24c37c5:;
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=eax;
edi=edx;
{u32 b=M32(esi+0xb22f0u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esi+0xb22f0u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esi+0xb22f4u,0),a=edi;u32 r=(u32)(a+b+c);edi=r;}
M32(esi+0xb22f4u,0)=edi;
{u32 a=M32(esi+0x28f80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c37f5;}
L24c37ed:;
eax=M32(esi+0xb2280u,0);
goto L24c37f7;
L24c37f5:;
eax=0;
L24c37f7:;
edx=(u32)((i32)eax>>31);
{u32 t=(esi+0xb22f8u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+0xb22fcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 b=M32(esi+0xb22f8u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esi+0xb2300u,0)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=M32(esi+0xb22fcu,0),a=edi;u32 r=(u32)(a-b-c);edi=r;}
M32(esi+0xb2304u,0)=edi;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3900;}
L24c3829:;
{u32 a=M32(esi+0x2d1c0u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c383b;}
L24c3832:;
{u32 a=M32(esi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3888;}
L24c383b:;
{u32 a=M32(esi+0x2d1d0u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3888;}
L24c3844:;
{u32 a=M32(esi+0x2d2a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3888;}
L24c384d:;
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3888;}
L24c3856:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3888;}
L24c385f:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3888;}
L24c3868:;
M32(esi+0xb2248u,0)=0x0u;
M32(esi+0xb2274u,0)=0x0u;
M32(esi+0xb2278u,0)=0x1u;
goto L24c38f3;
L24c3888:;
{u32 a=M32(esi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c38d3;}
L24c3891:;
{u32 a=M32(esi+0xb2274u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0xb2248u,0)=0x0u;
if((fa!=fb)){goto L24c38c0;}
L24c38a4:;
{u32 a=M32(esi+0x2d1c4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c38b6;}
L24c38ad:;
{u8 a=M8(esi+0xb2ce4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c38c0;}
L24c38b6:;
M32(esi+0xb2278u,0)=0x0u;
L24c38c0:;
eax=M32(esi+0xb224cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c38f3;}
L24c38ca:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi+0xb224cu,0)=eax;
goto L24c38f3;
L24c38d3:;
{u32 a=M32(esi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c38f3;}
L24c38dc:;
eax=M32(esi+0xb224cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c38ed;}
L24c38e6:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi+0xb224cu,0)=eax;
L24c38ed:;
{u32 t=(esi+0xb2248u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24c38f3:;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c397b;}
L24c3900:;
{u32 a=M32(esi+0xc86ccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c397b;}
L24c3909:;
{u32 a=M32(esi+0xb411cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c397b;}
L24c3912:;
{u32 a=M32(esi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3927;}
L24c391b:;
M32(esi+0xb2248u,0)=0x0u;
goto L24c392d;
L24c3927:;
{u32 t=(esi+0xb2248u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24c392d:;
eax=M32(esi+0xb224cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c393e;}
L24c3937:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esi+0xb224cu,0)=eax;
L24c393e:;
edx=0x1u;
{u32 a=M32(esi+0xb4124u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c397b;}
L24c394b:;

L24c3950:;
eax=M32(esi+0xb4118u,0);
eax=eax*M32(esi+0xb4124u,0);
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=eax*0x1a00u;
eax=M32(esi+0xb2248u,0);
M32(ecx+esi+0xb4e58u,0)=eax;
{u32 a=edx,b=M32(esi+0xb4124u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3950;}
L24c397b:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c398d;}
L24c3984:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3997;}
L24c398d:;
M32(esi+0xb2268u,0)=0x0u;
L24c3997:;
{u32 a=M32(esi+0x28f80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c39ac;}
L24c39a0:;
{u32 t=(esi+0xb2268u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+0xb2264u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L24c39ac:;
eax=M32(esi+0x2d1c4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c39e7;}
L24c39b6:;
eax=M32(esi+0xb2340u,0);
ecx=0;
{u32 a=eax,b=M32(esi+0xb233cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esi+0xca0d0u,0)=ecx;
eax=M32(esi+0xb2340u,0);
M32(esi+0xb233cu,0)=eax;
eax=M32(esi+0x2d1c4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c3c2a;}
L24c39e7:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3bd2;}
L24c39f4:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3bd2;}
L24c3a01:;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3a35;}
L24c3a0a:;
eax=M32(esi+0xb411cu,0)*0x1a00u;
{u32 a=M32(eax+esi+0xb676cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3bd2;}
L24c3a22:;
eax=M32(esi+0xb4120u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(esi+0xb4118u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3bd2;}
L24c3a35:;
edx=M32(esi+0x28fa0u,0);
eax=0;
edi=M32(esi+0x29028u,0);
ecx=M32(esi+0x28fa8u,0);
M32(ebp,16)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c3ab2;}
L24c3a50:;
M32(ebp-0x4u,0)=edx;
L24c3a53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c3aa1;}
L24c3a57:;
ebx=ecx;

L24c3a60:;
ecx=M32(edi,0);
{u8 a=M8(ecx,8),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3a90;}
L24c3a68:;
eax=(u32)(i32)(i16)M16(ecx,12);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c3a8d;}
L24c3a76:;
eax=(u32)(i32)(i16)M16(ecx,14);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L24c3a90;}
L24c3a87:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
goto L24c3a90;
L24c3a8d:;
eax=M32(ebp,16);
L24c3a90:;
edi=edi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3a60;}
L24c3a98:;
ecx=M32(esi+0x28fa8u,0);
edx=M32(ebp-0x4u,0);
L24c3aa1:;
edi=edi+0x20u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L24c3a53;}
L24c3aac:;
edx=M32(esi+0x28fa0u,0);
L24c3ab2:;
eax=eax*0x64u;
ecx=ecx*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c3ab9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(esi+0xb2460u,0);
ecx=(ecx+ecx*2);
eax=eax+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi+0xb2460u,0)=eax;
{u32 a=M32(esi+0xb27d8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3bd2;}
L24c3adc:;
eax=0;
ebx=0;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(esi+0xb2448u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3bd2;}
L24c3aef:;
{u32 a=M32(esi+0xb227cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3bd2;}
L24c3afb:;
{u32 a=M32(esi+0x2dec4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3bd2;}
L24c3b07:;
{u32 a=M32(esi+0x2dec8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3bd2;}
L24c3b13:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=M32(esi+0x28fa0u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c3bd2;}
L24c3b24:;
eax=M32(esi+0x28fa8u,0);
M32(ebp-0xcu,0)=eax;

L24c3b30:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c3b83;}
L24c3b36:;
edi=M32(esi+0xcb474u,0);
ecx=M32(esi+0xcb470u,0);
M32(ebp-0x8u,0)=edi;
edi=(eax+7);
eax=M32(ebp,16);
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=ecx;
edi=edi*eax;
L24c3b57:;
esi=M32(ebp-0x8u,0);
eax=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+0x8u;
eax=eax+edi;
ecx=M8(ecx+eax,0);
eax=M8(esi+eax,0);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
ebx=ebx+eax;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3b57;}
L24c3b7d:;
esi=M32(ebp,8);
ecx=M32(ebp,16);
L24c3b83:;
ecx=ecx+0x8u;
M32(ebp,16)=ecx;
{u32 a=ecx,b=M32(esi+0x28fa0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3b30;}
L24c3b91:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c3bd2;}
L24c3b95:;
x1=v_d(M32(ebp-0x4u,0));
x1=S_cvtdq2pd(x1,x1);
x0=v_d(ebx);
x1=S_mulsd(x1,v_q(M64(0x3990850u,0)));
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
x0=v_q(M64(esi+0xb2470u,0));
x0=S_mulsd(x0,v_q(M64(0x39903a8u,0)));
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,x0);
M64(esi+0xb2470u,0)=v_lo64(x1);
L24c3bd2:;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3c1e;}
L24c3bdb:;
eax=M32(esi+0xb4120u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(esi+0xb4118u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3c1e;}
L24c3bea:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c3c1e;}
L24c3bf0:;
eax=M32(esi+0xb4124u,0);
eax=eax*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+M32(esi+0xb411cu,0);
ecx=eax*0x1a00u;
eax=M32(esi+0xb2460u,0);
M32(ecx+esi+0xb5070u,0)=eax;
eax=M32(esi+0xb4120u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3bf0;}
L24c3c1e:;
eax=M32(esi+0xb227cu,0);
M32(esi+0xb244cu,0)=eax;
L24c3c2a:;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((fa==fb)){goto L24c3c47;}
L24c3c34:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3c47;}
L24c3c3d:;
M32(esi+0xb246cu,0)=0x0u;
L24c3c47:;
eax=M32(esi+0xb2280u,0);
M32(esi+0xb2338u,0)=eax;
{u32 a=M32(esi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3c77;}
L24c3c5c:;
eax=M32(esi+0xb4120u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=M32(esi+0xb4118u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c3c77;}
L24c3c6b:;
eax=M32(esi+0x28fb4u,0);
M32(esi+0xc8748u,0)=eax;
L24c3c77:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c3c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L24c3c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 t=(ecx+0x2d10cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ecx+0xb2268u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ecx+0xb2264u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ecx+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx+0xb2280u,0);
M32(ecx+0xb232cu,0)=0x0u;
M32(ecx+0xb2328u,0)=0x0u;
M32(ecx+0xb2338u,0)=eax;
if((fa==fb)){goto L24c3cf4;}
L24c3cc1:;
{u32 a=M32(ecx+0xc8810u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3cf4;}
L24c3cca:;
edx=M32(ecx+0xb231cu,0);
eax=M32(ecx+0xb2318u,0);
{u32 a=M32(ecx+0xb22b4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3cf4;}
L24c3cde:;
if(((i32)fa>(i32)fb)){goto L24c3ce8;}
L24c3ce0:;
{u32 a=M32(ecx+0xb22b0u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c3cf4;}
L24c3ce8:;
M32(ecx+0xb22b0u,0)=eax;
M32(ecx+0xb22b4u,0)=edx;
L24c3cf4:;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24c3d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L24c3d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(edi+0xb2834u,0);
M32(ebp-0x4u,0)=eax;
eax=0x7fffffffu;
M32(ebp,20)=eax;
CP(0x24c3d26)g_esp=esp;eax=f_24c0710(0,0);esp+=4;
eax=M32(edi+0x28f98u,0);
esp=esp+0x4u;
edx=(u32)((i32)eax>>31);
esi=eax;
eax=M32(ebp,12);
MD(ebp-0xcu,0)=ST(0);fp_pop();
esp-=4;M32(esp,0)=edx;
edx=(u32)((i32)eax>>31);
{u32 n=9,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=esi;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c3d49)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,16);
M32(ebp,12)=eax;

L24c3d50:;
{u32 a=M32(edi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=esi;
if((fa!=fb)){goto L24c3d99;}
L24c3d5c:;
{u8 a=M8(edi+0x29cdcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3d99;}
L24c3d65:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3d99;}
L24c3d6e:;
{u32 a=M32(edi+0x2d1bcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3d80;}
L24c3d77:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3d99;}
L24c3d80:;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x24c3d94)g_esp=esp;eax=f_24be460(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
goto L24c3e11;
L24c3d99:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3dab;}
L24c3da2:;
M32(ebp,8)=0x0u;
goto L24c3db4;
L24c3dab:;
eax=M32(edi+0x28f7cu,0);
M32(ebp,8)=eax;
L24c3db4:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x24c3dc2)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1b7740u;
x1=v_d(eax);
eax=0x2932e0u;
if((fa==fb)){ecx=eax;}
x1=S_cvtdq2pd(x1,x1);
x0=v_d(ecx);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp-0xcu,0)));
x0=S_divsd(x0,x1);
eax=S_tt(v_g(x0));
L24c3e11:;
ecx=M32(ebp,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c3e29;}
L24c3e18:;
eax=eax-ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,20)=eax;
{u32 a=M32(ebp,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3d50;}
L24c3e27:;
goto L24c3e35;
L24c3e29:;
ecx=ecx-eax;
ebx=esi;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c3e35;}
L24c3e32:;
ebx=(esi-0x1u);
L24c3e35:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3ecd;}
L24c3e42:;
{u32 a=M32(edi+0xb246cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ebx;
if((fa!=fb)){goto L24c3eb4;}
L24c3e4e:;
{u32 a=M32(edi+0x2d1bcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3e69;}
L24c3e57:;
{u32 a=M32(edi+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3eb4;}
L24c3e60:;
{u32 a=M32(edi+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3eb4;}
L24c3e69:;
eax=M32(edi+0xb232cu,0);
esi=M32(edi+0xb2328u,0);
eax=eax*esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3eb4;}
L24c3e7d:;
eax=M32(edi+0xb2330u,0);
ecx=M32(edi+0xb2334u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c3eb4;}
L24c3e8d:;
edx=eax;
if(((i32)fa>=(i32)fb)){eax=ecx;}
if(((i32)fa<=(i32)fb)){edx=ecx;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c3ea0;}
L24c3e99:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if(((i32)fa>(i32)fb)){eax=edx;}
L24c3ea0:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3eaf;}
L24c3ea5:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c3eaf;}
L24c3ea9:;
ebx=ebx+eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
goto L24c3eb1;
L24c3eaf:;
ebx=eax;
L24c3eb1:;
M32(ebp,8)=ebx;
L24c3eb4:;
{u32 a=M32(edi+0x2d2ecu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3ecd;}
L24c3ebd:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c3ec7)g_esp=esp;eax=f_24be210(0,0);esp+=4;edx=RG(edx);
ebx=M32(ebp,8);
esp=esp+0x8u;
L24c3ecd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c3ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24c3ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=eax;
M32(edi+0xb21f4u,0)=eax;
{u32 a=M32(edi+0x2d214u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3f22;}
L24c3efd:;
ecx=M32(edi+0xb233cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c3f22;}
L24c3f07:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ecx*8+0x28cd038u,0)));
ebx=S_tt(v_g(x0));
M32(edi+0xb21f4u,0)=ebx;
L24c3f22:;
eax=M32(edi+0x28d58u,0);
eax=eax*M32(edi+0x28d54u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esi=eax;
edx=0x40u;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=6,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c3f4b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(edi+0xb21fcu,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c3f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c3f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi+0x2d1c4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3f94;}
L24c3f70:;
{u32 a=M32(esi+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c3f94;}
L24c3f79:;
eax=M32(ebp,12);
esi=M32(esp,0);esp+=4;
M32(eax,100)=0x8u;
M32(eax,96)=0x8u;
M32(eax,104)=0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24c3f94:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi+0x2d2c4u,0);
eax=0x10u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(edi,100)=ebx;
edx=M32(esi+0x2d2c0u,0);
M32(edi,96)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c402d;}
L24c3fb4:;
eax=M32(esi+0x2d18cu,0);
eax=eax*M32(esi+0x2d188u,0);
x0=v_q(M64(esi+0xb2488u,0));
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=S_mulsd(x0,v_q(M64(0x3990110u,0)));
edx=S_tt(v_g(x0));
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c3fed;}
L24c3fe6:;
edx=0x4u;
goto L24c3ff8;
L24c3fed:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x10u;
if(((i32)fa>(i32)fb)){edx=eax;}
L24c3ff8:;
x0=v_q(M64(0x28cd0d0u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>=db)){goto L24c4025;}
L24c4006:;
x1=S_mulsd(x1,v_q(M64(0x3990680u,0)));
x1=S_divsd(x1,x0);
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x1));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
edx=eax;
L24c4025:;
M32(edi,96)=edx;
eax=0x10u;
L24c402d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c405c;}
L24c4031:;
x0=v_q(M64(esi+0xb2488u,0));
ebx=edx;
x0=S_mulsd(x0,v_q(M64(0x39903a8u,0)));
ecx=S_tt(v_g(x0));
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=ecx;
eax=eax&0x1u;
ecx=ecx+eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
M32(edi,100)=ebx;
L24c405c:;
M32(edi,104)=0xfau;
{u32 a=ebx,b=0xfau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4077;}
L24c406b:;
M32(edi,100)=0xfau;
ebx=0xfau;
L24c4077:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=ebx;}
M32(edi,96)=edx;
{u32 a=M32(esi+0x2d2d8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c40dd;}
L24c4088:;
eax=M32(esi+0x28d58u,0);
ecx=0xau;
esi=M32(esi+0x28d54u,0);
ebx=esi;
ebx=ebx*eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=0x28c8f7cu;
L24c40a8:;
{u32 a=M32(eax-0x4u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c40b1;}
L24c40ad:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c40c1;}
L24c40b1:;
eax=eax+0x40u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x28cccbcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c40a8;}
L24c40bc:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L24c40c1:;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=M32(ecx+0x28c8d1cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c40dd;}
L24c40ce:;
eax=M32(edi,100);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,96)=ecx;
if(((i32)fa<=(i32)fb)){eax=ecx;}
M32(edi,100)=eax;
L24c40dd:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24c40f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L24c40f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=M32(esi+0x2d1a4u,0);
ebx=(esi+0xb21f0u);
ecx=M32(esi+0x2d1a0u,0);
CP(0x24c4110)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_divsd(x0,v_q(M64(esi+0xb2488u,0)));
eax=0x51eb851fu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
edi=S_tt(v_g(x0));
M32(ebx,144)=edi;
ecx=M32(esi+0x2d228u,0);
ecx=ecx*edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0xc8u;
eax=edi;
edi=M32(ebp,8);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=esi;}
M32(ebx,148)=ecx;
{i64 r=(i64)(i32)eax*(i32)M32(edi+0x2d22cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c4162)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi+0x28f98u,0)*0xfau;
edx=0x3d0900u;
ecx=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=esi;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4183;}
L24c417c:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
goto L24c4185;
L24c4183:;
edx=eax;
L24c4185:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebx,152)=edx;
CP(0x24c4192)g_esp=esp;eax=f_24c3f60(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_24c41a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L24c41a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
CP(0x24c41b0)g_esp=esp;eax=f_24c0710(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=M32(esi+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
MD(ebp-0xcu,0)=ST(0);fp_pop();
if((fa!=fb)){goto L24c44ab;}
L24c41c3:;
esp-=4;M32(esp,0)=edi;
CP(0x24c41c9)g_esp=esp;f_24a26b0(0,0);esp+=4;
{u32 a=M32(esi+0x2d20cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x64u;
if((fa!=fb)){goto L24c41fe;}
L24c41d7:;
{u8 a=M8(esi+0x29cdcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c41fe;}
L24c41e0:;
x0=v_q(M64(ebp-0xcu,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
CP(0x24c41f3)g_esp=esp;eax=f_24be0a0(0,0);esp+=4;
esp=esp+0xcu;
M32(ebp-0x4u,0)=eax;
goto L24c42a8;
L24c41fe:;
{u8 a=M8(esi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4210;}
L24c4207:;
M32(ebp-0x4u,0)=0x0u;
goto L24c4219;
L24c4210:;
eax=M32(esi+0x28f7cu,0);
M32(ebp-0x4u,0)=eax;
L24c4219:;
{u32 t=M32(esi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
edi=M32(esi+0x28f98u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi+0x28fb4u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c4232)g_esp=esp;eax=f_24f9150(0,0);esp+=4;ecx=RG(ecx);
eax=(u32)(i32)(i16)eax;
esp=esp+0xcu;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x1b7740u;
x1=v_d(eax);
eax=0x2932e0u;
if((fa==fb)){ecx=eax;}
x1=S_cvtdq2pd(x1,x1);
x0=v_d(ecx);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 n=12;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp-0xcu,0)));
x0=S_divsd(x0,x1);
eax=S_tt(v_g(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
ecx=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c4292)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 n=9,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c42cc;}
L24c42a0:;
esi=M32(ebp,8);
edi=0x64u;
L24c42a8:;
{u32 a=eax,b=0xc8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c42cc;}
L24c42af:;
eax=M32(esi+0xb21f8u,0);
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
ecx=edx;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c42c8)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
goto L24c42d1;
L24c42cc:;
esi=0x64u;
L24c42d1:;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x398fed0u,0)));
g_x0=x0;CP(0x24c42e6)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,8);
x0=S_andps(x0,MV(0x399a950u,0));
x2=v_q(M64(0x3990480u,0));
x2=S_minsd(x2,x0);
eax=M32(ecx+0xb2330u,0);
M32(ecx+0xb2334u,0)=eax;
eax=M32(ecx+0x28fb4u,0);
M32(ecx+0xb2330u,0)=eax;
x2=S_mulsd(x2,v_q(M64(0x39902e0u,0)));
eax=M32(ecx+0xb2328u,0);
M32(ecx+0xb232cu,0)=eax;
edi=M32(esp,0);esp+=4;
x2=S_addsd(x2,v_q(M64(0x39901e8u,0)));
{u32 a=esi,b=0x6eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4359;}
L24c4336:;
M32(ecx+0xb2328u,0)=0xffffffffu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4367;}
L24c4345:;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4367;}
L24c434d:;
M32(ecx+0xb232cu,0)=0x0u;
goto L24c4367;
L24c4359:;
eax=0;
{u32 a=esi,b=0x5au;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(ecx+0xb2328u,0)=eax;
L24c4367:;
x4=v_q(M64(0x39907d8u,0));
x3=v_q(M64(0x398fdf8u,0));
{u32 a=esi,b=0x66u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c43b5;}
L24c437c:;
x1=v_q(M64(0x3990850u,0));
eax=(esi-0x64u);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x2);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp-0xcu,0)));
x0=S_divsd(x0,x1);
x1=x4;
x1=S_minsd(x1,x0);
goto L24c4400;
L24c43b5:;
{u32 a=esi,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c43fb;}
L24c43ba:;
x0=v_q(M64(0x3990850u,0));
eax=0x64u;
eax=eax-esi;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,x2);
x0=S_subsd(x0,x1);
x1=x3;
eax=S_tt(v_g(x0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp-0xcu,0)));
x0=S_divsd(x0,v_q(M64(0x3990850u,0)));
x1=S_maxsd(x1,x0);
goto L24c4400;
L24c43fb:;
x1=v_q(M64(ebp-0xcu,0));
L24c4400:;
eax=M32(ecx+0xb233cu,0);
x1=S_divsd(x1,v_q(M64(eax*8+0x28cd048u,0)));
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L24c441c;}
L24c4415:;
x3=x4;
x3=S_minsd(x3,x1);
L24c441c:;
{u32 a=M32(ecx+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c44a3;}
L24c4425:;
{u8 a=M8(ecx+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c44a3;}
L24c442e:;
{u32 a=M32(ecx+0x2d1c4u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4453;}
L24c4437:;
eax=M8(ecx+0xb2ce4u,0);
esi=M32(esp,0);esp+=4;
eax=M32(ecx+eax*4+0xb2ce8u,0);
M64(ecx+eax*8+0xb2220u,0)=v_lo64(x3);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c4453:;
{u32 a=M32(ecx+0x2dec8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4465;}
L24c445c:;
{u32 a=M32(ecx+0x2dec4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4496;}
L24c4465:;
{u32 a=M32(ecx+0xb227cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4496;}
L24c446e:;
{u32 a=M32(ecx+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4496;}
L24c4477:;
{u32 a=M32(ecx+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4489;}
L24c4480:;
{u32 a=M32(ecx+0x2d1bcu,0),b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c4496;}
L24c4489:;
M64(ecx+0xb2238u,0)=v_lo64(x3);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c4496:;
M64(ecx+0xb2220u,0)=v_lo64(x3);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c44a3:;
M64(ecx+0xb2240u,0)=v_lo64(x3);
L24c44ab:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c44b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c44b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
M32(ebp-0x4u,0)=0x1u;
M32(edi+0xca0dcu,0)=0x1u;
M32(edi+0xca0e0u,0)=0x1u;
{u32 a=M32(edi+0x28f7cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c44f4;}
L24c44e0:;
M32(edi+0xca0e4u,0)=ebx;
eax=0;
M32(edi+0xca0ecu,0)=ebx;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c44f4:;
eax=M32(edi+0xca0d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c4526;}
L24c44fe:;
eax=M32(edi+0x28d54u,0);
eax=(eax+eax*2);
{u32 a=eax,b=0x2d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c451e;}
L24c450e:;
eax=M32(edi+0x28d58u,0);
eax=(eax+eax*2);
{u32 a=eax,b=0x2d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c454e;}
L24c451e:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L24c4526:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c454e;}
L24c452b:;
eax=M32(edi+0x2d188u,0);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x168u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c454b;}
L24c453b:;
eax=M32(edi+0x2d18cu,0);
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x168u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c454e;}
L24c454b:;
M32(ebp-0x4u,0)=ebx;
L24c454e:;
x2=v_q(M64(edi+0xb2488u,0));
x1=v_d(M32(edi+0xb2268u,0));
x0=x2;
x1=S_cvtdq2pd(x1,x1);
x0=S_addsd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L24c47cf;}
L24c4573:;
x2=S_mulsd(x2,v_q(M64(0x3990680u,0)));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
eax=S_tt(v_g(x2));
M32(ebp,8)=eax;
eax=M32(edi+0xca0e4u,0);
eax=eax+M32(edi+0x28fb4u,0);
M32(edi+0xca0e4u,0)=eax;
ecx=M32(edi+0xb231cu,0);
edx=ecx;
M32(ebp-0x8u,0)=eax;
eax=M32(edi+0xb2318u,0);
esi=eax;
{u32 n=4,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 n=1,b=esi,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
esp-=4;M32(esp,0)=edx;
esi=esi+esi;
esp-=4;M32(esp,0)=esi;
CP(0x24c45c4)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=(u32)((i32)eax>>31);
{u32 a=M32(edi+0xb22b4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c45dd;}
L24c45cd:;
if(((i32)fa<(i32)fb)){goto L24c45d7;}
L24c45cf:;
{u32 a=M32(edi+0xb22b0u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c45dd;}
L24c45d7:;
{u32 t=(edi+0xca0e8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24c45dd:;
{u32 t=(edi+0xca0ecu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(edi+0xca0ecu,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c47ce;}
L24c45f2:;
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c45f6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(edi+0xca0d4u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp,8)=eax;
{u32 a=M32(edi+0xca0e8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4638;}
L24c460c:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4627;}
L24c4611:;
{u32 a=M32(ebp-0x4u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c469e;}
L24c461a:;
ebx=0x2u;
M32(edi+0xca0d4u,0)=ebx;
goto L24c469e;
L24c4627:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c469e;}
L24c462b:;
ebx=0x1u;
M32(edi+0xca0d4u,0)=ebx;
goto L24c469e;
L24c4638:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c469e;}
L24c463c:;
ecx=M32(edi+0xb2308u,0)*0x46u;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c469e;}
L24c4659:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c468f;}
L24c465e:;
ecx=M32(edi+0xb2308u,0)*0x32u;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c468f;}
L24c467b:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c469e;}
L24c4680:;
ebx=ebx|0xffffffffu;
M32(edi+0xca0d4u,0)=0x1u;
goto L24c469e;
L24c468f:;
ebx=0xfffffffeu;
M32(edi+0xca0d4u,0)=0x0u;
L24c469e:;
M32(edi+0xca0e4u,0)=0x0u;
M32(edi+0xca0ecu,0)=0x0u;
M32(edi+0xca0e8u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c47ce;}
L24c46c4:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c46e2;}
L24c46c9:;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c46e2;}
L24c46ce:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c46f6;}
L24c46d3:;
M32(edi+0xca0e0u,0)=ebx;
M32(ebp,8)=0x4u;
goto L24c46fd;
L24c46e2:;
M32(edi+0xca0dcu,0)=0x3u;
M32(edi+0xca0e0u,0)=0x4u;
L24c46f6:;
M32(ebp,8)=0x1u;
L24c46fd:;
eax=M32(edi+0xb2318u,0);
ecx=M32(edi+0xb231cu,0);
M32(edi+0xb22b0u,0)=eax;
M32(edi+0xb22b4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(edi+0xb22b8u,0)=eax;
M32(edi+0xb22bcu,0)=ecx;
CP(0x24c4727)g_esp=esp;eax=f_24c00e0(0,0);esp+=4;
esp=esp+0x4u;
esi=eax;
M32(edi+0xb21f4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c473c;}
L24c4736:;
esi=esi*M32(ebp,8);
goto L24c4742;
L24c473c:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c473d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
L24c4742:;
esp-=4;M32(esp,0)=edi;
CP(0x24c4748)g_esp=esp;eax=f_24bfdd0(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi+0xb230cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x24c4756)g_esp=esp;eax=f_24c3d00(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
esi=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4795;}
L24c475f:;
ecx=M32(edi+0xb2308u,0)*0x5au;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4793;}
L24c477b:;
x0=v_q(M64(edi+0xb2220u,0));
x0=S_mulsd(x0,v_q(M64(0x39903f0u,0)));
M64(edi+0xb2220u,0)=v_lo64(x0);
L24c4793:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
L24c4795:;
if(!((i32)fr<0)){goto L24c47ce;}
L24c4797:;
ecx=M32(edi+0x28fb4u,0)*0x82u;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c47ce;}
L24c47b6:;
x0=v_q(M64(edi+0xb2220u,0));
x0=S_mulsd(x0,v_q(M64(0x3990410u,0)));
M64(edi+0xb2220u,0)=v_lo64(x0);
L24c47ce:;
esi=M32(esp,0);esp+=4;
L24c47cf:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c47e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c47e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xd0u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=M32(edi+0x2d320u,0);
eax=M32(edi+0x2d39cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5056;}
L24c480b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5056;}
L24c4813:;
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4829;}
L24c481c:;
{u32 a=M32(edi+0xc86e0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c5056;}
L24c4829:;
edx=M32(ecx,52);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x78u,0)=edx;
edx=M32(ecx,16);
ecx=M32(eax,52);
M32(ebp-0x7cu,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x98u,0)=ecx;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edi+0xb2450u,0)=0x0u;
M32(edi+0xb2444u,0)=0x0u;
{u32 a=M32(edi+0xb4118u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x9cu,0)=edx;
if((fa!=fb)){goto L24c5054;}
L24c4874:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5054;}
L24c487c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5054;}
L24c4884:;
esp-=4;M32(esp,0)=0x64u;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x24c4891)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+0x28fa8u,0);
esp=esp+0xcu;
M32(ebp-0xb4u,0)=eax;
edx=0x3a980u;
eax=M32(edi+0x28fa0u,0);
ecx=0x1u;
M32(ebp-0xb8u,0)=eax;
x0=(V){0,0,0,0};
eax=0;
M32(ebp-0x84u,0)=0x222e0u;
{u32 a=M32(edi+0x2d1b0u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0xccu,0)=v_lo64(x0);
if(((i32)fa>(i32)fb)){edx=M32(ebp-0x84u,0);}
{u32 a=M32(edi+0x2d2ecu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(0x3990a00u,0));
M32(ebp-0xc4u,0)=edx;
edx=0xfde8u;
M32(ebp-0x84u,0)=0x2710u;
if((fa==fb)){edx=M32(ebp-0x84u,0);}
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0xacu,0)=eax;
M32(ebp-0xa4u,0)=x0[0];
M32(ebp-0xc0u,0)=edx;
{u32 a=M32(edi+0x2d1d4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4934;}
L24c4924:;
x0=v_d(M32(0x3990628u,0));
M32(ebp-0xa4u,0)=x0[0];
L24c4934:;
{u32 a=M32(edi+0xb4114u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c495c;}
L24c493c:;
{u32 a=M32(edi+0xb4120u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c495c;}
L24c4944:;
edx=(ebx+7);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0xb4u,0)=edx;
edx=(esi+7);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0xb8u,0)=edx;
L24c495c:;
{u32 a=M32(edi+0x2d1d0u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4b1d;}
L24c4968:;
{u32 a=M32(edi+0x2d10cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4983;}
L24c4970:;
{u32 t=M32(edi+0x2d310u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c497b)g_esp=esp;eax=f_24bf4b0(0,0);esp+=4;
esp=esp+0x4u;
esi=(eax-0x1u);
goto L24c4988;
L24c4983:;
esi=0x2u;
L24c4988:;
{u32 t=M32(edi+0x2d310u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x6cu,0)=esi;
CP(0x24c4996)g_esp=esp;eax=f_24bf4b0(0,0);esp+=4;
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp+0x4u;
ebx=0;
M32(ebp-0x80u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c49c8;}
L24c49a3:;
esi=eax;
eax=M32(ebp-0x6cu,0);
L24c49a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c49c2;}
L24c49ac:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi+0x2d310u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c49b8)g_esp=esp;eax=f_24bf600(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp+ebx*4-0x68u,0)=eax;
esp=esp+0x8u;
eax=M32(ebp-0x6cu,0);
L24c49c2:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c49a8;}
L24c49c8:;
ebx=M32(edi+0xb2378u,0);
esi=M32(edi+0xb237cu,0);
edx=M32(edi+0xb2374u,0);
ecx=M32(edi+0xb2370u,0);
M32(ebp-0x84u,0)=ebx;
M32(ebp-0xb0u,0)=esi;
CP(0x24c49f1)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0xa4u,0)));
g_x0=x0;CP(0x24c4a02)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0xc0u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=eax;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(0){goto L24c4a2c;}
L24c4a11:;
if(!(0||((i32)fr==0))){goto L24c4a17;}
L24c4a13:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c4a2c;}
L24c4a17:;
eax=M32(edi+0x2d10cu,0);
{u32 a=eax,b=M32(edi+0x2d1d0u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c4a2c;}
L24c4a25:;
eax=0x1u;
goto L24c4a2e;
L24c4a2c:;
eax=0;
L24c4a2e:;
M32(edi+0xb2450u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4a50;}
L24c4a38:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(0){goto L24c4a58;}
L24c4a3c:;
if(!(0||((i32)fr==0))){goto L24c4a46;}
L24c4a3e:;
{u32 a=ebx,b=M32(ebp-0xc4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c4a50;}
L24c4a46:;
M32(ebp-0xacu,0)=0x1u;
L24c4a50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c4a58;}
L24c4a54:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4a8d;}
L24c4a58:;
edx=M32(edi+0xb2370u,0);
eax=edx;
esi=M32(edi+0xb2374u,0);
ecx=esi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0xb0u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=2,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi+0xb2370u,0)=edx;
M32(edi+0xb2374u,0)=esi;
L24c4a8d:;
eax=M32(edi+0x2d1d0u,0);
edx=0x1u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4abe;}
L24c4a9d:;
ecx=(edi+0xb2378u);
L24c4aa3:;
eax=M32(ecx,8);
ecx=(ecx+8);
M32(ecx-0x8u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx,4);
M32(ecx-0x4u,0)=eax;
eax=M32(edi+0x2d1d0u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4aa3;}
L24c4abe:;
ecx=M32(ebp-0x6cu,0);
eax=M32(ebp-0x80u,0);
L24c4ac4:;
ebx=0;
M32(ebp-0xa8u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4e1f;}
L24c4ad4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x6cu,0);

L24c4ae0:;
esi=M32(edi+0x2d1d0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4b37;}
L24c4aea:;
edx=M32(ebp+ebx*4-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4e0d;}
L24c4af6:;
ecx=M32(ebp+ebx*4-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4e0d;}
L24c4b02:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4e0a;}
L24c4b0c:;
eax=M32(edx,4);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4e0a;}
L24c4b18:;
eax=M32(ebp-0x80u,0);
goto L24c4b39;
L24c4b1d:;
edx=M32(ebp-0xc8u,0);
M32(ebp-0xb0u,0)=edx;
edx=M32(ebp-0xccu,0);
M32(ebp-0x84u,0)=edx;
goto L24c4ac4;
L24c4b37:;
eax=0;
L24c4b39:;
M32(ebp-0xbcu,0)=eax;
x0=(V){0,0,0,0};
eax=M32(ebp-0xb4u,0);
eax=eax+0x7u;
M64(ebp-0x94u,0)=v_lo64(x0);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
M32(ebp-0x88u,0)=0x0u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x70u,0)=eax;
eax=M32(ebp-0xb8u,0);
eax=eax+0x7u;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xa0u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4bb3;}
L24c4b85:;
ecx=M32(ebp+ebx*4-0x68u,0);
eax=M32(ecx,16);
edx=M32(ecx,52);
M32(ebp-0x9cu,0)=eax;
eax=M32(ebp+ebx*4-0x64u,0);
M32(ebp-0x78u,0)=edx;
ecx=M32(eax,52);
eax=M32(eax,16);
M32(ebp-0x98u,0)=eax;
eax=M32(ebp-0xa0u,0);
M32(ebp-0x7cu,0)=ecx;
goto L24c4bb9;
L24c4bb3:;
edx=M32(ebp-0x78u,0);
ecx=M32(ebp-0x7cu,0);
L24c4bb9:;
esi=0;
ebx=0;
M32(ebp-0x8cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4cde;}
L24c4bcb:;
eax=M32(ebp-0x70u,0);
esi=M32(ebp-0x9cu,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-eax;
M32(ebp-0xd0u,0)=esi;
esi=M32(ebp-0x98u,0);
{u32 n=6;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0x90u,0)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0xc8u,0)=esi;

L24c4c10:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4c53;}
L24c4c16:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4c42;}
L24c4c1a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4c42;}
L24c4c1e:;
eax=M32(ebp-0xa0u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x70u,0);
if(((i32)fa>=(i32)fb)){goto L24c4c42;}
L24c4c2c:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c4c3f;}
L24c4c31:;
eax=esi;
eax=eax&0x1u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L24c4c94;}
L24c4c3b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4c98;}
L24c4c3f:;
eax=M32(ebp-0x70u,0);
L24c4c42:;
edx=edx+0x40u;
ecx=ecx+0x40u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x78u,0)=edx;
M32(ebp-0x7cu,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4c16;}
L24c4c53:;
edx=edx+M32(ebp-0xd0u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+M32(ebp-0xc8u,0);
M32(ebp-0x78u,0)=edx;
M32(ebp-0x7cu,0)=ecx;
{u32 a=ebx,b=M32(ebp-0xa0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4c10;}
L24c4c6e:;
eax=M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4cef;}
L24c4c78:;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x74u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x90u,0);
esp-=4;M32(esp,0)=eax;
CP(0x24c4c8b)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
eax=edx;
M32(ebp-0x74u,0)=eax;
goto L24c4cf8;
L24c4c94:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4c3f;}
L24c4c98:;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0xb29a4u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x24c4cae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x78u,0);
esp=esp+0x10u;
{u32 t=(ebp-0x90u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
ecx=M32(ebp-0x7cu,0);
{u32 t=(ebp-0x74u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 t=(ebp-0x88u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 b=0x0u,a=eax;u32 r=a|b;eax=r;fr=r;}
eax=M32(ebp-0x70u,0);
if(!((i32)fr==0)){goto L24c4c42;}
L24c4cd3:;
{u32 t=(ebp-0x8cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L24c4c42;
L24c4cde:;
eax=M32(ebp-0x90u,0);
ebx=M32(ebp-0x94u,0);
M32(ebp-0x74u,0)=eax;
goto L24c4cfe;
L24c4cef:;
ebx=M32(ebp-0x90u,0);
eax=M32(ebp-0x74u,0);
L24c4cf8:;
esi=M32(ebp-0x8cu,0);
L24c4cfe:;
ecx=M32(ebp-0xbcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c4dd7;}
L24c4d0c:;
edx=M32(edi+0xb2374u,0);
ecx=M32(edi+0xb2370u,0);
CP(0x24c4d1d)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0xa4u,0)));
g_x0=x0;CP(0x24c4d2e)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0xc0u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x74u,0);
if((fa<=fb)){ecx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L24c4d6c;}
L24c4d40:;
if(!(0||((i32)fr==0))){goto L24c4d46;}
L24c4d42:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c4d6c;}
L24c4d46:;
eax=M32(edi+0xb4120u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(edi+0xb2268u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4d6c;}
L24c4d55:;
eax=M32(ebp-0x88u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*2);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c4d6c;}
L24c4d65:;
eax=0x1u;
goto L24c4d6e;
L24c4d6c:;
eax=0;
L24c4d6e:;
M32(edi+0xb2450u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c4d90;}
L24c4d78:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L24c4d9a;}
L24c4d7c:;
if(!(0||((i32)fr==0))){goto L24c4d86;}
L24c4d7e:;
{u32 a=ebx,b=M32(ebp-0xc4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c4d90;}
L24c4d86:;
M32(ebp-0xacu,0)=0x1u;
L24c4d90:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L24c4da3;}
L24c4d94:;
if(0){goto L24c4d9a;}
L24c4d96:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c4da3;}
L24c4d9a:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4de5;}
L24c4da3:;
edx=M32(edi+0xb2370u,0);
eax=edx;
esi=M32(edi+0xb2374u,0);
ecx=esi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 b=ebx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x74u,0),a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 n=2,b=esi,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(edi+0xb2370u,0)=edx;
M32(edi+0xb2374u,0)=esi;
goto L24c4de5;
L24c4dd7:;
M32(edi+ecx*8+0xb2370u,0)=ebx;
M32(edi+ecx*8+0xb2374u,0)=eax;
L24c4de5:;
eax=M32(ebp-0x88u,0);
ebx=M32(ebp-0xa8u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x8cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x6cu,0);
if(((i32)fa>=(i32)fb)){goto L24c4e0d;}
L24c4dfe:;
M32(edi+0xb2444u,0)=0x1u;
goto L24c4e0d;
L24c4e0a:;
eax=M32(ebp-0x6cu,0);
L24c4e0d:;
{u32 t=(ebp-0x80u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xa8u,0)=ebx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4ae0;}
L24c4e1f:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4ee5;}
L24c4e2c:;
{u32 a=M32(edi+0x2d2ecu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4ee5;}
L24c4e39:;
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4eee;}
L24c4e46:;
{u32 a=M32(edi+0xb2450u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4ec7;}
L24c4e4f:;
eax=M32(edi+0xb230cu,0);
{u32 a=M32(edi+0xb2204u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c4ec7;}
L24c4e5d:;
eax=eax+eax;
{u32 a=M32(edi+0xb229cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c4ec7;}
L24c4e67:;
x0=v_q(M64(edi+0xb2220u,0));
{double a=v_g(x0),b=MD(0x398fdf8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L24c4ec7;}
L24c4e7d:;
x0=v_q(M64(0x39902e0u,0));
M64(edi+0xb2220u,0)=v_lo64(x0);
eax=M32(edi+0xb2308u,0);
M32(edi+0xb229cu,0)=eax;
eax=M32(edi+0xb2318u,0);
ecx=M32(edi+0xb231cu,0);
M32(edi+0xb22b0u,0)=eax;
M32(edi+0xb22b4u,0)=ecx;
M32(edi+0xb22b8u,0)=eax;
M32(edi+0xb22bcu,0)=ecx;
M32(edi+0xb246cu,0)=0x1u;
L24c4ec7:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4ee5;}
L24c4ed0:;
{u32 a=M32(edi+0xb246cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4ee5;}
L24c4ed9:;
eax=M32(edi+0xb2280u,0);
M32(edi+0xb21f4u,0)=eax;
L24c4ee5:;
{u32 a=M32(edi+0xb4114u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4f3f;}
L24c4eee:;
esi=0;
{u32 a=M32(edi+0xb4120u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4f3f;}
L24c4ef8:;
eax=M32(edi+0xb4124u,0);

L24c4f00:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c4f36;}
L24c4f06:;
eax=eax*esi;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=eax*0x1a00u;
eax=M32(edi+0xb2370u,0);
M32(ecx+edi+0xb4f80u,0)=eax;
eax=M32(edi+0xb2374u,0);
M32(ecx+edi+0xb4f84u,0)=eax;
eax=M32(edi+0xb4124u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4f06;}
L24c4f36:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi+0xb4120u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4f00;}
L24c4f3f:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5030;}
L24c4f4c:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c5030;}
L24c4f59:;
{u32 a=M32(edi+0xb2450u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c5030;}
L24c4f66:;
{u32 a=M32(edi+0xb2264u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c5030;}
L24c4f73:;
{u32 a=M32(edi+0xb2454u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c5030;}
L24c4f80:;
{u32 a=M32(edi+0x2deccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5030;}
L24c4f8d:;
{u32 a=M32(ebp-0xacu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi+0x2dec4u,0)=0x1u;
if((fa==fb)){goto L24c4faa;}
L24c4fa0:;
M32(edi+0x28f7cu,0)=0x0u;
L24c4faa:;
M32(edi+0xb2274u,0)=0x0u;
{u32 a=M32(edi+0xb27d8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4fd0;}
L24c4fbd:;
{u32 a=M32(edi+0x2d2a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c4fd0;}
L24c4fc6:;
M32(edi+0xb2274u,0)=0x1u;
L24c4fd0:;
eax=M32(edi+0xb225cu,0);
M32(edi+0xb2210u,0)=0x3e8u;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c4ff1;}
L24c4fe5:;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c4ff6;}
L24c4fea:;
eax=0x14u;
goto L24c4ff6;
L24c4ff1:;
eax=0xau;
L24c4ff6:;
{u32 t=M32(edi+0xb2264u,0);esp-=4;M32(esp,0)=t;}
M32(edi+0xb225cu,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c5008)g_esp=esp;eax=f_24bfd60(0,0);esp+=4;
eax=M32(edi+0xb225cu,0);
esp-=4;M32(esp,0)=edi;
M32(edi+0xb224cu,0)=eax;
CP(0x24c501a)g_esp=esp;eax=f_24c0290(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x24c5021)g_esp=esp;eax=f_24c3ee0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
M32(edi+0xb2454u,0)=0x0u;
goto L24c5036;
L24c5030:;
{u32 t=(edi+0xb2454u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24c5036:;
{u32 a=M32(edi+0x2d1d0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c5054;}
L24c503f:;
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x24c5051)g_esp=esp;eax=f_24bf810(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L24c5054:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L24c5056:;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c5070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L24c5070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi+0xb21f0u,0);
if((fa!=fb)){goto L24c50b8;}
L24c5087:;
eax=M32(esi+0x2d1b4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c50ab;}
L24c5091:;
ecx=M32(esi+0xb2280u,0);
ecx=ecx*eax;
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
edi=edx;
L24c50ab:;
eax=M32(esi+0xb2288u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
goto L24c50c2;
L24c50b8:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x24c50bf)g_esp=esp;eax=f_24c24c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L24c50c2:;
{u32 a=M32(esi+0x2d230u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
if((fa!=fb)){goto L24c50ed;}
L24c50ce:;
ecx=M32(esi+0x2d1d4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c50dd;}
L24c50d8:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c50ed;}
L24c50dd:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c50e7)g_esp=esp;eax=f_24c1a00(0,0);esp+=4;
eax=M32(ebp,8);
esp=esp+0x8u;
L24c50ed:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c50f4)g_esp=esp;eax=f_24c3ee0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_24c5100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L24c5100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x168u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
eax=(esi+0x2d180u);
M32(ebp-0x64u,0)=esi;
M32(ebp-0x94u,0)=eax;
ebx=(esi+0xb29e0u);
eax=M32(esi+0xb2280u,0);
{i64 r=(i64)(i32)eax*(i32)M32(esi+0x2d22cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x84u,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c514b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=edx;
ecx=eax;
M32(ebp-0x6cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c516c;}
L24c5156:;
if(((i32)fr<0)){goto L24c515c;}
L24c5158:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L24c516c;}
L24c515c:;
x0=(V){0,0,0,0};
M64(ebp-0x74u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
M32(ebp-0x6cu,0)=ecx;
goto L24c5183;
L24c516c:;
eax=M32(esi+0xb2288u,0);
edx=(u32)((i32)eax>>31);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c5183;}
L24c5177:;
if(((i32)fa>(i32)fb)){goto L24c517d;}
L24c5179:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c5183;}
L24c517d:;
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x70u,0)=edx;
L24c5183:;
eax=M32(ebx,5780);
x0=v_q(M64(0x3990480u,0));
edi=M32(ebp,12);
ecx=M32(ebp,16);
edx=M32(ebp,20);
M32(ebp-0x5cu,0)=eax;
eax=M32(esi+0x28f7cu,0);
M32(ebp-0x60u,0)=edi;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x80u,0)=0x0u;
M64(ebp-0x74u,0)=v_lo64(x0);
M64(ebp-0x90u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c51de;}
L24c51c4:;
{u32 a=M32(esi+0xb2278u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
M32(ebp-0x54u,0)=0x0u;
if((fa!=fb)){eax=M32(ebp-0x54u,0);}
M32(ebx,3548)=eax;
L24c51de:;
eax=M32(esi+0xb2274u,0);
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c51f0;}
L24c51eb:;
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c5200;}
L24c51f0:;
eax=edx;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x58u,0);
M32(ebp-0x60u,0)=edi;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
M32(ebp-0x68u,0)=ecx;
L24c5200:;
edx=M32(ebp-0x64u,0);
esi=0x1u;
M32(ebp-0x50u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5229;}
L24c520f:;
eax=M32(ebp,20);
esi=0x2u;
M32(ebx,3552)=eax;
eax=M32(edx+0xb2274u,0);
M32(ebp-0x50u,0)=esi;
M32(ebp-0x58u,0)=eax;
L24c5229:;
edx=M32(edx+0xb225cu,0);
eax=edx;
edx=edx-M32(ebp-0x58u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x98u,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c525d;}
L24c5246:;
eax=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x24c5252)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x78u,0)=edx;
edx=M32(ebp-0x58u,0);
M32(ebp-0x54u,0)=eax;
goto L24c5263;
L24c525d:;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x78u,0)=ecx;
L24c5263:;
ecx=M32(ebp-0x64u,0);
eax=M32(ecx+0xb2210u,0);
M32(ebx,4560)=eax;
{u32 a=M32(ecx+0xcb478u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c543b;}
L24c527f:;
edi=M32(ebp-0x5cu,0);
x0=(V){0,0,0,0};
edx=0x1u;
M64(ebp-0x3cu,0)=v_lo64(x0);
esi=0;
M64(ebp-0x24u,0)=v_lo64(x0);
M64(ebp-0xcu,0)=v_lo64(x0);
M32(ebp-0x54u,0)=edx;
MV(ebp-0x4cu,0)=x0;
MV(ebp-0x34u,0)=x0;
MV(ebp-0x1cu,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c52df;}
L24c52ae:;
edx=(ebx+4556);
L24c52b4:;
{u32 a=M32(edx-0xad4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c52cf;}
L24c52bd:;
ecx=M8(esi+ebx,3044);
eax=M32(edx,0);
{u32 t=(ebp+ecx*4-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+ecx*4-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24c52cf:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c52b4;}
L24c52d7:;
ecx=M32(ebp-0x64u,0);
edx=0x1u;
L24c52df:;
ebx=M32(ebp-0x60u,0);
edi=0;
L24c52e4:;
esi=M32(ebp+edi-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c537f;}
L24c52f0:;
{u32 a=M32(ebp-0x68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c5353;}
L24c52f6:;
if(((i32)fa>(i32)fb)){goto L24c52fc;}
L24c52f8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5353;}
L24c52fc:;
eax=M32(ecx+0xb225cu,0);
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L24c5353;}
L24c5306:;
eax=eax*0x64u;
eax=eax+esi;
M32(ebp-0x60u,0)=eax;
{u32 a=esi,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c532b;}
L24c5316:;
ecx=esi;
eax=esi;
edx=(u32)((i32)eax>>31);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c531e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=M32(ebp-0x60u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c5326);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x60u,0)=eax;
L24c532b:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
eax=esi;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c5339)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M32(ebp-0x60u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c534a)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){eax=ecx;}
goto L24c5355;
L24c5353:;
eax=0;
L24c5355:;
esi=M32(ebp-0x68u,0);
ecx=M32(ebp-0x64u,0);
M32(ebp+edi-0x44u,0)=eax;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
edx=M32(ebp-0x54u,0);
edx=edx+M32(ebp+edi-0x2cu,0);
edi=edi+0x4u;
M32(ebp-0x68u,0)=esi;
M32(ebp-0x54u,0)=edx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c52e4;}
L24c537d:;
goto L24c5382;
L24c537f:;
esi=M32(ebp-0x68u,0);
L24c5382:;
eax=M32(ebp-0x58u,0);
ecx=0x1u;
ecx=ecx-edx;
eax=eax+ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c539f;}
L24c5393:;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x24c539d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L24c53a1;
L24c539f:;
eax=ebx;
L24c53a1:;
ecx=M32(ebp-0x6cu,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L24c53b6;}
L24c53ad:;
M32(ebp-0x54u,0)=0x0u;
goto L24c53be;
L24c53b6:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(ebp-0x54u,0)=eax;
L24c53be:;
edi=M32(ebp-0x50u,0);
ebx=M32(ebp-0x84u,0);
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c541f;}
L24c53cc:;
ecx=(edi+887);
ecx=(ebx+ecx*4);
esi=(edi+1139);
M32(ebp-0x50u,0)=ecx;
esi=(ebx+esi*4);
L24c53e1:;
edx=M32(esi-0xad4u,0);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c53f7;}
L24c53ec:;
eax=0;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x54u,0);}
goto L24c540e;
L24c53f7:;
ecx=M8(edi+ebx,3044);
eax=M32(ebp+ecx*4-0x4cu,0);
eax=eax*M32(esi,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp+ecx*4-0x1cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c5407);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x50u,0);
L24c540e:;
M32(ecx,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x4u;
esi=esi+0x4u;
M32(ebp-0x50u,0)=ecx;
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c53e1;}
L24c541f:;
M32(ebx+edi*4,3548)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
L24c543b:;
{u32 a=M32(ecx+0x2d230u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c54fb;}
L24c5448:;
x0=v_q(M64(ebx,16));
x2=v_q(M64(ebx,200));
x1=v_q(M64(ebx,664));
edi=M32(ebx,424);
M32(ebp-0x5cu,0)=0x0u;
x0=S_divsd(x0,x2);
x1=S_mulsd(x1,x0);
x0=(V){0,0,0,0};
M64(ebp-0x88u,0)=v_lo64(x0);
M64(ebp-0x74u,0)=v_lo64(x1);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c55fc;}
L24c548a:;
if(((i32)fr<=0)){goto L24c54eb;}
L24c548c:;
fp_push(MD(ebp-0x88u,0));
esi=(ecx+0x2d180u);
MD(ebp-0x90u,0)=ST(0);fp_pop();

L24c54a0:;
{u32 a=edi,b=M32(ebx,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c54e8;}
L24c54a8:;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c54b9)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)+MD(ebp-0x90u,0);
eax=M32(ebp-0x5cu,0);
esp=esp+0x18u;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x64u,0);
edi=edi+0xd0u;
M32(ebp-0x5cu,0)=eax;
x1=v_q(M64(ebp-0x74u,0));
MD(ebp-0x90u,0)=ST(0);
MD(ebp-0x88u,0)=ST(0);fp_pop();
{u32 a=eax,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c54a0;}
L24c54e8:;
esi=M32(ebp-0x50u,0);
L24c54eb:;
x0=v_q(M64(ebp-0x88u,0));
M64(ebp-0x90u,0)=v_lo64(x0);
L24c54fb:;
edx=0;
M32(ebp-0x50u,0)=edx;
{u32 a=M32(ebp-0x58u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c55fc;}
L24c5509:;
eax=(ebx+3548);
eax=(eax+esi*4);
M32(ebp-0x5cu,0)=eax;

L24c5520:;
eax=M32(ebx,424);
{u32 a=eax,b=M32(ebx,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c55fc;}
L24c5532:;
esi=eax;
edi=(ebp-0x168u);
eax=eax+0xd0u;
ecx=0x34u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M32(ebx,424)=eax;
eax=M32(ebp-0x94u,0);
{u32 a=M32(eax,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c55a7;}
L24c555b:;
x0=v_q(M64(ebp-0x74u,0));
ecx=(ebp-0x168u);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c5579)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x60u,0);
esp=esp+0x18u;
edx=M32(ebp-0x68u,0);
ecx=edi;
ST(0)=ST(0)/MD(ebp-0x90u,0);
CP(0x24c558f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
edx=M32(ebp-0x50u,0);
M64(ebp-0x7cu,0)=v_lo64(x0);
ST(0)=ST(0)*MD(ebp-0x7cu,0);
MD(ebp-0x7cu,0)=ST(0);fp_pop();
esi=S_tt(MD(ebp-0x7cu,0));
M32(ebp-0x54u,0)=esi;
goto L24c55ad;
L24c55a7:;
edi=M32(ebp-0x60u,0);
esi=M32(ebp-0x54u,0);
L24c55ad:;
eax=M32(ebp-0x58u,0);
ecx=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c55cf;}
L24c55b7:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c55cf;}
L24c55bc:;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
edx=M32(ebp-0x50u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x80u,0)=eax;
ecx=ecx-eax;
L24c55cf:;
esi=M32(ebp-0x6cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L24c55df;}
L24c55db:;
ecx=0;
goto L24c55e4;
L24c55df:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=esi;}
L24c55e4:;
esi=M32(ebp-0x5cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x50u,0)=edx;
M32(esi,0)=ecx;
esi=esi+0x4u;
M32(ebp-0x5cu,0)=esi;
{u32 a=edx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c5520;}
L24c55fc:;
ecx=M32(ebp-0x98u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ebx+ecx*4,3544);
eax=eax+M32(ebp-0x80u,0);
M32(ebx+ecx*4,3544)=eax;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_24c5630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c5630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
x5=v_q(M64(0x3990480u,0));
eax=0;
x0=(V){0,0,0,0};
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M64(ebp-0x1cu,0)=v_lo64(x0);
M64(ebp-0x14u,0)=v_lo64(x5);
M32(ebp,8)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c5899;}
L24c5662:;
x4=v_q(M64(0x39902e0u,0));
ebx=0;

L24c5670:;
ecx=M32(edi+0xb2b88u,0);
esi=(ebx+ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c568b;}
L24c567d:;
{u32 a=esi,b=M32(edi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c5899;}
L24c5689:;
goto L24c5697;
L24c568b:;
{u32 a=esi,b=M32(edi+0xb2b8cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5899;}
L24c5697:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5899;}
L24c569f:;
x7=v_q(M64(esi,56));
x0=v_q(M64(esi,176));
x0=S_mulsd(x0,x7);
M64(ebp-0xcu,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c56c3;}
L24c56b9:;
{u32 a=esi,b=M32(edi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c56f5;}
L24c56c1:;
goto L24c56cb;
L24c56c3:;
{u32 a=esi,b=M32(edi+0xb2b8cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c56f5;}
L24c56cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c56f5;}
L24c56cf:;
x0=v_q(M64(esi,24));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((da>db)){goto L24c57a3;}
L24c56df:;
x0=v_q(M64(esi,64));
{double a=v_g(x0),b=MD(esi,48);da=a;db=b;}
if((!(da>db))){goto L24c56f5;}
L24c56eb:;
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>=db)){goto L24c57a3;}
L24c56f5:;
edx=(eax+1);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c5710;}
L24c56fc:;
eax=(ecx+208);
eax=eax+ebx;
{u32 a=eax,b=M32(edi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c5748;}
L24c570c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L24c5720;}
L24c5710:;
eax=(ecx+208);
eax=eax+ebx;
{u32 a=eax,b=M32(edi+0xb2b8cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5748;}
L24c5720:;
eax=(ecx+208);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L24c5748;}
L24c572a:;
x0=v_q(M64(eax,24));
{double a=v_g(x0),b=MD(eax,32);da=a;db=b;}
if((da>db)){goto L24c57a3;}
L24c5736:;
x0=v_q(M64(eax,64));
{double a=v_g(x0),b=MD(eax,48);da=a;db=b;}
if((!(da>db))){goto L24c5748;}
L24c5742:;
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>=db)){goto L24c57a3;}
L24c5748:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x24c574f)g_esp=esp;eax=f_24c8410(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
x0=v_q(M64(esi,48));
esp=esp+0x8u;
x1=v_q(M64(0x39903a8u,0));
x0=S_subsd(x0,x7);
MD(ebp-0x24u,0)=ST(0);fp_pop();
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c576b)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990430u,0)));
x2=v_q(M64(0x3990480u,0));
x2=S_subsd(x2,v_q(M64(ebp-0x24u,0)));
x1=v_q(M64(0x398fed0u,0));
x2=S_mulsd(x2,x0);
x2=S_addsd(x2,v_q(M64(ebp-0x24u,0)));
x0=S_maxsd(x0,x2);
x0=S_mulsd(x0,v_q(M64(ebp-0x14u,0)));
x1=S_maxsd(x1,x0);
M64(ebp-0x14u,0)=v_lo64(x1);
L24c57a3:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0xb229cu,0);esp-=4;M32(esp,0)=t;}
CP(0x24c57b4)g_esp=esp;eax=f_24c1f50(0,0);esp+=4;
x1=v_q(M64(esi,112));
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi+0x28f9cu,0));
esp=esp+0x8u;
x1=S_addsd(x1,x1);
x4=v_q(M64(0x39902e0u,0));
ST(0)=ST(0)*MD(0x398ff10u,0);
x5=v_q(M64(0x3990480u,0));
x3=x5;
x1=S_divsd(x1,x0);
x0=v_q(M64(esi,96));
ST(0)=ST(0)+MD(0x39902e0u,0);
x0=S_mulsd(x0,x4);
MD(ebp-0x24u,0)=ST(0);fp_pop();
x2=v_q(M64(ebp-0x24u,0));
x2=S_minsd(x2,v_q(M64(0x3990558u,0)));
x1=S_addsd(x1,x0);
x3=S_subsd(x3,x1);
{double a=v_g(x4),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L24c581a;}
L24c5815:;
x0=x4;
goto L24c5821;
L24c581a:;
x0=x5;
x0=S_minsd(x0,x3);
L24c5821:;
x1=v_q(M64(esi,24));
x3=(V){0,0,0,0};
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c5839;}
L24c582f:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L24c5841;
L24c5839:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L24c5841:;
x0=S_mulsd(x0,v_q(M64(0x28cd1e0u,0)));
x0=S_divsd(x0,x1);
x1=v_q(M64(ebp-0xcu,0));
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L24c5864;}
L24c5858:;
x1=S_addsd(x1,x1);
x1=S_mulsd(x1,x0);
x0=S_addsd(x0,x1);
L24c5864:;
eax=M32(ebp,8);
ebx=ebx+0xd0u;
x0=S_mulsd(x0,x2);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
x2=S_mulsd(x2,v_q(M64(0x28cd1a8u,0)));
x0=S_minsd(x0,x2);
x0=S_mulsd(x0,v_q(M64(ebp-0x14u,0)));
x0=S_addsd(x0,v_q(M64(ebp-0x1cu,0)));
M64(ebp-0x1cu,0)=v_lo64(x0);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c5670;}
L24c5899:;
ecx=M32(ebp,16);
eax=S_tt(v_g(x0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x8u,0)=ecx;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x5);
M32(ebp-0x10u,0)=eax;
eax=eax|0xffffffffu;
M64(ebp-0x24u,0)=v_lo64(x0);
M32(ebp,8)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c5bda;}
L24c58c3:;
x4=v_q(M64(0x39902e0u,0));
ebx=0xffffff30u;
L24c58d0:;
edx=M32(edi+0xb2b88u,0);
M32(ebp-0x4u,0)=eax;
esi=(edx+ebx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c58ee;}
L24c58e0:;
{u32 a=esi,b=M32(edi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c5bda;}
L24c58ec:;
goto L24c58fa;
L24c58ee:;
{u32 a=esi,b=M32(edi+0xb2b8cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5bda;}
L24c58fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5bda;}
L24c5902:;
x7=v_q(M64(esi,56));
x0=v_q(M64(esi,176));
x0=S_mulsd(x0,x7);
M64(ebp-0x34u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c5926;}
L24c591c:;
{u32 a=esi,b=M32(edi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c5958;}
L24c5924:;
goto L24c592e;
L24c5926:;
{u32 a=esi,b=M32(edi+0xb2b8cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5958;}
L24c592e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c5958;}
L24c5932:;
x0=v_q(M64(esi,24));
{double a=v_g(x0),b=MD(esi,32);da=a;db=b;}
if((da>db)){goto L24c5ae1;}
L24c5942:;
x0=v_q(M64(esi,64));
{double a=v_g(x0),b=MD(esi,48);da=a;db=b;}
if((!(da>db))){goto L24c5958;}
L24c594e:;
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>=db)){goto L24c5ae1;}
L24c5958:;
ecx=(eax+1);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c5973;}
L24c595f:;
eax=(edx+208);
eax=eax+ebx;
{u32 a=eax,b=M32(edi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c59b3;}
L24c596f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L24c5983;}
L24c5973:;
eax=(edx+208);
eax=eax+ebx;
{u32 a=eax,b=M32(edi+0xb2b8cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c59b3;}
L24c5983:;
eax=(edx+208);
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L24c59b3;}
L24c598d:;
x0=v_q(M64(eax,24));
{double a=v_g(x0),b=MD(eax,32);da=a;db=b;}
if((da>db)){goto L24c5ae1;}
L24c599d:;
x0=v_q(M64(eax,64));
{double a=v_g(x0),b=MD(eax,48);da=a;db=b;}
if((!(da>db))){goto L24c59b3;}
L24c59a9:;
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>=db)){goto L24c5ae1;}
L24c59b3:;
eax=M32(edi+0xb410cu,0);
x2=x5;
eax=eax+M32(edi+0xb4108u,0);
x5=v_q(M64(esi,152));
x5=S_addsd(x5,v_q(M64(esi,136)));
x1=v_q(M64(esi,24));
{double a=v_g(x1),b=MD(0x3990710u,0);da=a;db=b;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x3=v_q(M64(esi,32));
x5=S_divsd(x5,x0);
x6=v_q(M64(esi,48));
x3=S_subsd(x3,x1);
x5=S_mulsd(x5,x7);
x4=x6;
if((!(da>db))){goto L24c5a42;}
L24c5a02:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c5a15;}
L24c5a0b:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L24c5a1d;
L24c5a15:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L24c5a1d:;
x0=v_q(M64(esi,16));
x0=S_divsd(x0,x1);
x1=v_q(M64(0x39906b0u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L24c5a42;}
L24c5a34:;
x4=v_q(M64(esi,80));
x4=S_addsd(x4,x6);
x4=S_subsd(x4,v_q(M64(esi,72)));
L24c5a42:;
{double a=v_g(x3),b=MD(0x39900b8u,0);da=a;db=b;}
if((!(da>db))){goto L24c5a8c;}
L24c5a4c:;
x3=S_minsd(x3,v_q(M64(0x28cd1b8u,0)));
x1=v_q(M64(0x3990480u,0));
x2=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,x4);
x3=S_mulsd(x3,v_q(M64(0x398fd48u,0)));
x1=S_mulsd(x1,v_q(M64(0x3990850u,0)));
x2=S_subsd(x2,x3);
x1=S_mulsd(x1,v_q(M64(0x398fdf8u,0)));
x2=S_subsd(x2,x5);
x2=S_subsd(x2,x1);
L24c5a8c:;
x1=v_q(M64(0x39903a8u,0));
x6=S_subsd(x6,x7);
x2=S_maxsd(x2,x1);
x0=x6;
M64(ebp-0x2cu,0)=v_lo64(x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c5aa9)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,v_q(M64(ebp-0x2cu,0)));
x0=S_mulsd(x0,v_q(M64(0x3990430u,0)));
x1=S_mulsd(x1,x0);
x1=S_addsd(x1,v_q(M64(ebp-0x2cu,0)));
x0=S_maxsd(x0,x1);
x1=v_q(M64(0x398fed0u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x1cu,0)));
x1=S_maxsd(x1,x0);
M64(ebp-0x1cu,0)=v_lo64(x1);
L24c5ae1:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0xb229cu,0);esp-=4;M32(esp,0)=t;}
CP(0x24c5af2)g_esp=esp;eax=f_24c1f50(0,0);esp+=4;
x1=v_q(M64(esi,112));
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi+0x28f9cu,0));
esp=esp+0x8u;
x1=S_addsd(x1,x1);
x4=v_q(M64(0x39902e0u,0));
ST(0)=ST(0)*MD(0x398ff10u,0);
x5=v_q(M64(0x3990480u,0));
x3=x5;
x1=S_divsd(x1,x0);
x0=v_q(M64(esi,96));
ST(0)=ST(0)+MD(0x39902e0u,0);
x0=S_mulsd(x0,x4);
MD(ebp-0x2cu,0)=ST(0);fp_pop();
x2=v_q(M64(ebp-0x2cu,0));
x2=S_minsd(x2,v_q(M64(0x3990558u,0)));
x1=S_addsd(x1,x0);
x3=S_subsd(x3,x1);
{double a=v_g(x4),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L24c5b58;}
L24c5b53:;
x0=x4;
goto L24c5b5f;
L24c5b58:;
x0=x5;
x0=S_minsd(x0,x3);
L24c5b5f:;
x1=v_q(M64(esi,24));
x3=(V){0,0,0,0};
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c5b77;}
L24c5b6d:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L24c5b7f;
L24c5b77:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L24c5b7f:;
x0=S_mulsd(x0,v_q(M64(0x28cd1e0u,0)));
x0=S_divsd(x0,x1);
x1=v_q(M64(ebp-0x34u,0));
{double a=v_g(x1),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L24c5ba2;}
L24c5b96:;
x1=S_addsd(x1,x1);
x1=S_mulsd(x1,x0);
x0=S_addsd(x0,x1);
L24c5ba2:;
eax=M32(ebp,8);
ebx=ebx-0xd0u;
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
x0=S_mulsd(x0,x2);
M32(ebp,8)=eax;
x2=S_mulsd(x2,v_q(M64(0x28cd1a8u,0)));
x0=S_minsd(x0,x2);
x0=S_mulsd(x0,v_q(M64(ebp-0x1cu,0)));
x0=S_addsd(x0,v_q(M64(ebp-0x24u,0)));
M64(ebp-0x24u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c58d0;}
L24c5bda:;
ecx=M32(ebp-0x10u,0);
eax=S_tt(v_g(x0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=ecx+eax;
eax=M32(ebp,16);
eax=eax+M32(ebp,12);
edx=(eax+eax*4);
eax=0xf0u;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=ecx;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_24c5c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L24c5c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx+0xb233cu,0);
ecx=M32(edx+eax*4+0xb2344u,0);
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=M32(edx+0xb233cu,0);
ecx=M32(edx+eax*4+0xb234cu,0);
eax=M32(ebp,16);
M32(eax,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c5c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;double da=0,db=0;
L24c5c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_q(M64(ebp,24));
x1=(V){0,0,0,0};
esp=esp-0x10u;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
x1=x0;
if((!(da>db))){goto L24c5c61;}
L24c5c57:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L24c5c69;
L24c5c61:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L24c5c69:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
x0=v_q(M64(edi,24));
x0=S_mulsd(x0,v_q(M64(edi,8)));
x0=S_divsd(x0,x1);
x1=v_d(M32(esi,164));
x1=S_cvtdq2pd(x1,x1);
x1=S_divsd(x1,v_q(M64(0x3990850u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c5c98)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(ebp,24)));
eax=M32(ebp,8);
x1=v_q(M64(edi,112));
x1=S_addsd(x1,x1);
x2=v_q(M64(0x39902e0u,0));
M64(ebp,24)=v_lo64(x0);
x0=v_d(M32(esi,168));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(0x3990850u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_d(M32(esi,172));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(0x3990850u,0)));
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_d(M32(eax+0x28f9cu,0));
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
x0=v_q(M64(edi,96));
x0=S_mulsd(x0,x2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x1=S_addsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x3=x0;
x3=S_subsd(x3,x1);
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
if((!(da>db))){goto L24c5d21;}
L24c5d1c:;
x0=x2;
goto L24c5d25;
L24c5d21:;
x0=S_minsd(x0,x3);
L24c5d25:;
x1=x2;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c5d2d)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
x2=(V){0,0,0,0};
x0=S_mulsd(x0,v_q(M64(ebp,24)));
x1=v_q(M64(eax,664));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L24c5d50;}
L24c5d46:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L24c5d58;
L24c5d50:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L24c5d58:;
x0=S_divsd(x0,x1);
x1=v_q(M64(ebp-0x8u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L24c5d70;}
L24c5d67:;
x1=v_q(M64(ebp-0x10u,0));
x1=S_minsd(x1,x0);
L24c5d70:;
M64(ebp,24)=v_lo64(x1);
fp_push(MD(ebp,24));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_24c5d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L24c5d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c5e4b;}
L24c5d9d:;
eax=edi;
eax=eax-edx;
eax=eax+0xcfu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=eax,b=0x340u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5e0f;}
L24c5db1:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c5e31;}
L24c5db5:;
x2=S_addsd(x2,v_q(M64(edx,16)));
x1=S_addsd(x1,v_q(M64(edx,24)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c5e31;}
L24c5dc4:;
x2=S_addsd(x2,v_q(M64(edx,224)));
x1=S_addsd(x1,v_q(M64(edx,232)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c5e31;}
L24c5dd9:;
x2=S_addsd(x2,v_q(M64(edx,432)));
x1=S_addsd(x1,v_q(M64(edx,440)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c5e31;}
L24c5dee:;
x2=S_addsd(x2,v_q(M64(edx,640)));
x1=S_addsd(x1,v_q(M64(edx,648)));
edx=edx+0x340u;
eax=(edi-0x270u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5db1;}
L24c5e0f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c5e31;}
L24c5e13:;
edx=edx+0x18u;
L24c5e16:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c5e31;}
L24c5e1a:;
x2=S_addsd(x2,v_q(M64(edx-0x8u,0)));
x1=S_addsd(x1,v_q(M64(edx,0)));
edx=edx+0xd0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edx-0x18u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c5e16;}
L24c5e31:;
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
esi=M32(esp,0);esp+=4;
if((!(da>db))){goto L24c5e4b;}
L24c5e38:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
edi=M32(esp,0);esp+=4;
x2=S_divsd(x2,x1);
eax=S_tt(v_g(x2));
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
L24c5e4b:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
edi=M32(esp,0);esp+=4;
x2=S_divsd(x2,x1);
eax=S_tt(v_g(x2));
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_24c5e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L24c5e60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1b4u;
x1=v_q(M64(0x3990480u,0));
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi+0xb2b88u,0);
ecx=(edi+0xb29e0u);
M64(ebp-0x3cu,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
{u32 a=M32(edi+0x2d230u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x88u,0)=v_lo64(x0);
M64(ebp-0x60u,0)=v_lo64(x0);
M64(ebp-0x80u,0)=v_lo64(x0);
M64(ebp-0x44u,0)=v_lo64(x0);
M64(ebp-0x90u,0)=v_lo64(x0);
M64(ebp-0x98u,0)=v_lo64(x0);
M64(ebp-0xb8u,0)=v_lo64(x0);
M64(ebp-0xc0u,0)=v_lo64(x0);
M64(ebp-0x18u,0)=v_lo64(x0);
x0=v_q(M64(ecx,16));
M64(ebp-0x2cu,0)=v_lo64(x1);
M64(ebp-0xa8u,0)=v_lo64(x1);
x1=v_q(M64(ecx,200));
M32(ebp-0xc4u,0)=ecx;
M32(ebp-0x48u,0)=eax;
x0=S_divsd(x0,x1);
if((fa==fb)){goto L24c5f11;}
L24c5efb:;
x1=v_q(M64(ecx,664));
x1=S_mulsd(x1,x0);
M64(ebp-0xccu,0)=v_lo64(x1);
goto L24c5f26;
L24c5f11:;
x2=v_q(M64(ecx,32));
x2=S_mulsd(x2,x0);
x2=S_divsd(x2,x1);
M64(ebp-0xccu,0)=v_lo64(x2);
L24c5f26:;
{u32 a=M32(edi+0x2d1c0u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5f38;}
L24c5f2f:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c5f51;}
L24c5f38:;
{u32 a=M32(edi+0x2d1d0u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c5f51;}
L24c5f41:;
{u32 a=M32(edi+0x2d2a8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x1u;
if((fa!=fb)){goto L24c5f58;}
L24c5f51:;
M32(ebp-0x10u,0)=0x0u;
L24c5f58:;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c5f7b;}
L24c5f61:;
{u8 a=M8(edi+0x28f8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5f7b;}
L24c5f6a:;
eax=0;
{u32 a=M32(edi+0xb2278u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c5f80;}
L24c5f74:;
esi=0;
M32(ebp-0x8u,0)=esi;
goto L24c5f8c;
L24c5f7b:;
eax=0x1u;
L24c5f80:;
esi=0x1u;
M32(ebp-0x8u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c5fa2;}
L24c5f8c:;
esp-=4;M32(esp,0)=0x139cu;
eax=(ecx+772);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x24c5f9f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L24c5fa2:;
CP(0x24c5fa7)g_esp=esp;f_24a26b0(0,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c6042;}
L24c5faf:;
x0=v_q(M64(ebp-0xccu,0));
eax=(edi+0x2d180u);
esi=M32(ebp,12);
ecx=(edi+0xb29e0u);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c5fd7)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x3cu,0));
esp=esp+0x18u;
x1=x0;
fp_push(0.0);
x1=S_subsd(x1,v_q(M64(esi,24)));
ST(1)=ST(0)-ST(1);fp_pop();
M64(ebp-0x88u,0)=v_lo64(x1);
x1=x0;
x1=S_subsd(x1,v_q(M64(esi,40)));
MD(ebp-0xd4u,0)=ST(0);
MD(ebp-0x68u,0)=ST(0);fp_pop();
M64(ebp-0x60u,0)=v_lo64(x1);
x1=x0;
x1=S_subsd(x1,v_q(M64(esi,96)));
M64(ebp-0x80u,0)=v_lo64(x1);
x1=x0;
x1=S_subsd(x1,v_q(M64(esi,112)));
M64(ebp-0x44u,0)=v_lo64(x1);
x1=x0;
x1=S_subsd(x1,v_q(M64(esi,48)));
x0=S_subsd(x0,v_q(M64(esi,56)));
M64(ebp-0x90u,0)=v_lo64(x1);
M64(ebp-0x98u,0)=v_lo64(x0);
goto L24c604b;
L24c6042:;
fp_push(MD(ebp-0x68u,0));
MD(ebp-0xd4u,0)=ST(0);fp_pop();
L24c604b:;
eax=M32(edi+0xb410cu,0);
eax=eax+M32(edi+0xb4108u,0);
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0xb2cccu,0);esp-=4;M32(esp,0)=t;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39901e8u,0)));
M64(ebp-0xdcu,0)=v_lo64(x0);
CP(0x24c6080)g_esp=esp;eax=f_24c1f50(0,0);esp+=4;
MD(ebp-0x20u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x20u,0));
esp=esp+0x8u;
{u32 a=M32(edi+0x2d10cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c60a0;}
L24c6094:;
edx=(u32)((i32)eax>>31);
edx=edx&0x1fu;
esi=(edx+eax);
{u32 n=5;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L24c60c2;
L24c60a0:;
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0xb2208u,0);esp-=4;M32(esp,0)=t;}
CP(0x24c60b1)g_esp=esp;eax=f_24c1f50(0,0);esp+=4;
ST(0)=ST(0)/MD(0x39906b0u,0);
esp=esp+0x8u;
MD(ebp-0x34u,0)=ST(0);fp_pop();
esi=S_tt(MD(ebp-0x34u,0));
L24c60c2:;
ecx=S_tt(MD(ebp-0x20u,0));
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x2u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(edi+0xb2254u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(edi+0xb2250u,0);
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
edi=(edx+eax);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edi;
eax=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){edx=ecx;}
ecx=(edx+eax);
edx=0x5u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=ecx;
if(((i32)fa>(i32)fb)){esi=edx;}
esi=esi+0xbu;
esi=esi+eax;
esi=esi|0x1u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c6126;}
L24c611f:;
esi=ecx;
M32(ebp-0x8u,0)=ecx;
goto L24c6130;
L24c6126:;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=M32(ebp-0xcu,0);}
M32(ebp-0x8u,0)=esi;
L24c6130:;
edi=M32(ebp,8);
eax=M32(edi+0xb2264u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c6153;}
L24c613d:;
ecx=eax;
ecx=ecx-M32(edi+0xb2250u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6153;}
L24c6149:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x8u,0)=esi;
L24c6153:;
{u32 a=M32(edi+0xcb478u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x34u,0)=v_lo64(x0);
if((fa==fb)){goto L24c61a6;}
L24c6169:;
edx=M32(edi+0x2d2a8u,0);
eax=0x6u;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c6188;}
L24c6181:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c6181;}
L24c6188:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x1=S_addsd(x1,x0);
M64(ebp-0x34u,0)=v_lo64(x1);
L24c61a6:;
x0=v_q(M64(0x39900b8u,0));
edx=0;
M32(ebp-0x4u,0)=edx;
M64(ebp-0x20u,0)=v_lo64(x0);
{u32 a=M32(edi+0xb2258u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c6867;}
L24c61c4:;
eax=M32(ebp,12);

L24c61d0:;
esi=(edi+0xb29e0u);
{u32 a=edx,b=M32(edi+0xb2264u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c686d;}
L24c61e2:;
x0=v_q(M64(ebp-0xccu,0));
esp=esp-0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(edi+0x2d180u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c6205)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0x18u;
ST(0)=ST(0)+MD(ebp-0xd4u,0);
x0=v_q(M64(eax,24));
x0=S_addsd(x0,v_q(M64(ebp-0x88u,0)));
MD(ebp-0xd4u,0)=ST(0);
MD(ebp-0x68u,0)=ST(0);fp_pop();
M64(ebp-0x88u,0)=v_lo64(x0);
x0=v_q(M64(eax,40));
x0=S_addsd(x0,v_q(M64(ebp-0x60u,0)));
M64(ebp-0x60u,0)=v_lo64(x0);
x0=v_q(M64(eax,96));
x0=S_addsd(x0,v_q(M64(ebp-0x80u,0)));
M64(ebp-0x80u,0)=v_lo64(x0);
x0=v_q(M64(eax,112));
x0=S_addsd(x0,v_q(M64(ebp-0x44u,0)));
M64(ebp-0x44u,0)=v_lo64(x0);
x0=v_q(M64(eax,48));
x0=S_addsd(x0,v_q(M64(ebp-0x90u,0)));
M64(ebp-0x90u,0)=v_lo64(x0);
x0=v_q(M64(eax,56));
x0=S_addsd(x0,v_q(M64(ebp-0x98u,0)));
eax=M32(esi,424);
M64(ebp-0x98u,0)=v_lo64(x0);
{u32 a=eax,b=M32(esi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c68c4;}
L24c6298:;
esi=eax;
edi=(ebp-0x1b4u);
ecx=0x34u;
eax=eax+0xd0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0xc4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(esi,424)=eax;
CP(0x24c62c0)g_esp=esp;eax=f_24c6e40(0,0);esp+=4;
x6=v_q(M64(ebp-0x17cu,0));
esp=esp+0x8u;
{double a=v_g(x6),b=MD(0x3990018u,0);da=a;db=b;}
ecx=eax;
M32(ebp-0xcu,0)=ecx;
x0=v_q(M64(ebp-0x104u,0));
x2=v_q(M64(0x399a950u,0));
x4=v_q(M64(ebp-0x11cu,0));
x3=v_q(M64(ebp-0x12cu,0));
x0=S_mulsd(x0,x6);
M64(ebp-0x50u,0)=v_lo64(x4);
x0=S_andps(x0,x2);
x0=S_addsd(x0,v_q(M64(ebp-0xc0u,0)));
M64(ebp-0xc0u,0)=v_lo64(x0);
if((!(da>db))){goto L24c639d;}
L24c631a:;
x0=v_q(M64(ebp-0x134u,0));
x5=v_q(M64(ebp-0x3cu,0));
x0=S_andps(x0,x2);
{double a=v_g(x5),b=v_g(x0);da=a;db=b;}
x7=v_q(M64(0x398fb50u,0));
if((!(da>db))){goto L24c633e;}
L24c6338:;
x0=S_subsd(x0,x7);
goto L24c6342;
L24c633e:;
x0=S_addsd(x0,x7);
L24c6342:;
x1=x3;
x1=S_andps(x1,x2);
x2=v_q(M64(ebp-0x124u,0));
x2=S_andps(x2,MV(0x399a950u,0));
{double a=v_g(x5),b=v_g(x2);da=a;db=b;}
x1=S_divsd(x1,x0);
if((!(da>db))){goto L24c6367;}
L24c6361:;
x2=S_subsd(x2,x7);
goto L24c636b;
L24c6367:;
x2=S_addsd(x2,x7);
L24c636b:;
x0=x4;
x1=S_minsd(x1,x3);
x0=S_andps(x0,MV(0x399a950u,0));
x0=S_divsd(x0,x2);
x1=S_mulsd(x1,x6);
x0=S_minsd(x0,x4);
x1=S_addsd(x1,v_q(M64(ebp-0xb8u,0)));
x0=S_mulsd(x0,x6);
x0=S_addsd(x0,x1);
M64(ebp-0xb8u,0)=v_lo64(x0);
L24c639d:;
edi=M32(ebp,8);
edx=M32(ebp-0x4u,0);
x4=v_q(M64(ebp-0x164u,0));
x7=v_q(M64(ebp-0x184u,0));
eax=M32(edi+0xb2268u,0);
x0=v_q(M64(ebp-0x194u,0));
{u32 a=eax;u32 r=a-1;eax=r;}
x5=v_q(M64(ebp-0x19cu,0));
eax=eax+edx;
x1=v_q(M64(ebp-0x1a4u,0));
M64(ebp-0x70u,0)=v_lo64(x4);
M64(ebp-0xb0u,0)=v_lo64(x7);
M64(ebp-0x58u,0)=v_lo64(x0);
M64(ebp-0xe4u,0)=v_lo64(x5);
M64(ebp-0x78u,0)=v_lo64(x1);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c65f5;}
L24c63fc:;
eax=M32(edi+0xb410cu,0);
x7=S_subsd(x7,x6);
eax=eax+M32(edi+0xb4108u,0);
x4=x0;
{double a=v_g(x5),b=MD(0x3990710u,0);da=a;db=b;}
x2=v_q(M64(ebp-0x50u,0));
x4=S_subsd(x4,x5);
x0=v_d(eax);
x2=S_addsd(x2,x3);
x0=S_cvtdq2pd(x0,x0);
x1=v_q(M64(0x3990480u,0));
x2=S_divsd(x2,x0);
x3=v_q(M64(ebp-0xb0u,0));
M64(ebp-0xa0u,0)=v_lo64(x2);
x6=S_mulsd(x6,x2);
if((!(da>db))){goto L24c64a2;}
L24c644e:;
x0=v_q(M64(ebp-0x3cu,0));
x2=x5;
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L24c6466;}
L24c645c:;
x2=S_subsd(x2,v_q(M64(0x398fb50u,0)));
goto L24c646e;
L24c6466:;
x2=S_addsd(x2,v_q(M64(0x398fb50u,0)));
L24c646e:;
x0=v_q(M64(ebp-0x78u,0));
x0=S_divsd(x0,x2);
x2=v_q(M64(0x39906b0u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x2=v_q(M64(ebp-0xa0u,0));
if((!(da>db))){goto L24c64a2;}
L24c648d:;
x3=v_q(M64(ebp-0x70u,0));
x3=S_addsd(x3,v_q(M64(ebp-0xb0u,0)));
x3=S_subsd(x3,v_q(M64(ebp-0x16cu,0)));
L24c64a2:;
{double a=v_g(x4),b=MD(ebp-0x20u,0);da=a;db=b;}
if((!(da>db))){goto L24c64ec;}
L24c64a9:;
x1=v_q(M64(0x3990480u,0));
x0=x4;
x0=S_minsd(x0,v_q(M64(0x28cd1b8u,0)));
x0=S_mulsd(x0,v_q(M64(0x398fd48u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x3);
x1=S_subsd(x1,x6);
x0=S_mulsd(x0,v_q(M64(0x3990850u,0)));
x0=S_mulsd(x0,v_q(M64(0x398fdf8u,0)));
x1=S_subsd(x1,x0);
L24c64ec:;
x1=S_maxsd(x1,v_q(M64(0x39903a8u,0)));
x1=S_minsd(x1,x7);
x7=v_q(M64(ebp-0xb0u,0));
{double a=v_g(x1),b=MD(ebp-0x2cu,0);da=a;db=b;}
if((da>db)){goto L24c65db;}
L24c650b:;
{double a=v_g(x5),b=MD(0x3990710u,0);da=a;db=b;}
x3=v_q(M64(ebp-0x17cu,0));
x6=x7;
x0=v_q(M64(0x3990480u,0));
x6=S_subsd(x6,x3);
x1=x0;
x3=S_mulsd(x3,x2);
M64(ebp-0x2cu,0)=v_lo64(x1);
x2=x7;
if((!(da>db))){goto L24c6590;}
L24c653b:;
x0=v_q(M64(ebp-0x3cu,0));
x1=x5;
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L24c6553;}
L24c6549:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L24c655b;
L24c6553:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L24c655b:;
x0=v_q(M64(ebp-0x78u,0));
x0=S_divsd(x0,x1);
x1=v_q(M64(0x39906b0u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
x1=v_q(M64(ebp-0x2cu,0));
x0=v_q(M64(0x3990480u,0));
if((!(da>db))){goto L24c6590;}
L24c657f:;
x2=v_q(M64(ebp-0x70u,0));
x2=S_addsd(x2,x7);
x2=S_subsd(x2,v_q(M64(ebp-0x16cu,0)));
L24c6590:;
{double a=v_g(x4),b=MD(ebp-0x20u,0);da=a;db=b;}
if((!(da>db))){goto L24c65ca;}
L24c6597:;
x4=S_minsd(x4,v_q(M64(0x28cd1b8u,0)));
x1=x0;
x0=S_subsd(x0,x2);
x4=S_mulsd(x4,v_q(M64(0x398fd48u,0)));
x0=S_mulsd(x0,v_q(M64(0x3990850u,0)));
x1=S_subsd(x1,x4);
x0=S_mulsd(x0,v_q(M64(0x398fdf8u,0)));
x1=S_subsd(x1,x3);
x1=S_subsd(x1,x0);
L24c65ca:;
x1=S_maxsd(x1,v_q(M64(0x39903a8u,0)));
x1=S_minsd(x1,x6);
M64(ebp-0x2cu,0)=v_lo64(x1);
L24c65db:;
x0=v_q(M64(ebp-0x58u,0));
x3=v_q(M64(ebp-0x12cu,0));
x6=v_q(M64(ebp-0x17cu,0));
x4=v_q(M64(ebp-0x70u,0));
L24c65f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c67ce;}
L24c65fd:;
eax=M32(edi+0xb410cu,0);
x0=S_subsd(x0,x5);
eax=eax+M32(edi+0xb4108u,0);
{double a=v_g(x5),b=MD(0x3990710u,0);da=a;db=b;}
x2=v_q(M64(ebp-0x50u,0));
M64(ebp-0x58u,0)=v_lo64(x0);
x2=S_addsd(x2,x3);
x0=v_d(eax);
x3=x7;
x0=S_cvtdq2pd(x0,x0);
x1=v_q(M64(ebp-0xa8u,0));
x2=S_divsd(x2,x0);
M64(ebp-0xa0u,0)=v_lo64(x1);
x1=v_q(M64(0x3990480u,0));
x2=S_mulsd(x2,x6);
M64(ebp-0x50u,0)=v_lo64(x2);
if((!(da>db))){goto L24c669d;}
L24c6655:;
x0=v_q(M64(ebp-0x3cu,0));
x2=x5;
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L24c666d;}
L24c6663:;
x2=S_subsd(x2,v_q(M64(0x398fb50u,0)));
goto L24c6675;
L24c666d:;
x2=S_addsd(x2,v_q(M64(0x398fb50u,0)));
L24c6675:;
x0=v_q(M64(ebp-0x78u,0));
x0=S_divsd(x0,x2);
x2=v_q(M64(0x39906b0u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x2=v_q(M64(ebp-0x50u,0));
if((!(da>db))){goto L24c669d;}
L24c6691:;
x7=S_addsd(x7,x4);
x7=S_subsd(x7,v_q(M64(ebp-0x16cu,0)));
L24c669d:;
x0=v_q(M64(ebp-0x58u,0));
{double a=v_g(x0),b=MD(ebp-0x20u,0);da=a;db=b;}
if((!(da>db))){goto L24c66e9;}
L24c66a9:;
x0=S_minsd(x0,v_q(M64(0x28cd1b8u,0)));
x1=v_q(M64(0x3990480u,0));
x0=S_mulsd(x0,v_q(M64(0x398fd48u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x7);
x1=S_subsd(x1,x2);
x0=S_mulsd(x0,v_q(M64(0x3990850u,0)));
x0=S_mulsd(x0,v_q(M64(0x398fdf8u,0)));
x1=S_subsd(x1,x0);
L24c66e9:;
x1=S_maxsd(x1,v_q(M64(0x39903a8u,0)));
x3=S_subsd(x3,x6);
M64(ebp-0xa8u,0)=v_lo64(x1);
x1=v_q(M64(0x39903a8u,0));
x0=x3;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c670d)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,v_q(M64(ebp-0xa8u,0)));
x0=S_mulsd(x0,v_q(M64(0x3990430u,0)));
edx=M32(ebp-0x4u,0);
x1=S_mulsd(x1,x0);
x1=S_addsd(x1,v_q(M64(ebp-0xa8u,0)));
x0=S_maxsd(x0,x1);
M64(ebp-0xa8u,0)=v_lo64(x0);
{u32 a=edx,b=M32(edi+0xb2250u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c67a1;}
L24c6748:;
x1=v_q(M64(0x28cd190u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L24c67a1;}
L24c6756:;
x0=v_q(M64(0x3990410u,0));
{double a=v_g(x0),b=MD(ebp-0xa0u,0);da=a;db=b;}
if((!(da>db))){goto L24c67a1;}
L24c6768:;
edx=M32(edi+0xb2b90u,0);
ecx=0;
eax=M32(edi+0xb2b88u,0);
L24c6776:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c6795;}
L24c677a:;
x0=v_q(M64(eax,48));
x0=S_subsd(x0,v_q(M64(eax,56)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L24c6795;}
L24c678a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xd0u;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6776;}
L24c6795:;
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c68bb;}
L24c67a1:;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c67bd;}
L24c67a9:;
x1=v_q(M64(ebp-0xe4u,0));
x1=S_addsd(x1,v_q(M64(ebp-0x18u,0)));
M64(ebp-0x18u,0)=v_lo64(x1);
goto L24c67d3;
L24c67bd:;
x1=v_q(M64(ebp-0x58u,0));
x1=S_addsd(x1,v_q(M64(ebp-0x18u,0)));
M64(ebp-0x18u,0)=v_lo64(x1);
goto L24c67d3;
L24c67ce:;
x1=v_q(M64(ebp-0x18u,0));
L24c67d3:;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c67f4;}
L24c67d8:;
x0=v_q(M64(0x3990460u,0));
{double a=v_g(x0),b=MD(ebp-0x2cu,0);da=a;db=b;}
if((da>db)){goto L24c686d;}
L24c67eb:;
{u32 a=M32(edi+0xb2278u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c686d;}
L24c67f4:;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6846;}
L24c67f9:;
eax=M32(edi+0xb2264u,0);
eax=eax-edx;
{u32 a=eax,b=M32(edi+0xb2250u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6846;}
L24c6809:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L24c6846;}
L24c680e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c6846;}
L24c6812:;
x0=v_q(M64(ebp-0xb8u,0));
{double a=v_g(x0),b=MD(ebp-0xdcu,0);da=a;db=b;}
if((da>db)){goto L24c686d;}
L24c6824:;
x0=v_q(M64(ebp-0xc0u,0));
{double a=v_g(x0),b=MD(0x3990680u,0);da=a;db=b;}
if((da>db)){goto L24c686d;}
L24c6836:;
x0=v_q(M64(ebp-0x78u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x34u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L24c686d;}
L24c6846:;
eax=M32(ebp,12);
esi=(ebp-0x1b4u);
ecx=0x34u;
edi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp,8);
{u32 a=edx,b=M32(edi+0xb2258u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c61d0;}
L24c6867:;
esi=(edi+0xb29e0u);
L24c686d:;
ecx=M32(edi+0xb2264u,0);
eax=0;
x0=v_q(M64(0x3990460u,0));
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
{double a=v_g(x0),b=MD(ebp-0x2cu,0);da=a;db=b;}
M32(edi+0xb2260u,0)=eax;
if((!(da>db))){goto L24c68e2;}
L24c688f:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c68e2;}
L24c6895:;
{u32 a=M32(esi,740),b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c68e2;}
L24c689e:;
{u32 a=edx,b=M32(edi+0x2d1d0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c68e2;}
L24c68a6:;
{u32 a=edx,b=M32(edi+0xb2250u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c68e2;}
L24c68ae:;
ecx=ecx-edx;
eax=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c68c9;}
L24c68b7:;
ecx=eax;
goto L24c68d0;
L24c68bb:;
M32(ebp-0x10u,0)=0x0u;
goto L24c686d;
L24c68c4:;
edx=M32(ebp-0x4u,0);
goto L24c686d;
L24c68c9:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=edx;}
L24c68d0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esi=0x1u;
CP(0x24c68dd)g_esp=esp;eax=f_24c5630(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L24c690d;
L24c68e2:;
esi=(edx-0x1u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x24c68ee)g_esp=esp;eax=f_24c5630(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=0x1518u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c68ff;}
L24c68f8:;
eax=0x1518u;
goto L24c690b;
L24c68ff:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x24c6908)g_esp=esp;eax=f_24c5630(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L24c690b:;
esi=0;
L24c690d:;
edx=M32(ebp-0x4u,0);
M32(edi+0xb2210u,0)=eax;
eax=edx*0xc8u;
M32(edi+0xb2274u,0)=esi;
ecx=M32(edi+0xb2210u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
edx=edx-M32(edi+0xb2274u,0);
M32(edi+0xb2210u,0)=ecx;
ecx=M32(ebp-0x48u,0);
M32(edi+0xb225cu,0)=edx;
M32(edi+0xb2b88u,0)=ecx;
eax=M32(edi+0xb2280u,0);
{i64 r=(i64)(i32)eax*(i32)M32(edi+0x2d22cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c695f)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=edx;
ecx=eax;
M32(ebp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c697d;}
L24c696a:;
if(((i32)fr<0)){goto L24c6970;}
L24c696c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L24c697d;}
L24c6970:;
x0=(V){0,0,0,0};
M64(ebp-0x34u,0)=v_lo64(x0);
eax=M32(ebp-0x34u,0);
goto L24c698e;
L24c697d:;
eax=M32(edi+0xb2288u,0);
edx=(u32)((i32)eax>>31);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6991;}
L24c6988:;
if(((i32)fa>(i32)fb)){goto L24c698e;}
L24c698a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c6991;}
L24c698e:;
M32(ebp,8)=eax;
L24c6991:;
eax=M32(edi+0xb2ca4u,0);
esi=M32(edi+0xb2ca0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c6a05;}
L24c69a1:;
if(((i32)fr>0)){goto L24c69a7;}
L24c69a3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c6a05;}
L24c69a7:;
x1=v_q(M64(edi+0xb2ca8u,0));
{double a=v_g(x1),b=MD(ebp-0x3cu,0);da=a;db=b;}
if((!(da>db))){goto L24c6a05;}
L24c69b6:;
x0=v_q(M64(ebp-0x68u,0));
edx=eax;
x0=S_divsd(x0,x1);
ecx=esi;
M64(ebp-0xdcu,0)=v_lo64(x0);
CP(0x24c69d0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(ebp-0xdcu,0)));
g_x0=x0;CP(0x24c69dd)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c6a19;}
L24c69e9:;
if(((i32)fr<0)){goto L24c69ef;}
L24c69eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L24c6a19;}
L24c69ef:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=esi;
goto L24c6a36;
L24c6a05:;
x0=(V){0,0,0,0};
M64(ebp-0x18u,0)=v_lo64(x0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
L24c6a19:;
edx=M32(edi+0xb2ca4u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6a33;}
L24c6a23:;
if(((i32)fa>(i32)fb)){goto L24c6a29;}
L24c6a25:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c6a33;}
L24c6a29:;
ecx=edx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=ecx;
goto L24c6a36;
L24c6a33:;
esi=M32(ebp-0x8u,0);
L24c6a36:;
eax=M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)M32(edi+0xb225cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6a53;}
L24c6a43:;
if(((i32)fa>(i32)fb)){goto L24c6a49;}
L24c6a45:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c6a53;}
L24c6a49:;
esi=eax;
ecx=edx;
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=ecx;
L24c6a53:;
{u32 a=M32(edi+0x2d1d4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi+0xb225cu,0);
edx=eax;
if((fa==fb)){goto L24c6b14;}
L24c6a68:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c6b14;}
L24c6a71:;
x0=v_d(M32(edi+0x28f9cu,0));
x2=v_q(M64(ebp-0x44u,0));
x1=v_d(eax);
x2=S_addsd(x2,x2);
x1=S_cvtdq2pd(x1,x1);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
x2=S_divsd(x2,x0);
M64(ebp-0x44u,0)=v_lo64(x2);
CP(0x24c6aa5)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(edi+0xb225cu,0));
x0=v_q(M64(ebp-0x60u,0));
x1=S_cvtdq2pd(x1,x1);
esp-=4;M32(esp,0)=eax;
esp=esp-0x18u;
x0=S_divsd(x0,x1);
M64(esp,16)=v_lo64(x0);
x0=v_q(M64(ebp-0x80u,0));
x0=S_divsd(x0,x1);
x0=S_addsd(x0,v_q(M64(ebp-0x44u,0)));
M64(esp,8)=v_lo64(x0);
x0=v_q(M64(ebp-0x88u,0));
x0=S_divsd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c6aef)g_esp=esp;eax=f_24c8510(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi+0xb2cccu,0);
esp=esp+0x20u;
eax=(eax+ecx*2);
eax=eax+ecx;
ecx=(edi+0xb29e0u);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,748)=eax;
edx=M32(edi+0xb225cu,0);
goto L24c6b1a;
L24c6b14:;
ecx=(edi+0xb29e0u);
L24c6b1a:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c6b91;}
L24c6b1f:;
x2=v_q(M64(ebp-0x98u,0));
x1=v_q(M64(ebp-0x90u,0));
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(edi+0xb2ce0u,0)=0x0u;
x2=S_divsd(x2,x0);
x1=S_divsd(x1,x0);
x1=S_subsd(x1,x2);
x2=v_q(M64(ebp-0x20u,0));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L24c6b71;}
L24c6b58:;
x2=v_q(M64(ebp-0x60u,0));
eax=0;
x2=S_divsd(x2,x0);
x0=v_q(M64(0x28cd1d0u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>=db))){goto L24c6b7e;}
L24c6b71:;
M32(edi+0xb2ce0u,0)=0xffffffffu;
eax=eax|0xffffffffu;
L24c6b7e:;
{double a=v_g(x1),b=MD(0x39902e0u,0);da=a;db=b;}
if((!(da>db))){goto L24c6b9b;}
L24c6b88:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi+0xb2ce0u,0)=eax;
goto L24c6b9b;
L24c6b91:;
M32(ecx,768)=0x0u;
L24c6b9b:;
eax=M32(edi+0xb2210u,0);
ecx=M32(edi+0xb225cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c6c0a;}
L24c6bab:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6c0a;}
L24c6bb1:;
if(((i32)fa>(i32)fb)){goto L24c6bb7;}
L24c6bb3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c6c0a;}
L24c6bb7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c6c0a;}
L24c6bbb:;
ecx=ecx*0x64u;
ecx=ecx+eax;
M32(ebp,8)=ecx;
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c6be1;}
L24c6bca:;
ecx=eax;
edx=(u32)((i32)eax>>31);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c6bd0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c6bd9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,8)=eax;
eax=M32(ebp-0x24u,0);
L24c6be1:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c6bed)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c6bfe)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){eax=ecx;}
M32(ebp-0x10u,0)=eax;
goto L24c6c11;
L24c6c0a:;
M32(ebp-0x10u,0)=0x0u;
L24c6c11:;
x0=v_q(M64(edi+0xb2ca8u,0));
esi=(edi+0xb2ce4u);
x0=S_subsd(x0,v_q(M64(ebp-0x68u,0)));
M32(ebp-0xcu,0)=0x1u;
M64(edi+0xb2ca8u,0)=v_lo64(x0);
eax=M32(edi+0x28f7cu,0);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c6c4d;}
L24c6c40:;
{u32 a=M32(edi+0xb2274u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c6c4d;}
L24c6c49:;
eax=0;
goto L24c6c52;
L24c6c4d:;
eax=0x1u;
L24c6c52:;
edx=M32(edi+0xb225cu,0);
ecx=M32(edi+0x2d10cu,0);
edx=edx-eax;
M32(esi,4792)=ecx;
eax=M32(edi+0xb225cu,0);
eax=eax+ecx;
M32(esi,5012)=0x0u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,4796)=eax;
M32(esi,5016)=0x0u;
if((fa==fb)){goto L24c6cd3;}
L24c6c8e:;
{u32 a=M32(edi+0xb2278u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c6cbb;}
L24c6c97:;
M32(esi,1012)=0x4u;
M32(esi,4)=0x0u;
M8(esi,2272)=0x5u;
M32(esi,3784)=0x64u;
goto L24c6cd3;
L24c6cbb:;
M32(esi,1012)=0x2u;
M32(esi,4)=0x3u;
M8(esi,2272)=0x0u;
L24c6cd3:;
{u32 a=M32(edi+0xb2274u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=0x1u;
if((fa==fb)){goto L24c6d47;}
L24c6ce3:;
M32(esi,1016)=0x3u;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=0x2u;
M32(esi+eax*4,4)=0x3u;
eax=M32(ebp,8);
M8(eax+esi,2272)=0x1u;
ecx=M8(edi+0xb225cu,0);
eax=M32(ebp,8);
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(eax+esi,2020)=(u8)ecx;
eax=M32(ebp,8);
ecx=M8(edi+0xb225cu,0);
M8(eax+esi,2524)=(u8)ecx;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,5012)=0x1u;
eax=M32(edi+0x2d2a8u,0);
M32(esi,5016)=eax;
L24c6d47:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x24c6d58)g_esp=esp;eax=f_24c6ec0(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x18u;
{u32 a=M32(edi+0xb2274u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c6d8f;}
L24c6d67:;
M32(esi+eax*4,1012)=0x4u;
M32(esi+eax*4,4)=0x0u;
M8(eax+esi,2272)=0x5u;
M32(esi+eax*4,3784)=0x64u;
goto L24c6daa;
L24c6d8f:;
M32(esi+eax*4,1012)=0x2u;
M32(esi+eax*4,4)=0x3u;
M8(eax+esi,2272)=0x0u;
L24c6daa:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M8(eax+esi,2020)=0x0u;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+0xb225cu,0));
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M8(eax+esi,2524)=(u8)ecx;
eax=M32(ebp,8);
M32(esi,5008)=eax;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c6ddb)g_esp=esp;eax=f_24c5100(0,0);esp+=4;x2=g_x2;
eax=M32(ebp-0x48u,0);
esi=(edi+0xb29e0u);
esp=esp+0x10u;
M32(esi,424)=eax;
{u32 a=M32(edi+0x28f7cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c6e0d;}
L24c6df6:;
{u32 t=M32(edi+0xb225cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,432);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x24c6e08)g_esp=esp;eax=f_24c5d80(0,0);esp+=4;x2=g_x2;
esp=esp+0xcu;
M32(esi,0)=eax;
L24c6e0d:;
{u32 a=M32(edi+0x2d214u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c6e20;}
L24c6e16:;
M32(edi+0xb2340u,0)=0x0u;
L24c6e20:;
edi=M32(esp,0);esp+=4;
M32(esi,732)=0x0u;
M32(esi,728)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_24c6e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L24c6e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
edx=esi*0xd0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c6e68;}
L24c6e54:;
eax=M32(ecx,424);
eax=eax+edx;
{u32 a=eax,b=M32(ecx,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c6eac;}
L24c6e64:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L24c6e78;}
L24c6e68:;
eax=M32(ecx,424);
eax=eax+edx;
{u32 a=eax,b=M32(ecx,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c6eac;}
L24c6e78:;
eax=M32(ecx,424);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L24c6eac;}
L24c6e82:;
x0=v_q(M64(eax,24));
{double a=v_g(x0),b=MD(eax,32);da=a;db=b;}
if((da>db)){goto L24c6ea4;}
L24c6e8e:;
x0=v_q(M64(eax,64));
{double a=v_g(x0),b=MD(eax,48);da=a;db=b;}
if((!(da>db))){goto L24c6eac;}
L24c6e9a:;
{double a=v_g(x0),b=MD(0x39902e0u,0);da=a;db=b;}
if((!(da>=db))){goto L24c6eac;}
L24c6ea4:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c6eac:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c6ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24c6ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
edx=M32(ebp,24);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
eax=M32(eax+0xb2b88u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=(eax+1);
ebx=ebx+edx;
eax=eax-edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7059;}
L24c6ef6:;
M32(ebp,12)=ecx;

L24c6f00:;
{u32 a=ecx,b=M32(edi,5016);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c7059;}
L24c6f0c:;
eax=M32(esi,0);
M8(ebp,23)=(u8)ecx;
M8(eax+edi,2272)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)((u8)ebx);
eax=M32(esi,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)edx);
M32(edi+eax*4,1012)=0x3u;
eax=M32(esi,0);
M8(eax+edi,2020)=(u8)ecx;
ecx=0;
eax=M32(esi,0);
M8(eax+edi,2524)=(u8)ebx;
eax=M32(esi,0);
M32(edi+eax*4,4)=0x2u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c6f7f;}
L24c6f4b:;
eax=M32(ebp,8);
esi=M32(ebp,8);
eax=M32(eax+0xb2b88u,0);

L24c6f60:;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=M32(esi+0xb2b90u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c6f7c;}
L24c6f6b:;
eax=eax+0xd0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esi+0xb2b88u,0)=eax;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c6f60;}
L24c6f7c:;
esi=M32(ebp,16);
L24c6f7f:;
eax=M32(ebp,28);
ecx=ebx;
ecx=ecx-edx;
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0xcu,0)=eax;
CP(0x24c6f99)g_esp=esp;eax=f_24c5630(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c6fb1;}
L24c6faa:;
eax=0xf0u;
goto L24c6fc9;
L24c6fb1:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x24c6fbf)g_esp=esp;eax=f_24c5630(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,12);
esp=esp+0xcu;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L24c6fc9:;
ecx=M32(esi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,12)=edx;
M32(edi+ecx*4,3784)=eax;
ecx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
M32(ecx+0xb2b88u,0)=eax;
eax=(ebx-0x1u);
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x24c6ff4)g_esp=esp;eax=f_24c6ec0(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,0);
edx=(ebx+1);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,23));
esp=esp+0x18u;
M32(ebp,24)=edx;
M32(edi+eax*4,1012)=0x6u;
eax=M32(esi,0);
M8(eax+edi,2020)=0x0u;
eax=M32(esi,0);
M8(eax+edi,2524)=(u8)ebx;
eax=M32(esi,0);
M32(edi+eax*4,4)=0x0u;
eax=M32(esi,0);
M8(eax+edi,2272)=(u8)ecx;
eax=M32(ebp,8);
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp,12);
eax=M32(eax+0xb2b88u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,28);
ebx=(eax+1);
eax=eax-edx;
ebx=ebx+edx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c6f00;}
L24c7059:;
ebx=M32(ebp,28);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c70a7;}
L24c7060:;
eax=M32(esi,0);
M32(edi+eax*4,1012)=0x1u;
eax=M32(esi,0);
M8(eax+edi,2020)=0x0u;
eax=M32(esi,0);
M8(eax+edi,2524)=(u8)edx;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,0);
M32(edi+eax*4,4)=0x0u;
eax=M32(esi,0);
M8(eax+edi,2272)=(u8)ecx;
eax=M32(esi,0);
M32(edi+eax*4,3784)=0x64u;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c7060;}
L24c70a7:;
eax=M32(edi,5012);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
M32(edi,5012)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_24c70c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L24c70c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x254u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
edx=M32(ebp,12);
x1=v_q(M64(0x3990480u,0));
esp-=4;M32(esp,0)=esi;
ecx=(eax+0xb29e0u);
M32(ebp-0x58u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x54u,0)=ecx;
edi=(ebp-0x254u);
ecx=0x34u;
M64(ebp-0x78u,0)=v_lo64(x0);
esi=edx;
M64(ebp-0x9cu,0)=v_lo64(x0);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x58u,0);
esi=(eax+0xb29e0u);
eax=M32(esi,424);
M64(ebp-0xa4u,0)=v_lo64(x0);
x0=v_q(M64(esi,16));
{u32 a=M32(edi+0x2d230u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x94u,0)=v_lo64(x1);
x1=v_q(M64(esi,200));
M32(ebp-0x48u,0)=edx;
M32(ebp-0x84u,0)=eax;
x0=S_divsd(x0,x1);
if((fa==fb)){goto L24c7163;}
L24c7150:;
x1=v_q(M64(esi,664));
x1=S_mulsd(x1,x0);
M64(ebp-0x50u,0)=v_lo64(x1);
goto L24c7175;
L24c7163:;
x2=v_q(M64(esi,32));
x2=S_mulsd(x2,x0);
x2=S_divsd(x2,x1);
M64(ebp-0x50u,0)=v_lo64(x2);
L24c7175:;
esp-=4;M32(esp,0)=0x139cu;
eax=(edi+0xb2ce4u);
M32(edi+0x28f7cu,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(edi+0xb2268u,0)=0x0u;
CP(0x24c719c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+0xb2270u,0);
x0=(V){0,0,0,0};
M32(edi+0xb226cu,0)=eax;
esp=esp+0x4u;
eax=M32(ebp-0x48u,0);
M32(edi+0xb2278u,0)=0x0u;
M32(edi+0xb224cu,0)=0x0u;
M32(edi+0xb2264u,0)=0x1u;
M64(esi,712)=v_lo64(x0);
M32(esi,704)=0x0u;
M32(esi,708)=0x0u;
x0=v_q(M64(eax,16));
M64(ebp-0xacu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x50u,0));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(edi+0x2d180u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c7211)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(0x3990480u,0));
esp=esp+0x18u;
M64(ebp-0x44u,0)=v_lo64(x0);
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0x40u,0);
MD(ebp-0xb4u,0)=ST(0);fp_pop();
fp_push(MD(ebp-0x78u,0));
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=ecx;
ecx=M32(esi,432);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,424);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x5cu,0)=eax;
MD(ebp-0x70u,0)=ST(0);fp_pop();
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c748f;}
L24c727e:;
ecx=M32(edi+0xb2264u,0);
M32(ebp-0x88u,0)=ecx;

L24c7290:;
{u32 a=ecx,b=M32(edi+0x2d1ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c748f;}
L24c729c:;
x0=v_q(M64(ebp-0x50u,0));
eax=(edi+0x2d180u);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c72ba)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)+MD(ebp-0x70u,0);
esi=M32(ebp-0x48u,0);
edi=(ebp-0x184u);
eax=M32(ebp-0x5cu,0);
esp=esp+0x18u;
edx=M32(ebp-0x7cu,0);
ecx=0x34u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
MD(ebp-0x70u,0)=ST(0);
MD(ebp-0x78u,0)=ST(0);fp_pop();
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c7310;}
L24c72e0:;
edi=M32(ebp-0x48u,0);
esi=eax;
ecx=0x34u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x54u,0);
edi=M32(ebp-0x58u,0);
{u32 t=(esi+424),b=0xd0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,424);
edx=M32(esi,432);
ecx=M32(edi+0xb2264u,0);
goto L24c731c;
L24c7310:;
edi=M32(ebp-0x58u,0);
esi=M32(ebp-0x54u,0);
ecx=M32(ebp-0x88u,0);
L24c731c:;
{u32 a=M32(edi+0x2d1c8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c745d;}
L24c7329:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c745d;}
L24c7331:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x184u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24c7342)g_esp=esp;eax=f_24c8880(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24c748f;}
L24c734d:;
esi=M32(esi,424);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x24c735a)g_esp=esp;eax=f_24c8410(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;
x0=v_q(M64(esi,48));
esp=esp+0x8u;
x0=S_subsd(x0,v_q(M64(esi,56)));
x1=v_q(M64(0x39903a8u,0));
MD(ebp-0x60u,0)=ST(0);fp_pop();
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c7377)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990480u,0));
x3=x0;
x3=S_mulsd(x3,v_q(M64(0x3990430u,0)));
edx=M32(ebp-0x64u,0);
eax=edx;
x2=S_subsd(x2,v_q(M64(ebp-0x60u,0)));
x2=S_mulsd(x2,x3);
x2=S_addsd(x2,v_q(M64(ebp-0x60u,0)));
x3=S_maxsd(x3,x2);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L24c73ad;}
L24c73a8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L24c73ad:;
M64(ebp+eax*8-0x44u,0)=v_lo64(x3);
x0=v_q(M64(ebp-0x3cu,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x44u,0)));
ecx=M32(edi+0x2d1ccu,0);
ecx=ecx-edx;
x0=S_mulsd(x0,v_q(M64(ebp-0x34u,0)));
x0=S_mulsd(x0,v_q(M64(ebp-0x2cu,0)));
x0=S_mulsd(x0,v_q(M64(ebp-0x24u,0)));
x0=S_mulsd(x0,v_q(M64(ebp-0x1cu,0)));
x0=S_mulsd(x0,v_q(M64(ebp-0x14u,0)));
x0=S_mulsd(x0,v_q(M64(ebp-0xcu,0)));
{u32 a=edx,b=M32(edi+0xb2250u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c7436;}
L24c73eb:;
x1=v_q(M64(0x28cd190u,0));
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L24c7436;}
L24c73f9:;
x2=v_q(M64(0x3990410u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L24c7436;}
L24c7407:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c7432;}
L24c740d:;
edx=M32(edi+0xb2b90u,0);
L24c7413:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c7432;}
L24c7417:;
x0=v_q(M64(esi,48));
x0=S_subsd(x0,v_q(M64(esi,56)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L24c7432;}
L24c7427:;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+0xd0u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7413;}
L24c7432:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c7489;}
L24c7436:;
ecx=M32(edi+0xb2264u,0);
esi=(edi+0xb29e0u);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi+0xb2264u,0)=ecx;
eax=M32(edi+0x2d1ccu,0);
eax=eax+eax;
M32(ebp-0x88u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c748f;}
L24c745b:;
goto L24c746a;
L24c745d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x88u,0)=ecx;
M32(edi+0xb2264u,0)=ecx;
L24c746a:;
edx=M32(esi,432);
eax=M32(esi,424);
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c7290;}
L24c7487:;
goto L24c748f;
L24c7489:;
esi=(edi+0xb29e0u);
L24c748f:;
{u32 a=M32(edi+0x2d1c8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c762c;}
L24c749c:;
eax=M32(edi+0xb2264u,0);
{u32 a=eax,b=M32(edi+0x2d1ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c762c;}
L24c74ae:;
ecx=0x34u;
edx=(u32)((i32)eax>>31);
esi=(ebp-0x254u);
M32(ebp-0x5cu,0)=0x0u;
edi=(ebp-0x184u);
eax=eax-edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp-0x58u,0);
x0=(V){0,0,0,0};
ecx=M32(ebp-0x84u,0);
esi=(edi+0xb29e0u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M64(ebp-0x78u,0)=v_lo64(x0);
fp_push(MD(ebp-0x78u,0));
M32(edi+0xb2264u,0)=eax;
M32(esi,424)=ecx;
{u32 a=M32(edi+0xb2264u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
MD(ebp-0x70u,0)=ST(0);fp_pop();
if(((i32)fa<=(i32)fb)){goto L24c7583;}
L24c7503:;
M32(ebp-0x64u,0)=ecx;

L24c7510:;
x0=v_q(M64(ebp-0x50u,0));
eax=(ebp-0x184u);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(edi+0x2d180u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c7532)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)+MD(ebp-0x70u,0);
eax=M32(ebp-0x64u,0);
esp=esp+0x18u;
MD(ebp-0x70u,0)=ST(0);
MD(ebp-0x78u,0)=ST(0);fp_pop();
{u32 a=eax,b=M32(esi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c756b;}
L24c7549:;
esi=eax;
edi=(ebp-0x184u);
ecx=0x34u;
eax=eax+0xd0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x54u,0);
edi=M32(ebp-0x58u,0);
M32(esi,424)=eax;
goto L24c7571;
L24c756b:;
eax=M32(esi,424);
L24c7571:;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=M32(edi+0xb2264u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7510;}
L24c7583:;
M32(edi+0xb2270u,0)=0x1u;
L24c758d:;
eax=M32(esi,424);
{u32 a=eax,b=M32(esi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24c75c2;}
L24c759b:;
x0=v_q(M64(ebp-0x50u,0));
eax=(edi+0x2d180u);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x24c75b9)g_esp=esp;eax=f_24c5c40(0,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)+MD(ebp-0x70u,0);
esp=esp+0x18u;
MD(ebp-0x78u,0)=ST(0);fp_pop();
L24c75c2:;
{u32 a=M32(esi,660),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c76fd;}
L24c75cf:;
if(((i32)fa>(i32)fb)){goto L24c75de;}
L24c75d1:;
{u32 a=M32(esi,656),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c76fd;}
L24c75de:;
x0=v_q(M64(esi,672));
{double a=v_g(x0),b=MD(0x398f6f0u,0);da=a;db=b;}
if((!(da>db))){goto L24c76fd;}
L24c75f4:;
eax=M32(edi+0xb2280u,0);
{i64 r=(i64)(i32)eax*(i32)M32(edi+0x2d22cu,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c760b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c765f;}
L24c7619:;
if(((i32)fr<0)){goto L24c761f;}
L24c761b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;}
if(!0){goto L24c765f;}
L24c761f:;
x0=(V){0,0,0,0};
M64(ebp-0x50u,0)=v_lo64(x0);
eax=M32(ebp-0x50u,0);
goto L24c7674;
L24c762c:;
eax=M32(esi,424);
{u32 a=eax,b=M32(esi,432);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c7583;}
L24c763e:;
eax=M32(edi+0xb2264u,0);
{u32 a=eax,b=M32(edi+0x2d1ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7583;}
L24c7650:;
M32(edi+0xb2270u,0)=0x0u;
goto L24c758d;
L24c765f:;
eax=M32(edi+0xb2288u,0);
edx=(u32)((i32)eax>>31);
{u32 a=M32(ebp-0x5cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7677;}
L24c766b:;
if(((i32)fa>(i32)fb)){goto L24c7671;}
L24c766d:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c7677;}
L24c7671:;
M32(ebp-0x4cu,0)=edx;
L24c7674:;
M32(ebp-0x64u,0)=eax;
L24c7677:;
x0=v_q(M64(ebp-0x78u,0));
x0=S_divsd(x0,v_q(M64(esi,672)));
edx=M32(esi,660);
ecx=M32(esi,656);
M64(ebp-0x50u,0)=v_lo64(x0);
CP(0x24c769a)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(ebp-0x50u,0)));
g_x0=x0;CP(0x24c76a4)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=edx;
M32(ebp-0x5cu,0)=eax;
M32(esi,704)=eax;
eax=M32(ebp-0x64u,0);
M32(esi,708)=ecx;
{i64 r=(i64)(i32)eax*(i32)M32(edi+0xb2264u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c76d7;}
L24c76c2:;
if(((i32)fa>(i32)fb)){goto L24c76c9;}
L24c76c4:;
{u32 a=M32(ebp-0x5cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24c76d7;}
L24c76c9:;
M32(esi,704)=eax;
M32(esi,708)=edx;
goto L24c76e3;
L24c76d7:;
eax=M32(edi+0xb2ca0u,0);
edx=M32(edi+0xb2ca4u,0);
L24c76e3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24c770b;}
L24c76e7:;
if(((i32)fr<0)){goto L24c76ed;}
L24c76e9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L24c770b;}
L24c76ed:;
x0=(V){0,0,0,0};
M64(ebp-0x50u,0)=v_lo64(x0);
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
goto L24c770b;
L24c76fd:;
x0=(V){0,0,0,0};
M64(ebp-0x50u,0)=v_lo64(x0);
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
L24c770b:;
ecx=M32(ebp-0x84u,0);
x6=(V){0,0,0,0};
x5=v_q(M64(0x3990458u,0));
x7=(V){0,0,0,0};
x1=v_q(M64(0x3990850u,0));
M32(esi,704)=eax;
M32(esi,708)=edx;
edx=0;
M32(esi,424)=ecx;
eax=M32(edi+0xb2264u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M64(ebp-0x70u,0)=v_lo64(x6);
M32(ebp-0x5cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c7bb1;}
L24c7752:;
eax=M32(esi,424);
{u32 a=eax,b=M32(esi,432);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c7ba3;}
L24c7764:;
x6=v_q(M64(ebp-0x94u,0));
edi=(ebp-0x184u);
esi=eax;
ecx=0x34u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x54u,0);
eax=eax+0xd0u;
M32(esi,424)=eax;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c7798;}
L24c778e:;
{double a=v_g(x6),b=v_g(x5);da=a;db=b;}
if((!(da>=db))){goto L24c7b9b;}
L24c7798:;
x3=v_q(M64(ebp-0x164u,0));
edi=M32(ebp-0x58u,0);
M64(ebp-0x8cu,0)=v_lo64(x3);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c7a77;}
L24c77b3:;
x4=v_q(M64(ebp-0x154u,0));
eax=M32(edi+0xb410cu,0);
x0=x4;
x0=S_subsd(x0,v_q(M64(ebp-0x14cu,0)));
eax=eax+M32(edi+0xb4108u,0);
x5=v_q(M64(ebp-0xfcu,0));
x5=S_addsd(x5,v_q(M64(ebp-0xecu,0)));
x2=v_q(M64(ebp-0x16cu,0));
{double a=v_g(x2),b=MD(0x3990710u,0);da=a;db=b;}
M64(ebp-0x68u,0)=v_lo64(x0);
x3=S_subsd(x3,x2);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x1=v_q(M64(0x3990480u,0));
x5=S_divsd(x5,x0);
x7=v_q(M64(ebp-0x174u,0));
x5=S_mulsd(x5,v_q(M64(ebp-0x14cu,0)));
M64(ebp-0x50u,0)=v_lo64(x4);
M64(ebp-0x80u,0)=v_lo64(x5);
x5=v_q(M64(ebp-0x134u,0));
if((!(da>db))){goto L24c787b;}
L24c7833:;
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L24c7846;}
L24c783c:;
x2=S_subsd(x2,v_q(M64(0x398fb50u,0)));
goto L24c784e;
L24c7846:;
x2=S_addsd(x2,v_q(M64(0x398fb50u,0)));
L24c784e:;
x0=x7;
x0=S_divsd(x0,x2);
x2=v_q(M64(0x39906b0u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x2=v_q(M64(ebp-0x16cu,0));
if((!(da>db))){goto L24c787b;}
L24c786b:;
x4=x5;
x4=S_addsd(x4,v_q(M64(ebp-0x50u,0)));
x4=S_subsd(x4,v_q(M64(ebp-0x13cu,0)));
L24c787b:;
{double a=v_g(x3),b=MD(0x39900b8u,0);da=a;db=b;}
if((!(da>db))){goto L24c78c9;}
L24c7885:;
x1=v_q(M64(0x3990480u,0));
x0=x3;
x0=S_minsd(x0,v_q(M64(0x28cd1b8u,0)));
x0=S_mulsd(x0,v_q(M64(0x398fd48u,0)));
x1=S_subsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
x0=S_subsd(x0,x4);
x1=S_subsd(x1,v_q(M64(ebp-0x80u,0)));
x0=S_mulsd(x0,v_q(M64(0x3990850u,0)));
x0=S_mulsd(x0,v_q(M64(0x398fdf8u,0)));
x1=S_subsd(x1,x0);
L24c78c9:;
x1=S_maxsd(x1,v_q(M64(0x39903a8u,0)));
x4=v_q(M64(ebp-0x68u,0));
x1=S_minsd(x1,x4);
{double a=v_g(x1),b=v_g(x6);da=a;db=b;}
if((da>db)){goto L24c799a;}
L24c78e4:;
{double a=v_g(x2),b=MD(0x3990710u,0);da=a;db=b;}
x0=v_q(M64(0x3990480u,0));
x6=x0;
if((!(da>db))){goto L24c7943;}
L24c78f9:;
x1=v_q(M64(0x398fb50u,0));
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
x0=x2;
if((!(da>db))){goto L24c7913;}
L24c790d:;
x0=S_subsd(x0,x1);
goto L24c7917;
L24c7913:;
x0=S_addsd(x0,x1);
L24c7917:;
x7=S_divsd(x7,x0);
x0=v_q(M64(0x39906b0u,0));
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
x0=v_q(M64(0x3990480u,0));
if((!(da>db))){goto L24c7943;}
L24c7931:;
x5=S_addsd(x5,v_q(M64(ebp-0x50u,0)));
x5=S_subsd(x5,v_q(M64(ebp-0x13cu,0)));
x1=x5;
goto L24c7948;
L24c7943:;
x1=v_q(M64(ebp-0x50u,0));
L24c7948:;
{double a=v_g(x3),b=MD(0x39900b8u,0);da=a;db=b;}
if((!(da>db))){goto L24c7986;}
L24c7952:;
x3=S_minsd(x3,v_q(M64(0x28cd1b8u,0)));
x6=x0;
x0=S_subsd(x0,x1);
x3=S_mulsd(x3,v_q(M64(0x398fd48u,0)));
x0=S_mulsd(x0,v_q(M64(0x3990850u,0)));
x6=S_subsd(x6,x3);
x0=S_mulsd(x0,v_q(M64(0x398fdf8u,0)));
x6=S_subsd(x6,v_q(M64(ebp-0x80u,0)));
x6=S_subsd(x6,x0);
L24c7986:;
x6=S_maxsd(x6,v_q(M64(0x39903a8u,0)));
x6=S_minsd(x6,x4);
M64(ebp-0x94u,0)=v_lo64(x6);
L24c799a:;
x7=(V){0,0,0,0};
L24c799d:;
x0=x6;
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
x0=S_addsd(x0,v_q(M64(0x39903a8u,0)));
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c79bd;}
L24c79b5:;
M64(ebp-0x9cu,0)=v_lo64(x7);
L24c79bd:;
x0=S_mulsd(x0,v_q(M64(0x28cd1a8u,0)));
{u32 t=M32(edi+0x2d114u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0xb229cu,0);esp-=4;M32(esp,0)=t;}
M64(ebp-0x80u,0)=v_lo64(x0);
CP(0x24c79db)g_esp=esp;eax=f_24c1f50(0,0);esp+=4;
x1=v_q(M64(ebp-0x114u,0));
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(edi+0x28f9cu,0));
esp=esp+0x8u;
x1=S_mulsd(x1,v_q(M64(0x39905c0u,0)));
x2=v_q(M64(0x39902e0u,0));
ST(0)=ST(0)*MD(0x398ff10u,0);
x3=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
x0=v_q(M64(ebp-0x124u,0));
ST(0)=ST(0)+MD(0x39902e0u,0);
x0=S_mulsd(x0,x2);
MD(ebp-0x50u,0)=ST(0);fp_pop();
x4=v_q(M64(ebp-0x50u,0));
x4=S_minsd(x4,v_q(M64(0x39905c0u,0)));
x1=S_addsd(x1,x0);
x0=x3;
x0=S_subsd(x0,x1);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L24c7a4d;}
L24c7a46:;
x2=x3;
x2=S_minsd(x2,x0);
L24c7a4d:;
x3=v_q(M64(ebp-0x16cu,0));
x7=(V){0,0,0,0};
x5=v_q(M64(ebp-0x9cu,0));
x0=x3;
x0=S_addsd(x0,x5);
{double a=v_g(x7),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L24c7a94;}
L24c7a6d:;
x0=S_subsd(x0,v_q(M64(0x398fb50u,0)));
goto L24c7a9c;
L24c7a77:;
x6=v_q(M64(ebp-0x154u,0));
x6=S_subsd(x6,v_q(M64(ebp-0x14cu,0)));
M64(ebp-0x94u,0)=v_lo64(x6);
goto L24c799d;
L24c7a94:;
x0=S_addsd(x0,v_q(M64(0x398fb50u,0)));
L24c7a9c:;
eax=M32(edi+0x28d58u,0);
eax=eax*M32(edi+0x28d54u,0);
{u32 a=eax,b=0xe1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c7aba;}
L24c7ab0:;
x1=v_q(M64(0x3990940u,0));
goto L24c7ad3;
L24c7aba:;
{u32 a=eax,b=0x1fa400u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L24c7acb;}
L24c7ac1:;
x1=v_q(M64(0x39908e0u,0));
goto L24c7ad3;
L24c7acb:;
x1=v_q(M64(0x28cd1d8u,0));
L24c7ad3:;
x1=S_mulsd(x1,x2);
x2=(V){0,0,0,0};
x1=S_divsd(x1,x0);
x0=v_q(M64(ebp-0x8cu,0));
x1=S_addsd(x1,v_q(M64(0x39907c0u,0)));
x0=S_subsd(x0,x3);
x3=v_q(M64(ebp-0xd4u,0));
x3=S_mulsd(x3,v_q(M64(ebp-0x14cu,0)));
x1=S_mulsd(x1,x4);
x4=S_mulsd(x4,v_q(M64(ebp-0x80u,0)));
x0=S_addsd(x0,x5);
x3=S_andps(x3,MV(0x399a950u,0));
x3=S_addsd(x3,v_q(M64(ebp-0xa4u,0)));
x1=S_minsd(x1,x4);
x2=S_maxsd(x2,x0);
x0=v_q(M64(0x3990790u,0));
M64(ebp-0xa4u,0)=v_lo64(x3);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
x6=x1;
M64(ebp-0x9cu,0)=v_lo64(x2);
x6=S_addsd(x6,v_q(M64(ebp-0x70u,0)));
M64(ebp-0x70u,0)=v_lo64(x6);
if((da>db)){goto L24c7b91;}
L24c7b51:;
{double a=v_g(x3),b=MD(0x39906b0u,0);da=a;db=b;}
if((da>db)){goto L24c7b91;}
L24c7b5b:;
x0=v_q(M64(ebp-0xacu,0));
x0=S_mulsd(x0,v_q(M64(0x3990558u,0)));
x5=v_q(M64(0x3990458u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L24c7ba3;}
L24c7b79:;
edx=M32(ebp-0x5cu,0);
eax=M32(edi+0xb2264u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x5cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7752;}
L24c7b8f:;
goto L24c7ba3;
L24c7b91:;
x5=v_q(M64(0x3990458u,0));
goto L24c7ba3;
L24c7b9b:;
x6=v_q(M64(ebp-0x70u,0));
edi=M32(ebp-0x58u,0);
L24c7ba3:;
x1=v_q(M64(0x3990850u,0));
ecx=M32(ebp-0x84u,0);
L24c7bb1:;
x4=v_q(M64(ebp-0x94u,0));
x0=x4;
M32(esi,424)=ecx;
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
M32(esi,740)=eax;
{u32 t=M32(edi+0xb2264u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,432);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x24c7be2)g_esp=esp;eax=f_24c5d80(0,0);esp+=4;x2=g_x2;
esp=esp+0xcu;
M32(esi,0)=eax;
{double a=v_g(x4),b=v_g(x5);da=a;db=b;}
eax=M32(edi+0xb2264u,0);
if((!(da>db))){goto L24c7bff;}
L24c7bf3:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c7bff;}
L24c7bf8:;
ecx=0x1518u;
goto L24c7c1f;
L24c7bff:;
ecx=S_tt(v_g(x6));
eax=(eax+eax*2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=0x12cu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=0x1518u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
L24c7c1f:;
M32(edi+0xb2218u,0)=ecx;
eax=M32(edi+0xb2218u,0);
ecx=M32(esi,704);
edx=M32(esi,708);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c7cad;}
L24c7c41:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L24c7cad;}
L24c7c45:;
if(((i32)fr>0)){goto L24c7c4b;}
L24c7c47:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c7cad;}
L24c7c4b:;
ecx=M32(edi+0xb2264u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c7cad;}
L24c7c55:;
ecx=ecx*0x64u;
esi=(eax-0x64u);
esi=esi+ecx;
M32(ebp-0x5cu,0)=esi;
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24c7c7d;}
L24c7c67:;
ecx=eax;
edx=(u32)((i32)eax>>31);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c7c6d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x7cu,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24c7c75);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x7cu,0);
L24c7c7d:;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x24c7c8b)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=edx;
eax=M32(ebp-0x5cu,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x24c7c9c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esi=(edi+0xb29e0u);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){ecx=eax;}
goto L24c7caf;
L24c7cad:;
ecx=0;
L24c7caf:;
x0=v_q(M64(ebp-0x78u,0));
eax=ecx;
x0=S_subsd(x0,v_q(M64(ebp-0xb4u,0)));
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x48u);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
{u32 t=(ebp-0x54u),c=(ca<cb)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;}
M32(esi,704)=eax;
eax=M32(ebp-0x54u,0);
M32(esi,708)=eax;
M32(edi+0xb37bcu,0)=ecx;
M32(edi+0xb30d8u,0)=0x0u;
M32(edi+0xb2ce8u,0)=0x4u;
M64(esi,712)=v_lo64(x0);
x0=v_q(M64(esi,672));
x0=S_subsd(x0,v_q(M64(ebp-0x78u,0)));
M64(esi,672)=v_lo64(x0);
{u32 a=M32(edi+0x2d214u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c7d21;}
L24c7d17:;
M32(edi+0xb2340u,0)=0x0u;
L24c7d21:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_24c7d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24c7d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=0;
ecx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
eax=M16(edi,0);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x8u,0)=(u16)eax;
eax=M16(edi,2);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x6u,0)=(u16)eax;
eax=M32(ebx,25060);
eax=M32(eax,0);
edx=M8(eax,0);
eax=(edx+edx*2);
x0=MV(esi+eax*8+0xb2884u,0);
MV(ebp-0x2cu,0)=x0;
x0=v_q(M64(esi+eax*8+0xb2894u,0));
eax=M32(esi+0xb410cu,0);
esi=M32(esi+0xb4108u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(ebp-0x1cu,0)=v_lo64(x0);
if(((i32)fa>=(i32)fb)){esi=eax;}
{u32 a=esi,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7dbd;}
L24c7db1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x3ffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7db1;}
L24c7dbd:;
eax=0x7u;
esi=(ecx+3);
eax=eax-ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=eax;
{u32 b=0x3u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L24c7df1;}
L24c7dd2:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L24c7dea;}
L24c7dd7:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L24c7de3;}
L24c7ddc:;
eax=M32(0x433a38cu,0);
goto L24c7df6;
L24c7de3:;
eax=M32(0x433a388u,0);
goto L24c7df6;
L24c7dea:;
eax=M32(0x433a384u,0);
goto L24c7df6;
L24c7df1:;
eax=M32(0x433a380u,0);
L24c7df6:;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x2cu);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,25240);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=(eax+0xc8920u);
eax=M32(eax+0xb2880u,0);
edx=(ebp-0x8u);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x24c7e27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7e45;}
L24c7e31:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x24c7e42)g_esp=esp;eax=f_24d98e0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L24c7e45:;
edi=M32(ebp,24);
ecx=(eax+32);
{u32 a=eax,b=0x7fffffdfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7e61;}
L24c7e57:;
eax=M32(ebp-0x4u,0);
M32(edi,0)=ecx;
ecx=M32(ebp,20);
M32(ecx,0)=eax;
L24c7e61:;
esi=M32(ebp,12);
eax=0;
ecx=M32(ebp-0xcu,0);
M32(ebp,12)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7eec;}
L24c7e70:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24c7e7b;}
L24c7e75:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
goto L24c7ee8;
L24c7e7b:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,25240);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
eax=M32(eax+0xb2880u,0);
{u32 t=eax;CP(0x24c7ea9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x24u;
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7ec9;}
L24c7eb3:;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x24c7ec6)g_esp=esp;eax=f_24d98e0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
L24c7ec9:;
{u32 a=eax,b=0x7fffffdfu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+32);
if(((i32)fa>=(i32)fb)){ecx=eax;}
{u32 a=ecx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24c7ee2;}
L24c7ed8:;
eax=M32(ebp-0x4u,0);
M32(edi,0)=ecx;
ecx=M32(ebp,20);
M32(ecx,0)=eax;
L24c7ee2:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,12);
L24c7ee8:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24c7e70;}
L24c7eec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_24c7f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L24c7f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(esi+0x2d214u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24c7f23;}
L24c7f1b:;
eax=M32(esi+0xb4110u,0);
goto L24c7f29;
L24c7f23:;
eax=M32(esi+0x28f98u,0);
L24c7f29:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(esp,12)=eax;
g_x0=x0;CP(0x24c7f3a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi+0x28f9cu,0);
ebx=M32(ebp,16);
x0=S_mulsd(x0,v_q(M64(0x3990898u,0)));
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=M32(ebx,84);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M64(esp,16)=v_lo64(x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24c7f62;}
L24c7f5d:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24c7f67;}
L24c7f62:;
M32(ebx,84)=eax;
ecx=eax;
L24c7f67:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c7f86;}
L24c7f6b:;
eax=M32(esi+0x28fa4u,0);
eax=eax*ecx;
ecx=M32(ebx,80);
eax=eax+eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
eax=0x0u;
if(!((i32)(fa-fb)<0)){eax=ecx;}
M32(ebx,80)=eax;
L24c7f86:;
x2=v_d(M32(esp,12));
x0=v_q(M64(ebx,8));
x1=v_q(M64(ebx,0));
x2=S_cvtdq2pd(x2,x2);
x0=S_divsd(x0,x2);
x1=S_divsd(x1,x2);
M64(ebx,8)=v_lo64(x0);
x0=S_mulsd(x0,x1);
M64(ebx,0)=v_lo64(x1);
M64(edi,8)=v_lo64(x0);
ecx=M32(esi+0x2d10cu,0);
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
M64(edi,0)=v_lo64(x0);
eax=M32(esi+0xb4118u,0);
edx=(u32)((i32)eax>>31);
M32(edi,204)=edx;
M32(edi,200)=eax;
ecx=M32(ebx,16);
edx=M32(ebx,20);
{u32 n=8,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
CP(0x24c7ff6)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
esi=M32(esp,12);
x0=S_addsd(x0,v_q(M64(esp,16)));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
M64(edi,24)=v_lo64(x0);
ecx=M32(ebx,24);
edx=M32(ebx,28);
{u32 n=8,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
CP(0x24c8023)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_addsd(x0,v_q(M64(esp,16)));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
M64(edi,32)=v_lo64(x0);
ecx=M32(ebx,40);
edx=M32(ebx,44);
{u32 n=8,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
CP(0x24c804c)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_addsd(x0,v_q(M64(esp,16)));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
M64(edi,16)=v_lo64(x0);
edx=M32(ebx,36);
ecx=M32(ebx,32);
CP(0x24c806e)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
M64(edi,40)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M64(edi,192)=v_lo64(x0);
x0=v_d(M32(ebx,48));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(edi,48)=v_lo64(x0);
x0=v_d(M32(ebx,52));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(edi,64)=v_lo64(x0);
x0=v_q(M64(ebx,56));
x0=S_divsd(x0,x1);
M64(edi,72)=v_lo64(x0);
x0=v_q(M64(ebx,64));
x0=S_divsd(x0,x1);
M64(edi,80)=v_lo64(x0);
x0=v_q(M64(ebx,72));
x0=S_divsd(x0,x1);
M64(edi,88)=v_lo64(x0);
x0=v_d(M32(ebx,80));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(edi,96)=v_lo64(x0);
x0=v_d(M32(ebx,132));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(edi,104)=v_lo64(x0);
x0=v_d(M32(ebx,84));
x0=S_cvtdq2pd(x0,x0);
M64(edi,112)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(edi,120)=v_lo64(x0);
eax=M32(ebx,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24c8242;}
L24c8125:;
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(ebx,92));
x0=S_cvtsi2sd(x0,(i32)eax);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
M64(edi,128)=v_lo64(x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(ebx,96));
x0=S_cvtsi2sd(x0,(i32)M32(ebx,88));
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
M64(edi,136)=v_lo64(x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(ebx,100));
x0=S_cvtsi2sd(x0,(i32)M32(ebx,88));
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
M64(edi,144)=v_lo64(x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(ebx,104));
x0=S_cvtsi2sd(x0,(i32)M32(ebx,88));
x1=S_divsd(x1,x0);
M64(edi,152)=v_lo64(x1);
edx=M32(ebx,116);
ecx=M32(ebx,112);
esi=M32(ebx,88);
CP(0x24c81a2)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=S_cvtsi2sd(x2,(i32)M32(ebx,92));
x1=S_cvtsi2sd(x1,(i32)esi);
x2=S_mulsd(x2,x2);
x2=S_divsd(x2,x1);
x0=S_subsd(x0,x2);
x0=S_divsd(x0,x1);
M64(edi,160)=v_lo64(x0);
edx=M32(ebx,124);
ecx=M32(ebx,120);
CP(0x24c81d4)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=S_cvtsi2sd(x2,(i32)M32(ebx,100));
x1=S_cvtsi2sd(x1,(i32)M32(ebx,88));
x2=S_mulsd(x2,x2);
x2=S_divsd(x2,x1);
x0=S_subsd(x0,x2);
x0=S_divsd(x0,x1);
x1=(V){0,0,0,0};
M64(edi,168)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(ebx,88);
x1=S_cvtsi2sd(x1,(i32)M32(ebx,128));
eax=eax+eax;
x0=S_cvtsi2sd(x0,(i32)eax);
eax=M32(esp,12);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
M64(edi,176)=v_lo64(x1);
x1=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(ebx,88));
x1=S_cvtsi2sd(x1,(i32)eax);
x0=S_divsd(x0,x1);
M64(edi,56)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L24c8242:;
MV(edi,128)=x0;
MV(edi,144)=x0;
MV(edi,160)=x0;
M64(edi,176)=v_lo64(x0);
M64(edi,56)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

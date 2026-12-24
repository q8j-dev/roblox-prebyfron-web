#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_828840(u32,u32);
u32 f_a90160(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231af80(u32,u32);
u32 f_231bab0(u32,u32);
u32 f_231bb50(u32,u32);
u32 f_231bd70(u32,u32);
u32 f_231bf10(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_231d8f0(u32,u32);
u32 f_2323f70(u32,u32);
u32 f_23736a0(u32,u32);
u32 f_23736c0(u32,u32);
u32 f_238c0d0(u32,u32);
u32 f_244b100(u32,u32);
u32 f_244e850(u32,u32);
u32 f_244f1f0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_26d9980(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_24482b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L24482b8;
L24470a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28406c5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=M32(ecx-0x8u,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,0);
eax=M32(eax+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(edi,20);
ecx=(eax+edx);
if(!((i32)fr<0)){ecx=eax;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447220;}
L24470e4:;
ecx=M32(ebp,8);
esi=(edi+12);
eax=M32(edi,8);
ebx=0;
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,0);
ecx=M32(ecx,4);
ecx=ecx-edi;
M32(ebp-0x18u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2447121;}
L244710f:;

L2447110:;
eax=M32(esi,12);
esi=(esi+44);
eax=eax*M32(esi-0x2cu,0);
ebx=ebx+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447110;}
L2447121:;
edi=M32(ebp,16);
esi=0x1u;
{u8 a=M8(edi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2447160;}
L244712f:;
eax=ebx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L244713e;}
L2447138:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L244713e:;
if(!zf){goto L2447147;}
L2447140:;
esi=0x8u;
goto L2447160;
L2447147:;
esi=ebx;
{u32 b=0x80000003u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L2447156;}
L2447151:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffcu;
{u32 a=esi;u32 r=a+1;esi=r;}
L2447156:;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&0xfffffffdu;
esi=esi+0x4u;
L2447160:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x18u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2447165);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=eax*esi;
esp-=4;M32(esp,0)=esi;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=ebx;
ecx=M32(ecx,0);
edx=(u32)((i32)eax>>31);
ebx=ecx;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244717a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
CP(0x2447182)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L244718c:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L244719b:;
esi=M32(ebp,8);
eax=0x2e8ba2e9u;
M32(ebp,16)=0x0u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244720b;}
L24471bd:;
ebx=0;

L24471c0:;
esi=M32(esi,0);
esi=esi+ebx;
eax=M32(esi,8);
eax=eax*M32(esi,24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x24471d4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,12);
esp=esp+0xcu;
eax=eax*M32(esi,24);
ebx=ebx+0x2cu;
esi=M32(ebp,16);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,16)=esi;
edi=(edi+eax*4);
eax=M32(ebp,8);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((ca<cb)){goto L24471c0;}
L244720b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2447220:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244795f;}
L2447229:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244782b;}
L2447231:;
eax=M32(edi,8);
ebx=(edi+12);
ecx=M32(ebp,8);
esi=M32(edi,24);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,0);
ecx=M32(ecx,4);
M32(ebp-0x1cu,0)=eax;
ecx=ecx-edi;
M32(ebp-0x4cu,0)=eax;
eax=0;
M32(ebp-0x40u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x20u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x14u,0)=ecx;
edx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=edx;
if(((i32)fr==0)){goto L24472c8;}
L2447277:;
edi=0;
esi=eax;

L2447280:;
{u32 a=M32(ebx-0x4u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx-0x4u);
ecx=(ebp-0x24u);
if((ca<cb)){ecx=eax;}
eax=(ebp-0x4cu);
edx=M32(ecx,0);
ecx=M32(ebx,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
if(((i32)fa<(i32)fb)){eax=ebx;}
M32(ebp-0x24u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,16);
ebx=ebx+0x2cu;
eax=eax*ecx;
edi=edi+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447280;}
L24472ba:;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x40u,0)=edi;
M32(ebp-0x38u,0)=edx;
goto L24472ca;
L24472c8:;
edi=0;
L24472ca:;
eax=M32(ebp,16);
ebx=0x1u;
M32(ebp-0x48u,0)=ebx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244730f;}
L24472db:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L24472ea;}
L24472e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L24472ea:;
if(!zf){goto L24472f3;}
L24472ec:;
ebx=0x8u;
goto L244730c;
L24472f3:;
ebx=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L2447302;}
L24472fd:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L2447302:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0xfffffffdu;
ebx=ebx+0x4u;
L244730c:;
M32(ebp-0x48u,0)=ebx;
L244730f:;
eax=M32(ebp-0x30u,0);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2447314);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,16);
eax=eax*ebx;
ecx=M32(ebp,12);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=edi;
ecx=M32(ecx,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2447329);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2447335)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
edi=M32(edx,0);
M32(ebp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447345:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447354:;
M32(ebp-0x80u,0)=edi;
ecx=M32(edx,4);
M32(ebp-0x7cu,0)=ecx;
eax=M32(edx,8);
M32(ebp-0x78u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x74u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x70u,0)=eax;
eax=M32(edx,20);
M32(ebp-0x6cu,0)=eax;
eax=M32(edx,24);
M32(ebp-0x68u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x64u,0)=eax;
eax=M32(edx,32);
M32(ebp-0x60u,0)=eax;
eax=M32(edx,36);
M32(ebp-0x5cu,0)=eax;
eax=M32(edx,40);
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244739f;}
L2447397:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x80u,0);
M32(ebp,12)=edi;
L244739f:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2447424;}
L24473ad:;
eax=M32(ebp,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x40u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24473be);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x24473ca)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x80u,0);
M32(ebp,12)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24473df;}
L24473d4:;
eax=M32(ebp-0x58u,0);
eax=eax*M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2447424;}
L24473df:;
M32(ebp-0x4u,0)=0x1u;
L24473e6:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L24473ed:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244740c;}
L24473f9:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447c8c;}
L2447404:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244740c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L244740c:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2447424:;
eax=M32(ebp,8);
M32(ebp-0x2cu,0)=0x0u;
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x40u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L24477c2;}
L244744f:;
edx=0;
M32(ebp-0x10u,0)=edx;


L2447460:;
{u32 a=M32(edx+ebx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L244767a;}
L244746e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244750f;}
L2447477:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(edx+ebx,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244750c;}
L2447486:;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,12)=ecx;

L2447490:;
ecx=M32(edx+ebx,24);
ecx=ecx*M32(edx+ebx,8);
ecx=ecx*eax;
ecx=ecx+M32(edx+ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24474fc;}
L24474a3:;
ebx=M32(ebp-0x20u,0);
edx=(edi+8);
eax=esi;
esi=(edi+8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi+eax;
L24474b3:;
eax=M32(ecx,0);
edx=(edx+16);
M32(edx-0x18u,0)=eax;
esi=(esi+16);
eax=M32(ecx,4);
ecx=(ecx+32);
M32(edx-0x14u,0)=eax;
eax=M32(ecx-0x18u,0);
M32(edx-0x10u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edx-0xcu,0)=eax;
eax=M32(ecx-0x10u,0);
M32(esi-0x18u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(esi-0x14u,0)=eax;
eax=M32(ecx-0x8u,0);
M32(esi-0x10u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(esi-0xcu,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24474b3;}
L24474f0:;
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x24u,0);
L24474fc:;
edi=edi+M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(edx+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2447490;}
L2447509:;
M32(ebp,12)=edi;
L244750c:;
eax=M32(ebp-0x1cu,0);
L244750f:;
{u32 a=M32(edx+ebx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244767a;}
L244751a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244767a;}
L2447523:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(edx+ebx,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244767a;}
L2447532:;
ecx=(esi+esi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x3cu,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x8cu,0)=ecx;
ecx=(esi+esi*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x90u,0)=ecx;
ecx=(esi+esi*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x94u,0)=ecx;
ecx=(esi*8);
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x84u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;

L2447580:;
ecx=M32(edx+ebx,24);
ecx=ecx*M32(edx+ebx,8);
M32(ebp-0x38u,0)=edi;
ecx=ecx*eax;
eax=(edi+esi*4);
M32(ebp-0x88u,0)=eax;
eax=(edi+esi*8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax+edi;
ecx=ecx+M32(edx+ebx,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x8cu,0);
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x90u,0);
eax=eax+edi;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x94u,0);
eax=eax+edi;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x84u,0);
eax=eax+edi;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2447663;}
L24475dd:;
ebx=M32(ebp-0x88u,0);
edx=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=esi;
esi=edi;
edi=M32(ebp-0x44u,0);

L24475f0:;
eax=M32(ecx,0);
ebx=(ebx+4);
M32(esi,0)=eax;
edx=(edx+4);
eax=M32(ecx,4);
edi=(edi+4);
M32(ebx-0x4u,0)=eax;
ecx=(ecx+32);
eax=M32(ecx-0x18u,0);
esi=esi+0x4u;
M32(edx-0x4u,0)=eax;
eax=M32(ecx-0x14u,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0x10u,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,0)=eax;
esi=M32(ebp-0x24u,0);
eax=M32(ecx-0xcu,0);
M32(esi,0)=eax;
esi=esi+0x4u;
eax=M32(ecx-0x8u,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x4cu,0);
M32(esi,0)=eax;
esi=esi+0x4u;
eax=M32(ecx-0x4u,0);
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x30u,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x38u,0);
if((fa!=fb)){goto L24475f0;}
L2447657:;
edi=M32(ebp,12);
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x20u,0);
L2447663:;
eax=M32(ebp-0x50u,0);
edi=edi+M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=edi;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(edx+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2447580;}
L244767a:;
{u32 a=M32(edx+ebx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447754;}
L2447685:;
{u32 a=M32(ebp-0x1cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447754;}
L244768f:;
{u32 a=M32(edx+ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2447754;}
L24476a1:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x20u,0);

L24476c0:;
ecx=M32(edx+ebx,24);
eax=(edi+eax*4);
ecx=ecx*M32(edx+ebx,8);
esi=edi;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=ecx*M32(ebp-0x14u,0);
eax=(edi+eax*8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+edi;
ecx=ecx+M32(edx+ebx,0);
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244773a;}
L24476f3:;
edx=M32(ebp-0x44u,0);
ebx=M32(ebp-0x54u,0);
edi=M32(ebp-0x88u,0);
M32(ebp-0x50u,0)=eax;
L2447702:;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=(esi+4);
eax=M32(ecx,0);
edx=(edx+4);
M32(esi-0x4u,0)=eax;
ebx=(ebx+4);
eax=M32(ecx,4);
edi=(edi+4);
M32(edx-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ecx-0x8u,0);
M32(ebx-0x4u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(edi-0x4u,0)=eax;
if((fa!=fb)){goto L2447702;}
L244772e:;
edi=M32(ebp,12);
ebx=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x20u,0);
L244773a:;
ecx=M32(ebp-0x14u,0);
edi=edi+M32(ebp-0x84u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,12)=edi;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(edx+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24476c0;}
L2447754:;
esi=M32(ebp-0x1cu,0);
{u32 a=M32(edx+ebx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447789;}
L244775d:;
esi=M32(edx+ebx,28);
esi=esi*M32(ebp-0x20u,0);
eax=M32(edx+ebx,8);
eax=eax*esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx+ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x2447776)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
eax=M32(edx+ebx,12);
eax=eax*esi;
edi=(edi+eax*4);
M32(ebp,12)=edi;
L2447789:;
eax=M32(ebp,8);
edx=edx+0x2cu;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=edx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x2cu,0)=esi;
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x40u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x10u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((ca<cb)){goto L2447460;}
L24477c2:;
eax=M32(ebp-0x48u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24477dc;}
L24477ca:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x24477d9)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L24477dc:;
M32(ebp-0x4u,0)=0x2u;
L24477e3:;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244720b;}
L24477ee:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L24477fe:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447812;}
L2447805:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244780d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244720b;
L2447812:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244720b;}
L244781d:;
esp-=4;M32(esp,0)=eax;
CP(0x2447823)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L244720b;
L244782b:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L2447834:;
eax=M32(edi,28);
esi=0;
ecx=M32(ebx,4);
M32(ebp-0x14u,0)=eax;
ecx=ecx-edi;
eax=M32(edi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x2cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244786d;}
L2447860:;
edi=edi+0x18u;
L2447863:;
esi=esi+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447863;}
L244786d:;
eax=M32(ebp,12);
edi=M32(ebp-0x14u,0);
ebx=M32(eax,0);
ecx=ebx;
eax=M32(ebp,16);
M32(ebp-0x28u,0)=ebx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x244788d)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244740c;}
L2447896:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L24478a5:;
M32(ebp,16)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244720b;}
L24478b4:;
esi=M32(ebp,8);
eax=0x2e8ba2e9u;
ecx=M32(esi,4);
ecx=ecx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
L24478d1:;
edi=M32(ebx,24);
edi=edi*edx;
M32(ebp,12)=0x0u;
edi=edi*M32(ebx,8);
edi=edi+M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244794e;}
L24478ec:;
ebx=0;

L24478f0:;
esi=M32(esi,0);
esi=esi+ebx;
ecx=M32(esi,24);
eax=M32(esi,8);
eax=eax*ecx;
ecx=ecx*M32(ebp-0x18u,0);
eax=eax*edx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x244790e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
esp=esp+0xcu;
eax=eax*M32(ebp-0x2cu,0);
ebx=ebx+0x2cu;
esi=M32(ebp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=esi;
edi=(edi+eax*4);
eax=M32(ebp,8);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,8);
if((ca<cb)){goto L24478f0;}
L2447948:;
ebx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
L244794e:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24478d1;}
L244795a:;
goto L244720b;
L244795f:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L2447968:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2447feb;}
L2447970:;
eax=M32(edi,24);
esi=(edi+12);
ecx=M32(ebp,8);
ebx=M32(edi,8);
M32(ebp-0x44u,0)=eax;
eax=M32(edi,28);
ecx=M32(ecx,4);
M32(ebp-0x4cu,0)=eax;
ecx=ecx-edi;
eax=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=0;
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x50u,0)=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebp-0x18u,0)=ebx;
edx=ebx;
M32(ebp-0x38u,0)=ecx;
if(((i32)fr==0)){goto L2447a07;}
L24479b8:;
edi=0;
edx=eax;

L24479c0:;
{u32 a=M32(esi-0x4u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x4u);
ecx=(ebp-0x18u);
if((ca<cb)){ecx=eax;}
eax=(ebp-0x2cu);
ebx=M32(ecx,0);
ecx=M32(esi,0);
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ebx;
if(((i32)fa<(i32)fb)){eax=esi;}
M32(ebp-0x18u,0)=ebx;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,24);
esi=esi+0x2cu;
eax=eax*ecx;
edi=edi+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24479c0;}
L24479fa:;
ecx=M32(ebp-0x38u,0);
edx=ebx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x50u,0)=ebx;
goto L2447a09;
L2447a07:;
edi=0;
L2447a09:;
esi=M32(ebp,16);
ebx=0x1u;
M32(ebp-0x14u,0)=ebx;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2447a4e;}
L2447a1a:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2447a29;}
L2447a23:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2447a29:;
if(!zf){goto L2447a32;}
L2447a2b:;
ebx=0x8u;
goto L2447a4b;
L2447a32:;
ebx=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L2447a41;}
L2447a3c:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L2447a41:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0xfffffffdu;
ebx=ebx+0x4u;
L2447a4b:;
M32(ebp-0x14u,0)=ebx;
L2447a4e:;
eax=edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2447a52);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
eax=eax*ebx;
esp-=4;M32(esp,0)=ebx;
esi=M32(ebp-0x44u,0);
edx=M32(ecx,0);
M32(ebp-0x3cu,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2447a6a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(ebp-0x3cu,0);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2447a7b)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447a88:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447a97:;
M32(ebp-0x80u,0)=edi;
ecx=M32(ebx,4);
M32(ebp-0x7cu,0)=ecx;
edi=M32(ebx,8);
M32(ebp-0x78u,0)=edi;
eax=M32(ebx,12);
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x70u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,24);
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x60u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x5cu,0)=eax;
ebx=M32(ebx,40);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x58u,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447af4;}
L2447ae0:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(ebp-0x58u,0);
edi=M32(ebp-0x78u,0);
eax=M32(ebp-0x80u,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x34u,0)=eax;
L2447af4:;
M32(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2447b4a;}
L2447b03:;
eax=M32(ebp,16);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x24u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2447b0d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x80u);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2447b22)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x80u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447c80;}
L2447b30:;
ebx=M32(ebp-0x58u,0);
eax=ebx;
eax=eax*M32(ebp-0x5cu,0);
M32(ebp-0x10u,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2447c80;}
L2447b44:;
eax=M32(ebp-0x78u,0);
M32(ebp-0x20u,0)=eax;
L2447b4a:;
eax=M32(ebp,8);
ecx=0;
esi=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp,12)=esi;
esi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-esi;
M32(ebp-0x40u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2447fc5;}
L2447b78:;
edi=0;
M32(ebp-0x38u,0)=edi;

L2447b80:;
{u32 a=M32(edi+esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L2447ca5;}
L2447b8e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447ca5;}
L2447b97:;
eax=M32(edi+esi,28);
eax=eax*M32(edi+esi,24);
{u32 a=M32(edi+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2447caa;}
L2447bb5:;
ecx=M32(ebp-0x20u,0);

L2447bc0:;
edx=M32(edi+esi,8);
edx=edx*M32(ebp-0x30u,0);
edx=edx*M32(edi+esi,40);
edx=edx+M32(edi+esi,0);
M32(ebp-0x28u,0)=edx;
edx=M32(ebp,12);
edi=ebx;
edi=edi*ecx;
edi=edi*edx;
edi=edi+M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx*ebx;
edx=edx*ecx;
edx=edx+M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2447c5e;}
L2447bfc:;
ecx=M32(ebp-0x28u,0);
esi=(edi+12);
ebx=M32(ebp-0x18u,0);
ecx=ecx+0x8u;
edx=edx+0x8u;
edi=edi-M32(ebp-0x44u,0);

L2447c10:;
eax=M32(ecx-0x8u,0);
esi=(esi+16);
M32(esi-0x1cu,0)=eax;
edx=(edx+16);
eax=M32(ecx-0x4u,0);
ecx=(ecx+32);
M32(esi-0x18u,0)=eax;
eax=M32(ecx-0x20u,0);
M32(edx+edi-0x10u,0)=eax;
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
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2447c10;}
L2447c4f:;
eax=M32(ebp-0x80u,0);
ebx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x78u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x34u,0)=eax;
L2447c5e:;
edi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+12),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=M32(edi+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L2447bc0;}
L2447c78:;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x10u,0)=ebx;
goto L2447cad;
L2447c80:;
M32(ebp-0x4u,0)=0x4u;
goto L24473e6;
L2447c8c:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2447c97:;
esp-=4;M32(esp,0)=eax;
CP(0x2447c9d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L244740c;
L2447ca5:;
edx=M32(ebp,12);
goto L2447cb0;
L2447caa:;
edx=M32(ebp,12);
L2447cad:;
eax=M32(ebp-0x1cu,0);
L2447cb0:;
{u32 a=M32(edi+esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447e43;}
L2447cbb:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447e43;}
L2447cc4:;
eax=M32(edi+esi,28);
eax=eax*M32(edi+esi,24);
{u32 a=M32(edi+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2447e43;}
L2447ce2:;
ecx=M32(ebp-0x20u,0);
eax=(edx+2);
M32(ebp-0x10u,0)=eax;

L2447cf0:;
edx=M32(edi+esi,8);
edx=edx*M32(ebp-0x4cu,0);
edx=edx*M32(edi+esi,40);
edx=edx+M32(edi+esi,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x34u,0);
edx=ebx;
edx=edx*ecx;
edx=edx*M32(ebp,12);
edx=edx+eax;
esi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x44u,0)=esi;
esi=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x54u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x2u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x3u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x4u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x50u,0)=esi;
esi=M32(ebp-0x10u,0);
esi=esi+0x5u;
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0x40u,0);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2447e21;}
L2447d92:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+0x8u;
ebx=M32(ebp-0x30u,0);
edi=M32(ebp-0x44u,0);
esi=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=eax;
L2447da7:;
eax=M32(ecx-0x8u,0);
edx=(edx+4);
M32(edx-0x4u,0)=eax;
edi=(edi+4);
eax=M32(ecx-0x4u,0);
esi=(esi+4);
M32(ebx,0)=eax;
ecx=(ecx+32);
eax=M32(ecx-0x20u,0);
ebx=ebx+0x4u;
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0x1cu,0);
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x48u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx-0x18u,0);
{u32 t=(ebp-0x48u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,0)=eax;
ebx=M32(ebp-0x2cu,0);
eax=M32(ecx-0x14u,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ecx-0x10u,0);
M32(ebp-0x2cu,0)=ebx;
ebx=M32(ebp-0x50u,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ecx-0xcu,0);
M32(ebp-0x50u,0)=ebx;
ebx=M32(ebp-0x20u,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x30u,0);
if((fa!=fb)){goto L2447da7;}
L2447e0f:;
eax=M32(ebp-0x80u,0);
ebx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x78u,0);
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=eax;
L2447e21:;
edx=M32(ebp-0x4cu,0);
{u32 t=(ebp+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x10u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(edi+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L2447cf0;}
L2447e3d:;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x10u,0)=ebx;
L2447e43:;
{u32 a=M32(edi+esi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L2447f48;}
L2447e51:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447f48;}
L2447e5a:;
eax=M32(edi+esi,28);
eax=eax*M32(edi+esi,24);
{u32 a=M32(edi+esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L2447f48;}
L2447e78:;
ecx=M32(ebp-0x20u,0);
eax=(edx+2);
M32(ebp-0x30u,0)=eax;
L2447e81:;
edx=M32(edi+esi,8);
edx=edx*M32(ebp-0x48u,0);
edx=edx*M32(edi+esi,40);
edx=edx+M32(edi+esi,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x34u,0);
edx=ebx;
edx=edx*ecx;
edx=edx*M32(ebp,12);
edx=edx+eax;
esi=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi*ebx;
esi=esi*ecx;
esi=esi+eax;
edi=ebx;
ebx=M32(ebp-0x30u,0);
edi=edi*ecx;
edi=edi*ebx;
edi=edi+eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx*M32(ebp-0x10u,0);
ebx=ebx*ecx;
ebx=ebx+eax;
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2447f1e;}
L2447ecf:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+0x8u;
M32(ebp-0x2cu,0)=eax;

L2447ee0:;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=(edx+4);
eax=M32(ecx-0x8u,0);
esi=(esi+4);
M32(edx-0x4u,0)=eax;
edi=(edi+4);
eax=M32(ecx-0x4u,0);
ebx=(ebx+4);
M32(esi-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(ecx-0x10u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(ebx-0x4u,0)=eax;
if((fa!=fb)){goto L2447ee0;}
L2447f0d:;
ebx=M32(ebp-0x58u,0);
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x34u,0)=eax;
goto L2447f21;
L2447f1e:;
ebx=M32(ebp-0x10u,0);
L2447f21:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x48u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x48u,0);
{u32 t=(ebp-0x30u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(edi+esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if(((i32)fa<(i32)fb)){goto L2447e81;}
L2447f42:;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
L2447f48:;
{u32 a=M32(edi+esi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2447f95;}
L2447f4e:;
ebx=ebx*M32(ebp-0x20u,0);
ecx=M32(edi+esi,40);
ecx=ecx*M32(edi+esi,36);
ebx=ebx*edx;
ebx=ebx+M32(ebp-0x34u,0);
M8(ebp-0x4u,0)=0x3u;
eax=M32(edi+esi,8);
eax=eax*ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi+esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x2447f76)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
eax=eax+M32(edi+esi,36);
ebx=M32(ebp-0x58u,0);
M32(ebp,12)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x80u,0);
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x34u,0)=eax;
L2447f95:;
eax=M32(ebp,8);
edi=edi+0x2cu;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x38u,0)=edi;
esi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-esi;
M32(ebp-0x40u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2447b80;}
L2447fc5:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2447fdf;}
L2447fcd:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x3cu,0);
ecx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x2447fdc)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L2447fdf:;
M32(ebp-0x4u,0)=0x17u;
goto L24477e3;
L2447feb:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244813d;}
L2447ff4:;
eax=M32(edi,24);
ebx=0;
ecx=M32(ebp,8);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,8);
ecx=M32(ecx,4);
M32(ebp-0x3cu,0)=eax;
ecx=ecx-edi;
eax=M32(edi,12);
M32(ebp-0x18u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244803a;}
L2448029:;
edi=edi+0x1cu;

L2448030:;
ebx=ebx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2448030;}
L244803a:;
eax=M32(ebp,12);
edi=M32(ebp-0x24u,0);
esi=M32(eax,0);
ecx=esi;
eax=M32(ebp,16);
M32(ebp-0x44u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x244805d)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244740c;}
L2448066:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L2448075:;
ebx=0;
M32(ebp,12)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244720b;}
L2448082:;
eax=M32(ebp,8);
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x24u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L24480a0:;
edx=M32(esi,8);
edx=edx*ebx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
M32(ebp,16)=edx;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244812c;}
L24480be:;
ebx=0;
L24480c0:;
ecx=M32(edi+ebx,40);
ecx=ecx*M32(edi+ebx,8);
esi=M32(edi+ebx,28);
esi=esi*M32(edi+ebx,24);
ecx=ecx*M32(ebp,12);
ecx=ecx+M32(edi+ebx,0);
eax=esi;
eax=eax*M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x24480e7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi*M32(ebp-0x18u,0);
ebx=(ebx+44);
eax=M32(ebp,16);
esp=esp+0xcu;
eax=(eax+esi*4);
esi=M32(ebp-0x2cu,0);
M32(ebp,16)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,8);
M32(ebp-0x2cu,0)=esi;
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24480c0;}
L2448123:;
ebx=M32(ebp,12);
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x24u,0);
L244812c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,12)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24480a0;}
L2448138:;
goto L244720b;
L244813d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244720b;}
L2448146:;
ecx=M32(ebp,8);
eax=M32(edi,28);
ebx=M32(edi,8);
esi=M32(edi,12);
ecx=M32(ecx,4);
M32(ebp-0x14u,0)=eax;
ecx=ecx-edi;
eax=M32(edi,36);
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x28u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x44u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L244818c;}
L2448179:;
edi=edi+0x18u;
ecx=0;

L2448180:;
ecx=ecx+M32(edi,0);
edi=(edi+44);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2448180;}
L244818a:;
goto L244818e;
L244818c:;
ecx=0;
L244818e:;
eax=M32(ebp,12);
edi=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x24481b0)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244740c;}
L24481b9:;
eax=M32(ebx,36);
eax=eax*M32(ebx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244740c;}
L24481c8:;
esi=0;
M32(ebp,12)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244720b;}
L24481d6:;
eax=M32(ebx,40);
eax=eax*esi;
eax=eax*M32(ebx,8);
eax=eax+M32(ebx,0);
M32(ebp-0x3cu,0)=eax;
ebx=0;
M32(ebp,16)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24482a3;}
L24481f2:;
eax=M32(ebp,8);
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L2448210:;
M32(ebp-0x18u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448291;}
L244821f:;
ebx=0;
L2448221:;
esi=M32(edi+ebx,40);
esi=esi*M32(edi+ebx,8);
edx=M32(edi+ebx,24);
ecx=edx;
ecx=ecx*M32(edi+ebx,8);
esi=esi*M32(ebp,12);
ecx=ecx*M32(ebp,16);
esi=esi+M32(edi+ebx,0);
ecx=ecx+esi;
edx=edx*M32(ebp-0x28u,0);
esi=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x2448251)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+ebx,24);
ebx=(ebx+44);
eax=eax*M32(ebp-0x44u,0);
esp=esp+0xcu;
esi=(esi+eax*4);
eax=M32(ebp,8);
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
M32(ebp-0x18u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2448221;}
L244828b:;
ebx=M32(ebp,16);
ecx=M32(ebp-0x14u,0);
L2448291:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,16)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448210;}
L244829d:;
esi=M32(ebp,12);
edi=M32(ebp-0x14u,0);
L24482a3:;
ebx=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp,12)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24481d6;}
L24482b3:;
goto L244720b;
L24482b8:;
ecx=ecx-M32(ecx-0x4u,0);
goto L24470a0;
}
u32 f_24482c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L24482c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0;
M32(ebp,8)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=0x2e8ba2e9u;
esi=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L24483e7;}
L24482f0:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
L24482f3:;
esi=esi+ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24483bc;}
L24482fd:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448306;}
L2448304:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2448306:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448337;}
L244830d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448337;}
L2448319:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244832a;}
L2448322:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2448328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2448337;
L244832a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448337;}
L244832e:;
esp-=4;M32(esp,0)=edx;
CP(0x2448334)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2448337:;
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
L24483bc:;
eax=M32(ebp,12);
ebx=ebx+0x2cu;
{u32 t=(ebp+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24482f3;}
L24483e6:;
ebx=M32(esp,0);esp+=4;
L24483e7:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_24483f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L24483f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,4);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448403;}
L24483fe:;
edx=M32(edx,4);
goto L2448408;
L2448403:;
edx=0x1u;
L2448408:;
M32(ecx,84)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448419;}
L2448414:;
edx=M32(edx,56);
goto L244841b;
L2448419:;
edx=0;
L244841b:;
M32(ecx,88)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244842c;}
L2448427:;
edx=M32(edx,108);
goto L244842e;
L244842c:;
edx=0;
L244842e:;
M32(ecx,92)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448445;}
L244843d:;
edx=M32(edx,160);
goto L2448447;
L2448445:;
edx=0;
L2448447:;
M32(ecx,96)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244845e;}
L2448456:;
edx=M32(edx,212);
goto L2448460;
L244845e:;
edx=0;
L2448460:;
M32(ecx,100)=edx;
eax=M32(eax,4);
{u32 a=M32(eax,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244847e;}
L244846f:;
eax=M32(eax,264);
M32(ecx,104)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L244847e:;
M32(ecx,104)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2448490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2448490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M32(ebx,12);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x14u,0)=edx;
esi=M32(edi,84);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244850a;}
L24484c3:;
esi=M32(ebp,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24486cb;}
L24484ce:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24484d7;}
L24484d5:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24484d7:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448646;}
L24484e2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448646;}
L24484f2:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448639;}
L24484ff:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2448505)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2448646;
L244850a:;
{u32 a=M32(edi,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,24);
edx=M32(ebx,8);
ecx=M32(ebx,20);
M32(ebp,8)=eax;
eax=M32(ebx,28);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L24486e0;}
L2448538:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448597;}
L244853d:;
ecx=M32(ebp,8);
eax=ecx;
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2448546);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244872d;}
L2448550:;
esi=M32(ebp,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24486cb;}
L244855b:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448564;}
L2448562:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2448564:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448646;}
L244856f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448646;}
L244857f:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448639;}
L244858c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2448592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2448646;
L2448597:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24485e5;}
L244859c:;
eax=M32(ebp-0x10u,0);
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24485a3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448929;}
L24485ad:;
esi=M32(ebp,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24486cb;}
L24485b8:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24485c1;}
L24485bf:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L24485c1:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448646;}
L24485c8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448646;}
L24485d4:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448639;}
L24485dd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x24485e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2448646;
L24485e5:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24485f3;}
L24485ea:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24486cb;}
L24485f3:;
eax=eax*edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24485f7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448b30;}
L2448601:;
esi=M32(ebp,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24486cb;}
L244860c:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448615;}
L2448613:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2448615:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448646;}
L244861c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448646;}
L2448628:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448639;}
L2448631:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2448637)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2448646;
L2448639:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448646;}
L244863d:;
esp-=4;M32(esp,0)=edx;
CP(0x2448643)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2448646:;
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
L24486cb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L24486e0:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244891e;}
L24486e9:;
ecx=M32(ebp,8);
L24486ec:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24487e1;}
L24486f5:;
esi=M32(ebp,12);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24487be;}
L2448700:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448709;}
L2448707:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2448709:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244873f;}
L2448710:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244873f;}
L244871c:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448732;}
L2448725:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x244872b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244873f;
L244872d:;
edx=M32(ebp-0x14u,0);
goto L24486ec;
L2448732:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244873f;}
L2448736:;
esp-=4;M32(esp,0)=edx;
CP(0x244873c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244873f:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,4)=0x0u;
M32(esi,40)=0x0u;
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
ecx=M32(ebx,32);
M32(esi,32)=ecx;
ecx=M32(ebx,36);
M32(esi,36)=ecx;
L24487be:;
eax=M32(ebp,8);
edx=0;
eax=eax*M32(ebp-0x14u,0);
M32(esi,24)=eax;
M32(esi,40)=eax;
eax=M32(ebp-0x18u,0);
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x24487d0);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(esi,8)=eax;
eax=M32(edi,84);
M32(esi,12)=eax;
goto L24486cb;
L24487e1:;
eax=ecx;
ecx=M32(ebp,16);
eax=eax*edx;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x24487ed);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x24487f7);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ecx,8);
ecx=M32(ebp,12);
edi=eax;
edi=edi*esi;
M32(ebp,16)=edx;
{u32 a=M32(ecx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448829;}
L244880e:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448829;}
L2448816:;
{u32 a=M32(ecx,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448829;}
L244881b:;
{u32 a=M32(ecx,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448829;}
L2448820:;
{u32 a=M32(ecx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24488ea;}
L2448829:;
eax=M32(ecx,4);
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448872;}
L2448833:;
ecx=M32(eax,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x58u,0);
eax=(ecx-0x1u);
ecx=M32(ebp,12);
M32(edx,0)=eax;
edx=M32(ebp,16);
if((fa!=fb)){goto L2448872;}
L2448848:;
eax=M32(ecx,16);
ecx=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244885f;}
L2448851:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
ecx=M32(ecx,16);
{u32 t=M32(eax,8);CP(0x244885d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244886c;
L244885f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244886f;}
L2448863:;
esp-=4;M32(esp,0)=ecx;
CP(0x2448869)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244886c:;
edx=M32(ebp,16);
L244886f:;
ecx=M32(ebp,12);
L2448872:;
eax=M32(ebp-0x34u,0);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=edi;
M32(ecx,12)=esi;
M32(ecx,16)=edx;
M32(ecx,20)=0x1u;
M32(ecx,24)=eax;
M32(ecx,28)=0x1u;
M32(ecx,32)=0x1u;
M32(ecx,36)=0x1u;
M32(ecx,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L24488b5:;
edi=edi*eax;
edi=edi+0x3u;
edi=edi&0xfffffffcu;
ecx=(edi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24488cf;}
L24488c5:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,4);CP(0x24488cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L24488da;
L24488cf:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x24488d7)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L24488da:;
ecx=M32(ebp,12);
M32(ecx,0)=eax;
eax=eax+edi;
M32(ecx,4)=eax;
M32(eax,0)=0x1u;
L24488ea:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L24488f4:;
edx=M32(ebp,12);
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L2448906:;
eax=M32(ebp-0x18u,0);
eax=eax*M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x2448916)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L24486cb;
L244891e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448b36;}
L2448927:;
goto L244892c;
L2448929:;
edx=M32(ebp-0x14u,0);
L244892c:;
eax=M32(ebp-0x10u,0);
eax=eax*edx;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(ecx,8);
eax=eax+esi;
ecx=M32(ebp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244893f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2448949);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
eax=eax*esi;
M32(ebp-0x20u,0)=eax;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2448954);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ecx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L244898a;}
L244895f:;
eax=M32(ebp,8);
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244898a;}
L2448967:;
edx=M32(ebp-0x24u,0);
{u32 a=M32(ecx,28),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244898a;}
L244896f:;
eax=M32(ebp,12);
ecx=M32(ebp-0x20u,0);
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448988;}
L244897a:;
{u32 a=M32(eax,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448988;}
L244897f:;
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448a50;}
L2448988:;
ecx=eax;
L244898a:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24489be;}
L2448991:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24489be;}
L244899d:;
eax=M32(ebp,12);
ecx=M32(eax,16);
edx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24489b1;}
L24489a9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x24489af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L24489be;
L24489b1:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24489be;}
L24489b5:;
esp-=4;M32(esp,0)=edx;
CP(0x24489bb)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24489be:;
edx=M32(ebp,12);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
M32(edx,12)=esi;
esi=M32(ebp,12);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(edx,8)=eax;
M32(edx,16)=edi;
M32(edx,20)=0x2u;
edx=M32(ebp,8);
M32(esi,28)=ecx;
M32(esi,24)=edx;
M32(esi,32)=0x1u;
M32(esi,36)=0x1u;
esi=ecx;
ecx=M32(ebp,12);
esi=esi*edx;
M32(ecx,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L2448a11:;
esi=esi*eax;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448a2b;}
L2448a21:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x2448a29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2448a36;
L2448a2b:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2448a33)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2448a36:;
ecx=M32(ebp,12);
edx=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
eax=eax+esi;
esi=ecx;
ecx=M32(ebp-0x20u,0);
M32(esi,4)=eax;
M32(eax,0)=0x1u;
goto L2448a52;
L2448a50:;
esi=eax;
L2448a52:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448ea3;}
L2448a5b:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L2448a6a:;
edi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24486cb;}
L2448a77:;
eax=ecx;
edx=0;
ecx=M32(ebp,8);
eax=eax*ecx;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x54u,0)=eax;
L2448a87:;
eax=M32(esi,0);
eax=eax+edx;
M32(ebp-0x58u,0)=eax;
eax=0;
M32(ebp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448b18;}
L2448a9b:;
ecx=M32(ebp-0x1cu,0);
edx=0;
M32(ebp-0x28u,0)=edx;
ecx=M32(ecx,84);
L2448aa6:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448afd;}
L2448aac:;
eax=ecx;
edi=0;
L2448ab0:;
eax=eax*M32(ebp-0x2cu,0);
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2448ab7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2448af7;}
L2448abf:;
eax=eax*M32(ebp,8);
ecx=M32(ebp-0x34u,0);
edx=edx*ecx;
esp-=4;M32(esp,0)=ecx;
eax=eax+M32(ebp,16);
eax=eax*M32(ebp-0x18u,0);
eax=eax+edx;
eax=eax+M32(ebx,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+edi;
eax=eax+M32(ebp-0x58u,0);
esp-=4;M32(esp,0)=eax;
CP(0x2448ae4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+M32(ebp-0x34u,0);
esp=esp+0xcu;
ecx=M32(eax,84);
eax=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448ab0;}
L2448af7:;
eax=M32(ebp,16);
edx=M32(ebp-0x28u,0);
L2448afd:;
edx=edx+M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448aa6;}
L2448b0c:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
ecx=M32(ebp,8);
esi=M32(ebp,12);
L2448b18:;
edx=edx+M32(ebp-0x54u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x30u,0)=edx;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448a87;}
L2448b2b:;
goto L24486cb;
L2448b30:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x24u,0);
L2448b36:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2448cc5;}
L2448b3f:;
eax=eax*edx;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2448b49);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2448b53);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
edi=eax;
edi=edi*esi;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
eax=edi;
M32(ebp-0x30u,0)=edi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2448b66);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x34u,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x2448b80)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448ea3;}
L2448b89:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L2448b98:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24486cb;}
L2448ba5:;
ecx=M32(ebp-0x10u,0);

L2448bb0:;
edx=M32(edi,8);
edx=edx*M32(edi,40);
edx=edx*eax;
edx=edx+M32(edi,0);
M32(ebp-0x44u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448cb4;}
L2448bc7:;
eax=M32(ebp-0x18u,0);
edi=0;
eax=eax*M32(ebp,8);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax*M32(ebp,8);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x48u,0)=eax;

L2448bf0:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2448c92;}
L2448bfa:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp,8);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,84);
eax=0;
M32(ebp,16)=eax;

L2448c10:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448c6f;}
L2448c16:;
eax=ecx;
edi=edx;

L2448c20:;
eax=eax*M32(ebp-0x28u,0);
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2448c27);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2448c66;}
L2448c2f:;
ecx=M32(ebx,40);
ecx=ecx*M32(ebx,8);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebx,0);
eax=eax+ecx;
ecx=M32(ebp-0x34u,0);
eax=eax+M32(ebp,16);
edx=edx*ecx;
esp-=4;M32(esp,0)=ecx;
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x2448c53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+M32(ebp-0x34u,0);
ecx=M32(eax,84);
eax=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448c20;}
L2448c66:;
eax=M32(ebp,16);
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x38u,0);
L2448c6f:;
edx=edx+M32(ebp-0x30u,0);
eax=eax+M32(ebp-0x18u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
M32(ebp,16)=eax;
M32(ebp-0x38u,0)=edi;
if((fa!=fb)){goto L2448c10;}
L2448c83:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x44u,0);
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x40u,0);
L2448c92:;
edx=edx+esi;
edi=edi+ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x44u,0)=edx;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto L2448bf0;}
L2448ca8:;
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x4cu,0);
edi=M32(ebp,12);
ecx=M32(ebp-0x10u,0);
L2448cb4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448bb0;}
L2448cc0:;
goto L24486cb;
L2448cc5:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24486cb;}
L2448cce:;
eax=eax*edx;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2448cd8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2448ce2);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
edi=eax;
edi=edi*esi;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=edi;
M32(ebp-0x50u,0)=edi;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2448cf8);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4cu,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2448d10)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
edx=M32(ebp,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2448ea3;}
L2448d1c:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2448ea3;}
L2448d2b:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24486cb;}
L2448d39:;

L2448d40:;
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*eax;
ecx=ecx+M32(edx,0);
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L2448e91;}
L2448d59:;
eax=edi;
edx=0;
eax=eax*M32(ebp-0x10u,0);
M32(ebp-0x54u,0)=edx;
eax=eax*esi;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=eax;
ecx=ecx*M32(ebp-0x10u,0);
ecx=ecx*esi;
M32(ebp-0x60u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x20u,0);
L2448d82:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2448e75;}
L2448d8c:;
eax=eax*esi;
edi=edi*esi;
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x5cu,0)=edi;
edi=edx;
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x38u,0)=eax;

L2448db0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448e52;}
L2448db8:;
eax=M32(ebp-0x1cu,0);
edi=esi;
M32(ebp-0x48u,0)=edx;
M32(ebp-0x44u,0)=esi;
ecx=M32(eax,84);
eax=0;
M32(ebp,16)=eax;

L2448dd0:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448e2f;}
L2448dd6:;
eax=ecx;
edi=edx;

L2448de0:;
eax=eax*M32(ebp-0x30u,0);
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2448de7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2448e26;}
L2448def:;
ecx=M32(ebx,40);
ecx=ecx*M32(ebx,8);
ecx=ecx*eax;
eax=M32(ebp-0x28u,0);
ecx=ecx+M32(ebx,0);
eax=eax+ecx;
ecx=M32(ebp-0x4cu,0);
eax=eax+M32(ebp,16);
edx=edx*ecx;
esp-=4;M32(esp,0)=ecx;
edx=edx+eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x2448e13)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+M32(ebp-0x4cu,0);
ecx=M32(eax,84);
eax=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448de0;}
L2448e26:;
eax=M32(ebp,16);
edx=M32(ebp-0x48u,0);
edi=M32(ebp-0x44u,0);
L2448e2f:;
edx=edx+M32(ebp-0x50u,0);
eax=eax+M32(ebp-0x18u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x48u,0)=edx;
M32(ebp,16)=eax;
M32(ebp-0x44u,0)=edi;
if((fa!=fb)){goto L2448dd0;}
L2448e43:;
edi=M32(ebp-0x28u,0);
edx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x38u,0);
esi=M32(ebp,8);
ecx=M32(ebp-0x40u,0);
L2448e52:;
edx=edx+M32(ebp-0x5cu,0);
edi=edi+ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L2448db0;}
L2448e69:;
edi=M32(ebp-0x50u,0);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x54u,0);
L2448e75:;
edx=edx+M32(ebp-0x60u,0);
ecx=ecx+M32(ebp-0x64u,0);
{u32 t=(ebp-0x58u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x54u,0)=edx;
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L2448d82;}
L2448e8b:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp,12);
L2448e91:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448d40;}
L2448e9e:;
goto L24486cb;
L2448ea3:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2449e6c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L2449e6c;
L2448ec0:;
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
esp-=4;M32(esp,0)=0x28406e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
eax=M32(ecx,36);
edi=M32(ecx,28);
edi=edi*M32(ecx,24);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=edi;
esi=M32(eax,0);
eax=M32(ebx,16);
M32(ebp-0x1cu,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x2448f28)g_esp=esp;eax=f_231af80(ecx,0);esp+=12;edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449e4d;}
L2448f31:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2449e4d;}
L2448f40:;
{u32 a=M32(ebp-0x3cu,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
if((fa!=fb)){goto L244950d;}
L2448f53:;
{u32 a=M32(eax+ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24490a9;}
L2448f5e:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=0;
edx=edx+0x2cu;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2448fd6;}
L2448f73:;
edi=M32(ebp-0x24u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x2cu,0);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*eax;
eax=edi;
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x30u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2448fc7;}
L2448fa7:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2448fb0:;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x1=MV(ecx+eax-0x10u,0);
x1=S_mulps(x1,MV(edx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
if((fa!=fb)){goto L2448fb0;}
L2448fc7:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2448f73;}
L2448fd6:;
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L24490a6;}
L2449004:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;

L2449010:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449073;}
L244901a:;

L2449020:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,8);
ecx=ecx*M32(eax+edi,40);
ecx=ecx*edx;
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449067;}
L2449048:;
ecx=ecx-eax;
edx=edi;

L2449050:;
x1=MV(eax,0);
eax=(eax+16);
x1=S_mulps(x1,MV(ecx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449050;}
L2449064:;
edx=M32(ebp-0x38u,0);
L2449067:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449020;}
L2449073:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449010;}
L24490a6:;
ecx=M32(ebp-0x20u,0);
L24490a9:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244939c;}
L24490ba:;
ecx=M32(ebx,8);
esi=M32(ebp-0x20u,0);
edx=M32(ecx,0);
edx=edx+0x2cu;
{u32 a=M32(eax+esi,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
if((fa!=fb)){goto L2449219;}
L24490d6:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449143;}
L24490e0:;
edi=M32(ebp-0x24u,0);
ecx=M32(edi,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x2cu,0);
edx=M32(edx,8);
edx=edx*M32(edi,40);
edx=edx*eax;
eax=edi;
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x30u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449134;}
L2449114:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2449120:;
x1=MV(ecx+eax,0);
x1=S_addps(x1,MV(edx+eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449120;}
L2449134:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24490e0;}
L2449143:;
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L244939c;}
L2449171:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;

L2449180:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24491e1;}
L244918a:;

L2449190:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,8);
ecx=ecx*M32(eax+edi,40);
ecx=ecx*edx;
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24491d5;}
L24491b8:;
ecx=ecx-eax;
edx=edi;

L24491c0:;
x1=MV(eax,0);
x1=S_addps(x1,MV(ecx+eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24491c0;}
L24491d2:;
edx=M32(ebp-0x38u,0);
L24491d5:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449190;}
L24491e1:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449180;}
L2449214:;
goto L244939c;
L2449219:;
esi=M32(ebp-0x20u,0);
eax=M32(eax+esi,80);
esi=M32(ebp-0x1cu,0);
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
eax=0;
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24492af;}
L244923e:;

L2449240:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*M32(edi,40);
ecx=ecx*eax;
ecx=ecx+M32(edi,0);
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebp-0x2cu,0);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x30u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244929d;}
L2449275:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2449280:;
x0=MV(edx+eax,0);
x1=MV(ecx+eax,0);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449280;}
L244929d:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449240;}
L24492ac:;
ecx=M32(ebx,8);
L24492af:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x30u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L244939c;}
L24492da:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;
edx=(ecx-0x56u);
L24492e5:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x20u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,80);
esi=M32(ebp-0x1cu,0);
x2=v_d(M32(eax+edx*4,0));
edx=0;
x2=S_shufps(x2,x2,0);
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449367;}
L244930b:;

L2449310:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,8);
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244935b;}
L2449338:;
ecx=ecx-eax;
edx=edi;

L2449340:;
x0=MV(ecx+eax,0);
x1=MV(eax,0);
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449340;}
L2449358:;
edx=M32(ebp-0x38u,0);
L244935b:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449310;}
L2449367:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L24492e5;}
L244939c:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449e49;}
L24493b3:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=0;
edx=edx+0x2cu;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449436;}
L24493c8:;

L24493d0:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*eax;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
edx=M32(edx,40);
edx=edx*eax;
eax=M32(ebp-0x34u,0);
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
eax=M32(esi,40);
eax=eax*M32(ebp-0x30u,0);
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449427;}
L2449405:;
ecx=ecx-eax;
M32(ebp-0x38u,0)=edi;
edx=edx-eax;

L2449410:;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x1=MV(ecx+eax-0x10u,0);
x1=S_maxps(x1,MV(edx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
if((fa!=fb)){goto L2449410;}
L2449427:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24493d0;}
L2449436:;
ecx=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449e49;}
L2449464:;
ecx=0x58u;
M32(ebp-0x2cu,0)=ecx;

L2449470:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24494d3;}
L244947a:;

L2449480:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
ecx=M32(eax+ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,8);
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24494c7;}
L24494a8:;
ecx=ecx-eax;
edx=edi;

L24494b0:;
x1=MV(eax,0);
eax=(eax+16);
x1=S_maxps(x1,MV(ecx+eax-0x10u,0));
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24494b0;}
L24494c4:;
edx=M32(ebp-0x38u,0);
L24494c7:;
ecx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449480;}
L24494d3:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449470;}
L2449506:;
eax=0;
goto L2449e52;
L244950d:;
{u32 a=M32(eax+ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449783;}
L2449518:;
eax=M32(ebx,8);
edx=0;
M32(ebp-0x38u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244964f;}
L244952e:;

L2449530:;
edi=M32(ebp-0x24u,0);
ecx=M32(edi,8);
ecx=ecx*edx;
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
M32(ebp-0x3cu,0)=ecx;
edi=M32(ebp-0x2cu,0);
eax=M32(eax,52);
eax=eax*M32(edi,84);
eax=eax*edx;
edx=edi;
eax=eax+M32(edx,44);
M32(ebp-0x34u,0)=eax;
edx=M32(esi,40);
edx=edx*M32(ebp-0x38u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449614;}
L244957d:;
edi=M32(ebp-0x30u,0);
eax=ecx;
M32(ebp-0x40u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x30u,0);
edi=edi-esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x40u,0);

L24495c0:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi+edx,4));
x0=S_mulss(x0,v_d(M32(edx,4)));
edi=M32(ebp-0x44u,0);
M32(edi+edx,4)=x0[0];
x0=v_d(M32(esi+eax,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
edi=M32(ebp-0x3cu,0);
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
M32(eax,12)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L24495c0;}
L2449611:;
esi=M32(ebp-0x1cu,0);
L2449614:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244963c;}
L244961a:;
edx=edx-ecx;
eax=eax-ecx;

L2449620:;
x0=v_d(M32(edx+ecx,0));
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(eax+ecx-0x4u,0)=x0[0];
if(((i32)fa>(i32)fb)){goto L2449620;}
L244963c:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449530;}
L244964f:;
ecx=M32(ebx,8);
M32(ebp-0x38u,0)=0x2u;
ecx=M32(ecx,4);
ecx=ecx-eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449783;}
L2449678:;
eax=0x58u;
M32(ebp-0x30u,0)=eax;
edi=(eax-0x56u);
L2449683:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449750;}
L2449691:;
edx=M32(ebp-0x2cu,0);
edi=M32(eax+edx,8);
edi=edi*ecx;
edi=edi*M32(eax+edx,40);
edi=edi+M32(eax+edx,0);
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449715;}
L24496bb:;
edi=edi-eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x44u,0);

L24496d0:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(edi+ecx,4));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_mulss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L24496d0;}
L2449715:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449737;}
L2449719:;
edx=edx-ecx;

L2449720:;
x0=v_d(M32(edx+ecx,0));
ecx=(ecx+4);
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ecx-0x4u,0)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449720;}
L2449737:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449691;}
L244974d:;
edi=M32(ebp-0x38u,0);
L2449750:;
ecx=M32(ebx,8);
eax=eax+0x2cu;
M32(ebp-0x30u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x2cu,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){goto L2449683;}
L2449783:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449cd2;}
L244979a:;
edx=0;
M32(ebp-0x34u,0)=edx;
{u32 a=M32(eax+ecx,104),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449a14;}
L24497a9:;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24498da;}
L24497b2:;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
edi=M32(ebx,8);
esi=edi;
eax=M32(edi,0);
edi=M32(esi,0);
eax=M32(eax,52);
eax=eax*M32(edi,84);
edi=esi;
eax=eax*edx;
edx=M32(edi,0);
eax=eax+M32(edx,44);
M32(ebp-0x38u,0)=eax;
esi=M32(ebp-0x1cu,0);
edx=M32(esi,40);
edx=edx*M32(ebp-0x34u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24498a4;}
L244980a:;
edi=M32(ebp-0x30u,0);
eax=ecx;
M32(ebp-0x44u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x30u,0);
edi=edi-esi;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x44u,0);

L2449850:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(edx,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi+edx,4));
x0=S_addss(x0,v_d(M32(edx,4)));
edi=M32(ebp-0x40u,0);
M32(edi+edx,4)=x0[0];
x0=v_d(M32(esi+eax,8));
x0=S_addss(x0,v_d(M32(edx,8)));
edi=M32(ebp-0x2cu,0);
M32(eax,8)=x0[0];
x0=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x0=S_addss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
M32(eax,12)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449850;}
L24498a1:;
esi=M32(ebp-0x1cu,0);
L24498a4:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24498ca;}
L24498aa:;
edx=edx-ecx;
eax=eax-ecx;

L24498b0:;
x0=v_d(M32(edx+ecx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M32(eax+ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L24498b0;}
L24498ca:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24497b2;}
L24498da:;
eax=M32(ebx,8);
edi=0x2u;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449cd2;}
L2449903:;
eax=0x58u;
M32(ebp-0x30u,0)=eax;

L2449910:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24499de;}
L244991e:;

L2449920:;
edi=M32(ebx,8);
edx=M32(edi,0);
edi=M32(eax+edx,8);
edi=edi*ecx;
edi=edi*M32(eax+edx,40);
edi=edi+M32(eax+edx,0);
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24499a5;}
L244994c:;
edi=edi-eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x44u,0);
L2449960:;
x0=v_d(M32(edx,0));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=v_d(M32(ecx+edi,4));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449960;}
L24499a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24499c5;}
L24499a9:;
edx=edx-ecx;

L24499b0:;
x0=v_d(M32(ecx+edx,0));
{u32 a=esi;u32 r=a-1;esi=r;}
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L24499b0;}
L24499c5:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449920;}
L24499db:;
edi=M32(ebp-0x38u,0);
L24499de:;
eax=eax+0x2cu;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,8);
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x30u,0);
if((ca<cb)){goto L2449910;}
L2449a0f:;
goto L2449cd2;
L2449a14:;
eax=M32(eax+ecx,80);
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449b84;}
L2449a2a:;

L2449a30:;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
edi=M32(ebx,8);
eax=M32(edi,0);
eax=M32(eax,52);
eax=eax*edx;
edx=M32(edi,0);
eax=eax*M32(edx,84);
eax=eax+M32(edx,44);
M32(ebp-0x38u,0)=eax;
edx=M32(esi,40);
edx=edx*M32(ebp-0x34u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x30u,0)=edx;
edi=M32(ebp-0x18u,0);
edx=ecx;
M32(ebp-0x28u,0)=edi;
ecx=eax;
eax=M32(ebp-0x30u,0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449b3c;}
L2449a7f:;
edi=M32(ebp-0x30u,0);
eax=ecx;
M32(ebp-0x44u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x30u,0);
edi=edi-esi;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x30u,0);
edi=edi-esi;
esi=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x44u,0);

L2449ac0:;
x1=x2;
x0=x3;
x1=S_mulss(x1,v_d(M32(edx,0)));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=x2;
M32(eax,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(edi+edx,4)));
edi=M32(ebp-0x40u,0);
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=S_addss(x1,x0);
x0=x2;
M32(edi+edx,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi+eax,8)));
edi=M32(ebp-0x2cu,0);
x0=S_mulss(x0,v_d(M32(edx,8)));
x1=S_addss(x1,x0);
x0=x2;
M32(eax,8)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ecx,12)));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
x1=S_addss(x1,x0);
M32(eax,12)=x1[0];
eax=eax+0x10u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449ac0;}
L2449b39:;
esi=M32(ebp-0x1cu,0);
L2449b3c:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449b74;}
L2449b42:;
edx=edx-ecx;
eax=eax-ecx;

L2449b50:;
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
x1=x2;
x1=S_mulss(x1,v_d(M32(edx+ecx,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2449b50;}
L2449b74:;
edx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449a30;}
L2449b84:;
eax=M32(ebx,8);
edi=0x2u;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449cd2;}
L2449bad:;
edx=0x58u;
M32(ebp-0x30u,0)=edx;
L2449bb5:;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx,80);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
x1=v_d(M32(eax+edi*4,0));
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449ca1;}
L2449bd5:;
edi=M32(ebx,8);
eax=M32(edi,0);
edi=M32(edx+eax,8);
edi=edi*ecx;
edi=edi*M32(edx+eax,40);
edi=edi+M32(edx+eax,0);
eax=M32(esi,40);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
edx=edi;
ecx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449c66;}
L2449c01:;
edi=edi-eax;
eax=(esi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
eax=M32(ebp-0x44u,0);
L2449c15:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+ecx,4)));
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,8)));
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,12)));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2449c15;}
L2449c66:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449c88;}
L2449c6a:;
edx=edx-ecx;

L2449c70:;
x0=x1;
{u32 a=esi;u32 r=a-1;esi=r;}
x0=S_mulss(x0,v_d(M32(ecx+edx,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449c70;}
L2449c88:;
ecx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449bd5;}
L2449c9e:;
edi=M32(ebp-0x38u,0);
L2449ca1:;
eax=M32(ebx,8);
edx=edx+0x2cu;
esi=M32(ebp-0x1cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=edx;
M32(ebp-0x38u,0)=edi;
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x30u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449bb5;}
L2449cd2:;
esi=M32(ebp-0x20u,0);
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2449e49;}
L2449ce6:;
ecx=M32(ebx,8);
edx=0;
M32(ebp-0x38u,0)=edx;
esi=M32(ecx,0);
esi=esi+0x2cu;
M32(ebp-0x40u,0)=esi;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449d77;}
L2449cfb:;
edi=M32(ebp-0x1cu,0);

L2449d00:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
ecx=M32(esi,8);
ecx=ecx*edx;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(edi,40);
esi=esi*edx;
esi=esi*M32(edi,8);
esi=esi+M32(edi,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449d68;}
L2449d37:;
edi=M32(ebp-0x44u,0);
edi=edi-esi;
ecx=ecx-esi;
M32(ebp-0x44u,0)=ecx;
L2449d41:;
edx=(ecx+esi);
ecx=(edi+esi);
CP(0x2449d4c)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x44u,0);
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449d41;}
L2449d62:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x38u,0);
L2449d68:;
esi=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449d00;}
L2449d74:;
ecx=M32(ebx,8);
L2449d77:;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x38u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2449e49;}
L2449da2:;
esi=0x58u;
M32(ebp-0x30u,0)=esi;

L2449db0:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2449e16;}
L2449dba:;
eax=M32(ebp-0x18u,0);

L2449dc0:;
edx=M32(ebp-0x34u,0);
edi=M32(ebp-0x30u,0);
esi=M32(edx+esi,8);
esi=esi*ecx;
esi=esi*M32(edx+edi,40);
esi=esi+M32(edx+edi,0);
edi=M32(ebp-0x1cu,0);
edx=M32(edi,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2449e0a;}
L2449dea:;
esi=esi-edx;

L2449df0:;
ecx=(edx+esi);
CP(0x2449df8)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(eax,0);
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2449df0;}
L2449e04:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x3cu,0);
L2449e0a:;
esi=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2449dc0;}
L2449e16:;
ecx=M32(ebx,8);
esi=esi+0x2cu;
edi=M32(ebp-0x38u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x38u,0)=edi;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2449db0;}
L2449e49:;
eax=0;
goto L2449e52;
L2449e4d:;
eax=0xffffff9cu;
L2449e52:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2449e6c:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2448ec0;
}
u32 f_2449e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2449e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(eax,4);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449e93;}
L2449e8e:;
edx=M32(edx,4);
goto L2449e95;
L2449e93:;
edx=0;
L2449e95:;
M32(ecx,84)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449ea6;}
L2449ea1:;
edx=M32(edx,56);
goto L2449ea8;
L2449ea6:;
edx=0;
L2449ea8:;
M32(ecx,88)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
{u32 a=M32(esi,572),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449ec0;}
L2449eb8:;
esi=M32(esi,576);
goto L2449ec2;
L2449ec0:;
esi=edx;
L2449ec2:;
M32(ecx,92)=esi;
esi=M32(eax,4);
{u32 a=M32(esi,1092),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449ed7;}
L2449ed1:;
edx=M32(esi,1096);
L2449ed7:;
M32(ecx,96)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449ee8;}
L2449ee3:;
edx=M32(edx,108);
goto L2449eed;
L2449ee8:;
edx=0x1u;
L2449eed:;
M32(ecx,100)=edx;
esi=M32(eax,4);
{u32 a=M32(esi,624),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f04;}
L2449efc:;
esi=M32(esi,628);
goto L2449f06;
L2449f04:;
esi=edx;
L2449f06:;
M32(ecx,104)=esi;
esi=M32(eax,4);
{u32 a=M32(esi,1144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f1b;}
L2449f15:;
edx=M32(esi,1148);
L2449f1b:;
M32(ecx,108)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f32;}
L2449f2a:;
edx=M32(edx,160);
goto L2449f34;
L2449f32:;
edx=0;
L2449f34:;
M32(ecx,112)=edx;
esi=M32(eax,4);
{u32 a=M32(esi,728),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f4b;}
L2449f43:;
esi=M32(esi,732);
goto L2449f4d;
L2449f4b:;
esi=edx;
L2449f4d:;
M32(ecx,116)=esi;
esi=M32(eax,4);
{u32 a=M32(esi,676),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f64;}
L2449f5c:;
esi=M32(esi,680);
goto L2449f66;
L2449f64:;
esi=edx;
L2449f66:;
M32(ecx,120)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
{u32 a=M32(edi,780),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f7c;}
L2449f76:;
esi=M32(edi,784);
L2449f7c:;
M32(ecx,124)=esi;
esi=M32(eax,4);
edi=M32(esp,0);esp+=4;
{u32 a=M32(esi,1196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449f92;}
L2449f8c:;
edx=M32(esi,1200);
L2449f92:;
M32(ecx,128)=edx;
esi=M32(eax,4);
{u32 a=M32(esi,832),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449faa;}
L2449fa4:;
edx=M32(esi,836);
L2449faa:;
M32(ecx,132)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449fc4;}
L2449fbc:;
edx=M32(edx,212);
goto L2449fc6;
L2449fc4:;
edx=0;
L2449fc6:;
M32(ecx,136)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449fe0;}
L2449fd8:;
edx=M32(edx,264);
goto L2449fe2;
L2449fe0:;
edx=0;
L2449fe2:;
M32(ecx,140)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,312),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2449ffc;}
L2449ff4:;
edx=M32(edx,316);
goto L2449ffe;
L2449ffc:;
edx=0;
L2449ffe:;
M32(ecx,144)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a018;}
L244a010:;
edx=M32(edx,368);
goto L244a01a;
L244a018:;
edx=0;
L244a01a:;
M32(ecx,148)=edx;
edx=M32(eax,4);
{u32 a=M32(edx,416),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a034;}
L244a02c:;
edx=M32(edx,420);
goto L244a036;
L244a034:;
edx=0;
L244a036:;
M32(ecx,152)=edx;
esi=M32(eax,4);
{u32 a=M32(esi,936),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a050;}
L244a048:;
esi=M32(esi,940);
goto L244a052;
L244a050:;
esi=edx;
L244a052:;
M32(ecx,156)=esi;
eax=M32(eax,4);
esi=M32(esp,0);esp+=4;
{u32 a=M32(eax,1456),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a077;}
L244a065:;
eax=M32(eax,1460);
M32(ecx,160)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L244a077:;
M32(ecx,160)=edx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_244a090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L244a090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840700u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe4u;
{u32 a=M32(ecx,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
eax=M32(edi,24);
edx=M32(edi,36);
esi=M32(edi,8);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x28u,0)=edx;
if((fa==fb)){goto L244a29b;}
L244a0de:;
eax=M32(ebp,16);
edi=M32(ebp,12);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
CP(0x244a0f0)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a7c1;}
L244a0f9:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244a7c1;}
L244a108:;
esi=M32(ebp-0x24u,0);
esi=esi*M32(ebp-0x38u,0);
eax=M32(ebp-0x10u,0);
esi=esi*M32(ebp-0x14u,0);
eax=M32(eax,84);
M32(ebp-0x24u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244a190;}
L244a120:;
edi=0;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244a7ad;}
L244a12b:;

L244a130:;
eax=M32(ebp,8);
edx=M32(eax,40);
edx=edx*edi;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
x0=v_d(M32(edx,0));
M32(ebp,16)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a16c;}
L244a14c:;

L244a150:;
ecx=(ebp+16);
CP(0x244a158)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
edx=edx+0x4u;
x0=v_d(M32(eax,0));
M32(ebp,16)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244a150;}
L244a169:;
esi=M32(ebp-0x24u,0);
L244a16c:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a130;}
L244a17c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244a190:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244a7ad;}
L244a199:;
edi=0;
{u32 a=M32(ebp-0x28u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244a7ad;}
L244a1a4:;
x3=v_d(M32(0x398fe6cu,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
L244a1b7:;
eax=M32(ebp,8);
edx=M32(eax,40);
edx=edx*edi;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
ecx=0;
x1=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a26c;}
L244a1d3:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244a224;}
L244a1d8:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244a1e6;}
L244a1e1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L244a1e6:;
esi=esi-eax;
x2=(V){0,0,0,0};

L244a1f0:;
x0=MV(edx+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a1f0;}
L244a206:;
esi=M32(ebp-0x24u,0);
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a26c;}
L244a224:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a262;}
L244a22d:;
esi=esi-ecx;
eax=(ecx+2);
esi=esi-0x4u;
eax=(edx+eax*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L244a240:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244a240;}
L244a25b:;
esi=M32(ebp-0x24u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a26c;}
L244a262:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a262;}
L244a26c:;
eax=M32(ebp,12);
x0=x3;
x0=S_mulss(x0,x1);
eax=M32(eax,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a1b7;}
L244a287:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244a29b:;
{u32 a=M32(ecx,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a7d8;}
L244a2a8:;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,160);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,156);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,152);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x244a2cc)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244a7c1;}
L244a2d5:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244a7c1;}
L244a2e4:;
edx=M32(ebp-0x10u,0);
eax=M32(edx,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244a52a;}
L244a2f2:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244a7ad;}
L244a300:;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x58u,0)=eax;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x2cu,0)=eax;
esi=M32(edx,160);
edi=0;
M32(ebp-0x30u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a503;}
L244a331:;
ecx=0;
L244a333:;
eax=ecx;
M32(ebp-0x4cu,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a33d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+M32(ebp-0x24u,0);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x54u,0)=ecx;
eax=(ecx-0x1u);
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a34e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x10u,0);
M32(ebp-0x64u,0)=eax;
ecx=M32(edx,156);
M32(ebp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a4eb;}
L244a367:;
esi=M32(edx,152);
eax=0;
M32(ebp-0x1cu,0)=eax;
L244a372:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a373);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x1cu,0);
edi=eax;
eax=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=ecx;
eax=eax+ecx;
M32(ebp-0x5cu,0)=edi;
edx=(u32)((i32)eax>>31);
ecx=esi;
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a38c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a4c1;}
L244a3a1:;
eax=M32(ebp-0x68u,0);
eax=eax*M32(ebp-0x38u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=eax;
eax=eax+edi;
eax=eax*ecx;
M32(ebp-0x34u,0)=eax;
eax=0;
M32(ebp-0x3cu,0)=eax;

L244a3c0:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a3c1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+M32(ebp-0x3cu,0);
edi=eax;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x74u,0)=edi;
eax=(ecx-0x1u);
ecx=M32(ebp-0x34u,0);
eax=eax+esi;
ecx=ecx+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a3d9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x68u,0);
M32(ebp,16)=eax;
eax=M32(ebp-0x58u,0);
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x70u,0)=x0[0];
{u32 a=esi,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a497;}
L244a3f7:;
eax=M32(ebp-0x38u,0);
eax=eax*M32(ebp-0x14u,0);
ecx=M32(ebp-0x50u,0);
ecx=ecx*M32(ebp-0x14u,0);
edx=M32(ebp-0x5cu,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x64u,0);
eax=eax-esi;
M32(ebp-0x40u,0)=ecx;
esi=M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=eax;

L244a420:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a489;}
L244a424:;
eax=M32(ebp-0x18u,0);
esi=edx;
esi=esi*M32(ebp-0x14u,0);
eax=eax-edx;
edx=M32(ebp,16);
M32(ebp-0x6cu,0)=eax;
L244a435:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a475;}
L244a439:;
eax=(ecx+esi);
ecx=M32(ebp-0x58u,0);
eax=eax+edi;
edi=M32(ebp,16);
edi=edi-M32(ebp-0x74u,0);
edx=(ecx+eax*4);

L244a450:;
ecx=(ebp-0x70u);
CP(0x244a458)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
edx=edx+0x4u;
x0=v_d(M32(eax,0));
M32(ebp-0x70u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244a450;}
L244a469:;
eax=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x40u,0);
edi=M32(ebp-0x74u,0);
edx=M32(ebp,16);
L244a475:;
esi=esi+M32(ebp-0x14u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x6cu,0)=eax;
if((fa!=fb)){goto L244a435;}
L244a480:;
edx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x44u,0);
esi=M32(ebp-0x18u,0);
L244a489:;
ecx=ecx+M32(ebp-0x60u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x44u,0)=eax;
if((fa!=fb)){goto L244a420;}
L244a497:;
eax=M32(ebp-0x48u,0);
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x10u,0);
ecx=M32(ebp-0x14u,0);
M32(edi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(edx,152);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x3cu,0);
if(((i32)fa<(i32)fb)){goto L244a3c0;}
L244a4bd:;
ecx=esi;
goto L244a4c7;
L244a4c1:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x10u,0);
L244a4c7:;
eax=M32(ebp-0x4cu,0);
edi=(edi+ecx*4);
ecx=M32(edx,156);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edi;
M32(ebp,16)=ecx;
if(((i32)fa<(i32)fb)){goto L244a372;}
L244a4e8:;
edi=M32(ebp-0x30u,0);
L244a4eb:;
esi=M32(edx,160);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(ebp-0x54u,0);
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a333;}
L244a500:;
ecx=M32(ebp-0x20u,0);
L244a503:;
edi=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp,12);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a300;}
L244a516:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244a52a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244a7ad;}
L244a533:;
ecx=0;
M32(ebp-0x6cu,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244a7ad;}
L244a541:;
x4=v_d(M32(0x398fe6cu,0));

L244a550:;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
esi=M32(edx,160);
M32(ebp-0x5cu,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a79d;}
L244a583:;
ecx=0;
L244a585:;
eax=ecx;
M32(ebp-0x40u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a58f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+M32(ebp-0x24u,0);
edi=eax;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x54u,0)=edi;
eax=(ecx-0x1u);
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a5a2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x10u,0);
M32(ebp-0x60u,0)=eax;
eax=eax-edi;
M32(ebp-0x20u,0)=eax;
edi=M32(edx,156);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a77f;}
L244a5bd:;
esi=M32(edx,152);
ecx=0;
L244a5c5:;
eax=ecx;
ecx=ecx+M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a5cb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
eax=(ecx-0x1u);
eax=eax+edi;
ecx=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a5db);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=0;
M32(ebp-0x34u,0)=eax;
eax=eax-M32(ebp-0x1cu,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x44u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a75b;}
L244a5f3:;
x0=v_d(eax);
x2=x4;
x0=S_cvtdq2ps(x0,x0);
ecx=0;
x3=x4;
x2=S_divss(x2,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
L244a612:;
eax=ecx;
x0=(V){0,0,0,0};
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a618);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx+M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x70u,0)=ecx;
eax=(ecx-0x1u);
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a629);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp-0x18u,0);
edx=M32(ebp-0x54u,0);
ecx=eax;
ecx=ecx-esi;
M32(ebp,16)=eax;
M32(ebp-0x48u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a721;}
L244a644:;
ecx=M32(ebp-0x14u,0);
edi=edx;
edx=M32(ebp-0x38u,0);
edi=edi*edx;
edi=edi*ecx;
edx=edx*ecx;
M32(ebp-0x74u,0)=edx;
edx=M32(ebp-0x20u,0);
M32(ebp-0x4cu,0)=edx;

L244a660:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L244a70c;}
L244a66f:;
edx=M32(ebp-0x1cu,0);
edx=edx*ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x2cu,0)=ecx;

L244a680:;
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a6f4;}
L244a685:;
{u32 a=M32(ebp-0x48u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a6d2;}
L244a68b:;
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x30u,0);
eax=(edx+esi);
eax=eax+edi;
ecx=(ecx+eax*4);
eax=M32(ebp,16);
eax=eax-esi;
ecx=ecx+0x8u;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=(esi+eax*4);

L244a6b0:;
x0=S_addss(x0,v_d(M32(ecx-0x8u,0)));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
x0=S_addss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(ecx,4)));
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L244a6b0;}
L244a6cb:;
eax=M32(ebp,16);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244a6f1;}
L244a6d2:;
ecx=M32(ebp-0x30u,0);
eax=(edx+esi);
eax=eax+edi;
ecx=(ecx+eax*4);
eax=M32(ebp,16);
eax=eax-esi;
L244a6e2:;
x0=S_addss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L244a6e2;}
L244a6ee:;
eax=M32(ebp,16);
L244a6f1:;
ecx=M32(ebp-0x2cu,0);
L244a6f4:;
edx=edx+M32(ebp-0x14u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=ecx;
if((fa!=fb)){goto L244a680;}
L244a706:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x4cu,0);
L244a70c:;
edi=edi+M32(ebp-0x74u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=edx;
if((fa!=fb)){goto L244a660;}
L244a71b:;
ecx=M32(ebp-0x48u,0);
edi=M32(ebp-0x44u,0);
L244a721:;
x1=x2;
eax=M32(ebp-0x3cu,0);
x1=S_mulss(x1,x0);
edx=M32(ebp-0x10u,0);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
ecx=M32(ebp-0x70u,0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,x3);
M32(eax+edi*4,0)=x1[0];
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(edx,152);
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a612;}
L244a757:;
ecx=esi;
goto L244a761;
L244a75b:;
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x10u,0);
L244a761:;
edi=M32(edx,156);
eax=(eax+ecx*4);
ecx=M32(ebp-0x68u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a5c5;}
L244a77f:;
eax=M32(ebp-0x5cu,0);
esi=M32(edx,160);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x64u,0);
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a585;}
L244a797:;
ecx=M32(ebp-0x6cu,0);
edi=M32(ebp,8);
L244a79d:;
esi=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x6cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a550;}
L244a7ad:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244a7c1:;
edi=M32(esp,0);esp+=4;
eax=0xffffff9cu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244a7d8:;
x0=(V){0,0,0,0};
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xa4u,0)=0x0u;
MV(ebp-0xa0u,0)=x0;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x4u,0)=0x6u;
eax=M32(ebp,16);
x0=MV(eax,0);
MV(ebp-0xf0u,0)=x0;
x0=MV(eax,16);
MV(ebp-0xe0u,0)=x0;
M8(ebp-0xd1u,0)=0x0u;
x0=MV(eax,32);
MV(ebp-0xd0u,0)=x0;
x0=v_q(M64(eax,48));
eax=(ebp-0xf0u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xacu);
M64(ebp-0xc0u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x244a87a)g_esp=esp;eax=f_244b100(ecx,0);esp+=16;
{u32 a=M32(ebp-0xacu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b08c;}
L244a887:;
eax=M32(ebp-0x84u,0);
eax=eax*M32(ebp-0x88u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b08c;}
L244a89c:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x94u,0);
ecx=M32(ebp-0x8cu,0);
M32(ebp-0x1cu,0)=eax;
eax=eax-M32(edx,88);
M32(ebp-0x4cu,0)=ecx;
ecx=(edx+100);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a8b8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x68u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp,16)=eax;
ecx=ecx+0x68u;
eax=edi;
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x64u,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=eax-M32(edi,92);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a8df);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp,12);
M32(ebp-0x24u,0)=eax;
eax=(edi+108);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x4cu,0);
eax=eax-M32(edi,96);
ecx=M32(ebp-0x38u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244a8fb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x244a90f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b08c;}
L244a918:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b08c;}
L244a927:;
esi=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xb8u);
edi=M32(esi,88);
edi=edi*M32(esi,96);
edi=edi*M32(esi,92);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edi;
CP(0x244a944)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
eax=0;
esi=M32(esi,88);
edx=0;
edi=M32(ebp-0x48u,0);
ecx=ecx-esi;
M32(ebp-0x54u,0)=ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=eax;
ecx=M32(ecx,92);
edi=edi-ecx;
edi=edi*M32(ebp-0x1cu,0);
M32(ebp-0x60u,0)=edi;
edi=M32(ebp-0x10u,0);
{u32 a=M32(edi,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x18u,0);
if(((i32)fa<=(i32)fb)){goto L244a9cf;}
L244a973:;
edi=0;
M32(ebp-0x20u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a9b4;}
L244a97c:;

L244a980:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244a9a3;}
L244a986:;
edi=M32(ebp-0xb8u,0);

L244a990:;
esi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esi,88);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a990;}
L244a9a0:;
edi=M32(ebp-0x20u,0);
L244a9a3:;
ecx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+M32(ebp-0x54u,0);
M32(ebp-0x20u,0)=edi;
ecx=M32(ecx,92);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244a980;}
L244a9b4:;
eax=eax+M32(ebp-0x60u,0);
edi=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=edi;
{u32 a=edi,b=M32(eax,96);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x34u,0);
if(((i32)fa<(i32)fb)){goto L244a973;}
L244a9cc:;
edi=M32(ebp-0x18u,0);
L244a9cf:;
esi=M32(ebp-0x10u,0);
eax=M32(esi,84);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244ab52;}
L244a9dd:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244b06c;}
L244a9eb:;
ecx=M32(ebp-0xa4u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=ecx;

L244aa00:;
edi=M32(ebp,12);
eax=edx;
eax=eax*M32(ebp-0x84u,0);
eax=eax*ecx;
eax=eax+M32(ebp-0xacu,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
eax=eax*M32(edi,40);
eax=eax*edx;
edx=edi;
eax=eax+M32(edx,0);
M32(ebp-0x48u,0)=eax;
edi=M32(ebp-0x18u,0);
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ab3d;}
L244aa4e:;
esi=M32(ebp-0x24u,0);
L244aa51:;
ecx=0;
M32(ebp,8)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ab24;}
L244aa5e:;
edx=M32(ebp,16);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x5cu,0)=edx;
L244aa67:;
esi=0;
M32(ebp-0x4cu,0)=esi;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ab0d;}
L244aa75:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x64u,0);
edx=M32(eax,0);
edx=edx*M32(ebp-0x1cu,0);
ecx=M32(ecx,0);
ecx=ecx*M32(ebp,8);
eax=M32(ebp-0x68u,0);
edx=edx*M32(ebp-0x54u,0);
ecx=ecx*M32(ebp-0x20u,0);
eax=M32(eax,0);
eax=eax*esi;
edx=edx*M32(ebp-0x20u,0);
ecx=ecx*M32(ebp-0x44u,0);
edx=edx*M32(ebp-0x44u,0);
edx=edx+M32(ebp-0x60u,0);
ecx=ecx+edx;
ecx=(ecx+eax*4);
M32(ebp-0x50u,0)=ecx;
x0=v_d(M32(ecx,0));
esi=0;
M32(ebp-0x30u,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244aaef;}
L244aabd:;

L244aac0:;
eax=M32(ebp-0xb8u,0);
edx=(ebp-0x34u);
eax=M32(eax+esi*4,0);
x0=v_d(M32(ecx+eax*4,0));
ecx=(ebp-0x30u);
M32(ebp-0x34u,0)=x0[0];
CP(0x244aade)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x50u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(M32(eax,0));
M32(ebp-0x30u,0)=x0[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aac0;}
L244aaef:;
esi=M32(ebp-0x4cu,0);
eax=M32(ebp-0x48u,0);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4cu,0)=esi;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aa75;}
L244ab07:;
ecx=M32(ebp,8);
edx=M32(ebp-0x5cu,0);
L244ab0d:;
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
M32(ebp,8)=ecx;
M32(ebp-0x48u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aa67;}
L244ab21:;
edx=M32(ebp-0x1cu,0);
L244ab24:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aa51;}
L244ab31:;
ecx=M32(ebp-0xa4u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=ecx;
L244ab3d:;
edx=M32(ebp-0x40u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aa00;}
L244ab4d:;
goto L244b06c;
L244ab52:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b06c;}
L244ab5b:;
{u32 a=M32(esi,144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244adfc;}
L244ab68:;
{u32 a=M32(esi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x90u,0);
ecx=M32(ebp-0x94u,0);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x50u,0)=edi;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L244abd2;}
L244ab98:;
ecx=ecx-M32(esi,116);
ecx=ecx-M32(esi,112);
eax=M32(ebp,8);
edx=M32(ebp,8);
ecx=ecx-M32(eax,24);
M32(ebp-0x44u,0)=ecx;
ecx=edi;
ecx=ecx-M32(esi,124);
ecx=ecx-M32(esi,120);
ecx=ecx-M32(eax,28);
eax=M32(ebp-0x8cu,0);
M32(ebp-0x30u,0)=ecx;
ecx=esi;
eax=eax-M32(ecx,132);
eax=eax-M32(ecx,128);
eax=eax-M32(edx,32);
M32(ebp-0x20u,0)=eax;
L244abd2:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244b06c;}
L244abe0:;
eax=M32(ebp-0xa4u,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x58u,0)=eax;

L244abf0:;
ecx=M32(ebp,12);
edx=esi;
edx=edx*M32(ebp-0x84u,0);
edx=edx*eax;
edx=edx+M32(ebp-0xacu,0);
M32(ebp-0x78u,0)=edx;
edx=M32(ebp,12);
edx=M32(edx,8);
edx=edx*esi;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
M32(ebp-0x3cu,0)=edx;
ecx=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x70u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244adea;}
L244ac2a:;
esi=M32(ebp-0x24u,0);

L244ac30:;
eax=M32(ebp-0x38u,0);
eax=M32(eax,0);
eax=eax*edx;
M32(ebp-0x54u,0)=eax;
eax=0;
M32(ebp-0x74u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244adbc;}
L244ac48:;
edi=M32(ebp,16);

L244ac50:;
edx=M32(ebp-0x64u,0);
esi=M32(edx,0);
edx=0;
esi=esi*eax;
M32(ebp-0x6cu,0)=edx;
M32(ebp-0x80u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ad9f;}
L244ac68:;
eax=M32(ebp-0x68u,0);
edi=0;
x1=(V){0,0,0,0};
M32(ebp-0x5cu,0)=edi;
eax=M32(eax,0);
eax=eax*edx;
M32(ebp-0x60u,0)=eax;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ecx,96),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ad7a;}
L244ac89:;
ecx=M32(ebp-0x54u,0);
edx=M32(ebp-0x10u,0);
M32(ebp,8)=ecx;
L244ac92:;
{u32 a=ecx,b=M32(edx,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ad60;}
L244ac9e:;
eax=M32(ebp-0x4cu,0);
eax=eax-M32(edx,132);
eax=eax-M32(ebp-0x20u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244ad71;}
L244acb2:;
eax=M32(ebp-0x10u,0);
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(eax,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ad5e;}
L244acc3:;
{u32 a=esi,b=M32(eax,120);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ad45;}
L244accc:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp-0x48u,0);
eax=eax-M32(edi,124);
eax=eax-M32(ebp-0x30u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244ad53;}
L244ace0:;
eax=M32(ebp-0x10u,0);
edi=0;
eax=M32(eax,88);
M32(ebp-0x7cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ad42;}
L244acef:;
edx=M32(ebp-0x60u,0);
L244acf2:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=M32(ecx,112);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
if(((i32)fa<(i32)fb)){goto L244ad39;}
L244acfd:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp-0x1cu,0);
eax=eax-M32(ecx,116);
eax=eax-M32(ebp-0x44u,0);
ecx=M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244ad3f;}
L244ad10:;
ecx=ecx*M32(ebp-0x50u,0);
eax=esi;
eax=eax*M32(ebp-0x18u,0);
ecx=ecx*M32(ebp-0x18u,0);
eax=eax*M32(ebp-0x58u,0);
ecx=ecx*M32(ebp-0x58u,0);
ecx=ecx+M32(ebp-0x78u,0);
eax=eax+ecx;
x1=S_addss(x1,v_d(M32(eax+edx*4,0)));
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x7cu,0);
ecx=M32(ebp,8);
L244ad39:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244acf2;}
L244ad3f:;
edx=M32(ebp-0x40u,0);
L244ad42:;
eax=M32(ebp-0x10u,0);
L244ad45:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(eax,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244acc3;}
L244ad53:;
edi=M32(ebp-0x5cu,0);
esi=M32(ebp-0x80u,0);
edx=M32(ebp-0x10u,0);
goto L244ad60;
L244ad5e:;
edx=eax;
L244ad60:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x5cu,0)=edi;
M32(ebp,8)=ecx;
{u32 a=edi,b=M32(edx,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ac92;}
L244ad71:;
edx=M32(ebp-0x6cu,0);
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x10u,0);
L244ad7a:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ebp-0x3cu,0);
edi=M32(ebp,16);
x1=S_divss(x1,x0);
M32(eax+edx*4,0)=x1[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x6cu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ac68;}
L244ad9c:;
eax=M32(ebp-0x74u,0);
L244ad9f:;
edx=(edi*4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x3cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x74u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ac50;}
L244adb6:;
edx=M32(ebp-0x70u,0);
esi=M32(ebp-0x24u,0);
L244adbc:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x70u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ac30;}
L244adc9:;
edi=M32(ebp-0x90u,0);
ecx=M32(ebp-0x94u,0);
eax=M32(ebp-0xa4u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x58u,0)=eax;
L244adea:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244abf0;}
L244adf7:;
goto L244b06c;
L244adfc:;
edx=0;
M32(ebp-0x20u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244b06c;}
L244ae0a:;
ecx=M32(ebp-0xa4u,0);
x7=v_d(M32(0x398fe6cu,0));
esi=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=ecx;

L244ae20:;
eax=edx;
eax=eax*M32(ebp-0x84u,0);
eax=eax*ecx;
eax=eax+M32(ebp-0xacu,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0x80u,0)=eax;
eax=M32(ebp,12);
eax=M32(eax,8);
eax=eax*edx;
edx=M32(ebp,12);
eax=eax*M32(edx,40);
eax=eax+M32(edx,0);
M32(ebp-0x58u,0)=eax;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b05c;}
L244ae69:;
esi=M32(ebp-0x24u,0);

L244ae70:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b043;}
L244ae7d:;
edx=M32(ebp,16);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x54u,0)=edx;
L244ae86:;
esi=0;
M32(ebp,8)=esi;
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244b02c;}
L244ae94:;
x0=v_d(edi);
x6=x7;
x0=S_cvtdq2ps(x0,x0);
x6=S_divss(x6,x0);
L244aea2:;
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x64u,0);
edx=M32(eax,0);
edx=edx*M32(ebp-0x2cu,0);
ecx=M32(ecx,0);
ecx=ecx*M32(ebp-0x1cu,0);
eax=M32(ebp-0x68u,0);
edx=edx*M32(ebp-0x80u,0);
ecx=ecx*M32(ebp-0x34u,0);
eax=M32(eax,0);
eax=eax*esi;
edx=edx*M32(ebp-0x34u,0);
ecx=ecx*M32(ebp-0x50u,0);
edx=edx*M32(ebp-0x50u,0);
edx=edx+M32(ebp-0x7cu,0);
ecx=ecx+edx;
edx=(ecx+eax*4);
ecx=0;
x1=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b003;}
L244aee5:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244af98;}
L244aeee:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244aefc;}
L244aef7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L244aefc:;
esi=edi;
x4=(V){0,0,0,0};
esi=esi-eax;
x5=(V){0,0,0,0};
M32(ebp-0x78u,0)=esi;
esi=M32(ebp-0xb8u,0);
edi=M32(ebp-0x78u,0);
esi=esi+0x8u;
L244af15:;
eax=M32(esi,4);
ecx=ecx+0x8u;
x3=v_d(M32(edx+eax*4,0));
eax=M32(esi,0);
x0=v_d(M32(edx+eax*4,0));
eax=M32(esi-0x4u,0);
x1=v_d(M32(edx+eax*4,0));
eax=M32(esi-0x8u,0);
x1=S_unpcklps(x1,x3);
x2=v_d(M32(edx+eax*4,0));
eax=M32(esi,20);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x4=S_addps(x4,x2);
x3=v_d(M32(edx+eax*4,0));
eax=M32(esi,16);
x0=v_d(M32(edx+eax*4,0));
eax=M32(esi,12);
x1=v_d(M32(edx+eax*4,0));
eax=M32(esi,8);
esi=esi+0x20u;
x1=S_unpcklps(x1,x3);
x2=v_d(M32(edx+eax*4,0));
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x5=S_addps(x5,x2);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244af15;}
L244af76:;
edi=M32(ebp-0x18u,0);
x4=S_addps(x4,x5);
x1=x4;
x1=S_movhlps(x1,x4);
x1=S_addps(x1,x4);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244b003;}
L244af98:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aff0;}
L244afa1:;
eax=M32(ebp-0xb8u,0);
esi=edi;
esi=esi-ecx;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(eax+ecx*4);
eax=eax+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x78u,0)=eax;
edi=eax;
ecx=(ecx+esi*4);
L244afc0:;
eax=M32(edi-0x8u,0);
x1=S_addss(x1,v_d(M32(edx+eax*4,0)));
eax=M32(edi-0x4u,0);
x1=S_addss(x1,v_d(M32(edx+eax*4,0)));
eax=M32(edi,0);
x1=S_addss(x1,v_d(M32(edx+eax*4,0)));
eax=M32(edi,4);
edi=edi+0x10u;
x1=S_addss(x1,v_d(M32(edx+eax*4,0)));
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244afc0;}
L244afe7:;
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244b003;}
L244afee:;

L244aff0:;
eax=M32(ebp-0xb8u,0);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_addss(x1,v_d(M32(edx+eax*4,0)));
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aff0;}
L244b003:;
eax=M32(ebp,8);
x0=x6;
ecx=M32(ebp-0x58u,0);
x0=S_mulss(x0,x1);
M32(ecx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
M32(ebp,8)=eax;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244aea2;}
L244b024:;
edx=M32(ebp-0x54u,0);
eax=ecx;
ecx=M32(ebp-0x1cu,0);
L244b02c:;
esi=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ae86;}
L244b040:;
edx=M32(ebp-0x2cu,0);
L244b043:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ae70;}
L244b050:;
ecx=M32(ebp-0xa4u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=ecx;
L244b05c:;
edx=M32(ebp-0x20u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ae20;}
L244b06c:;
ecx=M32(ebp-0xb8u,0);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b091;}
L244b078:;
eax=M32(ebp-0xb0u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x244b08a)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L244b091;
L244b08c:;
esi=0xffffff9cu;
L244b091:;
M32(ebp-0x4u,0)=0x12u;
edx=M32(ebp-0xa8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b0ea;}
L244b0a2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b0ea;}
L244b0ae:;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b0d7;}
L244b0b8:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xacu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244b0c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244b0d7:;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b0ea;}
L244b0e1:;
esp-=4;M32(esp,0)=ecx;
CP(0x244b0e7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244b0ea:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_244b100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L244b100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
eax=M32(edx,28);
ecx=M32(edx,24);
M32(esp,12)=eax;
eax=M32(edx,32);
M32(esp,20)=esi;
M32(esp,8)=ecx;
M32(esp,16)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b209;}
L244b134:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b13d;}
L244b13b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244b13d:;
eax=M32(edi,4);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b184;}
L244b148:;
ecx=M32(eax,0);
esi=M32(esp,24);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(esp,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b180;}
L244b15c:;
eax=M32(edi,16);
ecx=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b170;}
L244b165:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,16);
{u32 t=M32(eax,8);CP(0x244b16e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244b17d;
L244b170:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b180;}
L244b174:;
esp-=4;M32(esp,0)=ecx;
CP(0x244b17a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244b17d:;
edx=M32(ebp,8);
L244b180:;
ecx=M32(esp,8);
L244b184:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M32(edx,4);
M32(edi,4)=eax;
eax=M32(edx,8);
M32(edi,8)=eax;
eax=M32(edx,12);
M32(edi,12)=eax;
eax=M32(edx,16);
M32(edi,16)=eax;
eax=M32(edx,20);
M32(edi,20)=eax;
eax=M32(edx,24);
M32(edi,24)=eax;
eax=M32(edx,28);
M32(edi,28)=eax;
eax=M32(edx,32);
M32(edi,32)=eax;
eax=M32(edx,36);
M32(edi,36)=eax;
eax=M32(edx,40);
M32(edi,40)=eax;
L244b209:;
eax=M32(esi,84);
x1=(V){0,0,0,0};
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244b22b;}
L244b213:;
{u32 a=M32(edx,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b223;}
L244b219:;
x1=v_d(M32(0x3991128u,0));
goto L244b22b;
L244b223:;
x1=v_d(M32(0x39911bcu,0));
L244b22b:;
eax=M32(esi,140);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244b321;}
L244b239:;
eax=M32(esi,112);
eax=eax-M32(esi,88);
eax=eax+M32(esi,116);
eax=eax+M32(esp,8);
ecx=M32(esi,100);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b24a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,120);
eax=eax-M32(esi,92);
eax=eax+M32(esi,124);
eax=eax+M32(esp,12);
M32(esp,24)=edx;
edx=(u32)((i32)eax>>31);
M32(esp,28)=ecx;
ecx=M32(esi,104);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b265);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esi,132);
M32(esp,12)=edx;
edx=M32(esp,20);
M32(esp,8)=ecx;
edi=M32(edx,128);
eax=edi;
eax=eax-M32(edx,96);
ecx=M32(edx,108);
eax=eax+esi;
eax=eax+M32(esp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b28e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebp,16);
ecx=ecx-edx;
x0=MV(eax,0);
MV(esp,32)=x0;
x0=MV(eax,16);
MV(esp,48)=x0;
x0=MV(eax,32);
MV(esp,64)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(esp,40)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
esp=esp-0x8u;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
M64(esp,92)=v_lo64(x0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&ecx;
M32(esp,4)=x1[0];
ecx=M32(esp,40);
edx=edx+esi;
ecx=ecx-eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,36);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=edi;
eax=eax+M32(edx,116);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
ecx=ecx-eax;
{u32 t=M32(edx,112);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
ecx=M32(ebp,8);
eax=eax+M32(edx,124);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,120);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
CP(0x244b316)g_esp=esp;eax=f_231bd70(ecx,edx);esp+=4;
esp=esp+0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L244b321:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b380;}
L244b326:;
eax=M32(ebp,16);
x0=MV(eax,0);
MV(esp,32)=x0;
x0=MV(eax,16);
MV(esp,48)=x0;
x0=MV(eax,32);
MV(esp,64)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(esp,40)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,92)=v_lo64(x0);
M32(esp,4)=x1[0];
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,116);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,112);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,124);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,120);esp-=4;M32(esp,0)=t;}
goto L244b535;
L244b380:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b45f;}
L244b389:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,100);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b38d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,88);
eax=eax-edx;
eax=eax-M32(esp,8);
eax=eax+ecx;
ecx=M32(esp,12);
M32(esp,8)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,104);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b3a7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,92);
eax=eax-edx;
eax=eax-M32(esp,12);
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,20)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,108);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b3c1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esi,96);
esi=esi-edx;
esi=esi-M32(esp,16);
esi=esi+ecx;
ecx=M32(esp,8);
M32(esp,28)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L244b3ea;}
L244b3db:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244b3ea;}
L244b3e2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b542;}
L244b3ea:;
eax=M32(ebp,16);
x0=MV(eax,0);
MV(esp,32)=x0;
x0=MV(eax,16);
MV(esp,48)=x0;
x0=MV(eax,32);
MV(esp,64)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(esp,40)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M64(esp,80)=v_lo64(x0);
esi=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=eax;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(esp+32);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,32);
esp=esp-0x8u;
edx=edx-esi;
M32(esp,4)=x1[0];
esp-=4;M32(esp,0)=edx;
edx=M32(esp,24);
esp-=4;M32(esp,0)=esi;
edx=edx-ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
goto L244b535;
L244b45f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b542;}
L244b468:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,100);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b46c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,88);
eax=eax-edx;
eax=eax-M32(esp,8);
eax=eax+ecx;
ecx=M32(esp,12);
M32(esp,8)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,104);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b486);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(esi,92);
eax=eax-edx;
eax=eax-M32(esp,12);
eax=eax+ecx;
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(esp,20)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi,108);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244b4a0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esi,96);
esi=esi-edx;
esi=esi-M32(esp,16);
esi=esi+ecx;
ecx=M32(esp,8);
M32(esp,28)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L244b4c5;}
L244b4ba:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244b4c5;}
L244b4c1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b542;}
L244b4c5:;
eax=M32(ebp,16);
x0=MV(eax,0);
MV(esp,32)=x0;
x0=MV(eax,16);
MV(esp,48)=x0;
x0=MV(eax,32);
MV(esp,64)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(esp,40)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M64(esp,80)=v_lo64(x0);
esi=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=eax;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(esp+32);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edx;
edx=M32(esp,32);
esp=esp-0x8u;
edx=edx-esi;
M32(esp,4)=x1[0];
esp-=4;M32(esp,0)=edx;
edx=M32(esp,24);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
edx=edx-ecx;
ecx=M32(esp,44);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
L244b535:;
ecx=M32(ebp,8);
edx=edi;
CP(0x244b53f)g_esp=esp;eax=f_231bd70(ecx,edx);esp+=4;
esp=esp+0x24u;
L244b542:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_244b550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L244b550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b563;}
L244b55e:;
eax=M32(eax,4);
goto L244b565;
L244b563:;
eax=0;
L244b565:;
M32(ecx,84)=eax;
eax=M32(edx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b57d;}
L244b571:;
eax=M32(eax,56);
M32(ecx,88)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L244b57d:;
M32(ecx,88)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_244b590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L244b590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27311f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=eax;
edi=M32(eax,88);
{u32 a=M32(eax,84),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b69f;}
L244b5be:;
esi=M32(ebp,12);
edi=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244bd08;}
L244b5cc:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b5d5;}
L244b5d3:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244b5d5:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b606;}
L244b5dc:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b606;}
L244b5e8:;
ecx=M32(esi,16);
edx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b5f9;}
L244b5f1:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x244b5f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244b606;
L244b5f9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b606;}
L244b5fd:;
esp-=4;M32(esp,0)=edx;
CP(0x244b603)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244b606:;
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
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244b69f:;
ecx=M32(ebp,8);
eax=M32(ecx,24);
edx=M32(ecx,8);
esi=M32(ecx,12);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x24u,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x10u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x14u,0)=edx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b6d4;}
L244b6cb:;
edx=(esi*4);
goto L244b6ea;
L244b6d4:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b6e7;}
L244b6d9:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b6e2;}
L244b6de:;
edx=esi;
goto L244b6ea;
L244b6e2:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b6ed;}
L244b6e7:;
edx=(esi+esi);
L244b6ea:;
M32(ebp-0x14u,0)=edx;
L244b6ed:;
edi=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b7e2;}
L244b6f9:;
{u32 a=M32(edi,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
eax=M32(eax,8);
M32(ebp,16)=eax;
if((fa!=fb)){goto L244b726;}
L244b708:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b726;}
L244b710:;
{u32 a=M32(edi,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b726;}
L244b715:;
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b726;}
L244b71a:;
eax=M32(ebp,16);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b925;}
L244b726:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b758;}
L244b72d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b758;}
L244b739:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b749;}
L244b740:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244b747)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244b758;
L244b749:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b758;}
L244b74f:;
esp-=4;M32(esp,0)=eax;
CP(0x244b755)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244b758:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
edx=M32(ebp,16);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=esi;
M32(edi,16)=edx;
M32(edi,20)=0x1u;
M32(edi,24)=ecx;
M32(edi,28)=0x1u;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244bd1c;}
L244b7a1:;
eax=eax*ecx;
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x14u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b7c0;}
L244b7b4:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x244b7be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244b7cb;
L244b7c0:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x244b7c8)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L244b7cb:;
ecx=eax;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
goto L244b922;
L244b7e2:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b8df;}
L244b7eb:;
{u32 a=M32(edi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
eax=M32(eax,8);
M32(ebp,16)=eax;
if((fa!=fb)){goto L244b820;}
L244b7fa:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b820;}
L244b802:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b820;}
L244b80a:;
{u32 a=M32(edi,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b820;}
L244b80f:;
{u32 a=M32(edi,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b820;}
L244b814:;
eax=M32(ebp,16);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244b925;}
L244b820:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b852;}
L244b827:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b852;}
L244b833:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b843;}
L244b83a:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244b841)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244b852;
L244b843:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b852;}
L244b849:;
esp-=4;M32(esp,0)=eax;
CP(0x244b84f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244b852:;
ecx=M32(ebp,16);
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
M32(edi,16)=ecx;
ecx=M32(ebp-0x20u,0);
M32(edi,28)=ecx;
ecx=ecx*edx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=esi;
M32(edi,20)=0x2u;
M32(edi,24)=edx;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244bd1c;}
L244b89d:;
ecx=ecx*eax;
ecx=ecx+0x3u;
ecx=ecx&0xfffffffcu;
M32(ebp-0x14u,0)=ecx;
edx=(ecx+4);
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244b8c0;}
L244b8b3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x244b8bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244b7cb;
L244b8c0:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x244b8c8)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
goto L244b922;
L244b8df:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b900;}
L244b8e4:;
eax=M32(ebp,16);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x244b8fe)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L244b922;
L244b900:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b925;}
L244b905:;
eax=M32(ebp,16);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x244b922)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
L244b922:;
ecx=M32(ebp,8);
L244b925:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244bd1c;}
L244b92e:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244bd1c;}
L244b93d:;
esi=esi*M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
esi=esi*M32(ebp-0x20u,0);
esi=esi*M32(ebp-0x18u,0);
{u32 a=M32(edx,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=esi;
if((fa!=fb)){goto L244b9d0;}
L244b958:;
{u32 a=M32(edx,88),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244b9d0;}
L244b95e:;
edx=0;
M32(ebp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b9cd;}
L244b967:;

L244b970:;
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
M32(ebp-0x18u,0)=eax;
edx=M32(edi,40);
edx=edx*M32(ebp,16);
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244b9bf;}
L244b99a:;
edi=M32(ebp-0x24u,0);

L244b9a0:;
x0=v_d(M32(eax+edi*4,0));
g_x0=x0;CP(0x244b9aa)g_esp=esp;eax=f_231bab0(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x20u,0);
M16(ecx+edi*2,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244b9a0;}
L244b9b9:;
edi=M32(ebp,12);
ecx=M32(ebp,8);
L244b9bf:;
edx=M32(ebp,16);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244b970;}
L244b9cd:;
edx=M32(ebp-0x1cu,0);
L244b9d0:;
{u32 a=M32(edx,84),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ba42;}
L244b9d6:;
{u32 a=M32(edx,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ba42;}
L244b9dc:;
edx=0;
M32(ebp,16)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ba3f;}
L244b9e5:;
eax=M32(ecx,8);
eax=eax*M32(ecx,40);
eax=eax*edx;
eax=eax+M32(ecx,0);
M32(ebp-0x18u,0)=eax;
edx=M32(edi,40);
edx=edx*M32(ebp,16);
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x24u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ba31;}
L244ba0f:;
edi=M32(ebp-0x24u,0);
L244ba12:;
ecx=(ecx&0xffff0000u)|(u16)(M16(eax+edi*2,0));
CP(0x244ba1b)g_esp=esp;eax=f_231bb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(ebp-0x20u,0);
M32(eax+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ba12;}
L244ba2b:;
edi=M32(ebp,12);
ecx=M32(ebp,8);
L244ba31:;
edx=M32(ebp,16);
eax=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244b9e5;}
L244ba3f:;
edx=M32(ebp-0x1cu,0);
L244ba42:;
{u32 a=M32(edx,84),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244bc20;}
L244ba4c:;
{u32 a=M32(edx,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244bc20;}
L244ba56:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244bc20;}
L244ba65:;
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*M32(ebp-0x20u,0);
edx=edx+M32(ecx,0);
M32(ebp-0x2cu,0)=edx;
ecx=M32(edi,40);
ecx=ecx*M32(ebp-0x20u,0);
eax=M32(edi,0);
ecx=ecx*M32(edi,8);
eax=eax+ecx;
M32(ebp,16)=eax;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244bc08;}
L244ba91:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244bb60;}
L244ba9a:;
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
M32(ebp-0x24u,0)=eax;
eax=(esi-0x1u);
eax=eax+edx;
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L244bab6;}
L244baad:;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L244bb60;}
L244bab6:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244bac4;}
L244babf:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L244bac4:;
edi=esi;
edi=edi-eax;
eax=(edx+8);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
eax=eax+0x20u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x18u,0);
L244bae0:;
x0=v_d(M32(eax-0x8u,0));
edi=(edi+64);
x0=S_punpcklbw(x0,x0);
eax=(eax+16);
x0=S_punpcklwd(x0,x0);
ecx=ecx+0x10u;
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(edi-0x60u,0)=x0;
x0=v_d(M32(eax-0x14u,0));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(edi-0x50u,0)=x0;
x0=v_d(M32(eax-0x10u,0));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(edi-0x40u,0)=x0;
x0=v_d(M32(eax-0xcu,0));
x0=S_punpcklbw(x0,x0);
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x18ull);
x0=S_cvtdq2ps(x0,x0);
MV(edi-0x30u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244bae0;}
L244bb52:;
edi=M32(ebp,12);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244bc08;}
L244bb60:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244bbe8;}
L244bb69:;
edi=M32(ebp,16);
eax=esi;
eax=eax-ecx;
edx=edx+0x2u;
eax=eax-0x4u;
edx=edx+ecx;
edi=edi+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
esi=eax;
edi=(edi+ecx*4);
ecx=(ecx+eax*4);

L244bb90:;
eax=(u32)(i32)(i8)M8(edx-0x2u,0);
edi=(edi+16);
edx=(edx+4);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi-0x18u,0)=x0[0];
eax=(u32)(i32)(i8)M8(edx-0x5u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi-0x14u,0)=x0[0];
eax=(u32)(i32)(i8)M8(edx-0x4u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi-0x10u,0)=x0[0];
eax=(u32)(i32)(i8)M8(edx-0x3u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi-0xcu,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244bb90;}
L244bbdb:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244bc08;}
L244bbe5:;
edx=M32(ebp-0x2cu,0);
L244bbe8:;
edi=M32(ebp,16);

L244bbf0:;
eax=(u32)(i32)(i8)M8(edx+ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244bbf0;}
L244bc05:;
edi=M32(ebp,12);
L244bc08:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,8);
if(((i32)fa<(i32)fb)){goto L244ba65;}
L244bc1d:;
edx=M32(ebp-0x1cu,0);
L244bc20:;
{u32 a=M32(edx,84),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244bc99;}
L244bc26:;
{u32 a=M32(edx,88),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,8);
if((fa!=fb)){goto L244bc9c;}
L244bc2f:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244bc9c;}
L244bc38:;

L244bc40:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x28u,0)=eax;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244bc89;}
L244bc64:;
edx=M32(ebp-0x2cu,0);
edi=eax;

x0=v_d(M32(edx+ecx*4,0));
CP(0x244bc7a)g_esp=esp;f_23736a0(ecx,0);esp=RG(esp);
TRAP(0x244bc7a);
L244bc89:;
ecx=M32(ebp,16);
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244bc40;}
L244bc97:;
goto L244bc9c;
L244bc99:;
edx=M32(ebp,8);
L244bc9c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=M32(ecx,84),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244bd08;}
L244bca5:;
{u32 a=M32(ecx,88),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244bd08;}
L244bcab:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244bd08;}
L244bcb4:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,40);
eax=eax*ecx;
eax=eax*M32(edi,8);
eax=eax+M32(edi,0);
M32(ebp-0x28u,0)=eax;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244bcfc;}
L244bcd8:;
edi=M32(ebp-0x2cu,0);

ecx=(ecx&0xffff0000u)|(u16)(M16(edi+edx*2,0));
CP(0x244bce9)g_esp=esp;eax=f_23736c0(ecx,0);esp=RG(esp);
TRAP(0x244bce9);
L244bcfc:;
edx=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244bcb4;}
L244bd08:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244bd1c:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_244c380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L244c380:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398f1c8u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}
u32 f_244d8c1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L244d8c1;
L244c3b0:;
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
esp-=4;M32(esp,0)=0x284074cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x48u,0)=esi;
eax=M32(esi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244c404;}
L244c3f6:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
goto L244d89f;
L244c404:;
edi=M32(ebx,8);
eax=M32(edi,24);
edx=M32(edi,8);
M32(ebp-0x18u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,12);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ccff;}
L244c42b:;
{u32 a=M32(ecx+esi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244c551;}
L244c436:;
eax=M32(ebx,16);
ecx=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x244c44a)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244ce31;}
L244c456:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ce31;}
L244c465:;
eax=M32(esi-0x8u,0);
ecx=M32(ebp-0x30u,0);
ecx=ecx*M32(ebp-0x18u,0);
eax=M32(eax,4);
M32(ebp-0x30u,0)=ecx;
eax=M32(eax+esi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244c4ce;}
L244c47d:;
edx=0;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ce2a;}
L244c488:;
esi=0;

eax=M32(edi,8);
eax=eax*edx;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
TRAP(0x244c49c);
L244c4ce:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ce2a;}
L244c4d7:;
esi=0;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ce2a;}
L244c4e2:;
TRAP(0x244c4e2);
L244c551:;
TRAP(0x244c551);
L244ccff:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244d5f7;}
L244cd08:;
{u32 a=M32(ecx+esi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244ce3b;}
L244cd13:;
eax=M32(ebx,16);
ecx=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x244cd27)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244ce31;}
L244cd33:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ce31;}
L244cd42:;
eax=M32(esi-0x8u,0);
ecx=M32(ebp-0x30u,0);
ecx=ecx*M32(ebp-0x18u,0);
eax=M32(eax,4);
M32(ebp-0x30u,0)=ecx;
eax=M32(eax+esi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L244cdae;}
L244cd5a:;
edx=0;
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ce2a;}
L244cd65:;
esi=0;

eax=M32(edi,8);
eax=eax*edx;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
TRAP(0x244cd7c);
L244cdae:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ce2a;}
L244cdb7:;
esi=0;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ce2a;}
L244cdc2:;
TRAP(0x244cdc2);
L244ce2a:;
eax=0;
goto L244d8a9;
L244ce31:;
eax=0xffffff9cu;
goto L244d8a9;
L244ce3b:;
TRAP(0x244ce3b);
L244d5f7:;
edx=M32(ecx+esi,80);
{u32 a=edx,b=M32(ecx+esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244d898;}
L244d605:;
eax=M32(ecx+esi,88);
{u32 a=eax,b=M32(ecx+esi,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244d898;}
L244d613:;
{u32 a=M32(ecx+esi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244d898;}
L244d61e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244d898;}
L244d627:;
{u32 a=M32(ecx+esi,112),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d898;}
L244d632:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244d898;}
L244d63a:;
TRAP(0x244d63a);
L244d898:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
L244d89f:;
ecx=ecx+0xfffffff8u;
ecx=ecx+esi;
CP(0x244d8a9)g_esp=esp;eax=f_238c0d0(ecx,0);esp+=16;edx=RG(edx);
L244d8a9:;
TRAP(0x244d8a9);
L244d8c1:;
ecx=ecx-M32(ecx-0x4u,0);
goto L244c3b0;
}
u32 f_244d8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L244d8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x244d8f0)g_esp=esp;eax=f_231d8f0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L244d906;}
L244d8f6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x244d903)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244d906:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_244d920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L244d920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283eae5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d94f;}
L244d94a:;
eax=M32(eax,4);
goto L244d951;
L244d94f:;
eax=0;
L244d951:;
M32(esi,84)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d962;}
L244d95d:;
eax=M32(eax,56);
goto L244d964;
L244d962:;
eax=0;
L244d964:;
M32(esi,88)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,572),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d979;}
L244d973:;
eax=M32(edx,576);
L244d979:;
M32(esi,92)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d98a;}
L244d985:;
eax=M32(eax,108);
goto L244d98f;
L244d98a:;
eax=0x1u;
L244d98f:;
M32(esi,96)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,624),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d9a4;}
L244d99e:;
eax=M32(edx,628);
L244d9a4:;
M32(esi,100)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d9bb;}
L244d9b3:;
eax=M32(eax,160);
goto L244d9c0;
L244d9bb:;
eax=0x1u;
L244d9c0:;
M32(esi,104)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,676),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d9d5;}
L244d9cf:;
eax=M32(edx,680);
L244d9d5:;
M32(esi,108)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244d9ec;}
L244d9e4:;
eax=M32(eax,212);
goto L244d9ee;
L244d9ec:;
eax=0;
L244d9ee:;
M32(esi,112)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,780),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da05;}
L244d9fd:;
edx=M32(edx,784);
goto L244da07;
L244da05:;
edx=eax;
L244da07:;
M32(esi,116)=edx;
edx=M32(ecx,4);
{u32 a=M32(edx,728),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da1c;}
L244da16:;
eax=M32(edx,732);
L244da1c:;
M32(esi,120)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,832),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da31;}
L244da2b:;
eax=M32(edx,836);
L244da31:;
M32(esi,124)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,936),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da48;}
L244da40:;
eax=M32(eax,940);
goto L244da4a;
L244da48:;
eax=0;
L244da4a:;
M32(esi,128)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,988),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da62;}
L244da5c:;
eax=M32(edx,992);
L244da62:;
M32(esi,132)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,1040),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da7c;}
L244da74:;
eax=M32(eax,1044);
goto L244da7e;
L244da7c:;
eax=0;
L244da7e:;
M32(esi,136)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,1092),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244da96;}
L244da90:;
eax=M32(edx,1096);
L244da96:;
M32(esi,140)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244dab0;}
L244daa8:;
eax=M32(eax,264);
goto L244dab2;
L244dab0:;
eax=0;
L244dab2:;
M32(esi,144)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,312),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244dacc;}
L244dac4:;
eax=M32(eax,316);
goto L244dace;
L244dacc:;
eax=0;
L244dace:;
M32(esi,148)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,468),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244dae8;}
L244dae0:;
eax=M32(eax,472);
goto L244daea;
L244dae8:;
eax=0;
L244daea:;
x0=(V){0,0,0,0};
M32(esi,152)=eax;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x38u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xau;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x244db3e)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edi=eax;
esi=esi+0x9cu;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244dc12;}
L244db52:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244db5b;}
L244db59:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244db5b:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244db8d;}
L244db62:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244db8d;}
L244db6e:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244db7e;}
L244db75:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244db7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244db8d;
L244db7e:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244db8d;}
L244db84:;
esp-=4;M32(esp,0)=eax;
CP(0x244db8a)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244db8d:;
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
L244dc12:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x60u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dc4c;}
L244dc1f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244dc4c;}
L244dc2b:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dc3c;}
L244dc32:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244dc3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244dc4c;
L244dc3c:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dc4c;}
L244dc43:;
esp-=4;M32(esp,0)=eax;
CP(0x244dc49)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244dc4c:;
x0=(V){0,0,0,0};
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dcc8;}
L244dc8b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244dcc8;}
L244dc97:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dcb8;}
L244dc9e:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244dca6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L244dcb8:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dcc8;}
L244dcbf:;
esp-=4;M32(esp,0)=eax;
CP(0x244dcc5)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244dcc8:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_244dce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L244dce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283c2d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
edx=(ebp-0x38u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,148);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x244dd14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+200);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244ddeb;}
L244dd2b:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dd34;}
L244dd32:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244dd34:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dd66;}
L244dd3b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244dd66;}
L244dd47:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dd57;}
L244dd4e:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244dd55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244dd66;
L244dd57:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dd66;}
L244dd5d:;
esp-=4;M32(esp,0)=eax;
CP(0x244dd63)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244dd66:;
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
L244ddeb:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244de26;}
L244ddf9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244de26;}
L244de05:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244de16;}
L244de0c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244de14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244de26;
L244de16:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244de26;}
L244de1d:;
esp-=4;M32(esp,0)=eax;
CP(0x244de23)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244de26:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244df9a;}
L244de36:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244df9a;}
L244de45:;
{u32 a=M32(ebx,144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244df85;}
L244de52:;
ecx=M32(ebp,8);
edx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x244de63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+244);
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244df3a;}
L244de7a:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244de83;}
L244de81:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244de83:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244deb5;}
L244de8a:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244deb5;}
L244de96:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244dea6;}
L244de9d:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244dea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244deb5;
L244dea6:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244deb5;}
L244deac:;
esp-=4;M32(esp,0)=eax;
CP(0x244deb2)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244deb5:;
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
L244df3a:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244df75;}
L244df48:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244df75;}
L244df54:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244df65;}
L244df5b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244df63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244df75;
L244df65:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244df75;}
L244df6c:;
esp-=4;M32(esp,0)=eax;
CP(0x244df72)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244df75:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244df9a;}
L244df7a:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244df9a;}
L244df85:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L244df9a:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_244dfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L244dfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840778u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x0u;
edx=M32(eax,24);
ecx=M32(eax,28);
esi=M32(eax,8);
M32(ebp-0x68u,0)=ecx;
ecx=M32(eax,36);
eax=M32(edi,88);
M32(ebp-0x70u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(edi,96);
ecx=(edx-0x1u);
ecx=ecx*M32(edi,104);
M32(ebp-0x80u,0)=edx;
edx=M32(edi,128);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=esi;
ecx=ecx+eax;
M32(ebp-0x58u,0)=0x0u;
eax=M32(edi,92);
edx=edx+ecx;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*M32(edi,100);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(edi,108);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x54u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x40u,0)=0x0u;
ecx=ecx+eax;
M32(ebp-0x3cu,0)=0x0u;
eax=M32(edi,132);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=0x0u;
eax=eax+ecx;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244e16a;}
L244e084:;
{u32 a=M32(edi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244e16a;}
L244e08e:;
{u32 a=M32(edi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244e16a;}
L244e098:;
{u32 a=M32(edi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244e16a;}
L244e0a2:;
{u32 a=M32(edi,136),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244e0b8;}
L244e0ab:;
{u32 a=M32(edi,140),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L244e16a;}
L244e0b8:;
ecx=(ebp-0x5cu);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,12);
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e151;}
L244e0ca:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e10d;}
L244e0d1:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0x58u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e10a;}
L244e0da:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e107;}
L244e0e6:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e0f7;}
L244e0ed:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244e0f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244e107;
L244e0f7:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e107;}
L244e0fe:;
esp-=4;M32(esp,0)=eax;
CP(0x244e104)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244e107:;
ecx=M32(ebp,12);
L244e10a:;
edx=M32(ebp-0x10u,0);
L244e10d:;
eax=M32(ecx,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x58u,0)=eax;
eax=M32(ecx,8);
M32(ebp-0x54u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x50u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x4cu,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x48u,0)=eax;
eax=M32(ecx,24);
M32(ebp-0x44u,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x40u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x3cu,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x38u,0)=eax;
eax=M32(ecx,40);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x24u,0);
L244e151:;
ecx=M32(ebp,16);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x244e165)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L244e203;
L244e16a:;
eax=M32(ebp,16);
M32(ebp-0x44u,0)=edx;
ecx=M32(edi,84);
edi=0;
M32(ebp-0x54u,0)=esi;
eax=M32(eax,12);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x40u,0)=eax;
eax=eax*edx;
edx=0;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=edi;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x48u,0)=0x3u;
eax=eax*esi;
M32(ebp-0x3cu,0)=0x1u;
M32(ebp-0x38u,0)=ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244e1b4);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
M32(ebp-0x34u,0)=esi;
esi=esi*ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e7e2;}
L244e1c6:;
esi=esi*M32(ebp-0x1cu,0);
eax=M32(ebp,16);
ecx=M32(eax,12);
esi=esi+0x3u;
esi=esi&0xfffffffcu;
edx=(esi+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e1e7;}
L244e1dd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x244e1e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244e1f2;
L244e1e7:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x244e1ef)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L244e1f2:;
edi=M32(ebp-0x18u,0);
M32(ebp-0x5cu,0)=eax;
eax=eax+esi;
M32(ebp-0x58u,0)=eax;
M32(eax,0)=0x1u;
L244e203:;
{u32 a=M32(ebp-0x5cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e7df;}
L244e20d:;
eax=M32(ebp-0x34u,0);
eax=eax*M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e7df;}
L244e21c:;
eax=M32(edi,92);
eax=eax*M32(edi,88);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
CP(0x244e233)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
ecx=0;
esi=M32(edi,88);
edx=0;
eax=M32(edi,96);
edi=M32(edi,100);
edi=edi*M32(ebp-0x10u,0);
eax=eax*esi;
edi=edi-eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=edi;
edi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(eax,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244e294;}
L244e25d:;

L244e260:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e285;}
L244e266:;
edi=M32(ebp-0x8cu,0);

L244e270:;
esi=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+M32(esi,96);
esi=M32(esi,88);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e270;}
L244e282:;
edi=M32(ebp-0x2cu,0);
L244e285:;
eax=M32(ebp-0x18u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=M32(eax,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e260;}
L244e294:;
ecx=0;
M32(ebp-0x78u,0)=ecx;
{u32 a=M32(eax,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244e76a;}
L244e2a2:;
esi=M32(ebp-0x20u,0);
x3=(V){0,0,0,0};
x2=MV(0x399a9d0u,0);
eax=esi;
eax=eax*M32(ebp-0x70u,0);
M32(ebp-0x2cu,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x98u,0)=eax;
L244e2c1:;
edx=M32(ebp-0x54u,0);
edi=M32(ebp-0x34u,0);
eax=M32(ebp-0x44u,0);
edi=edi*edx;
M32(ebp-0x90u,0)=eax;
M32(ebp-0x1cu,0)=edx;
edi=edi*ecx;
ecx=M32(ebp-0x40u,0);
ecx=ecx*eax;
edi=edi+M32(ebp-0x5cu,0);
M32(ebp-0x14u,0)=edi;
eax=ecx;
eax=eax*edx;
edx=0;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x1cu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244e2f2);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0x48u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
eax=M32(ebp-0x18u,0);
if((fa==fb)){edx=ecx;}
{u32 a=M32(eax,144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e31f;}
L244e30a:;
eax=M32(eax,244);
ecx=M32(ebp-0x78u,0);
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0x28u,0)=x0[0];
goto L244e326;
L244e31f:;
M32(ebp-0x28u,0)=0x0u;
L244e326:;
edx=edx*M32(ebp-0x3cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e335;}
L244e32e:;
eax=M32(ebp-0x28u,0);
ecx=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L244e335:;
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x68u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244e515;}
L244e343:;
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x68u,0);

L244e350:;
edx=0;
M32(ebp-0x74u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e509;}
L244e35d:;

L244e360:;
ecx=M32(ebp-0x90u,0);
ecx=ecx*M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x6cu,0)=0x0u;
ecx=ecx*M32(eax,108);
eax=M32(eax,104);
eax=eax*edx;
ecx=ecx*edi;
ecx=ecx+M32(ebp-0x14u,0);
edx=(ecx+eax*4);
eax=M32(ebp-0x18u,0);
eax=M32(eax,200);
eax=eax+M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244e4f4;}
L244e39d:;
ecx=(esi*4);
edi=eax;
edi=edi-M32(ebp-0x8cu,0);
M32(ebp-0x7cu,0)=ecx;
ecx=esi;
esi=M32(ebp-0x8cu,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi-eax;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x64u,0)=esi;
L244e3c7:;
eax=M32(ebp,8);
edi=M32(ebp,8);
ecx=M32(eax,8);
eax=M32(eax,40);
eax=eax*ecx;
ecx=ecx*M32(edi,24);
eax=eax*M32(ebp-0x6cu,0);
ecx=ecx*M32(ebp-0x28u,0);
eax=eax+M32(edi,0);
edi=M32(ebp-0x60u,0);
ecx=ecx+eax;
eax=M32(ebp-0x74u,0);
x1=v_d(M32(ecx+eax*4,0));
eax=0;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e4a0;}
L244e3ff:;
esi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x8cu,0);
eax=M32(ebp-0x60u,0);
eax=eax+0x4u;
esi=(esi-0x4u);
edi=(ecx+12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=ecx+eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x94u,0)=eax;

L244e430:;
eax=M32(edi-0xcu,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx-0x4u,0)));
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,0)));
eax=M32(ebp-0x64u,0);
eax=M32(ecx+eax,0);
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx,4)));
eax=M32(edi-0x4u,0);
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
x0=v_d(M32(ecx,8));
ecx=ecx+0x10u;
eax=M32(edi,0);
edi=edi+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244e430;}
L244e491:;
edi=M32(ebp-0x60u,0);
eax=M32(ebp-0x94u,0);
esi=M32(ebp-0x64u,0);
ecx=M32(ebp-0x20u,0);
L244e4a0:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244e4d2;}
L244e4a4:;
ecx=M32(ebp-0x8cu,0);
esi=M32(ebp-0x20u,0);
esi=esi-eax;
ecx=(ecx+eax*4);
L244e4b2:;
x0=v_d(M32(edi+ecx,0));
eax=M32(ecx,0);
ecx=ecx+0x4u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
M32(edx+eax*4,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244e4b2;}
L244e4cf:;
esi=M32(ebp-0x64u,0);
L244e4d2:;
edi=edi+M32(ebp-0x7cu,0);
esi=esi+M32(ebp-0x30u,0);
M32(ebp-0x60u,0)=edi;
M32(ebp-0x64u,0)=esi;
eax=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x6cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x70u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e3c7;}
L244e4ee:;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x28u,0);
L244e4f4:;
edx=M32(ebp-0x74u,0);
eax=M32(ebp-0x80u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x74u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e360;}
L244e506:;
ecx=M32(ebp-0x68u,0);
L244e509:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e350;}
L244e515:;
esi=M32(ebp-0x18u,0);
eax=M32(esi,152);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e55b;}
L244e523:;
esi=M32(ebp-0x24u,0);
esi=esi*M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e740;}
L244e532:;
edi=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=0x0u;

L244e540:;
edx=(ebp-0x30u);
ecx=edi;
CP(0x244e54a)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244e540;}
L244e556:;
goto L244e740;
L244e55b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e61d;}
L244e564:;
edx=M32(ebp-0x24u,0);
ecx=0;
eax=M32(esi,156);
edx=edx*M32(ebp-0x10u,0);
x5=v_d(M32(eax,0));
x4=x5;
x4=S_shufps(x4,x4,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e740;}
L244e586:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244e5f8;}
L244e58b:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244e599;}
L244e594:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L244e599:;
esi=edx;
esi=esi-eax;
eax=M32(ebp-0x14u,0);
L244e5a0:;
x3=MV(eax+ecx*4,0);
x2=(V){0,0,0,0};
x0=x4;
x2=S_cmpps(x2,x3,1);
x0=S_mulps(x0,x3);
x1=x2;
x2=S_andps(x2,x3);
x1=S_andnps(x1,x0);
x0=x4;
x1=S_orps(x1,x2);
x2=(V){0,0,0,0};
MV(eax+ecx*4,0)=x1;
x3=MV(eax+ecx*4,16);
x2=S_cmpps(x2,x3,1);
x0=S_mulps(x0,x3);
x1=x2;
x2=S_andps(x2,x3);
x1=S_andnps(x1,x0);
x1=S_orps(x1,x2);
MV(eax+ecx*4,16)=x1;
ecx=ecx+0x8u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e5a0;}
L244e5eb:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244e73d;}
L244e5f3:;
x3=(V){0,0,0,0};
goto L244e600;
L244e5f8:;
eax=M32(ebp-0x14u,0);

L244e600:;
x0=v_d(M32(eax+ecx*4,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L244e60e;}
L244e60a:;
x0=S_mulss(x0,x5);
L244e60e:;
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e600;}
L244e618:;
goto L244e740;
L244e61d:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e66b;}
L244e622:;
eax=M32(esi,156);
ecx=M32(ebp-0x24u,0);
ecx=ecx*M32(ebp-0x10u,0);
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e740;}
L244e642:;
edx=M32(ebp-0x14u,0);
L244e645:;
x0=v_d(M32(edx+eax*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L244e657;}
L244e64f:;
x0=x1;
M32(edx+eax*4,0)=x1[0];
L244e657:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L244e661;}
L244e65c:;
M32(edx+eax*4,0)=x2[0];
L244e661:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e645;}
L244e666:;
goto L244e740;
L244e66b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e740;}
L244e674:;
edi=M32(ebp-0x24u,0);
esi=0;
edi=edi*M32(ebp-0x10u,0);
M32(ebp-0x7cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e740;}
L244e688:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244e6fd;}
L244e68d:;
eax=edi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244e69b;}
L244e696:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L244e69b:;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=ecx;
edi=ecx;

L244e6b0:;
x1=v_q(M64(eax+esi*4,0));
x1=S_xorps(x1,x2);
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x244e6c0)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addpd(x0,MV(0x399a120u,0));
eax=M32(ebp-0x14u,0);
x1=MV(0x399a120u,0);
x1=S_divpd(x1,x0);
x2=MV(0x399a9d0u,0);
x0=S_cvtpd2ps(x0,x1);
M64(eax+esi*4,0)=v_lo64(x0);
esi=esi+0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e6b0;}
L244e6ed:;
edi=M32(ebp-0x7cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244e73d;}
L244e6f4:;
x2=MV(0x399a9d0u,0);
goto L244e700;
L244e6fd:;
eax=M32(ebp-0x14u,0);
L244e700:;
x0=v_d(M32(eax+esi*4,0));
x0=S_xorps(x0,x2);
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x244e711)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
eax=M32(ebp-0x14u,0);
x2=MV(0x399a9d0u,0);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e700;}
L244e73d:;
x3=(V){0,0,0,0};
L244e740:;
eax=M32(ebp-0x98u,0);
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x78u,0);
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2u;
x2=MV(0x399a9d0u,0);
M32(ebp-0x78u,0)=ecx;
{u32 a=ecx,b=M32(eax,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244e2c1;}
L244e76a:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,12);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x244e77c)g_esp=esp;eax=f_244e850(ecx,0);esp+=16;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e790;}
L244e781:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e790;}
L244e78c:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L244e792;
L244e790:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L244e792:;
ecx=0;
M8(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x8cu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esi=0xffffff9cu;
if(((i8)fr==0)){esi=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e7da;}
L244e7ac:;
eax=M32(ebp-0x84u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244e7cd;}
L244e7c0:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L244e845;}
L244e7cd:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x244e7d7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244e7da:;
edi=M32(ebp-0x58u,0);
goto L244e7e7;
L244e7df:;
edi=M32(ebp-0x58u,0);
L244e7e2:;
esi=0xffffff9cu;
L244e7e7:;
M32(ebp-0x4u,0)=0x7u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e831;}
L244e7f2:;
ecx=M32(edi,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e831;}
L244e7fe:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e821;}
L244e805:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244e80d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244e821:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e831;}
L244e828:;
esp-=4;M32(esp,0)=eax;
CP(0x244e82e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244e831:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L244e845:;
SG(ebx);SG(edi);CP(0x244e84a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x244e84a);
}
u32 f_244e850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L244e850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,112);
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L244ea25;}
L244e86a:;
edx=M32(ecx,116);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L244ea25;}
L244e875:;
esi=M32(ecx,120);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L244ea25;}
L244e880:;
ebx=M32(ecx,124);
M32(esp,12)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L244ea25;}
L244e88f:;
ebx=M32(ecx,136);
M32(esp,16)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e952;}
L244e8a1:;
ecx=M32(ecx,140);
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244e952;}
L244e8b3:;
ecx=M32(ebp,8);
ebx=M32(ecx,24);
ecx=M32(ecx,28);
ecx=ecx-M32(esp,20);
ebx=ebx-M32(esp,16);
M32(esp,20)=ecx;
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e92e;}
L244e8cf:;
{u32 a=edx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e92e;}
L244e8d7:;
{u32 a=esi,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e92e;}
L244e8df:;
{u32 a=M32(esp,12),b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e92e;}
L244e8e9:;
{u32 a=eax,b=0xffffff16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e90e;}
L244e8f0:;
{u32 a=edx,b=0xffffff16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e90e;}
L244e8f8:;
{u32 a=esi,b=0xffffff16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244e90e;}
L244e900:;
{u32 a=M32(esp,12),b=0xffffff16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ea3f;}
L244e90e:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=(u32)((i32)eax>>31);
ebx=ebx-esi;
esp-=4;M32(esp,0)=esi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
goto L244ea32;
L244e92e:;
esi=M32(esp,20);
eax=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)((i32)eax>>31);
ebx=ebx-ecx;
eax=eax-edx;
esp-=4;M32(esp,0)=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ecx;
esi=esi-eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
goto L244ea32;
L244e952:;
esi=M32(ebp,8);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244ea3f;}
L244e95d:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e966;}
L244e964:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244e966:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e997;}
L244e96d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244e997;}
L244e979:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e98a;}
L244e982:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x244e988)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244e997;
L244e98a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244e997;}
L244e98e:;
esp-=4;M32(esp,0)=edx;
CP(0x244e994)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244e997:;
M32(edi,0)=0x0u;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,4)=0x0u;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L244ea25:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,116);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,124);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,120);esp-=4;M32(esp,0)=t;}
L244ea32:;
ecx=M32(ebp,8);
edx=edi;
CP(0x244ea3c)g_esp=esp;eax=f_231bf10(ecx,edx);esp+=4;
esp=esp+0x14u;
L244ea3f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_244edaa(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L244edaa;
L244ea50:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,28);
ecx=ecx*M32(edx,24);
{u32 a=M32(edx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,36);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L244ebb0;}
L244ea9e:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ed8e;}
L244eaa8:;

L244eab0:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244eba2;}
L244eac4:;
x5=MV(0x37d63c0u,0);
x6=(V){0,0,0,0};
edi=ecx;
L244ead0:;
x0=MV(eax,0);
x4=x6;
x4=S_subps(x4,x0);
x4=S_minps(x4,MV(0x37609e0u,0));
x4=S_maxps(x4,MV(0x3760930u,0));
x1=x4;
x1=S_mulps(x1,MV(0x3760a60u,0));
x1=S_addps(x1,MV(0x3760a30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x3760aa0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x3760960u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x3760a70u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x3760a20u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x37609a0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x3760900u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3760990u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3760a50u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x37609d0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3760870u,0));
x1=S_mulps(x1,x0);
x0=x5;
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x3760aa0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x5);
x0=S_divps(x0,x1);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244ead0;}
L244eb9f:;
edi=M32(ebp-0x20u,0);
L244eba2:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244eab0;}
L244ebab:;
goto L244ed8e;
L244ebb0:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244ed8e;}
L244ebbd:;
x5=MV(0x399a9d0u,0);
L244ebc4:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
edi=0;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L244ecc4;}
L244ebdb:;
x6=MV(0x37d63c0u,0);
eax=(edi+3);
x7=(V){0,0,0,0};

L244ebf0:;
x0=MV(esi,0);
eax=eax+0x4u;
edi=edi+0x4u;
x4=x7;
x4=S_subps(x4,x0);
x4=S_minps(x4,MV(0x37609e0u,0));
x4=S_maxps(x4,MV(0x3760930u,0));
x1=x4;
x1=S_mulps(x1,MV(0x3760a60u,0));
x1=S_addps(x1,MV(0x3760a30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x3760aa0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x3760960u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x3760a70u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x3760a20u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x37609a0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x3760900u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3760990u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3760a50u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x37609d0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3760870u,0));
x1=S_mulps(x1,x0);
x0=x6;
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x3760aa0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x6);
x0=S_divps(x0,x1);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ebf0;}
L244ecc4:;
eax=ecx;
eax=eax-edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244ed7e;}
L244ecd0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244ed30;}
L244ecd5:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244ece1;}
L244ecdc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L244ece1:;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
L244ece6:;
x1=v_q(M64(esi,0));
x1=S_xorps(x1,x5);
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x244ecf5)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addpd(x0,MV(0x399a120u,0));
edi=edi+0x2u;
x1=MV(0x399a120u,0);
x1=S_divpd(x1,x0);
x5=MV(0x399a9d0u,0);
x0=S_cvtpd2ps(x0,x1);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ece6;}
L244ed22:;
ecx=M32(ebp-0x18u,0);
x5=MV(0x399a9d0u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244ed7b;}
L244ed30:;
ecx=ecx-edi;
M32(ebp-0x14u,0)=ecx;
L244ed35:;
x0=v_d(M32(esi,0));
x0=S_xorps(x0,x5);
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x244ed45)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x5=MV(0x399a9d0u,0);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L244ed35;}
L244ed71:;
x5=MV(0x399a9d0u,0);
ecx=M32(ebp-0x18u,0);
L244ed7b:;
edx=M32(ebx,8);
L244ed7e:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244ebc4;}
L244ed8e:;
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
L244edaa:;
ecx=ecx-M32(ecx-0x4u,0);
goto L244ea50;
}
u32 f_244edc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L244edc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ee9du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(ebx,92),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,88);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=(u32)((i32)eax>>31);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebx,84);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244edf4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x244edf9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x10u,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3cu);
edx=M32(ecx,4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x244ee10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+140);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244eee7;}
L244ee27:;
ecx=M32(edi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ee30;}
L244ee2e:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244ee30:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ee62;}
L244ee37:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ee62;}
L244ee43:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ee53;}
L244ee4a:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244ee51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244ee62;
L244ee53:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ee62;}
L244ee59:;
esp-=4;M32(esp,0)=eax;
CP(0x244ee5f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244ee62:;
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
L244eee7:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ef22;}
L244eef5:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244ef22;}
L244ef01:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ef12;}
L244ef08:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244ef10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244ef22;
L244ef12:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ef22;}
L244ef19:;
esp-=4;M32(esp,0)=eax;
CP(0x244ef1f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244ef22:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244f1d4;}
L244ef32:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f1d4;}
L244ef41:;
ecx=M32(ebp,8);
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x244ef57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+184);
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244f02e;}
L244ef6e:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ef77;}
L244ef75:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244ef77:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244efa9;}
L244ef7e:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244efa9;}
L244ef8a:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244ef9a;}
L244ef91:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244ef98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244efa9;
L244ef9a:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244efa9;}
L244efa0:;
esp-=4;M32(esp,0)=eax;
CP(0x244efa6)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244efa9:;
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
L244f02e:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f069;}
L244f03c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244f069;}
L244f048:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f059;}
L244f04f:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244f057)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244f069;
L244f059:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f069;}
L244f060:;
esp-=4;M32(esp,0)=eax;
CP(0x244f066)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244f069:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244f1d4;}
L244f079:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f1d4;}
L244f088:;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
edx=M32(eax,4);
eax=M32(ebx,84);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x244f0a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+96);
M32(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244f174;}
L244f0b4:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f0bd;}
L244f0bb:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L244f0bd:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f0ef;}
L244f0c4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244f0ef;}
L244f0d0:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f0e0;}
L244f0d7:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244f0de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244f0ef;
L244f0e0:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f0ef;}
L244f0e6:;
esp-=4;M32(esp,0)=eax;
CP(0x244f0ec)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244f0ef:;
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
L244f174:;
M32(ebp-0x4u,0)=0x5u;
edx=M32(ebp-0x64u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f1af;}
L244f182:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244f1af;}
L244f18e:;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f19f;}
L244f195:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x244f19d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L244f1af;
L244f19f:;
eax=M32(ebp-0x68u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f1af;}
L244f1a6:;
esp-=4;M32(esp,0)=eax;
CP(0x244f1ac)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244f1af:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L244f1d4;}
L244f1b4:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f1d4;}
L244f1bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L244f1d4:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_244f1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L244f1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4b80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
eax=M32(ecx,24);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,24);
M32(ebp-0x3cu,0)=ecx;
ecx=0;
M32(ebp-0x54u,0)=edx;
edx=M32(eax,12);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x28u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f6cc;}
L244f23b:;
esi=(edi*4+3);
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f25d;}
L244f24c:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x244f256)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
M32(ebp-0x14u,0)=ecx;
goto L244f26d;
L244f25d:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x244f265)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x14u,0)=eax;
ecx=eax;
L244f26d:;
M32(ecx+esi,0)=0x1u;
edx=(ecx+esi);
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f6ce;}
L244f282:;
esi=M32(ebp-0x38u,0);
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244f6c8;}
L244f292:;
edx=(esi-0x1u);
M32(ebp-0x34u,0)=edx;

L244f2a0:;
esi=M32(ebp-0x3cu,0);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(esi,8);
eax=eax*edx;
M32(ebp-0x50u,0)=edx;
eax=eax*M32(esi,24);
eax=eax+M32(esi,0);
M32(ebp-0x1cu,0)=eax;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244f5ad;}
L244f2c9:;
edx=M32(ebp,16);
M32(ebp-0x24u,0)=ecx;
edx=M32(edx,0);
edx=edx-ecx;
M32(ebp-0x40u,0)=edx;
L244f2d6:;
ecx=M32(ebp,12);
edx=M32(ebp,20);
esi=M32(ecx,8);
esi=esi*eax;
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edx,24);
ecx=ecx*M32(edx,8);
edx=M32(edx,0);
M32(ebp-0x44u,0)=esi;
ecx=ecx*eax;
eax=M32(ebp-0x24u,0);
edx=edx+ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp,28)=edx;
x2=v_d(M32(ecx+eax,0));
ecx=0;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244f43b;}
L244f314:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244f38b;}
L244f319:;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244f325;}
L244f320:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L244f325:;
edx=M32(ebp-0x18u,0);
edi=esi;
edx=edx-eax;
x3=(V){0,0,0,0};
eax=M32(ebp-0x1cu,0);
x4=(V){0,0,0,0};
eax=eax+0x10u;
edi=edi-M32(ebp-0x1cu,0);

L244f340:;
x0=MV(eax-0x10u,0);
x1=MV(esi+ecx*4,0);
ecx=ecx+0x8u;
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x3=S_addps(x3,x1);
x1=MV(edi+eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x0);
x4=S_addps(x4,x1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f340;}
L244f365:;
eax=M32(ebp-0x18u,0);
x3=S_addps(x3,x4);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244f435;}
L244f38b:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f409;}
L244f392:;
eax=M32(ebp-0x1cu,0);
edx=(ecx+3);
edi=esi;
edx=(esi+edx*4);
edi=edi-M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x18u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x20u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L244f3c0:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244f3c0;}
L244f401:;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244f435;}
L244f409:;
edx=M32(ebp-0x1cu,0);
esi=esi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x18u,0);
edx=edx-ecx;

L244f420:;
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L244f420;}
L244f435:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp,28);
L244f43b:;
ecx=0;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L244f4bd;}
L244f442:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L244f450;}
L244f44b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L244f450:;
esi=edi;
x3=(V){0,0,0,0};
esi=esi-eax;
edi=0x10u;
edi=edi-M32(ebp,28);
x4=(V){0,0,0,0};
M32(ebp-0x44u,0)=esi;
L244f465:;
esi=M32(ebp,24);
x0=MV(edx,0);
eax=M32(esi,0);
x1=MV(eax+ecx*4,0);
eax=eax+edx;
ecx=ecx+0x8u;
x1=S_mulps(x1,x0);
x0=MV(edx,16);
edx=edx+0x20u;
x3=S_addps(x3,x1);
x1=MV(eax+edi,0);
x1=S_mulps(x1,x0);
x4=S_addps(x4,x1);
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f465;}
L244f492:;
x3=S_addps(x3,x4);
edi=M32(ebp-0x10u,0);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(ebp-0x20u,0)=x2[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244f588;}
L244f4bd:;
eax=M32(ebp,24);
esi=M32(eax,0);
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f56c;}
L244f4cf:;
edx=M32(ebp,28);
eax=(ecx*4+8);
M32(ebp-0x44u,0)=eax;
edx=edx+eax;
edi=edi-ecx;
eax=0x4u;
eax=eax-M32(ebp,28);
edi=edi-0x4u;
M32(ebp-0x20u,0)=eax;
eax=0xfffffff8u;
eax=eax-M32(ebp,28);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x48u,0)=eax;
ecx=(ecx+edi*4);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebp-0x44u,0);

L244f510:;
x0=v_d(M32(edx-0x8u,0));
eax=eax+esi;
x0=S_mulss(x0,v_d(M32(eax+edx,0)));
x1=v_d(M32(eax+edx,4));
x1=S_mulss(x1,v_d(M32(edx-0x4u,0)));
eax=M32(ebp-0x20u,0);
x2=S_addss(x2,x0);
eax=eax+esi;
x0=v_d(M32(esi+ecx,0));
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(edx,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
eax=M32(ebp-0x48u,0);
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L244f510;}
L244f55d:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=x2[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L244f588;}
L244f56c:;
eax=M32(ebp,28);

L244f570:;
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f570;}
L244f583:;
M32(ebp-0x20u,0)=x2[0];
L244f588:;
fp_push((double)MF(ebp-0x20u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x244f590)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
MF(ecx,0)=(float)ST(0);fp_pop();
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f2d6;}
L244f5aa:;
edx=M32(ebp-0x50u,0);
L244f5ad:;
eax=M32(ebp-0x54u,0);
esi=0;
M32(ebp-0x50u,0)=esi;
ecx=M32(eax,24);
ecx=ecx*M32(eax,8);
eax=M32(eax,0);
edx=edx*ecx;
edx=edx+eax;
M32(ebp-0x24u,0)=edx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f671;}
L244f5cf:;
eax=M32(ebp,24);
edi=(edx+8);
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
ecx=M32(eax,0);
esi=esi-ecx;
edx=edx-ecx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x50u,0);
eax=(ecx+4);
M32(ebp,28)=edx;
ecx=M32(ebp-0x14u,0);
ecx=ecx-M32(ebp-0x24u,0);
M32(ebp-0x4cu,0)=ecx;

L244f600:;
ecx=M32(ebp-0x14u,0);
eax=(eax+16);
edi=(edi+16);
x0=v_d(M32(ecx+esi*4,0));
ecx=M32(ebp-0x2cu,0);
M32(eax-0x14u,0)=x0[0];
M32(edi-0x18u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
edx=M32(ebp-0x4cu,0);
M32(eax-0x10u,0)=x0[0];
M32(ecx+eax-0x10u,0)=x0[0];
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(edi+edx-0x10u,0));
edx=M32(ebp-0x10u,0);
M32(eax-0xcu,0)=x0[0];
edx=edx+0xfffffffdu;
M32(edi-0x10u,0)=x0[0];
x0=v_d(M32(ecx+esi*4,12));
esi=esi+0x4u;
M32(eax-0x8u,0)=x0[0];
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,28);
M32(edi-0xcu,0)=x0[0];
if(((i32)fa<(i32)fb)){goto L244f600;}
L244f662:;
edi=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x48u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f67a;}
L244f66f:;
goto L244f6ab;
L244f671:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244f6ab;}
L244f675:;
eax=M32(ebp,24);
ecx=M32(eax,0);
L244f67a:;
edi=M32(ebp-0x14u,0);
eax=(ecx+esi*4);
edi=edi-ecx;
edx=edx-ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx-esi;

L244f690:;
x0=v_d(M32(edi+eax,0));
eax=(eax+4);
M32(eax-0x4u,0)=x0[0];
M32(edx+eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L244f690;}
L244f6a8:;
edi=M32(ebp-0x10u,0);
L244f6ab:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x14u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244f2a0;}
L244f6c5:;
edx=M32(ebp-0x28u,0);
L244f6c8:;
esi=0;
goto L244f6d3;
L244f6cc:;
edx=0;
L244f6ce:;
esi=0xffffff9cu;
L244f6d3:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f71b;}
L244f6de:;
edx=M32(edx,0);
edi=M32(ebp-0x28u,0);
eax=(edx-0x1u);
M32(edi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244f71b;}
L244f6ed:;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f70e;}
L244f6f4:;
edx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
{u32 t=M32(edx,8);CP(0x244f6fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L244f70e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f71b;}
L244f712:;
esp-=4;M32(esp,0)=ecx;
CP(0x244f718)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L244f71b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_244f740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L244f740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ef2au;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x12cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x130u,0)=0x4u;
ecx=M32(ebp,16);
ebx=M32(ebx,28);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,92),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,12);
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x14u,0)=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=ebx;
edx=0;
M32(ebp-0x18u,0)=eax;
eax=M32(esi,84);
M32(ebp-0x10cu,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x138u,0)=edx;
M32(ebp-0x134u,0)=edx;
M32(ebp-0x12cu,0)=0x1u;
M32(ebp-0x128u,0)=ecx;
M32(ebp-0x124u,0)=0x1u;
M32(ebp-0x120u,0)=eax;
M32(ebp-0x11cu,0)=0x1u;
M32(ebp-0x118u,0)=0x1u;
M32(ebp-0x114u,0)=0x1u;
M32(ebp-0x110u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f82c;}
L244f7ee:;
edi=(eax*4+3);
edi=edi&0xfffffffcu;
edx=(edi+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f807;}
L244f7ff:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x244f805)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244f812;
L244f807:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x244f80f)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L244f812:;
edx=eax;
eax=M32(ebp-0x1cu,0);
ecx=(edx+edi);
M32(ebp-0x138u,0)=edx;
M32(ebp-0x134u,0)=ecx;
M32(ecx,0)=0x1u;
L244f82c:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450148;}
L244f83b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450148;}
L244f843:;
if(((i32)fr<=0)){goto L244f84d;}
L244f845:;
ecx=eax;
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L244f84d:;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(esi,84);
eax=eax*M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x244f868)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2450148;}
L244f871:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450148;}
L244f880:;
eax=M32(esi,92);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244f890;}
L244f887:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L244fa6e;}
L244f890:;
edx=M32(esi,112);
eax=M32(esi,96);
ebx=M32(esi,104);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0xa8u,0)=eax;
ecx=M32(esi,108);
esi=M32(esi,128);
edi=M32(edx,124);
edx=M32(edx,120);
M32(ebp-0x10u,0)=edx;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x90u,0)=eax;
eax=eax*edi;
M32(ebp-0x98u,0)=edx;
edx=0;
M32(ebp-0x8cu,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x9cu,0)=ecx;
M32(ebp-0x10u,0)=eax;
eax=eax*ebx;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=ebx;
M32(ebp-0x88u,0)=0x1u;
M32(ebp-0x84u,0)=esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244f909);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,116);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x10u,0);}
M32(ebp-0x80u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0x94u,0)=ecx;
edx=M32(edi,200);
eax=M32(edi,184);
ebx=M32(edi,192);
ecx=M32(edi,196);
esi=M32(edi,216);
edi=M32(edi,212);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x44u,0)=ecx;
edx=M32(edx,208);
M32(ebp-0x10u,0)=edx;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=eax;
eax=eax*edi;
M32(ebp-0x40u,0)=edx;
edx=0;
edi=M32(ebp-0x14u,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=ebx;
M32(ebp-0x10u,0)=eax;
eax=eax*ebx;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244f991);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,204);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x10u,0);}
M32(ebp-0x28u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0x3cu,0)=ecx;
edx=M32(edi,156);
ecx=M32(edi,152);
ebx=M32(edi,148);
eax=M32(edi,140);
esi=M32(edi,172);
edi=M32(edi,168);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x14u,0);
edx=M32(edx,164);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x64u,0)=eax;
eax=eax*edi;
M32(ebp-0x6cu,0)=edx;
edx=0;
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x10u,0)=eax;
eax=eax*ebx;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=ebx;
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244fa19);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esi,160);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x10u,0);}
M32(ebp-0x54u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0x68u,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,12);
eax=(ebp-0x138u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,92);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x244fa5c)g_esp=esp;eax=f_244f1f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x10u,0)=eax;
M8(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L245014f;}
L244fa6e:;
{u32 a=M32(esi,92),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24500ab;}
L244fa78:;
eax=M32(esi,84);
edx=0;
ebx=M32(ebp-0x24u,0);
ecx=M32(ebp,16);
M32(ebp-0x104u,0)=eax;
M32(ebp-0x38u,0)=eax;
eax=eax*ebx;
edi=M32(ecx,12);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=0x4u;
M32(ebp-0x44u,0)=0x1u;
M32(ebp-0x40u,0)=edi;
M32(ebp-0x3cu,0)=0x2u;
M32(ebp-0x34u,0)=ebx;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x2cu,0)=0x1u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244fb10;}
L244face:;
eax=(eax*4+3);
eax=eax&0xfffffffcu;
M32(ebp-0x18u,0)=eax;
ecx=(eax+4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244faec;}
L244fae2:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x244faea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244faf7;
L244faec:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x244faf4)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L244faf7:;
ecx=M32(ebp,16);
edx=eax;
eax=M32(ebp-0x18u,0);
eax=eax+edx;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x4cu,0)=eax;
M32(eax,0)=0x1u;
eax=M32(ebp-0x10u,0);
L244fb10:;
M8(ebp-0x4u,0)=0xau;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450132;}
L244fb1c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450132;}
L244fb24:;
edx=M32(esi,84);
eax=0;
ecx=M32(ecx,12);
edi=edx;
edi=edi*ebx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x108u,0)=edx;
M32(ebp-0xa8u,0)=eax;
M32(ebp-0xa4u,0)=eax;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0x9cu,0)=0x1u;
M32(ebp-0x98u,0)=ecx;
M32(ebp-0x94u,0)=0x2u;
M32(ebp-0x90u,0)=edx;
M32(ebp-0x8cu,0)=ebx;
M32(ebp-0x88u,0)=0x1u;
M32(ebp-0x84u,0)=0x1u;
M32(ebp-0x80u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244fbca;}
L244fb91:;
ebx=(edi*4+3);
ebx=ebx&0xfffffffcu;
edx=(ebx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244fbaa;}
L244fba2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x244fba8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L244fbb5;
L244fbaa:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x244fbb2)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L244fbb5:;
ecx=(ebx+eax);
M32(ebp-0xa8u,0)=eax;
M32(ebp-0xa4u,0)=ecx;
M32(ecx,0)=0x1u;
L244fbca:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24500c1;}
L244fbd2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24500c1;}
L244fbda:;
eax=M32(esi,96);
edi=M32(esi,112);
ebx=M32(esi,104);
ecx=M32(esi,108);
edx=M32(esi,128);
esi=M32(esi,124);
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x6cu,0)=edi;
M32(ebp-0x58u,0)=edx;
edx=0;
edi=M32(eax,120);
eax=ebx;
M32(ebp-0x64u,0)=edi;
edi=edi*esi;
M32(ebp-0x60u,0)=esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x78u,0)=0x0u;
eax=eax*edi;
M32(ebp-0x74u,0)=ebx;
M32(ebp-0x5cu,0)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244fc2e);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esi,116);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(ebp-0x54u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0x68u,0)=ecx;
eax=M32(esi,184);
edi=M32(esi,200);
ebx=M32(esi,192);
ecx=M32(esi,196);
edx=M32(esi,216);
esi=M32(esi,212);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0xc4u,0)=edi;
M32(ebp-0xb0u,0)=edx;
edx=0;
M32(ebp-0xb8u,0)=esi;
edi=M32(eax,208);
eax=ebx;
M32(ebp-0xbcu,0)=edi;
edi=edi*esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0xc8u,0)=ecx;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=ebx;
eax=eax*edi;
M32(ebp-0xb4u,0)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244fcc0);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(esi,204);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(ebp-0xacu,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0xc0u,0)=ecx;
eax=M32(esi,140);
edi=M32(esi,156);
ecx=M32(esi,152);
ebx=M32(esi,148);
edx=M32(esi,172);
esi=M32(esi,168);
M32(ebp-0x100u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0xf0u,0)=edi;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=ebx;
edi=M32(eax,164);
M32(ebp-0xf4u,0)=ecx;
M32(ebp-0xe8u,0)=edi;
M32(ebp-0xe4u,0)=esi;
M32(ebp-0xe0u,0)=0x1u;
edi=edi*esi;
eax=ebx;
M32(ebp-0xdcu,0)=edx;
edx=0;
eax=eax*edi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244fd58);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=M32(ebp-0x14u,0);
edx=M32(ebx,160);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(ebp-0xd8u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0xecu,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x13u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x50u);
SG(ebx);CP(0x244fda5)g_esp=esp;eax=f_244f1f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L244fdb6;}
L244fdaf:;
ebx=eax;
goto L24500c6;
L244fdb6:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L244fdc7;}
L244fdbd:;
edi=M32(ebp-0x138u,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L244fdc7:;
eax=M32(ebx,136);
eax=eax*M32(ebx,104);
edi=M32(ebx,112);
ecx=M32(ebx,128);
edx=M32(ebx,124);
esi=M32(ebx,108);
eax=eax+M32(ebx,96);
ebx=M32(ebx,120);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x100u,0)=eax;
M32(ebp-0xe8u,0)=ebx;
ebx=ebx*edx;
eax=M32(edi,104);
M32(ebp-0xf8u,0)=eax;
M32(ebp-0xdcu,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*ebx;
M32(ebp-0xe4u,0)=edx;
edx=0;
edi=M32(ebp-0x1cu,0);
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf4u,0)=esi;
eax=eax+0xfu;
M32(ebp-0xf0u,0)=edi;
eax=eax&0xfffffff0u;
M32(ebp-0xe0u,0)=0x1u;
{u32 d=M32(ecx,104);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244fe41);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ecx,116);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
M32(ebp-0xd8u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0xecu,0)=ecx;
ebx=M32(ebp-0x14u,0);
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xb4u,0)=0x1u;
eax=M32(ebx,224);
eax=eax*M32(ebx,192);
edi=M32(ebx,200);
ecx=M32(ebx,216);
edx=M32(ebx,212);
esi=M32(ebx,196);
eax=eax+M32(ebx,184);
ebx=M32(ebx,208);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0xd4u,0)=eax;
M32(ebp-0xbcu,0)=ebx;
ebx=ebx*edx;
eax=M32(edi,192);
M32(ebp-0xccu,0)=eax;
M32(ebp-0xb0u,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*ebx;
M32(ebp-0xb8u,0)=edx;
edx=0;
edi=M32(ebp-0x1cu,0);
M32(ebp-0xc8u,0)=esi;
M32(ebp-0xc4u,0)=edi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ecx,192);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244feee);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ecx,204);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
M32(ebp-0xacu,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0xc0u,0)=ecx;
ebx=M32(ebp-0x14u,0);
eax=M32(ebx,180);
eax=eax*M32(ebx,148);
edi=M32(ebx,156);
esi=M32(ebx,152);
ecx=M32(ebx,172);
edx=M32(ebx,168);
eax=eax+M32(ebx,140);
ebx=M32(ebx,164);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x64u,0)=ebx;
ebx=ebx*edx;
eax=M32(edi,148);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x74u,0)=eax;
M32(ebp-0x6cu,0)=edi;
edi=M32(ebp-0x14u,0);
eax=eax*ebx;
M32(ebp-0x60u,0)=edx;
edx=0;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x70u,0)=esi;
eax=eax+0xfu;
M32(ebp-0x5cu,0)=0x1u;
eax=eax&0xfffffff0u;
{u32 d=M32(edi,148);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x244ff86);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,160);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
M32(ebp-0x54u,0)=eax;
ecx=(edx-0x1u);
M32(ebp-0x68u,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
eax=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
M8(ebp-0x4u,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0xa8u);
SG(ebx);CP(0x244ffd1)g_esp=esp;eax=f_244f1f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L24500c6;}
L244ffde:;
{u32 a=M32(ebp-0x24u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L245004f;}
L244ffe3:;
eax=M32(ebp-0xa8u,0);
ecx=M32(ebp-0x50u,0);
M32(ebp,16)=eax;
M32(ebp,8)=ecx;
L244fff2:;
eax=M32(ebp,12);
esi=M32(eax,8);
esi=esi*M32(eax,24);
esi=esi*ebx;
esi=esi+M32(eax,0);
eax=M32(edi,84);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x245000f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,84);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x2450021)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x104u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp,8);
esp=esp+0x18u;
eax=(edx*4);
edx=M32(ebp-0x108u,0);
ecx=ecx+eax;
M32(ebp,8)=ecx;
eax=(edx*4);
{u32 t=(ebp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L244fff2;}
L245004f:;
M8(ebp-0x4u,0)=0x23u;
ecx=M32(ebp-0xa4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450085;}
L245005d:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2450085;}
L2450069:;
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L245007d;}
L2450076:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x245007b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2450085;
L245007d:;
CP(0x2450082)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2450085:;
M8(ebp-0x4u,0)=0x24u;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24500ab;}
L2450090:;
edx=M32(esi,0);
eax=(edx-0x1u);
M32(esi,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24500ab;}
L245009c:;
ecx=M32(ebp-0x20u,0);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24500b2;}
L24500a6:;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x24500ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L24500ab:;
ebx=0;
goto L2450152;
L24500b2:;
CP(0x24500b7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ebx=0;
goto L2450152;
L24500c1:;
ebx=0xffffff9cu;
L24500c6:;
M8(ebp-0x4u,0)=0x20u;
edx=M32(ebp-0xa4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24500f2;}
L24500d4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24500f2;}
L24500e0:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L245011d;}
L24500e7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xa8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x24500f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L24500f2:;
edx=M32(ebp-0x50u,0);
edi=M32(ebp-0x20u,0);
L24500f8:;
M8(ebp-0x4u,0)=0x21u;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450152;}
L2450103:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2450152;}
L245010f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450139;}
L2450113:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x245011b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2450152;
L245011d:;
eax=M32(ebp-0xa8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24500f2;}
L2450127:;
esp-=4;M32(esp,0)=eax;
CP(0x245012d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L24500f2;
L2450132:;
ebx=0xffffff9cu;
goto L24500f8;
L2450139:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450152;}
L245013d:;
esp-=4;M32(esp,0)=edx;
CP(0x2450143)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L2450152;
L2450148:;
M32(ebp-0x10u,0)=0xffffff9cu;
L245014f:;
ebx=M32(ebp-0x10u,0);
L2450152:;
M32(ebp-0x4u,0)=0x25u;
ecx=M32(ebp-0x134u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450199;}
L2450163:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2450199;}
L245016f:;
ecx=M32(ebp-0x10cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450186;}
L2450179:;
edx=M32(ecx,0);
{u32 t=M32(ebp-0x138u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x2450184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2450199;
L2450186:;
eax=M32(ebp-0x138u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2450199;}
L2450190:;
esp-=4;M32(esp,0)=eax;
CP(0x2450196)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2450199:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}

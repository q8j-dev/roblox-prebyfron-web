#include "web.h"
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_231c2a0(u32,u32);
u32 f_2333160(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26d9910(u32,u32);
u32 f_26d9920(u32,u32);
u32 f_26d9930(u32,u32);
u32 f_26d9940(u32,u32);
u32 f_26d9960(u32,u32);
u32 f_26d9980(u32,u32);
u32 f_26d99a0(u32,u32);
u32 f_26d99c0(u32,u32);
u32 f_26d99e0(u32,u32);
u32 f_26d99f0(u32,u32);
u32 f_26d9a10(u32,u32);
u32 f_26d9a30(u32,u32);
u32 f_26d9a50(u32,u32);
u32 f_26d9a60(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26dffee(u32,u32);
u32 f_26e03cb(u32,u32);
u32 f_26e0788(u32,u32);
u32 f_26e0928(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0c8b(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_26e1008(u32,u32);
u32 f_26e1834(u32,u32);
u32 f_26e1979(u32,u32);
u32 f_2332440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L2332440;
L2331500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283eb55u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(ecx-0x8u,0);
M32(ebp-0x10u,0)=esi;
ebx=M32(esi,8);
eax=M32(eax,4);
edx=M32(esi,20);
edi=M32(esi,12);
M32(ebp-0x20u,0)=ebx;
ebx=M32(eax+ecx,76);
eax=M32(eax+ecx,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x18u,0)=ebx;
ebx=M32(ebp-0x20u,0);
M32(ebp,8)=edi;
ecx=(eax+edx);
if(!((i32)fr<0)){ecx=eax;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233169e;}
L233155a:;
eax=M32(esi,24);
eax=eax*edi;
M32(ebp,8)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=0;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,4);
M32(ebp-0x34u,0)=ecx;
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2332413;}
L2331591:;
edx=0;
M32(ebp-0x24u,0)=0x0u;
eax=ebx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x233159c);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp-0x34u,0);
ebx=0;
edx=eax;
M32(ebp-0x2cu,0)=edx;

L23315b0:;
eax=M32(ebp-0x18u,0);
ebx=M32(eax+ebx*4,0);
{u32 a=ebx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23315e6;}
L23315be:;
eax=M32(ebp,12);
edi=edi-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x30u,0);
eax=eax-M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
ecx=ecx-M32(ebp-0x28u,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23315df);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x2cu,0);
ebx=eax;
L23315e6:;
eax=M32(ebp,16);
ecx=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233160d;}
L23315f4:;
ecx=ebx;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2331603;}
L23315fe:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2331603:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
L233160d:;
eax=edx;
esi=M32(ebp,12);
edx=M32(ebp,16);
eax=eax*ecx;
edi=M32(ebp-0x24u,0);
edi=edi+M32(esi,0);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2331625);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x233162f)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(edi,0);
esi=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L233163c:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L233164b:;
eax=M32(esi,0);
ecx=M32(ebp,8);
ecx=(eax+ecx*4);
eax=M32(edi,24);
eax=eax*M32(edi,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x2331662)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
{u32 t=(ebp+8),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(eax,4);
ecx=edi;
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x28u,0)=ebx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332413;}
L2331696:;
edx=M32(ebp-0x2cu,0);
goto L23315b0;
L233169e:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331c21;}
L23316a7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2331a6c;}
L23316af:;
eax=M32(esi,28);
edx=M32(ebp,12);
ebx=M32(esi,24);
eax=eax*edi;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x34u,0)=eax;
eax=M32(edx,4);
ecx=eax;
edx=M32(edx,0);
ecx=ecx-edx;
M32(ebp-0x28u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x14u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L23317ef;}
L23316ed:;
eax=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23316f8);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x20u,0)=0x0u;
edx=0;
M32(ebp-0x30u,0)=eax;
L2331706:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x28u,0);
edx=M32(eax+edx*4,0);
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331740;}
L233171a:;
ecx=ecx-M32(ebp-0x14u,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
ecx=ecx-M32(ebp-0x24u,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2331739);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
M32(ebp-0x28u,0)=eax;
L2331740:;
eax=M32(ebp,16);
ecx=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2331767;}
L233174e:;
ecx=edx;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L233175d;}
L2331758:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L233175d:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
L2331767:;
esi=M32(ebp,16);
eax=M32(ebp-0x30u,0);
eax=eax*ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233177b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=(ecx+esi);
CP(0x233178a)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
{u32 a=M32(edx+esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edx+esi);
esi=M32(ebp-0x10u,0);
edi=M32(ebp,8);
if((fa==fb)){goto L2332428;}
L23317a0:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L23317af:;
ecx=M32(ebp,12);
edx=edx+0x2cu;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x2cu,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x20u,0)=edx;
edx=M32(ecx,0);
ecx=eax;
M32(ebp-0x28u,0)=eax;
ecx=ecx-edx;
M32(ebp-0x14u,0)=edx;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x24u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2331706;}
L23317ef:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,12);
ecx=(eax+12);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x28u,0);
edx=edx-eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 b=edx,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
edx=M32(ebp-0x14u,0);
if(((i32)fr==0)){goto L233183d;}
L2331819:;
edi=edx;

L2331820:;
{u32 a=M32(ecx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x2cu);
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=ecx+0x2cu;
edi=M32(eax,0);
edx=edi;
M32(ebp-0x2cu,0)=edi;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2331820;}
L2331837:;
M32(ebp-0x14u,0)=edi;
edi=M32(ebp,8);
L233183d:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(ebp-0x64u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x5cu,0)=eax;
eax=M32(esi,12);
M32(ebp-0x58u,0)=eax;
eax=M32(esi,16);
M32(ebp-0x54u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,28);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,40);
M32(ebp-0x60u,0)=ebx;
M32(ebp-0x3cu,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2331887;}
L2331882:;
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ebx=M32(ebp-0x60u,0);
L2331887:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23318a8;}
L2331892:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x64u);
ecx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x23318a2)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x60u,0);
esp=esp+0x8u;
L23318a8:;
eax=M32(ebp,12);
ecx=0;
esi=M32(ebp-0x64u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp,16)=esi;
edi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
M32(ebp-0x24u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2331a20;}
L23318d7:;
ebx=0;

L23318e0:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23319bc;}
L23318ec:;
{u32 a=M32(edi+ebx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23319bc;}
L23318f7:;
{u32 a=M32(edi+ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=0x0u;
if(((i32)fa<=(i32)fb)){goto L23319bc;}
L2331909:;
eax=M32(ebp-0x1cu,0);
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
goto L2331923;
L2331920:;
eax=M32(ebp-0x1cu,0);
L2331923:;
edx=(esi+eax*4);
ecx=esi;
eax=(esi+eax*8);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax+esi;
M32(ebp-0x20u,0)=eax;
eax=M32(edi+ebx,8);
eax=eax*M32(edi+ebx,24);
eax=eax*M32(ebp,8);
eax=eax+M32(edi+ebx,0);
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23319a2;}
L233194c:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x30u,0);

L2331960:;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+4);
x0=v_d(M32(ecx-0x4u,0));
edx=(edx+4);
M32(eax,0)=x0[0];
esi=(esi+4);
x0=v_d(M32(edx-0x4u,0));
edi=(edi+4);
M32(eax,4)=x0[0];
eax=(eax+16);
x0=v_d(M32(esi-0x4u,0));
M32(eax-0x8u,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
M32(eax-0x4u,0)=x0[0];
if((fa!=fb)){goto L2331960;}
L233199c:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp,16);
L23319a2:;
eax=M32(ebp,8);
esi=esi+M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=esi;
M32(ebp,8)=eax;
{u32 a=eax,b=M32(edi+ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2331920;}
L23319b9:;
eax=M32(ebp-0x14u,0);
L23319bc:;
{u32 a=eax,b=M32(edi+ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23319f0;}
L23319c2:;
esi=M32(edi+ebx,28);
esi=esi*M32(ebp-0x1cu,0);
eax=M32(edi+ebx,8);
eax=eax*esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x23319dd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+ebx,12);
esp=esp+0xcu;
eax=eax*esi;
esi=M32(ebp,16);
esi=(esi+eax*4);
M32(ebp,16)=esi;
L23319f0:;
eax=M32(ebp,12);
ebx=ebx+0x2cu;
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
M32(ebp-0x24u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23318e0;}
L2331a1d:;
ebx=M32(ebp-0x60u,0);
L2331a20:;
M32(ebp-0x4u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332413;}
L2331a2f:;
ecx=M32(ebx,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332413;}
L2331a3f:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2331a53;}
L2331a46:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2331a4e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2332413;
L2331a53:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332413;}
L2331a5e:;
esp-=4;M32(esp,0)=eax;
CP(0x2331a64)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L2332413;
L2331a6c:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332413;}
L2331a75:;
eax=M32(esi,24);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,28);
esi=M32(ebp,12);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
edi=M32(esi,4);
ecx=edi;
eax=M32(esi,0);
ecx=ecx-eax;
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2331b65;}
L2331ab5:;
ecx=M32(esi,0);
edx=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x14u,0)=0x0u;
L2331ac3:;
eax=M32(ebp-0x18u,0);
eax=M32(eax+edx*4,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331af9;}
L2331ad3:;
edi=edi-ecx;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
ecx=ecx-M32(ebp-0x28u,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2331af1);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;
L2331af9:;
edi=M32(ebp-0x14u,0);
edi=edi+ecx;
ecx=M32(ebp,16);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x2331b13)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2332428;}
L2331b1c:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L2331b2b:;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x30u,0);
edi=M32(esi,4);
ecx=edi;
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x14u),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,0);
ecx=ecx-eax;
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2331ac3;}
L2331b65:;
ecx=0;
M32(ebp,16)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2332413;}
L2331b73:;
edi=edi-M32(ebp-0x24u,0);
eax=0x2e8ba2e9u;
ebx=M32(ebp-0x1cu,0);
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x10u,0);

L2331b90:;
edi=M32(edx,24);
edi=edi*M32(edx,8);
M32(ebp-0x30u,0)=0x0u;
edi=edi*ecx;
edi=edi+M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2331c10;}
L2331ba7:;
ebx=0;

L2331bb0:;
esi=M32(esi,0);
eax=M32(ebp-0x20u,0);
esi=esi+ebx;
edx=M32(esi,8);
edx=edx*M32(ebp,16);
eax=eax*M32(esi,24);
edx=edx*M32(esi,24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=edx+M32(esi,0);
esp-=4;M32(esp,0)=edx;
CP(0x2331bd0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,24);
esp=esp+0xcu;
eax=eax*M32(ebp,8);
ebx=ebx+0x2cu;
esi=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
edi=(edi+eax*4);
eax=M32(ebp,12);
ecx=M32(eax,4);
ecx=ecx-M32(eax,0);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,12);
if((ca<cb)){goto L2331bb0;}
L2331c07:;
ecx=M32(ebp,16);
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x1cu,0);
L2331c10:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,16)=ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2331b90;}
L2331c1c:;
goto L2332413;
L2331c21:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332413;}
L2331c2a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2332071;}
L2331c32:;
eax=M32(esi,24);
edx=M32(ebp,12);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,36);
eax=eax*edi;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(edx,4);
ecx=eax;
edx=M32(edx,0);
ecx=ecx-edx;
M32(ebp-0x24u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x14u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2331d6f;}
L2331c76:;
eax=M32(ebp-0x24u,0);
edx=0;
M32(ebp-0x24u,0)=eax;
eax=ebx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2331c80);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x14u,0);
edx=0;
ebx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x20u,0)=0x0u;
goto L2331ca2;
L2331ca0:;
ecx=edi;
L2331ca2:;
eax=M32(ebp-0x18u,0);
edi=M32(eax+edx*4,0);
{u32 a=edi,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331cd2;}
L2331cb0:;
ebx=ebx-ecx;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x34u,0);
eax=eax-M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
ecx=ecx-M32(ebp-0x28u,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2331cce);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
L2331cd2:;
eax=M32(ebp,16);
ecx=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2331cf9;}
L2331ce0:;
ecx=edi;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2331cef;}
L2331cea:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2331cef:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
L2331cf9:;
edx=M32(ebp,16);
eax=M32(ebp-0x30u,0);
eax=eax*ecx;
ebx=M32(ebp-0x20u,0);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
ebx=ebx+M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2331d10);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
CP(0x2331d20)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2332428;}
L2331d29:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L2331d38:;
eax=M32(ebp,12);
{u32 t=(ebp-0x2cu),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x20u),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(eax,4);
ecx=ebx;
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
M32(ebp-0x14u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2331ca0;}
L2331d6d:;
goto L2331d75;
L2331d6f:;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
L2331d75:;
eax=M32(edi,12);
ecx=(edi+12);
ebx=ebx-edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
edx=M32(ebp-0x1cu,0);
ebx=edx;
if(((i32)fr==0)){goto L2331dba;}
L2331d9b:;

L2331da0:;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x30u);
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=ecx+0x2cu;
edx=M32(eax,0);
ebx=edx;
M32(ebp-0x30u,0)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2331da0;}
L2331db7:;
M32(ebp-0x1cu,0)=edx;
L2331dba:;
ecx=M32(ebp-0x10u,0);
edx=M32(esi,4);
edi=M32(esi,0);
esi=M32(esi,8);
eax=M32(ecx,12);
M32(ebp-0x58u,0)=eax;
eax=M32(ecx,16);
M32(ebp-0x54u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x50u,0)=eax;
eax=M32(ecx,24);
M32(ebp-0x4cu,0)=eax;
eax=M32(ecx,28);
M32(ebp-0x48u,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x44u,0)=eax;
eax=M32(ecx,36);
M32(ebp-0x40u,0)=eax;
eax=M32(ecx,40);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x64u,0)=edi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x60u,0)=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2331e28;}
L2331e0e:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x64u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=edi;
L2331e28:;
M32(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2331e5d;}
L2331e34:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x64u);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2331e42)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x3cu,0);
esp=esp+0x8u;
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x64u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x60u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x18u,0)=edi;
L2331e5d:;
eax=M32(ebp,12);
ecx=0;
M32(ebp-0x24u,0)=ecx;
M32(ebp,16)=0x0u;
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x34u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2332037;}
L2331e8d:;
eax=0;
M32(ebp,8)=eax;
L2331e92:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331fae;}
L2331e9e:;
{u32 a=M32(ebx+eax,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331fae;}
L2331ea9:;
ecx=M32(ebx+eax,28);
ecx=ecx*M32(ebx+eax,24);
{u32 a=M32(ebx+eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x30u,0)=ecx;
if(((i32)fa<=(i32)fb)){goto L2331fae;}
L2331ec7:;
ecx=M32(ebp,16);
edx=(ecx+2);
M32(ebp-0x28u,0)=edx;
L2331ed0:;
ecx=ecx*M32(ebp-0x10u,0);
ecx=ecx*esi;
ecx=ecx+edi;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx*M32(ebp-0x10u,0);
edx=edx*esi;
edx=edx+edi;
esi=M32(ebp-0x28u,0);
esi=esi*M32(ebp-0x10u,0);
esi=esi*M32(ebp-0x14u,0);
esi=esi+edi;
edi=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi*M32(ebp-0x10u,0);
edi=edi*M32(ebp-0x14u,0);
edi=edi+M32(ebp-0x18u,0);
ecx=M32(ebp,8);
eax=M32(ebx+eax,8);
eax=eax*M32(ebx+ecx,40);
eax=eax*M32(ebp-0x2cu,0);
eax=eax+M32(ebx+ecx,0);
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x38u,0);
if(((i32)fa<=(i32)fb)){goto L2331f81;}
L2331f1e:;
ebx=M32(ebp-0x30u,0);
eax=eax+0x8u;
M32(ebp-0x20u,0)=ebx;
ebx=M32(ebp-0x34u,0);

L2331f30:;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=(ecx+4);
x0=v_d(M32(ecx-0x4u,0));
edx=(edx+4);
M32(eax-0x8u,0)=x0[0];
esi=(esi+4);
x0=v_d(M32(edx-0x4u,0));
edi=(edi+4);
M32(eax-0x4u,0)=x0[0];
eax=(eax+16);
x0=v_d(M32(esi-0x4u,0));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
M32(eax-0xcu,0)=x0[0];
if((fa!=fb)){goto L2331f30;}
L2331f6d:;
eax=M32(ebp-0x3cu,0);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x64u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edi;
goto L2331f87;
L2331f81:;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
L2331f87:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x28u,0);
{u32 t=(ebp+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x4u;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(ebx+eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,16);
M32(ebp-0x28u,0)=edx;
if(((i32)fa<(i32)fb)){goto L2331ed0;}
L2331fab:;
edx=M32(ebp-0x1cu,0);
L2331fae:;
{u32 a=edx,b=M32(ebx+eax,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2331fff;}
L2331fb4:;
ecx=M32(ebp,16);
ecx=ecx*M32(ebp-0x10u,0);
edx=M32(ebx+eax,40);
edx=edx*M32(ebx+eax,36);
ecx=ecx*esi;
ecx=ecx+edi;
eax=M32(ebx+eax,8);
eax=eax*edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x2331fdd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
ecx=M32(ebp,16);
esi=M32(ebp-0x5cu,0);
edi=M32(ebp-0x64u,0);
ecx=ecx+M32(ebx+eax,36);
M32(ebp,16)=ecx;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edi;
L2331fff:;
eax=eax+0x2cu;
{u32 t=(ebp-0x24u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,8)=eax;
eax=M32(ebp,12);
ebx=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-ebx;
M32(ebp-0x34u,0)=ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((ca<cb)){goto L2331e92;}
L2332032:;
edx=M32(ebp-0x60u,0);
goto L233203a;
L2332037:;
edx=M32(ebp-0x2cu,0);
L233203a:;
M32(ebp-0x4u,0)=0x9u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332413;}
L2332049:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332413;}
L2332059:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2331a53;}
L2332064:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x233206c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2332413;
L2332071:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332229;}
L233207a:;
eax=M32(esi,24);
edi=M32(ebp,12);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,4);
ecx=eax;
edi=M32(edi,0);
ecx=ecx-edi;
M32(ebp-0x28u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x2cu,0)=0x0u;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x1cu,0)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L233216a;}
L23320c0:;
M32(ebp-0x14u,0)=0x0u;
L23320c7:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x28u,0);
eax=M32(edx+eax*4,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332100;}
L23320dd:;
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23320fb);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x34u,0)=eax;
L2332100:;
ecx=M32(ebp,16);
edi=edi+M32(ebp-0x14u,0);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x233211b)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2332428;}
L2332124:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L2332133:;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x34u,0);
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x14u),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
ecx=M32(eax,4);
edi=M32(eax,0);
eax=0x2e8ba2e9u;
M32(ebp-0x28u,0)=ecx;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23320c7;}
L233216a:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2332413;}
L233217b:;
ecx=M32(ebp-0x28u,0);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x24u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
L2332196:;
ebx=M32(esi,40);
ebx=ebx*edx;
ebx=ebx*M32(esi,8);
ebx=ebx+M32(esi,0);
M32(ebp-0x34u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332218;}
L23321ad:;
eax=0;
M32(ebp,16)=eax;
L23321b2:;
ecx=M32(edi+eax,40);
ecx=ecx*M32(edi+eax,8);
esi=M32(edi+eax,28);
esi=esi*M32(edi+eax,24);
ecx=ecx*edx;
ecx=ecx+M32(edi+eax,0);
eax=esi;
eax=eax*M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x23321d8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
esi=esi*M32(ebp,8);
{u32 t=(ebp+16),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,16);
ebx=(ebx+esi*4);
esi=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=edx;
M32(ebp-0x34u,0)=esi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x2cu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23321b2;}
L2332212:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x24u,0);
L2332218:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332196;}
L2332224:;
goto L2332413;
L2332229:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332413;}
L2332232:;
eax=M32(esi,24);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,36);
esi=M32(ebp,12);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
eax=M32(esi,4);
ecx=eax;
edi=M32(esi,0);
ecx=ecx-edi;
M32(ebp-0x34u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L2332322;}
L2332278:;
M32(ebp-0x24u,0)=0x0u;
edx=0;
L2332281:;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,4);
eax=M32(eax+edx*4,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0xffffff17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23322b7;}
L2332294:;
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x2cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=0;
ecx=ecx-M32(ebp-0x28u,0);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23322b2);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x34u,0)=eax;
L23322b7:;
ecx=M32(ebp,16);
edi=edi+M32(ebp-0x24u,0);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x23322d2)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2332428;}
L23322db:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2332428;}
L23322ea:;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x34u,0);
edi=M32(esi,0);
{u32 t=(ebp-0x28u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x24u),b=0x2cu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x2cu,0)=eax;
eax=M32(esi,4);
ecx=eax;
M32(ebp-0x34u,0)=eax;
ecx=ecx-edi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332281;}
L2332322:;
esi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x14u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2332413;}
L2332330:;
ecx=M32(ebp-0x34u,0);
eax=0x2e8ba2e9u;
ebx=M32(ebp-0x1cu,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x10u,0);

L2332350:;
ecx=M32(edx,40);
ecx=ecx*esi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp,16)=ecx;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2332406;}
L233236c:;
edx=M32(ebp-0x1cu,0);

L2332370:;
M32(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23323f4;}
L233237b:;
ebx=0;

L2332380:;
edx=M32(edi+ebx,40);
edx=edx*M32(edi+ebx,8);
ecx=M32(edi+ebx,24);
edx=edx*esi;
esi=ecx;
esi=esi*M32(edi+ebx,8);
edx=edx+M32(edi+ebx,0);
esi=esi*M32(ebp-0x2cu,0);
esi=esi+edx;
ecx=ecx*M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x23323ae)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi+ebx,24);
ebx=(ebx+44);
eax=eax*M32(ebp,8);
esp=esp+0xcu;
esi=M32(ebp,16);
esi=(esi+eax*4);
eax=M32(ebp,12);
M32(ebp,16)=esi;
esi=M32(ebp-0x34u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,4);
edi=M32(eax,0);
ecx=ecx-edi;
eax=0x2e8ba2e9u;
M32(ebp-0x34u,0)=esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((ca<cb)){goto L2332380;}
L23323ee:;
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x1cu,0);
L23323f4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332370;}
L2332400:;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x1cu,0);
L2332406:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332350;}
L2332413:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2332428:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L2332440:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2331500;
}
u32 f_2332450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2332450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx,84);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2332581;}
L2332466:;
esi=M32(ebp,8);
ecx=0;
edi=M32(esi,40);
edi=edi*M32(esi,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L233247a:;
x1=MV(0x399a940u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23324fd;}
L2332486:;
edx=M32(esi,0);
eax=(edx-0x4u);
eax=(eax+edi*4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332496;}
L2332492:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23324fd;}
L2332496:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23324a4;}
L233249f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23324a4:;
M32(esp,12)=edi;
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;
L23324b1:;
x0=MV(eax+edx-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_andps(x0,x1);
MV(eax+edx-0x60u,0)=x0;
x0=MV(eax+edx-0x50u,0);
x0=S_andps(x0,x1);
MV(eax+edx-0x50u,0)=x0;
x0=MV(eax+edx-0x40u,0);
x0=S_andps(x0,x1);
MV(eax+edx-0x40u,0)=x0;
x0=MV(eax+edx-0x30u,0);
x0=S_andps(x0,x1);
MV(eax+edx-0x30u,0)=x0;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23324b1;}
L23324f1:;
M32(esp,12)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L23324fd:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332563;}
L2332506:;
edx=(edi-0x3u);

L2332510:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_andps(x0,x1);
M32(eax+ecx*4,0)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_andps(x0,x1);
M32(eax+ecx*4,4)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_andps(x0,x1);
M32(eax+ecx*4,8)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_andps(x0,x1);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332510;}
L233255b:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332563:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_andps(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332563;}
L2332577:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332581:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23326a1;}
L233258a:;
esi=M32(ebp,8);
ecx=0;
edi=M32(esi,40);
edi=edi*M32(esi,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L233259e:;
x1=MV(0x399a9d0u,0);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332621;}
L23325aa:;
edx=M32(esi,0);
eax=(edx-0x4u);
eax=(eax+edi*4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23325ba;}
L23325b6:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332621;}
L23325ba:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23325c8;}
L23325c3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23325c8:;
M32(esp,12)=edi;
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;
L23325d5:;
x0=MV(eax+edx-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_xorps(x0,x1);
MV(eax+edx-0x60u,0)=x0;
x0=MV(eax+edx-0x50u,0);
x0=S_xorps(x0,x1);
MV(eax+edx-0x50u,0)=x0;
x0=MV(edx+eax-0x40u,0);
x0=S_xorps(x0,x1);
MV(edx+eax-0x40u,0)=x0;
x0=MV(eax+edx-0x30u,0);
x0=S_xorps(x0,x1);
MV(eax+edx-0x30u,0)=x0;
{u32 a=ecx,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23325d5;}
L2332615:;
M32(esp,12)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332621:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332683;}
L233262a:;
edx=(edi-0x3u);

L2332630:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,x1);
M32(eax+ecx*4,0)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_xorps(x0,x1);
M32(eax+ecx*4,4)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_xorps(x0,x1);
M32(eax+ecx*4,8)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_xorps(x0,x1);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332630;}
L233267b:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332683:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332683;}
L2332697:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23326a1:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332786;}
L23326aa:;
eax=M32(ebp,8);
esi=0;
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
M32(esp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L23326c2:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332717;}
L23326c7:;
edi=M32(eax,0);
edx=(edi-0x4u);
edx=(edx+ecx*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23326d7;}
L23326d3:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332717;}
L23326d7:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23326e5;}
L23326e0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23326e5:;
ecx=ecx-eax;
M32(esp,12)=ecx;

L23326f0:;
x0=MV(edi+esi*4,0);
g_x0=x0;CP(0x23326f9)g_esp=esp;f_26d99c0(0,0);esp+=4;x0=g_x0;
MV(edi+esi*4,0)=x0;
esi=esi+0x4u;
eax=esi;
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23326f0;}
L2332708:;
ecx=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332714:;
eax=M32(ebp,8);
L2332717:;
x6=v_d(M32(0x3990e88u,0));
x5=v_d(M32(0x3990e24u,0));
x7=v_d(M32(0x398fe6cu,0));

L2332730:;
eax=M32(eax,0);
x3=x6;
x1=x5;
x4=v_d(M32(eax+esi*4,0));
x3=S_andps(x3,x4);
x0=x4;
x0=S_xorps(x0,x3);
x2=x4;
x0=S_cmpss(x0,x5,1);
x1=S_andps(x1,x0);
x1=S_orps(x1,x3);
x2=S_addss(x2,x1);
x2=S_subss(x2,x1);
x0=x2;
x0=S_subss(x0,x4);
x0=S_cmpss(x0,x3,6);
x0=S_andps(x0,x7);
x2=S_subss(x2,x0);
M32(eax+esi*4,0)=x2[0];
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332730;}
L233277c:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332786:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233282f;}
L233278f:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L23327a7:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332805;}
L23327ac:;
eax=M32(ecx,0);
M32(esp,16)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23327c0;}
L23327bc:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332805;}
L23327c0:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23327ce;}
L23327c9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23327ce:;
ecx=esi;
esi=M32(esp,16);
ecx=ecx-eax;
M32(esp,20)=ecx;

L23327e0:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x23327e9)g_esp=esp;eax=f_26d9940(0,0);esp+=4;x0=g_x0;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23327e0;}
L23327f8:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332802:;
ecx=M32(ebp,8);
L2332805:;
esi=M32(ecx,0);
esp=esp-0x8u;
fp_push((double)MF(esi+edi*4,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x2332815)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,8);
esp=esp+0x8u;
MF(esi+edi*4,0)=(float)ST(0);fp_pop();
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332805;}
L2332825:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L233282f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23328c4;}
L2332838:;
edx=M32(ebp,8);
ecx=0;
esi=M32(edx,40);
esi=esi*M32(edx,36);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L233289d;}
L2332848:;
edi=(esi-0x3u);

L2332850:;
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_mulss(x0,x0);
M32(eax+ecx*4,4)=x0[0];
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_mulss(x0,x0);
M32(eax+ecx*4,8)=x0[0];
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_mulss(x0,x0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332850;}
L233289d:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L23328a5:;
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23328a5;}
L23328ba:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23328c4:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23329bf;}
L23328cd:;
edx=M32(ebp,8);
ecx=0;
esi=M32(edx,40);
esi=esi*M32(edx,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L23328e1:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L233292e;}
L23328e6:;
edi=M32(edx,0);
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23328f6;}
L23328f2:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L233292e;}
L23328f6:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332904;}
L23328ff:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332904:;
M32(esp,12)=esi;
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,12);
L2332910:;
x0=MV(edi+ecx*4,0);
x0=S_sqrtps(x0,x0);
MV(edi+ecx*4,0)=x0;
ecx=ecx+0x4u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332910;}
L2332922:;
M32(esp,20)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L233292e:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23329a0;}
L2332937:;
edi=(esi-0x3u);

L2332940:;
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,4)=x0[0];
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,8)=x0[0];
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332940;}
L233298f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332997:;

L23329a0:;
eax=M32(edx,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23329a0;}
L23329b5:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23329bf:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332b30;}
L23329c8:;
esi=M32(ebp,8);
ecx=0;
edx=M32(esi,40);
edx=edx*M32(esi,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L23329dc:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332a41;}
L23329e1:;
edi=M32(esi,0);
eax=(edi-0x4u);
eax=(eax+edx*4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23329f1;}
L23329ed:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332a41;}
L23329f1:;
eax=edx;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23329ff;}
L23329fa:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23329ff:;
x3=MV(0x399a120u,0);
M32(esp,12)=edx;
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,12);
L2332a12:;
x1=v_q(M64(edi+ecx*4,0));
x2=x3;
x0=S_cvtps2pd(x0,x1);
x0=S_sqrtpd(x0,x0);
x2=S_divpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(edi+ecx*4,0)=v_lo64(x0);
ecx=ecx+0x2u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332a12;}
L2332a35:;
M32(esp,20)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332a41:;
x2=v_q(M64(0x3990480u,0));
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332b00;}
L2332a56:;
edi=(edx-0x3u);

L2332a60:;
eax=M32(esi,0);
x1=x2;
x0=v_d(M32(eax+ecx*4,0));
x0=S_cvtps2pd(x0,x0);
x0=S_sqrtsd(x0,x0);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
x1=x2;
M32(eax+ecx*4,0)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,4));
x0=S_cvtps2pd(x0,x0);
x0=S_sqrtsd(x0,x0);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
x1=x2;
M32(eax+ecx*4,4)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,8));
x0=S_cvtps2pd(x0,x0);
x0=S_sqrtsd(x0,x0);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
x1=x2;
M32(eax+ecx*4,8)=x0[0];
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,12));
x0=S_cvtps2pd(x0,x0);
x0=S_sqrtsd(x0,x0);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332a60;}
L2332af7:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332aff:;

L2332b00:;
eax=M32(esi,0);
x1=x2;
x0=v_d(M32(eax+ecx*4,0));
x0=S_cvtps2pd(x0,x0);
x0=S_sqrtsd(x0,x0);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332b00;}
L2332b26:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332b30:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332bd5;}
L2332b39:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332b51:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332bb0;}
L2332b56:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332b6a;}
L2332b66:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332bb0;}
L2332b6a:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332b78;}
L2332b73:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332b78:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;
L2332b84:;
x0=MV(esi+edi*4,0);
SG(ebx);g_x0=x0;CP(0x2332b8d)g_esp=esp;eax=f_26d99a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332b84;}
L2332b9c:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332ba6:;
ecx=M32(ebp,8);

L2332bb0:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x2332bbc)g_esp=esp;eax=f_26e0c8b(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x6=g_x6;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332bb0;}
L2332bcb:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332bd5:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332c85;}
L2332bde:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332bf6:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332c60;}
L2332bfb:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332c0f;}
L2332c0b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332c60;}
L2332c0f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332c1d;}
L2332c18:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332c1d:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2332c30:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2332c39)g_esp=esp;eax=f_26d99f0(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332c30;}
L2332c48:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332c52:;
ecx=M32(ebp,8);

L2332c60:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x2332c6c)g_esp=esp;eax=f_26e1008(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332c60;}
L2332c7b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332c85:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332d35;}
L2332c8e:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332ca6:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332d10;}
L2332cab:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332cbf;}
L2332cbb:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332d10;}
L2332cbf:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332ccd;}
L2332cc8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332ccd:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2332ce0:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2332ce9)g_esp=esp;eax=f_26d9a10(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332ce0;}
L2332cf8:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332d02:;
ecx=M32(ebp,8);

L2332d10:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x2332d1c)g_esp=esp;eax=f_26e1834(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332d10;}
L2332d2b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332d35:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332de5;}
L2332d3e:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332d56:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332dc0;}
L2332d5b:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332d6f;}
L2332d6b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332dc0;}
L2332d6f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332d7d;}
L2332d78:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332d7d:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2332d90:;
x0=MV(esi+edi*4,0);
SG(esi);g_x0=x0;CP(0x2332d99)g_esp=esp;eax=f_26d9960(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332d90;}
L2332da8:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332db2:;
ecx=M32(ebp,8);

L2332dc0:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x2332dcc)g_esp=esp;eax=f_26e0928(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332dc0;}
L2332ddb:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332de5:;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332e95;}
L2332dee:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332e06:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332e70;}
L2332e0b:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332e1f;}
L2332e1b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332e70;}
L2332e1f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332e2d;}
L2332e28:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332e2d:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2332e40:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2332e49)g_esp=esp;eax=f_26d9a30(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332e40;}
L2332e58:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332e62:;
ecx=M32(ebp,8);

L2332e70:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x2332e7c)g_esp=esp;eax=f_26e1979(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332e70;}
L2332e8b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332e95:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332f45;}
L2332e9e:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332eb6:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332f20;}
L2332ebb:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332ecf;}
L2332ecb:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332f20;}
L2332ecf:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332edd;}
L2332ed8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332edd:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2332ef0:;
x0=MV(esi+edi*4,0);
SG(esi);SG(edi);g_x0=x0;CP(0x2332ef9)g_esp=esp;eax=f_26d9920(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332ef0;}
L2332f08:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332f12:;
ecx=M32(ebp,8);

L2332f20:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;g_x4=x4;g_x5=x5;g_x6=x6;CP(0x2332f2c)g_esp=esp;eax=f_26e03cb(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332f20;}
L2332f3b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332f45:;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2332ff5;}
L2332f4e:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2332f66:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2332fd0;}
L2332f6b:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2332f7f;}
L2332f7b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2332fd0;}
L2332f7f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2332f8d;}
L2332f88:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2332f8d:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2332fa0:;
x0=MV(esi+edi*4,0);
SG(esi);SG(edi);g_x0=x0;CP(0x2332fa9)g_esp=esp;eax=f_26d9910(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x1=g_x1;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332fa0;}
L2332fb8:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2332fc2:;
ecx=M32(ebp,8);

L2332fd0:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x1=x1;CP(0x2332fdc)g_esp=esp;eax=f_26dffee(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2332fd0;}
L2332feb:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2332ff5:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23330a5;}
L2332ffe:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L2333016:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2333080;}
L233301b:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L233302f;}
L233302b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2333080;}
L233302f:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L233303d;}
L2333038:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L233303d:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2333050:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2333059)g_esp=esp;eax=f_26d9930(0,0);esp+=4;x0=g_x0;x5=g_x5;x6=g_x6;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333050;}
L2333068:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L2333072:;
ecx=M32(ebp,8);

L2333080:;
esi=M32(ecx,0);
x0=v_d(M32(esi+edi*4,0));
g_x0=x0;g_x5=x5;g_x6=x6;CP(0x233308c)g_esp=esp;eax=f_26e0788(0,0);esp+=4;edx=RG(edx);x0=g_x0;x5=g_x5;x6=g_x6;
ecx=M32(ebp,8);
M32(esi+edi*4,0)=x0[0];
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333080;}
L233309b:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23330a5:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23330ba;}
L23330aa:;
ecx=M32(ebp,8);
CP(0x23330b2)g_esp=esp;eax=f_2333160(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23330ba:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333148;}
L23330c3:;
ecx=M32(ebp,8);
edi=0;
esi=M32(ecx,40);
esi=esi*M32(ecx,36);
M32(esp,12)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333148;}
L23330d7:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2333131;}
L23330dc:;
eax=M32(ecx,0);
M32(esp,20)=eax;
edx=(eax-0x4u);
edx=(edx+esi*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23330f0;}
L23330ec:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2333131;}
L23330f0:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23330fe;}
L23330f9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23330fe:;
ecx=esi;
esi=M32(esp,20);
ecx=ecx-eax;
M32(esp,16)=ecx;

L2333110:;
x0=MV(esi+edi*4,0);
g_x0=x0;CP(0x2333119)g_esp=esp;eax=f_26d9a60(0,0);esp+=4;edx=RG(edx);x0=g_x0;
MV(esi+edi*4,0)=x0;
edi=edi+0x4u;
eax=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333110;}
L2333128:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333148;}
L233312e:;
ecx=M32(ebp,8);
L2333131:;
esi=M32(ecx,0);
fp_push((double)MF(esi+edi*4,0));
SG(eax);SG(ebx);SG(ebp);CP(0x233313b)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
MF(esi+edi*4,0)=(float)ST(0);fp_pop();
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333131;}
L2333148:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2333160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2333160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,40);
edx=0;
esi=esi*M32(ecx,36);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23332a8;}
L2333176:;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2333230;}
L2333180:;
edi=M32(ecx,0);
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2333194;}
L233318c:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2333230;}
L2333194:;
eax=esi;
esp-=4;M32(esp,0)=ebx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23331a3;}
L233319e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23331a3:;
ebx=esi;
ebx=ebx-eax;
eax=0x20u;

L23331b0:;
x1=MV(eax+edi-0x20u,0);
edx=edx+0x10u;
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
MV(eax+edi-0x20u,0)=x2;
x1=MV(eax+edi-0x10u,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
MV(eax+edi-0x10u,0)=x2;
x1=MV(eax+edi,0);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
MV(eax+edi,0)=x2;
x1=MV(eax+edi,16);
x2=S_rcpps(x2,x1);
x0=x2;
x0=S_mulps(x0,x2);
x2=S_addps(x2,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
MV(eax+edi,16)=x2;
eax=eax+0x40u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23331b0;}
L2333228:;
M32(ebp-0x4u,0)=edx;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23332a7;}
L2333230:;
x1=v_d(M32(0x398fe6cu,0));
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333293;}
L2333241:;
edi=(esi-0x3u);
L2333244:;
eax=M32(ecx,0);
x0=x1;
x0=S_divss(x0,v_d(M32(eax+edx*4,0)));
M32(eax+edx*4,0)=x0[0];
x0=x1;
eax=M32(ecx,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,4)));
M32(eax+edx*4,4)=x0[0];
x0=x1;
eax=M32(ecx,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,8)));
M32(eax+edx*4,8)=x0[0];
x0=x1;
eax=M32(ecx,0);
x0=S_divss(x0,v_d(M32(eax+edx*4,12)));
M32(eax+edx*4,12)=x0[0];
edx=edx+0x4u;
eax=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333244;}
L233328f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L23332a5;
L2333293:;
eax=M32(ecx,0);
x0=x1;
x0=S_divss(x0,v_d(M32(eax+edx*4,0)));
M32(eax+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
L23332a5:;
if(((i32)fa<(i32)fb)){goto L2333293;}
L23332a7:;
edi=M32(esp,0);esp+=4;
L23332a8:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_233394c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L233394c;
L23332b0:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,28);
ecx=ecx*M32(edx,24);
{u32 a=M32(edx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,36);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L23335b7;}
L23332fe:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333930;}
L2333308:;

L2333310:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23335a9;}
L2333324:;
edi=ecx;
L2333326:;
x3=MV(eax,0);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x1=S_paddd(x1,MV(0x375ae20u,0));
x1=S_pslld(x1,0x17ull);
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375acf0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adb0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375ae50u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adc0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375af20u,0));
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_addps(x2,MV(0x375ae90u,0));
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x5=x2;
x2=S_maxps(x2,MV(0x375af30u,0));
x5=S_cmpps(x5,x0,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375ad60u,0));
x2=S_psubd(x2,MV(0x375ae20u,0));
x1=S_orps(x1,MV(0x375ae30u,0));
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375ae90u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375af10u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x2=MV(0x375ad90u,0);
x3=S_subps(x3,x0);
x0=MV(0x375af40u,0);
x4=S_addps(x4,x1);
x0=S_mulps(x0,x3);
x2=S_mulps(x2,x4);
x1=x4;
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375aea0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ada0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ae00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375aef0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad40u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ace0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375add0u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375ae30u,0));
x2=S_addps(x2,x0);
x0=MV(0x375ad10u,0);
x0=S_mulps(x0,x3);
x3=(V){0,0,0,0};
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x0);
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x3=S_subps(x3,x2);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,MV(0x375ae20u,0));
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375acf0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adb0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375ae50u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adc0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375af20u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x1=S_addps(x1,MV(0x375ae90u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x1=MV(eax,0);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x1);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2333326;}
L23335a6:;
edi=M32(ebp-0x20u,0);
L23335a9:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333310;}
L23335b2:;
goto L2333930;
L23335b7:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2333930;}
L23335c4:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
edi=0;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2333862;}
L23335db:;
eax=(edi+3);

L23335e0:;
x3=MV(esi,0);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x1=S_paddd(x1,MV(0x375ae20u,0));
x1=S_pslld(x1,0x17ull);
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375acf0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adb0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375ae50u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375adc0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375af20u,0));
x2=S_mulps(x2,x0);
x0=(V){0,0,0,0};
x2=S_addps(x2,x3);
x2=S_addps(x2,MV(0x375ae90u,0));
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x5=x2;
x2=S_maxps(x2,MV(0x375af30u,0));
x5=S_cmpps(x5,x0,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375ad60u,0));
x2=S_psubd(x2,MV(0x375ae20u,0));
x1=S_orps(x1,MV(0x375ae30u,0));
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375ae90u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375af10u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x3=S_subps(x3,x0);
x4=S_addps(x4,x1);
x0=x3;
x0=S_mulps(x0,MV(0x375af40u,0));
x2=x4;
x1=x4;
x2=S_mulps(x2,MV(0x375ad90u,0));
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375aea0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ada0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ae00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375aef0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad40u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ace0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375ad00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375add0u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375ae30u,0));
x2=S_addps(x2,x0);
eax=eax+0x4u;
edi=edi+0x4u;
x3=S_mulps(x3,MV(0x375ad10u,0));
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x3);
x3=(V){0,0,0,0};
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x3=S_subps(x3,x2);
x3=S_minps(x3,MV(0x375ade0u,0));
x3=S_maxps(x3,MV(0x375ad30u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375ae60u,0));
x1=S_addps(x1,MV(0x375ae30u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375ae90u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375adf0u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375ae70u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,MV(0x375ae20u,0));
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375ad50u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375acf0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adb0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375ae50u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375adc0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375af20u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x1=S_addps(x1,MV(0x375ae90u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x1=MV(esi,0);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x0=S_mulps(x0,x1);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23335e0;}
L2333862:;
eax=ecx;
eax=eax-edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2333920;}
L233386e:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23338c5;}
L2333873:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L233387f;}
L233387a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L233387f:;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
L2333884:;
x1=v_q(M64(esi,0));
x0=S_cvtps2pd(x0,x1);
MV(ebp-0x30u,0)=x0;
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x2333894)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addpd(x0,MV(0x399a120u,0));
SG(ebx);g_x0=x0;CP(0x23338a1)g_esp=esp;eax=f_26d99e0(ecx,0);esp+=4;ecx=RG(ecx);ebx=RG(ebx);x0=g_x0;
SG(esi);SG(edi);g_x0=x0;CP(0x23338a6)g_esp=esp;eax=f_26d9a50(ecx,0);esp+=4;ecx=RG(ecx);esi=RG(esi);edi=RG(edi);x0=g_x0;
x0=S_mulpd(x0,MV(ebp-0x30u,0));
edi=edi+0x2u;
x0=S_cvtpd2ps(x0,x0);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2333884;}
L23338be:;
ecx=M32(ebp-0x18u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L233391d;}
L23338c5:;
ecx=ecx-edi;
M32(ebp-0x14u,0)=ecx;

L23338d0:;
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x23338dc)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x23338e9)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x28u,0)=v_lo64(x0);
fp_push(MD(ebp-0x28u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23338f6)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x1=v_d(M32(esi,0));
x1=S_cvtps2pd(x1,x1);
MD(ebp-0x28u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x28u,0));
x0=S_mulsd(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23338d0;}
L233391a:;
ecx=M32(ebp-0x18u,0);
L233391d:;
edx=M32(ebx,8);
L2333920:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23335c4;}
L2333930:;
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
L233394c:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23332b0;
}
u32 f_2333960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2333960:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398e480u;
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
u32 f_23351a8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L23351a8;
L2333990:;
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
esp-=4;M32(esp,0)=0x283eba1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x38u,0)=edi;
edx=M32(esi,12);
M32(ebp-0x68u,0)=edx;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,92),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333c69;}
L23339e3:;
edi=M32(ebx,16);
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
TRAP(0x2333a04);
L2333c69:;
{u32 a=M32(ecx+edi,96),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333ca1;}
L2333c70:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,12);
ecx=esi;
edx=edi;
CP(0x2333c7f)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233518b;}
L2333c8b:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L233518b;}
L2333c9a:;
eax=0;
goto L2335190;
L2333ca1:;
edi=M32(esi,24);
edi=edi*M32(esi,28);
eax=M32(esi,20);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
edi=edi*M32(esi,32);
eax=M32(ebp-0x38u,0);
edi=edi*M32(esi,36);
edi=edi*edx;
{u32 a=M32(ecx+eax,96),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x74u,0)=edi;
if((fa!=fb)){goto L233456a;}
L2333cd0:;
edi=M32(ebp-0x38u,0);
eax=M32(ecx+eax,76);
M32(ebp-0x28u,0)=eax;
ecx=M32(ecx+edi,80);
edi=M32(ebx,12);
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2333cf7;}
L2333ce8:;
{u32 a=M32(ebp-0x50u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,24);
if((fa!=fb)){goto L2333cf4;}
L2333cf1:;
eax=eax*edx;
L2333cf4:;
M32(ebp-0x28u,0)=eax;
L2333cf7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2333d0a;}
L2333cfb:;
{u32 a=M32(ebp-0x50u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,28);
if((fa!=fb)){goto L2333d07;}
L2333d04:;
ecx=ecx*edx;
L2333d07:;
M32(ebp-0x24u,0)=ecx;
L2333d0a:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333d18;}
L2333d0f:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2333d13);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x28u,0)=eax;
L2333d18:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333d29;}
L2333d1d:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2333d21);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x24u,0)=eax;
goto L2333d2c;
L2333d29:;
eax=M32(ebp-0x24u,0);
L2333d2c:;
edx=M32(ebx,16);
M32(ebp-0x2cu,0)=0x1u;
{u8 a=M8(edx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2333d71;}
L2333d3c:;
ecx=eax;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2333d4d;}
L2333d46:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2333d4d:;
if(!zf){goto L2333d58;}
L2333d4f:;
M32(ebp-0x2cu,0)=0x8u;
goto L2333d71;
L2333d58:;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2333d64;}
L2333d5f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2333d64:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x2cu,0)=eax;
L2333d71:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x68u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2333d76);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x68u,0);
ecx=eax;
eax=M32(ebp-0x2cu,0);
ecx=ecx*eax;
{u32 a=M32(ebp-0x50u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto L2333e76;}
L2333d91:;
ecx=M32(esi,28);
ecx=ecx*edx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333e76;}
L2333da0:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333e76;}
L2333da8:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2335140;}
L2333db0:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333db9;}
L2333db7:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2333db9:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333dea;}
L2333dc0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333dea;}
L2333dcc:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333ddd;}
L2333dd5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x2333ddb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2333dea;
L2333ddd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333dea;}
L2333de1:;
esp-=4;M32(esp,0)=edx;
CP(0x2333de7)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2333dea:;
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
eax=0;
goto L2335190;
L2333e76:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2333ecf;}
L2333e7b:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
CP(0x2333e87)g_esp=esp;eax=f_231c2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233518b;}
L2333e93:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L233518b;}
L2333ea2:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
M32(edi,28)=eax;
eax=eax*ecx;
M32(edi,20)=0x2u;
M32(edi,24)=ecx;
M32(edi,12)=0x1u;
M32(edi,40)=eax;
eax=M32(ebp-0x34u,0);
M32(edi,8)=eax;
eax=0;
goto L2335190;
L2333ecf:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(esi,16);
M32(ebp-0xa0u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(esi,24);
M32(ebp-0x98u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x94u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x90u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x8cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0xacu,0)=ecx;
M32(ebp-0xa4u,0)=edx;
M32(ebp-0x88u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2333f34;}
L2333f32:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2333f34:;
eax=M32(ebx,16);
edx=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x6u;
ecx=esi;
TRAP(0x2333f46);
L233456a:;
edx=M32(ebp-0x38u,0);
eax=M32(edx-0x8u,0);
ecx=M32(eax,4);
M32(ebp-0x78u,0)=ecx;
eax=M32(ecx+edx,96);
M32(ebp-0x4cu,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233458b;}
L2334582:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335140;}
L233458b:;
{u32 a=M32(ebp-0x4cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x38u,0);
eax=M32(ecx+edx,76);
edx=M32(ecx+edx,80);
M32(ebp-0x2cu,0)=eax;
ecx=M32(ecx+edi,84);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x78u,0);
M32(ebp-0x30u,0)=edx;
ecx=M32(ecx+edi,88);
edi=M32(ebp-0x50u,0);
M32(ebp-0x24u,0)=ecx;
if((fa!=fb)){goto L2334673;}
L23345ba:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23345cd;}
L23345be:;
eax=M32(esi,24);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23345ca;}
L23345c6:;
eax=eax*M32(ebp-0x68u,0);
L23345ca:;
M32(ebp-0x2cu,0)=eax;
L23345cd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23345e0;}
L23345d1:;
edx=M32(esi,28);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23345dd;}
L23345d9:;
edx=edx*M32(ebp-0x68u,0);
L23345dd:;
M32(ebp-0x30u,0)=edx;
L23345e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23345f3;}
L23345e4:;
ecx=M32(esi,36);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23345f0;}
L23345ec:;
ecx=ecx*M32(ebp-0x68u,0);
L23345f0:;
M32(ebp-0x24u,0)=ecx;
L23345f3:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334605;}
L23345f8:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23345fc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23345ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=eax;
L2334605:;
{u32 a=M32(ebp-0x30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334618;}
L233460b:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233460f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334612);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x30u,0)=eax;
L2334618:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233471f;}
L2334621:;
eax=M32(ebp-0x74u,0);
goto L2334712;
L2334673:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2334686;}
L2334677:;
eax=M32(esi,24);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334683;}
L233467f:;
eax=eax*M32(ebp-0x68u,0);
L2334683:;
M32(ebp-0x2cu,0)=eax;
L2334686:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2334699;}
L233468a:;
edx=M32(esi,28);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334696;}
L2334692:;
edx=edx*M32(ebp-0x68u,0);
L2334696:;
M32(ebp-0x30u,0)=edx;
L2334699:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23346a5;}
L233469f:;
edx=M32(esi,32);
M32(ebp-0x28u,0)=edx;
L23346a5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23346c2;}
L23346a9:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23346b8;}
L23346ae:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23346b8;}
L23346b3:;
ecx=M32(esi,36);
goto L23346bf;
L23346b8:;
ecx=M32(esi,36);
ecx=ecx*M32(ebp-0x68u,0);
L23346bf:;
M32(ebp-0x24u,0)=ecx;
L23346c2:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23346d8;}
L23346c7:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346cb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346ce);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346d2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x2cu,0)=eax;
L23346d8:;
{u32 a=M32(ebp-0x30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23346ef;}
L23346de:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346e2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346e5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346e9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x30u,0)=eax;
L23346ef:;
{u32 a=M32(ebp-0x28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334706;}
L23346f5:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346f9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23346fc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334700);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x28u,0)=eax;
L2334706:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233471f;}
L233470b:;
eax=M32(ebp-0x74u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x233470f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L2334712:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x30u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334713);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x2cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2334717);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
M32(ebp-0x24u,0)=ecx;
L233471f:;
eax=M32(ebx,16);
edi=M32(ebx,12);
M32(ebp-0x44u,0)=0x1u;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2334768;}
L2334732:;
eax=ecx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2334742;}
L233473b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2334742:;
if(!zf){goto L233474d;}
L2334744:;
M32(ebp-0x44u,0)=0x8u;
goto L2334768;
L233474d:;
eax=ecx;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L233475b;}
L2334756:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L233475b:;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffffdu;
eax=eax+0x4u;
M32(ebp-0x44u,0)=eax;
L2334768:;
eax=M32(ebp-0x3cu,0);
edx=0;
{u32 d=M32(ebp-0x68u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x233476d);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x44u,0);
eax=eax*edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233487f;}
L2334785:;
ecx=M32(esi,36);
eax=M32(ebp-0x68u,0);
ecx=ecx*eax;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L2334797:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L233479f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233486c;}
L23347a7:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347b0;}
L23347ae:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23347b0:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347e7;}
L23347b7:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23347e7;}
L23347c3:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347d7;}
L23347cc:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
TRAP(0x23347cf);
L23347d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23347e7;}
L23347db:;
esp-=4;M32(esp,0)=edx;
TRAP(0x23347dc);
L23347e7:;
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
L233486c:;
eax=M32(ebp-0x2cu,0);
M32(edi,24)=eax;
eax=M32(ebp-0x30u,0);
M32(edi,28)=eax;
eax=0;
goto L2335190;
L233487f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L2334888:;
eax=M32(esi,36);
eax=eax*M32(ebp-0x68u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L2334897:;
{u32 a=M32(ebp-0x68u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2334986;}
L23348a0:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L233496d;}
L23348a8:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348b1;}
L23348af:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23348b1:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348e8;}
L23348b8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23348e8;}
L23348c4:;
ecx=M32(edi,16);
edx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348d8;}
L23348cd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
TRAP(0x23348d0);
L23348d8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23348e8;}
L23348dc:;
esp-=4;M32(esp,0)=edx;
TRAP(0x23348dd);
L23348e8:;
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
L233496d:;
eax=M32(ebp-0x2cu,0);
M32(edi,24)=eax;
eax=M32(ebp-0x30u,0);
M32(edi,28)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,32)=eax;
eax=0;
goto L2335190;
L2334986:;
eax=M32(esi,0);
ecx=M32(esi,4);
M32(ebp-0xf0u,0)=eax;
eax=M32(esi,8);
M32(ebp-0xe8u,0)=eax;
eax=M32(esi,12);
M32(ebp-0xe4u,0)=eax;
eax=M32(esi,16);
M32(ebp-0xe0u,0)=eax;
eax=M32(esi,20);
M32(ebp-0xdcu,0)=eax;
eax=M32(esi,24);
M32(ebp-0xd8u,0)=eax;
eax=M32(esi,28);
M32(ebp-0xd4u,0)=eax;
eax=M32(esi,32);
M32(ebp-0xd0u,0)=eax;
eax=M32(esi,36);
M32(ebp-0xccu,0)=eax;
eax=M32(esi,40);
M32(ebp-0xecu,0)=ecx;
M32(ebp-0xc8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23349ee;}
L23349ec:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23349ee:;
eax=M32(ebx,16);
edx=(ebp-0xf0u);
M32(ebp-0x4u,0)=0xau;
ecx=esi;
TRAP(0x2334a00);
L2335140:;
eax=0;
goto L2335190;
L233518b:;
eax=0xffffff9cu;
L2335190:;
TRAP(0x2335190);
L23351a8:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2333990;
}
u32 f_23351b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23351b0:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398e4a8u;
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
u32 f_2336b97(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L2336b97;
L23351e0:;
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
esp-=4;M32(esp,0)=0x2710c70u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
ecx=M32(esi,12);
eax=M32(esi,20);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335797;}
L2335228:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335459;}
L2335231:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x233524a)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L2335256:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2335265:;
eax=M32(edi-0x8u,0);
edx=M32(eax,4);
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335353;}
L2335276:;
eax=M32(edx+edi,84);
TRAP(0x233527a);
L23352af:;
eax=0;
L23352b1:;
TRAP(0x23352b1);
L2335353:;
eax=M32(edx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23353a0;}
L233535b:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335364:;
M32(ebp-0x20u,0)=eax;
ecx=M32(esi,0);
ecx=ecx+eax;
eax=M32(ebx,12);
edx=M32(eax,0);
eax=M32(edi-0x8u,0);
TRAP(0x2335373);
L23353a0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23353fd;}
L23353a5:;

eax=M32(edx+edi,128);
TRAP(0x23353b0);
L23353fd:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335407:;
eax=0;
M32(ebp-0x20u,0)=eax;

edx=M32(esi,0);
esi=M32(ecx,0);
edx=edx+eax;
esi=esi+eax;
eax=M32(edi-0x8u,0);
TRAP(0x233541b);
L2335459:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23355e9;}
L2335462:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x24u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2335482)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L233548e:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L233549d:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335532;}
L23354ae:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L23354bc:;
M32(ebp-0x28u,0)=eax;

edx=M32(edx,8);
ecx=M32(esi,8);
ecx=ecx*eax;
edx=edx*eax;
eax=M32(ebx,12);
ecx=ecx*M32(esi,24);
edx=edx*M32(eax,24);
ecx=ecx+M32(esi,0);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23354f3;}
L23354ec:;
TRAP(0x23354ec);
L23354f3:;
eax=eax+M32(ebp-0x28u,0);
TRAP(0x23354f6);
L2335532:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335540:;
M32(ebp-0x20u,0)=eax;
edx=M32(edx,8);
ecx=M32(esi,8);
ecx=ecx*eax;
edx=edx*eax;
eax=M32(ebx,12);
ecx=ecx*M32(esi,24);
edx=edx*M32(eax,24);
ecx=ecx+M32(esi,0);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L2335579;}
L2335572:;
TRAP(0x2335572);
L2335579:;
eax=eax+M32(ebp-0x20u,0);
TRAP(0x233557c);
L23355e9:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23352af;}
L23355f2:;
ecx=M32(esi,28);
eax=M32(esi,36);
edx=M32(esi,24);
M32(ebp-0x1cu,0)=eax;
eax=ecx;
eax=eax*edx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x233561d)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L2335629:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2335638:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23356df;}
L2335649:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335657:;
M32(ebp-0x28u,0)=eax;

ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebx,12);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+edi,84);
if((fa!=fb)){goto L2335695;}
L233568c:;
eax=esi;
TRAP(0x233568e);
L2335695:;
eax=M32(ebp-0x28u,0);
TRAP(0x2335698);
L23356df:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L23356ed:;
M32(ebp-0x20u,0)=eax;
ecx=M32(esi,8);
ecx=ecx*M32(esi,40);
ecx=ecx*eax;
ecx=ecx+M32(esi,0);
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebx,12);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax+edi,84);
if((fa!=fb)){goto L2335723;}
L233571c:;
TRAP(0x233571c);
L2335723:;
esi=M32(ebp-0x20u,0);
TRAP(0x2335726);
L2335797:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335d17;}
L23357a0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23359d9;}
L23357a9:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23357c2)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L23357ce:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L23357dd:;
eax=M32(edi-0x8u,0);
edx=M32(eax,4);
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23358d0;}
L23357ee:;
eax=M32(edx+edi,84);
TRAP(0x23357f2);
L23358d0:;
eax=M32(edx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L233591d;}
L23358d8:;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L23358e1:;
M32(ebp-0x20u,0)=eax;
ecx=M32(esi,0);
ecx=ecx+eax;
eax=M32(ebx,12);
edx=M32(eax,0);
eax=M32(edi-0x8u,0);
TRAP(0x23358f0);
L233591d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233597d;}
L2335922:;

eax=M32(edx+edi,128);
TRAP(0x233592d);
L233597d:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335987:;
eax=0;
M32(ebp-0x20u,0)=eax;

edx=M32(esi,0);
esi=M32(ecx,0);
edx=edx+eax;
esi=esi+eax;
eax=M32(edi-0x8u,0);
TRAP(0x233599b);
L23359d9:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335b69;}
L23359e2:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x24u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2335a02)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L2335a0e:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2335a1d:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335ab2;}
L2335a2e:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335a3c:;
M32(ebp-0x28u,0)=eax;

edx=M32(edx,8);
ecx=M32(esi,8);
ecx=ecx*eax;
edx=edx*eax;
eax=M32(ebx,12);
ecx=ecx*M32(esi,24);
edx=edx*M32(eax,24);
ecx=ecx+M32(esi,0);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L2335a73;}
L2335a6c:;
TRAP(0x2335a6c);
L2335a73:;
eax=eax+M32(ebp-0x28u,0);
TRAP(0x2335a76);
L2335ab2:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335ac0:;
M32(ebp-0x20u,0)=eax;
edx=M32(edx,8);
ecx=M32(esi,8);
ecx=ecx*eax;
edx=edx*eax;
eax=M32(ebx,12);
ecx=ecx*M32(esi,24);
edx=edx*M32(eax,24);
ecx=ecx+M32(esi,0);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x28u,0)=eax;
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L2335af9;}
L2335af2:;
TRAP(0x2335af2);
L2335af9:;
eax=eax+M32(ebp-0x20u,0);
TRAP(0x2335afc);
L2335b69:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23352af;}
L2335b72:;
ecx=M32(esi,28);
eax=M32(esi,36);
edx=M32(esi,24);
M32(ebp-0x1cu,0)=eax;
eax=ecx;
eax=eax*edx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x2335b9d)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L2335ba9:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2335bb8:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2335c5f;}
L2335bc9:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335bd7:;
M32(ebp-0x28u,0)=eax;

ecx=M32(esi,8);
ecx=ecx*eax;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebx,12);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+edi,84);
if((fa!=fb)){goto L2335c15;}
L2335c0c:;
eax=esi;
TRAP(0x2335c0e);
L2335c15:;
eax=M32(ebp-0x28u,0);
TRAP(0x2335c18);
L2335c5f:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2335c6d:;
M32(ebp-0x20u,0)=eax;
ecx=M32(esi,8);
ecx=ecx*eax;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
edx=M32(edx,8);
edx=edx*eax;
eax=M32(ebx,12);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax+edi,84);
if((fa!=fb)){goto L2335ca3;}
L2335c9c:;
TRAP(0x2335c9c);
L2335ca3:;
esi=M32(ebp-0x20u,0);
TRAP(0x2335ca6);
L2335d17:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2336227;}
L2335d20:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2335d37)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
ecx=M32(edx,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2335d47:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2335d56:;
eax=M32(edi-0x8u,0);
esi=M32(esi,0);
M32(ebp-0x18u,0)=esi;
edx=M32(eax,4);
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L233611b;}
L2335d6c:;
eax=M32(edx+edi,84);
TRAP(0x2335d70);
L233611b:;
eax=M32(edx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2336167;}
L2336123:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23352af;}
L2336131:;
esi=esi-ecx;
eax=M32(edi-0x8u,0);
ecx=(ecx+4);
edx=M32(ebp-0x28u,0);
TRAP(0x233613c);
L2336167:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23361c8;}
L233616c:;
eax=M32(edx+edi,128);
edx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=0x0u;
TRAP(0x233617d);
L23361c8:;
esi=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23352af;}
L23361da:;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}

eax=M32(edi-0x8u,0);
esi=M32(ebp-0x20u,0);
TRAP(0x23361e6);
L2336227:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23366d8;}
L2336230:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x233624e)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L233625a:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2336269:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2336484;}
L233627a:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2336288:;
goto L2336293;
L2336293:;
edx=M32(esi,8);
edx=edx*eax;
edx=edx*M32(esi,24);
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*eax;
eax=M32(edi-0x8u,0);
esi=esi*M32(ecx,24);
eax=M32(eax,4);
esi=esi+M32(ecx,0);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23362c4;}
L23362bc:;
eax=ecx;
TRAP(0x23362be);
L23362c4:;
eax=M32(ebp-0x2cu,0);
TRAP(0x23362c7);
L2336484:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2336492:;
goto L2336497;
L2336497:;
edx=M32(esi,8);
edx=edx*eax;
edx=edx*M32(esi,24);
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*eax;
eax=M32(edi-0x8u,0);
esi=esi*M32(ecx,24);
eax=M32(eax,4);
esi=esi+M32(ecx,0);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23364c6;}
L23364bc:;
ecx=M32(eax+edi,84);
TRAP(0x23364c0);
L23364c6:;
edi=M32(eax+edi,84);
ecx=M32(ebp-0x24u,0);
TRAP(0x23364cd);
L23366d8:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23352af;}
L23366e1:;
ecx=M32(esi,28);
eax=M32(esi,36);
edx=M32(esi,24);
M32(ebp-0x20u,0)=eax;
eax=ecx;
eax=eax*edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x233670a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2336b88;}
L2336716:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2336b88;}
L2336725:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2336934;}
L2336736:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2336744:;
goto L2336749;
L2336749:;
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*eax;
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*eax;
esi=esi*M32(ecx,40);
esi=esi+M32(ecx,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L233677a;}
L2336772:;
eax=ecx;
TRAP(0x2336774);
L233677a:;
eax=M32(ebp-0x24u,0);
TRAP(0x233677d);
L2336934:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23352af;}
L2336942:;
goto L2336947;
L2336947:;
edx=M32(esi,8);
edx=edx*M32(esi,40);
edx=edx*eax;
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*eax;
esi=esi*M32(ecx,40);
esi=esi+M32(ecx,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax+edi,84);
if((fa!=fb)){goto L2336976;}
L2336970:;
TRAP(0x2336970);
L2336976:;
ecx=M32(ebp-0x24u,0);
TRAP(0x2336979);
L2336b88:;
eax=0xffffff9cu;
goto L23352b1;
L2336b97:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23351e0;
}
u32 f_2336ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2336ba0:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398e4d0u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x3cu);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
esp+=8;SG(edx);return eax;
}

#include "web.h"
u32 f_2490370(u32,u32);
u32 f_2490af0(u32,u32);
u32 f_24a26b0(u32,u32);
u32 f_24a2760(u32,u32);
u32 f_24a2780(u32,u32);
u32 f_24a27d0(u32,u32);
u32 f_24ae470(u32,u32);
u32 f_24b0b00(u32,u32);
u32 f_24b0c90(u32,u32);
u32 f_24b1cc0(u32,u32);
u32 f_24b1d50(u32,u32);
u32 f_24b4ea0(u32,u32);
u32 f_24b5000(u32,u32);
u32 f_24ffb60(u32,u32);
u32 f_2500190(u32,u32);
u32 f_2501080(u32,u32);
u32 f_25024b0(u32,u32);
u32 f_2502550(u32,u32);
u32 f_2502580(u32,u32);
u32 f_2502db0(u32,u32);
u32 f_2503ad0(u32,u32);
u32 f_250a310(u32,u32);
u32 f_250a3f0(u32,u32);
u32 f_250aad0(u32,u32);
u32 f_25505f0(u32,u32);
u32 f_2550660(u32,u32);
u32 f_2553fa0(u32,u32);
u32 f_2555300(u32,u32);
u32 f_25559d0(u32,u32);
u32 f_2555ae0(u32,u32);
u32 f_25564f0(u32,u32);
u32 f_25579d0(u32,u32);
u32 f_2557be0(u32,u32);
u32 f_2557eb0(u32,u32);
u32 f_25593e0(u32,u32);
u32 f_2559680(u32,u32);
u32 f_255b290(u32,u32);
u32 f_255ba60(u32,u32);
u32 f_255bc10(u32,u32);
u32 f_255bdf0(u32,u32);
u32 f_255c670(u32,u32);
u32 f_255d6e0(u32,u32);
u32 f_255d780(u32,u32);
u32 f_255d910(u32,u32);
u32 f_255df70(u32,u32);
u32 f_255e300(u32,u32);
u32 f_255e390(u32,u32);
u32 f_255eda0(u32,u32);
u32 f_255ee70(u32,u32);
u32 f_255ef40(u32,u32);
u32 f_255f2d0(u32,u32);
u32 f_255fef0(u32,u32);
u32 f_2561010(u32,u32);
u32 f_2563df0(u32,u32);
u32 f_2564360(u32,u32);
u32 f_2564450(u32,u32);
u32 f_2587400(u32,u32);
u32 f_2587680(u32,u32);
u32 f_2588020(u32,u32);
u32 f_2588080(u32,u32);
u32 f_2588610(u32,u32);
u32 f_2588660(u32,u32);
u32 f_2588a10(u32,u32);
u32 f_2589a20(u32,u32);
u32 f_258a010(u32,u32);
u32 f_258a1b0(u32,u32);
u32 f_258a240(u32,u32);
u32 f_258a370(u32,u32);
u32 f_258a4c0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26b40e5(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_2558cd2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2558cd2:;
eax=eax*0x64u;
ecx=(esi-0x64u);
ecx=ecx+eax;
M32(esp,20)=ecx;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2558d08;}
L2558ce6:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2558ce6;}
L2558d00:;
M32(esp,20)=ecx;
M32(esp,28)=esi;
L2558d08:;
edx=M32(edi+0x24534u,0);
eax=M32(edi+0x24530u,0);
M32(esp,32)=eax;
M32(esp,48)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2558d3f;}
L2558d20:;
if(((i32)fr<0)){goto L2558d26;}
L2558d22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L2558d3f;}
L2558d26:;
x0=(V){0,0,0,0};
M64(esp,80)=v_lo64(x0);
edx=M32(esp,84);
eax=M32(esp,80);
M32(esp,48)=edx;
M32(esp,32)=eax;
L2558d3f:;
ecx=eax;
CP(0x2558d46)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(esp,20));
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
M32(esp,24)=eax;
if((fa!=fb)){goto L2558da0;}
L2558d71:;
esi=M32(edi+0x20770u,0);
eax=esi;
edx=M32(edi+0x20774u,0);
ecx=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=S_tt(v_g(x0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=2,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(esp,28);
M32(esp,24)=eax;
L2558da0:;
x0=v_d(M32(edi+0x24510u,0));
x2=v_q(M64(esp,96));
x0=S_cvtdq2pd(x0,x0);
x3=v_q(M64(esp,128));
x2=S_divsd(x2,x0);
x1=v_q(M64(edi+0x244f8u,0));
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
M64(esp,152)=v_lo64(x2);
M64(esp,160)=v_lo64(x1);
if((!(da>db))){goto L2558e50;}
L2558ddf:;
x2=v_q(M64(esp,72));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558df3;}
L2558deb:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L2558df9;
L2558df3:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L2558df9:;
edx=M32(edi+0x244d4u,0);
ecx=M32(edi+0x244d0u,0);
x0=S_mulsd(x0,x3);
M64(esp,80)=v_lo64(x1);
M64(esp,112)=v_lo64(x0);
CP(0x2558e1a)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,112));
x1=S_mulsd(x1,x0);
ecx=M32(esp,24);
x0=v_d(M32(esp,20));
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,v_q(M64(esp,80)));
x1=S_divsd(x1,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x1=S_mulsd(x1,x0);
eax=S_tt(v_g(x1));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L2558e9c;
L2558e50:;
x0=v_q(M64(esp,72));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558e64;}
L2558e5c:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L2558e6a;
L2558e64:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L2558e6a:;
x0=x3;
edx=M32(edi+0x244d4u,0);
x0=S_divsd(x0,x1);
ecx=M32(edi+0x244d0u,0);
M64(esp,112)=v_lo64(x0);
CP(0x2558e88)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,112));
ecx=M32(esp,24);
x1=S_mulsd(x1,x0);
eax=S_tt(v_g(x1));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L2558e9c:;
esi=M32(esp,32);
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
M32(edi+0x24530u,0)=esi;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,48)=eax;
M32(edi+0x24534u,0)=eax;
eax=M32(edi+0x20714u,0);
eax=eax+ecx;
{u32 a=M32(edi+0x1c2e0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi+0x24524u,0)=eax;
M32(edi+0x2070cu,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(edi+0x20720u,0)));
eax=S_tt(v_g(x0));
x0=v_q(M64(esp,96));
x0=S_subsd(x0,v_q(M64(esp,128)));
M32(edi+0x23104u,0)=eax;
eax=S_tt(v_g(x0));
x0=v_q(M64(esp,160));
x0=S_subsd(x0,v_q(M64(esp,96)));
edx=(u32)((i32)eax>>31);
M32(edi+0x24538u,0)=eax;
M32(edi+0x2453cu,0)=edx;
M64(edi+0x244f8u,0)=v_lo64(x0);
if((fa==fb)){goto L25593a1;}
L2558f30:;
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,120));
x1=S_subsd(x1,v_q(M64(esp,480)));
x0=S_subsd(x0,v_q(M64(esp,488)));
ecx=M32(edi+0x1c254u,0);
eax=M32(edi+0x1c258u,0);
M32(esp,24)=0x0u;
M32(esp,28)=ecx;
x1=S_divsd(x1,x0);
M32(esp,20)=eax;
M64(esp,104)=v_lo64(x1);
{u32 a=M32(edi+0x1a740u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2558f84;}
L2558f7c:;
{u32 a=M32(edi+0x1a744u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2558f8c;}
L2558f84:;
M32(esp,24)=0x1u;
L2558f8c:;
x0=v_q(M64(edi+0x20760u,0));
x1=v_q(M64(esp,72));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M32(edi+0x1a748u,0)=0x0u;
M32(edi+0x1a74cu,0)=0x0u;
if((!(da>db))){goto L2558fbc;}
L2558fb4:;
x0=S_subsd(x0,v_q(M64(esp,40)));
goto L2558fc2;
L2558fbc:;
x0=S_addsd(x0,v_q(M64(esp,40)));
L2558fc2:;
eax=M32(edi+0x1c264u,0);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
M64(esp,80)=v_lo64(x1);
if((fa==fb)){goto L2559013;}
L2558fef:;
eax=M32(edi+0x24510u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2559002)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x2559009)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,80));
x1=S_maxsd(x1,x0);
L2559013:;
ecx=M32(edi+0x1c2f8u,0);
eax=0x51eb851fu;
ecx=ecx*M32(edi+0x1c264u,0);
esp=esp-0x8u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_maxsd(x0,x1);
x1=v_q(M64(esp,112));
M64(esp,0)=v_lo64(x1);
eax=S_tt(v_g(x0));
M64(esp,136)=v_lo64(x0);
x0=v_q(M64(esp,160));
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,116)=eax;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
CP(0x2559079)g_esp=esp;eax=f_25579d0(0,0);esp+=4;edx=RG(edx);
x1=v_q(M64(esp,152));
esi=eax;
eax=M32(edi+0x2079cu,0);
esp=esp+0x18u;
M32(esp,48)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L25590aa;}
L2559095:;
x0=v_q(M64(0x28dbb80u,0));
ecx=esi;
ecx=ecx-eax;
L25590a1:;
x1=S_mulsd(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L25590a1;}
L25590aa:;
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255916c;}
L25590b7:;
x0=v_d(M32(edi+0x24510u,0));
x1=S_subsd(x1,v_q(M64(esp,80)));
eax=M32(edi+0x20770u,0);
{u32 t=M32(edi+0x1c2acu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtdq2pd(x0,x0);
{u32 t=M32(edi+0x1c2a8u,0);esp-=4;M32(esp,0)=t;}
x1=S_mulsd(x1,x0);
ecx=S_tt(v_g(x1));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
M32(esp,40)=eax;
eax=M32(edi+0x1c2e4u,0);
M32(esp,56)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25590fc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2559107)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,48),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559214;}
L2559111:;
if(((i32)fa>(i32)fb)){goto L255911d;}
L2559113:;
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2559214;}
L255911d:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2559374;}
L2559128:;
{u32 t=M32(edi+0x1c2acu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x1c2e8u,0);
{u32 t=M32(edi+0x1c2a8u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2559142)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255914d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,48),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559214;}
L2559157:;
if(((i32)fa>(i32)fb)){goto L2559374;}
L255915d:;
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2559214;}
L2559167:;
goto L2559374;
L255916c:;
x1=v_q(M64(edi+0x20760u,0));
x0=v_q(M64(esp,72));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2559188;}
L2559180:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L255918e;
L2559188:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L255918e:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25591a2;}
L2559195:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2559222;}
L255919d:;
goto L2559374;
L25591a2:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2559374;}
L25591aa:;
eax=M32(edi+0x1c2a0u,0);
{u32 b=M32(edi+0x20770u,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(edi+0x1c2a4u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(edi+0x20774u,0),a=esi;u32 r=(u32)(a-b-c);esi=r;}
M32(esp,64)=eax;
eax=M32(edi+0x1c264u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,v_q(M64(edi+0x24390u,0)));
x0=S_divsd(x0,x1);
g_x0=x0;CP(0x25591f1)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25591fc)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559374;}
L2559204:;
if(((i32)fa>(i32)fb)){goto L2559210;}
L2559206:;
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2559374;}
L2559210:;
esi=M32(esp,48);
L2559214:;
eax=M32(edi+0x2079cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559374;}
L2559222:;
eax=0;
L2559224:;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2559374;}
L255922d:;
ecx=M32(eax+0x3ce534cu,0);
eax=eax+0x4u;
M32(esp,64)=eax;
M32(edi+0x1a74cu,0)=ecx;
eax=M32(eax+0x3ce5364u,0);
M32(edi+0x1a748u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2559276;}
L2559251:;
switch(eax){case 0:goto L2559276;case 1:goto L2559258;case 2:goto L2559262;case 3:goto L255926c;case 4:goto L25592b7;case 5:goto L2559289;case 6:goto L255929b;case 7:goto L25592ad;default:BADJMP(0x2559251,eax);}
L2559258:;
edx=0x4u;
esi=(edx+1);
goto L255927d;
L2559262:;
edx=0x3u;
esi=(edx+2);
goto L255927d;
L255926c:;
edx=0x1u;
esi=(edx+1);
goto L255927d;
L2559276:;
edx=0x1u;
esi=edx;
L255927d:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25592b7;}
L2559282:;
switch(ecx){case 0:goto L25592b7;case 1:goto L2559289;case 2:goto L255929b;case 3:goto L25592ad;default:BADJMP(0x2559282,ecx);}
L2559289:;
M32(esp,20)=0x4u;
M32(esp,32)=0x5u;
goto L25592c7;
L255929b:;
M32(esp,20)=0x3u;
M32(esp,32)=0x5u;
goto L25592c7;
L25592ad:;
M32(esp,32)=0x2u;
goto L25592bf;
L25592b7:;
M32(esp,32)=0x1u;
L25592bf:;
M32(esp,20)=0x1u;
L25592c7:;
edi=M32(edi+0x1c254u,0);
esp=esp-0x8u;
eax=edi;
x0=v_q(M64(esp,112));
eax=eax*edx;
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp-0x8u;
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x25592eb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esp,80);
M32(esp,48)=eax;
eax=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esi+0x1c258u,0);
ecx=esi;
ecx=ecx*M32(esp,40);
esi=esi*edi;
edi=M32(esp,80);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,52);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2559311);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(esi);
ecx=eax;
M32(esp,40)=eax;
ecx=ecx*M32(esp,48);
x0=S_cvtdq2pd(x0,x0);
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
x1=S_divsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990630u,0)));
x1=S_addsd(x1,v_q(M64(esp,156)));
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x1=S_mulsd(x1,v_q(M64(esp,172)));
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=edi;
CP(0x2559361)g_esp=esp;eax=f_25579d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=M32(edi+0x2079cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,64);
if(((i32)fa>=(i32)fb)){goto L2559224;}
L2559374:;
ecx=M32(esp,28);
eax=M32(esp,20);
{u32 a=M32(edi+0x1a740u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255938c;}
L2559384:;
{u32 a=M32(edi+0x1a744u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25593a1;}
L255938c:;
esp-=4;M32(esp,0)=edi;
M32(edi+0x1a740u,0)=ecx;
M32(edi+0x1a744u,0)=eax;
CP(0x255939e)g_esp=esp;eax=f_24ae470(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L25593a1:;
ecx=M32(esp,684);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^esp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_25593e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L25593e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
edx=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
x0=MV(edx+0x233a0u,0);
eax=M32(edx+0x233b8u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(0x433a38cu,0);
MV(ebp-0x24u,0)=x0;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,24);
x0=v_q(M64(edx+0x233b0u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,52);
edi=(ecx+5344);
eax=eax+M32(ebp,32);
esi=(ecx+1860);
M32(ecx,6100)=eax;
eax=M16(ebx,2);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(ebp-0x2u,0)=(u16)eax;
eax=M16(ebx,0);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
esp-=4;M32(esp,0)=ebx;
M16(ebp-0x4u,0)=(u16)eax;
eax=(ecx+7372);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+32);
M64(ebp-0x14u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,7340);esp-=4;M32(esp,0)=t;}
eax=(ebp+24);
M32(ebp,24)=0x0u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=M32(edx+0x2332cu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x2559482)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
{u32 a=eax,b=0x7ffffeffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2559491;}
L255948c:;
eax=eax+0x100u;
L2559491:;
edi=M32(ebp,28);
ebx=M32(ebp,20);
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L25594ac;}
L255949b:;
M32(edi,0)=eax;
eax=M16(ebp,24);
M16(ebx,0)=(u16)eax;
eax=M16(ebp,26);
M16(ebx,2)=(u16)eax;
L25594ac:;
esi=M32(ebp,32);
eax=0;
M32(ebp,32)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2559534;}
L25594b9:;

L25594c0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L25594cb;}
L25594c5:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,32)=eax;
goto L255952f;
L25594cb:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
eax=(ebp-0x24u);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,7340);esp-=4;M32(esp,0)=t;}
eax=(esi+3);
esp-=4;M32(esp,0)=eax;
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ecx+5344);
esp-=4;M32(esp,0)=eax;
eax=(ecx+1860);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax+0x2332cu,0);
{u32 t=eax;CP(0x2559508)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x2cu;
{u32 a=eax,b=0x7ffffeffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2559517;}
L2559512:;
eax=eax+0x100u;
L2559517:;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255952c;}
L255951b:;
M32(edi,0)=eax;
eax=M16(ebp,24);
M16(ebx,0)=(u16)eax;
eax=M16(ebp,26);
M16(ebx,2)=(u16)eax;
L255952c:;
eax=M32(ebp,32);
L255952f:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25594c0;}
L2559534:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_2559540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2559540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255960c;}
L2559557:;
edx=M32(esi+0x1c2acu,0);
ecx=M32(esi+0x1c2a8u,0);
CP(0x2559568)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L255957b;}
L2559571:;
x0=S_subsd(x0,v_q(M64(0x398fb50u,0)));
goto L2559583;
L255957b:;
x0=S_addsd(x0,v_q(M64(0x398fb50u,0)));
L2559583:;
edx=M32(esi+0x20774u,0);
ecx=M32(esi+0x20770u,0);
M64(ebp-0x8u,0)=v_lo64(x0);
CP(0x2559599)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x2=v_d(M32(esi+0x1c2fcu,0));
x3=x0;
x3=S_divsd(x3,v_q(M64(ebp-0x8u,0)));
edx=M32(esi+0x20710u,0);
x2=S_cvtdq2pd(x2,x2);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x3);da=a;db=b;}
x2=S_divsd(x2,v_q(M64(0x3990850u,0)));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
x2=S_mulsd(x2,x1);
ecx=S_tt(v_g(x2));
if((!(da>db))){goto L2559666;}
L25595dd:;
x0=v_d(ecx);
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=eax;}
x0=S_mulsd(x0,x3);
ecx=S_tt(v_g(x0));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2559666;}
L25595fe:;
ecx=edx;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
if(!((i32)fr<0)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;return eax;
L255960c:;
edx=M32(esi+0x244d4u,0);
ecx=M32(esi+0x244d0u,0);
CP(0x255961d)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(esi+0x1c124u,0);
x3=x0;
x0=v_d(M32(esi+0x1c2fcu,0));
x1=v_q(M64(esi+0x24390u,0));
x0=S_cvtdq2pd(x0,x0);
x2=v_d(eax);
x0=S_divsd(x0,v_q(M64(0x3990850u,0)));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtdq2pd(x2,x2);
x2=S_addsd(x2,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_subsd(x1,x2);
x3=S_divsd(x3,x1);
x3=S_mulsd(x3,x0);
ecx=S_tt(v_g(x3));
L2559666:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,0);esp+=4;
if(!((i32)fr<0)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x3=x3;return eax;
}
u32 f_2559680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L2559680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax+0x24428u,0);
{u32 a=esi,b=M32(eax+0x2442cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255969b;}
L2559695:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L255969b:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=0x24u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u32 t=(eax+0x24428u),b=0x90u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_25596c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;u32 df=0;
L25596c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
esp=esp-0x98u;
x0=v_q(M64(0x39900b8u,0));
{double a=v_g(x0),b=MD(eax,48);da=a;db=b;}
if((!(da>db))){goto L2559939;}
L25596df:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{double a=v_g(x0),b=MD(esi,48);da=a;db=b;}
if((!(da>db))){goto L25597e9;}
L25596ee:;
x1=v_q(M64(eax,32));
x7=(V){0,0,0,0};
x0=v_q(M64(0x3990018u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
x6=v_q(M64(0x398fb50u,0));
if((da>db)){goto L25597f0;}
L2559710:;
x1=S_subsd(x1,v_q(M64(eax,56)));
x0=v_q(M64(0x39901e8u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L25597e9;}
L2559727:;
x5=v_q(M64(eax,16));
{double a=v_g(x7),b=v_g(x5);da=a;db=b;}
x3=x5;
x2=x5;
x3=S_addsd(x3,x6);
x2=S_subsd(x2,x6);
if((!(da>db))){goto L2559745;}
L2559740:;
x0=x2;
goto L2559748;
L2559745:;
x0=x3;
L2559748:;
x4=v_q(M64(eax,8));
x1=x4;
x1=S_divsd(x1,x0);
x0=v_q(M64(0x3990600u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L25597e9;}
L2559766:;
{double a=v_g(x7),b=v_g(x5);da=a;db=b;}
if((da>db)){goto L255976f;}
L255976c:;
x2=x3;
L255976f:;
eax=M32(ebp,12);
x3=v_q(M64(0x399a950u,0));
x0=v_q(M64(eax,16));
x0=S_subsd(x0,x5);
x0=S_andps(x0,x3);
x0=S_divsd(x0,x2);
x2=v_q(M64(0x3990280u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L25597f0;}
L2559798:;
{double a=v_g(x7),b=v_g(x4);da=a;db=b;}
x1=x4;
if((!(da>db))){goto L25597a7;}
L25597a1:;
x1=S_subsd(x1,x6);
goto L25597ab;
L25597a7:;
x1=S_addsd(x1,x6);
L25597ab:;
x0=v_q(M64(eax,8));
x0=S_subsd(x0,x4);
x0=S_andps(x0,x3);
x0=S_divsd(x0,x1);
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L25597f0;}
L25597c1:;
x1=v_q(M64(esi,16));
{double a=v_g(x7),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L25597d2;}
L25597cc:;
x1=S_subsd(x1,x6);
goto L25597d6;
L25597d2:;
x1=S_addsd(x1,x6);
L25597d6:;
x0=v_q(M64(esi,8));
x0=S_divsd(x0,x1);
{double a=v_g(x0),b=MD(0x3990668u,0);da=a;db=b;}
if((da>db)){goto L25597f0;}
L25597e9:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L25597f0:;
x5=v_q(M64(0x3990480u,0));
ecx=0x24u;
esp-=4;M32(esp,0)=edi;
edi=(ebp-0x98u);
M64(ebp-0x8u,0)=v_lo64(x7);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
x3=(V){0,0,0,0};
edx=0;
edi=M32(esi+0x24428u,0);

L2559820:;
x1=v_q(M64(ebp-0x88u,0));
{double a=v_g(x7),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2559834;}
L255982e:;
x1=S_subsd(x1,x6);
goto L2559838;
L2559834:;
x1=S_addsd(x1,x6);
L2559838:;
x4=v_q(M64(ebp-0x90u,0));
x0=x4;
x2=v_q(M64(0x28dbb98u,0));
x0=S_mulsd(x0,v_q(M64(0x28dbb88u,0)));
x0=S_divsd(x0,x1);
x1=v_q(M64(ebp-0x78u,0));
{double a=v_g(x1),b=MD(0x39903f0u,0);da=a;db=b;}
x2=S_minsd(x2,x0);
x0=x1;
if((da>db)){goto L255987d;}
L255986d:;
x0=S_addsd(x0,v_q(M64(0x39903f0u,0)));
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
L255987d:;
x5=S_mulsd(x5,x0);
x0=x2;
x0=S_mulsd(x0,x5);
x3=S_addsd(x3,x0);
x0=v_q(M64(0x3990018u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L2559911;}
L255989a:;
x0=v_q(M64(0x3990558u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L2559911;}
L25598a8:;
x1=S_subsd(x1,v_q(M64(ebp-0x60u,0)));
x0=v_q(M64(0x3990198u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L25598c9;}
L25598bb:;
x0=v_q(M64(0x3990630u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L2559911;}
L25598c9:;
x1=v_q(M64(0x39902e0u,0));
x0=x3;
x0=S_subsd(x0,v_q(M64(ebp-0x8u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L2559911;}
L25598df:;
x0=v_q(M64(0x3990898u,0));
{double a=v_g(x0),b=v_g(x4);da=a;db=b;}
if((da>db)){goto L2559911;}
L25598ed:;
eax=(ebp-0x98u);
M64(ebp-0x8u,0)=v_lo64(x3);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x25598ff)g_esp=esp;eax=f_2559680(0,0);esp+=4;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2559911;}
L2559907:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559820;}
L2559911:;
{double a=v_g(x3),b=MD(0x3838348u,0);da=a;db=b;}
if((!(da>db))){goto L255992b;}
L255991b:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255992b;}
L2559920:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L255992b:;
M32(esi+0x24428u,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L2559939:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_2559940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2559940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8cu;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,8);
M32(ebp-0x8cu,0)=0x1u;
M32(ebp-0x80u,0)=0x90u;
eax=(ecx+0x24308u);
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx+0x23108u,0);esp-=4;M32(esp,0)=t;}
CP(0x2559985)g_esp=esp;eax=f_2490af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esp=esp+0x8u;
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_25599a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L25599a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1c8u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
M32(ebp-0xa4u,0)=esi;
M64(ebp-0xd8u,0)=v_lo64(x0);
eax=M32(esi+0x1a94cu,0);
ebx=(esi+0x12000u);
ecx=eax;
M32(ebp-0x9cu,0)=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
M64(ebp-0x114u,0)=v_lo64(x0);
eax=M32(esi+0x1a948u,0);
ecx=ecx+0x34ebu;
edx=(esi+ecx*8);
M32(ebp-0xf8u,0)=0x0u;
ecx=eax;
M32(ebp-0x98u,0)=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
M32(ebp-0x100u,0)=0x0u;
ecx=ecx+0x34ebu;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x108u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
eax=(esi+ecx*8);
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xb8u,0)=eax;
eax=M32(esi+0x1a950u,0);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
M32(ebp-0xe8u,0)=0x0u;
ecx=ecx+0x34ebu;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
eax=(esi+ecx*8);
M32(ebp-0x12cu,0)=0x0u;
M32(ebp-0xc4u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x11cu,0)=eax;
eax=M32(edx,36);
M32(ebp-0xb0u,0)=eax;
M32(ebp-0x134u,0)=0x0u;
CP(0x2559ad5)g_esp=esp;f_24a26b0(0,0);esp+=4;
esi=M32(esi+0x1c418u,0);
edi=(ebx+3060);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x98u,0);
edi=(ebx+6048);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0xb8u,0);
edi=(ebx+6168);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=ebx;
ebx=M32(ebp-0xa4u,0);
eax=M32(esi,7300);
M32(esi,7296)=eax;
eax=M32(ebx+0x1ab14u,0);
M32(esi,6288)=eax;
{u32 a=M32(ebx+0x1aaf0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2559b5f;}
L2559b37:;
eax=M32(0x433a6acu,0);
M32(esi,6400)=eax;
eax=M32(0x433a6a8u,0);
M32(esi,6404)=eax;
eax=M32(0x433a6a4u,0);
M32(esi,6408)=eax;
eax=M32(0x433a6b0u,0);
goto L2559b85;
L2559b5f:;
eax=M32(0x433a744u,0);
M32(esi,6400)=eax;
eax=M32(0x433a740u,0);
M32(esi,6404)=eax;
eax=M32(0x433a73cu,0);
M32(esi,6408)=eax;
eax=M32(0x433a748u,0);
L2559b85:;
esp-=4;M32(esp,0)=esi;
M32(esi,6412)=eax;
CP(0x2559b91)g_esp=esp;eax=f_255e390(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2559b9c)g_esp=esp;eax=f_2564450(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=ebx;
CP(0x2559ba2)g_esp=esp;eax=f_250a3f0(0,0);esp+=4;
{u32 t=M32(ebx+0x1aafcu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x128u,0)=0x1u;
{u32 t=M32(ebx+0x1aaf8u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x124u,0)=0x1u;
CP(0x2559bc7)g_esp=esp;eax=f_2588020(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2559bcf)g_esp=esp;eax=f_2500190(0,0);esp+=4;
x0=MV(0x28e5b38u,0);
ecx=(ebx+0x1c0fdu);
MV(ecx,0)=x0;
x0=MV(0x28e5b48u,0);
MV(ecx,16)=x0;
eax=M32(0x28e5b58u,0);
M32(ecx,32)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x28e5b5cu,0));
M16(ecx,36)=(u16)eax;
eax=(ebp-0x128u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebx+0x13cccu);
esp-=4;M32(esp,0)=eax;
CP(0x2559c10)g_esp=esp;eax=f_2589a20(ecx,0);esp+=4;
ecx=0;
esp=esp+0x2cu;
M32(ebp-0x118u,0)=ecx;
{u32 a=M32(ebx+0x1aadcu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255a2d6;}
L2559c27:;
eax=M32(ebp-0xb0u,0);
edx=0;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0xfffffff0u;
{u32 t=(ebp-0x11cu);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x124u,0)=eax;
eax=M32(ebp-0xd4u,0);
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0xd8u,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x110u,0);
M32(ebp-0xe0u,0)=eax;
eax=M32(ebp-0x114u,0);
M32(ebp-0x120u,0)=ecx;
M32(ebp-0x130u,0)=edx;
M32(ebp-0xdcu,0)=edi;
M32(ebp-0xd0u,0)=eax;

L2559c90:;
eax=0;
M32(ebp-0xc8u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xa0u,0)=edx;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(esi,6300)=eax;
eax=M32(ebp-0x120u,0);
M32(ebp-0xc0u,0)=eax;
M32(esi,7416)=edi;
eax=M32(ebx+0x1aadcu,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7420)=eax;
eax=0;
ecx=M32(ebx+0x1aae0u,0);
M32(ebp-0xb4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2559de2;}
L2559ce6:;
edx=M32(esi,3112);
edi=M32(esi,3116);
ebx=M32(esi,3120);
L2559cf8:;
eax=M32(esi,3076);
eax=eax-ecx;
ecx=M32(esi,3096);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0xa4u,0);
M32(esi,3112)=eax;
eax=ecx;
eax=eax-M32(edx+0x1aae0u,0);
eax=(edi+eax*8);
M32(esi,3116)=eax;
ecx=ecx-M32(edx+0x1aae0u,0);
eax=(ebx+ecx*8);
M32(esi,3120)=eax;
eax=M32(esi,6228);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,6224);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,6220);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2559d60)g_esp=esp;eax=f_2563df0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
CP(0x2559d68)g_esp=esp;f_24a26b0(0,0);esp+=4;
ecx=M32(ebp-0x118u,0);
ebx=M32(ebp-0xa4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x130u,0);
edi=M32(ebp-0xdcu,0);
edx=edx+M32(ebp-0x11cu,0);
edi=edi-0x10u;
eax=M32(ebp-0x124u,0);
{u32 t=(ebp-0x120u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x118u,0)=ecx;
M32(ebp-0x130u,0)=edx;
M32(ebp-0xdcu,0)=edi;
{u32 a=ecx,b=M32(ebx+0x1aadcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559c90;}
L2559db4:;
esi=M32(ebp-0xe0u,0);
edi=M32(ebp-0xe4u,0);
goto L255a2fa;
L2559dd0:;
ebx=M32(ebp-0xa4u,0);
edx=M32(ebp-0xa0u,0);
edi=M32(ebp-0xdcu,0);
L2559de2:;
M32(ebp-0xb0u,0)=0x7fffffffu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255a01e;}
L2559df4:;
{u32 a=edi,b=0xfffffff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255a027;}
L2559dfd:;
edi=0x1u;
L2559e02:;
ecx=M32(ebp-0xb8u,0);
esp-=4;M32(esp,0)=0x10u;
eax=M32(ecx,52);
eax=eax+edx;
M32(esi,6220)=eax;
eax=M32(ecx,56);
eax=eax+M32(ebp-0xc0u,0);
M32(esi,6224)=eax;
eax=ecx;
eax=M32(eax,60);
eax=eax+M32(ebp-0xc0u,0);
M32(esi,6228)=eax;
eax=0;
{u32 a=M32(ebp-0xb4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esi,6304)=eax;
eax=(esi+1600);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,3076);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,3112);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a730u,0);CP(0x2559e5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x2559e67)g_esp=esp;eax=f_258a010(0,0);esp+=4;
eax=eax+0x100u;
esp=esp+0x1cu;
M32(ebp-0x94u,0)=eax;
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0xccu);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0xe4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=eax|0xffffffffu;
eax=eax-M32(ebp-0xb4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7408)=eax;
eax=M32(ebx+0x1aae0u,0);
eax=eax-M32(ebp-0xb4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7412)=eax;
{u32 a=M32(ebx+0x1c124u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255a261;}
L2559eb6:;
ecx=M32(ebx+0x1c498u,0);
eax=0;
edi=M32(esi,1904);
M32(ebp-0xbcu,0)=eax;
eax=M32(esi,1896);
M32(ebp-0xa8u,0)=0x7fffffffu;
M32(ebp-0x138u,0)=0x7fffffffu;
ebx=M32(eax,0);
eax=(ebp-0x138u);
ebx=ebx+M32(esi,1900);
esi=M32(esi,6064);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,52);
ecx=M32(ebp-0xa4u,0);
eax=eax+M32(ebp-0xa0u,0);
eax=eax+M32(ecx+0x134f0u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x433a38cu,0);CP(0x2559f1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x98u,0);
ecx=M32(ebp-0xa0u,0);
eax=M32(eax,52);
ecx=ecx+eax;
eax=M32(ebp-0xa4u,0);
M32(eax+0x137d4u,0)=ecx;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x9cu,0);
eax=M32(esi,5360);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x433a38cu,0);CP(0x2559f56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=M32(ebp-0xa4u,0);
edi=(esi+5368);
eax=0;
M32(ebp-0xd4u,0)=edi;
M16(edi,0)=(u16)eax;
esp=esp+0x28u;
M16(esi,5370)=(u16)eax;
eax=M32(ebp-0x138u,0);
{u32 a=eax,b=M32(ebx+0x1c31cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255a0cd;}
L2559f89:;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2559fab)g_esp=esp;eax=f_25593e0(0,0);esp+=4;
esp=esp+0x1cu;
{u32 a=M32(ebp-0xc8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255a02e;}
L2559fb7:;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x110u);
M32(ebp-0x110u,0)=0x7fffffffu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x2559fe9)g_esp=esp;eax=f_25593e0(0,0);esp+=4;
eax=M32(ebp-0x110u,0);
esp=esp+0x1cu;
edx=M32(ebp-0xa8u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255a034;}
L2559ffc:;
edx=eax;
eax=M16(ebp-0xbcu,0);
M16(edi,0)=(u16)eax;
eax=M16(ebp-0xbau,0);
M32(ebp-0xa8u,0)=edx;
M16(esi,5370)=(u16)eax;
goto L255a034;
L255a01e:;
{u32 a=edi,b=0xfffffff0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2559dfd;}
L255a027:;
edi=0;
goto L2559e02;
L255a02e:;
edx=M32(ebp-0xa8u,0);
L255a034:;
{u32 a=M32(ebx+0x1c124u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255a0d3;}
L255a041:;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255a069)g_esp=esp;eax=f_25593e0(0,0);esp+=4;
eax=M32(ebp-0xb0u,0);
esp=esp+0x1cu;
edx=M32(ebp-0xa8u,0);
ecx=M32(ebp-0x94u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255a08c;}
L255a082:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255a08c;}
L255a086:;
{u32 t=(ebp-0xecu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L255a08c:;
eax=M32(ebp-0x98u,0);
eax=M32(eax,52);
eax=eax+M32(ebp-0xa0u,0);
M32(esi,6100)=eax;
eax=M32(ebp-0x98u,0);
eax=M32(eax,56);
eax=eax+M32(ebp-0xc0u,0);
M32(esi,6104)=eax;
eax=M32(ebp-0x98u,0);
eax=M32(eax,60);
eax=eax+M32(ebp-0xc0u,0);
M32(esi,6108)=eax;
goto L255a0d9;
L255a0cd:;
edx=M32(ebp-0xa8u,0);
L255a0d3:;
ecx=M32(ebp-0x94u,0);
L255a0d9:;
M32(ebp-0xc8u,0)=0x0u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255a267;}
L255a0eb:;
ecx=(ecx+ecx*8);
eax=(edx+edx*4);
ecx=ecx+0xfffff700u;
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255a10f;}
L255a0fd:;
{u32 a=M32(ebp-0x94u,0),b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255a10f;}
L255a109:;
{u32 t=(ebp-0xf0u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L255a10f:;
eax=M16(edi,0);
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
M16(edi,0)=(u16)eax;
eax=M16(esi,5370);
esp-=4;M32(esp,0)=edi;
{u32 n=3;u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
M16(esi,5370)=(u16)eax;
M32(ebp-0x94u,0)=edx;
CP(0x255a13a)g_esp=esp;eax=f_2502550(0,0);esp+=4;
esp-=4;M32(esp,0)=esi;
CP(0x255a140)g_esp=esp;eax=f_2587680(0,0);esp+=4;
edi=M16(edi,0);
esp=esp+0x10u;
esi=(u32)(i32)(i16)(u16)edi;
{u32 t=(ebp-0xf8u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 t=(ebp-0xe8u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax-edx;
esi=esi*esi;
{u32 t=(ebp-0xfcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x9cu,0);
{u32 t=(ebp-0x108u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M16(eax,5370);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 t=(ebp-0x100u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0xb0u,0)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
ecx=ecx*ecx;
eax=eax-edx;
{u32 t=(ebp-0x104u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xd4u,0);
{u32 t=(ebp-0x10cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(ebp-0xc8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255a25b;}
L255a1b3:;
ecx=M32(ebp-0xacu,0);
{u32 t=(ebp-0xf4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax,b=M32(ebp-0x12cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x12cu,0)=eax;
eax=M32(ebx+0x1aadcu,0);
esi=(ecx+1);
if((fa==fb)){esi=ecx;}
edx=(u32)((i32)eax>>31);
ecx=M32(ebp-0x90u,0);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x118u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255a1f4;}
L255a1ea:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L255a200;}
L255a1ef:;
if(!((i16)fr<0)){goto L255a207;}
L255a1f1:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L255a201;
L255a1f4:;
if(((i32)fa<=(i32)fb)){goto L255a207;}
L255a1f6:;
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L255a1fe;}
L255a1fb:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L255a201;
L255a1fe:;
if(!((i16)fr<0)){goto L255a207;}
L255a200:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
L255a201:;
M32(ebp-0x90u,0)=ecx;
L255a207:;
eax=M32(ebx+0x1aae0u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0xb4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255a22a;}
L255a21a:;
eax=M32(ebp-0xb0u,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr>0)){goto L255a24e;}
L255a225:;
if(!((i16)fr<0)){goto L255a255;}
L255a227:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L255a24f;
L255a22a:;
M32(ebp-0xacu,0)=esi;
if(((i32)fa<=(i32)fb)){goto L255a25b;}
L255a232:;
eax=M32(ebp-0xb0u,0);
M32(ebp-0xacu,0)=esi;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto L255a24c;}
L255a243:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x90u,0)=ecx;
goto L255a25b;
L255a24c:;
if(!((i16)fr<0)){goto L255a25b;}
L255a24e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
L255a24f:;
M32(ebp-0x90u,0)=ecx;
L255a255:;
M32(ebp-0xacu,0)=esi;
L255a25b:;
esi=M32(ebp-0x9cu,0);
L255a261:;
ecx=M32(ebp-0x94u,0);
L255a267:;
edi=M32(esi,3116);
eax=ecx;
ebx=M32(esi,3120);
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0xd0u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0xa4u,0);
{u32 t=(ebp-0xe0u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=edi+0x8u;
edx=M32(esi,3112);
ebx=ebx+0x8u;
{u32 t=(ebp-0xb4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=edx+0x10u;
{u32 t=(ebp-0xa0u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xc0u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esi,3112)=edx;
M32(esi,3116)=edi;
M32(esi,3120)=ebx;
ecx=M32(eax+0x1aae0u,0);
eax=M32(ebp-0xb4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559dd0;}
L255a2d1:;
goto L2559cf8;
L255a2d6:;
eax=M32(ebp-0xd8u,0);
edi=M32(ebp-0xd4u,0);
esi=M32(ebp-0x110u,0);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp-0x114u,0);
M32(ebp-0xd0u,0)=eax;
L255a2fa:;
CP(0x255a2ff)g_esp=esp;f_24a26b0(0,0);esp+=4;
eax=M32(ebx+0x1c124u,0);
ecx=M32(ebp-0xccu,0);
{u32 n=8,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=8;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edi;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x1c8u,0)=v_lo64(x0);
CP(0x255a335)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(ebp-0xd0u,0);
{u32 n=8,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
M64(ebp-0x1c0u,0)=v_lo64(x0);
{u32 n=8;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=esi;
CP(0x255a351)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebx+0x1c418u,0);
x3=x0;
M64(ebp-0x1b8u,0)=v_lo64(x3);
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
esi=M32(eax,4);
ecx=M32(eax,52);
edi=M32(eax,0);
eax=M32(eax,16);
eax=eax-edi;
M32(ebp-0xd4u,0)=esi;
M32(ebp-0x124u,0)=eax;
L255a381:;
edx=edi;
L255a383:;
eax=M8(ecx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x28db378u,0)));
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255a383;}
L255a395:;
ecx=ecx+M32(ebp-0x124u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L255a381;}
L255a3a0:;
eax=M32(ebp-0xd4u,0);
eax=eax*edi;
M64(ebp-0x1a0u,0)=v_lo64(x2);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
eax=M32(ebp-0xf4u,0);
x1=S_divsd(x1,x0);
x0=v_q(M64(0x39900b8u,0));
x0=S_maxsd(x0,x1);
x1=v_d(M32(ebx+0x1aad8u,0));
x1=S_cvtdq2pd(x1,x1);
x0=S_mulsd(x0,x3);
M64(ebp-0x1b0u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
MV(ebp-0x188u,0)=x0;
MV(ebp-0x178u,0)=x0;
MV(ebp-0x168u,0)=x0;
MV(ebp-0x158u,0)=x0;
x0=v_q(M64(0x3990480u,0));
M64(ebp-0x140u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xe8u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(ebp-0x1a8u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xecu,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(ebp-0x198u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0xf0u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,x1);
M64(ebp-0x190u,0)=v_lo64(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255a559;}
L255a466:;
x0=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(ebp-0xfcu,0));
x3=S_cvtsi2sd(x3,(i32)eax);
eax=eax+eax;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=S_cvtsi2sd(x2,(i32)M32(ebp-0xf8u,0));
x0=S_divsd(x0,x3);
x2=S_divsd(x2,x3);
x1=S_cvtsi2sd(x1,(i32)M32(ebp-0x100u,0));
M64(ebp-0x180u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(ebp-0x104u,0));
M64(ebp-0x188u,0)=v_lo64(x2);
x0=S_divsd(x0,x3);
x2=S_mulsd(x2,x2);
x1=S_divsd(x1,x3);
M64(ebp-0x170u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x2=S_divsd(x2,x3);
x0=S_cvtsi2sd(x0,(i32)M32(ebp-0x108u,0));
M64(ebp-0x178u,0)=v_lo64(x1);
x0=S_subsd(x0,x2);
x1=S_mulsd(x1,x1);
x0=S_divsd(x0,x3);
x1=S_divsd(x1,x3);
M64(ebp-0x168u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(ebp-0x10cu,0));
x0=S_subsd(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtsi2sd(x1,(i32)M32(ebp-0x90u,0));
x0=S_divsd(x0,x3);
M64(ebp-0x160u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
x1=S_divsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(ebp-0xacu,0));
M64(ebp-0x158u,0)=v_lo64(x1);
M64(ebp-0x150u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(ebx+0x1aad8u,0));
x3=S_divsd(x3,x0);
M64(ebp-0x1a0u,0)=v_lo64(x3);
L255a559:;
eax=M32(ebx+0x1c40cu,0);
ecx=M32(eax,128);
{u32 b=M32(eax,120),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,132);
{u32 c=(ca<cb)?1:0;u32 b=M32(eax,124),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0x255a576)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=(ebx+0x24398u);
M64(ebp-0x148u,0)=v_lo64(x0);
edi=eax;
M32(ebp-0x84u,0)=eax;
eax=(ebp-0x8cu);
M32(ebp-0x8cu,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx+0x23108u,0);esp-=4;M32(esp,0)=t;}
ecx=0x24u;
M32(ebp-0x80u,0)=0x90u;
esi=(ebp-0x1c8u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
CP(0x255a5bc)g_esp=esp;eax=f_2490af0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1c8u);
esp-=4;M32(esp,0)=eax;
eax=(ebx+0x24308u);
esp-=4;M32(esp,0)=eax;
CP(0x255a5cf)g_esp=esp;eax=f_25559d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(ebx+0x1c124u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255a63d;}
L255a5db:;
x0=v_q(M64(ebx+0x243b8u,0));
{double a=v_g(x0),b=MD(0x3990198u,0);da=a;db=b;}
if((!(da>db))){goto L255a63d;}
L255a5ed:;
x1=v_q(M64(ebx+0x243a8u,0));
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L255a608;}
L255a5fe:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L255a610;
L255a608:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L255a610:;
x0=v_q(M64(ebx+0x243a0u,0));
x0=S_divsd(x0,x1);
esi=M32(ebp-0xc4u,0);
{double a=v_g(x0),b=MD(0x39905c0u,0);da=a;db=b;}
if((!(da>db))){goto L255a643;}
L255a62c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
CP(0x255a638)g_esp=esp;eax=f_24b4ea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L255a643;
L255a63d:;
esi=M32(ebp-0xc4u,0);
L255a643:;
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
CP(0x255a654)g_esp=esp;eax=f_258a4c0(0,0);esp+=4;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
CP(0x255a65f)g_esp=esp;eax=f_24b5000(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx+0x1c124u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255a692;}
L255a66c:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
CP(0x255a678)g_esp=esp;eax=f_24b4ea0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 t=(ebx+0x1c124u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255a692:;
ecx=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx+0x1c124u,0)=eax;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255a6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L255a6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
MV(eax+0x24308u,0)=x0;
MV(eax+0x24318u,0)=x0;
MV(eax+0x24328u,0)=x0;
MV(eax+0x24338u,0)=x0;
MV(eax+0x24348u,0)=x0;
MV(eax+0x24358u,0)=x0;
MV(eax+0x24368u,0)=x0;
MV(eax+0x24378u,0)=x0;
M64(eax+0x24390u,0)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M64(eax+0x24388u,0)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255a710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L255a710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0x51eb851fu;
x1=v_q(M64(0x3990480u,0));
esp-=4;M32(esp,0)=edi;
edi=(ebx+0x24308u);
ecx=M32(ebx+0x1c2f8u,0);
ecx=ecx*M32(ebx+0x1c264u,0);
M64(edi,128)=v_lo64(x1);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=(ebx+0x24438u);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
x0=(V){0,0,0,0};
MV(edi,0)=x0;
MV(edi,16)=x0;
MV(edi,32)=x0;
MV(edi,48)=x0;
MV(edi,64)=x0;
MV(edi,80)=x0;
MV(edi,96)=x0;
MV(edi,112)=x0;
M64(edi,136)=v_lo64(x0);
MV(eax,0)=x0;
MV(eax,16)=x0;
MV(eax,32)=x0;
MV(eax,48)=x0;
MV(eax,64)=x0;
MV(eax,80)=x0;
MV(eax,96)=x0;
MV(eax,112)=x0;
M64(eax,136)=v_lo64(x0);
M64(eax,128)=v_lo64(x1);
edx=M32(ebx+0x2442cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255aa2d;}
L255a7d1:;
esp-=4;M32(esp,0)=esi;
esi=edx;
ecx=0x24u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=v_q(M64(ebx+0x24390u,0));
esp=esp-0x8u;
x0=S_mulsd(x0,v_q(M64(0x3990a80u,0)));
esi=edx;
edi=eax;
ecx=0x24u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=S_divsd(x0,v_q(M64(ebx+0x24388u,0)));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ebx;
CP(0x255a80c)g_esp=esp;eax=f_24b0c90(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx+0x1c264u,0);
esp=esp+0xcu;
x0=v_q(M64(ebx+0x20760u,0));
M64(ebx+0x20720u,0)=v_lo64(x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,v_q(M64(ebx+0x24388u,0)));
x0=S_divsd(x0,v_q(M64(0x28dbba0u,0)));
g_x0=x0;CP(0x255a84e)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebx+0x24388u,0));
esi=eax;
x0=S_mulsd(x0,v_q(M64(ebp-0x8u,0)));
edi=edx;
x0=S_divsd(x0,v_q(M64(0x28dbba0u,0)));
g_x0=x0;CP(0x255a86c)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx+0x1aad8u,0);
{u32 b=esi,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx+0x244d0u,0)=eax;
x3=(V){0,0,0,0};
{u32 c=(ca<cb)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
x2=v_q(M64(0x398fb50u,0));
x5=v_q(M64(0x3990770u,0));
x4=(V){0,0,0,0};
eax=ecx*0x12cu;
M32(ebx+0x244d4u,0)=edx;
edx=M32(ebx+0x24428u,0);
M32(ebp-0x4u,0)=edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
eax=ecx*0xc8u;
M64(ebx+0x24500u,0)=v_lo64(x0);
x0=v_d(eax);
eax=edx;
x0=S_cvtdq2pd(x0,x0);
M64(ebx+0x24508u,0)=v_lo64(x0);
L255a8cf:;
ecx=M32(ebx+0x2442cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255a935;}
L255a8d9:;
esi=eax;
edi=(ebp-0xa8u);
ecx=0x24u;
eax=eax+0x90u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x0=v_q(M64(ebp-0x98u,0));
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
M32(ebx+0x24428u,0)=eax;
if((!(da>db))){goto L255a907;}
L255a901:;
x0=S_subsd(x0,x2);
goto L255a90b;
L255a907:;
x0=S_addsd(x0,x2);
L255a90b:;
x1=v_q(M64(ebp-0xa0u,0));
x1=S_divsd(x1,x0);
x0=v_q(M64(0x3990480u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((da>db)){goto L255a92c;}
L255a925:;
x0=x5;
x0=S_minsd(x0,x1);
L255a92c:;
x0=S_addsd(x0,x4);
x4=x0;
goto L255a8cf;
L255a935:;
x1=v_q(M64(ebx+0x24390u,0));
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
M64(ebp-0x18u,0)=v_lo64(x1);
x0=x1;
if((!(da>db))){goto L255a951;}
L255a94b:;
x0=S_subsd(x0,x2);
goto L255a955;
L255a951:;
x0=S_addsd(x0,x2);
L255a955:;
x4=S_divsd(x4,x0);
M32(ebx+0x24428u,0)=edx;
eax=edx;
x0=x3;
M64(ebx+0x244e0u,0)=v_lo64(x4);
MV(ebx+0x244e8u,0)=x3;
L255a973:;
x4=v_q(M64(0x3990850u,0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255aa1b;}
L255a983:;
x0=v_q(M64(ebx+0x24320u,0));
edi=(ebp-0xa8u);
x0=S_divsd(x0,x1);
esi=eax;
ecx=0x24u;
eax=eax+0x90u;
M32(ebp,8)=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
M32(ebx+0x24428u,0)=eax;
x1=v_q(M64(ebp-0x90u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
if((!(da>db))){goto L255a9c5;}
L255a9bf:;
x0=S_subsd(x0,x2);
goto L255a9c9;
L255a9c5:;
x0=S_addsd(x0,x2);
L255a9c9:;
x2=v_d(M32(ebx+0x1c2f4u,0));
x2=S_cvtdq2pd(x2,x2);
x1=S_divsd(x1,x0);
x2=S_divsd(x2,x4);
x0=x1;
x1=x2;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255a9e8)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(ebp-0x10u,0)));
x3=(V){0,0,0,0};
eax=M32(ebp,8);
x2=v_q(M64(0x398fb50u,0));
x1=v_q(M64(ebp-0x18u,0));
ecx=M32(ebx+0x2442cu,0);
x0=S_addsd(x0,v_q(M64(ebx+0x244e8u,0)));
M64(ebx+0x244e8u,0)=v_lo64(x0);
goto L255a973;
L255aa1b:;
eax=M32(ebp-0x4u,0);
M64(ebx+0x244f8u,0)=v_lo64(x0);
M32(ebx+0x24428u,0)=eax;
esi=M32(esp,0);esp+=4;
L255aa2d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255aa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L255aa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x154u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi+0x1c124u,0);
x0=v_q(M64(esi+0x24390u,0));
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi+0x24428u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_subsd(x0,x1);
eax=S_tt(v_g(x0));
M32(ebp-0x14u,0)=eax;
if((fa==fb)){goto L255b27c;}
L255aa97:;
CP(0x255aa9c)g_esp=esp;f_24a26b0(0,0);esp+=4;
eax=M32(esi+0x24428u,0);
{u32 a=eax,b=M32(esi+0x2442cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255b27c;}
L255aaae:;
esp-=4;M32(esp,0)=edi;
esi=eax;
edi=(ebp-0xc4u);
ecx=0x24u;
eax=eax+0x90u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
{u32 a=M32(esi+0x24510u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x24428u,0)=eax;
if((fa!=fb)){goto L255ab44;}
L255aad5:;
ecx=0x24u;
esi=(ebp-0xc4u);
edi=(ebp-0x154u);
eax=(ebp-0x154u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x255aaf8)g_esp=esp;eax=f_2557eb0(ecx,edx);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=M32(esi+0x1c320u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ab44;}
L255ab04:;
eax=M32(esi+0x24530u,0);
M32(esi+0x24540u,0)=eax;
eax=M32(esi+0x24534u,0);
M32(esi+0x24544u,0)=eax;
eax=M32(esi+0x24538u,0);
M32(esi+0x24528u,0)=eax;
eax=M32(esi+0x24510u,0);
M32(esi+0x206e8u,0)=eax;
M32(esi+0x206ccu,0)=eax;
M32(esi+0x1c4a0u,0)=0x0u;
L255ab44:;
{u32 a=M32(esi+0x206ccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255abc0;}
L255ab4d:;
ecx=0x24u;
esi=(ebp-0xc4u);
edi=(ebp-0x154u);
eax=(ebp-0x154u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x255ab70)g_esp=esp;eax=f_25564f0(0,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=M32(esi+0x1c4a0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ac00;}
L255ab80:;
{u32 a=M32(esi+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ac00;}
L255ab89:;
eax=M32(esi+0x2070cu,0);
edi=(ebp-0x154u);
M32(ebp-0xcu,0)=eax;
esi=(ebp-0xc4u);
ecx=0x24u;
eax=(ebp-0x154u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255abb5)g_esp=esp;eax=f_2555ae0(0,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0xcu,0);
M32(esi+0x2070cu,0)=eax;
goto L255abfd;
L255abc0:;
{u32 a=M32(esi+0x1c320u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255abde;}
L255abc9:;
{u32 a=M32(esi+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi+0x24510u,0);
M32(esi+0x206ccu,0)=eax;
if((fa==fb)){goto L255ac00;}
L255abde:;
edi=(ebp-0x154u);
ecx=0x24u;
eax=edi;
esi=(ebp-0xc4u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255abfd)g_esp=esp;eax=f_2555ae0(0,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
L255abfd:;
esp=esp+0x8u;
L255ac00:;
x1=v_q(M64(ebp-0xb4u,0));
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L255ac1b;}
L255ac11:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L255ac23;
L255ac1b:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L255ac23:;
x0=v_q(M64(ebp-0xbcu,0));
x0=S_divsd(x0,x1);
g_x0=x0;CP(0x255ac34)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi+0x24304u,0)=eax;
eax=M32(esi+0x24428u,0);
{u32 a=eax,b=M32(esi+0x2442cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255ac94;}
L255ac48:;
ecx=0x24u;
edi=(ebp-0x154u);
esi=eax;
x0=(V){0,0,0,0};
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
x1=v_q(M64(ebp-0x144u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L255ac72;}
L255ac68:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L255ac7a;
L255ac72:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L255ac7a:;
x0=v_q(M64(ebp-0x14cu,0));
x0=S_divsd(x0,x1);
g_x0=x0;CP(0x255ac8b)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
M32(esi+0x24300u,0)=eax;
L255ac94:;
x0=v_d(M32(esi+0x2070cu,0));
edi=(esi+0x24438u);
x0=S_cvtdq2pd(x0,x0);
ecx=0;
x0=S_mulsd(x0,v_q(M64(esi+0x20720u,0)));
eax=S_tt(v_g(x0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
M32(esi+0x23104u,0)=eax;
x1=v_q(M64(esi+0x244c0u,0));
x0=v_q(M64(esi+0x24458u,0));
x2=v_q(M64(esi+0x24460u,0));
x0=S_divsd(x0,x1);
x2=S_divsd(x2,x1);
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,x0);
M64(ebp-0x24u,0)=v_lo64(x2);
x0=S_subsd(x0,x2);
M64(ebp-0x2cu,0)=v_lo64(x1);
{double a=v_g(x0),b=MD(0x28dbb78u,0);da=a;db=b;}
x1=v_q(M64(0x28dbb90u,0));
M64(ebp-0x34u,0)=v_lo64(x0);
if((!(da>db))){goto L255ad4b;}
L255ad10:;
g_x0=x0;g_x2=x2;CP(0x255ad15)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x1cu,0)=v_lo64(x0);
x0=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x2=x2;CP(0x255ad27)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_q(M64(ebp-0x1cu,0));
x2=S_divsd(x2,x0);
x1=v_q(M64(0x28dbb90u,0));
x2=S_xorps(x2,MV(0x399a990u,0));
M64(ebp-0x1cu,0)=v_lo64(x2);
x2=v_q(M64(ebp-0x24u,0));
goto L255ad50;
L255ad4b:;
M64(ebp-0x1cu,0)=v_lo64(x1);
L255ad50:;
{double a=v_g(x2),b=MD(0x28dbb78u,0);da=a;db=b;}
if((!(da>db))){goto L255ad93;}
L255ad5a:;
x0=x2;
g_x0=x0;g_x2=x2;CP(0x255ad62)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x8u,0)=v_lo64(x0);
x0=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x2=x2;CP(0x255ad74)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_q(M64(ebp-0x8u,0));
x2=S_divsd(x2,x0);
x1=v_q(M64(0x28dbb90u,0));
x2=S_xorps(x2,MV(0x399a990u,0));
M64(ebp-0x8u,0)=v_lo64(x2);
goto L255ad9b;
L255ad93:;
x0=x1;
M64(ebp-0x8u,0)=v_lo64(x0);
L255ad9b:;
x0=v_q(M64(ebp-0x2cu,0));
{double a=v_g(x0),b=MD(0x28dbb78u,0);da=a;db=b;}
if((!(da>db))){goto L255add1;}
L255adaa:;
g_x0=x0;g_x2=x2;CP(0x255adaf)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x10u,0)=v_lo64(x0);
x0=v_q(M64(0x39905c0u,0));
g_x0=x0;g_x2=x2;CP(0x255adc1)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(ebp-0x10u,0));
x1=S_divsd(x1,x0);
x1=S_xorps(x1,MV(0x399a990u,0));
L255add1:;
x2=v_q(M64(ebp-0x34u,0));
x0=v_q(M64(ebp-0x8u,0));
x0=S_mulsd(x0,v_q(M64(ebp-0x24u,0)));
eax=M32(esi+0x1aad8u,0);
x2=S_mulsd(x2,v_q(M64(ebp-0x1cu,0)));
M32(ebp-0xcu,0)=eax;
x1=S_mulsd(x1,v_q(M64(ebp-0x2cu,0)));
x3=v_d(eax);
x0=S_addsd(x0,x2);
x3=S_cvtdq2pd(x3,x3);
x0=S_addsd(x0,x1);
x0=S_mulsd(x0,x3);
g_x0=x0;CP(0x255ae0c)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esi+0x244b0u,0));
x0=S_divsd(x0,v_q(M64(esi+0x244c0u,0)));
ecx=S_tt(v_g(x0));
eax=(eax+ecx*8);
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(esi+0x1c124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L255b0b0;}
L255ae36:;
{u32 a=M32(esi+0x1c294u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(0x3990480u,0));
M64(esi+0x24550u,0)=v_lo64(x0);
if((fa!=fb)){goto L255b043;}
L255ae53:;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x244d4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x244d0u,0);esp-=4;M32(esp,0)=t;}
CP(0x255ae6a)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
x2=v_q(M64(esi+0x24448u,0));
ecx=M32(ebp-0xcu,0);
x3=v_q(M64(0x3990480u,0));
M64(ebp-0x24u,0)=v_lo64(x3);
x2=S_divsd(x2,v_q(M64(esi+0x244c0u,0)));
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x2=S_divsd(x2,x0);
{u32 a=eax,b=0x100000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255aea8;}
L255ae9d:;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255aea1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0xcu,0)=eax;
goto L255aeb3;
L255aea8:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255aea9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0xcu,0)=edi;
L255aeb3:;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255aeb7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x18u,0)=eax;
eax=M32(esi+0x23120u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255aecc;}
L255aec7:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255aefe;}
L255aecc:;
eax=M32(esi+0x1c270u,0);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255aef1;}
L255aed7:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x28cd188u,0)));
x0=S_addsd(x0,v_q(M64(0x28dbb80u,0)));
goto L255aef9;
L255aef1:;
x0=v_q(M64(0x3990508u,0));
L255aef9:;
M64(ebp-0x24u,0)=v_lo64(x0);
L255aefe:;
x1=v_q(M64(esi+0x24318u,0));
x0=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L255af19;}
L255af0f:;
x1=S_subsd(x1,v_q(M64(0x398fb50u,0)));
goto L255af21;
L255af19:;
x1=S_addsd(x1,v_q(M64(0x398fb50u,0)));
L255af21:;
x0=v_q(M64(esi+0x24310u,0));
edi=0;
x2=S_divsd(x2,v_q(M64(0x3990850u,0)));
esi=M32(ebp-0x18u,0);
x0=S_divsd(x0,x1);
M64(ebp-0x2cu,0)=v_lo64(x2);
x0=S_subsd(x0,v_q(M64(0x3990710u,0)));
x0=S_mulsd(x0,v_q(M64(0x398ff88u,0)));
x3=S_subsd(x3,x0);
x0=v_q(M64(0x39903d0u,0));
x0=S_maxsd(x0,x3);
M64(ebp-0x34u,0)=v_lo64(x0);


L255af70:;
x1=v_q(M64(0x3990410u,0));
x0=v_d(edi);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x398fed0u,0)));
x0=S_addsd(x0,v_q(M64(0x3990280u,0)));
x1=S_minsd(x1,x0);
x0=x2;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255af9c)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(0x3990018u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L255afb6;}
L255afaa:;
x1=v_q(M64(0x3838348u,0));
x1=S_minsd(x1,x0);
L255afb6:;
eax=M32(edi*4+0x28dbda8u,0);
x1=S_mulsd(x1,v_q(M64(ebp-0x24u,0)));
eax=eax+esi;
x0=v_d(eax);
x1=S_mulsd(x1,v_q(M64(ebp-0x34u,0)));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x3990448u,0)));
esi=S_tt(v_g(x0));
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255b009;}
L255affa:;
x2=v_q(M64(ebp-0x2cu,0));
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255af70;}
L255b009:;
esi=M32(ebp,8);
ecx=M32(edi*4+0x28db178u,0);
eax=M32(esi+0x2079cu,0);
edi=(esi+0x24438u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax-0x1u);
eax=M32(esi+0x1c2dcu,0);
if(((i32)fa<(i32)fb)){edx=ecx;}
ecx=M32(esi+0x207a4u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=edx;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(esi+0x207acu,0)=eax;
L255b043:;
eax=M32(esi+0x2079cu,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(esi+0x24514u,0)=eax;
eax=M32(esi+0x207a4u,0);
M32(esi+0x24518u,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x244d4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x244d0u,0);esp-=4;M32(esp,0)=t;}
CP(0x255b075)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255b07d)g_esp=esp;eax=f_2557be0(0,0);esp+=4;
edx=M32(esi+0x2079cu,0);
esp=esp+0x10u;
M32(esi+0x20740u,0)=eax;
ecx=(eax+32);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=edx;}
edx=M32(esi+0x207a4u,0);
M32(esi+0x24514u,0)=ecx;
ecx=(eax-0x20u);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
M32(esi+0x24518u,0)=ecx;
goto L255b12c;
L255b0b0:;
x0=v_q(M64(esi+0x24390u,0));
g_x0=x0;CP(0x255b0bd)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi+0x1c124u,0);
ecx=eax*0xffu;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255b132;}
L255b0d0:;
ecx=M32(esi+0x206e8u,0);
ecx=ecx+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255b132;}
L255b0dc:;
eax=M32(ebp-0x14u,0);
ecx=0x1u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x244d4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x244d0u,0);esp-=4;M32(esp,0)=t;}
CP(0x255b100)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255b108)g_esp=esp;eax=f_2557be0(0,0);esp+=4;
ecx=M32(esi+0x207a0u,0);
esp=esp+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255b118;}
L255b115:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L255b11b;
L255b118:;
if(((i32)fa>=(i32)fb)){goto L255b11b;}
L255b11a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
L255b11b:;
eax=(eax+ecx*2);
eax=eax+0x2u;
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L255b12c:;
M32(esi+0x207a0u,0)=eax;
L255b132:;
{u32 t=(esi+0x24510u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=(ebp-0x4cu);
ecx=0;
eax=(edi+120);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L255b1e7;}
L255b148:;
edx=(ebp-0xc4u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255b1e7;}
L255b156:;
esi=edx;
eax=(edi+16);
edx=(ebp-0xbcu);
esi=esi-edi;
edx=edx-edi;

L255b170:;
x0=v_q(M64(eax-0x10u,0));
x0=S_subsd(x0,v_q(M64(ebp+ecx*8-0xc4u,0)));
M64(eax-0x10u,0)=v_lo64(x0);
x0=v_q(M64(eax-0x8u,0));
x0=S_subsd(x0,v_q(M64(ebp+ecx*8-0xbcu,0)));
ecx=ecx+0x4u;
M64(eax-0x8u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
x0=S_subsd(x0,v_q(M64(eax+esi,0)));
M64(eax,0)=v_lo64(x0);
x0=v_q(M64(eax,8));
x0=S_subsd(x0,v_q(M64(edx+eax,0)));
M64(eax,8)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b170;}
L255b1bd:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b251;}
L255b1c6:;
edx=0x10u;
eax=(edi+ecx*8);
edx=edx-ecx;
L255b1d0:;
x0=v_q(M64(eax,0));
x0=S_subsd(x0,v_q(M64(eax+esi,0)));
M64(eax,0)=v_lo64(x0);
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255b1d0;}
L255b1e5:;
goto L255b251;
L255b1e7:;
edx=(ebp-0xc4u);
esi=(ebp-0xb4u);
edx=edx-edi;
eax=(edi+32);
esi=esi-edi;

L255b200:;
x1=MV(eax-0x20u,0);
x0=MV(ebp+ecx*8-0xc4u,0);
x1=S_subpd(x1,x0);
x0=MV(ebp+ecx*8-0xb4u,0);
ecx=ecx+0x8u;
MV(eax-0x20u,0)=x1;
x1=MV(eax-0x10u,0);
x1=S_subpd(x1,x0);
x0=MV(eax+edx,0);
MV(eax-0x10u,0)=x1;
x1=MV(eax,0);
x1=S_subpd(x1,x0);
x0=MV(eax+esi,0);
MV(eax,0)=x1;
x1=MV(eax,16);
x1=S_subpd(x1,x0);
MV(eax,16)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b200;}
L255b251:;
x0=v_q(M64(edi,136));
x0=S_subsd(x0,v_q(M64(ebp-0x3cu,0)));
M64(edi,136)=v_lo64(x0);
x0=v_q(M64(edi,128));
x0=S_subsd(x0,v_q(M64(ebp-0x44u,0)));
M64(edi,128)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
L255b27c:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255b290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255b290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(ebp-0x24u,0)=0x255b750u;
M32(ebp-0xcu,0)=ebx;
esi=0x255b750u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x18u,0)=0x1u;
M32(ebp-0x20u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=edi;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L255b2d2;}
L255b2c6:;
ecx=M32(ebp,20);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*eax;
ecx=ecx+edi;
M32(ebp-0x1cu,0)=ecx;
L255b2d2:;
eax=M32(ebp,52);
edx=0;
eax=(eax+eax*4);
eax=eax+eax;
{u32 d=M32(ebp,48);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b2dc);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L255b301;}
L255b2e4:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L255b2fa;}
L255b2e9:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L255b2f3;}
L255b2ee:;
M32(ebp-0x18u,0)=ebx;
goto L255b309;
L255b2f3:;
ebx=0x258a5c0u;
goto L255b306;
L255b2fa:;
ebx=0x258a530u;
goto L255b306;
L255b301:;
ebx=0x258a500u;
L255b306:;
M32(ebp-0xcu,0)=ebx;
L255b309:;
eax=M32(ebp,60);
edx=0;
eax=(eax+eax*4);
eax=eax+eax;
{u32 d=M32(ebp,56);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b313);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp,64);
{u32 b=0x5u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L255b35c;}
L255b31e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L255b343;}
L255b323:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L255b4a2;}
L255b32c:;
M32(ebp-0x14u,0)=0x258a7a0u;
M32(ebp-0x8u,0)=0x5u;
M32(ebp-0x4u,0)=0x4u;
goto L255b38b;
L255b343:;
M32(ebp-0x14u,0)=0x258a6e0u;
eax=0;
M32(ebp-0x8u,0)=0x5u;
M32(ebp-0x4u,0)=0x3u;
goto L255b38b;
L255b35c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=0x2u;
eax=0x258a680u;
M32(ebp-0x4u,0)=0x1u;
esi=0x258a660u;
if(((i32)fr==0)){esi=eax;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x14u,0)=esi;
esi=0x255b750u;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ebp-0x20u,0)=eax;
L255b38b:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255b4a2;}
L255b395:;
esi=M32(ebp,36);
M32(ebp,52)=esi;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255b3d0;}
L255b3a0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255b68d;}
L255b3a8:;
esi=M32(ebp,24);

L255b3b0:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x255b3ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+M32(ebp,12);
esp=esp+0x10u;
esi=esi+M32(ebp,28);
{u32 t=(ebp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L255b3b0;}
L255b3c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255b3d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255b3eb;}
L255b3d4:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
if((ca<cb)){edi=ecx;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp,8)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=ebx;CP(0x255b3e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L255b3eb:;
ebx=M32(ebp-0x4u,0);
eax=(esi-0x1u);
eax=eax+ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255b3f4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,56)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255b68d;}
L255b401:;
eax=M32(ebp,40);
eax=eax+M32(ebp,28);
edx=M32(ebp-0x8u,0);
M32(ebp,48)=eax;
eax=edx;
eax=eax*M32(ebp,12);
ebx=ebx*M32(ebp,28);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x4u,0)=ebx;
M32(ebp,60)=eax;
L255b423:;
ebx=M32(ebp,48);
esi=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp,52)=edx;

L255b430:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
if((ca>=cb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);CP(0x255b442)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,28);
esp=esp+0x10u;
esi=esi+M32(ebp,12);
ebx=ebx+eax;
{u32 t=(ebp+52);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L255b430;}
L255b453:;
ebx=M32(ebp,32);
esi=M32(ebp,60);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);CP(0x255b463)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp,8);
esp=esp+0x14u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255b486;}
L255b46f:;
eax=M32(ebp-0x8u,0);
eax=eax*M32(ebp,28);
ecx=M32(ebp,40);
esp-=4;M32(esp,0)=ebx;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x255b483)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L255b486:;
edi=edi+M32(ebp-0x2cu,0);
esi=esi+M32(ebp-0x4u,0);
{u32 t=(ebp+56);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
M32(ebp,8)=edi;
M32(ebp,60)=esi;
if((fa!=fb)){goto L255b423;}
L255b49b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255b4a2:;
{u32 a=M32(ebp,48),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x255b710u;
ebx=M32(ebp,52);
if((fa!=fb)){goto L255b4b9;}
L255b4b0:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=ecx;}
M32(ebp-0x10u,0)=esi;
L255b4b9:;
{u32 a=M32(ebp,56),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255b4d2;}
L255b4bf:;
{u32 a=M32(ebp,60),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255b4d2;}
L255b4c5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x255b6a0u;
if(!((i32)fr==0)){eax=ecx;}
M32(ebp-0x24u,0)=eax;
L255b4d2:;
esi=M32(ebp,36);
ecx=M32(ebp,20);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255b51b;}
L255b4dc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255b68d;}
L255b4e4:;
eax=M32(ebp,16);
ebx=M32(ebp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;

L255b4f0:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);CP(0x255b503)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi+M32(ebp,12);
esp=esp+0x20u;
ebx=ebx+M32(ebp,28);
eax=M32(ebp,8);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L255b4f0;}
L255b514:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255b51b:;
eax=M8(ebp,44);
edx=0;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255b533;}
L255b529:;
eax=eax*ecx;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b52c);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x8u,0)=eax;
goto L255b540;
L255b533:;
M32(ebp-0x8u,0)=eax;
eax=eax*M32(ebp,60);
{u32 d=M32(ebp,56);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b53a);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp,8)=eax;
L255b540:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x10u,0);CP(0x255b55a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(esi-0x1u);
edx=0;
eax=eax+M32(ebp,8);
esp=esp+0x20u;
{u32 d=M32(ebp,8);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b565);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255b68d;}
L255b573:;
edx=M32(ebp-0x8u,0);
ecx=edx;
ebx=M32(ebp,28);
eax=M32(ebp,40);
ecx=ecx*ebx;
esi=(edx+1);
M32(ebp-0x2cu,0)=esi;
eax=eax+ecx;
ecx=edx;
edx=M32(ebp,8);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,12);
ecx=ecx*eax;
M32(ebp-0x38u,0)=ecx;
ecx=edx;
ecx=ecx*ebx;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp,24);
ecx=ecx-M32(ebp,40);
eax=eax+edi;
edi=0x1u;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x14u,0)=edi;
L255b5b8:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255b61d;}
L255b5bd:;
ecx=M32(ebp,40);
edx=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
esi=(ebx+ecx);
M32(ebp-0x18u,0)=edx;

L255b5d0:;
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b5ef;}
L255b5d5:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);CP(0x255b5ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x20u;
goto L255b5fa;
L255b5ef:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x255b5f7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L255b5fa:;
ecx=M32(ebp-0x20u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x1cu,0);
ecx=ecx+ebx;
eax=eax+M32(ebp,12);
esi=esi+ebx;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L255b5d0;}
L255b614:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp,8);
edi=M32(ebp-0x14u,0);
L255b61d:;
eax=M32(ebp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255b656;}
L255b624:;
esi=M32(ebp,40);
edi=eax;

L255b630:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
eax=(ecx+esi);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x24u,0);CP(0x255b644)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
edx=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L255b630;}
L255b653:;
edi=M32(ebp-0x14u,0);
L255b656:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
CP(0x255b662)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x38u,0);
ecx=ecx+M32(ebp-0x3cu,0);
edi=edi+M32(ebp-0x8u,0);
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edx=M32(ebp,8);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=eax;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x14u,0)=edi;
if((fa!=fb)){goto L255b5b8;}
L255b68d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255b6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L255b6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
ebx=ebx+ebx;
M8(edx,0)=(u8)ecx;
ecx=M32(ebp,28);
edx=ecx;
edx=edx*M32(ebp,36);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp,8)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255b702;}
L255b6c6:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=(eax+ebx);
eax=eax-ecx;
eax=eax+ebx;
L255b6d1:;
edx=M8(esi+ecx,0);
ecx=M8(eax,0);
eax=eax+ebx;
edx=edx+ecx;
ecx=M8(esi,0);
esi=esi+ebx;
ecx=(ecx+ecx*4);
ecx=(ecx+4);
edx=(edx+edx*2);
ecx=(edx+ecx*2);
edx=M32(ebp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M8(edi+edx,0)=(u8)ecx;
edi=edi+M32(ebp,28);
ecx=M32(ebp,12);
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255b6d1;}
L255b701:;
esi=M32(esp,0);esp+=4;
L255b702:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_255b710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255b710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
eax=eax+eax;
esi=edi;
M32(ebp,12)=eax;
esi=esi*M32(ebp,36);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255b742;}
L255b72c:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
L255b733:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+M32(ebp,12);
M8(eax+ebx,0)=(u8)ecx;
eax=eax+edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255b733;}
L255b741:;
ebx=M32(esp,0);esp+=4;
L255b742:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_255b750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255b750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
esi=0;
eax=edi;
M32(ebp-0x4u,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,8);
ecx=ecx+eax;
M32(ebp,8)=esi;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
eax=M32(ebp,28);
eax=eax*M32(ebp,36);
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
M32(ebp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255b7d0;}
L255b785:;
edx=(u8)(ebx>>8);
edx=edx*esi;
eax=(u8)ebx;
eax=eax*M32(ebp-0x4u,0);
esi=esi+M32(ebp,16);
edx=edx+M32(ebp-0x8u,0);
eax=eax+edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b79c);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(ebp,24);
edx=M32(ebp,8);
M8(edx+edi,0)=(u8)eax;
edi=M32(ebp,32);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255b7be;}
L255b7ae:;
eax=M32(ebp,12);
L255b7b1:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
esi=esi-edi;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(ecx+eax,0))<<8);
ecx=ecx+eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L255b7b1;}
L255b7be:;
edx=edx+M32(ebp,28);
eax=edi;
eax=eax-esi;
M32(ebp,8)=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=M32(ebp,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255b785;}
L255b7d0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_255b7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L255b7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,12);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ebx=M32(edi,0);
eax=ebx;
eax=eax*M32(ebp,28);
edi=M32(edi,4);
ecx=edi;
ecx=ecx*M32(ebp,36);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+M32(ebp,24);
{u32 d=M32(ebp,24);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b80c);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
ecx=M32(ebp,32);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255b81d);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,52);esp-=4;M32(esp,0)=t;}
CP(0x255b849)g_esp=esp;eax=f_255b290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4u,0);
esp=esp+0x3cu;
ebx=M32(ebp-0x8u,0);
{u32 a=edx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b88a;}
L255b856:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255b88a;}
L255b85c:;

L255b860:;
ecx=M32(esi,16);
eax=M32(esi,0);
ecx=ecx*edi;
eax=eax-edx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
ecx=ecx+edx;
ecx=ecx+M32(esi,52);
eax=M8(ecx-0x2u,0);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x1u);
esp-=4;M32(esp,0)=eax;
CP(0x255b87f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b860;}
L255b88a:;
eax=M32(esi,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b8c6;}
L255b891:;
edi=(ebx-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b8c6;}
L255b898:;
eax=(ebx-0x2u);
M32(ebp,12)=eax;

L255b8a0:;
eax=M32(esi,0);
edx=M32(esi,16);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
eax=edx;
edx=edx*edi;
eax=eax*M32(ebp,12);
edx=edx+M32(esi,52);
eax=eax+M32(esi,52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x255b8bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b8a0;}
L255b8c6:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=ebx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=eax;
M32(ebp,12)=ecx;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,56);esp-=4;M32(esp,0)=t;}
CP(0x255b911)g_esp=esp;eax=f_255b290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x3cu;
{u32 a=ebx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b94a;}
L255b919:;
edi=0;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255b94a;}
L255b920:;
ecx=M32(esi,36);
eax=M32(esi,20);
ecx=ecx*edi;
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
ecx=ecx+M32(esi,56);
eax=M8(ecx+ebx-0x2u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x1u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x255b941)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b920;}
L255b94a:;
ecx=M32(ebp,12);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b995;}
L255b952:;
eax=M32(esi,4);
edi=(ecx-0x1u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b995;}
L255b961:;
ebx=(ecx-0x2u);
L255b964:;
edx=M32(esi,36);
eax=ebx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=eax*edx;
edx=edx*edi;
eax=eax+M32(esi,56);
edx=edx+M32(esi,56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x255b97f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(u32)((i32)eax>>31);
esp=esp+0xcu;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b964;}
L255b98f:;
ebx=M32(ebp-0x8u,0);
ecx=M32(ebp,12);
L255b995:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
CP(0x255b9c6)g_esp=esp;eax=f_255b290(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x3cu;
{u32 a=ebx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255b9ff;}
L255b9ce:;
edi=0;
{u32 a=M32(esi,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255b9ff;}
L255b9d5:;
ecx=M32(esi,36);
eax=M32(esi,20);
ecx=ecx*edi;
eax=eax-ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
ecx=ecx+M32(esi,60);
eax=M8(ecx+ebx-0x2u,0);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x1u);
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
CP(0x255b9f6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0xcu;
{u32 a=edi,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255b9d5;}
L255b9ff:;
ecx=M32(ebp,12);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255ba4b;}
L255ba07:;
eax=M32(esi,4);
edi=(ecx-0x1u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255ba4b;}
L255ba16:;
ebx=(ecx-0x2u);

L255ba20:;
edx=M32(esi,36);
eax=ebx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
eax=eax*edx;
edx=edx*edi;
eax=eax+M32(esi,60);
edx=edx+M32(esi,60);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x255ba3b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,4);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(u32)((i32)eax>>31);
esp=esp+0xcu;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255ba20;}
L255ba4b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255ba60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L255ba60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ebx=M32(esi+0x1c2d0u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L255ba81;}
L255ba76:;
eax=M32(esi+0x206acu,0);
M32(ebp,8)=eax;
goto L255ba84;
L255ba81:;
M32(ebp,8)=ebx;
L255ba84:;
eax=M32(esi+0x23168u,0);
eax=eax+M32(esi+0x2316cu,0);
edi=M32(esi+0x23164u,0);
edi=edi+M32(esi+0x23160u,0);
ecx=M32(esi+0x1aae0u,0);
edi=edi+eax;
ecx=ecx*M32(esi+0x1aadcu,0);
M32(ebp-0x8u,0)=eax;
eax=M32(esi+0x24e44u,0)*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255bab6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255bac7;}
L255babe:;
eax=M32(ebp-0x8u,0)*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255bac3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L255bac9;
L255bac7:;
eax=0;
L255bac9:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(esi+0x23134u,0);
edi=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255bb73;}
L255bae6:;
eax=M32(esi+0x23170u,0);
ecx=0xeu;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp,8);
ecx=M32(ecx*4+0x28dc750u,0);
ecx=ecx*M32(eax*4+0x28dbfa8u,0);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x51eb851fu;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
ecx=ecx*M32(edi*4+0x28dc5a8u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(esi+0x23190u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bb4a;}
L255bb3c:;
{u32 a=M32(esi+0x23120u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bb4a;}
L255bb45:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L255bb4a:;
ecx=M32(ebp,8);
ecx=M32(ecx*4+0x28dc3a8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bb5e;}
L255bb58:;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255bb6a;}
L255bb5e:;
edx=0x6eu;
ecx=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
L255bb6a:;
M32(esi+0x23100u,0)=ecx;
ecx=M32(ebp-0x4u,0);
L255bb73:;
eax=M32(esi+0x206e8u,0);
M32(esi+0x206ccu,0)=eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bbee;}
L255bb84:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255bbee;}
L255bb89:;
ecx=M32(esi+0x23100u,0);
{u32 a=ecx,b=0x2eeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bb9e;}
L255bb97:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi+0x206ccu,0)=eax;
L255bb9e:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bbad;}
L255bba6:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi+0x206ccu,0)=eax;
L255bbad:;
{u32 a=ecx,b=0x4e2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bbbc;}
L255bbb5:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi+0x206ccu,0)=eax;
L255bbbc:;
{u32 a=ecx,b=0x5dcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255bbcb;}
L255bbc4:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi+0x206ccu,0)=eax;
L255bbcb:;
ecx=M32(edi*4+0x28dc7a0u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bbde;}
L255bbd6:;
M32(esi+0x206ccu,0)=ecx;
eax=ecx;
L255bbde:;
ecx=M32(esi+0x206e4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bbee;}
L255bbe8:;
M32(esi+0x206ccu,0)=ecx;
L255bbee:;
{u32 a=M32(esi+0x23134u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255bc01;}
L255bbf7:;
M32(esi+0x1c4a0u,0)=0x0u;
L255bc01:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255bc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L255bc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x255bc21)g_esp=esp;f_24a26b0(0,0);esp+=4;
{u32 a=M32(esi+0x1c2d0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255bc75;}
L255bc2a:;
eax=M32(esi+0x1c30cu,0);
ecx=M32(esi+0x1aad8u,0);
x0=v_d(M32(eax*4+0x28dbba8u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esi+0x206b8u,0)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bc6a;}
L255bc5f:;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
goto L255bd96;
L255bc6a:;
eax=eax*ecx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L255bd96;
L255bc75:;
{u32 a=M32(esi+0x23134u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bc89;}
L255bc7e:;
eax=M32(esi+0x2070cu,0);
goto L255bd96;
L255bc89:;
{u32 a=M32(esi+0x1c124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bccf;}
L255bc92:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(esi+0x1c2a4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x1c2a0u,0);esp-=4;M32(esp,0)=t;}
CP(0x255bca7)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
ebx=edx;
eax=M32(esi+0x1c264u,0);
eax=(eax+eax*2);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L255bd9b;}
L255bcbe:;
if(!(0||((i32)fr==0))){goto L255bcc8;}
L255bcc0:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255bd9b;}
L255bcc8:;
ebx=0;
goto L255bd99;
L255bccf:;
{u8 a=M8(esi+0x1aad4u,0),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L255bce0;}
L255bcd8:;
ecx=M32(esi+0x2074cu,0);
goto L255bce6;
L255bce0:;
ecx=M32(esi+0x20740u,0);
L255bce6:;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_q(M64(esi+0x20720u,0));
if((fa!=fb)){goto L255bd16;}
L255bcf7:;
x0=x1;
edx=0x20u;
x0=S_addsd(x0,x1);
x0=S_subsd(x0,v_q(M64(0x28cd0c0u,0)));
eax=S_tt(v_g(x0));
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
goto L255bd1b;
L255bd16:;
eax=0x20u;
L255bd1b:;
ecx=M32(ecx*4+0x28dc1a8u,0);
x1=S_mulsd(x1,v_q(M64(0x39902e0u,0)));
ecx=ecx*eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esi+0x1c538u,0);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L255bd7f;}
L255bd60:;
ecx=ecx*edi;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_divsd(x0,x1);
edi=S_tt(v_g(x0));
L255bd7f:;
eax=0x10u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=(edi+16);
eax=eax*M32(esi+0x2070cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L255bd96:;
edx=(u32)((i32)eax>>31);
ebx=edx;
L255bd99:;
edi=eax;
L255bd9b:;
edx=M32(esi+0x1c274u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255bdcb;}
L255bda5:;
ecx=M32(esi+0x2070cu,0);
eax=0x51eb851fu;
ecx=ecx*edx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(0){goto L255bdcb;}
L255bdbc:;
if(!(0||((i32)fr==0))){goto L255bdc2;}
L255bdbe:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255bdcb;}
L255bdc2:;
edi=edx;
M32(ebp-0x4u,0)=0x0u;
L255bdcb:;
{u32 a=M32(esi+0x23134u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x206a0u,0)=edi;
if((fa==fb)){goto L255bde6;}
L255bdda:;
eax=M32(esi+0x2079cu,0);
M32(esi+0x207a0u,0)=eax;
L255bde6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255bdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255bdf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx+0x2070cu,0);
esi=ecx;
eax=M32(ebx+0x25180u,0);
M32(ebp-0x4u,0)=ecx;
M32(ebp,8)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255be2a;}
L255be14:;
eax=eax*0xd0u;
esi=M32(eax+ebx+0x251c8u,0);
M32(ebp,8)=esi;
M32(ebx+0x2070cu,0)=esi;
L255be2a:;
ecx=M32(ebx+0x23134u,0);
edi=0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255be4d;}
L255be37:;
edi=M32(ebx+0x20710u,0);
eax=M32(ebx+0x20714u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
goto L255be5d;
L255be4d:;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edi=eax;}
L255be5d:;
eax=M32(ebx+0x1b844u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255be9b;}
L255be67:;
{u32 a=M32(ebx+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255be9b;}
L255be70:;
edx=(ebx+0x206a0u);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255be91;}
L255be7b:;
esi=M32(ebx+0x24548u,0);
M32(ebp,8)=esi;
M32(ebx+0x2070cu,0)=esi;
M32(edx,0)=esi;
goto L255bff0;
L255be91:;
esi=M32(edx,0);
M32(ebp,8)=esi;
goto L255bff0;
L255be9b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bead;}
L255bea0:;
edx=(ebx+0x206a0u);
M32(edx,0)=esi;
goto L255bff0;
L255bead:;
edx=M32(ebx+0x206dcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255bee7;}
L255beb7:;
eax=M32(ebx+0x206e0u,0);
ecx=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
ecx=ecx-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
edx=edx-ecx;
esi=esi-ecx;
M32(ebx+0x206dcu,0)=edx;
edx=(ebx+0x206a0u);
M32(edx,0)=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255beef;}
L255bee1:;
M32(edx,0)=edi;
esi=edi;
goto L255beef;
L255bee7:;
edx=(ebx+0x206a0u);
M32(edx,0)=esi;
L255beef:;
ecx=M32(ebx+0x206d4u,0);
eax=esi;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255bf28;}
L255befe:;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bf28;}
L255bf05:;
eax=M32(ebx+0x206d8u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=esi;
ecx=ecx-edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=esi;
{u32 t=(ebx+0x206d4u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
M32(ebp-0x8u,0)=eax;
M32(edx,0)=eax;
L255bf28:;
ecx=M32(ebx+0x23100u,0);
esi=eax;
M32(ebp,8)=esi;
{u32 a=ecx,b=0x96u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255bfe4;}
L255bf3f:;
{u32 a=M32(ebx+0x206ccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if(((i32)fa<=(i32)fb)){goto L255bfe4;}
L255bf4f:;
{u32 a=M32(ebx+0x206d0u,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=esi;
if(((i32)fa<(i32)fb)){goto L255bfe4;}
L255bf5f:;
edx=(ecx-0x64u);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255bf71;}
L255bf6a:;
edx=0x1u;
goto L255bf7b;
L255bf71:;
ecx=0xau;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
L255bf7b:;
ecx=eax;
esi=M32(ebx+0x206d0u,0);
ecx=ecx*edx;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebx+0x206c8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255bfd5;}
L255bfaf:;
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=(ecx+ecx*4);
esi=esi*edx;
ecx=ecx+ecx;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=esi;}
esi=M32(ebp-0x8u,0);
esi=esi+eax;
goto L255bfd9;
L255bfd5:;
esi=ecx;
esi=esi-edx;
L255bfd9:;
edx=(ebx+0x206a0u);
M32(ebp,8)=esi;
M32(edx,0)=esi;
L255bfe4:;
ecx=M32(ebx+0x23134u,0);
eax=M32(ebx+0x1b844u,0);
L255bff0:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255bffb;}
L255bff4:;
esi=edi;
M32(edx,0)=edi;
M32(ebp,8)=esi;
L255bffb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255c005;}
L255bfff:;
M32(ebx+0x20718u,0)=esi;
L255c005:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255c31d;}
L255c00d:;
{u32 a=M32(ebx+0x20758u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255c2f8;}
L255c019:;
esi=M32(ebx+0x1c2a8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x64u;
{u32 t=M32(ebx+0x1c2acu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x255c02e)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx+0x1c2acu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebx+0x20770u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebx+0x20774u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c136;}
L255c04c:;
if(((i32)fa>(i32)fb)){goto L255c056;}
L255c04e:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255c136;}
L255c056:;
{u32 a=M32(ebx+0x2077cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c136;}
L255c062:;
if(((i32)fa>(i32)fb)){goto L255c070;}
L255c064:;
{u32 a=M32(ebx+0x20778u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255c136;}
L255c070:;
edx=0;
{u32 a=M32(ebx+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c099;}
L255c07b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c099;}
L255c07f:;
if(((i32)fa>(i32)fb)){goto L255c085;}
L255c081:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255c099;}
L255c085:;
{u32 b=esi,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
goto L255c0d4;
L255c099:;
{u32 a=M32(ebx+0x2077cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c0db;}
L255c0a1:;
eax=M32(ebx+0x20778u,0);
if(((i32)fa>(i32)fb)){goto L255c0ad;}
L255c0a9:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255c0db;}
L255c0ad:;
edi=M32(ebx+0x20750u,0);
esi=M32(ebx+0x20754u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
{u32 t=M32(ebx+0x2077cu,0);esp-=4;M32(esp,0)=t;}
{u32 n=3,b=edi,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
esp-=4;M32(esp,0)=eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x255c0d0)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
L255c0d4:;
CP(0x255c0d9)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L255c0db:;
eax=M32(ebx+0x1c29cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c0ee;}
L255c0e5:;
ecx=0;
eax=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L255c0ee:;
ecx=M32(ebp,8);
ecx=ecx*eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax+M32(ebp,8);
{u32 a=M32(ebx+0x2312cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx+0x206a0u,0)=eax;
if((fa==fb)){goto L255c2b7;}
L255c11b:;
{u32 a=M32(ebx+0x20748u,0),b=0x96u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c2b7;}
L255c12b:;
eax=M32(ebx+0x20740u,0);
goto L255c2bd;
L255c136:;
edx=0;
{u32 a=M32(ebx+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c15e;}
L255c141:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c15e;}
L255c145:;
if(((i32)fa<(i32)fb)){goto L255c14b;}
L255c147:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255c15e;}
L255c14b:;
{u32 b=edi,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x255c15c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
goto L255c1a1;
L255c15e:;
ecx=M32(ebx+0x2077cu,0);
eax=M32(ebx+0x20778u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L255c1a3;}
L255c16e:;
if(((i32)fr<0)){goto L255c174;}
L255c170:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L255c1a3;}
L255c174:;
edi=M32(ebx+0x20750u,0);
esi=M32(ebx+0x20754u,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffff9cu;
esp-=4;M32(esp,0)=ecx;
{u32 n=3,b=edi,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
esp-=4;M32(esp,0)=eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
CP(0x255c192)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255c19b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebx+0x20770u,0);
L255c1a1:;
edx=eax;
L255c1a3:;
eax=M32(ebx+0x1c298u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c1b6;}
L255c1ad:;
ecx=0;
eax=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L255c1b6:;
esi=M32(ebp,8);
ecx=esi;
ecx=ecx*eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi-eax;
{u32 a=M32(ebx+0x2312cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx+0x206a0u,0)=esi;
if((fa==fb)){goto L255c2b7;}
L255c1e4:;
{u32 a=M32(ebx+0x20748u,0),b=0x96u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c2b7;}
L255c1f4:;
{u32 a=M32(ebx+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx+0x20778u,0);
eax=M32(ebx+0x2077cu,0);
if((fa!=fb)){goto L255c221;}
L255c209:;
esi=M32(ebx+0x20774u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c221;}
L255c213:;
if(((i32)fa<(i32)fb)){goto L255c219;}
L255c215:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255c221;}
L255c219:;
ecx=M32(ebx+0x20770u,0);
goto L255c223;
L255c221:;
esi=eax;
L255c223:;
eax=M32(ebx+0x1c2acu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c2a9;}
L255c22d:;
edi=M32(ebx+0x1c2a8u,0);
if(((i32)fa<(i32)fb)){goto L255c239;}
L255c235:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255c2a9;}
L255c239:;
edx=edi;
{u32 n=2,b=eax,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=edx;
edx=M32(ebx+0x2079cu,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c2af;}
L255c255:;
if(((i32)fa>(i32)fb)){goto L255c25c;}
L255c257:;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255c2af;}
L255c25c:;
eax=edx;
eax=eax-M32(ebx+0x20740u,0);
{u32 b=M32(ebp,8),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=(u32)((i32)eax>>31);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0xcu,0),a=esi;u32 r=(u32)(a-b-c);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255c274)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx+0x1c2acu,0);
ecx=edi;
{u32 n=1,b=ecx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
ecx=ecx+ecx;
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(ebx+0x1c2acu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=2,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255c29c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x8u,0);
edx=edx-eax;
M32(ebx+0x207a0u,0)=edx;
goto L255c2c3;
L255c2a9:;
edx=M32(ebx+0x20740u,0);
L255c2af:;
M32(ebx+0x207a0u,0)=edx;
goto L255c2c3;
L255c2b7:;
eax=M32(ebx+0x2079cu,0);
L255c2bd:;
M32(ebx+0x207a0u,0)=eax;
L255c2c3:;
ecx=M32(ebx+0x207a4u,0);
eax=M32(ebx+0x207a0u,0);
M32(ebx+0x207a8u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c2e2;}
L255c2d9:;
eax=(ecx+1);
M32(ebx+0x207a0u,0)=eax;
L255c2e2:;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c304;}
L255c2e7:;
M32(ebx+0x207a0u,0)=0x7fu;
eax=0x7fu;
goto L255c304;
L255c2f8:;
eax=M32(ebx+0x2079cu,0);
M32(ebx+0x207a0u,0)=eax;
L255c304:;
{u32 a=M32(ebx+0x1c294u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c31d;}
L255c30d:;
ecx=M32(ebx+0x207acu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255c31d;}
L255c317:;
M32(ebx+0x207a0u,0)=ecx;
L255c31d:;
{u32 a=M32(ebx+0x207b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255c42a;}
L255c32a:;
{u32 a=M32(ebx+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c42a;}
L255c337:;
{u32 a=M32(ebx+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255c42a;}
L255c344:;
{u32 a=M32(ebx+0x20774u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c42a;}
L255c351:;
if(((i32)fa<(i32)fb)){goto L255c360;}
L255c353:;
{u32 a=M32(ebx+0x20770u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255c42a;}
L255c360:;
eax=M32(ebx+0x20710u,0);
ecx=M32(ebx+0x1c2b0u,0);
edx=(u32)((i32)eax>>31);
{u32 b=M32(ebx+0x20778u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
M32(ebx+0x207b4u,0)=0x1u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx+0x2077cu,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebx+0x20778u,0)=eax;
M32(ebx+0x2077cu,0)=edx;
{u32 a=edx,b=M32(ebx+0x1c2b4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c3ac;}
L255c397:;
if(((i32)fa>(i32)fb)){goto L255c39d;}
L255c399:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255c3ac;}
L255c39d:;
eax=ecx;
edx=(u32)((i32)eax>>31);
M32(ebx+0x20778u,0)=eax;
M32(ebx+0x2077cu,0)=edx;
L255c3ac:;
M32(ebx+0x20770u,0)=eax;
eax=M32(ebx+0x1c340u,0);
M32(ebx+0x20774u,0)=edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255c42a;}
L255c3c3:;
esi=M32(ebx+0x25180u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255c42a;}
L255c3ce:;
eax=esi*0xd0u;
ecx=(ebx+0x251d8u);
ecx=ecx+eax;

L255c3e0:;
x0=v_d(M32(ecx-0x48u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_divsd(x0,v_q(M64(ecx-0x50u,0)));
eax=S_tt(v_g(x0));
edx=(u32)((i32)eax>>31);
{u32 t=(ecx);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,0);
{u32 t=(ecx+4),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edi=M32(ecx,4);
edx=M32(ecx-0x30u,0);
{u32 a=edi,b=M32(ecx-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c415;}
L255c405:;
if(((i32)fa>(i32)fb)){goto L255c40b;}
L255c407:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255c415;}
L255c40b:;
edi=M32(ecx-0x2cu,0);
eax=edx;
M32(ecx,0)=edx;
M32(ecx,4)=edi;
L255c415:;
M32(ecx-0x8u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx-0x4u,0)=edi;
ecx=ecx+0xd0u;
{u32 a=esi,b=M32(ebx+0x1c340u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255c3e0;}
L255c42a:;
{u32 a=M32(ebx+0x1c320u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c65b;}
L255c437:;
{u32 a=M32(ebx+0x206ccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c65b;}
L255c444:;
{u32 a=M32(ebx+0x207b4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c65b;}
L255c451:;
{u32 a=M32(ebx+0x23268u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c5f9;}
L255c45e:;
edi=M32(ebx+0x1c2d0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L255c46e;}
L255c468:;
edi=M32(ebx+0x206acu,0);
L255c46e:;
eax=M32(ebx+0x23168u,0);
eax=eax+M32(ebx+0x2316cu,0);
esi=M32(ebx+0x23164u,0);
esi=esi+M32(ebx+0x23160u,0);
ecx=M32(ebx+0x1aae0u,0);
esi=esi+eax;
ecx=ecx*M32(ebx+0x1aadcu,0);
M32(ebp,8)=eax;
eax=M32(ebx+0x24e44u,0)*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255c4a0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255c4b1;}
L255c4a8:;
eax=M32(ebp,8)*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255c4ad);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L255c4b3;
L255c4b1:;
eax=0;
L255c4b3:;
{u32 a=M32(ebx+0x23124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255c4ea;}
L255c4bc:;
edx=M32(ebx+0x23134u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255c4db;}
L255c4c6:;
{u32 a=M32(ebx+0x23170u,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c4e0;}
L255c4cf:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c4ea;}
L255c4d9:;
goto L255c4e0;
L255c4db:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c4ea;}
L255c4e0:;
M32(ebx+0x1b840u,0)=0x1u;
L255c4ea:;
{u32 a=M32(ebx+0x1b840u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c65b;}
L255c4f7:;
{u32 a=M32(ebx+0x23128u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255c509;}
L255c500:;
esp-=4;M32(esp,0)=ebx;
CP(0x255c506)g_esp=esp;eax=f_255ba60(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L255c509:;
{u32 a=M32(ebx+0x1c4a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c5d3;}
L255c516:;
{u32 a=M32(ebx+0x1c2d0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255c596;}
L255c51f:;
{u32 a=M32(ebx+0x23134u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c533;}
L255c528:;
eax=M32(ebx+0x2070cu,0);
goto L255c5d5;
L255c533:;
ecx=M32(ebx+0x206ccu,0);
esi=M32(ebx+0x23100u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=ecx*0x64u;
edi=(esi-0x64u);
edi=edi+eax;
eax=M32(ebx+0x20718u,0);
eax=eax*ecx;
M32(ebp,8)=eax;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c57d;}
L255c55c:;

L255c560:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=eax;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c560;}
L255c57a:;
eax=M32(ebp,8);
L255c57d:;
ecx=eax;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c58e;}
L255c586:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255c587);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax*esi;
goto L255c5d5;
L255c58e:;
eax=eax*esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255c592);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
goto L255c5d5;
L255c596:;
x0=v_q(M64(0x3990480u,0));
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebx+0x1aad8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
CP(0x255c5b4)g_esp=esp;eax=f_255c670(0,0);esp+=4;
ecx=eax;
esp=esp+0x14u;
ecx=ecx*M32(ebx+0x23100u,0);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L255c5d5;
L255c5d3:;
eax=0;
L255c5d5:;
ecx=(ebx+0x206a0u);
M32(ecx,0)=eax;
eax=M32(ebx+0x206ccu,0);
edi=M32(esp,0);esp+=4;
M32(ebx+0x206d0u,0)=eax;
eax=M32(ebp-0x4u,0);
esi=M32(esp,0);esp+=4;
M32(ebx+0x2070cu,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255c5f9:;
ecx=M32(ebx+0x1c278u,0);
eax=0x64u;
edi=M32(ebx+0x2326cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebx+0x206e8u,0)=edi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx+0x23270u,0)=eax;
eax=M32(ebx+0x1aad8u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebx+0x23208u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c64f;}
L255c62b:;
ecx=ecx+0x64u;
M32(ebx+0x1b840u,0)=0x1u;
ecx=ecx*M32(ebx+0x206a0u,0);
eax=0x51eb851fu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebx+0x206a0u,0)=edx;
L255c64f:;
M32(ebx+0x206ccu,0)=edi;
M32(ebx+0x206d0u,0)=edi;
L255c65b:;
eax=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx+0x2070cu,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255c670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L255c670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,16);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
x0=v_d(M32(eax*4+0x28dbba8u,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(ebp,20)));
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c6ad;}
L255c6a5:;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L255c6ad:;
eax=eax*ecx;
{u32 n=9;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255c6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255c6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
CP(0x255c6cc)g_esp=esp;f_24a26b0(0,0);esp+=4;
esi=M32(ebp,8);
{u32 a=M32(esi+0x23134u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255c7fa;}
L255c6dc:;
ecx=M32(esi+0x206a4u,0);
eax=M32(esi+0x2070cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255c7fa;}
L255c6f0:;
ecx=ecx-eax;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(esi+0x206dcu,0);
if((fa>fb)){goto L255c726;}
L255c702:;
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(esi+0x206d4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx*8);
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
ecx=(edx+eax);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L255c726:;
{u32 a=M32(esi+0x206f0u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+ecx);
M32(esi+0x206dcu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
if((fa!=fb)){goto L255c77f;}
L255c73f:;
{u32 a=M32(esi+0x206f4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c77f;}
L255c748:;
eax=M32(esi+0x1c288u,0);
edi=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=edi;
if(((i32)fr>0)){edx=eax;}
{u32 a=M32(esi+0x1c284u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=S_tt(MD(esi+0x20720u,0));
ecx=(eax*2+1);
if((fa==fb)){goto L255c777;}
L255c772:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=edx;}
L255c777:;
M32(esi+0x20708u,0)=ecx;
goto L255c7e5;
L255c77f:;
eax=M32(esi+0x1c538u,0);
ecx=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr==0)){ecx=eax;}
ebx=(esi+0x206fcu);
eax=0;
esi=ecx;
L255c7a1:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255c7aa;}
L255c7a6:;
edi=M32(ebx,0);
goto L255c7ac;
L255c7aa:;
edi=esi;
L255c7ac:;
M32(ebx-0x4u,0)=edi;
ebx=ebx+0x4u;
edx=M32(eax*4+0x28dc73cu,0);
ecx=edx;
ecx=ecx*edi;
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x4u,0);
edi=edi+ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+edx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c7a1;}
L255c7d4:;
eax=edi;
esi=M32(ebp,8);
edx=0;
edi=0x1u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x255c7e0);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=M32(esp,0);esp+=4;
ecx=eax;
L255c7e5:;
eax=M32(esi+0x206dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(u32)((i32)eax>>31);
if(((i32)fr==0)){ecx=edi;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255c7f1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(esp,0);esp+=4;
M32(esi+0x206e0u,0)=eax;
L255c7fa:;
{u32 t=(esi+0x206f0u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(esi+0x1c538u,0)=0x0u;
{u32 t=(esi+0x206f4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255c820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255c820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(ecx+0x1c2d0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c845;}
L255c833:;
eax=M32(ebp,16);
M32(edi,0)=0x0u;
edi=M32(esp,0);esp+=4;
M32(eax,0)=0x7fffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255c845:;
{u32 a=M32(ecx+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L255c96c;}
L255c854:;
{u32 a=M32(ecx+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L255c96c;}
L255c861:;
{u32 a=M32(ecx+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c96c;}
L255c86e:;
{u32 a=M32(ecx+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c96c;}
L255c87b:;
ebx=M32(ecx+0x1c294u,0);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c948;}
L255c88a:;
ebx=M32(ecx+0x1c2b0u,0);
esi=M32(ecx+0x1c2a8u,0);
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ecx+0x1c2b4u,0);
edx=M32(ecx+0x1c2acu,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 n=1,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ecx+0x20774u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255c8ea;}
L255c8b4:;
if(((i32)fa>(i32)fb)){goto L255c8c0;}
L255c8b6:;
eax=M32(ecx+0x20770u,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255c8f0;}
L255c8c0:;
eax=M32(ecx+0x206a0u,0);
esi=M32(ebp,16);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ecx+0x206a0u,0);
eax=(eax+eax*2);
eax=eax+eax;
goto L255c992;
L255c8ea:;
eax=M32(ecx+0x20770u,0);
L255c8f0:;
{u32 n=1,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(ecx+0x20774u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255c928;}
L255c8fe:;
if(((i32)fa<(i32)fb)){goto L255c904;}
L255c900:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L255c928;}
L255c904:;
eax=M32(ecx+0x206a0u,0);
esi=M32(ebp,16);
eax=(eax+eax*4);
eax=eax+eax;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ecx+0x206a0u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L255c992;
L255c928:;
eax=M32(ecx+0x206a0u,0)*0xbu;
esi=M32(ebp,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ecx+0x206a0u,0);
L255c943:;
eax=(eax+eax*4);
goto L255c992;
L255c948:;
eax=M32(ecx+0x206a0u,0)*0xbu;
esi=M32(ebp,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
eax=M32(ecx+0x206a0u,0);
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255c943;}
L255c968:;
eax=eax+eax;
goto L255c992;
L255c96c:;
eax=M32(ecx+0x206a0u,0);
esi=M32(ebp,16);
eax=(eax+eax*8);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi,0)=eax;
ecx=M32(ecx+0x206a0u,0);
eax=(ecx*8);
eax=eax-ecx;
L255c992:;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edi,0)=eax;
{u32 t=(esi),b=0xc8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi);u32 b=0xffffff38u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(!((i32)fr<0)){goto L255c9b3;}
L255c9ad:;
M32(edi,0)=0x0u;
L255c9b3:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255c9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L255c9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255cbb1;}
L255c9d4:;
{u32 a=M32(esi+0x1c27cu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ca14;}
L255c9dd:;
{u32 a=M32(esi+0x207b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255cbb1;}
L255c9ea:;
x0=v_q(M64(0x3990078u,0));
{double a=v_g(x0),b=MD(esi+0x206b0u,0);da=a;db=b;}
if((!(da>db))){goto L255cbb1;}
L255ca00:;
eax=S_tt(MD(esi+0x20760u,0));
{u32 a=M32(esi+0x23264u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255cbb1;}
L255ca14:;
eax=M32(esi+0x2079cu,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi+0x20710u,0);
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
edi=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp,8)=eax;
eax=M32(esi+0x1aad8u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x18f64u,0);esp-=4;M32(esp,0)=t;}
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 t=M32(esi+0x18f60u,0);esp-=4;M32(esp,0)=t;}
edi=edi+edi;
CP(0x255ca4c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi+0x207b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ca5f;}
L255ca55:;
{u32 a=eax,b=0xc800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255ca5f;}
L255ca5c:;
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L255ca5f:;
ecx=M32(ebp,8);
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255cb9a;}
L255ca6b:;
{u32 a=M32(esi+0x206a4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255cb9a;}
L255ca77:;
{u32 a=eax,b=0xc80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255cb9a;}
L255ca82:;
ecx=M32(esi+0x1c2a8u,0);
edx=M32(esi+0x1c2acu,0);
M32(esi+0x23260u,0)=0x1u;
M32(esi+0x20770u,0)=ecx;
M32(esi+0x20774u,0)=edx;
M32(esi+0x20778u,0)=ecx;
M32(esi+0x2077cu,0)=edx;
{u32 a=ebx,b=0x3fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255cac6;}
L255cab8:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi+0x1aad8u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255cabb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L255cad2;
L255cac6:;
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi+0x1aad8u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255cacc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L255cad2:;
x1=v_d(eax);
eax=M32(esi+0x2079cu,0);
x1=S_cvtdq2pd(x1,x1);
x0=v_d(M32(eax*4+0x28dbda8u,0));
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,x0);
x0=v_q(M64(esi+0x206b0u,0));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L255cb0f;}
L255caff:;
x0=S_addsd(x0,x0);
x0=S_minsd(x0,x1);
M64(esi+0x206b0u,0)=v_lo64(x0);
L255cb0f:;
x1=v_q(M64(0x39907d8u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L255cb25;}
L255cb1d:;
M64(esi+0x206b0u,0)=v_lo64(x1);
L255cb25:;
{u32 t=(esi+0x1c124u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+0x1c538u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+0x23254u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi+0x1c340u,0);
M32(esi+0x23264u,0)=0x0u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255cb90;}
L255cb4c:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255cb90;}
L255cb52:;
eax=(esi+0x2523cu);

L255cb60:;
M32(eax,4)=0x1u;
eax=(eax+208);
M32(eax-0xd0u,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_q(M64(esi+0x206b0u,0));
M64(eax-0xfcu,0)=v_lo64(x0);
{u32 a=ecx,b=M32(esi+0x1c340u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L255cb60;}
L255cb90:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255cb9a:;
{u32 t=(esi+0x23264u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(esi+0x23260u,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255cbb1:;
{u32 t=(esi+0x23264u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(esi+0x23260u,0)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255cbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L255cbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 a=M32(esi+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cbf1;}
L255cbe1:;
CP(0x255cbe6)g_esp=esp;eax=f_255bc10(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L255cbe9:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255cbf1:;
CP(0x255cbf6)g_esp=esp;eax=f_255bdf0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(esi+0x207b4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255cbe9;}
L255cc02:;
M32(esi+0x207b4u,0)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255cc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L255cc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi+0x23260u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esi+0x207a0u,0);
if((fa!=fb)){goto L255cc4a;}
L255cc38:;
eax=M32(esi+0x2079cu,0);
edi=M32(esp,0);esp+=4;
M32(esi+0x207a0u,0)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255cc4a:;
eax=M32(esi+0x1c2d0u,0);
ecx=M32(esi+0x1aaccu,0);
M32(esi+0x19084u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L255cccd;}
L255cc64:;
edi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255cc78;}
L255cc6a:;
edi=M32(esi+0x1c30cu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255cc78:;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ce40;}
L255cc85:;
{u32 a=M32(esi+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255cca5;}
L255cc8e:;
{u32 a=M32(esi+0x23270u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cca5;}
L255cc97:;
edi=M32(esi+0x1c308u,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255cca5:;
{u32 a=M32(esi+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ce40;}
L255ccb2:;
{u32 a=M32(esi+0x23270u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ce40;}
L255ccbf:;
edi=M32(esi+0x1c310u,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L255cccd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255ccdb;}
L255ccd1:;
x1=v_q(M64(esi+0x206b8u,0));
goto L255cd11;
L255ccdb:;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cd09;}
L255cce4:;
{u32 a=M32(esi+0x23270u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cd09;}
L255cced:;
{u32 a=M32(esi+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ccff;}
L255ccf6:;
{u32 a=M32(esi+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255cd09;}
L255ccff:;
x1=v_q(M64(esi+0x206c0u,0));
goto L255cd11;
L255cd09:;
x1=v_q(M64(esi+0x206b0u,0));
L255cd11:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi+0x1aad8u,0);
{u32 a=eax,b=0x3fffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255cd2f;}
L255cd22:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255cd23);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=eax;
{u32 n=9;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,8)=ebx;
goto L255cd38;
L255cd2f:;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255cd33);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,8)=eax;
L255cd38:;
edx=M32(esi+0x207a8u,0);
x2=v_q(M64(0x39902e0u,0));
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
eax=(ecx*4+0x28dbba8u);
ecx=0x7fffffffu;

L255cd60:;
x0=v_d(M32(eax,0));
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x4u,0)=edx;
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,x2);
ebx=S_tt(v_g(x0));
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255cd8c;}
L255cd7c:;
ecx=ebx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx-M32(ebp,8);
eax=eax+0x4u;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255cd60;}
L255cd8a:;
goto L255cd9a;
L255cd8c:;
eax=M32(ebp,8);
edi=edx;
eax=eax-ebx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255cd9a;}
L255cd97:;
edi=(edx-0x1u);
L255cd9a:;
{u32 a=edi,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255ce3f;}
L255cda3:;
{u32 a=M32(esi+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_q(M64(0x3990458u,0));
if((fa==fb)){goto L255ce3f;}
L255cdb8:;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cdec;}
L255cdc1:;
{u32 a=M32(esi+0x23270u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cdec;}
L255cdca:;
{u32 a=M32(esi+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cde5;}
L255cdd3:;
{u32 a=M32(esi+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255cdec;}
L255cddc:;
{u32 a=M32(esi+0x1c4a4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255cdec;}
L255cde5:;
ecx=0x10u;
goto L255cdf1;
L255cdec:;
ecx=0xc0u;
L255cdf1:;
x2=v_q(M64(0x28dc938u,0));
eax=0;
x3=v_q(M64(0x28cd190u,0));
edx=M32(ebp,8);
L255ce06:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi+0x19084u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255ce19;}
L255ce11:;
M32(esi+0x19084u,0)=ecx;
eax=ecx;
L255ce19:;
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
ebx=S_tt(v_g(x0));
x0=x1;
x1=x3;
x0=S_addsd(x0,x2);
x1=S_minsd(x1,x0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255ce3f;}
L255ce3b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255ce06;}
L255ce3f:;
ebx=M32(esp,0);esp+=4;
L255ce40:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255ce50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L255ce50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x4000u;
eax=M32(esi+0x1c5f8u,0);
M32(esi+0x1c538u,0)=eax;
eax=M32(esi+0x1c600u,0);
M32(esi+0x1b830u,0)=eax;
eax=M32(esi+0x1c604u,0);
M32(esi+0x206ccu,0)=eax;
eax=M32(esi+0x1c5fcu,0);
M32(esi+0x206c8u,0)=eax;
x0=MV(esi+0x1c618u,0);
MV(esi+0x1c0fdu,0)=x0;
x0=MV(esi+0x1c628u,0);
MV(esi+0x1c10du,0)=x0;
eax=M32(esi+0x1c638u,0);
M32(esi+0x1c11du,0)=eax;
eax=M16(esi+0x1c63cu,0);
M16(esi+0x1c121u,0)=(u16)eax;
eax=(esi+0x1c640u);
esp-=4;M32(esp,0)=eax;
eax=(esi+0x2578cu);
esp-=4;M32(esp,0)=eax;
CP(0x255ced5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi+0x20640u,0);
esp=esp+0xcu;
M32(esi+0x1bcd3u,0)=eax;
eax=M16(esi+0x20644u,0);
M16(esi+0x1bcd7u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi+0x20646u,0));
M8(esi+0x1bcd9u,0)=(u8)eax;
x0=MV(esi+0x20650u,0);
MV(esi+0x18f38u,0)=x0;
eax=M32(esi+0x20660u,0);
M32(esi+0x18f48u,0)=eax;
x0=MV(esi+0x20664u,0);
MV(esi+0x18f4cu,0)=x0;
eax=M32(esi+0x20684u,0);
M32(esi+0x23170u,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_255cf40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L255cf40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x4000u;
eax=M32(esi+0x1c538u,0);
M32(esi+0x1c5f8u,0)=eax;
eax=M32(esi+0x1b830u,0);
M32(esi+0x1c600u,0)=eax;
eax=M32(esi+0x206ccu,0);
M32(esi+0x1c604u,0)=eax;
eax=M32(esi+0x206c8u,0);
M32(esi+0x1c5fcu,0)=eax;
x0=MV(esi+0x1c0fdu,0);
MV(esi+0x1c618u,0)=x0;
x0=MV(esi+0x1c10du,0);
MV(esi+0x1c628u,0)=x0;
eax=M32(esi+0x1c11du,0);
M32(esi+0x1c638u,0)=eax;
eax=M16(esi+0x1c121u,0);
M16(esi+0x1c63cu,0)=(u16)eax;
eax=(esi+0x2578cu);
esp-=4;M32(esp,0)=eax;
eax=(esi+0x1c640u);
esp-=4;M32(esp,0)=eax;
CP(0x255cfc5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi+0x1bcd3u,0);
esp=esp+0xcu;
M32(esi+0x20640u,0)=eax;
eax=M16(esi+0x1bcd7u,0);
M16(esi+0x20644u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi+0x1bcd9u,0));
M8(esi+0x20646u,0)=(u8)eax;
x0=MV(esi+0x18f38u,0);
MV(esi+0x20650u,0)=x0;
eax=M32(esi+0x18f48u,0);
M32(esi+0x20660u,0)=eax;
x0=MV(esi+0x18f4cu,0);
MV(esi+0x20664u,0)=x0;
eax=M32(esi+0x23170u,0);
M32(esi+0x20684u,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255d030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 df=0;
L255d030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebx+0x1a0a0u);
esp-=4;M32(esp,0)=eax;
CP(0x255d048)g_esp=esp;f_2588080(0,0);esp+=4;
x0=MV(0x28e5b38u,0);
ecx=(ebx+0x1c0fdu);
M32(ebp-0x8u,0)=0x1u;
M32(ebp-0x4u,0)=0x1u;
MV(ecx,0)=x0;
x0=MV(0x28e5b48u,0);
MV(ecx,16)=x0;
eax=M32(0x28e5b58u,0);
M32(ecx,32)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x28e5b5cu,0));
M16(ecx,36)=(u16)eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebx+0x13cccu);
esp-=4;M32(esp,0)=eax;
CP(0x255d094)g_esp=esp;eax=f_2589a20(ecx,0);esp+=4;
edi=(ebx+0x23a39u);
eax=M32(ebx+0x1aaf8u,0);
ecx=0x116u;
esi=(ebx+0x1bccau);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0x116u;
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
esp=esp+0x10u;
edx=edx&0x7u;
M8(edi,0)=M8(esi,0);esi+=(df?-1:1);edi+=(df?-1:1);
eax=eax+edx;
edi=(ebx+0x23e92u);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebx+0x23124u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebx+0x1bccau);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=0x116u;
M32(ebx+0x1b830u,0)=eax;
M8(edi,0)=M8(esi,0);esi+=(df?-1:1);edi+=(df?-1:1);
edi=(ebx+0x235e0u);
esi=(ebx+0x1bccau);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M8(edi,0)=M8(esi,0);esi+=(df?-1:1);edi+=(df?-1:1);
if((fa==fb)){goto L255d0fc;}
L255d0f4:;
eax=M32(ebx+0x206e8u,0);
goto L255d101;
L255d0fc:;
eax=0x7u;
L255d101:;
edi=M32(esp,0);esp+=4;
M32(ebx+0x206ccu,0)=eax;
esi=M32(esp,0);esp+=4;
M32(ebx+0x1b840u,0)=0x1u;
M32(ebx+0x1b844u,0)=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255d130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L255d130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x64u;
eax=M32(esi+0x1aaf8u,0);
M32(ebp,8)=eax;
CP(0x255d14c)g_esp=esp;f_24a26b0(0,0);esp+=4;
ebx=M32(esi+0x1aaccu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255d160;}
L255d156:;
x2=v_q(M64(esi+0x206b8u,0));
goto L255d196;
L255d160:;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d18e;}
L255d169:;
{u32 a=M32(esi+0x23270u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d18e;}
L255d172:;
{u32 a=M32(esi+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d184;}
L255d17b:;
{u32 a=M32(esi+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d18e;}
L255d184:;
x2=v_q(M64(esi+0x206c0u,0));
goto L255d196;
L255d18e:;
x2=v_q(M64(esi+0x206b0u,0));
L255d196:;
x0=v_d(M32(esi+0x1aad8u,0));
eax=ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,8);
x0=S_cvtdq2pd(x0,x0);
x1=v_d(M32(eax*4+0x28dbba8u,0));
x1=S_cvtdq2pd(x1,x1);
eax=M32(esi+0x19084u,0);
x1=S_mulsd(x1,x2);
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
x1=S_mulsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x398fd70u,0)));
ecx=S_tt(v_g(x1));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255d218;}
L255d1dd:;
x1=v_q(M64(0x3990458u,0));
x3=v_q(M64(0x28dc938u,0));
x4=v_q(M64(0x28cd190u,0));
L255d1f5:;
x0=v_d(ecx);
{u32 a=eax;u32 r=a-1;eax=r;}
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
ecx=S_tt(v_g(x0));
x0=x1;
x1=x4;
x0=S_addsd(x0,x3);
x1=S_minsd(x1,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L255d1f5;}
L255d218:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255d228;}
L255d21c:;
eax=M32(esi+0x206a4u,0)*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255d224);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
L255d228:;
ecx=M32(ebp,12);
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L255d249;}
L255d230:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L255d23f;}
L255d235:;
x3=v_q(M64(0x39901e8u,0));
goto L255d251;
L255d23f:;
x3=v_q(M64(0x28dc940u,0));
goto L255d251;
L255d249:;
x3=v_q(M64(0x39903a8u,0));
L255d251:;
{u32 a=edi,b=0x66u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255d293;}
L255d256:;
eax=(edi-0x64u);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x3);
x0=S_addsd(x0,v_q(M64(0x28dc948u,0)));
eax=S_tt(v_g(x0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x2);
x2=v_q(M64(0x39907d8u,0));
x0=S_divsd(x0,v_q(M64(0x3990850u,0)));
x2=S_minsd(x2,x0);
goto L255d2db;
L255d293:;
{u32 a=edi,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255d2db;}
L255d298:;
x0=v_q(M64(0x28dc948u,0));
eax=0x64u;
eax=eax-edi;
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
x1=S_mulsd(x1,x3);
x0=S_subsd(x0,x1);
eax=S_tt(v_g(x0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x2);
x2=v_q(M64(0x398fed0u,0));
x0=S_divsd(x0,v_q(M64(0x3990850u,0)));
x2=S_maxsd(x2,x0);
L255d2db:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255d2ec;}
L255d2df:;
edi=M32(esp,0);esp+=4;
M64(esi+0x206b8u,0)=v_lo64(x2);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L255d2ec:;
{u32 a=M32(esi+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d31d;}
L255d2f5:;
{u32 a=M32(esi+0x23270u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d31d;}
L255d2fe:;
{u32 a=M32(esi+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d310;}
L255d307:;
{u32 a=M32(esi+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d31d;}
L255d310:;
edi=M32(esp,0);esp+=4;
M64(esi+0x206c0u,0)=v_lo64(x2);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L255d31d:;
edi=M32(esp,0);esp+=4;
M64(esi+0x206b0u,0)=v_lo64(x2);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_255d330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L255d330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(edx,2676);
eax=M32(esi+0x24e40u,0);
M32(ebx,7432)=eax;
{u32 a=M32(edx,2604),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d3f2;}
L255d35d:;
{u32 a=M32(edx,6048),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d3f2;}
L255d36a:;
eax=0;
M32(ebp,8)=eax;
{u32 a=M32(edx,2620),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255d426;}
L255d37b:;
esp-=4;M32(esp,0)=edi;

L255d380:;
edi=0;
{u32 a=M32(edx,2624),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255d3de;}
L255d38a:;
eax=M32(ebx,7432);
L255d390:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)edx,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d3b2;}
L255d398:;
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d3b2;}
L255d39d:;
{u8 a=M8(ecx,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d3c0;}
L255d3a2:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d3c0;}
L255d3a7:;
M8(eax,0)=0x0u;
{u32 t=(esi+0x24e44u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
goto L255d3c0;
L255d3b2:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d3c0;}
L255d3b7:;
M8(eax,0)=0x1u;
{u32 t=(esi+0x24e44u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L255d3c0:;
edx=M32(ebp,12);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebx+7432);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x4cu;
eax=M32(ebx,7432);
{u32 a=edi,b=M32(edx,2624);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255d390;}
L255d3db:;
eax=M32(ebp,8);
L255d3de:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4cu;
M32(ebp,8)=eax;
{u32 a=eax,b=M32(edx,2620);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255d380;}
L255d3ed:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255d3f2:;
eax=M32(edx,2624);
eax=eax*M32(edx,2620);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi+0x24e40u,0);esp-=4;M32(esp,0)=t;}
CP(0x255d40d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0xcu;
eax=M32(ecx,2624);
eax=eax*M32(ecx,2620);
M32(esi+0x24e44u,0)=eax;
L255d426:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255d430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L255d430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
edx=M32(ebp,28);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,32);
ecx=(edx+edx*2);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,36);
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
eax=M32(ebx,3088);
eax=M8(eax,1);
M32(ebp-0x18u,0)=eax;
eax=M8(edi,0);
M8(ebp-0xcu,0)=(u8)eax;
eax=M8(esi,0);
M8(ebp-0x14u,0)=(u8)eax;
eax=M8(edi+edx,0);
M8(ebp-0xbu,0)=(u8)eax;
eax=M8(esi+edx,0);
M8(ebp-0x13u,0)=(u8)eax;
eax=M8(edi+edx*2,0);
M8(ebp-0xau,0)=(u8)eax;
eax=M8(esi+edx*2,0);
M8(ebp-0x12u,0)=(u8)eax;
eax=M8(ecx+edi,0);
M8(ebp-0x9u,0)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=(edx+edx*4);
M8(ebp-0x11u,0)=(u8)eax;
eax=M8(edi+edx*4,0);
M8(ebp-0x8u,0)=(u8)eax;
eax=M8(esi+edx*4,0);
M8(ebp-0x10u,0)=(u8)eax;
eax=M8(ecx+edi,0);
M8(ebp-0x7u,0)=(u8)eax;
eax=M8(ecx+esi,0);
ecx=(edx+edx*2);
M8(ebp-0xfu,0)=(u8)eax;
eax=M8(edi+ecx*2,0);
M8(ebp-0x6u,0)=(u8)eax;
eax=M8(esi+ecx*2,0);
ecx=(edx*8);
ecx=ecx-edx;
M8(ebp-0xeu,0)=(u8)eax;
eax=M8(ecx+edi,0);
M8(ebp-0x5u,0)=(u8)eax;
eax=M8(ecx+esi,0);
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255d513;}
L255d4fb:;
ecx=M32(ebx,3104);
eax=M32(ebx,3100);
eax=(eax+ecx*2);
edi=M32(eax*8+0x3edcdd8u,0);
goto L255d51a;
L255d513:;
edi=M32(eax*8+0x3edcdb8u,0);
L255d51a:;
esi=M32(ebp,40);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x255d52a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edi;CP(0x255d537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x20u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255d550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L255d550:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,8);
ecx=M32(ebx,12);
edx=M32(ebx,16);
M32(ebp-0x24u,0)=eax;
eax=M32(eax,3088);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=M8(eax,0);
M32(ebp-0x2cu,0)=ecx;
ecx=0;
L255d598:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=edx+esi;
M8(ebp+ecx-0x20u,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255d598;}
L255d5a6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255d5c5;}
L255d5aa:;
eax=M32(ebp-0x24u,0);
ecx=M32(eax,3104);
eax=M32(eax,3100);
eax=(eax+ecx*2);
eax=M32(eax*8+0x3edcdd4u,0);
goto L255d5cc;
L255d5c5:;
eax=M32(edi*8+0x3edcdb4u,0);
L255d5cc:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x255d5db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x4u,0);
esp=esp+0x10u;
ecx=ecx^ebp;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255d600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L255d600:;
esp-=4;M32(esp,0)=edi;
ecx=0x1u;
edi=0x3edcdb0u;
eax=0;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255d6af;}
L255d619:;
eax=M32(0x433a548u,0);
M32(0x3edcdbcu,0)=eax;
eax=M32(0x433a424u,0);
M32(0x3edcdc4u,0)=eax;
eax=M32(0x433a558u,0);
M32(0x3edcdccu,0)=eax;
eax=M32(0x433a494u,0);
M32(0x3edcdd4u,0)=eax;
eax=M32(0x433a464u,0);
M32(0x3edcddcu,0)=eax;
eax=M32(0x433a484u,0);
M32(0x3edcde4u,0)=eax;
eax=M32(0x433a474u,0);
M32(0x3edcdecu,0)=eax;
eax=M32(0x433a53cu,0);
M32(0x3edcdc0u,0)=eax;
eax=M32(0x433a418u,0);
M32(0x3edcdc8u,0)=eax;
eax=M32(0x433a54cu,0);
M32(0x3edcdd0u,0)=eax;
eax=M32(0x433a488u,0);
M32(0x3edcdd8u,0)=eax;
eax=M32(0x433a458u,0);
M32(0x3edcde0u,0)=eax;
eax=M32(0x433a478u,0);
M32(0x3edcde8u,0)=eax;
eax=M32(0x433a468u,0);
M32(0x3edcdf0u,0)=eax;
CP(0x255d6aa)g_esp=esp;eax=f_2564360(0,0);esp+=4;
{u32 a=AADD32((edi),1);u32 r=a+1;(void)r;}
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255d6af:;
ecx=0x2u;
eax=ecx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255d6db;}
L255d6bf:;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b62c0u,0);
L255d6c6:;
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
ecx=0x2u;
eax=ecx;
{u32 e=eax,n=ecx,o=ACAS32((edi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255d6c6;}
L255d6da:;
esi=M32(esp,0);esp+=4;
L255d6db:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255d6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L255d6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
eax=M32(eax,7356);
esp-=4;M32(esp,0)=edi;
edi=0;
ecx=M32(eax,0);
edx=ecx;
eax=M32(ebp,8);
eax=M32(eax+0x24e38u,0);
ebx=(eax*4);
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=2,b=edx,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255d744;}
L255d71c:;
ecx=ebx;
eax=edi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x255d733)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(edx,7364)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L255d744:;
ecx=edx;
eax=esi;
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x255d75b)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
ecx=0x1u;
edi=M32(esp,0);esp+=4;
ecx=ecx-eax;
esi=M32(esp,0);esp+=4;
M32(edx,7364)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_255d780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255d780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=0;
M64(ebp-0x18u,0)=v_lo64(x0);
eax=M32(esi+0x1a948u,0);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=(esi+0x1a758u);
eax=(eax+ecx*8);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,16);
{u32 a=M32(esi+0x1aadcu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255d8f8;}
L255d7bd:;
ecx=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=ecx;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=ebx;
L255d7d5:;
eax=0;
edx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
ebx=0;
M32(esi+0x1389cu,0)=eax;
ecx=M32(esi+0x1aae0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255d89f;}
L255d7f4:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x10u;
eax=M32(eax,52);
eax=eax+edx;
M32(esi+0x1384cu,0)=eax;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
edx=edx+0x10u;
M32(esi+0x138a0u,0)=eax;
eax=(esi+0x12640u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+0x12c04u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=edx;
{u32 t=M32(esi+0x12c28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a730u,0);CP(0x255d830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255d897;}
L255d837:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255d89b;}
L255d83b:;
eax=0x1u;
L255d840:;
esp-=4;M32(esp,0)=eax;
eax=(esi+0x12000u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x255d84e)g_esp=esp;eax=f_258a010(0,0);esp+=4;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x40u;
if((ca<cb)){eax=ecx;}
ecx=M32(esi+0x13cbcu,0);
{u32 t=(ebp+8);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x4u),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ecx,0)=eax;
eax=M32(esi+0x12c28u,0);
{u32 t=(esi+0x13cbcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x10u;
M32(esi+0x12c28u,0)=eax;
ecx=M32(esi+0x1aae0u,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255d7f4;}
L255d893:;
edx=eax;
goto L255d8a5;
L255d897:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255d83b;}
L255d89b:;
eax=0;
goto L255d840;
L255d89f:;
edx=M32(esi+0x12c28u,0);
L255d8a5:;
eax=M32(esi+0x12c04u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi+0x12c28u,0)=eax;
eax=M32(esi+0x13854u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi+0x13850u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi+0x1384cu,0);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x255d8de)g_esp=esp;eax=f_2563df0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+M32(ebp-0x1cu,0);
esp=esp+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=M32(esi+0x1aadcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255d7d5;}
L255d8f7:;
ebx=M32(esp,0);esp+=4;
L255d8f8:;
edi=M32(esp,0);esp+=4;
M32(esi+0x24e38u,0)=0x186a0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255d910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255d910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx+0x1aae0u,0);
edi=edi*edx;
ecx=M32(esi,2220);
eax=M32(esi,2216);
M32(ebp-0x1cu,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
M32(ebp-0x4u,0)=edi;
ecx=M32(esi+eax*8,1736);
eax=M32(esi+eax*8,1756);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,2624);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebx+0x23278u,0);
eax=eax+ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebx+0x23274u,0);
M32(ebp-0x10u,0)=ecx;
ecx=(edx*4);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
eax=M32(ebx+0x2327cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255d999;}
L255d988:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255d999;}
L255d98c:;
eax=M32(ebx+0x23274u,0);
eax=eax+0xfffffffcu;
eax=eax+ecx;
goto L255d99c;
L255d999:;
eax=(ebp-0x34u);
L255d99c:;
edx=M32(ebp,24);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,6084);
esi=M32(ebp,16);
M32(edx,3140)=eax;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(edx,3100)=eax;
eax=M32(ebp-0x8u,0);
eax=eax*esi;
ecx=M32(ebx+0x232b0u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax*esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(esi*8);
M32(ebp-0x40u,0)=eax;
eax=M32(ebp,28);
eax=M32(eax,0);
M32(ecx+esi*8,0)=eax;
eax=esi;
ecx=M32(ebp,12);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,3192)=eax;
eax=M32(ecx,2620);
eax=eax-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,3196)=eax;
eax=eax|0xffffffffu;
eax=eax-esi;
esi=M32(ebp,20);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7416)=eax;
eax=M32(ecx,2620);
eax=eax-M32(ebp,16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7420)=eax;
eax=M32(ebx+0x24e3cu,0);
eax=(eax+edi*4);
edi=0;
M32(esi,7356)=eax;
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(ecx,2624),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255df07;}
L255da53:;
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x1cu,0);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x18u,0)=0xfffffff0u;
eax=(ecx+eax*8);
M32(ebp-0x20u,0)=eax;
eax=M32(0x28b62c0u,0);
M32(ebp-0x3cu,0)=eax;
eax=0;

L255da80:;
M32(edx,3184)=eax;
eax=M32(ecx,2624);
eax=eax-edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edx,3188)=eax;
eax=M32(ebp-0x18u,0);
M32(esi,7408)=eax;
eax=M32(ecx,2624);
ecx=M32(ebp-0x20u,0);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7412)=eax;
esp-=4;M32(esp,0)=0x10u;
eax=M32(ecx,1772);
eax=eax+M32(ebp-0x8u,0);
M32(edx,3020)=eax;
eax=M32(ecx,1776);
eax=eax+M32(ebp-0xcu,0);
M32(edx,3024)=eax;
eax=ecx;
eax=M32(eax,1780);
eax=eax+M32(ebp-0xcu,0);
M32(edx,3028)=eax;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(edx,3104)=eax;
eax=M32(ebx+0x1c5f0u,0);
M32(esi,7348)=eax;
eax=M32(ebx+0x1c5ecu,0);
M32(esi,7352)=eax;
eax=(esi+1600);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,3076);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,3112);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a730u,0);CP(0x255db24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx+0x2327cu,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255db78;}
L255db31:;
ecx=(edi-0x1u);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x10u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255db37);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255db43;}
L255db3e:;
eax=M32(ebp-0x38u,0);
M32(eax,0)=ecx;
L255db43:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255db78;}
L255db49:;
ecx=M32(ebp-0x10u,0);
eax=(ecx-0x1u);
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255db78;}
L255db53:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=eax-ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255db78;}
L255db5e:;
esi=M32(ebp-0x14u,0);
ebx=ecx;
L255db63:;
PAUSE();
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
eax=M32(esi,0);
eax=eax-ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255db63;}
L255db72:;
esi=M32(ebp,20);
ebx=M32(ebp,8);
L255db78:;
{u32 a=M32(ebx+0x1c33cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255dc08;}
L255db85:;
eax=M32(esi,7356);
ecx=0;
edi=M32(eax,0);
eax=M32(ebx+0x24e38u,0);
ebx=ecx;
edx=(eax+eax);
{u32 b=edi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
M32(ebp-0x24u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 n=1,b=edi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
edi=edi+edi;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
eax=M32(esi,7352);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x255dbbc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
edi=ebx;
{u32 n=1,b=edi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255dbd6)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,7348)*0x6eu;
M32(esi,7352)=eax;
eax=eax*0x64u;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255dbec);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(esi,7336)=ecx;
CP(0x255dc02)g_esp=esp;eax=f_255d6e0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(ebp-0x2cu,0);
esp=esp+0x8u;
L255dc08:;
ecx=M32(ebp,24);
{u8 a=M8(ecx,3148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255dc40;}
L255dc14:;
eax=M32(ebx+0x23214u,0);
edx=M32(ebp-0x4u,0);
eax=eax+edi;
edx=(edx&0xffffff00u)|(u8)(M8(eax+edx,0));
eax=M32(ecx,3088);
{u8 a=(u8)edx,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255dc2f;}
L255dc2d:;
edx=(edx&0xffffff00u)|(u8)(0);
L255dc2f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M8(eax,11)=(u8)edx;
CP(0x255dc3b)g_esp=esp;eax=f_250aad0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L255dc4a;
L255dc40:;
eax=M32(ecx,3088);
M8(eax,11)=0x0u;
L255dc4a:;
eax=M32(ebx+0x23230u,0);
eax=eax+edi;
eax=eax+M32(ebp-0x4u,0);
M32(esi,7436)=eax;
eax=M32(ebp,12);
{u32 a=M32(eax,2604),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255dd56;}
L255dc6b:;
{u32 a=M32(ebx+0x2317cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255dc89;}
L255dc74:;
{u32 a=M32(ebx+0x23120u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255dc89;}
L255dc7d:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x255dc87)g_esp=esp;eax=f_25024b0(0,0);esp+=4;ecx=RG(ecx);
goto L255dc93;
L255dc89:;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x255dc93)g_esp=esp;eax=f_2555300(0,0);esp+=4;ecx=RG(ecx);
L255dc93:;
esp=esp+0x8u;
{u32 a=M32(ebx+0x1c33cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255dcb0;}
L255dc9f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255dca6)g_esp=esp;eax=f_255d6e0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255dcad)g_esp=esp;eax=f_250a310(0,0);esp+=4;
esp=esp+0x10u;
L255dcb0:;
eax=M32(esi,6288);
esp-=4;M32(esp,0)=esi;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255dcc3;}
L255dcbc:;
CP(0x255dcc1)g_esp=esp;eax=f_258a370(0,0);esp+=4;
goto L255dcc8;
L255dcc3:;
SG(ebx);CP(0x255dcc8)g_esp=esp;eax=f_258a240(0,0);esp+=4;
L255dcc8:;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x255dcd1)g_esp=esp;eax=f_258a1b0(0,0);esp+=4;
eax=M32(esi,6288);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
ecx=M8(eax,0);
eax=M8(eax,1);
esp-=4;M32(esp,0)=ebx;
{u32 t=(esi+ecx*4+28472);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+eax*4+28492);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x255dcf6)g_esp=esp;eax=f_2588a10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,6288);
ecx=(esi+3200);
esp=esp+0x10u;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255dd19;}
L255dd0a:;
esp-=4;M32(esp,0)=ecx;
CP(0x255dd10)g_esp=esp;eax=f_255eda0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(esi+3200);
L255dd19:;
eax=(ecx+2000);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,3004);esp-=4;M32(esp,0)=t;}
eax=(ecx+2112);
{u32 t=M32(ecx,3028);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,3024);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ecx+896);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a714u,0);CP(0x255dd46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,36);
esp=esp+0x18u;
eax=M32(ebp-0x28u,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L255de80;
L255dd56:;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255dd6b)g_esp=esp;eax=f_255ef40(0,edx);esp+=4;
ecx=M32(ebp,36);
esp=esp+0x1cu;
edx=M32(ebp,24);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebx+0x25180u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255de80;}
L255dd83:;
eax=M32(edx,3088);
{u8 a=M8(eax,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ddca;}
L255dd8e:;
{u8 a=M8(eax,2),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ddca;}
L255dd94:;
eax=M32(ebx+0x2324cu,0);
ecx=M32(ebp-0x4u,0);
eax=eax+edi;
eax=eax+ecx;
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255ddb4;}
L255ddaa:;
edx=M32(ebp-0x2cu,0);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(edx,0)=(u8)eax;
edx=M32(ebp,24);
L255ddb4:;
eax=M32(ebx+0x23250u,0);
ecx=ecx+edi;
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255dde5;}
L255ddc4:;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,0)=(u8)eax;
goto L255dde5;
L255ddca:;
eax=M32(ebx+0x2324cu,0);
ecx=M32(ebp-0x4u,0);
eax=eax+edi;
M8(eax+ecx,0)=0x0u;
ecx=ecx+edi;
eax=M32(ebx+0x23250u,0);
M8(ecx+eax,0)=0x0u;
L255dde5:;
{u32 a=M32(esi+0x809cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ddfd;}
L255ddee:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebx+0x23250u,0);
ecx=ecx+edi;
M8(ecx+eax,0)=0x0u;
L255ddfd:;
{u32 a=M32(ebx+0x25180u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255de80;}
L255de06:;
{u32 a=M32(ebx+0x23238u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255de80;}
L255de0f:;
{u8 a=M8(edx,3148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255de80;}
L255de18:;
ecx=M32(ebx+0x23214u,0);
eax=M32(edx,3088);
ecx=ecx+edi;
ebx=M32(ebp-0x4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,11));
M8(ecx+ebx,0)=(u8)eax;
eax=M32(edx,3088);
ebx=M32(ebp,8);
{u8 a=M8(eax,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255de4f;}
L255de3e:;
eax=M32(ebx+0x23248u,0);
ecx=M32(ebp-0x4u,0);
eax=eax+edi;
M8(eax+ecx,0)=0xffu;
goto L255de80;
L255de4f:;
{u8 a=M8(eax,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255de71;}
L255de54:;
{u8 a=M8(eax,2),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255de71;}
L255de5a:;
eax=M32(ebx+0x23248u,0);
ecx=M32(ebp-0x4u,0);
eax=eax+edi;
{u8 a=M8(eax+ecx,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255de80;}
L255de6b:;
M8(eax+ecx,0)=0x0u;
goto L255de80;
L255de71:;
eax=M32(ebx+0x23248u,0);
ecx=M32(ebp-0x4u,0);
eax=eax+edi;
M8(eax+ecx,0)=0x1u;
L255de80:;
ecx=M32(ebx+0x232b0u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,28);
edx=M32(ebp-0x40u,0);
{u32 t=(ebp-0x8u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx+ecx,4)=eax;
edx=M32(ebp,24);
{u32 t=(esi+7432);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+7356),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+3112),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+3116),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+3120),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx,3088);
ecx=M32(ebp,32);
{u32 t=(ebp-0x18u),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x2cu,0)=edi;
eax=M8(eax,11);
{u32 t=(ecx+eax*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(ebp,12);
{u32 t=(edx+3088),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x30u,0);
{u32 t=(esi+7296),b=0x84u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0xffffff80u;
{u32 t=(edx+3140),b=0x9u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x30u,0)=eax;
{u32 a=edi,b=M32(ecx,2624);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255da80;}
L255df07:;
eax=M32(edx,3028);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,3024);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,3020);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x1cu,0);
eax=eax+0xd7u;
eax=(ecx+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0x255df3c)g_esp=esp;eax=f_2563df0(0,0);esp+=4;edx=RG(edx);
eax=M32(ebx+0x2327cu,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255df51;}
L255df49:;
ecx=M32(ebp-0x38u,0);
eax=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
L255df51:;
ecx=M32(ebp,24);
edi=M32(esp,0);esp+=4;
{u32 t=(ecx+3088),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+7296),b=0x84u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255df70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 df=0;
L255df70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=(ebx+0x1a0a0u);
eax=M32(ebx+0x24e40u,0);
M32(ebx+0x13d08u,0)=eax;
eax=M32(ebx+0x24e3cu,0);
M32(ebx+0x13cbcu,0)=eax;
eax=M32(ebx+0x13c84u,0);
M32(ebx+0x13cc4u,0)=0x0u;
M32(ebx+0x13c80u,0)=eax;
eax=M32(edx,2676);
M32(ebx+0x13890u,0)=eax;
eax=M32(edx,2628);
M32(ebx+0x13894u,0)=eax;
eax=M32(edx,2604);
M32(ebx+0x13898u,0)=eax;
{u32 a=M32(edx,2604),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255dfe7;}
L255dfd8:;
esp-=4;M32(esp,0)=edx;
CP(0x255dfde)g_esp=esp;eax=f_2561010(0,0);esp+=4;
esp=esp+0x4u;
edx=(ebx+0x1a0a0u);
L255dfe7:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx+0x1c418u,0);
ecx=0x1eu;
esp-=4;M32(esp,0)=edi;
edi=(ebx+0x12bf4u);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(edx,2220);
edi=(ebx+0x137a0u);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+0xd7u;
esi=(edx+ecx*8);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(edx,2216);
edi=(ebx+0x13818u);
edx=eax;
ecx=0x1eu;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
edx=edx+0x34ebu;
esi=(ebx+edx*8);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(ebx+0x1a948u,0);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+0x34ebu;
eax=(ebx+ecx*8);
esp-=4;M32(esp,0)=eax;
CP(0x255e05e)g_esp=esp;eax=f_2564450(ecx,edx);esp+=4;
eax=(ebx+0x12c80u);
esp-=4;M32(esp,0)=eax;
CP(0x255e06a)g_esp=esp;eax=f_24b1cc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebx+0x12640u);
esp=esp+0x8u;
esi=(ebx+0x12740u);
edx=0x8u;
M32(esi,0)=eax;
eax=(ebx+0x12770u);
L255e086:;
M32(eax-0x8u,0)=esi;
ecx=(edx-0x8u);
M32(eax-0x4u,0)=ecx;
eax=(eax+192);
M32(eax-0xc0u,0)=0x10u;
ecx=(edx-0x4u);
M32(eax-0x98u,0)=esi;
M32(eax-0x90u,0)=0x10u;
M32(eax-0x94u,0)=ecx;
ecx=(edx+4);
M32(eax-0x68u,0)=esi;
M32(eax-0x60u,0)=0x10u;
M32(eax-0x64u,0)=edx;
edx=edx+0x40u;
M32(eax-0x38u,0)=esi;
M32(eax-0x30u,0)=0x10u;
M32(eax-0x34u,0)=ecx;
{u32 a=edx,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e086;}
L255e0e0:;
ecx=(ebx+0x12c2cu);
M32(ebx+0x12a68u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12a70u,0)=eax;
M32(ebx+0x12a6cu,0)=0x0u;
M32(ebx+0x12a98u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12aa0u,0)=eax;
M32(ebx+0x12a9cu,0)=0x4u;
M32(ebx+0x12ac8u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12ad0u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx+0x12accu,0)=eax;
M32(ebx+0x12af8u,0)=ecx;
ecx=(ebx+0x12c30u);
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12b00u,0)=eax;
eax=(eax*4+4);
M32(ebx+0x12afcu,0)=eax;
M32(ebx+0x12b28u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12b30u,0)=eax;
M32(ebx+0x12b2cu,0)=0x0u;
M32(ebx+0x12b58u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12b60u,0)=eax;
M32(ebx+0x12b5cu,0)=0x4u;
M32(ebx+0x12b88u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12b90u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx+0x12b8cu,0)=eax;
M32(ebx+0x12bb8u,0)=ecx;
eax=M32(ebx+0x12c18u,0);
M32(ebx+0x12bc0u,0)=eax;
eax=(eax*4+4);
M32(ebx+0x12bbcu,0)=eax;
eax=M32(ebx+0x13890u,0);
M8(eax,0)=0x0u;
eax=M32(ebx+0x13890u,0);
M8(eax,1)=0x0u;
eax=(ebx+0x1b868u);
M32(ebx+0x138c8u,0)=eax;
eax=(ebx+0x1c0fdu);
M32(ebx+0x13d10u,0)=eax;
eax=M32(ebx+0x1aae0u,0);
eax=(eax+eax*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx+0x1b864u,0);esp-=4;M32(esp,0)=t;}
CP(0x255e212)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx+0x23178u,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255e22c;}
L255e222:;
eax=0xffu;
ecx=(eax-0x7fu);
goto L255e260;
L255e22c:;
{u32 a=M32(ebx+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255e254;}
L255e235:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255e246;}
L255e23a:;
eax=0x1u;
ecx=0xffu;
goto L255e260;
L255e246:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255e254;}
L255e24b:;
eax=0x1u;
ecx=eax;
goto L255e260;
L255e254:;
eax=M32(ebx+0x2313cu,0);
ecx=M32(ebx+0x23140u,0);
L255e260:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx+0x23138u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebx+0x13c8cu);
esp-=4;M32(esp,0)=eax;
CP(0x255e275)g_esp=esp;eax=f_25505f0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebx+0x1379cu,0)=0xffffffffu;
{u32 a=M32(ebx+0x1aaf4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255e295;}
L255e28b:;
M32(ebx+0x1379cu,0)=0xfffffff8u;
L255e295:;
esp-=4;M32(esp,0)=0x1200u;
eax=(ebx+0x13d40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x255e2a8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
esp=esp+0xcu;
MV(ebx+0x18f38u,0)=x0;
M32(ebx+0x18f48u,0)=0x0u;
MV(ebx+0x18f4cu,0)=x0;
M32(ebx+0x18f60u,0)=0x0u;
M32(ebx+0x18f64u,0)=0x0u;
M32(ebx+0x18f68u,0)=0x0u;
M32(ebx+0x18f6cu,0)=0x0u;
MV(ebx+0x18f70u,0)=x0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255e300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fr=0;
L255e300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,7356);
edi=ecx;
esi=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax+0x24e38u,0);
ebx=(eax+eax);
{u32 b=esi,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 n=1,b=esi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esi=esi+esi;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(edx,7352);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x255e340)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=ebx;
esi=edi;
{u32 n=1,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
esp-=4;M32(esp,0)=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=ebx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255e357)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,7348)*0x6eu;
M32(ebx,7352)=eax;
eax=eax*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255e36f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
ecx=ecx+eax;
M32(ebx,7336)=ecx;
CP(0x255e385)g_esp=esp;eax=f_255d6e0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255e390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L255e390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=(edi+3200);
esp-=4;M32(esp,0)=eax;
CP(0x255e3a4)g_esp=esp;eax=f_24b1cc0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(edi+1600);
esp=esp+0x4u;
esi=(edi+1856);
edx=0x8u;
M32(esi,0)=eax;
eax=(edi+1904);
L255e3c0:;
M32(eax-0x8u,0)=esi;
ecx=(edx-0x8u);
M32(eax-0x4u,0)=ecx;
eax=(eax+192);
M32(eax-0xc0u,0)=0x10u;
ecx=(edx-0x4u);
M32(eax-0x98u,0)=esi;
M32(eax-0x90u,0)=0x10u;
M32(eax-0x94u,0)=ecx;
ecx=(edx+4);
M32(eax-0x68u,0)=esi;
M32(eax-0x60u,0)=0x10u;
M32(eax-0x64u,0)=edx;
edx=edx+0x40u;
M32(eax-0x38u,0)=esi;
M32(eax-0x30u,0)=0x10u;
M32(eax-0x34u,0)=ecx;
{u32 a=edx,b=0x108u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e3c0;}
L255e41a:;
ecx=(edi+3116);
M32(edi,2664)=ecx;
eax=M32(edi,3096);
M32(edi,2672)=eax;
M32(edi,2668)=0x0u;
M32(edi,2712)=ecx;
eax=M32(edi,3096);
M32(edi,2720)=eax;
M32(edi,2716)=0x4u;
M32(edi,2760)=ecx;
eax=M32(edi,3096);
M32(edi,2768)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,2764)=eax;
M32(edi,2808)=ecx;
ecx=(edi+3120);
eax=M32(edi,3096);
M32(edi,2816)=eax;
eax=(eax*4+4);
M32(edi,2812)=eax;
M32(edi,2856)=ecx;
eax=M32(edi,3096);
M32(edi,2864)=eax;
M32(edi,2860)=0x0u;
M32(edi,2904)=ecx;
eax=M32(edi,3096);
M32(edi,2912)=eax;
M32(edi,2908)=0x4u;
M32(edi,2952)=ecx;
eax=M32(edi,3096);
M32(edi,2960)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,2956)=eax;
M32(edi,3000)=ecx;
eax=M32(edi,3096);
M32(edi,3008)=eax;
eax=(eax*4+4);
M32(edi,3004)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255e510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255e510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x60u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=ebx;
{u32 a=M32(ebx+0x23120u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebx+0x12000u);
eax=M32(ebx+0x1c530u,0);
edi=(ebx+0x1a0a0u);
ecx=(esi+3200);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x40u,0)=eax;
MV(ebp-0x14u,0)=x0;
M32(ebp-0x28u,0)=0x0u;
if((fa!=fb)){goto L255e584;}
L255e561:;
eax=M32(ebx+0x1c270u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L255e575;}
L255e56b:;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebx+0x2311cu,0)=eax;
goto L255e584;
L255e575:;
esp-=4;M32(esp,0)=ebx;
CP(0x255e57b)g_esp=esp;eax=f_24ffb60(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ecx=(esi+3200);
L255e584:;
{u32 a=M32(edi,2640),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255e5b5;}
L255e58d:;
eax=M32(0x433a6acu,0);
M32(ecx,3200)=eax;
eax=M32(0x433a6a8u,0);
M32(ecx,3204)=eax;
eax=M32(0x433a6a4u,0);
M32(ecx,3208)=eax;
eax=M32(0x433a6b0u,0);
goto L255e5db;
L255e5b5:;
eax=M32(0x433a744u,0);
M32(ecx,3200)=eax;
eax=M32(0x433a740u,0);
M32(ecx,3204)=eax;
eax=M32(0x433a73cu,0);
M32(ecx,3208)=eax;
eax=M32(0x433a748u,0);
L255e5db:;
M32(ecx,3212)=eax;
M32(ebx+0x13d3cu,0)=0x0u;
M32(ebx+0x1c534u,0)=0x0u;
eax=M32(edi,2676);
esp-=4;M32(esp,0)=0x3ff8u;
M32(ecx,3088)=eax;
eax=(ebx+0x14f40u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x255e614)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=ebx;
CP(0x255e61a)g_esp=esp;eax=f_250a3f0(0,0);esp+=4;
{u32 t=M32(edi,2652);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,2648);esp-=4;M32(esp,0)=t;}
CP(0x255e62b)g_esp=esp;eax=f_2588020(0,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255e633)g_esp=esp;eax=f_2500190(0,0);esp+=4;
{u32 t=M32(edi,2648);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x255e63f)g_esp=esp;eax=f_2502580(0,0);esp+=4;
esp=esp+0x2cu;
{u32 a=M32(ebx+0x1c33cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255e65a;}
L255e64b:;
esp-=4;M32(esp,0)=ebx;
CP(0x255e651)g_esp=esp;eax=f_255df70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
CP(0x255e657)g_esp=esp;eax=f_255d780(0,0);esp+=4;
esp=esp+0x8u;
L255e65a:;
esp-=4;M32(esp,0)=ebx;
CP(0x255e660)g_esp=esp;eax=f_255df70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(ebx+0x2327cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255eb82;}
L255e67b:;
{u32 t=M32(ebx+0x23280u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx+0x23290u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255e68e)g_esp=esp;eax=f_255fef0(0,0);esp+=4;
edx=M32(edi,2620);
esp=esp+0x10u;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255e6b8;}
L255e69d:;

L255e6a0:;
eax=M32(ebx+0x23274u,0);
M32(eax+ecx*4,0)=0xffffffffu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(edi,2620);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e6a0;}
L255e6b8:;
eax=M32(ebx+0x23280u,0);
esi=0;
edi=eax;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255e6fe;}
L255e6c9:;
ebx=M32(0x28b621cu,0);

L255e6d0:;
edi=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
eax=M32(edi+0x232a0u,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
eax=M32(edi+0x23280u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e6d0;}
L255e6f2:;
edx=M32(ebp-0x34u,0);
ebx=M32(ebp-0x30u,0);
edx=M32(edx,2620);
L255e6fe:;
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255e818;}
L255e708:;

L255e710:;
edi=(ebx+0x1a0a0u);
x0=(V){0,0,0,0};
M64(edi,6088)=v_lo64(x0);
M8(edi,6096)=0x0u;
eax=M32(edi,2624);
eax=eax*esi;
eax=eax*0xc00u;
eax=eax+M32(ebx+0x1c530u,0);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebx+0x12000u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x255e75e)g_esp=esp;eax=f_255d910(0,0);esp+=4;
eax=M32(ebx+0x23280u,0);
edx=(ebx+0x12000u);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(edx,3096);
eax=eax*M32(edx,3076);
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x20u;
eax=eax-M32(edi,2624);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edx+3112),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23280u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax-M32(edi,2624);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edx+3116),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23280u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax-M32(edi,2624);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edx+3120),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edx,6292);
eax=M32(ebx+0x23280u,0);
eax=eax*ecx;
eax=eax*0x4cu;
{u32 t=(edx+6288),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23280u,0);
eax=eax*ecx;
eax=eax*0x84u;
{u32 t=(edx+7296),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,2624);
eax=eax*M32(ebx+0x23280u,0);
{u32 t=(edx+7432),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23280u,0);
edi=eax;
edx=M32(ebx+0x1aadcu,0);
esi=esi+eax;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e710;}
L255e818:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255e84f;}
L255e81e:;
ebx=M32(0x28b6224u,0);
L255e824:;
edi=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(edi+0x232a4u,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
eax=M32(edi+0x23280u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=eax;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e824;}
L255e846:;
ecx=M32(ebp-0x34u,0);
edx=M32(ecx,2620);
L255e84f:;
ebx=M32(ebp-0x30u,0);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255e88a;}
L255e858:;
esi=M32(ebx+0x232b0u,0);
edx=M32(ebx+0x1c534u,0);
L255e864:;
eax=M32(esi+ecx*8,4);
eax=eax-M32(esi+ecx*8,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
M32(ebx+0x1c534u,0)=edx;
{u32 a=ecx,b=M32(ebx+0x1aadcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e864;}
L255e87f:;
eax=M32(ebx+0x23280u,0);
edi=eax;
M32(ebp-0x2cu,0)=edi;
L255e88a:;
edx=M32(ebp-0x3cu,0);
ecx=eax;
{u8 a=M8(edx,3148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255e8fa;}
L255e898:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255e8fa;}
L255e89c:;
eax=M32(ebx+0x23290u,0);
ecx=edi;
ebx=M32(ebp-0x10u,0);
eax=eax+0x80a4u;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=ebx;

L255e8c0:;
ebx=M32(ebp-0x38u,0);
eax=(eax+0x80c0u);
ebx=ebx+M32(eax-0x80c0u,0);
edi=edi+M32(eax-0x80c4u,0);
edx=edx+M32(eax-0x80bcu,0);
esi=esi+M32(eax-0x80b8u,0);
M32(ebp-0x38u,0)=ebx;
ebx=M32(ebp-0x30u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255e8c0;}
L255e8ec:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x44u,0)=edi;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x48u,0)=edx;
goto L255e912;
L255e8fa:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=eax;
L255e912:;
M32(ebp-0x54u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255ec3b;}
L255e921:;
esi=M32(ebp-0x28u,0);
eax=(ebx+0x13d40u);
edx=0;
M32(ebp-0x58u,0)=eax;
edi=(ebx+0x16f3cu);
M32(ebp-0x2cu,0)=edx;

L255e940:;
ecx=M32(ebx+0x23290u,0);
esi=esi+M32(ecx+edx+0x80b0u,0);
eax=M32(ecx+edx,7484);
{u32 t=(ebx+0x13d3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx+edx,28472);
{u32 t=(ebx+0x18f38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28476);
{u32 t=(ebx+0x18f3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28480);
{u32 t=(ebx+0x18f40u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28484);
{u32 t=(ebx+0x18f44u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28488);
{u32 t=(ebx+0x18f48u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28492);
{u32 t=(ebx+0x18f4cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28496);
{u32 t=(ebx+0x18f50u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28500);
{u32 t=(ebx+0x18f54u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edx+ecx,28504);
ecx=edi;
{u32 t=(ebx+0x18f58u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=0x7ffu;
M32(ebp-0x28u,0)=esi;
esi=(edx+28812);
edx=(esi-0x2150u);

L255e9f0:;
eax=M32(ebx+0x23290u,0);
edx=(edx+4);
ecx=(ecx+4);
eax=M32(edx+eax-0x2000u,0);
{u32 t=(ecx-0x2000u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(edx+eax-0x4u,0);
{u32 t=(ecx-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L255e9f0;}
L255ea1b:;
ecx=M32(ebx+0x23290u,0);
edx=0x100u;
edi=M32(ebp-0x2cu,0);
ecx=ecx+edi;
eax=M32(ecx,28512);
{u32 t=(ebx+0x18f60u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,28516);
{u32 t=(ebx+0x18f64u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ecx,28520);
{u32 t=(ebx+0x18f68u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ecx,28524);
{u32 t=(ebx+0x18f6cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ecx,28528);
ecx=(ebx+0x1908cu);
{u32 t=(ebx+0x18f70u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(edi+eax,28532);
{u32 t=(ebx+0x18f74u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(edi+eax,28536);
{u32 t=(ebx+0x18f78u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(edi+eax,28540);
{u32 t=(ebx+0x18f7cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}

L255eab0:;
eax=M32(ebx+0x23290u,0);
esi=(esi+16);
ecx=(ecx+16);
eax=M32(esi+eax-0x14u,0);
{u32 t=(ecx-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(esi+eax-0x10u,0);
{u32 t=(ecx-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(esi+eax-0xcu,0);
{u32 t=(ecx-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx+0x23290u,0);
eax=M32(esi+eax-0x8u,0);
{u32 t=(ecx-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255eab0;}
L255eaef:;
esi=M32(ebx+0x23290u,0);
eax=(ebx+0x12000u);
esi=esi+edi;
M32(ebp-0x50u,0)=0x4u;
edi=M32(ebp-0x58u,0);
esi=esi-eax;

L255eb10:;
M32(ebp-0x4cu,0)=0x8u;

L255eb20:;
ebx=0x3u;
L255eb25:;
eax=edi;
edx=0xbu;

L255eb30:;
ecx=M32(esi+eax,0);
eax=(eax+4);
{u32 t=(eax-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255eb30;}
L255eb3e:;
edi=edi+0x30u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255eb25;}
L255eb46:;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L255eb20;}
L255eb4c:;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L255eb10;}
L255eb52:;
ebx=M32(ebp-0x30u,0);
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x28u,0);
edx=edx+0x80c0u;
edi=(ebx+0x16f3cu);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=eax,b=M32(ebx+0x23280u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255e940;}
L255eb7d:;
goto L255ec41;
L255eb82:;
esi=0;
{u32 a=M32(edi,2620),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255ec11;}
L255eb90:;
edx=(ebx+0x12000u);
L255eb96:;
eax=(ebp-0x28u);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
M64(edi,6088)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M8(edi,6096)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(edx+3200);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x255ebc4)g_esp=esp;eax=f_255d910(0,0);esp+=4;
eax=M32(ebx+0x12c04u,0);
edx=(ebx+0x12000u);
eax=eax-M32(edi,2624);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(edx,3096);
esp=esp+0x20u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edx+3112),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
eax=eax-M32(edi,2624);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(edx+3116),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-M32(edi,2624);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(edx+3120),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=M32(edi,2620);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255eb96;}
L255ec11:;
eax=M32(ebp-0x40u,0);
eax=eax-M32(ebx+0x1c530u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx+0x1c534u,0)=eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=eax;
L255ec3b:;
eax=M32(ebp-0x28u,0);
M32(ebp-0x28u,0)=eax;
L255ec41:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
edi=M32(ebp-0x1cu,0);
eax=(ebp-0x60u);
{u32 b=M32(ebp-0x24u,0),a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(ebp-0x20u,0),a=esi;u32 r=(u32)(a-b-c);esi=r;}
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xf4240u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x255ec6f)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255ec7c)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebx+0x233d8u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp-0x3cu,0);
{u32 t=(ebx+0x233dcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u8 a=M8(eax,3148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ed0e;}
L255ec94:;
{u8 a=M8(eax,3149),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ed0e;}
L255ec9d:;
esi=M32(ebp-0x44u,0);
ecx=(eax+3152);
esi=esi+M32(ebp-0x38u,0);
eax=eax|0xffffffffu;
edi=M32(ebp-0x48u,0);
edi=edi+esi;
M16(ecx,0)=(u16)eax;
M8(ecx,2)=(u8)eax;
{u32 b=M32(ebp-0x34u,0),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L255ed0e;}
L255ecbc:;
eax=esi*0xffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255ecc3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=M32(ebp-0x3cu,0);
M8(ecx,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255ecde;}
L255ecce:;
eax=M32(ebp-0x44u,0)*0xffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255ecd6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M8(edi,3153)=(u8)eax;
L255ecde:;
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x48u,0);
esi=esi+eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255ecf9;}
L255ecea:;
eax=eax*0xffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255ecf1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M8(edi,3154)=(u8)eax;
L255ecf9:;
eax=0x3u;

L255ed00:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ed08;}
L255ed05:;
M8(ecx,0)=0x1u;
L255ed08:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L255ed00;}
L255ed0e:;
eax=M32(ebp-0x28u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx+0x206a4u,0)=eax;
{u32 a=M32(ebx+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ed2f;}
L255ed23:;
M32(ebx+0x23170u,0)=0x64u;
goto L255ed57;
L255ed2f:;
ecx=M32(ebx+0x18f7cu,0);
ecx=ecx+M32(ebx+0x18f78u,0);
ecx=ecx+M32(ebx+0x18f74u,0);
eax=M32(ebx+0x18f70u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L255ed57;}
L255ed4b:;
eax=eax*0x64u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255ed4f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebx+0x23170u,0)=eax;
L255ed57:;
{u32 a=M32(ebx+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ed84;}
L255ed60:;
{u32 a=M32(ebx+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L255ed7b;}
L255ed69:;
{u32 a=M32(ebx+0x1b844u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ed84;}
L255ed72:;
{u32 a=M32(ebx+0x1b840u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ed84;}
L255ed7b:;
esp-=4;M32(esp,0)=ebx;
CP(0x255ed81)g_esp=esp;eax=f_2550660(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L255ed84:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255eda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L255eda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,3088);
ecx=(edi+2016);
{u8 a=M8(eax,0),b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ee49;}
L255edbc:;
{u8 a=M8(edi,2008),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,2820);
esp-=4;M32(esp,0)=esi;
esi=(edi+384);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
if(((i8)fa<=(i8)fb)){goto L255eddc;}
L255edd4:;
{u32 t=M32(0x433a6b8u,0);CP(0x255edda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L255ede1;
L255eddc:;
CP(0x255ede1)g_esp=esp;eax=f_2503ad0(0,0);esp+=4;edx=RG(edx);
L255ede1:;
esp=esp+0x8u;
ecx=(edi+1984);
eax=(edi+1986);
edx=0x4u;
L255edf5:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ee03;}
L255edfa:;
{u16 a=M16(esi,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ee03;}
L255ee00:;
M8(ecx,0)=0x1u;
L255ee03:;
{u8 a=M8(eax-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ee14;}
L255ee09:;
{u16 a=M16(esi,32),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ee14;}
L255ee10:;
M8(eax-0x1u,0)=0x1u;
L255ee14:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ee23;}
L255ee19:;
{u16 a=M16(esi,64),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ee23;}
L255ee20:;
M8(eax,0)=0x1u;
L255ee23:;
{u8 a=M8(eax,1),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255ee34;}
L255ee29:;
{u16 a=M16(esi,96),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ee34;}
L255ee30:;
M8(eax,1)=0x1u;
L255ee34:;
ecx=ecx+0x4u;
eax=eax+0x4u;
esi=esi-0xffffff80u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255edf5;}
L255ee42:;
ecx=(edi+2048);
esi=M32(esp,0);esp+=4;
L255ee49:;
eax=(edi+1984);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,2984);esp-=4;M32(esp,0)=t;}
eax=(edi+384);
{u32 t=M32(edi,3020);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a710u,0);CP(0x255ee6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_255ee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L255ee70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x4u;
edx=(esi+16);
eax=(esi+1908);
L255ee86:;
ecx=(edx-0x10u);
M32(eax,48)=edx;
M32(eax-0x30u,0)=ecx;
eax=(eax+192);
ecx=(edx-0x8u);
M32(eax-0xc0u,0)=ecx;
ecx=(edx+8);
edx=edx-0xffffff80u;
M32(eax-0x60u,0)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L255ee86;}
L255eeac:;
eax=(esi+512);
M32(esi,2628)=eax;
edx=(edi+25);
eax=(esi+520);
M32(esi,2676)=eax;
ecx=(esi+800);
eax=(esi+576);
M32(esi,2724)=eax;
eax=(esi+584);
M32(esi,2772)=eax;
eax=(esi+640);
M32(esi,2820)=eax;
eax=(esi+648);
M32(esi,2868)=eax;
eax=(esi+704);
M32(esi,2916)=eax;
eax=(esi+712);
M32(esi,2964)=eax;
eax=(esi+768);
M32(esi,3012)=eax;
eax=(esi+1864);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;

L255ef30:;
M32(eax,0)=ecx;
eax=(eax+48);
ecx=ecx+0x20u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L255ef30;}
L255ef3d:;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255ef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255ef40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(esi+3200);
M32(ebp,12)=0x0u;
M32(esi,7424)=0x0u;
{u8 a=M8(edi,3148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255ef82;}
L255ef6f:;
eax=M32(edi,3088);
eax=M8(eax,11);
eax=M32(ebx+eax*4+0x23220u,0);
goto L255ef88;
L255ef82:;
eax=M32(ebx+0x1c31cu,0);
L255ef88:;
M32(esi,7428)=eax;
M32(esi,7472)=0x0u;
M32(esi,7476)=0x0u;
M32(esi,7464)=0x0u;
M32(esi,7468)=0x0u;
M8(esi,7480)=0x0u;
{u32 a=M32(ebx+0x2317cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f02e;}
L255efc6:;
{u32 a=M32(ebx+0x231fcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,28788);
M32(ebp-0x8u,0)=eax;
if((fa==fb)){goto L255efed;}
L255efd8:;
eax=M32(0x433a704u,0);
M32(esi+0x8094u,0)=eax;
M32(esi,28788)=0x0u;
L255efed:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ebp+12);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255f00c)g_esp=esp;eax=f_2501080(0,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x24u;
{u32 a=M32(ebx+0x23184u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f023;}
L255f018:;
eax=M32(0x433a6c8u,0);
M32(esi+0x8094u,0)=eax;
L255f023:;
eax=M32(ebp-0x8u,0);
M32(esi,28788)=eax;
goto L255f050;
L255f02e:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ebp+12);
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255f04d)g_esp=esp;eax=f_2553fa0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x24u;
L255f050:;
eax=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
{u32 t=(esi+28512);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
eax=M32(ebp,12);
{u32 t=(esi+28516),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=(u32)((i32)eax>>31);
{u32 t=(esi+28520);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(esi+28524),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 a=M32(ebx+0x1c33cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f083;}
L255f079:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255f080)g_esp=esp;eax=f_255d6e0(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L255f083:;
{u8 a=M8(edi,3148),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f0c5;}
L255f08c:;
{u32 a=M32(ebx+0x25180u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f0c5;}
L255f095:;
{u32 a=M32(ebx+0x23238u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f0c5;}
L255f09e:;
eax=M32(edi,3088);
{u8 a=M8(eax,11),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f0c5;}
L255f0aa:;
{u8 a=M8(eax,2),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f0b5;}
L255f0b0:;
{u8 a=M8(eax,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f0c5;}
L255f0b5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M8(eax,11)=0x0u;
CP(0x255f0c2)g_esp=esp;eax=f_250aad0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L255f0c5:;
{u32 a=M32(esi,28788),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,28792)=0x0u;
if((fa==fb)){goto L255f11a;}
L255f0d8:;
ecx=M32(edi,3088);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L255f11a;}
L255f0e5:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ecx,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f10b;}
L255f0ec:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f0fe;}
L255f0f0:;
{u32 a=M32(ebx+0x1c340u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xcu;
if((fa==fb)){goto L255f103;}
L255f0fe:;
eax=0x6u;
L255f103:;
M32(esi,28792)=eax;
goto L255f11a;
L255f10b:;
{u8 a=(u8)ecx,b=0x9u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f11a;}
L255f110:;
M32(esi,28792)=0x4u;
L255f11a:;
{u32 a=M32(ebx+0x23184u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f12d;}
L255f123:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255f12a)g_esp=esp;eax=f_250a310(0,0);esp+=4;
esp=esp+0x8u;
L255f12d:;
eax=M32(edi,3088);
eax=M8(eax,2);
{u32 t=(esi+eax*4+28528);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,3088);
eax=(eax&0xffffff00u)|(u8)(M8(eax,2));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L255f18f;}
L255f14b:;
esp-=4;M32(esp,0)=esi;
CP(0x255f151)g_esp=esp;eax=f_258a1b0(0,0);esp+=4;
eax=M32(edi,3088);
esp=esp+0x4u;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L255f167;}
L255f160:;
CP(0x255f165)g_esp=esp;eax=f_258a370(0,0);esp+=4;
goto L255f16c;
L255f167:;
SG(ebx);CP(0x255f16c)g_esp=esp;eax=f_258a240(0,0);esp+=4;
L255f16c:;
eax=M32(esi,6288);
esp=esp+0x4u;
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 t=(esi+ecx*4+28472);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+eax*4+28492);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L255f21f;
L255f18f:;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f19b;}
L255f193:;
ecx=M32(ebx+0x1a94cu,0);
goto L255f1ad;
L255f19b:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f1a7;}
L255f19f:;
ecx=M32(ebx+0x1a950u,0);
goto L255f1ad;
L255f1a7:;
ecx=M32(ebx+0x1a954u,0);
L255f1ad:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
ecx=(ebx+eax*8);
eax=M32(ecx+0x1a78cu,0);
eax=eax+M32(ebp,20);
M32(edi,2900)=eax;
eax=M32(ecx+0x1a790u,0);
eax=eax+M32(ebp,24);
M32(edi,2904)=eax;
eax=M32(ecx+0x1a794u,0);
eax=eax+M32(ebp,24);
M32(edi,2908)=eax;
{u32 a=M32(esi,7424),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f1f8;}
L255f1ed:;
esp-=4;M32(esp,0)=esi;
CP(0x255f1f3)g_esp=esp;eax=f_2587400(0,0);esp+=4;
esp=esp+0x4u;
goto L255f21f;
L255f1f8:;
{u32 t=M32(edi,3004);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,2984);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,3028);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,3024);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,3020);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x255f21c)g_esp=esp;eax=f_2502db0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L255f21f:;
{u32 a=M32(esi,7424),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f283;}
L255f228:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255f232)g_esp=esp;eax=f_2588a10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,3088);
esp=esp+0xcu;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f249;}
L255f240:;
esp-=4;M32(esp,0)=edi;
CP(0x255f246)g_esp=esp;eax=f_255eda0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L255f249:;
eax=(edi+2000);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,3004);esp-=4;M32(esp,0)=t;}
eax=(edi+2112);
{u32 t=M32(edi,3028);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,3024);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(edi+896);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a714u,0);CP(0x255f276)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L255f283:;
eax=M32(edi,3088);
M8(eax,9)=0x1u;
{u32 a=M32(ebx+0x1aae8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f2af;}
L255f296:;
{u32 t=(esi+7484);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp-=4;M32(esp,0)=edi;
CP(0x255f2a2)g_esp=esp;eax=f_2588610(0,0);esp+=4;
eax=M32(ebp,8);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L255f2af:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x255f2b9)g_esp=esp;eax=f_2588660(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255f2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L255f2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=(esi+3200);
{u32 a=M32(edi+0x2317cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f300;}
L255f2eb:;
{u32 a=M32(edi+0x23120u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f300;}
L255f2f4:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x255f2fe)g_esp=esp;eax=f_25024b0(0,0);esp+=4;ecx=RG(ecx);
goto L255f30a;
L255f300:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x255f30a)g_esp=esp;eax=f_2555300(0,0);esp+=4;ecx=RG(ecx);
L255f30a:;
esp=esp+0x8u;
{u32 a=M32(edi+0x1c33cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f327;}
L255f316:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x255f31d)g_esp=esp;eax=f_255d6e0(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x255f324)g_esp=esp;eax=f_250a310(0,0);esp+=4;
esp=esp+0x10u;
L255f327:;
eax=M32(esi,6288);
esp-=4;M32(esp,0)=esi;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f33a;}
L255f333:;
CP(0x255f338)g_esp=esp;eax=f_258a370(0,0);esp+=4;
goto L255f33f;
L255f33a:;
SG(ebx);CP(0x255f33f)g_esp=esp;eax=f_258a240(0,0);esp+=4;
L255f33f:;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x255f348)g_esp=esp;eax=f_258a1b0(0,0);esp+=4;
eax=M32(esi,6288);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
ecx=M8(eax,0);
eax=M8(eax,1);
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+ecx*4+28472);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+eax*4+28492);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
CP(0x255f36d)g_esp=esp;eax=f_2588a10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,3088);
esp=esp+0x10u;
{u8 a=M8(eax,0),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f384;}
L255f37b:;
esp-=4;M32(esp,0)=ebx;
CP(0x255f381)g_esp=esp;eax=f_255eda0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L255f384:;
eax=(ebx+2000);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,3004);esp-=4;M32(esp,0)=t;}
eax=(ebx+2112);
{u32 t=M32(ebx,3028);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,3024);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebx+896);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x433a714u,0);CP(0x255f3b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,12);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_255f3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L255f3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,4);
ebx=M32(esi,0);
esi=M32(esi,8);
M32(ebp-0x5cu,0)=ebx;
eax=M32(edi+0x2327cu,0);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255f9f9;}
L255f3f5:;
eax=M32(0x28b621cu,0);
ecx=M32(0x28b6224u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(0x28b62c0u,0);
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x48u,0)=eax;

L255f410:;
eax=M32(edi+0x232a0u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255f9e7;}
L255f427:;
eax=M32(edi+0x23278u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edi+0x2327cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255f9f9;}
L255f43e:;
eax=M32(edi+0x1aae4u,0);
edx=(ebx+1);
eax=eax*edx;
M32(ebp-0x18u,0)=edx;
eax=eax*0x4cu;
eax=eax+M32(edi+0x1ab14u,0);
M32(esi,6288)=eax;
eax=M32(edi+0x1aae4u,0);
M32(esi,6292)=eax;
{u32 a=edx,b=M32(edi+0x1aadcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255f9d7;}
L255f474:;


L255f480:;
ecx=M32(edi+0x1a94cu,0);
x0=(V){0,0,0,0};
eax=M32(edi+0x1a948u,0);
ebx=M32(edi+0x1aae0u,0);
M32(ebp-0x40u,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
ebx=ebx*edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(edi+eax*8+0x1a768u,0);
eax=M32(edi+eax*8+0x1a77cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(edi+0x23274u,0);
eax=eax+edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(edi+0x232b0u,0);
esi=M32(ebp-0x3cu,0);
ecx=ebx*0xc00u;
M32(ebp-0x14u,0)=ebx;
ecx=ecx+M32(edi+0x1c530u,0);
M32(ebp-0x2cu,0)=ecx;
M32(esi+eax,0)=ecx;
eax=M32(edi+0x23274u,0);
esi=M32(ebp-0x28u,0);
eax=eax+0xfffffffcu;
ecx=M32(ebp-0x18u,0);
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=M32(edi+0x1b864u,0);
M32(esi,6340)=eax;
eax=(ebp-0x10u);
M32(esi,6344)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M64(ebp-0x10u,0)=v_lo64(x0);
M8(ebp-0x8u,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(esi,6300)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax*ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax*ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(edi+0x24e3cu,0);
eax=(eax+ebx*4);
ebx=0;
M32(esi,7356)=eax;
{u32 a=M32(edi+0x1aae0u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255f8d3;}
L255f55f:;
eax=ecx;
M32(ebp-0x30u,0)=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x34u,0)=0xfffffff0u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x50u,0)=eax;
eax=eax|0xffffffffu;
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x40u,0);
eax=eax+0x3414u;
eax=(edi+eax*8);
M32(ebp-0x58u,0)=eax;
L255f592:;
ecx=(ebx-0x1u);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x24u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255f598);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255f5a4;}
L255f59f:;
eax=M32(ebp-0x44u,0);
M32(eax,0)=ecx;
L255f5a4:;
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255f5dd;}
L255f5ab:;
ecx=M32(ebp-0x24u,0);
eax=(ecx-0x1u);
{u32 a=ebx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255f5dd;}
L255f5b5:;
eax=M32(ebp-0x38u,0);
eax=M32(eax,0);
eax=eax-ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255f5dd;}
L255f5c0:;
edi=M32(ebp-0x38u,0);
esi=ecx;
L255f5c5:;
PAUSE();
esp-=4;M32(esp,0)=0x0u;
time_sleep(M32(esp,0));esp+=4;
eax=M32(edi,0);
eax=eax-esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L255f5c5;}
L255f5d4:;
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x4cu,0);
edx=M32(ebp-0x18u,0);
L255f5dd:;
eax=M32(ebp-0x30u,0);
M32(esi,6384)=eax;
eax=M32(edi+0x1aae0u,0);
eax=eax-ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,6388)=eax;
eax=M32(ebp-0x50u,0);
M32(esi,6392)=eax;
eax=M32(edi+0x1aadcu,0);
eax=eax-edx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,6396)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,7408)=eax;
eax=M32(edi+0x1aae0u,0);
eax=eax-ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7412)=eax;
eax=M32(ebp-0x54u,0);
M32(esi,7416)=eax;
eax=M32(edi+0x1aadcu,0);
eax=eax-edx;
edx=M32(ebp-0x58u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi,7420)=eax;
esp-=4;M32(esp,0)=0x10u;
eax=M32(edx,1772);
eax=eax+M32(ebp-0x1cu,0);
M32(esi,6220)=eax;
eax=M32(edx,1776);
eax=eax+M32(ebp-0x20u,0);
M32(esi,6224)=eax;
eax=M32(edx,1780);
eax=eax+M32(ebp-0x20u,0);
M32(esi,6228)=eax;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(esi,6304)=eax;
eax=M32(edi+0x1c5f0u,0);
M32(esi,7348)=eax;
eax=M32(edi+0x1c5ecu,0);
M32(esi,7352)=eax;
eax=(esi+1600);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,3076);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,3112);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x433a730u,0);CP(0x255f6b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=M32(edi+0x1c33cu,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f6cd;}
L255f6c3:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x255f6ca)g_esp=esp;eax=f_255e300(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L255f6cd:;
{u8 a=M8(esi,6348),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f702;}
L255f6d6:;
eax=M32(edi+0x23214u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+ebx;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=M32(esi,6288);
{u8 a=(u8)ecx,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255f6f1;}
L255f6ef:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L255f6f1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(eax,11)=(u8)ecx;
CP(0x255f6fd)g_esp=esp;eax=f_250aad0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
goto L255f70c;
L255f702:;
eax=M32(esi,6288);
M8(eax,11)=0x0u;
L255f70c:;
eax=M32(edi+0x23230u,0);
eax=eax+ebx;
eax=eax+M32(ebp-0x14u,0);
M32(esi,7436)=eax;
{u32 a=M32(edi+0x1aaccu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f73f;}
L255f726:;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x255f731)g_esp=esp;eax=f_255f2d0(0,0);esp+=4;
esp=esp+0xcu;
{u32 t=(esi+0x80b0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L255f85b;
L255f73f:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x255f756)g_esp=esp;eax=f_255ef40(0,edx);esp+=4;
{u32 t=(esi+0x80b0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x1cu;
{u32 a=M32(edi+0x25180u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f85b;}
L255f76c:;
eax=M32(esi,6288);
{u8 a=M8(eax,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f7ac;}
L255f777:;
{u8 a=M8(eax,2),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f7ac;}
L255f77d:;
eax=M32(edi+0x2324cu,0);
edx=M32(ebp-0x14u,0);
eax=eax+ebx;
ecx=(eax+edx);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255f795;}
L255f791:;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,0)=(u8)eax;
L255f795:;
eax=M32(edi+0x23250u,0);
ecx=(ebx+edx);
ecx=ecx+eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255f7c8;}
L255f7a6:;
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,0)=(u8)eax;
goto L255f7c8;
L255f7ac:;
eax=M32(edi+0x2324cu,0);
edx=M32(ebp-0x14u,0);
eax=eax+ebx;
M8(eax+edx,0)=0x0u;
ecx=(ebx+edx);
eax=M32(edi+0x23250u,0);
M8(ecx+eax,0)=0x0u;
L255f7c8:;
{u32 a=M32(esi+0x809cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f7de;}
L255f7d1:;
eax=M32(edi+0x23250u,0);
ecx=(ebx+edx);
M8(ecx+eax,0)=0x0u;
L255f7de:;
{u32 a=M32(edi+0x25180u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f85b;}
L255f7e7:;
{u32 a=M32(edi+0x23238u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f85b;}
L255f7f0:;
{u8 a=M8(esi,6348),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L255f85b;}
L255f7f9:;
edx=M32(esi,6288);
ecx=M32(edi+0x23214u,0);
esi=M32(ebp-0x14u,0);
ecx=ecx+ebx;
eax=(eax&0xffffff00u)|(u8)(M8(edx,11));
M8(ecx+esi,0)=(u8)eax;
{u8 a=M8(edx,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x28u,0);
if((fa==fb)){goto L255f82a;}
L255f819:;
eax=M32(edi+0x23248u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+ebx;
M8(eax+ecx,0)=0xffu;
goto L255f85b;
L255f82a:;
{u8 a=M8(edx,0),b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f84c;}
L255f82f:;
{u8 a=M8(edx,2),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f84c;}
L255f835:;
eax=M32(edi+0x23248u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+ebx;
{u8 a=M8(eax+ecx,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255f85b;}
L255f846:;
M8(eax+ecx,0)=0x0u;
goto L255f85b;
L255f84c:;
eax=M32(edi+0x23248u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+ebx;
M8(eax+ecx,0)=0x1u;
L255f85b:;
ecx=M32(edi+0x232b0u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x1cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x34u),b=0x10u;M32(t,0)=(u32)(M32(t,0)-b);}
M32(edx+ecx,4)=eax;
{u32 t=(esi+7432);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+7356),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+3112),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+3116),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+3120),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,6288);
eax=M8(eax,11);
{u32 t=(esi+eax*4+0x80a0u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esi+6288),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+7296),b=0x84u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+6340),b=0x9u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ebx,b=M32(edi+0x1aae0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255f592;}
L255f8d3:;
eax=M32(esi,6228);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,6224);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,6220);
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-M32(ebp-0x40u,0);
eax=eax+0x34ebu;
eax=(edi+eax*8);
esp-=4;M32(esp,0)=eax;
CP(0x255f908)g_esp=esp;eax=f_2563df0(0,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x44u,0);
esp=esp+0x10u;
eax=M32(ebp-0x24u,0);
eax=eax+ebx;
edx=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ecx,0)=eax;
{u32 t=(esi+6288),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi+7296),b=0x84u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi+0x23280u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esi,3096);
eax=eax*M32(esi,3076);
eax=eax-M32(edi+0x1aae0u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esi+3112),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi+0x23280u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax-M32(edi+0x1aae0u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esi+3116),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi+0x23280u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax-M32(edi+0x1aae0u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esi+3120),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi+0x23280u,0);
ecx=M32(esi,6292);
eax=eax*ecx;
eax=eax*0x4cu;
{u32 t=(esi+6288),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi+0x23280u,0);
eax=eax*ecx;
eax=eax*0x84u;
{u32 t=(esi+7296),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi+0x23280u,0);
eax=eax*M32(edi+0x1aae0u,0);
{u32 t=(esi+7432),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(edi+0x23280u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(edi+0x1aadcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255f480;}
L255f9d4:;
ebx=M32(ebp-0x5cu,0);
L255f9d7:;
eax=M32(edi+0x232a4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
L255f9e7:;
eax=M32(edi+0x2327cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255f9f9;}
L255f9f1:;
ecx=M32(ebp-0x64u,0);
goto L255f410;
L255f9f9:;
ecx=M32(ebp-0x4u,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_255fa10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L255fa10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
eax=M32(esi+0x2327cu,0);
ebx=(esi+0x1a0a0u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fa79;}
L255fa2b:;
esp-=4;M32(esp,0)=edi;
edi=M32(0x28b621cu,0);
L255fa32:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi+0x232a8u,0);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fa66;}
L255fa46:;
eax=M32(esi+0x2327cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fa70;}
L255fa50:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x255fa57)g_esp=esp;eax=f_24b0b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi+0x232acu,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
L255fa66:;
eax=M32(esi+0x2327cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fa32;}
L255fa70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L255fa79:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_255fa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L255fa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(esi+0x2327cu,0)=0x0u;
ebx=(esi+0x1a0a0u);
M32(esi+0x23280u,0)=0x0u;
M32(esi+0x23284u,0)=0x0u;
ecx=M32(esi+0x1c130u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255fd56;}
L255facf:;
eax=M32(esi+0x1c314u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255fd56;}
L255fade:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
eax=M32(esi+0x1aae0u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esi+0x23278u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x255faea);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp,8)=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=eax;
edx=(edi-0x1u);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=M32(ebp,8);}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edi;
if((fa==fb)){goto L255fd56;}
L255fb0b:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
CP(0x255fb18)g_esp=esp;eax=f_24a2780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esi+0x23288u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fb35;}
L255fb25:;
esp-=4;M32(esp,0)=0x28dc960u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x255fb32)g_esp=esp;eax=f_2490370(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L255fb35:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
CP(0x255fb42)g_esp=esp;eax=f_24a2780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esi+0x232a0u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fb5f;}
L255fb4f:;
esp-=4;M32(esp,0)=0x28dc98cu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x255fb5c)g_esp=esp;eax=f_2490370(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L255fb5f:;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
CP(0x255fb6c)g_esp=esp;eax=f_24a2780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0x4u;
M32(esi+0x232a4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fb89;}
L255fb79:;
esp-=4;M32(esp,0)=0x28dc9bcu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x255fb86)g_esp=esp;eax=f_2490370(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L255fb89:;
eax=edi*0x80c0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp,8)=eax;
CP(0x255fb9a)g_esp=esp;eax=f_24a27d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi+0x23290u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fbbd;}
L255fba7:;
esp-=4;M32(esp,0)=0x28dc9ecu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x255fbb4)g_esp=esp;eax=f_2490370(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
eax=M32(esi+0x23290u,0);
esp=esp+0xcu;
L255fbbd:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x255fbc8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x255fbd4)g_esp=esp;eax=f_24a2780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(esi+0x23294u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fbf1;}
L255fbe1:;
esp-=4;M32(esp,0)=0x28dca10u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x255fbee)g_esp=esp;eax=f_2490370(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L255fbf1:;
ebx=0;
M32(esi+0x2327cu,0)=0x1u;
M32(esi+0x23280u,0)=edi;
M32(ebp-0x4u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255fcf2;}
L255fc0e:;
ecx=0;
eax=0;
M32(ebp,8)=ecx;
M32(ebp-0x8u,0)=eax;

L255fc20:;
edi=M32(esi+0x23294u,0);
edi=edi+eax;
eax=M32(esi+0x23290u,0);
eax=eax+ecx;
M32(ebp-0xcu,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x255fc39)g_esp=esp;eax=f_255ee70(0,0);esp+=4;
ecx=M32(ebp,8);
eax=M32(esi+0x23290u,0);
ecx=ecx+0xc80u;
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x255fc50)g_esp=esp;eax=f_24b1d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
ecx=M32(esi+0x232a0u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ecx+ebx*4,0)=eax;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
ecx=M32(esi+0x232a4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
M32(ecx+ebx*4,0)=eax;
eax=M32(ebp-0x4u,0);
M32(edi,0)=eax;
M32(edi,4)=esi;
eax=M32(esi+0x23290u,0);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=0x255f3c0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,8)=eax;
edi=M32(esi+0x23288u,0);
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x255fcb6)g_esp=esp;eax=f_26b40e5(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
M32(edi+ebx*4,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fd5f;}
L255fcc4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=8;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp,8);
eax=eax+0xcu;
ecx=ecx+0x80c0u;
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x8u,0)=eax;
M32(ebp,8)=ecx;
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255fc20;}
L255fcf2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edi=(esi+0x23298u);
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi+0x232a8u,0)=eax;
eax=sem_new(M32(esp,4),M32(esp,8));esp+=16;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x255fa10u;
esp-=4;M32(esp,0)=0x0u;
M32(esi+0x232acu,0)=eax;
esp-=4;M32(esp,0)=0x0u;
M32(edi,4)=esi;
SG(ebx);CP(0x255fd3c)g_esp=esp;eax=f_26b40e5(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
M32(esi+0x2328cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fe09;}
L255fd4d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=1;esp+=8;
L255fd56:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255fd5f:;
ebx=M32(ebp-0x4u,0);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(esi+0x2327cu,0)=0x0u;
if(((i32)(fa-fb)<0)){goto L255fdc5;}
L255fd71:;
edi=M32(0x28b61f0u,0);

L255fd80:;
eax=M32(esi+0x23288u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(eax+ebx*4,0);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fda0;}
L255fd9b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
L255fda0:;
eax=M32(esi+0x232a0u,0);
eax=M32(eax+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fdb0;}
L255fdad:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L255fdb0:;
eax=M32(esi+0x232a4u,0);
eax=M32(eax+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fdc0;}
L255fdbd:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L255fdc0:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L255fd80;}
L255fdc5:;
{u32 t=M32(esi+0x232a0u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fdd0)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x232a4u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fddb)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x23288u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fde6)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x23290u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fdf1)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x23294u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fdfc)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L255fe09:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
edi=M32(0x28b61f0u,0);
M32(esi+0x2327cu,0)=0x0u;
if(((i32)(fa-fb)<0)){goto L255fe8b;}
L255fe1e:;

L255fe20:;
eax=M32(esi+0x232a0u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
eax=M32(esi+0x232a4u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax+ebx*4,0);esp-=4;M32(esp,0)=t;}
eax=sem_release(M32(esp,0),M32(esp,4),M32(esp,8));esp+=12;
eax=M32(esi+0x23288u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(eax+ebx*4,0);
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
eax=wait_one(M32(esp,0),M32(esp,4));esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L255fe66;}
L255fe61:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
sync_free(M32(esp,0));eax=1;esp+=4;
L255fe66:;
eax=M32(esi+0x232a0u,0);
eax=M32(eax+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fe76;}
L255fe73:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L255fe76:;
eax=M32(esi+0x232a4u,0);
eax=M32(eax+ebx*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fe86;}
L255fe83:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L255fe86:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L255fe20;}
L255fe8b:;
eax=M32(esi+0x232acu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fe98;}
L255fe95:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L255fe98:;
eax=M32(esi+0x232a8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L255fea5;}
L255fea2:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L255fea5:;
{u32 t=M32(esi+0x232a0u,0);esp-=4;M32(esp,0)=t;}
CP(0x255feb0)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x232a4u,0);esp-=4;M32(esp,0)=t;}
CP(0x255febb)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x23288u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fec6)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x23290u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fed1)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi+0x23294u,0);esp-=4;M32(esp,0)=t;}
CP(0x255fedc)g_esp=esp;eax=f_24a2760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_255fef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 df=0;
L255fef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xccu;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L25605fb;}
L255ff03:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ecx+7432);
M32(ebp-0x20u,0)=eax;
edi=(ecx+6400);
eax=(ecx+6292);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x24u,0)=eax;
eax=(ecx+7300);
M32(ebp-0x28u,0)=eax;
eax=(ecx+3076);
M32(ebp-0x2cu,0)=eax;
eax=(ecx+3096);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,8);
edx=(eax+0x1b868u);
eax=eax+0x1c0fdu;
M32(ebp-0x38u,0)=eax;
eax=(ecx+7324);
M32(ebp-0x3cu,0)=eax;
eax=(ecx+7328);
M32(ebp-0x40u,0)=eax;
eax=(ecx+7332);
M32(ebp-0x44u,0)=eax;
eax=(ecx+7336);
M32(ebp-0x48u,0)=eax;
eax=(ecx+7340);
M32(ebp-0x4cu,0)=eax;
eax=(ecx+7344);
M32(ebp-0x50u,0)=eax;
eax=(ecx+0x8088u);
M32(ebp-0x54u,0)=eax;
eax=(ecx+0x808cu);
M32(ebp-0x58u,0)=eax;
eax=(ecx+0x8090u);
M32(ebp-0x5cu,0)=eax;
eax=(ecx+0x8094u);
M32(ebp-0x60u,0)=eax;
eax=(ecx+7444);
M32(ebp-0x64u,0)=eax;
eax=(ecx+7372);
M32(ebp-0x68u,0)=eax;
eax=(ecx+7376);
M32(ebp-0x6cu,0)=eax;
eax=(ecx+7380);
M32(ebp-0x70u,0)=eax;
eax=(ecx+7384);
M32(ebp-0x74u,0)=eax;
eax=(ecx+7404);
M32(ebp-0x78u,0)=eax;
eax=(ecx+7400);
M32(ebp-0x7cu,0)=eax;
eax=(ecx+7388);
M32(ebp-0x80u,0)=eax;
eax=(ecx+7392);
M32(ebp-0x84u,0)=eax;
eax=(ecx+7396);
M32(ebp-0x88u,0)=eax;
eax=(ecx+1876);
M32(ebp-0x8cu,0)=eax;
eax=(ecx+7448);
M32(ebp-0x90u,0)=eax;
eax=(ecx+7364);
M32(ebp-0x94u,0)=eax;
eax=(ecx+7368);
M32(ebp-0x98u,0)=eax;
eax=(ecx+6404);
M32(ebp-0x8u,0)=eax;
eax=(ecx+6408);
M32(ebp-0xcu,0)=eax;
eax=(ecx+6412);
M32(ebp-0x10u,0)=eax;
eax=(ecx+6348);
M32(ebp-0x9cu,0)=eax;
eax=(ecx+6351);
M32(ebp-0xa0u,0)=eax;
eax=(ecx+6355);
M32(ebp-0x34u,0)=edx;
M32(ebp-0xa4u,0)=eax;
eax=(ecx+5248);
M32(ebp-0x4u,0)=0x10u;
M32(ebp-0xa8u,0)=eax;
edx=0x8u;
eax=(ecx+5216);
M32(ebp-0x18u,0)=edx;
M32(ebp-0xacu,0)=eax;
esi=0x84u;
eax=(ecx+5280);
M32(ebp-0x14u,0)=esi;
M32(ebp-0xb0u,0)=eax;
eax=(ecx+5312);
M32(ebp-0xb4u,0)=eax;
eax=(ecx+28624);
M32(ebp-0xb8u,0)=eax;
eax=(ecx+28544);
M32(ebp-0xbcu,0)=eax;
eax=(ecx+28804);
M32(ebp-0xc0u,0)=eax;
eax=(ecx+28788);
M32(ebp-0xc4u,0)=eax;
eax=(ecx+28792);
M32(ebp-0xc8u,0)=eax;
eax=(ecx+28472);
M32(ebp-0xccu,0)=eax;
eax=M32(ebp,16);
ecx=ecx-eax;
M32(ebp,12)=ecx;
ebx=(eax+7448);

L2560120:;
eax=M32(edi,0);
x0=(V){0,0,0,0};
M32(ebx-0x418u,0)=eax;
edi=(ebx-0x1124u);
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x28u,0);
eax=M32(eax,0);
M32(ebx-0x414u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=M32(eax,0);
M32(ebx-0x410u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebx-0x40cu,0)=eax;
eax=M32(ebp-0x20u,0);
eax=M32(eax,0);
M32(ebx-0x10u,0)=eax;
eax=M32(ebp-0x24u,0);
MV(ebx,25480)=x0;
M32(ebx,25496)=0x0u;
eax=M32(eax,0);
eax=eax*esi;
eax=eax+M32(ecx,0);
ecx=0x1eu;
M32(ebx-0x98u,0)=eax;
eax=M32(ebp,8);
eax=M32(eax+0x1aaccu,0);
M32(ebx-0x480u,0)=eax;
eax=M32(ebp,8);
esi=M32(eax+0x1c418u,0);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(eax+0x1a94cu,0);
edi=(ebx-0x578u);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M32(ebp,8);
ecx=ecx+0x34ebu;
esi=(eax+ecx*8);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(eax+0x1a948u,0);
edi=(ebx-0x500u);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
eax=M32(ebp,8);
eax=eax+0x1a758u;
esi=(eax+ecx*8);
eax=M32(ebp-0x2cu,0);
ecx=0x1eu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(eax,0);
eax=eax*M32(ebp-0x4u,0);
ecx=M32(ebp-0x30u,0);
{u32 t=(ebx-0x10f0u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax*edx;
{u32 t=(ebx-0x10ecu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax*edx;
{u32 t=(ebx-0x10e8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ebx-0x1d18u);
esp-=4;M32(esp,0)=eax;
CP(0x256021c)g_esp=esp;eax=f_255e390(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x34u,0);
esp=esp+0x4u;
M32(ebx-0x450u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebx-0x8u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=M32(eax,0);
M32(ebx-0x7cu,0)=eax;
eax=M32(ebp-0x40u,0);
eax=M32(eax,0);
M32(ebx-0x78u,0)=eax;
eax=M32(ebp-0x44u,0);
eax=M32(eax,0);
M32(ebx-0x74u,0)=eax;
eax=M32(ebp-0x48u,0);
eax=M32(eax,0);
M32(ebx-0x70u,0)=eax;
ecx=(ebx-0x15ccu);
eax=M32(ebp-0x4cu,0);
edi=0x19u;
edx=M32(ebp-0x8cu,0);
esi=M32(ebp,12);
eax=M32(eax,0);
M32(ebx-0x6cu,0)=eax;
eax=M32(ebp-0x50u,0);
eax=M32(eax,0);
M32(ebx-0x68u,0)=eax;
eax=M32(ebp-0x54u,0);
eax=M32(eax,0);
M32(ebx,25456)=eax;
eax=M32(ebp-0x58u,0);
eax=M32(eax,0);
M32(ebx,25460)=eax;
eax=M32(ebp-0x5cu,0);
eax=M32(eax,0);
M32(ebx,25464)=eax;
eax=M32(ebp-0x60u,0);
eax=M32(eax,0);
M32(ebx,25468)=eax;
eax=M32(ebp-0x64u,0);
eax=M32(eax,0);
M32(ebx-0x4u,0)=eax;
eax=M32(ebp-0x68u,0);
eax=M32(eax,0);
M32(ebx-0x4cu,0)=eax;
eax=M32(ebp-0x6cu,0);
eax=M32(eax,0);
M32(ebx-0x48u,0)=eax;
eax=M32(ebp-0x70u,0);
eax=M32(eax,0);
M32(ebx-0x44u,0)=eax;
eax=M32(ebp-0x74u,0);
eax=M32(eax,0);
M32(ebx-0x40u,0)=eax;
eax=M32(ebp-0x78u,0);
eax=M32(eax,0);
M32(ebx-0x2cu,0)=eax;
eax=M32(ebp-0x7cu,0);
eax=M32(eax,0);
M32(ebx-0x30u,0)=eax;
eax=M32(ebp-0x80u,0);
eax=M32(eax,0);
M32(ebx-0x3cu,0)=eax;
eax=M32(ebp-0x84u,0);
eax=M32(eax,0);
M32(ebx-0x38u,0)=eax;
eax=M32(ebp-0x88u,0);
eax=M32(eax,0);
M32(ebx-0x34u,0)=eax;
L25602f4:;
eax=M32(ecx+esi,0);
edx=(edx+48);
M32(ecx,0)=eax;
ecx=(ecx+48);
eax=M32(edx-0x34u,0);
M32(ecx-0x2cu,0)=eax;
eax=M32(edx-0x30u,0);
M32(ecx-0x28u,0)=eax;
eax=M32(edx-0x2cu,0);
M32(ecx-0x24u,0)=eax;
eax=M32(edx-0x28u,0);
M32(ecx-0x20u,0)=eax;
eax=M32(edx-0x24u,0);
M32(ecx-0x1cu,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L25602f4;}
L2560328:;
eax=M32(ebp-0x90u,0);
edi=(ebx-0x8b8u);
ecx=M32(ebp-0xa4u,0);
edx=(ebx-0x858u);
eax=M32(eax,0);
M32(ebx,0)=eax;
eax=M32(ebp-0x94u,0);
eax=M32(eax,0);
M32(ebx-0x54u,0)=eax;
eax=M32(ebp-0x98u,0);
eax=M32(eax,0);
M32(ebx-0x50u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,0);
M32(ebx-0x418u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=M32(eax,0);
M32(ebx-0x414u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=M32(eax,0);
M32(ebx-0x410u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(ebx-0x40cu,0)=eax;
eax=M32(ebp-0x9cu,0);
eax=M8(eax,0);
M8(ebx-0x44cu,0)=(u8)eax;
eax=M32(ebp-0xa0u,0);
eax=M8(eax,0);
M8(ebx-0x449u,0)=(u8)eax;
eax=M32(ecx,0);
M32(ebx-0x445u,0)=eax;
eax=M32(ecx,4);
ecx=M32(ebp-0xb0u,0);
M32(ebx-0x441u,0)=eax;
eax=M32(ebp-0xa8u,0);
x0=MV(eax,0);
MV(ebx-0x898u,0)=x0;
x0=MV(eax,16);
eax=M32(ebp-0xacu,0);
MV(ebx-0x888u,0)=x0;
x0=MV(eax,0);
MV(edi,0)=x0;
x0=MV(eax,16);
eax=M32(ebp-0xb4u,0);
MV(edi,16)=x0;
x0=MV(ecx,0);
MV(ebx-0x878u,0)=x0;
x0=MV(ecx,16);
ecx=0x10u;
MV(ebx-0x868u,0)=x0;
x0=MV(eax,0);
MV(edx,0)=x0;
x0=MV(eax,16);
eax=(ebx-0x82cu);
MV(edx,16)=x0;

L2560420:;
M32(eax,0)=edi;
eax=(eax+28);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2560420;}
L256042a:;
M32(ebx-0x66cu,0)=edx;
eax=(ebx-0x878u);
M32(ebx-0x650u,0)=edx;
M32(ebx-0x634u,0)=edx;
M32(ebx-0x618u,0)=edx;
M32(ebx-0x5fcu,0)=edx;
M32(ebx-0x5e0u,0)=edx;
M32(ebx-0x5c4u,0)=edx;
M32(ebx-0x5a8u,0)=edx;
M32(ebx-0x58cu,0)=eax;
eax=M32(ebp-0xb8u,0);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=ecx;
x0=MV(eax,0);
MV(ebx,21176)=x0;
x0=MV(eax,16);
MV(ebx,21192)=x0;
x0=MV(eax,32);
MV(ebx,21208)=x0;
x0=MV(eax,48);
MV(ebx,21224)=x0;
x0=MV(eax,64);
eax=M32(ebp-0xbcu,0);
MV(ebx,21240)=x0;
x0=MV(eax,0);
MV(ebx,21096)=x0;
x0=MV(eax,16);
MV(ebx,21112)=x0;
x0=MV(eax,32);
MV(ebx,21128)=x0;
x0=MV(eax,48);
MV(ebx,21144)=x0;
x0=MV(eax,64);
eax=M32(ebp-0xc0u,0);
MV(ebx,21160)=x0;
eax=M32(eax,0);
M32(ebx,21356)=eax;
eax=M32(ebp-0xc4u,0);
eax=M32(eax,0);
M32(ebx,21340)=eax;
eax=M32(ebp-0xc8u,0);
eax=M32(eax,0);
M32(ebx,21344)=eax;
eax=(ebx+21360);
esp-=4;M32(esp,0)=eax;
CP(0x256051a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0xcu;
M32(ebx-0x57cu,0)=0xffffffffu;
{u32 a=M32(eax+0x1aaf4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L256053d;}
L2560533:;
M32(ebx-0x57cu,0)=0xfffffff8u;
L256053d:;
esp-=4;M32(esp,0)=0x1200u;
eax=(ebx+40);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x256054d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xccu,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=0x3ff8u;
esp-=4;M32(esp,0)=0x0u;
MV(eax,0)=x0;
M32(eax,16)=0x0u;
eax=(ebx+4648);
esp-=4;M32(esp,0)=eax;
M32(ebx,36)=0x0u;
CP(0x256057a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esi=esi-0x80c0u;
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=(V){0,0,0,0};
edi=M32(ebp-0x1cu,0);
edx=edx+0x8u;
M32(ebx,21064)=0x0u;
esp=esp+0x18u;
M32(ebx,21068)=0x0u;
M32(ebx,21072)=0x0u;
M32(ebx,21076)=0x0u;
MV(ebx,21080)=x0;
M32(ebp,12)=esi;
esi=M32(ebp-0x14u,0);
M32(ebx,21256)=0x0u;
esi=esi+0x84u;
M32(ebx,25472)=0x0u;
ebx=ebx+0x80c0u;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=edx;
if((fa!=fb)){goto L2560120;}
L25605f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L25605fb:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}

#include "web.h"
u32 f_1cd8450(u32,u32);
u32 f_1edf6e5(u32,u32);
u32 f_1edf759(u32,u32);
u32 f_1edf4ce(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edf4ce:;
eax=M32(ebp,8);
esi=M32(ebp,12);
M32(ebp-0x4u,0)=edx;
ebx=edx;
edx=edi;
L1edf4db:;
M32(ebp-0xcu,0)=edx;
L1edf4de:;
M32(ebp-0x10u,0)=ebx;
L1edf4e1:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edf625;}
L1edf4e9:;

L1edf4f0:;
edx=M32(esi,0);
eax=M32(edi,0);
edx=edx+0x8u;
ecx=M32(ebx,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf505;}
L1edf500:;
M32(ebp-0x14u,0)=edx;
goto L1edf516;
L1edf505:;
ecx=eax*0x34u;
eax=M32(edx,52);
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
L1edf516:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf51f;}
L1edf51a:;
M32(ebp-0x18u,0)=edx;
goto L1edf530;
L1edf51f:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
L1edf530:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x14u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x18u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf613;}
L1edf590:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf599;}
L1edf594:;
M32(ebp-0x18u,0)=edx;
goto L1edf5a7;
L1edf599:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf5a7:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf5b8;}
L1edf5ad:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf5b8:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf61f;}
L1edf5f7:;
ecx=M32(ebp-0x4u,0);
eax=(ecx+4);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf610;}
L1edf604:;
eax=M32(ecx,0);
edx=M32(ebp-0x10u,0);
M32(ecx,0)=edx;
M32(ebx,0)=eax;
eax=M32(ebp-0x1cu,0);
L1edf610:;
M32(ebp-0x4u,0)=eax;
L1edf613:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf4f0;}
L1edf61f:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ebx;
L1edf625:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edf780;}
L1edf630:;
ebx=M32(ebp-0xcu,0);
ecx=(ebx-0x4u);
M32(ebp-0xcu,0)=ecx;

L1edf640:;
edx=M32(esi,0);
ecx=M32(ecx,0);
edx=edx+0x8u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf653;}
L1edf64e:;
M32(ebp-0x18u,0)=edx;
goto L1edf661;
L1edf653:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf661:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf66c;}
L1edf667:;
M32(ebp-0x14u,0)=edx;
goto L1edf67c;
L1edf66c:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=eax;
L1edf67c:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x18u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x14u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1edf759(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1edf6dc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_x3=x3;g_x4=x4;g_x5=x5;g_esp=esp;eax=f_1edf6e5(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1edf6e0:;
M32(ebp-0x18u,0)=edx;
goto L1edf6f3;
L1edf6f3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf705;}
L1edf6fa:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf705:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf772;}
L1edf744:;
ecx=M32(ebp-0xcu,0);
edi=edi-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf75c;}
L1edf74e:;
eax=M32(edi,0);
edx=M32(ebp-0x1cu,0);
M32(edi,0)=edx;
M32(ecx,0)=eax;
goto L1edf75c;
L1edf75c:;
eax=M32(ebp-0x8u,0);
ebx=ebx-0x4u;
ecx=ecx-0x4u;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf640;}
L1edf770:;
goto L1edf775;
L1edf772:;
eax=M32(ebp-0x8u,0);
L1edf775:;
M32(ebp-0xcu,0)=ebx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
L1edf780:;
if((fa!=fb)){goto L1edf7b5;}
L1edf782:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7fe;}
L1edf787:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf796;}
L1edf78e:;
ecx=M32(edi,0);
eax=M32(edx,0);
M32(edi,0)=eax;
M32(edx,0)=ecx;
L1edf796:;
eax=M32(ebx,0);
edx=edx+0x4u;
ecx=M32(edi,0);
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebx,0)=ecx;
ebx=ebx+0x4u;
goto L1edf4de;
L1edf7b5:;
edx=edx+0xfffffffcu;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edf7eb;}
L1edf7c0:;
edi=edi-0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7cf;}
L1edf7c7:;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
L1edf7cf:;
edx=M32(ebp-0x4u,0);
ecx=M32(edi,0);
edx=edx-0x4u;
M32(ebp-0x4u,0)=edx;
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M32(ebp,8);
M32(edx,0)=ecx;
edx=M32(ebp-0xcu,0);
goto L1edf4e1;
L1edf7eb:;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ebp,8);
M32(edx,0)=ecx;
goto L1edf4db;
L1edf7fe:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edf6e5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L1edf6e5;
L1edf4db:;
M32(ebp-0xcu,0)=edx;
L1edf4de:;
M32(ebp-0x10u,0)=ebx;
L1edf4e1:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edf625;}
L1edf4e9:;

L1edf4f0:;
edx=M32(esi,0);
eax=M32(edi,0);
edx=edx+0x8u;
ecx=M32(ebx,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf505;}
L1edf500:;
M32(ebp-0x14u,0)=edx;
goto L1edf516;
L1edf505:;
ecx=eax*0x34u;
eax=M32(edx,52);
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
L1edf516:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf51f;}
L1edf51a:;
M32(ebp-0x18u,0)=edx;
goto L1edf530;
L1edf51f:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
L1edf530:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x14u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x18u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf613;}
L1edf590:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf599;}
L1edf594:;
M32(ebp-0x18u,0)=edx;
goto L1edf5a7;
L1edf599:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf5a7:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf5b8;}
L1edf5ad:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf5b8:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf61f;}
L1edf5f7:;
ecx=M32(ebp-0x4u,0);
eax=(ecx+4);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf610;}
L1edf604:;
eax=M32(ecx,0);
edx=M32(ebp-0x10u,0);
M32(ecx,0)=edx;
M32(ebx,0)=eax;
eax=M32(ebp-0x1cu,0);
L1edf610:;
M32(ebp-0x4u,0)=eax;
L1edf613:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf4f0;}
L1edf61f:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ebx;
L1edf625:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edf780;}
L1edf630:;
ebx=M32(ebp-0xcu,0);
ecx=(ebx-0x4u);
M32(ebp-0xcu,0)=ecx;

L1edf640:;
edx=M32(esi,0);
ecx=M32(ecx,0);
edx=edx+0x8u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf653;}
L1edf64e:;
M32(ebp-0x18u,0)=edx;
goto L1edf661;
L1edf653:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf661:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf66c;}
L1edf667:;
M32(ebp-0x14u,0)=edx;
goto L1edf67c;
L1edf66c:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=eax;
L1edf67c:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x18u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x14u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1edf759(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1edf6dc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf6e5;}
L1edf6e0:;
M32(ebp-0x18u,0)=edx;
goto L1edf6f3;
L1edf6e5:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf6f3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf705;}
L1edf6fa:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf705:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf772;}
L1edf744:;
ecx=M32(ebp-0xcu,0);
edi=edi-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf75c;}
L1edf74e:;
eax=M32(edi,0);
edx=M32(ebp-0x1cu,0);
M32(edi,0)=edx;
M32(ecx,0)=eax;
goto L1edf75c;
L1edf75c:;
eax=M32(ebp-0x8u,0);
ebx=ebx-0x4u;
ecx=ecx-0x4u;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf640;}
L1edf770:;
goto L1edf775;
L1edf772:;
eax=M32(ebp-0x8u,0);
L1edf775:;
M32(ebp-0xcu,0)=ebx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
L1edf780:;
if((fa!=fb)){goto L1edf7b5;}
L1edf782:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7fe;}
L1edf787:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf796;}
L1edf78e:;
ecx=M32(edi,0);
eax=M32(edx,0);
M32(edi,0)=eax;
M32(edx,0)=ecx;
L1edf796:;
eax=M32(ebx,0);
edx=edx+0x4u;
ecx=M32(edi,0);
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebx,0)=ecx;
ebx=ebx+0x4u;
goto L1edf4de;
L1edf7b5:;
edx=edx+0xfffffffcu;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edf7eb;}
L1edf7c0:;
edi=edi-0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7cf;}
L1edf7c7:;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
L1edf7cf:;
edx=M32(ebp-0x4u,0);
ecx=M32(edi,0);
edx=edx-0x4u;
M32(ebp-0x4u,0)=edx;
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M32(ebp,8);
M32(edx,0)=ecx;
edx=M32(ebp-0xcu,0);
goto L1edf4e1;
L1edf7eb:;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ebp,8);
M32(edx,0)=ecx;
goto L1edf4db;
L1edf7fe:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edf759(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
goto L1edf759;
L1edf4db:;
M32(ebp-0xcu,0)=edx;
L1edf4de:;
M32(ebp-0x10u,0)=ebx;
L1edf4e1:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1edf625;}
L1edf4e9:;

L1edf4f0:;
edx=M32(esi,0);
eax=M32(edi,0);
edx=edx+0x8u;
ecx=M32(ebx,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf505;}
L1edf500:;
M32(ebp-0x14u,0)=edx;
goto L1edf516;
L1edf505:;
ecx=eax*0x34u;
eax=M32(edx,52);
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=eax;
L1edf516:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf51f;}
L1edf51a:;
M32(ebp-0x18u,0)=edx;
goto L1edf530;
L1edf51f:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=eax;
L1edf530:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x14u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x18u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf613;}
L1edf590:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf599;}
L1edf594:;
M32(ebp-0x18u,0)=edx;
goto L1edf5a7;
L1edf599:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf5a7:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf5b8;}
L1edf5ad:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf5b8:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf61f;}
L1edf5f7:;
ecx=M32(ebp-0x4u,0);
eax=(ecx+4);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf610;}
L1edf604:;
eax=M32(ecx,0);
edx=M32(ebp-0x10u,0);
M32(ecx,0)=edx;
M32(ebx,0)=eax;
eax=M32(ebp-0x1cu,0);
L1edf610:;
M32(ebp-0x4u,0)=eax;
L1edf613:;
ebx=ebx+0x4u;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf4f0;}
L1edf61f:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=ebx;
L1edf625:;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1edf780;}
L1edf630:;
ebx=M32(ebp-0xcu,0);
ecx=(ebx-0x4u);
M32(ebp-0xcu,0)=ecx;

L1edf640:;
edx=M32(esi,0);
ecx=M32(ecx,0);
edx=edx+0x8u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf653;}
L1edf64e:;
M32(ebp-0x18u,0)=edx;
goto L1edf661;
L1edf653:;
eax=M32(edx,52);
ecx=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
L1edf661:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf66c;}
L1edf667:;
M32(ebp-0x14u,0)=edx;
goto L1edf67c;
L1edf66c:;
eax=M32(edx,52);
ecx=ecx*0x34u;
ecx=ecx+0xffffffccu;
eax=eax+ecx;
ecx=M32(edi,0);
M32(ebp-0x14u,0)=eax;
L1edf67c:;
eax=M32(esi,4);
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x2=x3;
x5=v_d(M32(eax,8));
x0=x4;
eax=M32(ebp-0x18u,0);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x2=S_mulss(x2,v_d(M32(eax,20)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
eax=M32(ebp-0x14u,0);
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1edf759;}
L1edf6dc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_x3=x3;g_x4=x4;g_x5=x5;g_esp=esp;eax=f_1edf6e5(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1edf6e0:;
M32(ebp-0x18u,0)=edx;
goto L1edf6f3;
L1edf6f3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf705;}
L1edf6fa:;
ecx=eax*0x34u;
eax=M32(edx,52);
edx=(ecx-0x34u);
edx=edx+eax;
L1edf705:;
eax=M32(ebp-0x18u,0);
x1=x3;
x3=S_mulss(x3,v_d(M32(edx,20)));
x0=x4;
x4=S_mulss(x4,v_d(M32(edx,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x3=S_addss(x3,x4);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,24)));
x5=S_mulss(x5,v_d(M32(edx,24)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x5);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1edf772;}
L1edf744:;
ecx=M32(ebp-0xcu,0);
edi=edi-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf75c;}
L1edf74e:;
eax=M32(edi,0);
edx=M32(ebp-0x1cu,0);
M32(edi,0)=edx;
M32(ecx,0)=eax;
goto L1edf75c;
L1edf759:;
ecx=M32(ebp-0xcu,0);
L1edf75c:;
eax=M32(ebp-0x8u,0);
ebx=ebx-0x4u;
ecx=ecx-0x4u;
M32(ebp-0xcu,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1edf640;}
L1edf770:;
goto L1edf775;
L1edf772:;
eax=M32(ebp-0x8u,0);
L1edf775:;
M32(ebp-0xcu,0)=ebx;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
L1edf780:;
if((fa!=fb)){goto L1edf7b5;}
L1edf782:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7fe;}
L1edf787:;
edx=M32(ebp-0x4u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf796;}
L1edf78e:;
ecx=M32(edi,0);
eax=M32(edx,0);
M32(edi,0)=eax;
M32(edx,0)=ecx;
L1edf796:;
eax=M32(ebx,0);
edx=edx+0x4u;
ecx=M32(edi,0);
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0xcu,0);
M32(ebx,0)=ecx;
ebx=ebx+0x4u;
goto L1edf4de;
L1edf7b5:;
edx=edx+0xfffffffcu;
M32(ebp-0xcu,0)=edx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edf7eb;}
L1edf7c0:;
edi=edi-0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edf7cf;}
L1edf7c7:;
ecx=M32(edx,0);
eax=M32(edi,0);
M32(edx,0)=eax;
M32(edi,0)=ecx;
L1edf7cf:;
edx=M32(ebp-0x4u,0);
ecx=M32(edi,0);
edx=edx-0x4u;
M32(ebp-0x4u,0)=edx;
eax=M32(edx,0);
M32(edi,0)=eax;
eax=M32(ebp,8);
M32(edx,0)=ecx;
edx=M32(ebp-0xcu,0);
goto L1edf4e1;
L1edf7eb:;
ecx=M32(ebx,0);
eax=M32(edx,0);
M32(ebx,0)=eax;
ebx=ebx+0x4u;
eax=M32(ebp,8);
M32(edx,0)=ecx;
goto L1edf4db;
L1edf7fe:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edf820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edf820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x10u,0)=ebx;
eax=esi;
M32(ebp-0x1cu,0)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=edi;
eax=M32(ebp,16);
if(((i32)fa>=(i32)fb)){goto L1edf901;}
L1edf84c:;

L1edf850:;
esi=M32(eax,0);
ecx=(edx+edx);
edx=M32(edi+ecx*4,4);
eax=ecx;
M32(ebp-0x8u,0)=ecx;
esi=esi+0x8u;
M32(ebp-0x18u,0)=edx;
ecx=M32(edi+eax*4,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf871;}
L1edf86c:;
M32(ebp-0x4u,0)=esi;
goto L1edf880;
L1edf871:;
edx=M32(ebp-0x18u,0);
eax=ecx*0x34u;
eax=eax+0xffffffccu;
eax=eax+M32(esi,52);
M32(ebp-0x4u,0)=eax;
L1edf880:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf88f;}
L1edf884:;
ecx=M32(esi,52);
edx=edx*0x34u;
esi=(edx-0x34u);
esi=esi+ecx;
L1edf88f:;
eax=M32(ebp,16);
edx=0;
ecx=M32(eax,4);
x4=v_d(M32(ecx,4));
x1=v_d(M32(ecx,0));
x2=x4;
x3=v_d(M32(ecx,8));
x0=x1;
ecx=M32(ebp-0x4u,0);
x4=S_mulss(x4,v_d(M32(esi,20)));
x1=S_mulss(x1,v_d(M32(esi,16)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x2=S_mulss(x2,v_d(M32(ecx,20)));
x4=S_addss(x4,x1);
x2=S_addss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x3=S_mulss(x3,v_d(M32(esi,24)));
x2=S_addss(x2,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+M32(ebp-0x8u,0);
ecx=M32(edi+edx*4,0);
M32(edi+ebx*4,0)=ecx;
ebx=edx;
ecx=M32(ebp-0xcu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edf850;}
L1edf8fc:;
esi=M32(ebp-0x1cu,0);
goto L1edf904;
L1edf901:;
ecx=M32(ebp-0xcu,0);
L1edf904:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edf919;}
L1edf908:;
ecx=M32(ebp,8);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1edf919;}
L1edf910:;
ecx=M32(edi+ecx*4-0x4u,0);
M32(edi+ebx*4,0)=ecx;
ebx=esi;
L1edf919:;
esi=(ebx-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(ebp-0x10u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1edf9e2;}
L1edf927:;
edx=M32(edi+esi*4,0);
edi=M32(eax,0);
edi=edi+0x8u;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edf93b;}
L1edf936:;
M32(ebp,8)=edi;
goto L1edf949;
L1edf93b:;
ecx=M32(edi,52);
edx=edx*0x34u;
ecx=ecx+0xffffffccu;
ecx=ecx+edx;
M32(ebp,8)=ecx;
L1edf949:;
edx=M32(ebp,12);
ecx=M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edf960;}
L1edf952:;
edx=ecx*0x34u;
ecx=M32(edi,52);
edi=(edx-0x34u);
edx=M32(ebp,12);
edi=edi+ecx;
L1edf960:;
ecx=M32(eax,4);
x4=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x1=x4;
x3=v_d(M32(ecx,8));
x0=x2;
ecx=M32(ebp,8);
x4=S_mulss(x4,v_d(M32(edi,20)));
x2=S_mulss(x2,v_d(M32(edi,16)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x3=S_mulss(x3,v_d(M32(edi,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edf9d3;}
L1edf9b0:;
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x1cu,0);
M32(edi+ebx*4,0)=ecx;
ebx=esi;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=M32(ebp-0x10u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edf927;}
L1edf9c7:;
eax=M32(edx,0);
M32(edi+ebx*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edf9d3:;
ecx=M32(ebp-0x14u,0);
eax=M32(edx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx+ebx*4,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edf9e2:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(edi+ebx*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1edfa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fr=0;double da=0,db=0;
L1edfa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ebx=edx;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,12);
ecx=M32(ebx,0);
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
esi=esi+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edfa28;}
L1edfa23:;
M32(ebp-0x8u,0)=esi;
goto L1edfa36;
L1edfa28:;
edx=ecx*0x34u;
ecx=M32(esi,52);
ecx=ecx+0xffffffccu;
ecx=ecx+edx;
M32(ebp-0x8u,0)=ecx;
L1edfa36:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edfa45;}
L1edfa3a:;
ecx=M32(esi,52);
edx=edi*0x34u;
esi=(edx-0x34u);
esi=esi+ecx;
L1edfa45:;
ecx=M32(eax,4);
x4=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x1=x4;
x3=v_d(M32(ecx,8));
x0=x2;
ecx=M32(ebp-0x8u,0);
x4=S_mulss(x4,v_d(M32(esi,20)));
x2=S_mulss(x2,v_d(M32(esi,16)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x3=S_mulss(x3,v_d(M32(esi,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edfa9f;}
L1edfa95:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
M32(ebx,0)=edi;
M32(ecx,0)=edx;
L1edfa9f:;
esi=M32(ebp,8);
edi=M32(eax,0);
edx=M32(ebx,0);
edi=edi+0x8u;
M32(ebp-0x8u,0)=edx;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edfab7;}
L1edfab2:;
M32(ebp-0xcu,0)=edi;
goto L1edfac8;
L1edfab7:;
ecx=M32(edi,52);
edx=esi*0x34u;
edx=edx+0xffffffccu;
ecx=ecx+edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
L1edfac8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edfada;}
L1edfacc:;
edi=M32(edi,52);
edx=edx*0x34u;
edi=edi+0xffffffccu;
edi=edi+edx;
edx=M32(ebp-0x8u,0);
L1edfada:;
ecx=M32(eax,4);
x4=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x1=x4;
x3=v_d(M32(ecx,8));
x0=x2;
ecx=M32(ebp-0xcu,0);
x4=S_mulss(x4,v_d(M32(edi,20)));
x2=S_mulss(x2,v_d(M32(edi,16)));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,24)));
x3=S_mulss(x3,v_d(M32(edi,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edfbc5;}
L1edfb2e:;
ecx=M32(ebp,8);
M32(ecx,0)=edx;
ecx=M32(ebp-0x4u,0);
M32(ebx,0)=esi;
edi=M32(eax,0);
edi=edi+0x8u;
edx=M32(ecx,0);
M32(ebp,8)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1edfb4b;}
L1edfb46:;
M32(ebp-0xcu,0)=edi;
goto L1edfb5c;
L1edfb4b:;
ecx=M32(edi,52);
edx=esi*0x34u;
edx=edx+0xffffffccu;
ecx=ecx+edx;
edx=M32(ebp,8);
M32(ebp-0xcu,0)=ecx;
L1edfb5c:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1edfb6e;}
L1edfb60:;
edi=M32(edi,52);
edx=edx*0x34u;
edi=edi+0xffffffccu;
edi=edi+edx;
edx=M32(ebp,8);
L1edfb6e:;
eax=M32(eax,4);
x4=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x1=x4;
x3=v_d(M32(eax,8));
x0=x2;
eax=M32(ebp-0xcu,0);
x4=S_mulss(x4,v_d(M32(edi,20)));
x2=S_mulss(x2,v_d(M32(edi,16)));
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_mulss(x1,v_d(M32(eax,20)));
x4=S_addss(x4,x2);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,24)));
x3=S_mulss(x3,v_d(M32(edi,24)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x3);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1edfbc5;}
L1edfbbe:;
eax=M32(ebp-0x4u,0);
M32(ebx,0)=edx;
M32(eax,0)=esi;
L1edfbc5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1edfbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1edfbd0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d1adf0u;
esp-=4;M32(esp,0)=0x3945b10u;
SG(edi);CP(0x1edfbe8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1edfbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1edfbf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
x6=MV(0x399a9d0u,0);
x7=MV(edx,0);
x1=x6;
x1=S_andnps(x1,MV(edx,0));
x7=S_andps(x7,x6);
x7=S_xorps(x7,MV(ecx,0));
x2=x1;
eax=M32(ebx,8);
x3=x6;
x2=S_shufps(x2,x1,201);
x4=x7;
MV(ebp-0x10u,0)=x1;
x0=x2;
x1=x7;
x0=S_mulps(x0,x7);
x5=MV(eax,0);
x5=S_mulps(x5,MV(0x397eeb0u,0));
x1=S_shufps(x1,x7,201);
x1=S_mulps(x1,MV(ebp-0x10u,0));
x2=S_mulps(x2,x5);
x4=S_cmpps(x4,x5,2);
x1=S_subps(x1,x0);
x0=x5;
x0=S_shufps(x0,x5,201);
x3=S_andnps(x3,x1);
x1=MV(ebp-0x10u,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
x3=S_cmpps(x3,x0,2);
x3=S_pand(x3,x4);
ecx=S_movmskps(x3);
ecx=ecx&0x7u;
{u8 a=(u8)ecx,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edfc88;}
L1edfc7f:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1edfc88:;
x0=MV(eax,0);
x2=(V){0,0,0,0};
x0=S_mulps(x0,MV(0x397eeb0u,0));
eax=M32(ebx,12);
x2=S_subps(x2,x0);
x2=S_subps(x2,x7);
x2=S_divps(x2,x1);
x1=x2;
x1=S_andps(x1,MV(0x399a8f0u,0));
x1=S_cmpps(x1,MV(0x399a8f0u,0),0);
x0=x1;
x6=S_andps(x6,x1);
x0=S_andps(x0,MV(0x39979f0u,0));
x6=S_orps(x6,x2);
x0=S_andnps(x0,x6);
x0=S_cmpps(x0,MV(eax,0),2);
eax=S_movmskps(x0);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1edfce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1edfce0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebx,8);
x5=MV(0x399a9d0u,0);
x6=MV(edx,0);
x7=x5;
x7=S_andnps(x7,MV(edx,0));
x6=S_andps(x6,x5);
x0=MV(0x397eeb0u,0);
x2=x7;
x0=S_mulps(x0,MV(eax,0));
x3=x5;
x6=S_xorps(x6,MV(ecx,0));
x2=S_shufps(x2,x7,201);
x4=x6;
x1=x6;
MV(ebp-0x10u,0)=x0;
x4=S_cmpps(x4,x0,2);
x1=S_shufps(x1,x6,201);
x0=x2;
x0=S_mulps(x0,x6);
x1=S_mulps(x1,x7);
x1=S_subps(x1,x0);
x3=S_andnps(x3,x1);
x1=MV(ebp-0x10u,0);
x0=x1;
x2=S_mulps(x2,x1);
x0=S_shufps(x0,x1,201);
x0=S_mulps(x0,x7);
x0=S_addps(x0,x2);
x3=S_cmpps(x3,x0,2);
x3=S_pand(x3,x4);
eax=S_movmskps(x3);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1edfd76;}
L1edfd6d:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edfd76:;
x2=(V){0,0,0,0};
eax=M32(ebx,16);
x2=S_subps(x2,x1);
x2=S_subps(x2,x6);
x2=S_divps(x2,x7);
x1=x2;
x1=S_andps(x1,MV(0x399a8f0u,0));
x1=S_cmpps(x1,MV(0x399a8f0u,0),0);
x0=x1;
x5=S_andps(x5,x1);
x0=S_andps(x0,MV(0x39979f0u,0));
x5=S_orps(x5,x2);
x0=S_andnps(x0,x5);
MV(eax,0)=x0;
eax=M32(ebx,12);
x0=S_cmpps(x0,MV(eax,0),2);
eax=S_movmskps(x0);
eax=eax&0x7u;
{u8 a=(u8)eax,b=0x7u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1edfdd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1edfdd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0xcu,0)=edi;
eax=(ebp-0x94u);
esi=0x8u;
x5=(V){0,0,0,0};
L1edfdf2:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M16(eax-0xcu,0)=0xffu;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1edfdf2;}
L1edfe15:;
ecx=M32(ebp,8);
esi=(ebp-0x9cu);
x6=v_d(M32(0x398fe6cu,0));
ebx=0x31a7d50u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x8u,0)=ebx;
L1edfe31:;
ecx=M32(ecx,0);
edx=0;
eax=0;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1edff47;}
L1edfe45:;
ecx=esi;
edi=(esi+16);
esi=M32(ebp-0xcu,0);
esi=esi+0x8u;
L1edfe50:;
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(M32(ebx,4));
M32(ebp-0x1cu,0)=eax;
x2=x1;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1edfe5d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0xcu,0);
x2=S_mulss(x2,v_d(M32(ebx+eax*4,0)));
x3=v_d(M32(edx+eax*4,0));
x0=x2;
x0=S_subss(x0,x3);
x0=S_mulss(x0,x1);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(esi+eax*4-0x8u,0));
x2=S_subss(x2,x0);
ebx=(ebx&0xffffff00u)|(u8)(((da>=db)?1:0));
x1=S_mulss(x1,x2);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1edff71;}
L1edfe9d:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1edfeac;}
L1edfea4:;
x0=MV(edx,0);
MV(ecx,0)=x0;
goto L1edff26;
L1edfeac:;
x3=S_subss(x3,x0);
ebx=M32(ebp-0x10u,0);
x0=x5;
x4=x6;
x2=S_divss(x2,x3);
x0=S_maxss(x0,x2);
x2=x6;
x4=S_minss(x4,x0);
x2=S_subss(x2,x4);
x0=x4;
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=x4;
x4=S_mulss(x4,v_d(M32(edx,0)));
x1=S_mulss(x1,v_d(M32(edx,8)));
x3=x2;
edx=M32(ebp-0x8u,0);
x3=S_mulss(x3,v_d(M32(esi-0x4u,0)));
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,0)));
x2=S_mulss(x2,v_d(M32(esi-0x8u,0)));
x1=S_addss(x1,x0);
x4=S_addss(x4,x2);
M32(ecx,0)=x4[0];
M32(ecx,4)=x3[0];
M32(ecx,8)=x1[0];
eax=M32(edx,0);
x0=v_d(M32(ebx+eax*4,0));
x0=S_mulss(x0,v_d(M32(edx,4)));
M32(ecx+eax*4,0)=x0[0];
M8(ecx,12)=0xffu;
L1edff26:;
ecx=ecx+0x10u;
edi=edi+0x10u;
L1edff2c:;
ebx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
L1edff32:;
eax=M32(ebp-0x1cu,0);
esi=esi+0x10u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1edfe50;}
L1edff41:;
edi=M32(ebp-0xcu,0);
esi=M32(ebp-0x18u,0);
L1edff47:;
ecx=M32(ebp,8);
eax=edi;
ebx=ebx+0x8u;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x18u,0)=eax;
edi=esi;
M32(ebp-0x8u,0)=ebx;
esi=eax;
M32(ecx,0)=edx;
{u32 a=ebx,b=0x31a7d70u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1edfe31;}
L1edff6a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1edff71:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1edff2c;}
L1edff75:;
x3=S_subss(x3,x0);
ebx=M32(ebp-0x8u,0);
x0=x5;
x4=x6;
x2=S_divss(x2,x3);
x3=x6;
x0=S_maxss(x0,x2);
x4=S_minss(x4,x0);
x3=S_subss(x3,x4);
x0=x4;
x0=S_mulss(x0,v_d(M32(edx,4)));
x1=x4;
x4=S_mulss(x4,v_d(M32(edx,0)));
x1=S_mulss(x1,v_d(M32(edx,8)));
x2=x3;
x2=S_mulss(x2,v_d(M32(esi-0x4u,0)));
x2=S_addss(x2,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,0)));
x3=S_mulss(x3,v_d(M32(esi-0x8u,0)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x4);
M32(ecx,0)=x3[0];
M32(ecx,4)=x2[0];
M32(ecx,8)=x1[0];
eax=M32(ebx,0);
ebx=M32(ebp-0x10u,0);
x0=v_d(M32(ebx+eax*4,0));
ebx=M32(ebp-0x8u,0);
x0=S_mulss(x0,v_d(M32(ebx,4)));
M32(ecx+eax*4,0)=x0[0];
M8(ecx,12)=0xffu;
ecx=ecx+0x20u;
x0=MV(edx,0);
edx=M32(ebp-0x4u,0);
edx=edx+0x2u;
MV(edi,0)=x0;
M32(ebp-0x4u,0)=edx;
edi=edi+0x20u;
goto L1edff32;
}

#include "web.h"
u32 f_73eae0(u32,u32);
u32 f_b555d0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d960(u32,u32);
u32 f_269dbb0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_b4f6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lb4f6f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
edx=ecx;
ecx=M32(0x41b5124u,0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xff474747u;
esp-=4;M32(esp,0)=0xff474747u;
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x9u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(0x3fea1f8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax&0x1ffu;
M32(ebp-0x20u,0)=eax;
x0=S_cvtpd2ps(x0,x0);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=x0[0];
x0=S_divss(x0,v_d(M32(0x3990cccu,0)));
M32(ebp-0x28u,0)=x0[0];
{u32 t=M32(eax,8);CP(0xb4f763)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(0x41e7918u,0);
eax=esi;
edi=M32(0x41e791cu,0);
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4f78c;}
Lb4f775:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edi=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb4f78c:;
edx=edi;
ecx=esi;
CP(0xb4f795)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
eax=M32(0x40bf2f0u,0);
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3f606dcu,0)));
M32(ebp-0x24u,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4f7c9;}
Lb4f7bb:;
{u32 t=eax;CP(0xb4f7bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb4f7c9:;
eax=M32(0x3fea1f8u,0)*0x238u;
ecx=M32(eax+0x3fea210u,0);
eax=M32(eax+0x3fea214u,0);
M32(ebp-0x10u,0)=eax;
eax=esi;
{u32 b=edi,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x18u,0)=ecx;
if(!((i32)fr==0)){goto Lb4f802;}
Lb4f7eb:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edi=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb4f802:;
x0=v_d(M32(0x3f39d2cu,0));
edx=edi;
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
ecx=esi;
M32(ebp-0x1cu,0)=x0[0];
CP(0xb4f820)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0xb4f835)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=M32(ebp-0x18u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ecx=esi;
M32(ebp-0x14u,0)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edi,a=ecx;u32 r=a|b;ecx=r;fr=r;}
M32(ebp-0x10u,0)=edx;
if(!((i32)fr==0)){goto Lb4f85e;}
Lb4f847:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
edi=M32(0x41e791cu,0);
esi=M32(0x41e7918u,0);
Lb4f85e:;
x0=v_d(M32(0x3f39d30u,0));
edx=edi;
x0=S_mulss(x0,v_d(M32(0x398f80cu,0)));
ecx=esi;
M32(ebp-0x1cu,0)=x0[0];
CP(0xb4f87c)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0xb4f891)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=M32(ebp-0x14u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
x0=v_d(M32(ebp-0x4u,0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebp-0x10u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebp-0x2cu,0)=edx;
edx=0;
M32(ebp-0xcu,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x1cu,0)=edx;

Lb4f8c0:;
ecx=M32(0x3fea1f8u,0);
ecx=ecx-edx;
edi=eax*0x238u;
ecx=ecx&0x1ffu;
esi=ecx*0x238u;
M32(ebp-0x18u,0)=ecx;
edi=edi+0x3fea210u;
esi=esi+0x3fea210u;
ecx=M32(edi,0);
edx=M32(edi,4);
{u32 b=M32(esi,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esi,4),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0xb4f8f8)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,v_d(M32(ebp-0x24u,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Lb4f916;}
Lb4f911:;
x0=(V){0,0,0,0};
goto Lb4f91a;
Lb4f916:;
x0=S_subss(x0,x1);
Lb4f91a:;
{u8 a=M8(esi,560),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(ebp-0x4u,0));
x2=x1;
x1=S_subss(x1,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x4u,0)=x1[0];
if((fa==fb)){goto Lb4f941;}
Lb4f93a:;
eax=0xff664a00u;
goto Lb4f961;
Lb4f941:;
ecx=M32(ebx,12);
eax=eax|0xffffffffu;
{u32 a=M32(ebp-0x18u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff7f27u;
if((fa!=fb)){eax=ecx;}
{u8 a=M8(esi,561),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xff202020u;
if((fa!=fb)){eax=ecx;}
Lb4f961:;
x0=S_mulss(x0,v_d(M32(0x3990b68u,0)));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x2));
esp-=4;M32(esp,0)=0x3bu;
x0=S_addss(x0,v_d(M32(0x3990a20u,0)));
ecx=S_tt(v_f(x1));
esp-=4;M32(esp,0)=eax;
edx=S_tt(v_f(x0));
CP(0xb4f988)g_esp=esp;eax=f_b555d0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x10u,0);
esp=esp+0x10u;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb4f9a8;}
Lb4f993:;
if(((i32)fa>(i32)fb)){goto Lb4f99c;}
Lb4f995:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4f9a8;}
Lb4f99c:;
x1=v_d(M32(ebp-0x4u,0));
M32(ebp-0xcu,0)=x1[0];
goto Lb4f9ad;
Lb4f9a8:;
x1=v_d(M32(ebp-0xcu,0));
Lb4f9ad:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lb4f9dc;}
Lb4f9b5:;
if(((i32)fa<(i32)fb)){goto Lb4f9be;}
Lb4f9b7:;
eax=M32(ebp-0x30u,0);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb4f9dc;}
Lb4f9be:;
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Lb4f9e1;}
Lb4f9d0:;
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x8u,0)=x0[0];
goto Lb4f9e1;
Lb4f9dc:;
x0=v_d(M32(ebp-0x8u,0));
Lb4f9e1:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=0x1fcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4f8c0;}
Lb4f9f7:;
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=0x7733bb44u;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=0x7733bb44u;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x3bu;
esp-=4;M32(esp,0)=eax;
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,8);CP(0xb4fa1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b4fa30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4fa30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
{u32 a=M32(0x3f60490u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ecx;
esi=(edx+10);
if((fa==fb)){goto Lb4fa6e;}
Lb4fa5a:;
edx=M32(0x3f604a0u,0);
M32(ebp-0x8u,0)=edx;
edx=M32(0x3f604a4u,0);
M32(ebp-0xcu,0)=edx;
goto Lb4fa7e;
Lb4fa6e:;
eax=M32(0x3f60488u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(0x3f6048cu,0);
M32(ebp-0xcu,0)=eax;
Lb4fa7e:;
edx=M32(0x3f60428u,0);
eax=0;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=eax;
Lb4fa90:;
ecx=0;
edi=0;
{u32 n=eax&31,a=ecx;ecx=a|(1u<<n);}
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=ecx;}
ecx=ecx^edi;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((ca>=cb)){edi=ecx;}
ecx=ecx&M32(ebp-0x8u,0);
eax=edi;
M32(ebp-0x1cu,0)=edi;
eax=eax&M32(ebp-0xcu,0);
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Lb4fb22;}
Lb4fab7:;
esi=esi+0x9u;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb4fb22;}
Lb4fac0:;
edx=0x3f61ca0u;
M32(ebp-0x10u,0)=edx;

Lb4fad0:;
ecx=M32(edx,0);
eax=M32(edx,4);
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(ebp-0x1cu,0);
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Lb4fb0d;}
Lb4fae6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb4fafe;}
Lb4faea:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,8);CP(0xb4faf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x10u,0);
esp=esp+0x14u;
Lb4fafe:;
{u32 t=(ebp-0x4u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x9u;
{u32 a=esi,b=M32(0x3f39cf8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lb4fb32;}
Lb4fb0d:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x60u;
M32(ebp-0x10u,0)=edx;
{u32 a=edi,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4fad0;}
Lb4fb1c:;
edx=M32(0x3f60428u,0);
Lb4fb22:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4fa90;}
Lb4fb32:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4fb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb4fb40:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x90u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x68u,0)=edx;
eax=0x1u;
M32(ebp-0x2cu,0)=ecx;
edx=0;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1cu,0)=edx;

Lb4fb80:;
ecx=eax;
eax=edi;
ecx=ecx&M32(ebx,32);
eax=eax&M32(ebx,36);
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Lb4ff78;}
Lb4fb92:;
{u32 a=M32(edx+0x3f60bb8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4fbb5;}
Lb4fb9b:;
{u32 a=M32(0x40bf2f0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4fbad;}
Lb4fba4:;
eax=0x3b9aca00u;
edx=0;
goto Lb4fbd8;
Lb4fbad:;
{u32 t=M32(0x40bf2f0u,0);CP(0xb4fbb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lb4fbd8;
Lb4fbb5:;
eax=M32(0x41e7918u,0);
{u32 b=M32(0x41e791cu,0),a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lb4fbcd;}
Lb4fbc2:;
esp-=4;M32(esp,0)=0x41e7918u;
M64(M32(esp,0),0)=10000000;eax=1;esp+=4;
Lb4fbcd:;
eax=M32(0x41e7918u,0);
edx=M32(0x41e791cu,0);
Lb4fbd8:;
ecx=eax;
CP(0xb4fbdf)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(0x3990cf4u,0));
esi=0;
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
M32(ebp-0x4u,0)=x1[0];
{u32 a=M32(0x3f60428u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb4ff75;}
Lb4fc02:;
ecx=M32(ebx,8);
edx=0x3f860a0u;
eax=M32(ebp-0x10u,0);
edi=0x3f61ca0u;
M32(ebp-0x8u,0)=edx;
edx=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(ecx+eax*4);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x68u,0);
edx=(eax+edx*4);
M32(ebp-0x34u,0)=edx;
edx=M32(ebp-0x2cu,0);
edx=edx-eax;
M32(ebp-0x50u,0)=edx;
edx=ecx;
edx=edx-eax;
M32(ebp-0x64u,0)=edx;
edx=M32(ebx,12);
edx=edx-eax;
M32(ebp-0x70u,0)=edx;
edx=M32(ebx,16);
edx=edx-eax;
M32(ebp-0x78u,0)=edx;
edx=M32(ebx,20);
edx=edx-eax;
M32(ebp-0x80u,0)=edx;
edx=M32(ebx,24);
edx=edx-eax;
M32(ebp-0x88u,0)=edx;
edx=M32(ebx,28);
edx=edx-eax;
eax=M32(ebp-0x2cu,0);
eax=eax-ecx;
M32(ebp-0x90u,0)=edx;
M32(ebp-0x48u,0)=eax;
eax=M32(ebx,12);
edx=M32(ebp-0x8u,0);
eax=eax-ecx;
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,16);
eax=eax-ecx;
M32(ebp-0x74u,0)=eax;
eax=M32(ebx,20);
eax=eax-ecx;
M32(ebp-0x7cu,0)=eax;
eax=M32(ebx,24);
eax=eax-ecx;
M32(ebp-0x84u,0)=eax;
eax=M32(ebx,28);
eax=eax-ecx;
M32(ebp-0x8cu,0)=eax;

Lb4fca0:;
ecx=M32(edi,0);
eax=M32(edi,4);
{u32 n=16,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
ecx=ecx&M32(ebp-0x18u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&M32(ebp-0x14u,0);
{u32 b=eax,a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Lb4ff5c;}
Lb4fcba:;
eax=M32(0x3f60440u,0);
ecx=0x1u;
x0=v_d(M32(0x3f606dcu,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=x0[0];
if(!((i32)fr==0)){ecx=eax;}
eax=M32(edx,24584);
edx=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x30u,0)=ecx;
ecx=0x1u;
if(!((i32)fr==0)){ecx=eax;}
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=M32(ecx,0);
CP(0xb4fcf9)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,24576);
eax=M32(eax,24580);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x44u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x28u,0)=eax;
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x4cu,0)=x0[0];
CP(0xb4fd3a)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4fd41)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(esi*8+0x3f900a4u,0);
ecx=M32(esi*8+0x3f900a0u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x54u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x58u,0)=x0[0];
CP(0xb4fd74)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
ecx=M32(esi*8+0x3f920a0u,0);
eax=ecx;
edx=M32(esi*8+0x3f920a4u,0);
eax=eax&edx;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x5cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_minss(x0,v_d(M32(0x398fe6cu,0)));
M32(ebp-0x60u,0)=x0[0];
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb4fdb9;}
Lb4fdab:;
x0=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x0);
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x40u,0);
Lb4fdb9:;
CP(0xb4fdbe)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x3cu,0)=x0[0];
CP(0xb4fddc)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4fde3)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(esi*8+0x3f8a0a4u,0);
ecx=M32(esi*8+0x3f8a0a0u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x20u,0)=x0[0];
CP(0xb4fe04)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
{u32 t=M32(esi*8+0x3f940a4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi*8+0x3f940a0u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=x0[0];
CP(0xb4fe2a)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0xb4fe31)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(esi*8+0x3f960a4u,0);
ecx=M32(esi*8+0x3f960a0u,0);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x24u,0)=x0[0];
CP(0xb4fe52)g_esp=esp;f_269dbb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x48u,0);
x1=v_d(M32(ebp-0x44u,0));
ecx=M32(ebp-0x50u,0);
x2=v_d(M32(ebp-0xcu,0));
M32(edx+eax,0)=x1[0];
eax=M32(ebp-0x34u,0);
x1=v_d(M32(ebp-0x4cu,0));
x3=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
M32(ecx+eax,0)=x1[0];
x1=v_d(M32(ebp-0x54u,0));
ecx=M32(ebp-0x64u,0);
M32(eax-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x58u,0));
M32(eax,0)=x1[0];
x1=v_d(M32(ebp-0x5cu,0));
M32(edx,0)=x1[0];
x1=v_d(M32(ebp-0x60u,0));
M32(ecx+eax,0)=x1[0];
ecx=M32(ebp-0x6cu,0);
x1=v_d(M32(ebp-0x3cu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
M32(edx+ecx,0)=x1[0];
ecx=M32(ebp-0x70u,0);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
M32(ecx+eax,0)=x1[0];
ecx=M32(ebp-0x74u,0);
x1=v_d(M32(ebp-0x20u,0));
M32(edx+ecx,0)=x1[0];
ecx=M32(ebp-0x78u,0);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
M32(ecx+eax,0)=x1[0];
ecx=M32(ebp-0x7cu,0);
x1=v_d(M32(ebp-0x28u,0));
M32(edx+ecx,0)=x1[0];
ecx=M32(ebp-0x80u,0);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
M32(ecx+eax,0)=x1[0];
ecx=M32(ebp-0x84u,0);
x1=v_d(M32(ebp-0x24u,0));
M32(edx+ecx,0)=x1[0];
ecx=M32(ebp-0x88u,0);
x1=S_mulss(x1,x2);
x1=S_minss(x1,x3);
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ecx+eax,0)=x1[0];
ecx=M32(ebp-0x8cu,0);
M32(edx+ecx,0)=x0[0];
ecx=M32(ebp-0x90u,0);
x0=S_mulss(x0,x2);
x0=S_minss(x0,x3);
M32(ecx+eax,0)=x0[0];
eax=eax+0x8u;
edx=edx+0x8u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x8u,0);
Lb4ff5c:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
edi=edi+0x60u;
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=M32(0x3f60428u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4fca0;}
Lb4ff72:;
edi=M32(ebp-0x14u,0);
Lb4ff75:;
edx=M32(ebp-0x1cu,0);
Lb4ff78:;
eax=M32(ebp-0x18u,0);
edx=edx+0x5cu;
{u32 n=1,b=eax,a=edi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edi=r;}
M32(ebp-0x1cu,0)=edx;
eax=eax+eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=0x1140u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb4fb80;}
Lb4ff99:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b4ffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fr=0;double da=0,db=0;
Lb4ffc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,24);
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb50052;}
Lb4ffdb:;
x2=v_d(M32(esi+edi*4,0));
{double a=v_f(x2),b=MF(0x398f9f4u,0);da=a;db=b;}
if((!(da>db))){goto Lb50052;}
Lb4ffe9:;
x1=v_d(M32(ebx+edi*4,0));
eax=(esp+32);
x0=x1;
esp=esp-0x10u;
x0=S_divss(x0,x2);
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac900u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb5001a)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
Lb5001d:;
esi=M32(ebp,20);
Lb50020:;
edx=(esp+32);
ecx=(edx+1);
Lb50027:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb50027;}
Lb5002e:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
edx=edx-ecx;
ecx=M32(0x41b5124u,0);
esp-=4;M32(esp,0)=edx;
edx=(esp+44);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);CP(0xb5004b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb50052:;
x0=v_d(M32(ebx+edi*4,0));
eax=(esp+32);
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37ac910u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xb50073)g_esp=esp;eax=f_73eae0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb5001d;}
Lb5007a:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
x1=v_d(M32(ebx+edi*4,4));
ecx=ecx+0x24u;
x1=S_mulss(x1,v_d(M32(0x3990bd0u,0)));
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
edx=esi;
x0=v_d(ecx);
eax=M32(eax+0x3f61cf4u,0);
eax=eax|M32(0x3f39d40u,0);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
x0=S_cvtdq2pd(x0,x0);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_addss(x1,x0);
eax=S_tt(v_f(x1));
esp-=4;M32(esp,0)=eax;
CP(0xb500d6)g_esp=esp;eax=f_b555d0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
goto Lb50020;
}

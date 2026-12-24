#include "web.h"
u32 f_828840(u32,u32);
u32 f_a90160(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231af80(u32,u32);
u32 f_231e990(u32,u32);
u32 f_2322f30(u32,u32);
u32 f_2323240(u32,u32);
u32 f_2323f70(u32,u32);
u32 f_232d0d0(u32,u32);
u32 f_2477960(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bd17f(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26d9a60(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_242a286(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L242a286;
L2429f80:;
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
if((fa!=fb)){goto L242a0e9;}
L2429fce:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242a26a;}
L2429fd8:;

L2429fe0:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242a0db;}
L2429ff4:;
x5=MV(0x37d63c0u,0);
x6=(V){0,0,0,0};
edi=ecx;
L242a000:;
x0=MV(eax,0);
x4=x6;
x0=S_addps(x0,x0);
x4=S_subps(x4,x0);
x4=S_minps(x4,MV(0x375fd30u,0));
x4=S_maxps(x4,MV(0x375fd50u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375fb20u,0));
x1=S_addps(x1,MV(0x375fb90u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375fbd0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375fd40u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375fb80u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x375fb40u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375fd70u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375fcf0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fb00u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fb10u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fd10u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fc20u,0));
x1=S_mulps(x1,x0);
x0=x5;
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x375fbd0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x5);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x5);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L242a000;}
L242a0d8:;
edi=M32(ebp-0x20u,0);
L242a0db:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2429fe0;}
L242a0e4:;
goto L242a26a;
L242a0e9:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242a26a;}
L242a0f6:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
edi=0;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242a1fd;}
L242a10d:;
x5=MV(0x37d63c0u,0);
eax=(edi+3);
x6=(V){0,0,0,0};

L242a120:;
x0=MV(esi,0);
eax=eax+0x4u;
edi=edi+0x4u;
x4=x6;
x0=S_addps(x0,x0);
x4=S_subps(x4,x0);
x4=S_minps(x4,MV(0x375fd30u,0));
x4=S_maxps(x4,MV(0x375fd50u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375fb20u,0));
x1=S_addps(x1,MV(0x375fb90u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375fbd0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375fd40u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375fb80u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x375fb40u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375fd70u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375fcf0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fb00u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fb10u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fd10u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375fc20u,0));
x1=S_mulps(x1,x0);
x0=x5;
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x375fbd0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x5);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x5);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242a120;}
L242a1fd:;
eax=ecx;
eax=eax-edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242a25a;}
L242a205:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242a23d;}
L242a20a:;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242a216;}
L242a211:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L242a216:;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;

L242a220:;
x0=MV(esi,0);
g_x0=x0;CP(0x242a228)g_esp=esp;eax=f_26d9a60(0,0);esp+=4;edx=RG(edx);x0=g_x0;
MV(esi,0)=x0;
edi=edi+0x4u;
esi=esi+0x10u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242a220;}
L242a236:;
ecx=M32(ebp-0x18u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242a257;}
L242a23d:;
ecx=ecx-edi;
M32(ebp-0x14u,0)=ecx;
L242a242:;
fp_push((double)MF(esi,0));
SG(eax);SG(ebx);SG(ebp);CP(0x242a249)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MF(esi,0)=(float)ST(0);fp_pop();
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L242a242;}
L242a254:;
ecx=M32(ebp-0x18u,0);
L242a257:;
edx=M32(ebx,8);
L242a25a:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242a0f6;}
L242a26a:;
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
L242a286:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2429f80;
}
u32 f_242a290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L242a290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x242a2b0)g_esp=esp;eax=f_2322f30(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L242a2c6;}
L242a2b6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x242a2c3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a2c6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_242a2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L242a2e0:;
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
if((fa==fb)){goto L242a30f;}
L242a30a:;
eax=M32(eax,4);
goto L242a311;
L242a30f:;
eax=0;
L242a311:;
M32(esi,84)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a322;}
L242a31d:;
eax=M32(eax,56);
goto L242a324;
L242a322:;
eax=0;
L242a324:;
M32(esi,88)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,572),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a33b;}
L242a333:;
edx=M32(edx,576);
goto L242a33d;
L242a33b:;
edx=eax;
L242a33d:;
M32(esi,92)=edx;
edx=M32(ecx,4);
{u32 a=M32(edx,1092),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a352;}
L242a34c:;
eax=M32(edx,1096);
L242a352:;
M32(esi,96)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a363;}
L242a35e:;
eax=M32(eax,108);
goto L242a368;
L242a363:;
eax=0x1u;
L242a368:;
M32(esi,100)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,624),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a37f;}
L242a377:;
edx=M32(edx,628);
goto L242a381;
L242a37f:;
edx=eax;
L242a381:;
M32(esi,104)=edx;
edx=M32(ecx,4);
{u32 a=M32(edx,1144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a396;}
L242a390:;
eax=M32(edx,1148);
L242a396:;
M32(esi,108)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a3ad;}
L242a3a5:;
eax=M32(eax,160);
goto L242a3b2;
L242a3ad:;
eax=0x1u;
L242a3b2:;
M32(esi,112)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,676),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a3c9;}
L242a3c1:;
edx=M32(edx,680);
goto L242a3cb;
L242a3c9:;
edx=eax;
L242a3cb:;
M32(esi,116)=edx;
edx=M32(ecx,4);
{u32 a=M32(edx,1196),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a3e0;}
L242a3da:;
eax=M32(edx,1200);
L242a3e0:;
M32(esi,120)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a3f7;}
L242a3ef:;
eax=M32(eax,212);
goto L242a3f9;
L242a3f7:;
eax=0;
L242a3f9:;
M32(esi,124)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,780),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a410;}
L242a408:;
edx=M32(edx,784);
goto L242a412;
L242a410:;
edx=eax;
L242a412:;
M32(esi,128)=edx;
edx=M32(ecx,4);
{u32 a=M32(edx,728),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a42c;}
L242a424:;
edx=M32(edx,732);
goto L242a42e;
L242a42c:;
edx=eax;
L242a42e:;
M32(esi,132)=edx;
edi=M32(ecx,4);
{u32 a=M32(edi,832),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a446;}
L242a440:;
edx=M32(edi,836);
L242a446:;
M32(esi,136)=edx;
edx=M32(ecx,4);
{u32 a=M32(edx,1248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a45e;}
L242a458:;
eax=M32(edx,1252);
L242a45e:;
M32(esi,140)=eax;
edx=M32(ecx,4);
{u32 a=M32(edx,884),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a476;}
L242a470:;
eax=M32(edx,888);
L242a476:;
M32(esi,144)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,936),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a492;}
L242a488:;
x0=v_d(M32(eax,940));
goto L242a495;
L242a492:;
x0=(V){0,0,0,0};
L242a495:;
M32(esi,148)=x0[0];
eax=M32(ecx,4);
{u32 a=M32(eax,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a4b1;}
L242a4a9:;
eax=M32(eax,264);
goto L242a4b3;
L242a4b1:;
eax=0;
L242a4b3:;
M32(esi,152)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,312),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a4cd;}
L242a4c5:;
eax=M32(eax,316);
goto L242a4cf;
L242a4cd:;
eax=0;
L242a4cf:;
M32(esi,156)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,364),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a4e9;}
L242a4e1:;
eax=M32(eax,368);
goto L242a4ee;
L242a4e9:;
eax=0x1u;
L242a4ee:;
M32(esi,160)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,468),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a508;}
L242a500:;
eax=M32(eax,472);
goto L242a50a;
L242a508:;
eax=0;
L242a50a:;
x0=(V){0,0,0,0};
M32(esi,164)=eax;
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
CP(0x242a55e)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
edi=eax;
esi=esi+0xa8u;
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a632;}
L242a572:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a57b;}
L242a579:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242a57b:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a5ad;}
L242a582:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a5ad;}
L242a58e:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a59e;}
L242a595:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a59c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242a5ad;
L242a59e:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a5ad;}
L242a5a4:;
esp-=4;M32(esp,0)=eax;
CP(0x242a5aa)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a5ad:;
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
L242a632:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x60u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a66c;}
L242a63f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a66c;}
L242a64b:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a65c;}
L242a652:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a65a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242a66c;
L242a65c:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a66c;}
L242a663:;
esp-=4;M32(esp,0)=eax;
CP(0x242a669)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a66c:;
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
if(((i32)fr==0)){goto L242a6e8;}
L242a6ab:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a6e8;}
L242a6b7:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a6d8;}
L242a6be:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a6c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L242a6d8:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a6e8;}
L242a6df:;
esp-=4;M32(esp,0)=eax;
CP(0x242a6e5)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a6e8:;
ecx=M32(ebp-0xcu,0);
eax=0;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_242a700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L242a700:;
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
{u32 t=M32(ebx,156);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x242a734)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+212);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a80b;}
L242a74b:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a754;}
L242a752:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242a754:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a786;}
L242a75b:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a786;}
L242a767:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a777;}
L242a76e:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a775)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242a786;
L242a777:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a786;}
L242a77d:;
esp-=4;M32(esp,0)=eax;
CP(0x242a783)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a786:;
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
L242a80b:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a846;}
L242a819:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a846;}
L242a825:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a836;}
L242a82c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L242a846;
L242a836:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a846;}
L242a83d:;
esp-=4;M32(esp,0)=eax;
CP(0x242a843)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a846:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a9ba;}
L242a856:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a9ba;}
L242a865:;
{u32 a=M32(ebx,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a9a5;}
L242a872:;
ecx=M32(ebp,8);
edx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x242a883)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+256);
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a95a;}
L242a89a:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a8a3;}
L242a8a1:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242a8a3:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a8d5;}
L242a8aa:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a8d5;}
L242a8b6:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a8c6;}
L242a8bd:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a8c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242a8d5;
L242a8c6:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a8d5;}
L242a8cc:;
esp-=4;M32(esp,0)=eax;
CP(0x242a8d2)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a8d5:;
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
L242a95a:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a995;}
L242a968:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242a995;}
L242a974:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a985;}
L242a97b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242a983)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L242a995;
L242a985:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a995;}
L242a98c:;
esp-=4;M32(esp,0)=eax;
CP(0x242a992)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242a995:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242a9ba;}
L242a99a:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242a9ba;}
L242a9a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L242a9ba:;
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
u32 f_242a9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L242a9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28404bbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
ecx=M32(eax,8);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(esi,88);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=M32(eax,36);
ecx=ecx*M32(esi,100);
M32(ebp-0x40u,0)=edx;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
MV(ebp-0xb8u,0)=x0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xa8u,0)=0x0u;
M32(ebp,8)=ecx;
ecx=M32(esi,92);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0xa4u,0)=0x0u;
ecx=ecx*M32(esi,104);
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
ecx=M32(esi,96);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*M32(esi,108);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
x0=MV(ecx,0);
MV(ebp-0x114u,0)=x0;
x0=MV(ecx,16);
MV(ebp-0x104u,0)=x0;
M8(ebp-0xf5u,0)=0x0u;
x0=MV(ecx,32);
MV(ebp-0xf4u,0)=x0;
x0=v_q(M64(ecx,48));
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc4u);
M64(ebp-0xe4u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x242aadb)g_esp=esp;eax=f_232d0d0(ecx,0);esp+=16;
{u32 a=M32(ebp-0xc4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242b6eb;}
L242aae8:;
eax=M32(ebp-0x9cu,0);
eax=eax*M32(ebp-0xa0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242b6eb;}
L242aafd:;
eax=M32(ebp-0x10u,0);
eax=eax+0x70u;
esi=M32(ebp-0xa8u,0);
M32(ebp-0x78u,0)=eax;
ecx=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0xacu,0);
eax=edi;
eax=eax-M32(ebp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242ab1b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x74u;
M32(ebp-0x7cu,0)=eax;
eax=esi;
eax=eax-M32(ebp-0x44u,0);
ecx=M32(ebp-0x7cu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242ab33);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x78u;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0xa4u,0);
eax=eax-M32(ebp-0x48u,0);
ecx=M32(ebp-0x60u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242ab4f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=M32(ecx,92);
ecx=ecx*M32(eax,88);
ecx=ecx*M32(eax,96);
esp-=4;M32(esp,0)=ecx;
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x88u);
CP(0x242ab76)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x28u,0)=0x0u;
eax=M32(edx,88);
ecx=M32(edx,104);
M32(ebp-0x20u,0)=eax;
eax=ecx;
eax=eax*edi;
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,100);
eax=eax*M32(ebp-0x20u,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(edx,92);
edx=M32(edx,108);
edx=edx*esi;
ecx=ecx*eax;
esi=edx;
edx=M32(ebp-0x10u,0);
esi=esi-ecx;
ecx=0;
esi=esi*edi;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(edx,96),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
M32(ebp-0x14u,0)=esi;
if(((i32)fa<=(i32)fb)){goto L242ac23;}
L242abc4:;
edi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242ac15;}
L242abcd:;
esi=M32(ebp-0x20u,0);
L242abd0:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242abfe;}
L242abd6:;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x10u,0);

L242abe0:;
esi=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi+ecx*4,0)=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(edi,88);
edx=edx+M32(edi,100);
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242abe0;}
L242abf8:;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=ecx;
L242abfe:;
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edi;
eax=M32(eax,92);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242abd0;}
L242ac0f:;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x14u,0);
L242ac15:;
edi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+esi;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(edi,96);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242abc4;}
L242ac23:;
eax=M32(ebp,16);
esi=M32(ebp-0x10u,0);
edi=M32(ebp,12);
ecx=edi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x242ac45)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242b6a6;}
L242ac4e:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242b6a6;}
L242ac5d:;
ecx=M32(esi,160);
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242b11d;}
L242ac6e:;
{u32 a=ecx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242b11d;}
L242ac77:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242b6a2;}
L242ac84:;
esi=M32(ebp-0xbcu,0);
x7=(V){0,0,0,0};
eax=M32(ebp-0x10u,0);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x14u,0)=esi;
L242ac96:;
edi=M32(ebp,12);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x20u,0)=ecx;
eax=M32(eax,212);
eax=eax+M32(ebp-0x3cu,0);
edi=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x9cu,0);
eax=eax*esi;
esi=0;
M32(ebp-0x34u,0)=esi;
eax=eax*edx;
eax=eax+M32(ebp-0xc4u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0xacu,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0xa8u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=M32(ebp-0x54u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242b0f6;}
L242acec:;

L242acf0:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x50u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242b0de;}
L242acfe:;

L242ad00:;
edi=M32(ebp,8);
esi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x30u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242b0bc;}
L242ad11:;
ecx=M32(ebp-0x44u,0);
eax=M32(ebp-0x48u,0);
ecx=ecx*eax;
ecx=ecx*M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x14u,0);
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x2cu,0)=eax;

L242ad30:;
eax=M32(ebp-0x10u,0);
x4=x7;
M32(ebp,16)=x7[0];
{u32 a=M32(eax,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242ad54;}
L242ad44:;
eax=M32(eax,256);
x4=v_d(M32(eax+edx*4,0));
M32(ebp,16)=x4[0];
L242ad54:;
eax=M32(ebp-0x60u,0);
edx=ecx;
ecx=M32(ebp-0x2cu,0);
eax=M32(eax,0);
eax=eax*M32(ebp-0x34u,0);
edx=edx*eax;
eax=M32(ebp-0x7cu,0);
eax=M32(eax,0);
eax=eax*M32(ebp-0x1cu,0);
edx=edx+M32(ebp-0x4cu,0);
ecx=ecx*eax;
eax=M32(ebp-0x78u,0);
eax=M32(eax,0);
ecx=ecx+edx;
eax=eax*esi;
ecx=(ecx+eax*4);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242af49;}
L242ad8b:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242ae61;}
L242ad94:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242ada2;}
L242ad9d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L242ada2:;
edx=edi;
x5=(V){0,0,0,0};
edx=edx-eax;
x6=(V){0,0,0,0};
M32(ebp,16)=edx;
edx=M32(ebp-0x88u,0);
edi=M32(ebp,16);
edx=edx+0x8u;

L242adc0:;
eax=M32(edx,4);
x3=v_d(M32(ecx+eax*4,0));
eax=M32(edx,0);
x0=v_d(M32(ecx+eax*4,0));
eax=M32(edx-0x4u,0);
x1=v_d(M32(ecx+eax*4,0));
eax=M32(edx-0x8u,0);
x1=S_unpcklps(x1,x3);
x2=v_d(M32(ecx+eax*4,0));
eax=M32(ebp-0x18u,0);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x0=MV(eax+esi*4,0);
eax=M32(edx,20);
x2=S_mulps(x2,x0);
x3=v_d(M32(ecx+eax*4,0));
eax=M32(edx,16);
x5=S_addps(x5,x2);
x0=v_d(M32(ecx+eax*4,0));
eax=M32(edx,12);
x1=v_d(M32(ecx+eax*4,0));
eax=M32(edx,8);
edx=edx+0x20u;
x1=S_unpcklps(x1,x3);
x2=v_d(M32(ecx+eax*4,0));
eax=M32(ebp-0x18u,0);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x0=MV(eax+esi*4,16);
esi=esi+0x8u;
x2=S_mulps(x2,x0);
x6=S_addps(x6,x2);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242adc0;}
L242ae36:;
x5=S_addps(x5,x6);
edi=M32(ebp,8);
x1=x5;
x1=S_movhlps(x1,x5);
x1=S_addps(x1,x5);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x4=S_addss(x4,x1);
M32(ebp,16)=x4[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242af49;}
L242ae61:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242af0f;}
L242ae6e:;
eax=M32(ebp-0x88u,0);
edx=M32(ebp-0x18u,0);
edx=edx+0x4u;
eax=(eax+esi*4);
eax=eax+0xcu;
M32(ebp-0x24u,0)=eax;
edx=(edx+esi*4);
eax=M32(ebp-0x88u,0);
eax=eax-M32(ebp-0x18u,0);
M32(ebp-0x40u,0)=eax;
eax=edi;
eax=eax-esi;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
edi=eax;
esi=(esi+eax*4);
M32(ebp-0x58u,0)=esi;
esi=M32(ebp-0x24u,0);

L242aeb0:;
eax=M32(esi-0xcu,0);
x0=v_d(M32(ecx+eax*4,0));
eax=M32(ebp-0x40u,0);
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
eax=M32(eax+edx,0);
x0=S_addss(x0,x4);
x4=v_d(M32(edx,8));
x1=v_d(M32(ecx+eax*4,0));
x1=S_mulss(x1,v_d(M32(edx,0)));
eax=M32(esi-0x4u,0);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx+eax*4,0));
x0=S_mulss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
eax=M32(esi,0);
esi=esi+0x10u;
x0=S_addss(x0,x1);
x4=S_mulss(x4,v_d(M32(ecx+eax*4,0)));
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L242aeb0;}
L242af00:;
esi=M32(ebp-0x58u,0);
edi=M32(ebp,8);
M32(ebp,16)=x4[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242af49;}
L242af0f:;
eax=M32(ebp-0x18u,0);
M32(ebp,16)=edi;
edx=(eax+esi*4);
eax=M32(ebp-0x88u,0);
eax=eax-M32(ebp-0x18u,0);
edi=edi-esi;
M32(ebp-0x24u,0)=eax;
L242af26:;
eax=M32(eax+edx,0);
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
eax=M32(ebp-0x24u,0);
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L242af26;}
L242af41:;
edi=M32(ebp,8);
M32(ebp,16)=x4[0];
L242af49:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,164);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L242b093;}
L242af5c:;
switch(eax){case 0:goto L242af63;case 1:goto L242af8e;case 2:goto L242afaa;case 3:goto L242afc2;case 4:goto L242aff5;case 5:goto L242b044;case 6:goto L242b4d0;case 7:goto L242b4fb;case 8:goto L242b517;case 9:goto L242b52f;case 10:goto L242b562;case 11:goto L242b5b1;default:BADJMP(0x242af5c,eax);}
L242af63:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
M64(esp,0)=v_lo64(x0);
CP(0x242af80)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp,16)=(float)ST(0);fp_pop();
esp=esp+0x10u;
x7=(V){0,0,0,0};
goto L242b093;
L242af8e:;
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
eax=M32(ecx,168);
x0=v_d(M32(eax,0));
if((da>db)){goto L242b093;}
L242afa1:;
x4=S_mulss(x4,x0);
goto L242b08e;
L242afaa:;
eax=M32(ecx,168);
x2=v_d(M32(eax,0));
x2=S_maxss(x2,x4);
x2=S_minss(x2,v_d(M32(eax,4)));
goto L242b098;
L242afc2:;
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
g_x0=x0;CP(0x242afd5)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x7=(V){0,0,0,0};
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L242b098;
L242aff5:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
g_x0=x0;CP(0x242b001)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x242b00e)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x98u,0)=v_lo64(x0);
fp_push(MD(ebp-0x98u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x242b021)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp,16));
x7=(V){0,0,0,0};
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x98u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x98u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L242b098;
L242b044:;
eax=M32(ecx,168);
x0=v_d(M32(0x3990f4cu,0));
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(eax,0));
x0=S_divss(x0,x1);
x3=v_d(M32(eax,4));
x2=S_divss(x2,x1);
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=S_addss(x2,x0);
if((!(da>db))){goto L242b07d;}
L242b078:;
x2=x7;
goto L242b098;
L242b07d:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L242b093;}
L242b082:;
x1=S_mulss(x1,x4);
x1=S_addss(x1,x3);
x4=S_mulss(x4,x1);
L242b08e:;
M32(ebp,16)=x4[0];
L242b093:;
x2=v_d(M32(ebp,16));
L242b098:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x5cu,0);
edx=M32(ebp-0x38u,0);
M32(eax+esi*4,0)=x2[0];
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242ad30;}
L242b0b6:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
L242b0bc:;
edi=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
esi=(edi*4);
edi=M32(ebp,8);
ecx=ecx+esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242ad00;}
L242b0db:;
esi=M32(ebp-0x34u,0);
L242b0de:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242acf0;}
L242b0eb:;
esi=M32(ebp-0xbcu,0);
M32(ebp-0x14u,0)=esi;
goto L242b0f9;
L242b0f6:;
esi=M32(ebp-0x14u,0);
L242b0f9:;
eax=(edi*4);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x10u,0);
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(eax,160);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242ac96;}
L242b116:;
esi=0;
goto L242b6ab;
L242b11d:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242b11e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x14u,0)=eax;
eax=M32(esi,84);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242b127);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=0;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x58u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242b6a2;}
L242b13b:;
edi=M32(ebp,8);
ecx=(edx*4);
M32(ebp-0x94u,0)=ecx;
esi=0;
ecx=edx;
M32(ebp-0x24u,0)=eax;
edx=M32(ebp-0x14u,0);
x5=(V){0,0,0,0};
ecx=ecx*edx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=esi;
ecx=ecx*edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0xdcu,0)=ecx;
ecx=M32(ebp-0x10u,0);
L242b170:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242b674;}
L242b17a:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0);
M32(ebp-0x64u,0)=eax;
eax=edx;
eax=eax*edi;
M32(ebp-0x68u,0)=esi;
M32(ebp-0x5cu,0)=0x0u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xd8u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x44u,0)=eax;
L242b1a1:;
edx=M32(ebp,12);
eax=M32(edx,40);
eax=eax*M32(ebp-0x64u,0);
eax=eax*M32(edx,8);
eax=eax+M32(edx,0);
M32(ebp-0x70u,0)=eax;
edx=M32(ecx,212);
edx=edx+M32(ebp-0x2cu,0);
{u32 a=M32(ebp-0x54u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xc8u,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L242b652;}
L242b1d7:;
esi=M32(ebp-0x20u,0);

L242b1e0:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x6cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L242b642;}
L242b1f1:;
esi=M32(ebp-0x30u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0xd4u,0)=esi;

L242b200:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x30u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242b626;}
L242b20e:;
eax=M32(ebp-0xc8u,0);
eax=eax+M32(ebp-0x5cu,0);
edi=M32(ebp,8);
M32(ebp-0x74u,0)=eax;

L242b220:;
{u32 a=M32(ecx,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=x5;
M32(ebp,16)=x4[0];
if((fa==fb)){goto L242b24a;}
L242b231:;
eax=M32(ecx,256);
edi=M32(ebp-0x68u,0);
x4=v_d(M32(edi+eax,0));
edi=M32(ebp,8);
eax=M32(ebp-0x74u,0);
M32(ebp,16)=x4[0];
L242b24a:;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242b4b9;}
L242b255:;
eax=M32(ebp-0x60u,0);
esi=M32(ebp-0xbcu,0);
ecx=esi;
eax=M32(eax,0);
eax=eax*M32(ebp-0x20u,0);
ecx=ecx*eax;
eax=M32(ebp-0x7cu,0);
eax=M32(eax,0);
ecx=ecx*M32(ebp-0xa8u,0);
eax=eax*M32(ebp-0x6cu,0);
ecx=ecx*M32(ebp-0xacu,0);
M32(ebp-0xccu,0)=ecx;
ecx=esi;
ecx=ecx*eax;
eax=M32(ebp-0x78u,0);
eax=M32(eax,0);
eax=eax*M32(ebp-0x34u,0);
ecx=ecx*M32(ebp-0xacu,0);
edx=(ecx+eax*4);
ecx=M32(ebp-0x14u,0);
eax=edi;
M32(ebp-0x38u,0)=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x48u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xd0u,0)=eax;
eax=M32(ebp-0x88u,0);
eax=eax-M32(ebp-0x74u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x9cu,0);
eax=eax*esi;
M32(ebp-0x8cu,0)=eax;
eax=eax*M32(ebp-0x58u,0);
eax=eax*ecx;
eax=eax+M32(ebp-0xc4u,0);
M32(ebp-0x4cu,0)=eax;

L242b2e0:;
eax=eax+M32(ebp-0xccu,0);
eax=eax+edx;
M32(ebp-0x3cu,0)=eax;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242b482;}
L242b2f5:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242b3be;}
L242b2fe:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242b30c;}
L242b307:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L242b30c:;
esi=M32(ebp-0x88u,0);
edx=edi;
edi=M32(ebp-0x3cu,0);
edx=edx-eax;
x5=(V){0,0,0,0};
x6=(V){0,0,0,0};
esi=esi+0x8u;
L242b322:;
eax=M32(esi,4);
x3=v_d(M32(edi+eax*4,0));
eax=M32(esi,0);
x0=v_d(M32(edi+eax*4,0));
eax=M32(esi-0x4u,0);
x1=v_d(M32(edi+eax*4,0));
eax=M32(esi-0x8u,0);
x1=S_unpcklps(x1,x3);
x2=v_d(M32(edi+eax*4,0));
eax=M32(ebp-0x18u,0);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x0=MV(eax+ecx*4,0);
eax=M32(esi,20);
x2=S_mulps(x2,x0);
x3=v_d(M32(edi+eax*4,0));
eax=M32(esi,16);
x5=S_addps(x5,x2);
x0=v_d(M32(edi+eax*4,0));
eax=M32(esi,12);
x1=v_d(M32(edi+eax*4,0));
eax=M32(esi,8);
esi=esi+0x20u;
x1=S_unpcklps(x1,x3);
x2=v_d(M32(edi+eax*4,0));
eax=M32(ebp-0x18u,0);
x2=S_unpcklps(x2,x0);
x2=S_unpcklps(x2,x1);
x0=MV(eax+ecx*4,16);
ecx=ecx+0x8u;
x2=S_mulps(x2,x0);
x6=S_addps(x6,x2);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b322;}
L242b398:;
edi=M32(ebp,8);
x5=S_addps(x5,x6);
x1=x5;
x1=S_movhlps(x1,x5);
x1=S_addps(x1,x5);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x4=S_addss(x4,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242b47f;}
L242b3be:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b457;}
L242b3cb:;
eax=M32(ebp-0x88u,0);
edx=edi;
esi=M32(ebp-0x18u,0);
edx=edx-ecx;
edi=M32(ebp-0x3cu,0);
edx=edx-0x4u;
esi=esi+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(eax+ecx*4);
eax=eax+0xcu;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,16)=eax;
esi=(esi+ecx*4);
ecx=(ecx+edx*4);
L242b3f4:;
eax=M32(eax-0xcu,0);
x0=v_d(M32(edi+eax*4,0));
eax=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
eax=M32(eax+esi,0);
x0=S_addss(x0,x4);
x4=v_d(M32(esi,8));
x1=v_d(M32(edi+eax*4,0));
eax=M32(ebp,16);
x1=S_mulss(x1,v_d(M32(esi,0)));
eax=M32(eax-0x4u,0);
x1=S_addss(x1,x0);
x0=v_d(M32(edi+eax*4,0));
eax=M32(ebp,16);
x0=S_mulss(x0,v_d(M32(esi,4)));
esi=esi+0x10u;
eax=M32(eax,0);
x0=S_addss(x0,x1);
x4=S_mulss(x4,v_d(M32(edi+eax*4,0)));
eax=M32(ebp,16);
eax=eax+0x10u;
M32(ebp,16)=eax;
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L242b3f4;}
L242b450:;
edi=M32(ebp,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242b47f;}
L242b457:;
eax=M32(ebp-0x18u,0);
edx=edi;
edx=edx-ecx;
esi=(eax+ecx*4);
L242b461:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x3cu,0);
x0=v_d(M32(esi,0));
eax=M32(eax+esi,0);
esi=esi+0x4u;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L242b461;}
L242b47f:;
edx=M32(ebp-0x38u,0);
L242b482:;
eax=(edi*4);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xd0u,0);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x4cu,0);
eax=eax+M32(ebp-0x8cu,0);
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4cu,0)=eax;
if((fa!=fb)){goto L242b2e0;}
L242b4ab:;
esi=M32(ebp-0x34u,0);
x5=(V){0,0,0,0};
ecx=M32(ebp-0x10u,0);
M32(ebp,16)=x4[0];
L242b4b9:;
eax=M32(ecx,164);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L242b600;}
L242b4c9:;
switch(eax){case 0:goto L242b4d0;case 1:goto L242b4fb;case 2:goto L242b517;case 3:goto L242b52f;case 4:goto L242b562;case 5:goto L242b5b1;default:BADJMP(0x242b4c9,eax);}
L242b4d0:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
M64(esp,0)=v_lo64(x0);
CP(0x242b4ed)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp=esp+0x10u;
MF(ebp,16)=(float)ST(0);fp_pop();
goto L242b600;
L242b4fb:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=M32(ecx,168);
x0=v_d(M32(eax,0));
if((da>db)){goto L242b600;}
L242b50e:;
x4=S_mulss(x4,x0);
goto L242b5fb;
L242b517:;
eax=M32(ecx,168);
x2=v_d(M32(eax,0));
x2=S_maxss(x2,x4);
x2=S_minss(x2,v_d(M32(eax,4)));
goto L242b605;
L242b52f:;
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
g_x0=x0;CP(0x242b542)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
ecx=M32(ebp-0x10u,0);
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L242b605;
L242b562:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
g_x0=x0;CP(0x242b56e)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x242b57b)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x90u,0)=v_lo64(x0);
fp_push(MD(ebp-0x90u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x242b58e)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp,16));
ecx=M32(ebp-0x10u,0);
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x90u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x90u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L242b605;
L242b5b1:;
eax=M32(ecx,168);
x0=v_d(M32(0x3990f4cu,0));
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(eax,0));
x0=S_divss(x0,x1);
x3=v_d(M32(eax,4));
x2=S_divss(x2,x1);
x0=S_mulss(x0,x3);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=S_addss(x2,x0);
if((!(da>db))){goto L242b5ea;}
L242b5e5:;
x2=x5;
goto L242b605;
L242b5ea:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L242b600;}
L242b5ef:;
x1=S_mulss(x1,x4);
x1=S_addss(x1,x3);
x4=S_mulss(x4,x1);
L242b5fb:;
M32(ebp,16)=x4[0];
L242b600:;
x2=v_d(M32(ebp,16));
L242b605:;
eax=M32(ebp-0x70u,0);
x5=(V){0,0,0,0};
edx=M32(ebp-0x14u,0);
M32(eax+esi*4,0)=x2[0];
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x74u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b220;}
L242b623:;
eax=M32(ebp-0x70u,0);
L242b626:;
esi=M32(ebp-0x6cu,0);
eax=eax+M32(ebp-0xd4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x70u,0)=eax;
M32(ebp-0x6cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b200;}
L242b63f:;
esi=M32(ebp-0x20u,0);
L242b642:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b1e0;}
L242b64f:;
esi=M32(ebp-0x68u,0);
L242b652:;
eax=M32(ebp-0xd8u,0);
esi=esi+0x4u;
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x68u,0)=esi;
if((fa!=fb)){goto L242b1a1;}
L242b66e:;
eax=M32(ebp-0x58u,0);
esi=M32(ebp-0x2cu,0);
L242b674:;
edi=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+M32(ebp-0x40u,0);
esi=esi+M32(ebp-0xdcu,0);
M32(ebp-0x24u,0)=edi;
edi=M32(ebp-0x94u,0);
{u32 t=(ebp-0x28u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp,8);
M32(ebp-0x58u,0)=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=eax,b=M32(ecx,160);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b170;}
L242b6a2:;
esi=0;
goto L242b6ab;
L242b6a6:;
esi=0xffffff9cu;
L242b6ab:;
M8(ebp-0x4u,0)=0x0u;
edx=M32(ebp-0x88u,0);
edi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242b6f0;}
L242b6ba:;
eax=M32(ebp-0x80u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242b6dc;}
L242b6cb:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L242b75b;}
L242b6dc:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x242b6e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L242b6f0;
L242b6eb:;
esi=0xffffff9cu;
L242b6f0:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0xc0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242b748;}
L242b701:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242b748;}
L242b70d:;
ecx=M32(ebp-0xb4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242b735;}
L242b717:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242b722)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L242b735:;
eax=M32(ebp-0xc4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242b748;}
L242b73f:;
esp-=4;M32(esp,0)=eax;
CP(0x242b745)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242b748:;
ecx=M32(ebp-0xcu,0);
eax=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L242b75b:;
SG(ebx);SG(edi);CP(0x242b760)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x242b760);
}
u32 f_242b790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L242b790:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398ef48u;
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
u32 f_242ce4a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L242ce4a;
L242b7c0:;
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
esp-=4;M32(esp,0)=0x28404d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
M32(ebp-0x24u,0)=ecx;
eax=M32(ecx,36);
edi=M32(ecx,28);
edi=edi*M32(ecx,24);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,12);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x18u,0)=edi;
esi=M32(eax,0);
eax=M32(ebx,16);
M32(ebp-0x20u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x242b828)g_esp=esp;eax=f_231af80(ecx,0);esp+=12;edx=RG(edx);
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242ce28;}
L242b831:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242ce28;}
L242b840:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x44u,0);
eax=M32(edx-0x8u,0);
eax=M32(eax,4);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242be61;}
L242b855:;
{u32 a=M32(eax+edx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242b9cd;}
L242b860:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=eax+0x2cu;
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242b8f8;}
L242b87b:;

L242b880:;
edi=M32(ebp-0x24u,0);
edx=M32(edi,8);
edx=edx*M32(edi,40);
edx=edx*eax;
edx=edx+M32(edi,0);
eax=M32(ebp-0x3cu,0);
edi=M32(ebp-0x3cu,0);
eax=M32(eax,8);
eax=eax*M32(edi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(edi,0);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242b8ed;}
L242b8b9:;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x34u,0);

{u32 t=(ebp-0x30u),b=0x1u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(eax+32);
TRAP(0x242b8d7);
L242b8ed:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b880;}
L242b8f8:;
ecx=M32(ebx,8);
M32(ebp-0x38u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242b9ca;}
L242b926:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;

L242b930:;
edx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242b997;}
L242b93a:;

L242b940:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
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
if(((i32)fr<=0)){goto L242b98b;}
L242b968:;
ecx=ecx-eax;
edx=edi;

eax=(eax+32);
TRAP(0x242b973);
L242b98b:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242b940;}
L242b997:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242b930;}
L242b9ca:;
edx=M32(ebp-0x1cu,0);
L242b9cd:;
eax=M32(edx-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242bcec;}
L242b9de:;
edx=M32(ebx,8);
eax=M32(edx,0);
eax=eax+0x2cu;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(ecx+eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242bb5f;}
L242b9f7:;
ecx=M32(ebp-0x14u,0);
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242ba8b;}
L242ba07:;

L242ba10:;
ecx=M32(ebp-0x24u,0);
edx=M32(ecx,8);
edx=edx*M32(ecx,40);
edx=edx*eax;
edx=edx+M32(ecx,0);
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x34u,0);
eax=M32(eax,8);
eax=eax*M32(ecx,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(ecx,0);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(esi,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242ba7d;}
L242ba49:;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x30u,0);

{u32 t=(ebp-0x3cu),b=0x1u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(eax+32);
TRAP(0x242ba67);
L242ba7d:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242ba10;}
L242ba88:;
edx=M32(ebx,8);
L242ba8b:;
eax=M32(edx,0);
ecx=M32(edx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x38u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242bcec;}
L242bab6:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;

L242bac0:;
edx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242bb27;}
L242baca:;

L242bad0:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ecx+eax,8);
ecx=ecx*M32(edi+eax,40);
ecx=ecx*edx;
ecx=ecx+M32(edi+eax,0);
eax=M32(esi,40);
eax=eax*M32(esi,8);
eax=eax*edx;
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242bb1b;}
L242baf8:;
ecx=ecx-eax;
edx=edi;

eax=(eax+32);
TRAP(0x242bb03);
L242bb1b:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242bad0;}
L242bb27:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242bac0;}
L242bb5a:;
goto L242bcec;
L242bb5f:;
eax=M32(ecx+eax,80);
ecx=0;
M32(ebp-0x38u,0)=ecx;
TRAP(0x242bb68);
L242bcec:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ce24;}
L242bd00:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=eax+0x2cu;
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242bd88;}
L242bd17:;
ecx=M32(ebp-0x24u,0);
edx=M32(ecx,8);
edx=edx*eax;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x3cu,0);
eax=M32(eax,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242bd7d;}
L242bd50:;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x34u,0);

{u32 t=(ebp-0x30u),b=0x1u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(eax+32);
TRAP(0x242bd67);
L242bd7d:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242bd17;}
L242bd88:;
ecx=M32(ebx,8);
M32(ebp-0x38u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242ce24;}
L242bdb6:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;

L242bdc0:;
edx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242be27;}
L242bdca:;

L242bdd0:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ecx+eax,40);
ecx=ecx*edx;
ecx=ecx*M32(edi+eax,8);
ecx=ecx+M32(edi+eax,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242be1b;}
L242bdf8:;
ecx=ecx-eax;
edx=edi;

eax=(eax+32);
TRAP(0x242be03);
L242be1b:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242bdd0;}
L242be27:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242bdc0;}
L242be5a:;
eax=0;
goto L242ce2d;
L242be61:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242c461;}
L242be6a:;
{u32 a=M32(eax+edx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242bfdd;}
L242be75:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=eax+0x2cu;
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242bf08;}
L242be90:;
ecx=M32(ebp-0x24u,0);
edx=M32(ecx,8);
edx=edx*eax;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x3cu,0);
eax=M32(eax,8);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242befd;}
L242bec9:;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x34u,0);

{u32 t=(ebp-0x30u),b=0x1u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(eax+16);
TRAP(0x242bee7);
L242befd:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242be90;}
L242bf08:;
ecx=M32(ebx,8);
M32(ebp-0x38u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242bfda;}
L242bf36:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;

L242bf40:;
edx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242bfa7;}
L242bf4a:;

L242bf50:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(eax+ecx,8);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,40);
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242bf9b;}
L242bf78:;
ecx=ecx-eax;
edx=edi;

eax=(eax+16);
TRAP(0x242bf83);
L242bf9b:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242bf50;}
L242bfa7:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242bf40;}
L242bfda:;
edx=M32(ebp-0x1cu,0);
L242bfdd:;
eax=M32(edx-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242c2ec;}
L242bfee:;
edx=M32(ebx,8);
eax=M32(edx,0);
eax=eax+0x2cu;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=M32(ecx+eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242c15f;}
L242c007:;
ecx=M32(ebp-0x14u,0);
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c08b;}
L242c017:;
ecx=M32(ebp-0x24u,0);
edx=M32(ecx,8);
edx=edx*eax;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x34u,0);
eax=M32(eax,8);
eax=eax*M32(ecx,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(ecx,0);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c07d;}
L242c050:;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x30u,0);

{u32 t=(ebp-0x3cu),b=0x1u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(eax+16);
TRAP(0x242c067);
L242c07d:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c017;}
L242c088:;
edx=M32(ebx,8);
L242c08b:;
eax=M32(edx,0);
ecx=M32(edx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
M32(ebp-0x38u,0)=0x2u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242c2ec;}
L242c0b6:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;

L242c0c0:;
edx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242c127;}
L242c0ca:;

L242c0d0:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(eax+ecx,8);
ecx=ecx*M32(eax+edi,40);
ecx=ecx*edx;
ecx=ecx+M32(eax+edi,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c11b;}
L242c0f8:;
ecx=ecx-eax;
edx=edi;

eax=(eax+16);
TRAP(0x242c103);
L242c11b:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c0d0;}
L242c127:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242c0c0;}
L242c15a:;
goto L242c2ec;
L242c15f:;
eax=M32(ecx+eax,80);
ecx=0;
M32(ebp-0x38u,0)=ecx;
TRAP(0x242c168);
L242c2ec:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ce24;}
L242c300:;
eax=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
eax=M32(eax,0);
eax=eax+0x2cu;
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c388;}
L242c317:;
ecx=M32(ebp-0x24u,0);
edx=M32(ecx,8);
edx=edx*eax;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x3cu,0);
eax=M32(eax,8);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
M32(ebp-0x34u,0)=eax;
eax=M32(esi,40);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c37d;}
L242c350:;
esi=M32(ebp-0x20u,0);
edx=edx-eax;
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x34u,0);

{u32 t=(ebp-0x30u),b=0x1u;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(eax+16);
TRAP(0x242c367);
L242c37d:;
eax=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c317;}
L242c388:;
ecx=M32(ebx,8);
M32(ebp-0x38u,0)=0x2u;
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242ce24;}
L242c3b6:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;

L242c3c0:;
edx=0;
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242c427;}
L242c3ca:;

L242c3d0:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(ecx+eax,8);
ecx=ecx*edx;
ecx=ecx*M32(edi+eax,40);
ecx=ecx+M32(edi+eax,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c41b;}
L242c3f8:;
ecx=ecx-eax;
edx=edi;

eax=(eax+16);
TRAP(0x242c403);
L242c41b:;
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c3d0;}
L242c427:;
{u32 t=(ebp-0x38u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242c3c0;}
L242c45a:;
eax=0;
goto L242ce2d;
L242c461:;
{u32 a=M32(eax+edx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242c6ff;}
L242c46c:;
eax=M32(ebx,8);
ecx=0;
M32(ebp-0x34u,0)=ecx;
edx=M32(eax,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c5b0;}
L242c484:;
edi=M32(ebp-0x24u,0);
edx=M32(edi,8);
edx=edx*ecx;
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
M32(ebp-0x44u,0)=edx;
edi=M32(ebp-0x30u,0);
ecx=M32(edi,52);
ecx=ecx*M32(ebp-0x34u,0);
ecx=ecx*M32(edi,84);
ecx=ecx+M32(edi,44);
M32(ebp-0x3cu,0)=ecx;
edi=M32(esi,40);
edi=edi*M32(ebp-0x34u,0);
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c56d;}
L242c4d2:;
edi=M32(ebp-0x38u,0);
eax=ecx;
M32(ebp-0x2cu,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x38u,0);
edi=edi-esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x40u,0)=edi;
edi=M32(ebp-0x38u,0);
edi=edi-esi;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x40u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x38u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x2cu,0);
TRAP(0x242c510);
L242c56d:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242c59e;}
L242c573:;
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x2cu,0);

TRAP(0x242c580);
L242c59e:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c484;}
L242c5ad:;
edx=M32(ebp-0x30u,0);
L242c5b0:;
eax=M32(ebx,8);
M32(ebp-0x2cu,0)=0x2u;
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242c6fc;}
L242c5d9:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;
L242c5e1:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242c6c9;}
L242c5ef:;

L242c5f0:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(eax+ecx,8);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,40);
ecx=ecx+M32(eax+edi,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edi=M32(ebp-0x18u,0);
edx=ecx;
ecx=M32(ebp-0x3cu,0);
eax=edi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c699;}
L242c62a:;
eax=edx;
M32(ebp-0x3cu,0)=edi;
eax=eax-ecx;
M32(ebp-0x38u,0)=eax;
eax=(edi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x38u,0);

TRAP(0x242c650);
L242c699:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c6b6;}
L242c69d:;
edx=edx-ecx;

TRAP(0x242c6a0);
L242c6b6:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c5f0;}
L242c6c9:;
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x30u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242c5e1;}
L242c6fc:;
edx=M32(ebp-0x1cu,0);
L242c6ff:;
eax=M32(edx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242cca1;}
L242c710:;
edx=M32(ebx,8);
ecx=M32(ebp-0x1cu,0);
edx=M32(edx,0);
{u32 a=M32(eax+ecx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L242c9b3;}
L242c726:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c870;}
L242c738:;

L242c740:;
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ecx,8);
ecx=ecx*M32(ebp-0x34u,0);
ecx=ecx*M32(edi,40);
ecx=ecx+M32(edi,0);
M32(ebp-0x40u,0)=ecx;
ecx=M32(edx,52);
ecx=ecx*M32(ebp-0x34u,0);
ecx=ecx*M32(edx,84);
ecx=ecx+M32(edx,44);
M32(ebp-0x3cu,0)=ecx;
edx=M32(esi,40);
edx=edx*M32(ebp-0x34u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x38u,0)=edx;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c82d;}
L242c792:;
edi=M32(ebp-0x38u,0);
eax=ecx;
M32(ebp-0x30u,0)=edi;
esi=edx;
edi=eax;
eax=eax-M32(ebp-0x38u,0);
edi=edi-esi;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x44u,0)=edi;
edi=M32(ebp-0x38u,0);
edi=edi-esi;
esi=M32(ebp-0x3cu,0);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=edi;
eax=(edi-0x4u);
edi=M32(ebp-0x44u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x40u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x30u,0);
TRAP(0x242c7d0);
L242c82d:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242c85e;}
L242c833:;
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
{u32 t=(ebp-0x30u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x30u,0);

TRAP(0x242c840);
L242c85e:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c740;}
L242c870:;
eax=M32(ebx,8);
M32(ebp-0x30u,0)=0x2u;
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242cc9e;}
L242c899:;
ecx=0x58u;
M32(ebp-0x34u,0)=ecx;
L242c8a1:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242c97b;}
L242c8af:;

L242c8b0:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x34u,0);
ecx=M32(eax+ecx,8);
ecx=ecx*edx;
ecx=ecx*M32(eax+edi,40);
ecx=ecx+M32(eax+edi,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
edi=M32(ebp-0x18u,0);
edx=ecx;
ecx=M32(ebp-0x3cu,0);
eax=edi;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c94c;}
L242c8e6:;
eax=edx;
M32(ebp-0x3cu,0)=edi;
eax=eax-ecx;
M32(ebp-0x38u,0)=eax;
eax=(edi-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x38u,0);
TRAP(0x242c903);
L242c94c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242c968;}
L242c950:;
edx=edx-ecx;
TRAP(0x242c952);
L242c968:;
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242c8b0;}
L242c97b:;
{u32 t=(ebp-0x30u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x2cu;
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebx,8);
eax=M32(ecx,0);
ecx=M32(ecx,4);
ecx=ecx-eax;
M32(ebp-0x28u,0)=eax;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242c8a1;}
L242c9ae:;
goto L242cc9e;
L242c9b3:;
eax=M32(eax+ecx,80);
M32(ebp-0x38u,0)=0x0u;
TRAP(0x242c9be);
L242cc9e:;
edx=M32(ebp-0x1cu,0);
L242cca1:;
eax=M32(edx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242ce24;}
L242ccb2:;
eax=M32(ebx,8);
edx=0;
M32(ebp-0x40u,0)=edx;
eax=M32(eax,0);
eax=eax+0x2cu;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242cd46;}
L242cccb:;

L242ccd0:;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx,8);
eax=eax*edx;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x48u,0);
ecx=M32(eax,40);
ecx=ecx*edx;
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x44u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242cd3d;}
L242cd07:;
edi=M32(ebp-0x38u,0);
esi=eax;
edi=edi-esi;
ecx=ecx-esi;
M32(ebp-0x3cu,0)=ecx;
L242cd13:;
edx=(ecx+esi);
ecx=(edi+esi);
CP(0x242cd1e)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=(esi+4);
eax=M32(eax,0);
M32(esi-0x4u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L242cd13;}
L242cd34:;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x40u,0);
L242cd3d:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242ccd0;}
L242cd46:;
eax=M32(ebx,8);
M32(ebp-0x3cu,0)=0x2u;
edi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
M32(ebp-0x34u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L242ce24;}
L242cd74:;
ecx=0x58u;
M32(ebp-0x38u,0)=ecx;

L242cd80:;
edx=0;
M32(ebp-0x40u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242cdf1;}
L242cd8a:;
eax=M32(ebp-0x18u,0);

L242cd90:;
ecx=M32(edi+ecx,40);
esi=M32(ebp-0x38u,0);
ecx=ecx*edx;
ecx=ecx*M32(edi+esi,8);
ecx=ecx+M32(edi+esi,0);
M32(ebp-0x48u,0)=ecx;
esi=M32(ebp-0x20u,0);
edi=M32(esi,40);
edi=edi*edx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242cde2;}
L242cdbb:;
esi=ecx;
esi=esi-edi;

L242cdc0:;
ecx=(edi+esi);
edx=edi;
CP(0x242cdca)g_esp=esp;eax=f_828840(ecx,edx);esp+=4;
eax=M32(eax,0);
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L242cdc0;}
L242cddc:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x40u,0);
L242cde2:;
edi=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242cd90;}
L242cdf1:;
eax=M32(ebx,8);
ecx=ecx+0x2cu;
{u32 t=(ebp-0x3cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x38u,0)=ecx;
edi=M32(eax,0);
ecx=M32(eax,4);
eax=0x2e8ba2e9u;
ecx=ecx-edi;
M32(ebp-0x34u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x38u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242cd80;}
L242ce24:;
eax=0;
goto L242ce2d;
L242ce28:;
eax=0xffffff9cu;
L242ce2d:;
TRAP(0x242ce2d);
L242ce4a:;
ecx=ecx-M32(ecx-0x4u,0);
goto L242b7c0;
}
u32 f_242ce60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L242ce60:;
CP(0x242ce65)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ef70u;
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
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M32(ecx,212)=0x0u;
M32(ecx,216)=0x0u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,236)=0x0u;
M32(ecx,240)=0x0u;
M32(ecx,244)=0x0u;
M32(ecx,248)=0x0u;
M32(ecx,252)=0x0u;
M32(ecx,256)=0x0u;
M32(ecx,260)=0x0u;
M32(ecx,264)=0x0u;
M32(ecx,268)=0x0u;
M32(ecx,272)=0x0u;
M32(ecx,276)=0x0u;
M32(ecx,280)=0x0u;
M32(ecx,284)=0x0u;
M32(ecx,288)=0x0u;
M32(ecx,292)=0x0u;
M32(ecx,296)=0x0u;
M32(ecx,300)=0x0u;
M32(ecx,304)=0x0u;
M32(ecx,308)=0x0u;
M32(ecx,312)=0x0u;
M32(ecx,316)=0x0u;
M32(ecx,320)=0x0u;
M32(ecx,324)=0x0u;
M32(ecx,328)=0x0u;
M32(ecx,332)=0x0u;
M32(ecx,336)=0x0u;
M32(ecx,340)=0x0u;
M32(ecx,344)=0x0u;
M32(ecx,348)=0x0u;
M32(ecx,352)=0x0u;
M16(ecx,4)=0x101u;
esp+=4;return eax;
}
u32 f_242d0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L242d0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x242d110)g_esp=esp;eax=f_231e990(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L242d126;}
L242d116:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x242d123)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d126:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_242d140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L242d140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d153;}
L242d14e:;
eax=M32(eax,4);
goto L242d155;
L242d153:;
eax=0;
L242d155:;
M32(ecx,84)=eax;
eax=M32(edx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d171;}
L242d161:;
x0=v_d(M32(eax,56));
eax=0;
M32(ecx,88)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L242d171:;
x0=(V){0,0,0,0};
eax=0;
M32(ecx,88)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_242d180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L242d180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840505u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(ebp-0x70u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x242d1b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
ebx=(esi+92);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d285;}
L242d1c5:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d1ce;}
L242d1cc:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242d1ce:;
edx=M32(ebx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d200;}
L242d1d5:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d200;}
L242d1e1:;
ecx=M32(ebx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d1f1;}
L242d1e8:;
eax=M32(ecx,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d1ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242d200;
L242d1f1:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d200;}
L242d1f7:;
esp-=4;M32(esp,0)=eax;
CP(0x242d1fd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d200:;
M32(ebx,0)=0x0u;
M32(ebx,8)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,20)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
M32(ebx,4)=0x0u;
eax=M32(edi,0);
M32(ebx,0)=eax;
eax=M32(edi,4);
M32(ebx,4)=eax;
eax=M32(edi,8);
M32(ebx,8)=eax;
eax=M32(edi,12);
M32(ebx,12)=eax;
eax=M32(edi,16);
M32(ebx,16)=eax;
eax=M32(edi,20);
M32(ebx,20)=eax;
eax=M32(edi,24);
M32(ebx,24)=eax;
eax=M32(edi,28);
M32(ebx,28)=eax;
eax=M32(edi,32);
M32(ebx,32)=eax;
eax=M32(edi,36);
M32(ebx,36)=eax;
eax=M32(edi,40);
M32(ebx,40)=eax;
L242d285:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x6cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d2c0;}
L242d293:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d2c0;}
L242d29f:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d2b0;}
L242d2a6:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d2ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L242d2c0;
L242d2b0:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d2c0;}
L242d2b7:;
esp-=4;M32(esp,0)=eax;
CP(0x242d2bd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d2c0:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d811;}
L242d2d0:;
eax=M32(ebx,40);
eax=eax*M32(ebx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d2df:;
ecx=M32(ebp,8);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x242d2f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp-0x10u,0)=edx;
edi=(esi+136);
M32(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d3d6;}
L242d30a:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d313;}
L242d311:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242d313:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d351;}
L242d31d:;
ecx=M32(eax,0);
ebx=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=(esi+92);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d351;}
L242d32f:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d33f;}
L242d336:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d33d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242d34e;
L242d33f:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d351;}
L242d345:;
esp-=4;M32(esp,0)=eax;
CP(0x242d34b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d34e:;
edx=M32(ebp-0x10u,0);
L242d351:;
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
L242d3d6:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x6cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d411;}
L242d3e4:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d411;}
L242d3f0:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d401;}
L242d3f7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d3ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L242d411;
L242d401:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d411;}
L242d408:;
esp-=4;M32(esp,0)=eax;
CP(0x242d40e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d411:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d811;}
L242d421:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d430:;
ecx=M32(ebp,8);
edx=(ebp-0x70u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x242d441)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp-0x10u,0)=edx;
edi=(esi+180);
M32(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d527;}
L242d45b:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d464;}
L242d462:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242d464:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d4a2;}
L242d46e:;
ecx=M32(eax,0);
ebx=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=(esi+92);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d4a2;}
L242d480:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d490;}
L242d487:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d48e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242d49f;
L242d490:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d4a2;}
L242d496:;
esp-=4;M32(esp,0)=eax;
CP(0x242d49c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d49f:;
edx=M32(ebp-0x10u,0);
L242d4a2:;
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
L242d527:;
M32(ebp-0x4u,0)=0x5u;
edx=M32(ebp-0x6cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d562;}
L242d535:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d562;}
L242d541:;
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d552;}
L242d548:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d550)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L242d562;
L242d552:;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d562;}
L242d559:;
esp-=4;M32(esp,0)=eax;
CP(0x242d55f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d562:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d811;}
L242d572:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d581:;
ecx=M32(ebp,8);
edx=(ebp-0x44u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x242d592)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp,8)=edx;
edi=(esi+224);
M32(ebp-0x4u,0)=0x6u;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d678;}
L242d5ac:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d5b5;}
L242d5b3:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L242d5b5:;
eax=M32(edi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d5f3;}
L242d5bf:;
ecx=M32(eax,0);
ebx=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
M32(ebx,0)=eax;
ebx=(esi+92);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d5f3;}
L242d5d1:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d5e1;}
L242d5d8:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d5df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L242d5f0;
L242d5e1:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d5f3;}
L242d5e7:;
esp-=4;M32(esp,0)=eax;
CP(0x242d5ed)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d5f0:;
edx=M32(ebp,8);
L242d5f3:;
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
L242d678:;
M32(ebp-0x4u,0)=0x7u;
edx=M32(ebp-0x40u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d6b3;}
L242d686:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d6b3;}
L242d692:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d6a3;}
L242d699:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x242d6a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L242d6b3;
L242d6a3:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d6b3;}
L242d6aa:;
esp-=4;M32(esp,0)=eax;
CP(0x242d6b0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L242d6b3:;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
MV(ebp-0x30u,0)=x0;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
if((fa==fb)){goto L242d811;}
L242d6f4:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d703:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
ecx=(esi+268);
CP(0x242d715)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,268),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242d811;}
L242d722:;
eax=M32(esi,308);
eax=eax*M32(esi,304);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d737:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(esi,84);esp-=4;M32(esp,0)=t;}
ecx=(esi+312);
CP(0x242d749)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,312);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d75a:;
eax=M32(esi,352);
eax=eax*M32(esi,348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L242d811;}
L242d76f:;
ecx=0;
M32(ebp,8)=ecx;
{u32 a=M32(esi,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242d7fc;}
L242d77d:;
eax=M32(esi,136);
edx=M32(ebx,0);
ecx=M32(esi,268);
ebx=M32(esi,180);
ecx=ecx-eax;
edi=M32(edi,0);
ebx=ebx-eax;
x3=v_d(M32(0x398fe6cu,0));
edi=edi-eax;
M32(ebp-0x14u,0)=ecx;
edx=edx-eax;
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=ebx;

L242d7b0:;
x0=v_d(M32(ebx+eax,0));
x2=x3;
x0=S_addss(x0,v_d(M32(esi,88)));
x1=v_d(M32(edx+eax,0));
x1=S_mulss(x1,v_d(M32(eax,0)));
ebx=M32(ebp-0x14u,0);
x0=S_sqrtss(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(edi+eax,0));
x1=S_mulss(x1,x2);
x0=S_subss(x0,x1);
M32(ebx+eax,0)=x0[0];
x2=S_mulss(x2,v_d(M32(edx+eax,0)));
eax=eax+0x4u;
ebx=M32(ebp-0x10u,0);
M32(ebx+ecx*4,0)=x2[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242d7b0;}
L242d7fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L242d811:;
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
u32 f_242d830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L242d830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,20);
M32(ebp-0x18u,0)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242d8b0;}
L242d85d:;
esi=M32(edx,24);
edx=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242db55;}
L242d86a:;
eax=ecx;
ecx=M32(eax,268);
edi=M32(eax,312);
edi=edi-ecx;
ecx=ecx-edx;

L242d880:;
eax=(ecx+edx);
x0=v_d(M32(eax+edi,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L242d880;}
L242d89c:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L242d8b0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242da06;}
L242d8b9:;
eax=M32(edx,28);
ecx=0;
edi=M32(edx,24);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242db55;}
L242d8cf:;
eax=M32(esi,312);
esi=M32(esi,268);
esi=esi-eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=esi;
L242d8e3:;
esi=M32(edx,8);
x3=v_d(M32(eax,0));
esi=esi*ecx;
ecx=M32(ebp-0x18u,0);
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_shufps(x5,x5,0);
esi=esi*M32(edx,24);
x2=v_d(M32(ecx+eax,0));
ecx=0;
x2=S_shufps(x2,x2,0);
x4=x2;
x4=S_shufps(x4,x4,0);
esi=esi+M32(edx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242d9dc;}
L242d91b:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242d97c;}
L242d920:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242d92e;}
L242d929:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L242d92e:;
edx=edi;
edx=edx-eax;
eax=(esi+32);
L242d935:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x5;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x4);
MV(eax-0x20u,0)=x1;
x0=MV(eax-0x10u,0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x4);
MV(eax-0x10u,0)=x0;
x0=MV(eax,0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x4);
MV(eax,0)=x0;
x0=MV(eax,16);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x4);
MV(eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242d935;}
L242d978:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242d9d6;}
L242d97c:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242d9c0;}
L242d985:;
edx=edi;
eax=(ecx+2);
edx=edx-ecx;
eax=(esi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L242d9a0:;
x0=MV(eax-0x8u,0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x2);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L242d9a0;}
L242d9b6:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242d9d6;}
L242d9ba:;

L242d9c0:;
x0=x3;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
x0=S_addss(x0,x2);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242d9c0;}
L242d9d6:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp,8);
L242d9dc:;
ecx=M32(ebp-0x14u,0);
eax=eax+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242d8e3;}
L242d9f2:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L242da06:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242da14;}
L242da0b:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242db55;}
L242da14:;
edi=M32(edx,32);
ecx=0;
edi=edi*M32(edx,28);
M32(ebp-0x14u,0)=ecx;
edi=edi*M32(edx,24);
{u32 a=M32(esi,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L242db55;}
L242da2d:;
eax=M32(esi,312);
esi=M32(esi,268);
esi=esi-eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=esi;
L242da41:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*ecx;
esi=esi+M32(edx,0);
ecx=M32(ebp-0x1cu,0);
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x2=v_d(M32(ecx+eax,0));
ecx=0;
x2=S_shufps(x2,x2,0);
x5=S_shufps(x5,x5,0);
x4=x2;
x4=S_shufps(x4,x4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L242db3c;}
L242da79:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L242dadd;}
L242da7e:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L242da8c;}
L242da87:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L242da8c:;
edx=edi;
edx=edx-eax;
eax=(esi+32);
L242da93:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
x1=x5;
x0=S_mulps(x0,x5);
x0=S_addps(x0,x4);
MV(eax-0x20u,0)=x0;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,x4);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=x5;
x1=S_mulps(x1,x0);
x1=S_addps(x1,x4);
MV(eax,0)=x1;
x0=MV(eax,16);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x4);
MV(eax,16)=x0;
eax=eax+0x40u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242da93;}
L242dad9:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242db36;}
L242dadd:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242db20;}
L242dae6:;
edx=edi;
eax=(ecx+2);
edx=edx-ecx;
eax=(esi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L242db00:;
x0=MV(eax-0x8u,0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x2);
MV(eax-0x8u,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L242db00;}
L242db16:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L242db36;}
L242db1a:;

L242db20:;
x0=x3;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
x0=S_addss(x0,x2);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242db20;}
L242db36:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp,8);
L242db3c:;
ecx=M32(ebp-0x14u,0);
eax=eax+0x4u;
esi=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L242da41;}
L242db55:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_242e350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L242e350:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398ef98u;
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
u32 f_242f980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L242f980:;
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
esp-=4;M32(esp,0)=0x2840550u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
M32(ebp-0x34u,0)=esi;
eax=M32(edi,24);
ecx=M32(edi,8);
edx=M32(edi,32);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edi,12);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,20);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242f9ec:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242fb3c;}
L242f9f5:;
eax=M32(esi,0);
edx=M32(edi,24);
eax=M32(eax,4);
M32(ebp-0x18u,0)=eax;
ecx=M32(eax+esi,92);
eax=M32(eax+esi,96);
eax=(eax+edx*8);
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242fa1e;}
L242fa17:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242fa1e:;
M32(ebp-0x20u,0)=eax;
edx=0x8u;
eax=0x1u;
if(zf){eax=edx;}
edx=M32(edi,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx*eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242fa4c;}
L242fa45:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242fa4c:;
edx=M32(ebp-0x24u,0);
if(!zf){goto L24302b0;}
L242fa55:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242fa5f:;
ecx=M32(ebp-0x18u,0);
{u32 a=M32(ecx+esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242fa6d:;
ecx=M32(ebx,16);
edi=M32(ebx,12);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x28u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242fa7d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x242fa89)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24302a6;}
L242fa92:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24302a6;}
L242faa1:;
eax=M32(esi,0);
edi=M32(eax,4);
TRAP(0x242faa6);
L242fb3c:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L242fca1;}
L242fb45:;
eax=M32(esi,0);
edi=M32(ebp-0x20u,0);
eax=M32(eax,4);
M32(ebp-0x24u,0)=eax;
ecx=M32(eax+esi,96);
ecx=ecx+M32(eax+esi,92);
ecx=ecx+M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax+esi,84);
eax=M32(eax+esi,88);
eax=(eax+edi*8);
eax=eax+ecx;
M32(ebp-0x1cu,0)=eax;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242fb7c;}
L242fb75:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242fb7c:;
M32(ebp-0x28u,0)=eax;
edi=0x8u;
eax=0x1u;
if(zf){eax=edi;}
edi=M32(ebp-0x18u,0);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi*eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=edi;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242fbaa;}
L242fba3:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242fbaa:;
edi=M32(ebx,8);
if(!zf){goto L24302b0;}
L242fbb3:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242fbbd:;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(ecx+esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242fbcb:;
ecx=M32(ebx,16);
edi=M32(ebx,12);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242fbdb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x242fbea)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24302a6;}
L242fbf3:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24302a6;}
L242fc02:;
eax=M32(esi,0);
edi=M32(eax,4);
TRAP(0x242fc07);
L242fca1:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2430011;}
L242fcaa:;
eax=M32(esi,0);
ecx=M32(eax,4);
M32(ebp-0x20u,0)=ecx;
edx=M32(ecx+esi,96);
edx=edx+M32(ecx+esi,92);
eax=M32(ecx+esi,88);
eax=eax+M32(ecx+esi,84);
edx=edx+M32(edi,24);
eax=eax+M32(edi,28);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x3cu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ecx+esi,108);
ecx=M32(ecx+esi,112);
ecx=ecx+edx;
M32(ebp-0x28u,0)=edx;
ecx=ecx+eax;
edx=ecx;
{u32 b=0x80000007u,a=edx;u32 r=a&b;edx=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242fcf4;}
L242fced:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffff8u;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242fcf4:;
M32(ebp-0x2cu,0)=edx;
esi=0x8u;
edx=0x1u;
if(zf){edx=esi;}
esi=M32(edi,8);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi*edx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L242fd21;}
L242fd1a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L242fd21:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x24u,0);
if(!zf){goto L24302b0;}
L242fd2d:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242fd37:;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L242fd4a;}
L242fd3c:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax+esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L242fd4a:;
edi=M32(ebp-0x18u,0);
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x242fd50);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,16);
M32(ebp-0x18u,0)=eax;
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebx,12);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x242fd70)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24302a6;}
L242fd79:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24302a6;}
L242fd88:;
eax=M32(esi,0);
eax=M32(eax,4);
eax=M32(eax+esi,108);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
edi=(edx+eax);
{u32 n=3;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edi;
if(((i32)fa<=(i32)fb)){goto L243029f;}
L242fda8:;
ecx=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x14u,0)=ecx;

eax=M32(ebx,12);
ecx=ecx+edi;
edi=M32(ebx,12);
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x74u,0)=0x1u;
edx=M32(eax,12);
esi=M32(eax,16);
eax=M32(eax,8);
ecx=ecx*eax;
M32(ebp-0x30u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,28);
ecx=ecx*M32(edi,40);
M32(ebp-0x78u,0)=eax;
M32(ebp-0x88u,0)=edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x70u,0)=edx;
edx=0;
ecx=ecx+M32(edi,0);
edi=M32(edi,24);
M32(ebp-0x7cu,0)=edi;
edi=edi*eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x94u,0)=ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x8cu,0)=ecx;
eax=edi;
M32(ebp-0x84u,0)=esi;
eax=eax*ecx;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x242fe24);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebx,12);
edx=M32(edx,20);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edi;}
M32(ebp-0x6cu,0)=eax;
eax=M32(ebp-0x34u,0);
ecx=(edx-0x1u);
M32(ebp-0x80u,0)=ecx;
ecx=M32(eax,0);
ecx=M32(ecx,4);
M32(ebp-0x28u,0)=ecx;
TRAP(0x242fe46);
L2430011:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24302b0;}
L243001a:;
eax=M32(esi,0);
eax=M32(eax,4);
ecx=M32(eax+esi,96);
ecx=ecx+M32(eax+esi,92);
ecx=ecx+M32(edi,24);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax+esi,88);
ecx=ecx+M32(eax+esi,84);
ecx=ecx+M32(edi,28);
M32(ebp-0x30u,0)=ecx;
ecx=M32(eax+esi,112);
ecx=ecx+M32(eax+esi,108);
ecx=ecx+edx;
{u32 a=M32(eax+esi,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L24302b0;}
L2430053:;
eax=M32(ebx,16);
edi=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x8u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x2430072)g_esp=esp;eax=f_231ae60(ecx,0);esp+=32;edx=RG(edx);
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L24302a6;}
L243007b:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24302a6;}
L243008a:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L243029f;}
L243009b:;

eax=M32(esi,0);
eax=M32(eax,4);
TRAP(0x24300a5);
L243029f:;
eax=0;
goto L24303ce;
L24302a6:;
eax=0xffffff9cu;
goto L24303ce;
L24302b0:;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(ebp-0xccu,0)=eax;
eax=M32(edi,8);
M32(ebp-0xc4u,0)=eax;
eax=M32(ebp-0x38u,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(edi,16);
M32(ebp-0xbcu,0)=eax;
eax=M32(edi,20);
M32(ebp-0xb8u,0)=eax;
eax=M32(edi,24);
M32(ebp-0xb4u,0)=eax;
eax=M32(edi,28);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebp-0x3cu,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(edi,40);
M32(ebp-0xc8u,0)=ecx;
M32(ebp-0xacu,0)=edx;
M32(ebp-0xa4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2430315;}
L2430313:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2430315:;
{u32 a=M32(ebp-0x38u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x6u;
if((fa==fb)){goto L243036a;}
L2430322:;
eax=M32(ebx,16);
edx=(ebp-0xccu);
ecx=edi;
TRAP(0x243032d);
L243036a:;
eax=M32(esi,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
eax=(ebp-0xccu);
ecx=ecx+esi;
esp-=4;M32(esp,0)=eax;
CP(0x2430383)g_esp=esp;eax=f_2477960(ecx,0);esp+=16;edx=RG(edx);
edi=eax;
M32(ebp-0x4u,0)=0x7u;
esi=M32(ebp-0xc8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24303cc;}
L2430396:;
edx=M32(esi,0);
ecx=(edx-0x1u);
M32(esi,0)=ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L24303cc;}
L24303a2:;
ecx=M32(ebp-0xbcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24303b9;}
L24303ac:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x24303b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L24303cc;
L24303b9:;
eax=M32(ebp-0xccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L24303cc;}
L24303c3:;
esp-=4;M32(esp,0)=eax;
CP(0x24303c9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L24303cc:;
eax=edi;
L24303ce:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}

#include "web.h"
u32 f_79f380(u32,u32);
u32 f_b4bf20(u32,u32);
u32 f_bed890(u32,u32);
u32 f_1d8c780(u32,u32);
u32 f_1d92ce0(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d92e70(u32,u32);
u32 f_1d944d0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d973e0(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1dab9d0(u32,u32);
u32 f_1dabb80(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dad240(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1db1b40(u32,u32);
u32 f_1db2090(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1dbc330(u32,u32);
u32 f_1dc6710(u32,u32);
u32 f_1dc7df0(u32,u32);
u32 f_1dc7e70(u32,u32);
u32 f_1dc90f0(u32,u32);
u32 f_1dc9fb0(u32,u32);
u32 f_1dca010(u32,u32);
u32 f_1dca200(u32,u32);
u32 f_1dca2e0(u32,u32);
u32 f_1dca8b0(u32,u32);
u32 f_1dca940(u32,u32);
u32 f_1dca9d0(u32,u32);
u32 f_1dcac90(u32,u32);
u32 f_1dcace0(u32,u32);
u32 f_1dcae00(u32,u32);
u32 f_1dcbf00(u32,u32);
u32 f_1dcc160(u32,u32);
u32 f_1dcc3d0(u32,u32);
u32 f_1dcd1e0(u32,u32);
u32 f_1dcd550(u32,u32);
u32 f_1dce4e0(u32,u32);
u32 f_1dce660(u32,u32);
u32 f_1dcee80(u32,u32);
u32 f_1dcf8c0(u32,u32);
u32 f_1dcfa70(u32,u32);
u32 f_1dcfde0(u32,u32);
u32 f_1deb710(u32,u32);
u32 f_1ded900(u32,u32);
u32 f_1deefa0(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26ceee3(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e29b0(u32,u32);
u32 imp_kernel32_LoadLibraryA(u32,u32);
u32 f_1dc90f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc90f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faf2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=esi;
ecx=M32(esi,128);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi+0xc170u,0);
x0=v_d(M32(esi+0xc158u,0));
x1=v_d(M32(0x398fe6cu,0));
edi=M32(esi+0xc160u,0);
edx=M32(0x28b6220u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(esi+0xc15cu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0x38u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=edi;
M32(ebp,8)=x1[0];
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc925d;}
L1dc9173:;
switch(eax){case 0:goto L1dc917a;case 1:goto L1dc919e;case 2:goto L1dc920e;case 3:goto L1dc9253;case 4:goto L1dc93bf;case 5:goto L1dc93cc;case 6:goto L1dc93e3;case 7:goto L1dc93f7;case 8:goto L1dc9430;case 9:goto L1dc943d;case 10:goto L1dc9454;case 11:goto L1dc9468;default:BADJMP(0x1dc9173,eax);}
L1dc917a:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M32(esi+0xc158u,0)=x2[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc925d;}
L1dc918f:;
M32(esi+0xc158u,0)=0x3f800000u;
goto L1dc925d;
L1dc919e:;
{double a=v_f(x2),b=MF(0x3990d40u,0);da=a;db=b;}
if((!(da>db))){goto L1dc91f1;}
L1dc91a7:;
edi=0x1000u;
L1dc91ac:;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc925d;}
L1dc91b5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc91e3;}
L1dc91b9:;
eax=M32(ecx+0x10eccu,0);
M8(ebp-0x3cu,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc91d3;}
L1dc91c7:;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dc91ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=M32(0x28b6220u,0);
L1dc91d3:;
eax=M32(ecx+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc91e3;}
L1dc91dd:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
L1dc91e3:;
edx=M32(0x28b6220u,0);
M32(esi+0xc15cu,0)=edi;
goto L1dc925d;
L1dc91f1:;
edi=0x100u;
L1dc91f6:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1dc91ac;}
L1dc9202:;
edi=edi+edi;
{u32 a=edi,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc91f6;}
L1dc920c:;
goto L1dc925d;
L1dc920e:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc925d;}
L1dc9213:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9241;}
L1dc9217:;
eax=M32(ecx+0x10eccu,0);
M8(ebp-0x3cu,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9231;}
L1dc9225:;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dc9228)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x10u,0);
edx=M32(0x28b6220u,0);
L1dc9231:;
eax=M32(ecx+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9241;}
L1dc923b:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
L1dc9241:;
edx=M32(0x28b6220u,0);
M32(esi+0xc160u,0)=0x4u;
goto L1dc925d;
L1dc9253:;
eax=S_tt(v_f(x2));
M32(esi+0xc164u,0)=eax;
L1dc925d:;
edi=(esi+0xc16cu);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9275;}
L1dc9267:;
eax=M32(esi,128);
eax=M32(eax,1184);
M32(edi,0)=eax;
L1dc9275:;
edi=M32(esi+0xc164u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc928b;}
L1dc927f:;
eax=M32(esi,128);
edi=M32(eax,1188);
L1dc928b:;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc92c5;}
L1dc9290:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc92bf;}
L1dc9294:;
{u8 a=M8(ebp-0x3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc92bf;}
L1dc929a:;
eax=M32(ecx+0x10eccu,0);
M8(ebp-0x3cu,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc92ae;}
L1dc92a8:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
L1dc92ae:;
eax=M32(ecx+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc92bf;}
L1dc92b8:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1dc92bf:;
M32(esi+0xc170u,0)=edi;
L1dc92c5:;
ecx=M32(esi+0xc15cu,0);
edi=M32(ebp-0x14u,0);
x5=v_d(M32(0x398fae0u,0));
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc94cb;}
L1dc92de:;
eax=M32(esi+0xc168u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc94f6;}
L1dc92ef:;
x1=v_d(M32(ebp,8));
edx=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(0x3ef8bd0u,0)=0x3f800000u;
M32(0x3ef8bd4u,0)=0x0u;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(0x3f12c60u,0)=edx;
M32(0x3f12c64u,0)=0x1u;
eax=M32(eax+0x14034u,0);
M32(ebp-0x30u,0)=edx;
M32(ebp-0x28u,0)=ecx;
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
x1=S_divss(x1,x0);
x0=v_d(M32(eax,16384));
eax=0x2u;
M32(ebp,8)=x1[0];
M32(ecx*4+0x3ef8bd0u,0)=x0[0];
M32(ecx*4+0x3ef8bd4u,0)=x0[0];
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc94c0;}
L1dc936d:;
x3=v_d(M32(0x399a9d0u,0));
ecx=(edx*4+0x3ef8bccu);
x4=v_d(M32(0x3990dacu,0));
x6=(V){0,0,0,0};
esi=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=ecx;

L1dc9390:;
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,x1);
x0=x2;
x0=S_mulss(x0,x4);
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
edi=edi&0x7fffu;
ecx=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc93bf;case 1:goto L1dc93cc;case 2:goto L1dc93e3;case 3:goto L1dc93f7;case 4:goto L1dc9430;case 5:goto L1dc943d;case 6:goto L1dc9454;case 7:goto L1dc9468;default:BADJMP(0x1dc93b8,ecx);}
L1dc93bf:;
eax=M32(esi+0x14034u,0);
x1=v_d(M32(eax+edi*4,0));
goto L1dc940b;
L1dc93cc:;
eax=M32(esi+0x14034u,0);
ecx=0x3fffu;
ecx=ecx-edi;
x1=v_d(M32(eax+ecx*4,0));
x1=S_xorps(x1,x3);
goto L1dc940b;
L1dc93e3:;
eax=M32(esi+0x14034u,0);
x1=v_d(M32(eax+edi*4-0x10000u,0));
x1=S_xorps(x1,x3);
goto L1dc940b;
L1dc93f7:;
eax=M32(esi+0x14034u,0);
ecx=0x7fffu;
ecx=ecx-edi;
x1=v_d(M32(eax+ecx*4,0));
goto L1dc940b;
L1dc940b:;
x2=S_subss(x2,x5);
x2=S_mulss(x2,x4);
eax=S_tt(v_f(x2));
edx=(u32)((i32)eax>>31);
edi=eax;
edi=edi^edx;
edi=edi-edx;
edi=edi&0x7fffu;
ecx=edi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc9430;case 1:goto L1dc943d;case 2:goto L1dc9454;case 3:goto L1dc9468;default:BADJMP(0x1dc9429,ecx);}
L1dc9430:;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+edi*4,0));
goto L1dc947c;
L1dc943d:;
eax=M32(esi+0x14034u,0);
ecx=0x3fffu;
ecx=ecx-edi;
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,x3);
goto L1dc947c;
L1dc9454:;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+edi*4-0x10000u,0));
x0=S_xorps(x0,x3);
goto L1dc947c;
L1dc9468:;
eax=M32(esi+0x14034u,0);
ecx=0x7fffu;
ecx=ecx-edi;
x0=v_d(M32(eax+ecx*4,0));
goto L1dc947c;
L1dc947c:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
M32(eax*4+0x3ef8bd0u,0)=x1[0];
M32(eax*4+0x3ef8bd4u,0)=x0[0];
eax=eax+0x2u;
M32(ecx-0x4u,0)=x0[0];
M32(ecx,0)=x1[0];
ecx=ecx-0x8u;
x1=v_d(M32(ebp,8));
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9390;}
L1dc94b7:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x30u,0);
edi=M32(ebp-0x14u,0);
L1dc94c0:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3ef8bd0u;
CP(0x1dc94cb)g_esp=esp;eax=f_1dc6710(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1dc94cb:;
eax=M32(esi+0xc15cu,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc94e4;}
L1dc94d5:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=M32(esi+0xc160u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc96f8;}
L1dc94e4:;
ecx=0;
edi=0;
M32(ebp-0x14u,0)=ecx;
M8(ebp,11)=(u8)ecx;
{u32 a=M32(esi+0xc168u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc9500;}
L1dc94f6:;
edi=0x1eu;
goto L1dc9850;
L1dc9500:;
{u32 a=eax,b=0x400u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dc951d;}
L1dc9507:;
if((fa==fb)){goto L1dc9517;}
L1dc9509:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc952b;}
L1dc9510:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L1dc9529;
L1dc9517:;
M8(ebp,11)=0x1u;
goto L1dc952f;
L1dc951d:;
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc952b;}
L1dc9524:;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
L1dc9529:;
if((fa!=fb)){goto L1dc953c;}
L1dc952b:;
M8(ebp,11)=0x0u;
L1dc952f:;
ecx=0x201u;
edi=0x3d192f0u;
M32(ebp-0x14u,0)=ecx;
L1dc953c:;
ecx=(ecx*2-0x2u);
x0=v_d(eax);
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x34u,0)=ecx;
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x2cu,0)=x1[0];
x1=S_divss(x1,x0);
x0=S_mulss(x0,x5);
M32(ebp-0x30u,0)=x1[0];
x1=v_d(M32(esi+0xc160u,0));
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1dc957a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0;
x6=x0;
{u32 a=M32(esi+0xc15cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc9666;}
L1dc958b:;
x4=v_d(M32(ebp-0x30u,0));
eax=(esi+0x8158u);
x5=v_d(M32(ebp-0x2cu,0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x34u,0);
edx=(edi+eax*4);
eax=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=edx;

L1dc95b0:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc95ca;}
L1dc95b6:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc95c3;}
L1dc95ba:;
x0=v_d(M32(edx,0));
goto L1dc963f;
L1dc95c3:;
x0=v_d(M32(edi+ecx*4,0));
goto L1dc963f;
L1dc95ca:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,x4);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x3=x1;
if((!(da>db))){goto L1dc95f2;}
L1dc95e8:;
x0=x5;
x0=S_subss(x0,x1);
x1=x0;
L1dc95f2:;
eax=S_tt(v_f(x1));
edx=0;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x2=v_d(M32(edi+eax*4,0));
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
edx=(edx*2-0x1u);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc9639;}
L1dc961a:;
eax=S_tt(v_f(x1));
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dc9639;}
L1dc9622:;
x0=v_d(M32(edi+eax*4,0));
x1=S_subss(x1,x3);
x0=S_subss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
goto L1dc963c;
L1dc9639:;
x0=x2;
L1dc963c:;
edx=M32(ebp-0x10u,0);
L1dc963f:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_divss(x0,x6);
edx=edx-0x4u;
M32(ebp-0x10u,0)=edx;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 a=ecx,b=M32(esi+0xc15cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc95b0;}
L1dc9666:;
ecx=0;
{u32 a=M32(esi+0xc170u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc9699;}
L1dc9670:;
edi=(esi+0x8158u);
edx=0;

L1dc9680:;
eax=M32(esi+0xc168u,0);
edx=(edx+0x1403cu);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax+edx-0x1cu,0)=edi;
{u32 a=ecx,b=M32(esi+0xc170u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9680;}
L1dc9699:;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dc96b3;}
L1dc96a4:;
ecx=esi;
CP(0x1dc96ab)g_esp=esp;eax=f_1d92ce0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=ecx;
goto L1dc96f8;
L1dc96b3:;
ecx=M32(esi,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc96c6)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc96f2;}
L1dc96ca:;
eax=M32(ebp,8);
M8(eax,0)=0x11u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc96f2;}
L1dc96e3:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=ecx;
goto L1dc96f8;
L1dc96f2:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x10u,0)=eax;
L1dc96f8:;
eax=M32(esi+0xc170u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc9710;}
L1dc9703:;
{u32 a=M32(esi+0xc168u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc97ca;}
L1dc9710:;
eax=M32(esi+0xc168u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc972f;}
L1dc971a:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dc972f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dc972f:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x897u;
ecx=M32(eax,324);
eax=M32(esi+0xc170u,0)*0x1403cu;
esp-=4;M32(esp,0)=0x3932488u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc9758)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi+0xc168u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc976a;}
L1dc9762:;
edi=(eax+38);
goto L1dc9850;
L1dc976a:;
eax=M32(esi+0xc170u,0);
M32(ebp,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc97ca;}
L1dc977b:;
edi=0;

L1dc9780:;
ecx=M32(esi+0xc168u,0);
ecx=ecx+edi;
CP(0x1dc978d)g_esp=esp;eax=f_1dc7df0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi+0xc168u,0);
ecx=(esi+0x8158u);
M32(eax+edi+0x14020u,0)=ecx;
ecx=(esi+344);
eax=M32(esi+0xc168u,0);
M32(eax+edi+0x14034u,0)=ecx;
edi=edi+0x1403cu;
ecx=M32(ebp,8);
eax=M32(esi+0xc170u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9780;}
L1dc97ca:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc9825;}
L1dc97d0:;
x1=v_d(M32(ebp-0x38u,0));
ecx=0;

L1dc97e0:;
x0=v_d(M32(esi+0xc158u,0));
eax=M32(esi+0xc168u,0);
x0=S_divss(x0,x1);
M32(eax+ecx+0x14028u,0)=x0[0];
{double a=v_f(x1),b=MF(esi+0xc158u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc9816;}
L1dc9808:;
eax=M32(esi+0xc168u,0);
M8(eax+ecx+0x14038u,0)=0x1u;
L1dc9816:;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x1403cu;
{u32 a=edx,b=M32(esi+0xc170u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc97e0;}
L1dc9825:;
eax=M32(esi+0xc15cu,0);
M32(esi+0xc174u,0)=0x0u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc984e;}
L1dc983a:;
ecx=0;

L1dc9840:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc9840;}
L1dc9848:;
M32(esi+0xc174u,0)=ecx;
L1dc984e:;
edi=0;
L1dc9850:;
{u8 a=M8(ebp-0x3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc987f;}
L1dc9856:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc987f;}
L1dc985d:;
eax=M32(esi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc986e;}
L1dc9867:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dc986e:;
eax=M32(esi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc987f;}
L1dc9878:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dc987f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dc98d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1dc98d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
ebx=(edi+344);

L1dc98f0:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_mulss(x0,v_d(M32(0x398f7b8u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dc990f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=(ebx+4);
M32(ebx-0x4u,0)=x0[0];
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc98f0;}
L1dc9924:;
eax=M32(edi,164);
esi=0;
M32(edi+0xc160u,0)=0x4u;
M32(edi+0xc168u,0)=0x0u;
M32(edi+0xc158u,0)=0x3f800000u;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc9973;}
L1dc994f:;

L1dc9950:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dc9963)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc9975;}
L1dc9967:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9950;}
L1dc9973:;
eax=0;
L1dc9975:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc9980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dc9980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi+0xc168u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc99b2;}
L1dc9993:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dc99a8)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi+0xc168u,0)=0x0u;
L1dc99b2:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc99c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=M32(esi+0xc168u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc9a20;}
L1dc99d2:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=M32(esi+0xc170u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc9a18;}
L1dc99dd:;
esp-=4;M32(esp,0)=edi;
edi=0;
L1dc99e0:;
ecx=M32(esi+0xc168u,0);
ecx=ecx+edi;
CP(0x1dc99ed)g_esp=esp;eax=f_1dc7df0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi+0xc168u,0);
ecx=(esi+344);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(eax+edi+0x14034u,0)=ecx;
edi=edi+0x1403cu;
{u32 a=ebx,b=M32(esi+0xc170u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc99e0;}
L1dc9a0f:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dc9a18:;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dc9a20:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc9a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc9a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9b18;}
L1dc9a45:;
eax=M32(ebp,8);
edi=M32(ebp,24);
esi=M32(eax,0);
{u32 a=edi,b=M32(esi+0xc170u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dc9aff;}
L1dc9a59:;
{u32 a=M32(esi+0xc168u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc9aff;}
L1dc9a66:;
M32(esp,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc9b18;}
L1dc9a76:;
ebx=0;

L1dc9a80:;
ecx=M32(esi+0xc168u,0);
eax=M32(esi+0xc15cu,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
M32(ecx+ebx+0x1402cu,0)=eax;
ecx=M32(esi+0xc168u,0);
eax=M32(esi+0xc174u,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ecx+ebx+0x14030u,0)=eax;
x0=v_d(M32(esi+0xc16cu,0));
x1=v_d(M32(esi+0xc158u,0));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi+0xc168u,0);
ecx=ecx+ebx;
M32(esp,0)=x0[0];
{u32 t=M32(esi+0xc160u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);g_x1=x1;CP(0x1dc9ade)g_esp=esp;eax=f_1dc7e70(ecx,0);esp+=32;
eax=M32(esp,12);
ebx=ebx+0x1403cu;
edx=M32(ebp,12);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,12)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9a80;}
L1dc9af4:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1dc9aff:;
eax=M32(ebp,28);
eax=M32(eax,0);
eax=eax*M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dc9b15)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dc9b18:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc9b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;
L1dc9b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp,16));
ecx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;CP(0x1dc9b45)g_esp=esp;eax=f_1dc90f0(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc9b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dc9b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc9c2c;}
L1dc9b67:;
switch(eax){case 0:goto L1dc9b6e;case 1:goto L1dc9bb1;case 2:goto L1dc9bd6;case 3:goto L1dc9bfb;default:BADJMP(0x1dc9b67,eax);}
L1dc9b6e:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9b7d;}
L1dc9b75:;
eax=M32(ecx+0xc158u,0);
M32(edx,0)=eax;
L1dc9b7d:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9c2c;}
L1dc9b88:;
x0=v_d(M32(ecx+0xc158u,0));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dc9ba6)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dc9bb1:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9bc7;}
L1dc9bb8:;
x0=v_d(M32(ecx+0xc15cu,0));
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
L1dc9bc7:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9c2c;}
L1dc9bce:;
{u32 t=M32(ecx+0xc15cu,0);esp-=4;M32(esp,0)=t;}
goto L1dc9c1e;
L1dc9bd6:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9bec;}
L1dc9bdd:;
x0=v_d(M32(ecx+0xc160u,0));
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
L1dc9bec:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9c2c;}
L1dc9bf3:;
{u32 t=M32(ecx+0xc160u,0);esp-=4;M32(esp,0)=t;}
goto L1dc9c1e;
L1dc9bfb:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9c11;}
L1dc9c02:;
x0=v_d(M32(ecx+0xc164u,0));
x0=S_cvtdq2ps(x0,x0);
M32(eax,0)=x0[0];
L1dc9c11:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9c2c;}
L1dc9c18:;
{u32 t=M32(ecx+0xc164u,0);esp-=4;M32(esp,0)=t;}
L1dc9c1e:;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dc9c29)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1dc9c2c:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc9c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dc9c50:;
x0=(V){0,0,0,0};
M32(0x3f12d68u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3932988u;
M64(0x3f12d6cu,0)=v_lo64(x0);
ecx=0x3f12d6cu;
M64(0x3f12d74u,0)=v_lo64(x0);
M64(0x3f12d7cu,0)=v_lo64(x0);
M64(0x3f12d84u,0)=v_lo64(x0);
M64(0x3f12d8cu,0)=v_lo64(x0);
M64(0x3f12d94u,0)=v_lo64(x0);
M64(0x3f12d9cu,0)=v_lo64(x0);
M64(0x3f12da4u,0)=v_lo64(x0);
CP(0x1dc9cae)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f12d7cu;
CP(0x1dc9cbf)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3834020u;
M32(0x3f12d8cu,0)=0x39328f8u;
ecx=0x3f12dfcu;
M32(0x3f12d90u,0)=0x0u;
M32(0x3f12d94u,0)=0x42c80000u;
M32(0x3f12d98u,0)=0x42480000u;
M32(0x3f12d9cu,0)=0x1u;
M64(0x3f12dfcu,0)=v_lo64(x0);
M64(0x3f12e04u,0)=v_lo64(x0);
M64(0x3f12e0cu,0)=v_lo64(x0);
M64(0x3f12e14u,0)=v_lo64(x0);
M64(0x3f12e1cu,0)=v_lo64(x0);
M64(0x3f12e24u,0)=v_lo64(x0);
M64(0x3f12e2cu,0)=v_lo64(x0);
M64(0x3f12e34u,0)=v_lo64(x0);
M32(0x3f12df8u,0)=0x0u;
CP(0x1dc9d4c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f12e0cu;
CP(0x1dc9d5d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932804u;
M32(0x3f12e1cu,0)=0x3932810u;
ecx=0x3f12e44u;
M32(0x3f12e20u,0)=0x0u;
M32(0x3f12e24u,0)=0x42c80000u;
M32(0x3f12e28u,0)=0x42480000u;
M32(0x3f12e2cu,0)=0x1u;
M64(0x3f12e44u,0)=v_lo64(x0);
M64(0x3f12e4cu,0)=v_lo64(x0);
M64(0x3f12e54u,0)=v_lo64(x0);
M64(0x3f12e5cu,0)=v_lo64(x0);
M64(0x3f12e64u,0)=v_lo64(x0);
M64(0x3f12e6cu,0)=v_lo64(x0);
M64(0x3f12e74u,0)=v_lo64(x0);
M64(0x3f12e7cu,0)=v_lo64(x0);
M32(0x3f12e40u,0)=0x0u;
CP(0x1dc9dea)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3f12e54u;
CP(0x1dc9dfb)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932878u;
M32(0x3f12e64u,0)=0x3932888u;
ecx=0x3f12db4u;
M32(0x3f12e68u,0)=0x3f800000u;
M32(0x3f12e6cu,0)=0x44fa0000u;
M32(0x3f12e70u,0)=0x43fa0000u;
M32(0x3f12e74u,0)=0x1u;
M64(0x3f12db4u,0)=v_lo64(x0);
M64(0x3f12dbcu,0)=v_lo64(x0);
M64(0x3f12dc4u,0)=v_lo64(x0);
M64(0x3f12dccu,0)=v_lo64(x0);
M64(0x3f12dd4u,0)=v_lo64(x0);
M64(0x3f12ddcu,0)=v_lo64(x0);
M64(0x3f12de4u,0)=v_lo64(x0);
M64(0x3f12decu,0)=v_lo64(x0);
M32(0x3f12db0u,0)=0x0u;
CP(0x1dc9e88)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3f12dc4u;
CP(0x1dc9e99)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393264cu;
M32(0x3f12dd4u,0)=0x3932658u;
ecx=0x3f12e8cu;
M32(0x3f12dd8u,0)=0x3f800000u;
M32(0x3f12ddcu,0)=0x44fa0000u;
M32(0x3f12de0u,0)=0x43fa0000u;
M32(0x3f12de4u,0)=0x1u;
M64(0x3f12e8cu,0)=v_lo64(x0);
M64(0x3f12e94u,0)=v_lo64(x0);
M64(0x3f12e9cu,0)=v_lo64(x0);
M64(0x3f12ea4u,0)=v_lo64(x0);
M64(0x3f12eacu,0)=v_lo64(x0);
M64(0x3f12eb4u,0)=v_lo64(x0);
M64(0x3f12ebcu,0)=v_lo64(x0);
M64(0x3f12ec4u,0)=v_lo64(x0);
M32(0x3f12e88u,0)=0x0u;
CP(0x1dc9f26)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f12e9cu;
CP(0x1dc9f37)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x2u;
M32(0x3f12eacu,0)=0x3932728u;
M16(0x41e4e56u,0)=(u16)eax;
esp=esp+0x28u;
M32(0x3f12eb0u,0)=0x0u;
eax=0x41e4e38u;
M32(0x3f12eb4u,0)=0x3f800000u;
M32(0x3f12eb8u,0)=0x0u;
M32(0x3f12ebcu,0)=0x1u;
M32(0x41e4e38u,0)=0x3d19af8u;
M32(0x41e4e48u,0)=0x11u;
M32(0x41e4e40u,0)=0x1b8u;
M32(0x41e4e58u,0)=0x1dca890u;
esp+=4;SG(edx);return eax;
}
u32 f_1dc9fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dc9fb0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,364);
M32(esi,388)=0x0u;
M32(esi,392)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9fe2;}
L1dc9fd1:;
{u32 t=M32(esi,380);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc9fdf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dc9fe2:;
eax=M32(esi,368);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc9ffd;}
L1dc9fec:;
{u32 t=M32(esi,384);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc9ffa)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dc9ffd:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dca010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dca010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L1dca07d;}
L1dca025:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca039;}
L1dca02c:;
eax=M32(ebp,12);
ecx=M32(ecx,4);
eax=M32(eax,4);
eax=M32(eax,0);
M32(ecx,0)=eax;
L1dca039:;
eax=M32(edx,412);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dca1ec;}
L1dca048:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dca064;}
L1dca04e:;
eax=M32(edx,416);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dca064;}
L1dca058:;
eax=0xbu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dca064:;
ecx=eax;
ecx=ecx-esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(edx,416)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dca07d:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,4);
ebx=M32(eax,0);
eax=0x2u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ebx;
edi=ebx;
if(((i32)fa>(i32)fb)){edi=eax;}
eax=M32(ecx,12);
M32(ebp-0x14u,0)=edi;
eax=M32(eax,0);
M32(ebp,12)=eax;
eax=M32(ebp,16);
eax=M32(eax,12);
ecx=M32(eax,0);
eax=M32(ebp,12);
M32(ebp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca1ea;}
L1dca0b7:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dca0db;}
L1dca0bc:;
eax=ebx;
eax=eax*esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1dca0cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp,24);
eax=M32(ebp,12);
L1dca0db:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dca1ea;}
L1dca0e3:;
x3=v_d(M32(0x398fe6cu,0));
esi=(edx+396);
eax=eax-ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp,12)=eax;

L1dca100:;
eax=eax+ecx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
ebx=eax;
M32(ebp,16)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca1cf;}
L1dca118:;

L1dca120:;
edx=M32(esi-0x8u,0);
eax=M32(esi-0x20u,0);
edi=(eax+edx*4);
eax=(edx+ebx);
ebx=M32(esi,0);
ebx=ebx-edx;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ebx=M32(ebp,16);}
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca1b0;}
L1dca13d:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x8u,0);
M32(ebp,20)=ebx;
ebx=M32(ebp-0x4u,0);
edx=(eax*4);
eax=M32(ebp-0xcu,0);


L1dca160:;
x1=v_d(M32(ebx,344));
x0=x3;
x2=v_d(M32(eax,0));
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(edi,0)));
eax=eax+edx;
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
ecx=ecx+edx;
x0=v_d(M32(ebx,348));
x0=S_mulss(x0,v_d(M32(edi,0)));
x0=S_addss(x0,x2);
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dca160;}
L1dca1a4:;
esi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
L1dca1b0:;
{u32 t=(esi-0x8u),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x8u,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 t=(esi-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(ebp+16);u32 b=ebx,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ebx=M32(ebp,16);
if((fa!=fb)){goto L1dca120;}
L1dca1c9:;
ecx=M32(ebp,24);
edi=M32(ebp-0x14u,0);
L1dca1cf:;
eax=M32(ebp,12);
ecx=ecx+0x4u;
esi=esi+0x4u;
M32(ebp,24)=ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=edi;
if((fa!=fb)){goto L1dca100;}
L1dca1ea:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1dca1ec:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dca200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dca200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dca267;}
L1dca210:;
switch(eax){case 0:goto L1dca217;case 1:goto L1dca229;case 2:goto L1dca23b;case 3:goto L1dca245;case 4:goto L1dca24f;default:BADJMP(0x1dca210,eax);}
L1dca217:;
x2=S_divss(x2,v_d(M32(0x3990bd0u,0)));
M32(esi,420)=x2[0];
goto L1dca26c;
L1dca229:;
x2=S_divss(x2,v_d(M32(0x3990bd0u,0)));
M32(esi,424)=x2[0];
goto L1dca26c;
L1dca23b:;
M32(esi,428)=x2[0];
goto L1dca26c;
L1dca245:;
M32(esi,432)=x2[0];
goto L1dca26c;
L1dca24f:;
x0=v_d(M32(0x398fc00u,0));
eax=0;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
M32(esi,436)=eax;
goto L1dca26c;
L1dca267:;
ecx=0x1fu;
L1dca26c:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dca2ad;}
L1dca272:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dca2ad;}
L1dca276:;
ecx=M32(esi,128);
eax=(ebp+12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1dca289)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dca2af;}
L1dca28d:;
eax=M32(ebp,12);
M8(eax,0)=0x7u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca2b4;}
L1dca2a6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dca2ad:;
eax=0;
L1dca2af:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dca2b4:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dca2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dca2e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa!=fb)){goto L1dca56c;}
L1dca2f5:;
x1=v_d(M32(edi,420));
ecx=(ecx&0xffffff00u)|(u8)(0);
x0=v_d(M32(edi,344));
eax=M32(edi,128);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M8(ebp-0x1u,0)=(u8)ecx;
M16(ebp-0x8u,0)=0x0u;
edx=M32(eax,1184);
M8(ebp,11)=(u8)ecx;
M32(ebp-0xcu,0)=edx;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dca337;}
L1dca32b:;
M32(edi,344)=x1[0];
M8(ebp,11)=0x1u;
L1dca337:;
x1=v_d(M32(edi,424));
x0=v_d(M32(edi,348));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dca35c;}
L1dca350:;
M32(edi,348)=x1[0];
M8(ebp,11)=0x1u;
L1dca35c:;
x1=v_d(M32(edi,428));
x0=v_d(M32(edi,352));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dca385;}
L1dca375:;
M32(edi,352)=x1[0];
M8(ebp-0x8u,0)=0x1u;
M8(ebp,11)=0x1u;
L1dca385:;
x1=v_d(M32(edi,432));
x0=v_d(M32(edi,356));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dca3ae;}
L1dca39e:;
M32(edi,356)=x1[0];
M8(ebp-0x7u,0)=0x1u;
M8(ebp,11)=0x1u;
L1dca3ae:;
eax=M32(edi,436);
{u32 a=M32(edi,360),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dca3c2;}
L1dca3bc:;
M32(edi,360)=eax;
L1dca3c2:;
ebx=0;
esi=(edi+396);

L1dca3d0:;
{u8 a=M8(ebp+ebx-0x8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dca3e1;}
L1dca3d7:;
{u32 a=M32(esi-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dca477;}
L1dca3e1:;
x0=v_d(edx);
eax=0x10624dd3u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esi-0x2cu,0)));
ecx=S_tt(v_f(x0));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,0)=eax;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca42e;}
L1dca40b:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dca420)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi-0x18u,0)=0x0u;
M32(esi-0x20u,0)=0x0u;
L1dca42e:;
edx=M32(esi,0);
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f2u;
M32(esi-0x10u,0)=edx;
ecx=M32(eax,324);
eax=(edx+128);
esp-=4;M32(esp,0)=0x39326c8u;
esp-=4;M32(esp,0)=eax;
CP(0x1dca45b)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca577;}
L1dca466:;
edx=M32(ebp-0xcu,0);
eax=eax+0x7fu;
eax=eax&0xffffff80u;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M32(esi-0x20u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
L1dca477:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi+0x4u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dca3d0;}
L1dca484:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dca492;}
L1dca48a:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dca56c;}
L1dca492:;
x0=v_d(M32(edi,352));
x3=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(edi,356)));
x2=v_d(M32(0x399110cu,0));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edi,344));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1dca4c4;}
L1dca4bf:;
x0=x2;
goto L1dca4dc;
L1dca4c4:;
g_x0=x0;CP(0x1dca4c9)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990ab8u,0)));
x3=(V){0,0,0,0};
x2=v_d(M32(0x399110cu,0));
L1dca4dc:;
eax=M32(edi,128);
x1=v_d(M32(edi,348));
M32(ebp,8)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
esi=M32(eax,1184);
if((!(da>=db))){goto L1dca507;}
L1dca502:;
eax=eax|0xffffffffu;
goto L1dca559;
L1dca507:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dca527;}
L1dca50c:;
x0=x1;
g_x0=x0;CP(0x1dca514)g_esp=esp;eax=f_b4bf20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x7=g_x7;
x0=S_mulss(x0,v_d(M32(0x3990ab8u,0)));
x2=x0;
x0=v_d(M32(0x398fe6cu,0));
L1dca527:;
x1=v_d(M32(ebp,8));
x1=S_addss(x1,v_d(M32(0x3990bd0u,0)));
x1=S_divss(x1,x2);
x0=S_subss(x0,x1);
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x1);
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
g_x0=x0;CP(0x1dca559)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
L1dca559:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,412)=eax;
if((fa==fb)){goto L1dca56c;}
L1dca565:;
ecx=edi;
CP(0x1dca56c)g_esp=esp;eax=f_1dc9fb0(ecx,edx);esp+=4;edx=RG(edx);
L1dca56c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dca577:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dca590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1dca590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
ecx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
edx=M32(esi,164);
{u32 a=M32(edx,72),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dca61b;}
L1dca5aa:;
x1=v_d(M32(0x3990bd0u,0));
x2=v_d(M32(0x398fc00u,0));

L1dca5c0:;
eax=M32(edx,76);
eax=M32(eax+ecx*4,0);
x0=v_d(M32(eax,48));
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dca615;}
L1dca5d0:;
switch(ecx){case 0:goto L1dca5d7;case 1:goto L1dca5e5;case 2:goto L1dca5f3;case 3:goto L1dca5fd;case 4:goto L1dca607;default:BADJMP(0x1dca5d0,ecx);}
L1dca5d7:;
x0=S_divss(x0,x1);
M32(esi,420)=x0[0];
goto L1dca615;
L1dca5e5:;
x0=S_divss(x0,x1);
M32(esi,424)=x0[0];
goto L1dca615;
L1dca5f3:;
M32(esi,428)=x0[0];
goto L1dca615;
L1dca5fd:;
M32(esi,432)=x0[0];
goto L1dca615;
L1dca607:;
eax=0;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
M32(esi,436)=eax;
L1dca615:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dca5c0;}
L1dca61b:;
esp=esp-0x8u;
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
CP(0x1dca627)g_esp=esp;eax=f_1dca2e0(ecx,0);esp+=16;edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dca650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x2u;
esi=M32(eax,0);
esi=esi+0x174u;
L1dca665:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca68d;}
L1dca66b:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dca680)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi-0x8u,0)=0x0u;
L1dca68d:;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dca665;}
L1dca695:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dca6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dca6ad)g_esp=esp;eax=f_1dc9fb0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dca6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dca6dc)g_esp=esp;eax=f_1dca010(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};
L1dca6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x2=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x2=x2;CP(0x1dca6f7)g_esp=esp;eax=f_1dca200(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dca700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
esp=esp-0x3cu;
edx=M32(eax,0);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dca86d;}
L1dca71b:;
switch(eax){case 0:goto L1dca722;case 1:goto L1dca776;case 2:goto L1dca7ca;case 3:goto L1dca80a;case 4:goto L1dca826;default:BADJMP(0x1dca71b,eax);}
L1dca722:;
x0=v_d(M32(edx,420));
x1=v_d(M32(0x3990bd0u,0));
eax=M32(ebp,16);
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca86d;}
L1dca748:;
x0=v_d(M32(edx,420));
esp=esp-0x8u;
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3932994u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dca76a)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dca776:;
x0=v_d(M32(edx,424));
x1=v_d(M32(0x3990bd0u,0));
eax=M32(ebp,16);
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca86d;}
L1dca79c:;
x0=v_d(M32(edx,424));
esp=esp-0x8u;
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3932994u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dca7be)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dca7ca:;
eax=M32(ebp,16);
ecx=M32(edx,428);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca86d;}
L1dca7e0:;
x0=v_d(M32(edx,428));
L1dca7e8:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dca7fe)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dca80a:;
eax=M32(ebp,16);
ecx=M32(edx,432);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca86d;}
L1dca81c:;
x0=v_d(M32(edx,432));
goto L1dca7e8;
L1dca826:;
{u32 a=M32(edx,436),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dca839;}
L1dca82f:;
x0=v_d(M32(0x398fe6cu,0));
goto L1dca83c;
L1dca839:;
x0=(V){0,0,0,0};
L1dca83c:;
eax=M32(ebp,16);
ecx=M32(ebp,20);
M32(eax,0)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca86d;}
L1dca84a:;
{u32 a=M32(edx,436),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x37b8498u;
esi=0x37b06a4u;
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1dca86a)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
L1dca86d:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dca890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
CP(0x1dca8a3)g_esp=esp;eax=f_1dca2e0(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dca8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L1dca8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x2=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=v_d(M32(esi,352));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dca8dc;}
L1dca8cf:;
x0=v_d(M32(0x3990f4cu,0));
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L1dca8dc:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dca8ee;}
L1dca8e4:;
x0=v_d(M32(0x399110cu,0));
goto L1dca90a;
L1dca8ee:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dca8f6)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990ab8u,0)));
L1dca90a:;
x1=v_d(M32(esi,364));
x1=S_addss(x1,v_d(M32(0x3990bd0u,0)));
x1=S_divss(x1,x0);
x2=S_subss(x2,x1);
x2=S_mulss(x2,v_d(M32(esi,344)));
esi=M32(esp,0);esp+=4;
x2=S_divss(x2,v_d(M32(0x3990cf4u,0)));
x0=x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_1dca940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dca940:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,388);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dca98b;}
L1dca94d:;
x0=v_d(M32(esi,344));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
eax=M32(esi,128);
x1=v_d(M32(eax,1184));
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x1dca97f)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
eax=eax+0x7u;
eax=eax&0xfffffff8u;
M32(esi,388)=eax;
L1dca98b:;
M32(esi,392)=eax;
eax=M32(esi,372);
M32(esi,396)=0x0u;
M32(esi,404)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dca9c0;}
L1dca9af:;
{u32 t=M32(esi,380);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dca9bd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1dca9c0:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dca9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dca9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebp,52);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
ecx=M32(ecx,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,44);
M32(ebp-0x20u,0)=ecx;
esi=M32(eax,0);
eax=M32(ebp,24);
edi=M32(edi,0);
M32(ebp-0x14u,0)=edi;
M32(ebp-0xcu,0)=esi;
edx=M32(eax,0);
eax=M32(ebp,56);
M32(ebp-0x4u,0)=edx;
ebx=M32(eax,0);
eax=M32(ebp,12);
M32(ebp-0x10u,0)=ebx;
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcac5c;}
L1dcaa19:;
edi=M32(ebp,28);
x7=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(0x3990f4cu,0));
ecx=M32(ebp-0x14u,0);

L1dcaa30:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcac56;}
L1dcaa3a:;
eax=(ebx+ecx);
edx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=(esi+ecx);
edx=edx-ebx;
esi=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
eax=M32(ebp-0x4u,0);
esi=esi-M32(ebp-0xcu,0);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
edi=M32(ebp,16);
if((ca<cb)){ecx=eax;}
ecx=ecx-M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=edx;}
edx=M32(ebp-0x8u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=ecx;}
ecx=M32(ebp,48);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=esi;}
esi=M32(ebp-0xcu,0);
eax=esi;
M32(ebp-0x18u,0)=edx;
edx=M32(ebp,16);
eax=eax*ecx;
eax=(edx+eax*2);
edx=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=eax;
eax=edx;
eax=eax*ecx;
eax=(edi+eax*2);
M32(ebp-0x2cu,0)=eax;
eax=ebx;
eax=eax*ecx;
ecx=edi;
edi=M32(ebp,28);
eax=(ecx+eax*2);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcac36;}
L1dcaab7:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x30u,0)=eax;

L1dcaac0:;
x0=v_d(ecx);
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,48);
x4=S_cvtpd2ps(x4,x0);
x4=S_mulss(x4,v_d(M32(0x398f7e0u,0)));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcabb2;}
L1dcaaed:;
edx=M32(ebp-0x2cu,0);
x5=x7;
edi=M32(ebp-0x28u,0);
x5=S_subss(x5,x4);
esi=M32(ebp-0x24u,0);
ecx=eax;
ebx=M32(ebp-0x1cu,0);
L1dcab02:;
eax=(u32)(i32)(i16)M16(esi,0);
esi=esi+0x2u;
x2=v_d(M32(ebx,0));
ebx=ebx+0x4u;
x3=v_d(eax);
eax=(u32)(i32)(i16)M16(edi,0);
edi=edi+0x2u;
x3=S_cvtdq2ps(x3,x3);
x0=v_d(eax);
eax=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
x3=S_mulss(x3,x4);
x0=S_mulss(x0,x5);
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp,36)));
x3=S_mulss(x3,v_d(M32(0x398f79cu,0)));
x1=x3;
x3=S_mulss(x3,v_d(M32(ebp,40)));
x1=S_mulss(x1,v_d(M32(ebp,32)));
x3=S_addss(x3,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
eax=eax+0x4u;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
M32(ebp-0x20u,0)=eax;
if((!(da>db))){goto L1dcab6d;}
L1dcab66:;
eax=0x7fffu;
goto L1dcab88;
L1dcab6d:;
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dcab79;}
L1dcab72:;
eax=0xffff8000u;
goto L1dcab88;
L1dcab79:;
x3=S_mulss(x3,v_d(M32(0x3990da8u,0)));
eax=S_tt(v_f(x3));
eax=(u16)eax;
L1dcab88:;
M16(edx,0)=(u16)eax;
edx=edx+0x2u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcab02;}
L1dcab97:;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=ebx;
ebx=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0xcu,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp,28);
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x4u,0);
L1dcabb2:;
{u32 b=0x1u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x10u,0)=ebx;
if(!((i32)fr<0)){goto L1dcabc7;}
L1dcabba:;

L1dcabc0:;
{u32 b=edi,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcabc0;}
L1dcabc4:;
M32(ebp-0x10u,0)=ebx;
L1dcabc7:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcabd9;}
L1dcabcb:;

L1dcabd0:;
ebx=ebx-edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcabd0;}
L1dcabd6:;
M32(ebp-0x10u,0)=ebx;
L1dcabd9:;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=esi;
if(!((i32)fr<0)){goto L1dcabe8;}
L1dcabe1:;
{u32 b=edi,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcabe1;}
L1dcabe5:;
M32(ebp-0xcu,0)=esi;
L1dcabe8:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcabf9;}
L1dcabec:;

L1dcabf0:;
esi=esi-edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcabf0;}
L1dcabf6:;
M32(ebp-0xcu,0)=esi;
L1dcabf9:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=edx;
if(!((i32)fr<0)){goto L1dcac08;}
L1dcac01:;
{u32 b=edi,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcac01;}
L1dcac05:;
M32(ebp-0x4u,0)=edx;
L1dcac08:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcac19;}
L1dcac0c:;

L1dcac10:;
edx=edx-edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcac10;}
L1dcac16:;
M32(ebp-0x4u,0)=edx;
L1dcac19:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(ecx-0x1u);
if(((i32)fr==0)){eax=ecx;}
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=eax;
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1dcaac0;}
L1dcac30:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x8u,0)=ecx;
L1dcac36:;
ecx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x18u,0);
ecx=ecx-eax;
eax=0;
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x10u,0);
if((fa<=fb)){eax=ecx;}
ecx=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcaa30;}
L1dcac56:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
L1dcac5c:;
edi=M32(ebp,20);
M32(edi,0)=esi;
esi=M32(ebp,24);
edi=M32(ebp-0x14u,0);
M32(esi,0)=edx;
edx=M32(ebp,56);
esi=M32(ebp,52);
M32(edx,0)=ebx;
edx=M32(ebp-0x8u,0);
M32(esi,0)=edx;
edx=M32(ebp,12);
M32(edx,0)=eax;
eax=M32(ebp,8);
M32(eax,0)=ecx;
eax=M32(ebp,44);
M32(eax,0)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=56;SG(edx);return eax;
}
u32 f_1dcac90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1dcac90:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,344));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
eax=M32(esi,128);
x1=v_d(M32(eax,1184));
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x1dcacc5)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
eax=eax+0x7u;
eax=eax&0xfffffff8u;
M32(esi,388)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1dcace0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dcace0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(esi,128);
ebx=M32(eax,1184);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcad29;}
L1dcacfb:;
x0=v_d(M32(esi,344));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x1=v_d(ebx);
x1=S_cvtdq2ps(x1,x1);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x1dcad23)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edi=(eax+7);
edi=edi&0xfffffff8u;
L1dcad29:;
eax=ebx;
M32(esi,388)=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+127);
eax=eax+edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dcad3f);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*ecx;
ecx=M32(esi,416);
eax=eax+0x7u;
eax=eax&0xfffffff8u;
ecx=ecx*eax;
M32(esi,384)=eax;
eax=M32(esi,376);
M32(esi,380)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcad7e;}
L1dcad69:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dcad7e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dcad7e:;
edx=M32(esi,380);
eax=M32(0x3cf3208u,0);
edx=edx+edx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x26fu;
M32(esi,380)=edx;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=0x3932a48u;
esp-=4;M32(esp,0)=eax;
CP(0x1dcadae)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,376)=eax;
ecx=(eax+15);
ecx=ecx&0xfffffff0u;
M32(esi,372)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcaddc;}
L1dcadc4:;
edi=M32(esp,0);esp+=4;
M32(esi,384)=eax;
M32(esi,380)=eax;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dcaddc:;
eax=M32(esi,416);
edi=M32(esp,0);esp+=4;
M32(esi,296)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dcae00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcae00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x2cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcafb4;}
L1dcae1e:;
x2=v_d(M32(edi,432));
x3=(V){0,0,0,0};
x0=v_d(M32(edi,348));
x5=v_d(M32(0x3990ab8u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcaef7;}
L1dcae46:;
M32(edi,348)=x2[0];
x2=S_divss(x2,v_d(M32(0x3990bd0u,0)));
x1=v_d(M32(0x398fe6cu,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(edi,352)=x2[0];
if((!(da>=db))){goto L1dcae85;}
L1dcae6b:;
x1=v_d(M32(0x3990f4cu,0));
x4=v_d(M32(0x399110cu,0));
M32(edi,424)=x1[0];
goto L1dcaeff;
L1dcae85:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1dcae97;}
L1dcae8a:;
x4=v_d(M32(0x399110cu,0));
x2=x4;
goto L1dcaec5;
L1dcae97:;
x0=S_cvtps2pd(x0,x2);
g_x0=x0;CP(0x1dcae9f)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(0x3990ab8u,0));
x2=(V){0,0,0,0};
x1=v_d(M32(0x398fe6cu,0));
x3=(V){0,0,0,0};
x4=v_d(M32(0x399110cu,0));
x2=S_cvtsd2ss(x2,x0);
x2=S_mulss(x2,x5);
L1dcaec5:;
x0=v_d(M32(edi,364));
x0=S_addss(x0,v_d(M32(0x3990bd0u,0)));
x0=S_divss(x0,x2);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(edi,344)));
x1=S_divss(x1,v_d(M32(0x3990cf4u,0)));
M32(edi,424)=x1[0];
goto L1dcaeff;
L1dcaef7:;
x4=v_d(M32(0x399110cu,0));
L1dcaeff:;
x1=v_d(M32(edi,440));
x0=v_d(M32(edi,356));
x2=v_q(M64(0x3990710u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcaf58;}
L1dcaf20:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
M32(edi,356)=x1[0];
if((!(da>=db))){goto L1dcaf32;}
L1dcaf2d:;
x0=(V){0,0,0,0};
goto L1dcaf50;
L1dcaf32:;
x1=S_divss(x1,x5);
x0=x2;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dcaf41)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_q(M64(0x3990710u,0));
x3=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
L1dcaf50:;
M32(edi,360)=x0[0];
L1dcaf58:;
x1=v_d(M32(edi,444));
x0=v_d(M32(edi,364));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcb351;}
L1dcaf75:;
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi,364)=x1[0];
if((da>=db)){goto L1dcafa1;}
L1dcaf8a:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=x2;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dcaf9d)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=S_cvtsd2ss(x3,x0);
L1dcafa1:;
M32(edi,368)=x3[0];
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dcafb4:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb351;}
L1dcafbd:;
x1=v_d(M32(edi,428));
x0=v_d(M32(edi,344));
esi=M32(edi,404);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,52)=esi;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcb310;}
L1dcafe4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb310;}
L1dcafec:;
M32(edi,344)=x1[0];
CP(0x1dcaff9)g_esp=esp;eax=f_1dca8b0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
eax=M32(edi,416);
M32(edi,424)=x0[0];
{u32 a=eax,b=M32(edi,296);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb310;}
L1dcb013:;
ecx=edi;
CP(0x1dcb01a)g_esp=esp;eax=f_1dcac90(ecx,0);esp+=4;
ecx=M32(edi,388);
esi=M32(edi,384);
eax=(ecx+128);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dcb2d1;}
L1dcb034:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb06c;}
L1dcb038:;
eax=M32(edi,392);
{u32 b=M32(edi,396),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,12)=eax;
if(!((i32)(fa-fb)<0)){goto L1dcb058;}
L1dcb04a:;

L1dcb050:;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcb050;}
L1dcb054:;
M32(esp,12)=eax;
L1dcb058:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcb074;}
L1dcb05c:;

L1dcb060:;
eax=eax-esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcb060;}
L1dcb066:;
M32(esp,12)=eax;
goto L1dcb074;
L1dcb06c:;
M32(esp,12)=0x0u;
L1dcb074:;
eax=M32(edi,372);
ebx=M32(edi,380);
M32(esp,36)=eax;
eax=M32(edi,376);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(esp,36)=eax;
M32(edi,376)=0x0u;
CP(0x1dcb0a0)g_esp=esp;eax=f_1dcace0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb353;}
L1dcb0a8:;
ecx=M32(esp,12);
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcb2a9;}
L1dcb0b6:;
edx=M32(edi,388);
eax=edx;
eax=eax-ecx;
M32(esp,48)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=edx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,12)=ecx;
ecx=M32(edi,384);
M32(esp,20)=eax;
if(!((i32)(fa-fb)<0)){goto L1dcb0e8;}
L1dcb0de:;

L1dcb0e0:;
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcb0e0;}
L1dcb0e4:;
M32(esp,20)=eax;
L1dcb0e8:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcb0fa;}
L1dcb0ec:;

L1dcb0f0:;
eax=eax-ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcb0f0;}
L1dcb0f6:;
M32(esp,20)=eax;
L1dcb0fa:;
esi=M32(edi,416);
ecx=ebx;
edi=M32(edi,392);
edi=edi*esi;
esi=esi*eax;
eax=M32(esp,24);
M32(esp,16)=ecx;
edi=edi+edi;
edx=M32(eax,380);
esi=esi+esi;
eax=M32(eax,372);
M32(esp,28)=edx;
M32(esp,40)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb1aa;}
L1dcb132:;
eax=(edi+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(esp,16);
eax=eax+esi;
ecx=ecx-edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=edx;}
eax=eax-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
M32(esp,48)=eax;
eax=M32(esp,40);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,48);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
CP(0x1dcb168)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,56);
esp=esp+0xcu;
{u32 b=eax,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1dcb177;}
L1dcb173:;
{u32 b=ebx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcb173;}
L1dcb177:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcb186;}
L1dcb17b:;

L1dcb180:;
edi=edi-ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcb180;}
L1dcb186:;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
edx=M32(esp,28);
if(!((i32)fr<0)){goto L1dcb194;}
L1dcb18e:;

L1dcb190:;
{u32 b=edx,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcb190;}
L1dcb194:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcb19e;}
L1dcb198:;
esi=esi-edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcb198;}
L1dcb19e:;
ecx=M32(esp,16);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esp,16)=ecx;
if((fa!=fb)){goto L1dcb132;}
L1dcb1aa:;
edi=M32(esp,24);
edx=M32(esp,20);
x6=v_d(M32(0x398f87cu,0));
x4=v_d(M32(0x398fe6cu,0));
x2=x6;
ebx=M32(edi,416);
eax=ebx;
ecx=M32(edi,372);
esi=M32(edi,384);
edi=0x80u;
x3=v_d(M32(0x3990f4cu,0));
x7=v_d(M32(0x398f79cu,0));
x5=v_d(M32(0x3990da8u,0));
eax=eax*edx;
M32(esp,40)=ecx;
M32(esp,36)=esi;
ecx=(ecx+eax*2);
L1dcb204:;
eax=(edx+edi);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,44)=eax;
esi=eax;
if((fa==fb)){goto L1dcb26c;}
L1dcb216:;
{u32 a=esi;u32 r=a-1;esi=r;}
x1=x2;
x1=S_mulss(x1,x7);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcb260;}
L1dcb222:;
edx=ebx;
L1dcb224:;
eax=(u32)(i32)(i16)M16(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1dcb23e;}
L1dcb237:;
eax=0x7fffu;
goto L1dcb255;
L1dcb23e:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dcb24a;}
L1dcb243:;
eax=0xffff8000u;
goto L1dcb255;
L1dcb24a:;
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x0));
eax=(u16)eax;
L1dcb255:;
M16(ecx,0)=(u16)eax;
ecx=ecx+0x2u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb224;}
L1dcb260:;
x2=S_addss(x2,x6);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb216;}
L1dcb268:;
eax=M32(esp,44);
L1dcb26c:;
ecx=M32(esp,40);
edx=0x0u;
esi=M32(esp,36);
{u32 b=eax,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb204;}
L1dcb27d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1dcb295)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(esp,24);
eax=M32(esp,48);
ecx=M32(esp,12);
M32(edi,392)=eax;
goto L1dcb2bd;
L1dcb2a9:;
eax=M32(edi,388);
M32(edi,392)=eax;
eax=eax-ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
L1dcb2bd:;
M32(edi,396)=0x0u;
eax=0;
M32(edi,400)=ecx;
goto L1dcb302;
L1dcb2d1:;
eax=M32(edi,396);
M32(edi,400)=eax;
eax=M32(edi,392);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1dcb2eb;}
L1dcb2e7:;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1dcb2e7;}
L1dcb2eb:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcb2f6;}
L1dcb2ef:;

L1dcb2f0:;
eax=eax-esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcb2f0;}
L1dcb2f6:;
ecx=M32(edi,400);
M32(edi,396)=eax;
L1dcb302:;
esi=M32(esp,52);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x800u;
if((fa!=fb)){esi=edx;}
L1dcb310:;
eax=M32(edi,296);
{u32 a=M32(edi,416),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb327;}
L1dcb31e:;
{u32 a=M32(edi,372),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb34b;}
L1dcb327:;
{u32 t=M32(edi,388);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(edi,416)=eax;
esi=0;
CP(0x1dcb33c)g_esp=esp;eax=f_1dcace0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb353;}
L1dcb340:;
ecx=edi;
CP(0x1dcb347)g_esp=esp;eax=f_1dca940(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb353;}
L1dcb34b:;
M32(edi,404)=esi;
L1dcb351:;
eax=0;
L1dcb353:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dcb360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcb360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(esi,164);
M32(esi,416)=0x1u;
M32(esi,296)=0x1u;
M32(esi,380)=0x0u;
M32(esi,384)=0x0u;
M32(esi,372)=0x0u;
M32(esi,376)=0x0u;
M32(esi,388)=0x0u;
M32(esi,404)=0x0u;
{u32 a=M32(eax,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcb3f7;}
L1dcb3cd:;

L1dcb3d0:;
eax=M32(eax,76);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax+edi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dcb3e3)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb559;}
L1dcb3eb:;
eax=M32(esi,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcb3d0;}
L1dcb3f7:;
x0=v_d(M32(esi,428));
M32(esp,12)=x0[0];
M32(esi,344)=x0[0];
x0=v_d(M32(esi,432));
M32(esi,348)=x0[0];
x0=S_divss(x0,v_d(M32(0x3990bd0u,0)));
x1=v_d(M32(esi,440));
x3=v_d(M32(0x399110cu,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x5=v_q(M64(0x3990710u,0));
x4=v_d(M32(0x3990ab8u,0));
M32(esp,8)=x0[0];
M32(esi,352)=x0[0];
M32(esi,356)=x1[0];
if((!(da>=db))){goto L1dcb465;}
L1dcb460:;
x0=(V){0,0,0,0};
goto L1dcb490;
L1dcb465:;
x1=S_divss(x1,x4);
x0=x5;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dcb474)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x399110cu,0));
x4=v_d(M32(0x3990ab8u,0));
x5=v_q(M64(0x3990710u,0));
x0=S_cvtsd2ss(x0,x0);
L1dcb490:;
x1=v_d(M32(esi,444));
x2=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
M32(esi,360)=x0[0];
M32(esi,364)=x1[0];
if((!(da>=db))){goto L1dcb4b5;}
L1dcb4b0:;
x0=(V){0,0,0,0};
goto L1dcb4d3;
L1dcb4b5:;
x1=S_divss(x1,x4);
x0=x5;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dcb4c4)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x399110cu,0));
x2=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
L1dcb4d3:;
x1=v_d(M32(esp,8));
M32(esi,368)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1dcb508;}
L1dcb4ee:;
x0=v_d(M32(0x3990f4cu,0));
eax=0;
M32(esi,424)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcb508:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dcb529;}
L1dcb50d:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dcb515)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(0x398fe6cu,0));
x3=S_mulss(x3,v_d(M32(0x3990ab8u,0)));
L1dcb529:;
x1=v_d(M32(esi,444));
eax=0;
x1=S_addss(x1,v_d(M32(0x3990bd0u,0)));
x1=S_divss(x1,x3);
x0=S_subss(x0,x1);
x0=S_mulss(x0,v_d(M32(esp,12)));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
M32(esi,424)=x0[0];
L1dcb559:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dcb570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,376);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb5ac;}
L1dcb583:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dcb598)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,372)=0x0u;
M32(esi,376)=0x0u;
L1dcb5ac:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcb5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dcb5cd)g_esp=esp;eax=f_1dca940(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcb5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
x1=v_d(M32(esi,424));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcb62b;}
L1dcb5f9:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcb632;}
L1dcb5ff:;
eax=M32(esi,128);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1dcb619)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
L1dcb619:;
ecx=eax;
ecx=ecx-M32(ebp,16);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(esi,420)=eax;
L1dcb62b:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;return eax;
L1dcb632:;
eax=M32(esi,420);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb619;}
L1dcb63c:;
eax=0xbu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;return eax;
}
u32 f_1dcb650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcb650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
ecx=M32(ebp,24);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp,24)=ebx;
edi=M32(esi,404);
M32(ebp-0x4u,0)=edx;
M32(ebp,8)=edx;
M32(ebp,12)=eax;
M32(ebp,20)=eax;
M32(ebp,16)=edi;
{u32 a=ecx,b=M32(esi,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcb6bd;}
L1dcb688:;
M32(esi,416)=ecx;
{u32 a=ecx,b=M32(esi,296);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcb6ab;}
L1dcb696:;
{u32 t=M32(esi,388);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1dcb6a3)g_esp=esp;eax=f_1dcace0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb7a9;}
L1dcb6ab:;
ecx=esi;
CP(0x1dcb6b2)g_esp=esp;eax=f_1dca940(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb7a9;}
L1dcb6ba:;
edx=M32(ebp-0x4u,0);
L1dcb6bd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb73c;}
L1dcb6c1:;
x0=v_d(M32(esi,352));
eax=(esi+400);
esp-=4;M32(esp,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,416);esp-=4;M32(esp,0)=t;}
eax=(ebp+24);
esp-=4;M32(esp,0)=eax;
esp=esp-0xcu;
eax=(esi+392);
M32(esp,8)=x0[0];
x0=v_d(M32(esi,360));
M32(esp,4)=x0[0];
x0=v_d(M32(esi,368));
M32(esp,0)=x0[0];
{u32 t=M32(esi,384);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(esi+396);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,372);esp-=4;M32(esp,0)=t;}
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
CP(0x1dcb729)g_esp=esp;eax=f_1dca9d0(0,0);esp+=56;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb7a9;}
L1dcb72d:;
eax=M32(ebp,20);
ebx=M32(ebp,24);
edx=M32(ebp,8);
edi=M32(ebp,16);
M32(ebp,12)=eax;
L1dcb73c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb7a1;}
L1dcb740:;
{u32 t=M32(esi,416);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(esi,352));
eax=(esi+392);
esp-=4;M32(esp,0)=ebx;
esp=esp-0xcu;
ecx=(esi+396);
M32(esp,8)=x0[0];
x0=v_d(M32(esi,360));
M32(esp,4)=x0[0];
x0=v_d(M32(esi,368));
M32(esp,0)=x0[0];
{u32 t=M32(esi,384);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(0x415efccu,0);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,372);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1dcb79e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x34u;
L1dcb7a1:;
M32(esi,404)=edi;
eax=0;
L1dcb7a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcb7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcb85e;}
L1dcb7d5:;
switch(eax){case 0:goto L1dcb7dc;case 1:goto L1dcb7eb;case 2:goto L1dcb7fa;case 3:goto L1dcb809;default:BADJMP(0x1dcb7d5,eax);}
L1dcb7dc:;
x0=v_d(M32(ebp,16));
M32(esi,428)=x0[0];
goto L1dcb816;
L1dcb7eb:;
x0=v_d(M32(ebp,16));
M32(esi,432)=x0[0];
goto L1dcb816;
L1dcb7fa:;
x0=v_d(M32(ebp,16));
M32(esi,440)=x0[0];
goto L1dcb816;
L1dcb809:;
x0=v_d(M32(ebp,16));
M32(esi,444)=x0[0];
L1dcb816:;
ecx=M32(esi,128);
eax=(ebp+16);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1dcb829)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcb863;}
L1dcb82d:;
eax=M32(ebp,16);
M8(eax,0)=0x7u;
M32(eax,4)=esi;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb854;}
L1dcb846:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcb854:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcb85e:;
eax=0x1fu;
L1dcb863:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcb880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcb948;}
L1dcb897:;
switch(eax){case 0:goto L1dcb89e;case 1:goto L1dcb8dd;case 2:goto L1dcb8f9;case 3:goto L1dcb915;default:BADJMP(0x1dcb897,eax);}
L1dcb89e:;
eax=M32(ebp,16);
ecx=M32(edx,428);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb948;}
L1dcb8b4:;
x0=v_d(M32(edx,428));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dcb8d2)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcb8dd:;
eax=M32(ebp,16);
ecx=M32(edx,432);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb948;}
L1dcb8ef:;
x0=v_d(M32(edx,432));
goto L1dcb92f;
L1dcb8f9:;
eax=M32(ebp,16);
ecx=M32(edx,440);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb948;}
L1dcb90b:;
x0=v_d(M32(edx,440));
goto L1dcb92f;
L1dcb915:;
eax=M32(ebp,16);
ecx=M32(edx,444);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcb948;}
L1dcb927:;
x0=v_d(M32(edx,444));
L1dcb92f:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3932994u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dcb945)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dcb948:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7=g_x7;
L1dcb960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x7=x7;CP(0x1dcb970)g_esp=esp;eax=f_1dcae00(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcb980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dcb980:;
x0=(V){0,0,0,0};
M32(0x3f13038u,0)=0x3u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b7cu;
M64(0x3f1303cu,0)=v_lo64(x0);
ecx=0x3f1303cu;
M64(0x3f13044u,0)=v_lo64(x0);
M64(0x3f1304cu,0)=v_lo64(x0);
M64(0x3f13054u,0)=v_lo64(x0);
M64(0x3f1305cu,0)=v_lo64(x0);
M64(0x3f13064u,0)=v_lo64(x0);
M64(0x3f1306cu,0)=v_lo64(x0);
M64(0x3f13074u,0)=v_lo64(x0);
CP(0x1dcb9de)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b74u;
ecx=0x3f1304cu;
CP(0x1dcb9ef)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b98u;
M32(0x3f1305cu,0)=0x3932b7cu;
ecx=0x3f131ecu;
M32(0x3f13060u,0)=0xfffffffbu;
M64(0x3f131ecu,0)=v_lo64(x0);
M64(0x3f131f4u,0)=v_lo64(x0);
M64(0x3f131fcu,0)=v_lo64(x0);
M64(0x3f13204u,0)=v_lo64(x0);
M64(0x3f1320cu,0)=v_lo64(x0);
M64(0x3f13214u,0)=v_lo64(x0);
M64(0x3f1321cu,0)=v_lo64(x0);
M64(0x3f13224u,0)=v_lo64(x0);
M32(0x3f131e8u,0)=0x1u;
CP(0x1dcba5e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f131fcu;
CP(0x1dcba6f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ac0u,0);
edx=0x3932b88u;
MV(0x3f13210u,0)=x0;
M32(0x3f1320cu,0)=0x3932b98u;
ecx=0x3f131a4u;
x0=(V){0,0,0,0};
M32(0x3f13220u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f131a4u,0)=v_lo64(x0);
M64(0x3f131acu,0)=v_lo64(x0);
M64(0x3f131b4u,0)=v_lo64(x0);
M64(0x3f131bcu,0)=v_lo64(x0);
M64(0x3f131c4u,0)=v_lo64(x0);
M64(0x3f131ccu,0)=v_lo64(x0);
M64(0x3f131d4u,0)=v_lo64(x0);
M64(0x3f131dcu,0)=v_lo64(x0);
M32(0x3f131a0u,0)=0x0u;
CP(0x1dcbaef)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f131b4u;
CP(0x1dcbb00)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b44u;
M32(0x3f131c4u,0)=0x3932b88u;
ecx=0x3f130ccu;
M32(0x3f131c8u,0)=0x0u;
M32(0x3f131ccu,0)=0x5d5e0b6bu;
M32(0x3f131d0u,0)=0x3f800000u;
M32(0x3f131d4u,0)=0x1u;
M64(0x3f130ccu,0)=v_lo64(x0);
M64(0x3f130d4u,0)=v_lo64(x0);
M64(0x3f130dcu,0)=v_lo64(x0);
M64(0x3f130e4u,0)=v_lo64(x0);
M64(0x3f130ecu,0)=v_lo64(x0);
M64(0x3f130f4u,0)=v_lo64(x0);
M64(0x3f130fcu,0)=v_lo64(x0);
M64(0x3f13104u,0)=v_lo64(x0);
M32(0x3f130c8u,0)=0x0u;
CP(0x1dcbb8d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f130dcu;
CP(0x1dcbb9e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b34u;
M32(0x3f130ecu,0)=0x3932b44u;
ecx=0x3f13114u;
M32(0x3f130f0u,0)=0x0u;
M32(0x3f130f4u,0)=0x5d5e0b6bu;
M32(0x3f130f8u,0)=0x41a00000u;
M32(0x3f130fcu,0)=0x1u;
M64(0x3f13114u,0)=v_lo64(x0);
M64(0x3f1311cu,0)=v_lo64(x0);
M64(0x3f13124u,0)=v_lo64(x0);
M64(0x3f1312cu,0)=v_lo64(x0);
M64(0x3f13134u,0)=v_lo64(x0);
M64(0x3f1313cu,0)=v_lo64(x0);
M64(0x3f13144u,0)=v_lo64(x0);
M64(0x3f1314cu,0)=v_lo64(x0);
M32(0x3f13110u,0)=0x1u;
CP(0x1dcbc2b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f13124u;
CP(0x1dcbc3c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ab0u,0);
edx=0x3932b64u;
MV(0x3f13138u,0)=x0;
M32(0x3f13134u,0)=0x3932b34u;
ecx=0x3f13084u;
x0=(V){0,0,0,0};
M32(0x3f13148u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M64(0x3f13084u,0)=v_lo64(x0);
M64(0x3f1308cu,0)=v_lo64(x0);
M64(0x3f13094u,0)=v_lo64(x0);
M64(0x3f1309cu,0)=v_lo64(x0);
M64(0x3f130a4u,0)=v_lo64(x0);
M64(0x3f130acu,0)=v_lo64(x0);
M64(0x3f130b4u,0)=v_lo64(x0);
M64(0x3f130bcu,0)=v_lo64(x0);
M32(0x3f13080u,0)=0x0u;
CP(0x1dcbcbc)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f13094u;
CP(0x1dcbccd)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932b54u;
M32(0x3f130a4u,0)=0x3932b64u;
ecx=0x3f12ff4u;
M32(0x3f130a8u,0)=0x0u;
M32(0x3f130acu,0)=0x5d5e0b6bu;
M32(0x3f130b0u,0)=0x0u;
M32(0x3f130b4u,0)=0x1u;
M64(0x3f12ff4u,0)=v_lo64(x0);
M64(0x3f12ffcu,0)=v_lo64(x0);
M64(0x3f13004u,0)=v_lo64(x0);
M64(0x3f1300cu,0)=v_lo64(x0);
M64(0x3f13014u,0)=v_lo64(x0);
M64(0x3f1301cu,0)=v_lo64(x0);
M64(0x3f13024u,0)=v_lo64(x0);
M64(0x3f1302cu,0)=v_lo64(x0);
M32(0x3f12ff0u,0)=0x0u;
CP(0x1dcbd5a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f13004u;
CP(0x1dcbd6b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(0x3f13014u,0)=0x3932b54u;
M32(0x3f13018u,0)=0x0u;
M32(0x3f1301cu,0)=0x43b40000u;
M32(0x3f13020u,0)=0x0u;
M32(0x3f13024u,0)=0x1u;
M64(0x3f1315cu,0)=v_lo64(x0);
M64(0x3f13164u,0)=v_lo64(x0);
M64(0x3f1316cu,0)=v_lo64(x0);
M64(0x3f13174u,0)=v_lo64(x0);
M64(0x3f1317cu,0)=v_lo64(x0);
M64(0x3f13184u,0)=v_lo64(x0);
M64(0x3f1318cu,0)=v_lo64(x0);
M64(0x3f13194u,0)=v_lo64(x0);
M32(0x3f13158u,0)=0x3u;
esp-=4;M32(esp,0)=0x10u;
edx=0x393204cu;
ecx=0x3f1315cu;
CP(0x1dcbdf8)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1316cu;
CP(0x1dcbe09)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x40u;
M32(0x3f1317cu,0)=0x393204cu;
edx=0x3932b28u;
M32(0x3f13180u,0)=0xffffffffu;
ecx=0x3f13234u;
M64(0x3f13234u,0)=v_lo64(x0);
M64(0x3f1323cu,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x10u;
M64(0x3f13244u,0)=v_lo64(x0);
M64(0x3f1324cu,0)=v_lo64(x0);
M64(0x3f13254u,0)=v_lo64(x0);
M64(0x3f1325cu,0)=v_lo64(x0);
M64(0x3f13264u,0)=v_lo64(x0);
M64(0x3f1326cu,0)=v_lo64(x0);
M32(0x3f13230u,0)=0x0u;
CP(0x1dcbe7b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f13244u;
CP(0x1dcbe8c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x81u;
M32(0x3f13254u,0)=0x3932b28u;
M16(0x432d286u,0)=(u16)eax;
esp=esp+0x8u;
M32(0x3f13258u,0)=0x0u;
eax=0x432d268u;
M32(0x3f1325cu,0)=0x41a00000u;
M32(0x3f13260u,0)=0x3f800000u;
M32(0x3f13264u,0)=0x1u;
M32(0x432d268u,0)=0x3d19c08u;
M32(0x432d278u,0)=0x23u;
M32(0x432d270u,0)=0x1f0u;
M32(0x432d288u,0)=0x1dcce00u;
esp+=4;SG(edx);return eax;
}
u32 f_1dcbf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcbf00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x7cu;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
if((fa!=fb)){goto L1dcbf29;}
L1dcbf14:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc152;}
L1dcbf1e:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcbf29:;
ecx=M32(ebx,128);
edx=0;
esi=M32(ebx,428);
eax=M32(ecx,1196);
{u32 d=M32(ecx,1192);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dcbf3d);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M16(ecx+0x11ca0u,0);
edi=eax;
esi=M32(esi,0);
eax=(ecx-0x1u);
eax=eax+edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcbf54);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=(ecx+ecx*4);
eax=(u16)edx;
ecx=(esp+32);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edx=(eax+eax*4);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M8(edi,0)=0x1u;
esi=(edi+16);
eax=M32(edx,4);
M32(edi,4)=eax;
eax=M32(edx,8);
M32(edi,8)=eax;
eax=M32(edx,12);
M32(edi,12)=eax;
x0=v_q(M64(edx,64));
M64(edi,64)=v_lo64(x0);
eax=M32(edx,72);
M32(edi,72)=eax;
x0=MV(edx,16);
MV(esi,0)=x0;
x0=MV(edx,32);
MV(esi,16)=x0;
x0=MV(edx,48);
MV(esi,32)=x0;
CP(0x1dcbfb1)g_esp=esp;eax=f_1d8c780(ecx,0);esp+=4;
{u32 t=M32(ebx,128);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebx,416));
g_x2=x2;CP(0x1dcbfc4)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcc157;}
L1dcbfcc:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
ecx=(esp+44);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
CP(0x1dcbfee)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcc157;}
L1dcbff6:;
{u8 a=M8(ebx,432),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcc152;}
L1dcc002:;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1dcc00b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,360);
eax=(edi+16);
x3=v_d(M32(0x398fe6cu,0));
esp=esp+0xcu;
x2=v_d(M32(ebx,356));
edx=(edx&0xffffff00u)|(u8)(0x1u);
x1=v_d(M32(ebx,364));
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1dcc03b)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
ecx=M32(esi,108);
esp=esp+0x8u;
x2=(V){0,0,0,0};
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcc059;}
L1dcc049:;
x0=v_d(M32(edi+ecx*4,16));
x0=S_addss(x0,x2);
M32(edi+ecx*4,16)=x0[0];
L1dcc059:;
eax=M32(ebx,404);
x1=v_d(M32(0x398fe6cu,0));
M32(edi,64)=eax;
eax=M32(ebx,408);
M32(edi,68)=eax;
eax=M32(ebx,412);
M32(edi,72)=eax;
eax=M32(ebx,356);
M32(edi,8)=eax;
x0=v_d(M32(ebx,344));
x0=S_minss(x0,x1);
M32(edi,4)=x0[0];
x0=v_d(M32(ebx,408));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dcc12f;}
L1dcc0a7:;
x1=v_d(M32(ebx,404));
x2=v_d(M32(ebx,412));
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_cvtps2pd(x0,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
M64(esp,24)=v_lo64(x0);
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dcc0de;}
L1dcc0d8:;
x0=S_sqrtsd(x0,x0);
goto L1dcc0e3;
L1dcc0de:;
g_x0=x0;CP(0x1dcc0e3)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dcc0e3:;
fp_push(MD(esp,24));
x0=S_cvtsd2ss(x0,x0);
x0=S_cvtss2sd(x0,x0);
M64(esp,16)=v_lo64(x0);
fp_push(MD(esp,16));
SG(eax);SG(ebx);SG(ebp);CP(0x1dcc0fe)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x0=S_cvtpd2ps(x0,x0);
x1=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,v_d(M32(0x3990184u,0)));
M32(edi,12)=x0[0];
x0=S_mulss(x0,v_d(M32(ebx,344)));
x1=S_subss(x1,x0);
goto L1dcc13e;
L1dcc12f:;
x0=x1;
x0=S_subss(x0,v_d(M32(ebx,344)));
x1=S_addss(x1,x0);
L1dcc13e:;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(edi,12)=x1[0];
M8(ebx,432)=0x0u;
L1dcc152:;
eax=0xbu;
L1dcc157:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dcc160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcc160:;
x0=v_d(M32(ecx,368));
edx=(edx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);
{double a=v_f(x0),b=MF(ecx,440);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dcc207;}
L1dcc17e:;
x0=v_d(M32(ecx,372));
{double a=v_f(x0),b=MF(ecx,444);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dcc207;}
L1dcc193:;
x0=v_d(M32(ecx,384));
{double a=v_f(x0),b=MF(ecx,456);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dcc207;}
L1dcc1a8:;
eax=M32(ecx,392);
{u32 a=eax,b=M32(ecx,464);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc207;}
L1dcc1b6:;
x0=v_d(M32(ecx,396));
{double a=v_f(x0),b=MF(ecx,468);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dcc207;}
L1dcc1cb:;
x0=v_d(M32(ecx,400));
{double a=v_f(x0),b=MF(ecx,472);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dcc207;}
L1dcc1e0:;
eax=M32(ecx,380);
{u32 a=eax,b=M32(ecx,452);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc203;}
L1dcc1ee:;
x0=v_d(M32(ecx,388));
{double a=v_f(x0),b=MF(ecx,460);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcc20b;}
L1dcc203:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1dcc20b;
L1dcc207:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
L1dcc20b:;
x0=MV(ecx,436);
MV(ecx,364)=x0;
x0=MV(ecx,452);
MV(ecx,380)=x0;
x0=MV(ecx,468);
MV(ecx,396)=x0;
x0=v_q(M64(ecx,484));
M64(ecx,412)=v_lo64(x0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dcc37a;}
L1dcc24d:;
eax=M32(ecx,392);
x2=(V){0,0,0,0};
M32(ecx,356)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcc2c2;}
L1dcc264:;
x3=v_d(M32(ecx,384));
x3=S_addss(x3,x3);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dcc2b5;}
L1dcc275:;
x1=v_d(M32(ecx,372));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x3990948u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dcc2b5;}
L1dcc28d:;
x1=S_mulss(x1,x1);
x3=S_mulss(x3,x3);
x2=v_d(M32(0x3990ca8u,0));
x1=S_divss(x1,x3);
x1=S_mulss(x1,v_d(M32(0x39908ecu,0)));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_divss(x2,x1);
L1dcc2b5:;
M32(ecx,356)=x2[0];
goto L1dcc37a;
L1dcc2c2:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc37a;}
L1dcc2cb:;
x4=v_d(M32(ecx,396));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(ecx,372));
x7=v_d(M32(0x39908ecu,0));
x6=v_d(M32(0x3990948u,0));
if((!(da>db))){goto L1dcc328;}
L1dcc2f0:;
x0=x4;
x0=S_mulss(x0,x6);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dcc328;}
L1dcc2fc:;
x1=x3;
x5=v_d(M32(0x3990ca8u,0));
x1=S_mulss(x1,x3);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_divss(x1,x0);
x1=S_mulss(x1,x7);
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x5=S_divss(x5,x1);
goto L1dcc32b;
L1dcc328:;
x5=(V){0,0,0,0};
L1dcc32b:;
x0=v_d(M32(ecx,400));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1dcc372;}
L1dcc338:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dcc36f;}
L1dcc33d:;
x0=x4;
x0=S_mulss(x0,x6);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dcc36f;}
L1dcc349:;
x3=S_mulss(x3,x3);
x4=S_mulss(x4,x4);
x0=v_d(M32(0x3990ca8u,0));
x3=S_divss(x3,x4);
x3=S_mulss(x3,x7);
x3=S_addss(x3,v_d(M32(0x398fe6cu,0)));
x0=S_divss(x0,x3);
goto L1dcc372;
L1dcc36f:;
x0=(V){0,0,0,0};
L1dcc372:;
M32(ecx,356)=x0[0];
L1dcc37a:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L1dcc3bf;}
L1dcc37f:;
eax=M32(ecx,128);
edx=(ecx+344);
x3=v_d(M32(ecx,388));
x2=v_d(M32(ecx,384));
x1=v_d(M32(ecx,368));
x0=v_d(M32(eax+0x10dacu,0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ecx,380);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1dcc3bc)g_esp=esp;eax=f_1deefa0(ecx,edx);esp+=4;
esp=esp+0x4u;
L1dcc3bf:;
eax=0;
esp+=4;SG(edx);return eax;
}
u32 f_1dcc3d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcc3d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x64u;
edx=M32(ebp,8);
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(edx,0);
M32(esp,44)=eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc482;}
L1dcc3f0:;
eax=M32(ebp,12);
x0=v_d(M32(edx,8));
x2=v_d(M32(edx,4));
x1=v_d(M32(edx,12));
ecx=M32(ebp,16);
M32(eax,4)=x0[0];
M32(eax,0)=x2[0];
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
M32(eax,8)=x1[0];
eax=M32(edx,28);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
M32(ecx,0)=eax;
eax=M32(edx,32);
M32(ecx,4)=eax;
eax=M32(edx,36);
x0=S_addss(x0,x1);
M32(esp,40)=x1[0];
x1=(V){0,0,0,0};
M32(ecx,8)=eax;
M32(esp,44)=x2[0];
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dcc456;}
L1dcc450:;
x0=S_sqrtsd(x0,x0);
goto L1dcc45b;
L1dcc456:;
g_x0=x0;CP(0x1dcc45b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dcc45b:;
eax=M32(ebp,20);
x0=S_cvtsd2ss(x0,x0);
M32(eax,0)=x0[0];
x0=v_d(M32(esp,44));
x0=S_addss(x0,v_d(M32(0x3934bb8u,0)));
x0=S_addss(x0,v_d(M32(esp,40)));
x0=S_cvtps2pd(x0,x0);
goto L1dcc791;
L1dcc482:;
x3=v_d(M32(0x3990e64u,0));
x5=(V){0,0,0,0};
esi=0;
M32(esp,20)=x5[0];
M32(esp,16)=x3[0];
x4=(V){0,0,0,0};
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcc51f;}
L1dcc4a2:;
edi=(edx+4);

L1dcc4b0:;
x0=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
x1=v_d(M32(edi,8));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x2=S_addss(x2,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dcc4e4;}
L1dcc4de:;
x0=S_sqrtsd(x0,x0);
goto L1dcc4e9;
L1dcc4e4:;
g_x0=x0;CP(0x1dcc4e9)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dcc4e9:;
x3=v_d(M32(esp,16));
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(esp+esi*4,48)=x0[0];
if((da>db)){goto L1dcc507;}
L1dcc4fe:;
x3=x0;
M32(esp,16)=x3[0];
L1dcc507:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x30u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcc4b0;}
L1dcc50f:;
x5=v_d(M32(esp,20));
x4=(V){0,0,0,0};
edx=M32(ebp,8);
eax=M32(esp,44);
L1dcc51f:;
x0=v_d(M32(eax,460));
x2=x0;
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x2=S_addss(x2,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1dcc53e;}
L1dcc53b:;
x2=x0;
L1dcc53e:;
x7=v_d(M32(0x398fe6cu,0));
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcc592;}
L1dcc54c:;

L1dcc550:;
x1=v_d(M32(esp+eax*4,48));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dcc577;}
L1dcc55b:;
x0=x2;
x1=S_subss(x1,x3);
x0=S_subss(x0,x3);
x1=S_divss(x1,x0);
x0=x7;
x0=S_subss(x0,x1);
x0=S_mulss(x0,x0);
goto L1dcc57a;
L1dcc577:;
x0=x4;
L1dcc57a:;
M32(esp+eax*4,80)=x0[0];
x0=S_addss(x0,x5);
{u32 a=eax;u32 r=a+1;eax=r;}
x5=x0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcc550;}
L1dcc58c:;
M32(esp,20)=x0[0];
L1dcc592:;
ecx=M32(ebp,12);
x0=x4;
esi=M32(ebp,16);
x1=x4;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcc776;}
L1dcc5d3:;
x6=x4;
M32(esp,36)=x4[0];
edi=0;
M32(esp,24)=x4[0];
M32(esp,28)=x4[0];
x3=x4;
M32(esp,40)=x6[0];
x2=x4;
M32(esp,32)=x3[0];
M32(esp,44)=x2[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcc6a8;}
L1dcc60a:;
eax=(edx+8);
x7=x4;
L1dcc610:;
x2=v_d(M32(esp+edi*4,80));
{u32 a=edi;u32 r=a+1;edi=r;}
x0=x2;
x5=x2;
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x5=S_mulss(x5,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
x5=S_addss(x5,v_d(M32(esi,4)));
x7=S_addss(x7,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(esp,32)=x5[0];
M32(esi,4)=x5[0];
x0=S_addss(x0,v_d(M32(esp,28)));
M32(esp,28)=x0[0];
x0=x2;
x2=S_mulss(x2,v_d(M32(eax,28)));
x0=S_mulss(x0,v_d(M32(eax,20)));
eax=eax+0x30u;
x2=S_addss(x2,v_d(M32(esi,8)));
x6=S_addss(x6,x0);
M32(esp,44)=x2[0];
M32(esi,8)=x2[0];
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcc610;}
L1dcc682:;
x5=v_d(M32(esp,20));
x3=v_d(M32(esp,32));
M32(esp,24)=x7[0];
x7=v_d(M32(0x398fe6cu,0));
M32(esp,36)=x1[0];
M32(esp,40)=x6[0];
L1dcc6a8:;
x1=x7;
x1=S_divss(x1,x5);
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,36)));
M32(esp,36)=x0[0];
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_mulss(x1,v_d(M32(esp,28)));
M32(ecx,4)=x0[0];
x0=x6;
x0=S_mulss(x0,x6);
M32(esp,28)=x1[0];
M32(ecx,8)=x1[0];
x1=x3;
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dcc714;}
L1dcc70e:;
x0=S_sqrtsd(x0,x0);
goto L1dcc719;
L1dcc714:;
g_x0=x0;CP(0x1dcc719)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dcc719:;
x3=v_d(M32(esp,16));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x4=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dcc73e;}
L1dcc72e:;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
goto L1dcc76a;
L1dcc73e:;
x0=v_d(M32(esp,40));
x0=S_divss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(esp,32));
x0=S_divss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(esp,44));
x0=S_divss(x0,x1);
M32(esi,8)=x0[0];
L1dcc76a:;
x1=v_d(M32(esp,28));
x0=v_d(M32(esp,36));
L1dcc776:;
eax=M32(ebp,20);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x4);
M32(eax,0)=x3[0];
x0=S_addss(x0,x1);
x0=S_cvtss2sd(x0,x0);
L1dcc791:;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dcc7a0;}
L1dcc79a:;
x0=S_sqrtsd(x0,x0);
goto L1dcc7a5;
L1dcc7a0:;
g_x0=x0;CP(0x1dcc7a5)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dcc7a5:;
eax=M32(ebp,24);
x0=S_cvtsd2ss(x0,x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=x0[0];
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1dcc7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcc7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ecx=M32(edi,128);
edx=(edi+360);
M32(edi,348)=0x0u;
M32(edi,352)=0x3f800000u;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc7fb;}
L1dcc7f0:;
edi=M32(esp,0);esp+=4;
eax=0x43u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcc7fb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcc8a8;}
L1dcc803:;
esi=M32(ecx+0x11120u,0);
eax=(esi-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcc8a8;}
L1dcc815:;
eax=esi*0x84u;
ecx=ecx+0x11310u;
eax=eax+ecx;
ecx=0x10u;
M32(edx,0)=eax;
eax=(edi+92);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(edi,164);
esi=0;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcc87c;}
L1dcc83d:;

L1dcc840:;
eax=M32(eax,76);
ecx=M32(eax+esi*4,0);
eax=M32(ecx,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcc85f;}
L1dcc84d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc870;}
L1dcc852:;
{u32 t=M32(ecx,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1dcc85d)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
goto L1dcc86c;
L1dcc85f:;
x2=v_d(M32(ecx,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1dcc86c)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dcc86c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcc8ad;}
L1dcc870:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcc840;}
L1dcc87c:;
ecx=M32(edi,128);
eax=(edi+428);
esp-=4;M32(esp,0)=eax;
M32(edi,424)=0x0u;
M32(edi,420)=0x0u;
CP(0x1dcc8a2)g_esp=esp;eax=f_1d973e0(ecx,0);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcc8a8:;
eax=0x1fu;
L1dcc8ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcc8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcc8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dcc8da)g_esp=esp;eax=f_1dcbf00(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcc8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1dcc8e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc91f;}
L1dcc8f0:;
x1=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcc909;}
L1dcc8fd:;
x0=v_d(M32(0x39908ecu,0));
x0=S_minss(x0,x1);
L1dcc909:;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=S_tt(v_f(x0));
M32(ecx,452)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcc91f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc951;}
L1dcc924:;
x1=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcc93d;}
L1dcc931:;
x0=v_d(M32(0x3990e48u,0));
x0=S_minss(x0,x1);
L1dcc93d:;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(ecx,456)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcc951:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc983;}
L1dcc956:;
x1=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcc96f;}
L1dcc963:;
x0=v_d(M32(0x3990e48u,0));
x0=S_minss(x0,x1);
L1dcc96f:;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(ecx,460)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcc983:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc9b7;}
L1dcc988:;
x1=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcc9a1;}
L1dcc995:;
x0=v_d(M32(0x39905bcu,0));
x0=S_minss(x0,x1);
L1dcc9a1:;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=S_tt(v_f(x0));
M32(ecx,464)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcc9b7:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcc9e9;}
L1dcc9bc:;
x1=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcc9d5;}
L1dcc9c9:;
x0=v_d(M32(0x3990e48u,0));
x0=S_minss(x0,x1);
L1dcc9d5:;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(ecx,468)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcc9e9:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcca1b;}
L1dcc9ee:;
x1=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1dcca07;}
L1dcc9fb:;
x0=v_d(M32(0x3990ca8u,0));
x0=S_minss(x0,x1);
L1dcca07:;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(ecx,472)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcca1b:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcca39;}
L1dcca20:;
x0=v_d(M32(ebp,16));
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(ecx,488)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcca39:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dcca50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcca50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
ecx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccae7;}
L1dcca63:;
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcca78;}
L1dcca6b:;
x0=v_d(M32(ecx,452));
x0=S_cvtdq2ps(x0,x0);
goto L1dccad3;
L1dcca78:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcca87;}
L1dcca7d:;
x0=v_d(M32(ecx,456));
goto L1dccad3;
L1dcca87:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcca96;}
L1dcca8c:;
x0=v_d(M32(ecx,460));
goto L1dccad3;
L1dcca96:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccaa8;}
L1dcca9b:;
x0=v_d(M32(ecx,464));
x0=S_cvtdq2ps(x0,x0);
goto L1dccad3;
L1dccaa8:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccab7;}
L1dccaad:;
x0=v_d(M32(ecx,468));
goto L1dccad3;
L1dccab7:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccac6;}
L1dccabc:;
x0=v_d(M32(ecx,472));
goto L1dccad3;
L1dccac6:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccae7;}
L1dccacb:;
x0=v_d(M32(ecx,488));
L1dccad3:;
eax=M32(ebp,20);
M32(edx,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccae1;}
L1dccade:;
M8(eax,0)=0x0u;
L1dccae1:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dccae7:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dccaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dccaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccb35;}
L1dccb00:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dccb19;}
L1dccb07:;
eax=0;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,452)=eax;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dccb19:;
edx=0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,452)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dccb35:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccb6f;}
L1dccb3a:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dccb53;}
L1dccb41:;
eax=0;
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,464)=eax;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dccb53:;
edx=0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 t=(ecx+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ecx,464)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dccb6f:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dccb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dccb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
ecx=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccbbc;}
L1dccb8f:;
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccb9f;}
L1dccb97:;
eax=M32(ecx,452);
goto L1dccbaa;
L1dccb9f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccbbc;}
L1dccba4:;
eax=M32(ecx,464);
L1dccbaa:;
M32(edx,0)=eax;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccbb6;}
L1dccbb3:;
M8(eax,0)=0x0u;
L1dccbb6:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dccbbc:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dccbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dccbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x24u;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccbfa;}
L1dccbe6:;
eax=0;
edx=0x1fu;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=edx;}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dccbfa:;
{u32 a=M32(ebp,20),b=0x1d4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dccc0f;}
L1dccc03:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dccc0f:;
eax=(esp+8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+8);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
eax=(esp+28);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dccc2d)g_esp=esp;eax=f_1dcc3d0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dccd4f;}
L1dccc35:;
x0=v_d(M32(esp,4));
x2=v_d(M32(esp,16));
x1=v_d(M32(esp,24));
M32(esi,440)=x0[0];
x0=v_d(M32(esp,8));
M32(esi,444)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccc72;}
L1dccc69:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcccba;}
L1dccc72:;
x0=S_cvtps2pd(x0,x2);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
x0=S_cvtps2pd(x0,x1);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x1dccc91)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,8)=ST(0);fp_pop();
x0=v_q(M64(esp,8));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(esi,436)=x0[0];
x0=(V){0,0,0,0};
L1dcccba:;
x2=v_d(M32(esp,28));
x1=v_d(M32(esp,36));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dcccd8;}
L1dccccf:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dccd1d;}
L1dcccd8:;
x0=S_cvtps2pd(x0,x2);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
x0=S_cvtps2pd(x0,x1);
M64(esp,8)=v_lo64(x0);
fp_push(MD(esp,8));
SG(eax);SG(ebx);SG(ebp);CP(0x1dcccf7)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,8)=ST(0);fp_pop();
x0=v_q(M64(esp,8));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(esi,448)=x0[0];
L1dccd1d:;
x0=v_d(M32(esp,16));
{u32 t=(esi+424);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
M32(esi,476)=x0[0];
x0=v_d(M32(esp,20));
M32(esi,480)=x0[0];
x0=v_d(M32(esp,24));
M32(esi,484)=x0[0];
L1dccd4f:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dccd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dccd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
if((fa==fb)){goto L1dccd79;}
L1dccd6f:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1dccd79:;
eax=M32(esi,128);
edx=(ebp+8);
x3=v_d(M32(esi,460));
x2=v_d(M32(esi,456));
x1=v_d(M32(esi,440));
x0=v_d(M32(eax+0x10dacu,0));
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,452);
M32(ebp,8)=0x3f800000u;
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1dccdba)g_esp=esp;eax=f_1deefa0(ecx,edx);esp+=4;
x0=v_d(M32(ebp,8));
ecx=(esi+348);
x0=S_mulss(x0,v_d(M32(esi,488)));
esp=esp+0x4u;
eax=M32(ebp,16);
M32(esi,352)=x0[0];
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x8u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccdf0;}
L1dccded:;
M8(eax,0)=0x0u;
L1dccdf0:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcce00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcce00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccf2d;}
L1dcce15:;
eax=M32(esi,424);
{u32 a=eax,b=M32(esi,420);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dccf4c;}
L1dcce27:;
x0=v_d(M32(esi,364));
{double a=v_f(x0),b=MF(esi,436);da=a;db=b;}
M32(esi,420)=eax;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dcce46:;
x0=v_d(M32(esi,368));
{double a=v_f(x0),b=MF(esi,440);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dcce5f:;
x0=v_d(M32(esi,372));
{double a=v_f(x0),b=MF(esi,444);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dcce78:;
x0=v_d(M32(esi,376));
{double a=v_f(x0),b=MF(esi,448);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dcce91:;
eax=M32(esi,380);
{u32 a=eax,b=M32(esi,452);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccf16;}
L1dcce9f:;
x0=v_d(M32(esi,384));
{double a=v_f(x0),b=MF(esi,456);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dcceb4:;
x0=v_d(M32(esi,388));
{double a=v_f(x0),b=MF(esi,460);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dccec9:;
eax=M32(esi,392);
{u32 a=eax,b=M32(esi,464);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccf16;}
L1dcced7:;
x0=v_d(M32(esi,396));
{double a=v_f(x0),b=MF(esi,468);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dcceec:;
x0=v_d(M32(esi,400));
{double a=v_f(x0),b=MF(esi,472);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dccf16;}
L1dccf01:;
x0=v_d(M32(esi,416));
{double a=v_f(x0),b=MF(esi,488);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dccf4c;}
L1dccf16:;
ecx=esi;
CP(0x1dccf1d)g_esp=esp;eax=f_1dcc160(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dccf4e;}
L1dccf21:;
M8(esi,432)=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dccf2d:;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dccf4c;}
L1dccf34:;
eax=M32(esi,428);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dccf4c;}
L1dccf3e:;
M8(eax,20)=0x1u;
M32(esi,428)=0x0u;
L1dccf4c:;
eax=0;
L1dccf4e:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dccf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dccf60:;
x0=(V){0,0,0,0};
M32(0x3f13278u,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x10u;
edx=0x3932bf0u;
M64(0x3f1327cu,0)=v_lo64(x0);
ecx=0x3f1327cu;
M64(0x3f13284u,0)=v_lo64(x0);
M64(0x3f1328cu,0)=v_lo64(x0);
M64(0x3f13294u,0)=v_lo64(x0);
M64(0x3f1329cu,0)=v_lo64(x0);
M64(0x3f132a4u,0)=v_lo64(x0);
M64(0x3f132acu,0)=v_lo64(x0);
M64(0x3f132b4u,0)=v_lo64(x0);
CP(0x1dccfc0)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f1328cu;
CP(0x1dccfd1)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993ae0u,0);
esp=esp+0x8u;
M32(0x3f1329cu,0)=0x3932be0u;
esi=0x3f13b40u;
MV(0x3f132a0u,0)=x0;
M32(0x3f132b0u,0)=0x0u;

L1dcd000:;
M32(esi,4)=0x0u;
ecx=(esi+4);
M32(esi,8)=0x0u;
edx=0x3932c10u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(esi,0)=0x0u;
CP(0x1dcd085)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
ecx=(esi+20);
edx=0x39315c0u;
CP(0x1dcd094)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,36)=0x3932c00u;
esp=esp+0x8u;
M32(esi,40)=0xc2a00000u;
M32(esi,44)=0x41200000u;
M32(esi,48)=0x0u;
M32(esi,52)=0x1u;
esi=esi+0x44u;
{u32 a=esi,b=0x3f143c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd000;}
L1dcd0c9:;
edi=0;
esi=0x3f132c0u;
L1dcd0d0:;
M32(esi,4)=0x0u;
ecx=(esi+4);
M32(esi,8)=0x0u;
edx=0x3932bb8u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(esi,0)=0x1u;
CP(0x1dcd155)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
ecx=(esi+20);
edx=0x3766da3u;
CP(0x1dcd164)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,48)=edi;
esp=esp+0x8u;
M32(esi,36)=0x3932ba4u;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esi,40)=0x0u;
M32(esi,44)=0x1fu;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
esi=esi+0x44u;
{u32 a=esi,b=0x3f13b40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd0d0;}
L1dcd19d:;
eax=0x1u;
M32(0x41e4e80u,0)=0x3d19c90u;
edi=M32(esp,0);esp+=4;
M16(0x41e4e9eu,0)=(u16)eax;
eax=0x41e4e80u;
M32(0x41e4ea0u,0)=0x1dcd9c0u;
M32(0x41e4e90u,0)=0x21u;
M32(0x41e4e88u,0)=0x23d0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dcd1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dcd1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1014u;
esp=esp-0x1014u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,16);
edi=ecx;
ecx=M32(ebp,16);
M32(ebp-0xcu,0)=eax;
eax=M32(edx,4);
edx=M32(edx,12);
ecx=M32(ecx,16);
M32(ebp-0x4u,0)=edi;
esi=M32(eax,0);
eax=M32(ebp,16);
M32(ebp,12)=esi;
ebx=M32(eax,4);
ebx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd222;}
L1dcd21b:;
edx=M32(edx,0);
M32(ebp,16)=edx;
goto L1dcd229;
L1dcd222:;
M32(ebp,16)=0x0u;
L1dcd229:;
edx=M32(eax,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd237;}
L1dcd230:;
edx=M32(edx,0);
M32(ebp-0x8u,0)=edx;
goto L1dcd23e;
L1dcd237:;
M32(ebp-0x8u,0)=0x0u;
L1dcd23e:;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,136);
M32(ebp-0x14u,0)=edx;
if((fa!=fb)){goto L1dcd33b;}
L1dcd251:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcd265;}
L1dcd257:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xbu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd265:;
edx=M32(edi,344);
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcd328;}
L1dcd274:;
switch(edx){case 0:goto L1dcd27b;case 1:goto L1dcd293;case 2:goto L1dcd2b0;case 3:goto L1dcd2cd;case 4:goto L1dcd2e7;case 5:goto L1dcd301;case 6:goto L1dcd2e7;case 7:goto L1dcd31e;default:BADJMP(0x1dcd274,edx);}
L1dcd27b:;
edx=M32(eax,4);
ebx=esi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd293:;
edx=M32(eax,4);
ebx=0x1u;
edi=M32(esp,0);esp+=4;
ecx=0x2u;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd2b0:;
edx=M32(eax,4);
ebx=0x2u;
edi=M32(esp,0);esp+=4;
ecx=0x3u;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd2cd:;
edx=M32(eax,4);
ebx=0x4u;
edi=M32(esp,0);esp+=4;
ecx=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd2e7:;
edx=M32(eax,4);
ebx=0x6u;
edi=M32(esp,0);esp+=4;
ecx=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd301:;
edx=M32(eax,4);
ebx=0x8u;
edi=M32(esp,0);esp+=4;
ecx=0x7u;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd31e:;
ebx=0xcu;
ecx=0x8u;
L1dcd328:;
edx=M32(eax,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,0)=ebx;
M32(eax,16)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dcd33b:;
{u32 a=M32(edi,380),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcd34c;}
L1dcd344:;
{u32 a=M32(edi,8904),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcd359;}
L1dcd34c:;
{u8 a=M8(edi,8900),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcd504;}
L1dcd359:;
eax=(edi+708);
edx=(u16)esi;
M32(edi,380)=eax;
eax=(edi+4804);
esp-=4;M32(esp,0)=0x1000u;
M32(edi,388)=eax;
eax=(ebp-0x1014u);
ecx=(u16)ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M16(edi,376)=(u16)edx;
M16(edi,378)=(u16)ecx;
M16(edi,384)=(u16)edx;
M16(edi,386)=(u16)ecx;
CP(0x1dcd3a6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,344),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcd420;}
L1dcd3b2:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd3f7;}
L1dcd3b9:;
ecx=(edi+584);
edi=(esi-0x3u);
L1dcd3c2:;
eax=M32(ecx-0x4u,0);
ecx=(ecx+16);
M32(ebp+edx*4-0xe94u,0)=eax;
eax=M32(ecx-0x10u,0);
M32(ebp+edx*4-0xe90u,0)=eax;
eax=M32(ecx-0xcu,0);
M32(ebp+edx*4-0xe8cu,0)=eax;
eax=M32(ecx-0x8u,0);
M32(ebp+edx*4-0xe88u,0)=eax;
edx=edx+0x4u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd3c2;}
L1dcd3f4:;
edi=M32(ebp-0x4u,0);
L1dcd3f7:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcd4d7;}
L1dcd3ff:;
esi=M32(ebp-0x4u,0);
edi=(ebp-0xe94u);
ecx=M32(ebp,12);
edi=(edi+edx*4);
esi=esi+0x244u;
ecx=ecx-edx;
esi=(esi+edx*4);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
goto L1dcd4d1;
L1dcd420:;
ecx=M32(ebp,12);
esi=0;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd4a3;}
L1dcd42a:;
eax=(ecx-0x3u);
M32(ebp,20)=eax;
eax=(edi+452);
ecx=M32(ebp,20);
edi=eax;

L1dcd440:;
eax=M32(edi,0);
edi=(edi+16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcd446);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,112);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(ebp+edx*4-0x1014u,0)=eax;
eax=M32(edi-0xcu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcd45b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,116);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(ebp+edx*4-0x1010u,0)=eax;
eax=M32(edi-0x8u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcd470);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,120);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(ebp+edx*4-0x100cu,0)=eax;
eax=M32(edi-0x4u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcd485);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,124);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
esi=esi+0x4u;
M32(ebp+edx*4-0x1008u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd440;}
L1dcd49d:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp,12);
L1dcd4a3:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcd4d4;}
L1dcd4a7:;
eax=(edi+452);
eax=(eax+esi*4);
M32(ebp,24)=eax;
edi=eax;
L1dcd4b5:;
eax=M32(edi,0);
edi=(edi+4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcd4bb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=M32(edi,124);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp+edx*4-0x1014u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd4b5;}
L1dcd4d1:;
edi=M32(ebp-0x4u,0);
L1dcd4d4:;
esi=M32(ebp,12);
L1dcd4d7:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x1014u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+376);
CP(0x1dcd4ed)g_esp=esp;eax=f_1deb710(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x40u;
ecx=(edi+348);
CP(0x1dcd4fa)g_esp=esp;eax=f_1dad240(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;
edx=M32(ebp-0x14u,0);
M8(edi,8900)=0x0u;
L1dcd504:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(edi+348);
M32(edi,8904)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dcd520)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dcd550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcd550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa!=fb)){goto L1dcd5f7;}
L1dcd566:;
eax=M32(edi,9036);
{u32 a=M32(edi,344),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcd581;}
L1dcd574:;
M32(edi,344)=eax;
M8(edi,8900)=0x1u;
L1dcd581:;
esi=(edi+580);
ebx=0x20u;

L1dcd590:;
x1=v_d(M32(esi,8328));
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dcd5aa;}
L1dcd5a5:;
x0=(V){0,0,0,0};
goto L1dcd5c6;
L1dcd5aa:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dcd5c2)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
L1dcd5c6:;
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcd5da;}
L1dcd5cf:;
M32(esi,0)=x0[0];
M8(edi,8900)=0x1u;
L1dcd5da:;
eax=M32(esi,8460);
{u32 a=M32(esi-0x80u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcd5ef;}
L1dcd5e5:;
M32(esi-0x80u,0)=eax;
M8(edi,8900)=0x1u;
L1dcd5ef:;
esi=esi+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcd590;}
L1dcd5f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dcd610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcd610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
eax=(ebx+92);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
M8(ebx,8900)=0x0u;
eax=(ebx+580);
M32(ebx,8904)=0x0u;
ecx=0x20u;
L1dcd642:;
M32(eax,8328)=0x3f800000u;
eax=(eax+4);
M32(eax-0x4u,0)=0x3f800000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcd642;}
L1dcd65b:;
ecx=M32(ebx,164);
edi=0;
{u32 a=M32(ecx,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcd6f9;}
L1dcd66c:;

L1dcd670:;
eax=M32(ecx,76);
eax=M32(eax+edi*4,0);
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcd6c7;}
L1dcd67b:;
edx=M32(eax,48);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcd738;}
L1dcd686:;
{u32 a=edi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcd738;}
L1dcd68f:;
{u32 a=M32(ecx,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcd72c;}
L1dcd699:;
esi=M32(eax,40);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,44);
eax=M32(ebx,164);
if(((i32)fa>=(i32)fb)){esi=edx;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,132)=ebx;
edx=(ebx+132);
if(((i32)fa<=(i32)fb)){ecx=esi;}
eax=M32(eax,84);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1dcd6c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcd725;}
L1dcd6c7:;
eax=M32(ebx,164);
eax=M32(eax,76);
eax=M32(eax+edi*4,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcd6e9;}
L1dcd6d8:;
x2=v_d(M32(eax,48));
ecx=ebx;
esp-=4;M32(esp,0)=edi;
g_x2=x2;CP(0x1dcd6e5)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcd725;}
L1dcd6e9:;
ecx=M32(ebx,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcd670;}
L1dcd6f9:;
{u32 t=M32(ebx,128);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(0x398fe6cu,0));
ecx=(ebx+348);
g_x2=x2;CP(0x1dcd712)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebx+420),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
M32(ebx,136)=0x1dacc60u;
L1dcd725:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcd72c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x44u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcd738:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L1dcd750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax,0);
ecx=(esi+348);
CP(0x1dcd768)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=(esi+420),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcd780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dcd79c)g_esp=esp;eax=f_1dcd1e0(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcd7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(eax,0);
eax=(ecx-0x21u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcd7c3;}
L1dcd7b3:;
eax=M32(ebp,16);
M32(edx+ecx*4,8908)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcd7c3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd7d0;}
L1dcd7c7:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcd7d0:;
eax=M32(ebp,16);
M32(edx,9036)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcd7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
edx=M32(eax,0);
eax=(ecx-0x21u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcd826;}
L1dcd7f3:;
eax=M32(ebp,16);
edx=(edx+ecx*4);
ecx=M32(edx,8908);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd901;}
L1dcd80c:;
{u32 t=M32(edx,8908);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dcd81d)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd826:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd833;}
L1dcd82a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd833:;
eax=M32(ebp,16);
ecx=M32(edx,9036);
M32(eax,0)=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd901;}
L1dcd849:;
eax=M32(edx,9036);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcd901;}
L1dcd858:;
switch(eax){case 0:goto L1dcd85f;case 1:goto L1dcd874;case 2:goto L1dcd889;case 3:goto L1dcd89e;case 4:goto L1dcd8b3;case 5:goto L1dcd8c8;case 6:goto L1dcd8f2;case 7:goto L1dcd8dd;default:BADJMP(0x1dcd858,eax);}
L1dcd85f:;
edx=0x3775248u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd86b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd874:;
edx=0x3932bd4u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd880)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd889:;
edx=0x3932bc8u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd895)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd89e:;
edx=0x3932c30u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd8aa)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd8b3:;
edx=0x3932c28u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd8bf)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd8c8:;
edx=0x3932c48u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd8d4)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd8dd:;
edx=0x3932c3cu;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd8e9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd8f2:;
edx=0x3932c20u;
esp-=4;M32(esp,0)=0x20u;
CP(0x1dcd8fe)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dcd901:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dcd930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=(ecx-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcd957;}
L1dcd93e:;
eax=M32(ebp,8);
x0=v_d(M32(ebp,16));
eax=M32(eax,0);
M32(eax+ecx*4,8904)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcd957:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dcd960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcd960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=(edx-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcd9b0;}
L1dcd96e:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(esi+edx*4,8904);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcd9a9;}
L1dcd987:;
x0=v_d(M32(esi+edx*4,8904));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dcd9a6)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dcd9a9:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dcd9b0:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1dcd9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dcd9d0)g_esp=esp;eax=f_1dcd550(ecx,0);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcd9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcd9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
ecx=(edi+352);
M32(edi,348)=0x3f800000u;
M32(edi,344)=0x3f800000u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcda16;}
L1dcda08:;
eax=M32(edi,128);
eax=M32(eax,1184);
M32(ecx,0)=eax;
L1dcda16:;
eax=M32(edi,164);
esi=0;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcda46;}
L1dcda23:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dcda36)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcda48;}
L1dcda3a:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcda23;}
L1dcda46:;
eax=0;
L1dcda48:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcda50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcda50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(eax,348)=0x3f800000u;
M32(eax,344)=0x3f800000u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dcda80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcda80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
edx=M32(eax,0);
M32(ebp-0xcu,0)=edx;
x6=v_d(M32(edx,368));
x2=v_d(M32(edx,360));
x4=v_d(M32(edx,364));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdc1f;}
L1dcdab2:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dcdc1f;}
L1dcdabc:;
x3=v_d(M32(0x399a940u,0));
eax=edi;
edi=M32(ebp,16);
ecx=0;
x5=v_d(M32(0x398fe6cu,0));
edi=edi+0x4u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=edi;


L1dcdaf0:;
x1=v_d(M32(edx,344));
x1=S_subss(x1,x6);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(edx,344)=x1[0];
if((!(da>db))){goto L1dcdb14;}
L1dcdb09:;
M32(edx,344)=x2[0];
x1=x2;
L1dcdb14:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdb4d;}
L1dcdb18:;
ecx=esi;

L1dcdb20:;
x0=v_d(M32(eax,0));
x1=v_d(M32(edx,344));
x0=S_andps(x0,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dcdb3f;}
L1dcdb34:;
M32(edx,344)=x0[0];
x1=x0;
L1dcdb3f:;
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcdb20;}
L1dcdb47:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
L1dcdb4d:;
x0=x5;
edi=0;
x0=S_divss(x0,x1);
x1=x4;
x1=S_minss(x1,x0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dcdbc9;}
L1dcdb62:;
edx=M32(ebp,24);
ecx=(eax+12);
esi=M32(ebp,12);
edx=edx+0xfffffffcu;
esi=esi-M32(ebp,16);
eax=M32(ebp-0x8u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edx*4);

L1dcdb80:;
eax=(eax+16);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx-0xcu,0)));
ecx=(ecx+16);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi+eax-0x10u,0)));
M32(eax-0x10u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx-0x14u,0)));
M32(eax-0xcu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcdb80;}
L1dcdbc0:;
esi=M32(ebp,24);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dcdbcd;}
L1dcdbc7:;
goto L1dcdbf7;
L1dcdbc9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdc00;}
L1dcdbcd:;
eax=M32(ebp,8);
ecx=M32(ebp,16);
eax=eax+edi;
edx=M32(ebp,12);
edx=edx-ecx;
eax=(ecx+eax*4);
ecx=esi;
ecx=ecx-edi;
L1dcdbe1:;
eax=(eax+4);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcdbe1;}
L1dcdbf7:;
ecx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
L1dcdc00:;
edi=(esi*4);
ecx=ecx+esi;
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edi;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,8)=ecx;
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1dcdaf0;}
L1dcdc1e:;
esi=M32(esp,0);esp+=4;
L1dcdc1f:;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcdc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcdc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcdc68;}
L1dcdc40:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcdc59;}
L1dcdc45:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcdc75;}
L1dcdc4a:;
x0=v_d(M32(ebp,16));
M32(ecx,364)=x0[0];
goto L1dcdc75;
L1dcdc59:;
x0=v_d(M32(ebp,16));
M32(ecx,360)=x0[0];
goto L1dcdc75;
L1dcdc68:;
x0=v_d(M32(ebp,16));
M32(ecx,356)=x0[0];
L1dcdc75:;
x1=v_d(M32(ecx,356));
{double a=v_f(x1),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dcdcbb;}
L1dcdc8a:;
x0=v_d(M32(ecx,352));
eax=0;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x1=S_divss(x1,x0);
M32(ecx,368)=x1[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcdcbb:;
x1=v_d(M32(0x398fe6cu,0));
eax=0;
M32(ecx,368)=x1[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dcdce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcdce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcdd35;}
L1dcdcf3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcdd19;}
L1dcdcf8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcdd68;}
L1dcdcfd:;
eax=M32(ebp,16);
ecx=M32(edx,364);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdd68;}
L1dcdd0f:;
x0=v_d(M32(edx,364));
goto L1dcdd4f;
L1dcdd19:;
eax=M32(ebp,16);
ecx=M32(edx,360);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdd68;}
L1dcdd2b:;
x0=v_d(M32(edx,360));
goto L1dcdd4f;
L1dcdd35:;
eax=M32(ebp,16);
ecx=M32(edx,356);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdd68;}
L1dcdd47:;
x0=v_d(M32(edx,356));
L1dcdd4f:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dcdd65)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dcdd68:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcdd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcdd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(0x37d63c0u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
MV(edi,344)=x0;
ecx=(edi+472);
MV(edi,360)=x0;
MV(edi,376)=x0;
MV(edi,392)=x0;
MV(edi,408)=x0;
MV(edi,424)=x0;
MV(edi,440)=x0;
MV(edi,456)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcddd2;}
L1dcddc4:;
eax=M32(edi,128);
eax=M32(eax,1184);
M32(ecx,0)=eax;
L1dcddd2:;
ecx=M32(edi,164);
esi=0;
{u32 a=M32(ecx,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcde3b;}
L1dcdddf:;

L1dcdde0:;
eax=M32(ecx,76);
edx=M32(eax+esi*4,0);
eax=M32(edx,0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcde1e;}
L1dcdded:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcde2f;}
L1dcddf2:;
ebx=M32(edx,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcde50;}
L1dcddf9:;
{u32 a=esi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dcde50;}
L1dcddfe:;
{u32 a=M32(ecx,88),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcde44;}
L1dcde03:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
M32(edi,132)=edi;
ecx=M32(ecx,88);
edx=(edi+132);
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dcde1c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1dcde2b;
L1dcde1e:;
x2=v_d(M32(edx,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1dcde2b)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dcde2b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcde3d;}
L1dcde2f:;
ecx=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcdde0;}
L1dcde3b:;
eax=0;
L1dcde3d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcde44:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x44u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcde50:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcde60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dcde60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(0x37d63c0u,0);
eax=M32(eax,0);
MV(eax,344)=x0;
MV(eax,360)=x0;
MV(eax,376)=x0;
MV(eax,392)=x0;
MV(eax,408)=x0;
MV(eax,424)=x0;
MV(eax,440)=x0;
MV(eax,456)=x0;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dcdeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dcdeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(edi,492);
x2=v_d(M32(edi,484));
x3=v_d(M32(edi,480));
M32(ebp,8)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdfb6;}
L1dcdee0:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dcdfb6;}
L1dcdeea:;
ecx=M32(ebp,24);
x4=v_d(M32(0x399a940u,0));
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;

L1dcdf00:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdf1c;}
L1dcdf04:;
x0=v_d(M32(edi,488));
x0=S_mulss(x0,v_d(M32(edi,344)));
M32(edi,344)=x0[0];
L1dcdf1c:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcdf9f;}
L1dcdf22:;
eax=edx;
ecx=(edi+344);
edx=M32(ebp,16);
edx=edx-M32(ebp,12);
M32(ebp-0x8u,0)=edx;
L1dcdf33:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcdf3d;}
L1dcdf39:;
edx=0;
goto L1dcdf4f;
L1dcdf3d:;
x0=v_d(M32(edi,488));
edx=esi;
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
L1dcdf4f:;
x0=v_d(M32(eax,0));
x1=v_d(M32(edi+edx*4,344));
x0=S_andps(x0,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dcdf70;}
L1dcdf64:;
x1=x0;
M32(edi+edx*4,344)=x0[0];
L1dcdf70:;
x0=x3;
edx=M32(ebp-0x8u,0);
x0=S_divss(x0,x1);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x4u;
x1=x2;
x1=S_minss(x1,x0);
x1=S_mulss(x1,v_d(M32(eax,0)));
M32(edx+eax,0)=x1[0];
eax=eax+0x4u;
{u32 a=esi,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dcdf33;}
L1dcdf96:;
eax=M32(ebp,8);
ecx=M32(ebp,24);
edx=M32(ebp-0x4u,0);
L1dcdf9f:;
esi=(ecx*4);
edx=edx+esi;
{u32 t=(ebp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((fa!=fb)){goto L1dcdf00;}
L1dcdfb5:;
esi=M32(esp,0);esp+=4;
L1dcdfb6:;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcdfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;double da=0,db=0;
L1dcdfc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dce079;}
L1dcdfd9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dce034;}
L1dcdfde:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcdfef;}
L1dcdfe3:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcdfef:;
x0=v_d(M32(0x399110cu,0));
x1=v_d(M32(ebp,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dce00e;}
L1dce001:;
x0=(V){0,0,0,0};
M32(esi,484)=x0[0];
goto L1dce086;
L1dce00e:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dce026)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esi,484)=x0[0];
goto L1dce086;
L1dce034:;
x0=v_d(M32(0x399110cu,0));
x1=v_d(M32(ebp,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dce053;}
L1dce046:;
x0=(V){0,0,0,0};
M32(esi,480)=x0[0];
goto L1dce086;
L1dce053:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dce06b)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esi,480)=x0[0];
goto L1dce086;
L1dce079:;
x0=v_d(M32(ebp,16));
M32(esi,476)=x0[0];
L1dce086:;
x0=v_d(M32(esi,472));
eax=0;
x2=v_d(M32(esi,476));
x1=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,v_d(M32(0x3990cf4u,0)));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_addss(x1,x2);
x2=S_divss(x2,x1);
M32(esi,488)=x2[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dce0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dce0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dce1f7;}
L1dce0ec:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dce19d;}
L1dce0f5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dce107;}
L1dce0fa:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dce107:;
x1=v_d(M32(esi,484));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(0x399110cu,0));
if((!(da>=db))){goto L1dce124;}
L1dce11f:;
x1=x0;
goto L1dce146;
L1dce124:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dce12c)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x399110cu,0));
x1=S_mulss(x1,v_d(M32(0x3990ab8u,0)));
L1dce146:;
eax=M32(ebp,16);
edi=M32(ebp,20);
M32(eax,0)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce22a;}
L1dce158:;
x1=v_d(M32(esi,484));
L1dce160:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L1dce179;}
L1dce165:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dce16d)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990ab8u,0)));
L1dce179:;
x0=S_cvtss2sd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x1dce190)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dce19d:;
x1=v_d(M32(esi,480));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(0x399110cu,0));
if((!(da>=db))){goto L1dce1ba;}
L1dce1b5:;
x1=x0;
goto L1dce1dc;
L1dce1ba:;
x0=S_cvtps2pd(x0,x1);
g_x0=x0;CP(0x1dce1c2)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(0x399110cu,0));
x1=S_mulss(x1,v_d(M32(0x3990ab8u,0)));
L1dce1dc:;
eax=M32(ebp,16);
edi=M32(ebp,20);
M32(eax,0)=x1[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce22a;}
L1dce1ea:;
x1=v_d(M32(esi,480));
goto L1dce160;
L1dce1f7:;
eax=M32(ebp,16);
ecx=M32(esi,476);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce22a;}
L1dce209:;
x0=v_d(M32(esi,476));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dce227)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dce22a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dce240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dce240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dce252;}
L1dce249:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dce252:;
eax=M32(ebp,8);
ecx=0;
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=M32(eax,0);
M32(eax,492)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dce270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dce270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dce282;}
L1dce279:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dce282:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,16);
ecx=M32(edx,492);
M32(eax,0)=ecx;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce2be;}
L1dce299:;
{u32 a=M32(edx,492),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x393144cu;
esp-=4;M32(esp,0)=esi;
esi=0x3932e94u;
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1dce2ba)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
L1dce2be:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dce2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dce2d0:;
x0=(V){0,0,0,0};
M32(0x3f145b8u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x383402cu;
M64(0x3f145bcu,0)=v_lo64(x0);
ecx=0x3f145bcu;
M64(0x3f145c4u,0)=v_lo64(x0);
M64(0x3f145ccu,0)=v_lo64(x0);
M64(0x3f145d4u,0)=v_lo64(x0);
M64(0x3f145dcu,0)=v_lo64(x0);
M64(0x3f145e4u,0)=v_lo64(x0);
M64(0x3f145ecu,0)=v_lo64(x0);
M64(0x3f145f4u,0)=v_lo64(x0);
CP(0x1dce32e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f145ccu;
CP(0x1dce33f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37efc30u;
M32(0x3f145dcu,0)=0x3932fe8u;
ecx=0x3f14604u;
M32(0x3f145e0u,0)=0x0u;
M32(0x3f145e4u,0)=0x42c80000u;
M32(0x3f145e8u,0)=0x42c80000u;
M32(0x3f145ecu,0)=0x1u;
M64(0x3f14604u,0)=v_lo64(x0);
M64(0x3f1460cu,0)=v_lo64(x0);
M64(0x3f14614u,0)=v_lo64(x0);
M64(0x3f1461cu,0)=v_lo64(x0);
M64(0x3f14624u,0)=v_lo64(x0);
M64(0x3f1462cu,0)=v_lo64(x0);
M64(0x3f14634u,0)=v_lo64(x0);
M64(0x3f1463cu,0)=v_lo64(x0);
M32(0x3f14600u,0)=0x0u;
CP(0x1dce3cc)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3f14614u;
CP(0x1dce3dd)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3784adcu;
M32(0x3f14624u,0)=0x393306cu;
ecx=0x3f1464cu;
M32(0x3f14628u,0)=0x0u;
M32(0x3f1462cu,0)=0x41a00000u;
M32(0x3f14630u,0)=0x3f4ccccdu;
M32(0x3f14634u,0)=0x1u;
M64(0x3f1464cu,0)=v_lo64(x0);
M64(0x3f14654u,0)=v_lo64(x0);
M64(0x3f1465cu,0)=v_lo64(x0);
M64(0x3f14664u,0)=v_lo64(x0);
M64(0x3f1466cu,0)=v_lo64(x0);
M64(0x3f14674u,0)=v_lo64(x0);
M64(0x3f1467cu,0)=v_lo64(x0);
M64(0x3f14684u,0)=v_lo64(x0);
M32(0x3f14648u,0)=0x0u;
CP(0x1dce46a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x38fc534u;
ecx=0x3f1465cu;
CP(0x1dce47b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(0x3f1466cu,0)=0x3933034u;
M32(0x3f14670u,0)=0x0u;
eax=0x41e4eecu;
M32(0x3f14674u,0)=0x42c80000u;
M32(0x3f14678u,0)=0x40400000u;
M32(0x3f1467cu,0)=0x1u;
M32(0x41e4eecu,0)=0x3d19e28u;
M32(0x41e4efcu,0)=0xeu;
M32(0x41e4ef4u,0)=0x81b8u;
esp+=4;SG(edx);return eax;
}
u32 f_1dce4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1dce4e0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x1=(V){0,0,0,0};
eax=M32(esi,372);
M32(esi,392)=0x0u;
M32(esi,388)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce518;}
L1dce504:;
{u32 t=M32(esi,384);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dce512)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
x1=(V){0,0,0,0};
L1dce518:;
x2=v_d(M32(esi+0x81b0u,0));
x6=v_d(M32(0x3990c70u,0));
x0=x2;
x0=S_addss(x0,x6);
x4=v_d(M32(0x3990bd0u,0));
x5=x6;
M32(esi,348)=x2[0];
x3=x2;
x3=S_addss(x3,x2);
x5=S_divss(x5,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(esi,352)=x5[0];
if((!(da>db))){goto L1dce55f;}
L1dce55a:;
x0=(V){0,0,0,0};
goto L1dce566;
L1dce55f:;
x0=x4;
x0=S_minss(x0,x3);
L1dce566:;
x2=S_mulss(x2,v_d(M32(0x39908ecu,0)));
x0=S_divss(x0,x4);
x3=x2;
x3=S_subss(x3,x6);
x0=S_mulss(x0,x5);
M32(esi,356)=x0[0];
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dce58f;}
L1dce58a:;
x0=(V){0,0,0,0};
goto L1dce596;
L1dce58f:;
x0=x4;
x0=S_minss(x0,x3);
L1dce596:;
x0=S_divss(x0,x4);
x2=S_subss(x2,v_d(M32(0x3990c98u,0)));
x0=S_mulss(x0,x5);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(esi,360)=x0[0];
if((da>db)){goto L1dce5ba;}
L1dce5b3:;
x1=x4;
x1=S_minss(x1,x2);
L1dce5ba:;
x1=S_divss(x1,x4);
eax=0;
M32(esi,416)=0x0u;
M32(esi,420)=0x3e800000u;
M32(esi,424)=0x3f000000u;
x2=v_d(M32(esi,400));
x0=v_d(M32(esi+0x81acu,0));
x1=S_mulss(x1,x5);
x2=S_cvtdq2ps(x2,x2);
M32(esi,364)=x1[0];
x1=x2;
x3=v_d(M32(esi+0x81b4u,0));
x1=S_mulss(x1,x0);
M32(esi,368)=x3[0];
x3=S_divss(x3,x2);
x1=S_mulss(x1,x0);
M32(esi,344)=x0[0];
M32(esi,396)=x3[0];
x1=S_divss(x1,v_d(M32(0x3990d68u,0)));
x1=S_divss(x1,v_d(M32(0x3990cf4u,0)));
x1=S_mulss(x1,x4);
M32(esi,408)=x1[0];
M32(esi,412)=x1[0];
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dce660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dce660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,404),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dce75b;}
L1dce679:;
M32(edi,404)=eax;
eax=M32(edi,376);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce6b2;}
L1dce689:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dce69e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,372)=0x0u;
M32(edi,376)=0x0u;
L1dce6b2:;
x0=v_d(M32(edi,400));
eax=M32(edi,128);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esi=M32(eax,1192);
eax=0x10624dd3u;
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=0x3932f88u;
x0=S_mulss(x0,v_d(M32(0x37d7f3cu,0)));
ecx=S_tt(v_f(x0));
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=0x2u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dce6fb);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(edi,404);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ecx;}
eax=eax*esi;
edx=edx*eax;
M32(edi,380)=eax;
eax=M32(0x3cf3208u,0);
edx=edx+edx;
M32(edi,384)=edx;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1dce731)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,376)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dce748;}
L1dce73b:;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dce748:;
eax=eax+0xfu;
ecx=edi;
eax=eax&0xfffffff0u;
M32(edi,372)=eax;
CP(0x1dce75b)g_esp=esp;eax=f_1dce4e0(ecx,edx);esp+=4;edx=RG(edx);
L1dce75b:;
eax=M32(edi,380);
edx=(edi+380);
M32(ebp-0x10u,0)=edx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x20u,0)=x0[0];
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcec3e;}
L1dce794:;
x7=v_d(M32(edi,344));
x3=v_d(M32(edi+0x81acu,0));
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dce7db;}
L1dce7ad:;
x0=v_d(M32(edi,348));
{double a=v_f(x0),b=MF(edi+0x81b0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dce7db;}
L1dce7c2:;
x0=v_d(M32(edi,368));
{double a=v_f(x0),b=MF(edi+0x81b4u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dce8fa;}
L1dce7db:;
x1=v_d(M32(edi+0x81b0u,0));
x6=v_d(M32(0x3990c70u,0));
x0=x1;
x0=S_addss(x0,x6);
x2=v_d(M32(0x3990bd0u,0));
x4=x6;
M32(edi,344)=x3[0];
x5=x1;
M32(edi,348)=x1[0];
x5=S_addss(x5,x1);
x4=S_divss(x4,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
M32(edi,352)=x4[0];
if((da>db)){goto L1dce82f;}
L1dce828:;
x0=x2;
x0=S_minss(x0,x5);
L1dce82f:;
x1=S_mulss(x1,v_d(M32(0x39908ecu,0)));
x0=S_divss(x0,x2);
x5=x1;
x5=S_subss(x5,x6);
x0=S_mulss(x0,x4);
x6=(V){0,0,0,0};
M32(edi,356)=x0[0];
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1dce85b;}
L1dce856:;
x0=(V){0,0,0,0};
goto L1dce862;
L1dce85b:;
x0=x2;
x0=S_minss(x0,x5);
L1dce862:;
x0=S_divss(x0,x2);
x1=S_subss(x1,v_d(M32(0x3990c98u,0)));
x0=S_mulss(x0,x4);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
M32(edi,360)=x0[0];
if((!(da>db))){goto L1dce884;}
L1dce87f:;
x0=(V){0,0,0,0};
goto L1dce88b;
L1dce884:;
x0=x2;
x0=S_minss(x0,x1);
L1dce88b:;
x0=S_divss(x0,x2);
x1=v_d(M32(edi+0x81b4u,0));
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x0=S_mulss(x0,x4);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(edi,364)=x0[0];
M32(edi,368)=x1[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dce8e3;}
L1dce8b4:;
x0=v_d(M32(edi,400));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x3);
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x2);
M32(edi,408)=x0[0];
L1dce8e3:;
x0=v_d(M32(edi,400));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
M32(edi,396)=x1[0];
L1dce8fa:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcec3e;}
L1dce905:;
x6=v_d(M32(ebp-0x20u,0));
x1=v_d(M32(0x3990d7cu,0));
x3=v_d(M32(0x398f930u,0));
x7=v_d(M32(0x3990dacu,0));
x4=v_d(M32(0x398fe6cu,0));

L1dce930:;
edx=M32(edx,0);
esi=edx;
eax=M32(edi,388);
ecx=ecx+eax;
esi=esi-eax;
eax=M32(ebp,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=esi;
edx=esi;
if((fa<=fb)){edx=M32(ebp,16);}
esi=0;
ecx=edx;
M32(ebp-0x8u,0)=edx;
ecx=ecx*eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dce991;}
L1dce95d:;

L1dce960:;
ecx=M32(ebp,8);
x0=v_d(M32(ecx+esi*4,0));
ecx=M32(edi,388);
x0=S_mulss(x0,x1);
ecx=ecx*eax;
eax=M32(edi,372);
edx=S_tt(v_f(x0));
ecx=ecx+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
M16(eax+ecx*2,0)=(u16)edx;
eax=M32(ebp,20);
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dce960;}
L1dce98e:;
edx=M32(ebp-0x8u,0);
L1dce991:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcebf7;}
L1dce99e:;
ecx=M32(ebp,12);
esi=M32(ebp,20);
M32(ebp-0xcu,0)=ecx;

L1dce9b0:;
x2=v_d(M32(edi,408));
ecx=0;
x1=v_d(M32(edi,412));
x0=x2;
x0=S_subss(x0,x3);
M32(ebp-0x18u,0)=ecx;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dce9d7;}
L1dce9d1:;
x1=S_addss(x1,x3);
goto L1dce9ec;
L1dce9d7:;
x0=x2;
x0=S_addss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dce9e9;}
L1dce9e3:;
x1=S_subss(x1,x3);
goto L1dce9ec;
L1dce9e9:;
x1=x2;
L1dce9ec:;
M32(edi,412)=x1[0];
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcebb0;}
L1dce9ff:;
x0=v_d(eax);
x3=(V){0,0,0,0};
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,8);
eax=eax-M32(ebp,12);
x5=S_cvtpd2ps(x5,x0);
M32(ebp-0x24u,0)=eax;

L1dcea30:;
x0=v_d(M32(edi+ecx*4,416));
x0=S_addss(x0,v_d(M32(edi,392)));
x0=S_mulss(x0,x7);
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
esi=esi&0x7fffu;
ecx=esi;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dcea62;case 1:goto L1dcea6d;case 2:goto L1dcea82;case 3:goto L1dcea94;default:BADJMP(0x1dcea5b,ecx);}
L1dcea62:;
x2=v_d(M32(edi+esi*4,428));
goto L1dceaa2;
L1dcea6d:;
eax=0x406au;
eax=eax-esi;
x2=v_d(M32(edi+eax*4,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1dceaa2;
L1dcea82:;
x2=v_d(M32(edi+esi*4-0xfe54u,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
goto L1dceaa2;
L1dcea94:;
eax=0x806au;
eax=eax-esi;
x2=v_d(M32(edi+eax*4,0));
goto L1dceaa2;
L1dceaa2:;
eax=M32(edi,388);
x2=S_subss(x2,x4);
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)eax);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x2=S_mulss(x2,v_d(M32(edi,412)));
x0=S_cvtpd2ps(x0,x0);
x2=S_addss(x2,x0);
x2=S_addss(x2,x5);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dceae6;}
L1dceae0:;
x2=S_addss(x2,x6);
goto L1dceaef;
L1dceae6:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1dceaef;}
L1dceaeb:;
x2=S_subss(x2,x6);
L1dceaef:;
esi=M32(edi,372);
edx=0;
ecx=S_tt(v_f(x2));
eax=ecx;
eax=eax*M32(ebp,20);
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
eax=eax+M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(esi+eax*2,0);
x2=S_subss(x2,x0);
x0=x4;
x1=v_d(eax);
eax=(ecx+1);
ecx=M32(ebp-0x10u,0);
x0=S_subss(x0,x2);
x1=S_cvtdq2ps(x1,x1);
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dceb27);eax=(u32)(n/d);edx=(u32)(n%d);}
x1=S_mulss(x1,v_d(M32(0x398f7a4u,0)));
ecx=M32(ebp-0x24u,0);
edx=edx*M32(ebp,20);
x1=S_mulss(x1,x0);
edx=edx+M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(esi+edx*2,0);
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(eax);
eax=M32(ebp-0x18u,0);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x4u,0)=edx;
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx+esi,0));
x0=S_mulss(x0,v_d(M32(edi,352)));
ecx=0;
x1=S_mulss(x1,v_d(M32(edi+eax*4,356)));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
esi=esi+0x4u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
esi=M32(ebp,20);
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcea30;}
L1dceba2:;
x3=v_d(M32(0x398f930u,0));
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x8u,0);
L1dcebb0:;
x0=v_d(M32(edi,396));
x0=S_addss(x0,v_d(M32(edi,392)));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(edi,392)=x0[0];
if((!(da>db))){goto L1dcebd9;}
L1dcebcd:;
x0=S_subss(x0,x4);
M32(edi,392)=x0[0];
L1dcebd9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi*4);
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dce9b0;}
L1dcebef:;
x1=v_d(M32(0x3990d7cu,0));
L1dcebf7:;
eax=M32(ebp,8);
esi=M32(ebp-0x20u,0);
{u32 t=(edi+388),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(edi,388);
eax=(eax+esi*4);
esi=M32(ebp,12);
M32(ebp,8)=eax;
eax=M32(ebp,24);
eax=M32(eax,0);
eax=eax*edx;
esi=(esi+eax*4);
eax=M32(ebp-0x10u,0);
M32(ebp,12)=esi;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,16);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 t=(edi+388),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
M32(ebp,16)=ecx;
if((fa!=fb)){goto L1dce930;}
L1dcec3e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dcec60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1dcec60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
ebx=(edi+428);

L1dcec80:;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_mulss(x0,v_d(M32(0x398f7b8u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dcec9f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=(ebx+4);
M32(ebx-0x4u,0)=x0[0];
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcec80;}
L1dcecb4:;
ecx=(edi+400);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dceccc;}
L1dcecbe:;
eax=M32(edi,128);
eax=M32(eax,1184);
M32(ecx,0)=eax;
L1dceccc:;
eax=M32(edi,164);
esi=0;
M32(edi,404)=0x0u;
M32(edi,372)=0x0u;
M32(edi,380)=0x0u;
M32(edi,384)=0x0u;
M32(edi,392)=0x0u;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dced33;}
L1dced0b:;

L1dced10:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dced23)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dced3c;}
L1dced27:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dced10;}
L1dced33:;
ecx=edi;
CP(0x1dced3a)g_esp=esp;eax=f_1dce4e0(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
L1dced3c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dced50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dced50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dced5d)g_esp=esp;eax=f_1dce4e0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dced70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dced70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dced8c)g_esp=esp;eax=f_1dce660(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dced90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dced90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcedce;}
L1dceda0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcedbb;}
L1dceda5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dceddb;}
L1dcedaa:;
x0=v_d(M32(ebp,16));
M32(ecx+0x81acu,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcedbb:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx+0x81b4u,0)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dcedce:;
x0=v_d(M32(ebp,16));
M32(ecx+0x81b0u,0)=x0[0];
L1dceddb:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dcedf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcedf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcee45;}
L1dcee03:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcee29;}
L1dcee08:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcee78;}
L1dcee0d:;
eax=M32(ebp,16);
ecx=M32(edx+0x81acu,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcee78;}
L1dcee1f:;
x0=v_d(M32(edx+0x81acu,0));
goto L1dcee5f;
L1dcee29:;
eax=M32(ebp,16);
ecx=M32(edx+0x81b4u,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcee78;}
L1dcee3b:;
x0=v_d(M32(edx+0x81b4u,0));
goto L1dcee5f;
L1dcee45:;
eax=M32(ebp,16);
ecx=M32(edx+0x81b0u,0);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcee78;}
L1dcee57:;
x0=v_d(M32(edx+0x81b0u,0));
L1dcee5f:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dcee75)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dcee78:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcee80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcee80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x27cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(esp,100)=0x2u;
ebx=ecx;
M32(esp,60)=0x0u;
esp-=4;M32(esp,0)=0x2u;
M32(esp,100)=ebx;
M32(esp,48)=eax;
CP(0x1dceeb2)g_esp=esp;eax=f_1dbc330(ecx,0);esp+=8;
ecx=M32(ebx,236);
eax=(esp+120);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1dceec8)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcf05d;}
L1dceed0:;
ecx=(esp+120);
edx=0x2a4fddcu;
esi=(eax+12);

L1dceee0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcf058;}
L1dceeea:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dceee0;}
L1dceef5:;
{u32 a=M32(0x3ef7564u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx,264)=0x1u;
M32(ebx,272)=0x0u;
M32(ebx,268)=0x0u;
if((fa!=fb)){goto L1dcef59;}
L1dcef19:;
eax=M32(0x3ef751cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcef36;}
L1dcef22:;
esp-=4;M32(esp,0)=0x39330c0u;
CP(0x1dcef2d)g_esp=esp;eax=imp_kernel32_LoadLibraryA(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(0x3ef751cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcef4b;}
L1dcef36:;
esp-=4;M32(esp,0)=0x39330acu;
esp-=4;M32(esp,0)=eax;
eax=0;esp+=8;
M32(0x3ef7564u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcef59;}
L1dcef4b:;
eax=0x37u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcef59:;
esp-=4;M32(esp,0)=0x34u;
esi=(ebx+280);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1dcef69)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,236);
esp=esp+0xcu;
M32(ebx,4)=esi;
eax=M32(ecx,0);
edx=M32(eax,8);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dcef80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcf05d;}
L1dcef88:;
ecx=M32(ebx,236);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1dcef95)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcf05d;}
L1dcef9d:;
eax=M32(0x3ef7564u,0);
esi=(ebx+240);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x1dcefaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf04d;}
L1dcefb7:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xdfu;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39330e0u;
esp-=4;M32(esp,0)=0xcu;
CP(0x1dcefd7)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf855;}
L1dcefe1:;
M32(ecx,0)=0x3933174u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x1u;
eax=M32(ebx,236);
M32(ebx,244)=ecx;
M32(ecx,4)=eax;
ecx=M32(esi,0);
{u32 t=M32(ebx,244);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x1dcf012)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=0x800401f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcf087;}
L1dcf019:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
eax=0;esp+=8;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dcf035;}
L1dcf027:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf035:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf03d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3ef7564u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=eax;CP(0x1dcf049)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dcf066;}
L1dcf04d:;
{u32 a=eax,b=0x8007000eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcf85f;}
L1dcf058:;
eax=0x13u;
L1dcf05d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf066:;
ecx=M32(ebx,236);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1dcf075)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcf05d;}
L1dcf079:;
ecx=M32(esi,0);
{u32 t=M32(ebx,244);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,92);CP(0x1dcf087)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dcf087:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf08b:;
ecx=M32(esi,0);
edx=(esp+60);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376ea70u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1dcf09c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf0a0:;
ecx=M32(esp,60);
M32(esp,36)=ecx;
M32(esp,20)=0x0u;
M32(esp,16)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcf0c8;}
L1dcf0bc:;
eax=(ecx+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf0c8:;
eax=M32(ecx,0);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1dcf0d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf2f8;}
L1dcf0db:;
ecx=0;
edi=0;
M32(ebx,248)=ecx;
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dcf1bc;}
L1dcf0ef:;

L1dcf0f0:;
ecx=M32(esp,36);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1dcf100)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf2f8;}
L1dcf108:;
ecx=M32(esp,20);
edx=(esp+32);
M32(esp,32)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1dcf11f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf2f8;}
L1dcf127:;
ecx=M32(esp,20);
edx=(esp+104);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1dcf136)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf2f8;}
L1dcf13e:;
ecx=0x376eaa0u;
edx=(esp+104);
esi=0xcu;

L1dcf150:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcf16f;}
L1dcf156:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dcf150;}
L1dcf161:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,32));
M16(ebx,248)=(u16)eax;
goto L1dcf19d;
L1dcf16f:;
ecx=0x376eab0u;
edx=(esp+104);
esi=0xcu;

L1dcf180:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcf19d;}
L1dcf186:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dcf180;}
L1dcf191:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,32));
M16(ebx,250)=(u16)eax;
L1dcf19d:;
ecx=M32(esp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf1ab;}
L1dcf1a5:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dcf1ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1dcf1ab:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dcf0f0;}
L1dcf1b6:;
esi=(ebx+240);
L1dcf1bc:;
eax=M32(esp,60);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf1c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1dcf1d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf1de:;
ecx=M32(esi,0);
edx=(esp+100);
esp-=4;M32(esp,0)=edx;
edi=(ebx+248);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,32);CP(0x1dcf1f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf1fc:;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(edx,0);
ecx=M32(eax,40);
eax=M16(edi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dcf20c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf214:;
eax=M32(esi,0);
edx=(esp+92);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,56);CP(0x1dcf221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=0;
M32(esp,28)=edx;
{u32 a=M32(esp,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcf37b;}
L1dcf231:;
ecx=M32(esi,0);
esi=(esp+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,72);CP(0x1dcf241)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf249:;
ecx=M32(esp,16);
edx=(esp+36);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1dcf25a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf44c;}
L1dcf262:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x151u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39330e0u;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
CP(0x1dcf284)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf464;}
L1dcf28e:;
edx=M32(esp,16);
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
ecx=M32(edx,0);
{u32 t=M32(ecx,16);CP(0x1dcf29e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf44c;}
L1dcf2a6:;
eax=M32(edi,40);
edx=(edi+44);
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=0xcu;
if((fa<=fb)){eax=M32(esp,44);}
M32(esp,44)=eax;
eax=0x376ea90u;
L1dcf2c3:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcf33b;}
L1dcf2c9:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dcf2c3;}
L1dcf2d4:;
edx=M32(edi,68);
ecx=M32(ebx,4);
eax=M16(edx,14);
eax=eax+0xfffffff8u;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcf41f;}
L1dcf2ea:;
eax=M8(eax+0x1dcf884u,0);
switch(eax){case 0:goto L1dcf306;case 1:goto L1dcf30f;case 2:goto L1dcf318;case 3:goto L1dcf321;case 4:goto L1dcf41f;default:BADJMP(0x1dcf2f1,eax);}
L1dcf2f8:;
eax=0xdu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf306:;
M32(ecx,4)=0x1u;
goto L1dcf328;
L1dcf30f:;
M32(ecx,4)=0x2u;
goto L1dcf328;
L1dcf318:;
M32(ecx,4)=0x3u;
goto L1dcf328;
L1dcf321:;
M32(ecx,4)=0x4u;
L1dcf328:;
eax=M32(ebx,4);
ecx=M16(edx,2);
M32(eax,8)=ecx;
ecx=M32(ebx,4);
eax=M32(edx,4);
M32(ecx,12)=eax;
L1dcf33b:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf345)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1dcf35a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,28);
esi=(ebx+240);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,28)=edx;
{u32 a=edx,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcf231;}
L1dcf373:;
eax=M32(esp,44);
M32(esp,44)=eax;
L1dcf37b:;
ecx=M32(esi,0);
edx=(esp+20);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376ea80u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1dcf38c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf394:;
ecx=M32(esp,20);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
edx=(esp+44);
M32(esp,40)=0x0u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39330ccu;
edx=(esp+48);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1dcf3bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf3c4:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x198u;
ecx=M32(eax,324);
eax=M16(esp,36);
esp-=4;M32(esp,0)=0x39330e0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dcf3e8)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(esp,48)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf85f;}
L1dcf3f6:;
edx=M32(esp,20);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(esp+44);
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39330ccu;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,20);CP(0x1dcf415)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dcf47c;}
L1dcf419:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
goto L1dcf42d;
L1dcf41f:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf429)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
L1dcf42d:;
ecx=M32(0x3cf3208u,0);
L1dcf433:;
ecx=M32(ecx,324);
CP(0x1dcf43e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf44c:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf456)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf464:;
eax=M32(esp,16);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf46e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf47c:;
eax=M32(ebx,4);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M32(esp,84)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1dcf493)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
ebx=edx;
edx=0x3886594bu;
M32(esp,28)=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edi=0x346dc5d6u;
M32(esp,72)=eax;
esi=edx;
eax=ecx;
ecx=0x3886594bu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(esp,64)=edx;
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(esp,28);
edx=0x346dc5d6u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,40)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(esp,64);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,72)=edi;
eax=0;
edi=0x624dd2fu;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,40);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
ebx=0x1a9fbe77u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=11,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=11;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=ecx;
M32(esp,28)=edx;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,40)=ecx;
M32(esp,72)=eax;
esi=edx;
eax=ecx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(esp,64)=edx;
eax=M32(esp,28);
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(esp,28);
edx=0x624dd2fu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(esp,72)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(esp,64);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,104)=edi;
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,72);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
ebx=M32(esp,40);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esp,28);
{u32 b=ecx,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
{u32 n=1,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(0x3cf3208u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp=esp-0x8u;
{u32 n=9,b=eax,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
eax=M32(esp,88);
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
M32(eax,20)=ebx;
ecx=M32(ecx,324);
CP(0x1dcf592)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,20);
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
edx=(esp+44);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x393315cu;
edx=(esp+48);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,20);CP(0x1dcf5b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf5ba:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1b7u;
ecx=M32(eax,324);
eax=M16(esp,36);
esp-=4;M32(esp,0)=0x39330e0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dcf5de)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf85f;}
L1dcf5e8:;
edx=M32(esp,20);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=(esp+44);
ecx=M32(edx,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393315cu;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,20);CP(0x1dcf607)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x3cf3208u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dcf61a;}
L1dcf611:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
goto L1dcf433;
L1dcf61a:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,96);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp=esp-0x8u;
M8(esi,264)=(u8)eax;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1dcf639)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,20);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1dcf648)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcf058;}
L1dcf650:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,16));
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1dcf79c;}
L1dcf65e:;
edx=(u16)eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
M32(esi,268)=edx;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
eax=edx*0x124u;
esp-=4;M32(esp,0)=0x1d7u;
esp-=4;M32(esp,0)=0x39330e0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dcf68c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,272)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf85f;}
L1dcf69a:;
edx=0;
M32(esp,40)=edx;
{u32 a=M32(esi,268),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dcf79c;}
L1dcf6ac:;
eax=0;

L1dcf6b0:;
ebx=eax*0x124u;
edi=(esp+64);
esp-=4;M32(esp,0)=edi;
M32(esp,32)=0x100u;
edi=(esp+32);
esp-=4;M32(esp,0)=edi;
edi=(esp+144);
ebx=ebx+M32(esi,272);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
M32(esp,88)=ebx;
eax=(ebx+36);
M32(ebx,16)=eax;
eax=M32(esp,36);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,32);CP(0x1dcf6eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M16(esp,28);
esp-=4;M32(esp,0)=eax;
eax=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1dcf6fc)g_esp=esp;eax=f_26ceee3(0,0);esp+=4;edx=RG(edx);
eax=M32(esi,4);
esp=esp+0xcu;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1dcf715)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ebx=edx;
ecx=eax;
edx=0xe57a42bdu;
M32(esp,48)=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edi=0xd6bf94d5u;
M32(esp,104)=eax;
esi=edx;
eax=ecx;
ecx=0xe57a42bdu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
M32(esp,80)=edx;
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
ebx=edx;
eax=M32(esp,48);
edx=0xd6bf94d5u;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
esi=M32(esp,96);
M32(esp,48)=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
ecx=M32(esp,80);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
M32(esp,104)=edi;
eax=0;
{u32 b=ecx,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
ecx=M32(esp,48);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=M32(esp,72);
{u32 n=23,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=M32(esp,40);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax,24)=ecx;
eax=(u16)edx;
M32(esp,40)=edx;
{u32 a=eax,b=M32(esi,268);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcf6b0;}
L1dcf79c:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcf7a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,44);
eax=0x10000u;
edi=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
ebx=M32(edi,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcf826;}
L1dcf7be:;
eax=M32(edi,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcf823;}
L1dcf7c7:;
switch(eax){case 0:goto L1dcf7ce;case 1:goto L1dcf7d5;case 2:goto L1dcf7dc;case 3:case 4:goto L1dcf7e3;default:BADJMP(0x1dcf7c7,eax);}
L1dcf7ce:;
edx=0x8u;
goto L1dcf7e8;
L1dcf7d5:;
edx=0x10u;
goto L1dcf7e8;
L1dcf7dc:;
edx=0x18u;
goto L1dcf7e8;
L1dcf7e3:;
edx=0x20u;
L1dcf7e8:;
eax=0;
M32(esp,48)=edx;
{u32 n=3,b=ecx,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
M32(esp,52)=0x0u;
M32(esp,84)=eax;
eax=(esp+48);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
M32(esp,84)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+88);
CP(0x1dcf818)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dcf81c);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(edi,24)=eax;
goto L1dcf826;
L1dcf823:;
M32(edi,24)=ecx;
L1dcf826:;
M32(esi,256)=0x0u;
eax=0;
M32(esi,260)=0x0u;
M32(esi,168)=0x0u;
M32(esi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1dcf855:;
M32(ebx,244)=0x0u;
L1dcf85f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dcf8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcf8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,12)=0x0u;
M64(esp,56)=v_lo64(x0);
M32(esp,32)=0x0u;
M32(esp,28)=0x0u;
M32(esp,24)=0x0u;
esi=(edi+256);
M32(esp,20)=0x0u;
M32(esp,16)=0x0u;
M32(ebx,0)=0x0u;

L1dcf920:;
edx=M32(edi,240);
eax=M32(edx,0);
ecx=M32(eax,28);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
eax=M16(edi,248);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1dcf950)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dcfa40;}
L1dcf95a:;
eax=M32(esp,12);
edx=(esp+16);
esp-=4;M32(esp,0)=edx;
edx=(esp+24);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,28);CP(0x1dcf96e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,276);
esi=M32(esp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dcf983;}
L1dcf97c:;
eax=eax-esi;
goto L1dcfa16;
L1dcf983:;
ecx=esi;
ecx=ecx-eax;
eax=eax+M32(esp,20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dcf995)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,4);
esp=esp+0xcu;
esi=esi-M32(edi,276);
ecx=M32(eax,8);
M32(esp,36)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcfa14;}
L1dcf9ac:;
eax=M32(eax,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcfa12;}
L1dcf9b5:;
switch(eax){case 0:goto L1dcf9bc;case 1:goto L1dcf9c3;case 2:goto L1dcf9ca;case 3:case 4:goto L1dcf9d1;default:BADJMP(0x1dcf9b5,eax);}
L1dcf9bc:;
ecx=0x8u;
goto L1dcf9d6;
L1dcf9c3:;
ecx=0x10u;
goto L1dcf9d6;
L1dcf9ca:;
ecx=0x18u;
goto L1dcf9d6;
L1dcf9d1:;
ecx=0x20u;
L1dcf9d6:;
eax=0;
M32(esp,40)=ecx;
{u32 n=3,b=esi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
ecx=(esp+48);
M32(esp,44)=0x0u;
M32(esp,52)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,56)=esi;
CP(0x1dcfa06)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=M32(esp,36);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dcfa0a);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,0)=eax;
goto L1dcfa14;
L1dcfa12:;
M32(ebx,0)=esi;
L1dcfa14:;
eax=0;
L1dcfa16:;
M32(edi,276)=eax;
eax=M32(esp,12);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcfa26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(edi+256);
if((fa==fb)){goto L1dcf920;}
L1dcfa35:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dcfa40:;
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=0xc00d0bcfu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xdu;
edx=0x10u;
esi=M32(esp,0);esp+=4;
if((fa==fb)){eax=edx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dcfa70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dcfa70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=esi;
{u8 a=M8(esi,264),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcfa99;}
L1dcfa8b:;
eax=0xeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dcfa99:;
ebx=M32(esi,4);
M32(esi,276)=0x0u;
eax=M32(ebx,20);
x1=v_d(M32(ebx,12));
x1=S_cvtdq2ps(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990cf4u,0)));
g_x0=x0;CP(0x1dcfada)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edi=M32(ebp,12);
ecx=eax;
M32(esp,16)=ecx;
eax=(ecx-0x7d0u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dcfb90;}
L1dcfaf1:;
edi=edi-ecx;
eax=(edi+2000);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(esi,276)=eax;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=v_d(M32(ebx,12));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x1);
g_x0=x0;CP(0x1dcfb30)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
edi=eax;
M32(esi,276)=edi;
eax=M32(ebx,8);
M32(esp,12)=eax;
eax=M32(ebx,4);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dcfb7b;}
L1dcfb48:;
switch(eax){case 0:goto L1dcfb4f;case 1:goto L1dcfb56;case 2:goto L1dcfb5d;case 3:case 4:goto L1dcfb64;default:BADJMP(0x1dcfb48,eax);}
L1dcfb4f:;
ebx=0x8u;
goto L1dcfb69;
L1dcfb56:;
ebx=0x10u;
goto L1dcfb69;
L1dcfb5d:;
ebx=0x18u;
goto L1dcfb69;
L1dcfb64:;
ebx=0x20u;
L1dcfb69:;
eax=0;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=ebx;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
edi=eax;
{u32 n=3,b=ecx,a=edi,r;r=(u32)((((u64)b<<32)|a)>>n);edi=r;}
L1dcfb7b:;
edi=edi*M32(esp,12);
M32(esi,276)=edi;
edi=M32(esp,16);
edi=edi+0xfffff830u;
L1dcfb90:;
ebx=0;
edx=0x2710u;

L1dcfba0:;
esi=M32(esi,240);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
ecx=M32(eax,20);
eax=edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1dcfbb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1dcfbdc;}
L1dcfbbc:;
esi=M32(esp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x64u;
edx=0x2710u;
{u32 a=ebx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcfba0;}
L1dcfbce:;
eax=0x31u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1dcfbdc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1dcfc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dcfc00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
CP(0x1dcfc19)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcfc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dcfc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcfc5c;}
L1dcfc3b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcfc55;}
L1dcfc40:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dcfc4e;}
L1dcfc45:;
eax=0x80070057u;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1dcfc4e:;
eax=0x2u;
goto L1dcfc5e;
L1dcfc55:;
eax=0x1u;
goto L1dcfc5e;
L1dcfc5c:;
eax=0;
L1dcfc5e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,4);
CP(0x1dcfc6e)g_esp=esp;eax=f_1db2090(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcfc7c;}
L1dcfc72:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1dcfc7c:;
edx=M32(ebp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcfc9f;}
L1dcfc83:;
ecx=M32(esi,4);
eax=M32(ecx,332);
eax=eax-M32(ecx,344);
M8(ecx,36)=0x0u;
M32(edx,0)=eax;
M32(edx,4)=0x0u;
L1dcfc9f:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcfcb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcfcb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcfcff;}
L1dcfcbb:;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcfcff;}
L1dcfcc1:;
eax=M32(ebp,8);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,4);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1dcfcd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcfcde;}
L1dcfcd4:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcfcde:;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1dcfce8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
M32(esi,8)=eax;
eax=0;
M32(esi,4)=0x2u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcfcff:;
eax=0x80070057u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcfd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1dcfd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=0x29479bcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=0xcu;
L1dcfd24:;
eax=M32(edx,0);
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcfd37;}
L1dcfd2a:;
edx=edx+0x4u;
esi=esi+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dcfd24;}
L1dcfd35:;
goto L1dcfd52;
L1dcfd37:;
edx=0x2947a8cu;
esi=0xcu;
L1dcfd41:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dcfd68;}
L1dcfd47:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1dcfd41;}
L1dcfd52:;
ecx=M32(ebp,8);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1dcfd60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dcfd68:;
edi=M32(esp,0);esp+=4;
eax=0x80004002u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcfd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcfd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dcfda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcfda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1dcfdcb;}
L1dcfdb0:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x3cf3208u,0);
ecx=M32(ecx,324);
CP(0x1dcfdc5)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dcfdcb:;
eax=0xbadu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcfde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dcfde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,268);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcff35;}
L1dcfdf4:;
{u32 a=M32(edi,272),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcff35;}
L1dcfe01:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dcfe40;}
L1dcfe09:;
ebx=0;

L1dcfe10:;
eax=M32(edi,272);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx+eax,16);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx+eax,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,132);CP(0x1dcfe31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=(ebx+292);
{u32 a=esi,b=M32(edi,268);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dcfe10;}
L1dcfe40:;
eax=M32(0x3cf3208u,0);
ebx=M32(edi,272);
esi=M32(eax,324);
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dcfe75;}
L1dcfe5b:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1dcfe75:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dcfe8d;}
L1dcfe85:;
ecx=M32(ebx-0x4u,0);
eax=M32(ebx-0x8u,0);
goto L1dcfea2;
L1dcfe8d:;
ecx=0;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dcfe9c;}
L1dcfe98:;
eax=M32(ebx,0);
goto L1dcfea2;
L1dcfe9c:;
eax=M32(ebx-0x4u,0);
eax=eax&0xfffffffcu;
L1dcfea2:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,448);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcfec7;}
L1dcfeb2:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1dcfec5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1dcfefa;
L1dcfec7:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dcfeed;}
L1dcfed0:;
eax=M32(ebx,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dcfedc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1dcfeeb)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dcfefa;
L1dcfeed:;
ecx=M32(esi,452);
edx=ebx;
CP(0x1dcfefa)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dcfefa:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcff0b;}
L1dcff04:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1dcff0b:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1dcff29;}
L1dcff14:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=ebx;
CP(0x1dcff29)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1dcff29:;
esi=M32(esp,0);esp+=4;
M32(edi,272)=0x0u;
ebx=M32(esp,0);esp+=4;
L1dcff35:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1dcff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dcff51)g_esp=esp;eax=f_1dcee80(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dcff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,240);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcff8d;}
L1dcff71:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,16);CP(0x1dcff77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,240);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,0);
{u32 t=M32(ecx,8);CP(0x1dcff83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,240)=0x0u;
L1dcff8d:;
ecx=M32(esi,244);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dcffa7;}
L1dcff97:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,8);CP(0x1dcff9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,244)=0x0u;
L1dcffa7:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcffb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcffb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,8);
CP(0x1dcffc2)g_esp=esp;eax=f_1dcf8c0(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcffd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1dcffe0)g_esp=esp;eax=f_1dcfa70(ecx,0);esp+=16;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dcfff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dcfff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x1dcffff)g_esp=esp;eax=f_1dcfde0(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}

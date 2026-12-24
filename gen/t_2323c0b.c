#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_a90160(u32,u32);
u32 f_22dcc60(u32,u32);
u32 f_2319d10(u32,u32);
u32 f_2319fc0(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231ae60(u32,u32);
u32 f_231c1b0(u32,u32);
u32 f_232c1a0(u32,u32);
u32 f_2345650(u32,u32);
u32 f_236d210(u32,u32);
u32 f_236dea0(u32,u32);
u32 f_2372af0(u32,u32);
u32 f_2386920(u32,u32);
u32 f_2386b50(u32,u32);
u32 f_2386c90(u32,u32);
u32 f_2386e00(u32,u32);
u32 f_2386f80(u32,u32);
u32 f_23870f0(u32,u32);
u32 f_238c0d0(u32,u32);
u32 f_238cdb0(u32,u32);
u32 f_23a11c0(u32,u32);
u32 f_2448490(u32,u32);
u32 f_26b41d7(u32,u32);
u32 f_26bd17f(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_26d6d70(u32,u32);
u32 f_26d9910(u32,u32);
u32 f_26d9920(u32,u32);
u32 f_26d9930(u32,u32);
u32 f_26d9940(u32,u32);
u32 f_26d99c0(u32,u32);
u32 f_26d9a30(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26dffee(u32,u32);
u32 f_26e03cb(u32,u32);
u32 f_26e0788(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_26e1979(u32,u32);
u32 f_2323c0b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2323c0b:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x128u;
goto L23771d0;
L23771d0:;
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
esp-=4;M32(esp,0)=0x283f040u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x40u,0)=esi;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+esi,24);
eax=M32(eax+esi,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2377218);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,8);
edi=eax;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x3cu,0)=edi;
eax=M32(edx,20);
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23795da;}
L2377234:;
{u32 a=M32(edx,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23795da;}
L237723d:;
eax=M32(edx,12);
ecx=M32(edx,28);
M32(ebp-0x24u,0)=eax;
eax=eax*ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23795da;}
L2377255:;
eax=M32(ebx,16);
ecx=M32(edx,8);
eax=M32(eax,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,12);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x2cu,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
CP(0x2377276)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x2cu,0);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23795d0;}
L2377282:;
eax=M32(ecx,40);
ecx=M32(ecx,36);
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23795d0;}
L2377293:;
eax=M32(ebx,16);
ecx=0x1u;
M32(ebp-0x18u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23772c8;}
L23772a4:;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+esi,24);
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23772bb;}
L23772b6:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23772bb:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=ecx;
L23772c8:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23786b4;}
L23772d6:;
x0=v_q(M64(0x3990480u,0));
x5=(V){0,0,0,0};
x3=v_d(M32(0x399a9d0u,0));
x7=(V){0,0,0,0};
x6=v_d(M32(0x398fe6cu,0));
eax=M32(ebp-0x24u,0);
M64(ebp-0xe8u,0)=v_lo64(x0);
x0=v_d(M32(0x3990f4cu,0));
M32(ebp-0x50u,0)=x3[0];
M32(ebp-0x54u,0)=x5[0];
M64(ebp-0x98u,0)=v_lo64(x7);
M32(ebp-0x5cu,0)=x0[0];
M32(ebp-0x30u,0)=x6[0];
L2377323:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2378d0d;}
L237732c:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23786bb;}
L2377334:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ecx,24);
ecx=M32(ecx,8);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
ecx=ecx*edx;
edx=0;
M32(ebp-0x1cu,0)=edx;
eax=eax+ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2377367);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23795c8;}
L2377371:;
ecx=0;
M32(ebp-0x34u,0)=0x0u;
eax=edi;
M32(ebp-0x20u,0)=ecx;
x0=(V){0,0,0,0};
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(ebp-0x100u,0)=x0;
M32(ebp-0x64u,0)=eax;

L2377390:;
edx=M32(esi-0x30u,0);
x5=x0;
esi=M32(ebx,8);
edx=edx+ecx;
x6=x0;
MV(ebp-0xe0u,0)=x5;
x3=x0;
MV(ebp-0xd0u,0)=x6;
MV(ebp-0xb0u,0)=x3;
x2=x0;
ecx=M32(esi,8);
ecx=ecx*M32(esi,24);
esi=M32(esi,0);
MV(ebp-0x80u,0)=x0;
ecx=ecx*M32(ebp-0x28u,0);
esi=esi+ecx;
ecx=M32(ebp-0x38u,0);
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2377433;}
L23773d5:;
edi=M32(ebp-0x34u,0);
eax=M32(ecx,132);
x5=v_d(M32(eax+edi,0));
eax=M32(ecx,132);
x5=S_shufps(x5,x5,0);
MV(ebp-0xe0u,0)=x5;
x6=v_d(M32(edi+eax,4));
eax=M32(ecx,132);
x6=S_shufps(x6,x6,0);
MV(ebp-0xd0u,0)=x6;
x3=v_d(M32(edi+eax,8));
eax=M32(ecx,132);
x3=S_shufps(x3,x3,0);
MV(ebp-0xb0u,0)=x3;
x2=v_d(M32(edi+eax,12));
edi=M32(ebp-0x3cu,0);
x2=S_shufps(x2,x2,0);
MV(ebp-0x80u,0)=x2;
L2377433:;
eax=0;
M32(ebp-0x58u,0)=eax;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L237757e;}
L2377441:;
eax=0x3u;
L2377446:;
x4=MV(esi,0);
eax=eax+0x4u;
{u32 t=(ebp-0x58u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=v_d(M32(edx,8));
x0=v_d(M32(edx,0));
x1=v_d(M32(edx,4));
x5=MV(esi,16);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x2=S_addps(x2,x3);
x1=S_shufps(x1,x1,0);
x3=v_d(M32(edx,12));
x1=S_mulps(x1,x4);
x0=S_addps(x0,MV(ebp-0xe0u,0));
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x4);
x4=v_d(M32(edx,16));
x1=S_addps(x1,MV(ebp-0xd0u,0));
x4=S_shufps(x4,x4,0);
x3=S_addps(x3,MV(ebp-0x80u,0));
x4=S_mulps(x4,x5);
x6=MV(esi,32);
x7=MV(esi,48);
esi=esi+0x40u;
x4=S_addps(x4,x0);
x0=v_d(M32(edx,20));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x1);
x1=v_d(M32(edx,24));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x5);
x1=S_addps(x1,x2);
x2=v_d(M32(edx,28));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x5=v_d(M32(edx,48));
x5=S_shufps(x5,x5,0);
x5=S_mulps(x5,x7);
x2=S_addps(x2,x3);
x3=v_d(M32(edx,32));
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x6);
x3=S_addps(x3,x4);
x4=v_d(M32(edx,36));
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x6);
x5=S_addps(x5,x3);
x3=v_d(M32(edx,56));
x3=S_shufps(x3,x3,0);
x4=S_addps(x4,x0);
x3=S_mulps(x3,x7);
x0=v_d(M32(edx,40));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x6);
MV(ebp-0xe0u,0)=x5;
x0=S_addps(x0,x1);
x1=v_d(M32(edx,44));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x6);
x6=v_d(M32(edx,52));
x6=S_shufps(x6,x6,0);
x3=S_addps(x3,x0);
x6=S_mulps(x6,x7);
x1=S_addps(x1,x2);
x2=v_d(M32(edx,60));
x2=S_shufps(x2,x2,0);
edx=edx+0x40u;
x2=S_mulps(x2,x7);
x6=S_addps(x6,x4);
x2=S_addps(x2,x1);
MV(ebp-0xd0u,0)=x6;
MV(ebp-0x80u,0)=x2;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2377446;}
L2377574:;
eax=M32(ebp-0x58u,0);
MV(ebp-0xb0u,0)=x3;
L237757e:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23775f2;}
L2377582:;
eax=edi;
edx=edx+0x8u;
eax=eax-M32(ebp-0x58u,0);

L2377590:;
x1=MV(esi,0);
esi=esi+0x10u;
x0=v_d(M32(edx-0x8u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=v_d(M32(edx-0x4u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x6=S_addps(x6,x0);
x0=v_d(M32(edx,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=v_d(M32(edx,4));
x0=S_shufps(x0,x0,0);
edx=edx+0x10u;
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2377590;}
L23775d9:;
MV(ebp-0xd0u,0)=x6;
MV(ebp-0xe0u,0)=x5;
MV(ebp-0xb0u,0)=x3;
MV(ebp-0x80u,0)=x2;
L23775f2:;
eax=M32(ebp-0x38u,0);
ecx=ecx+0x2cu;
x7=MV(0x375c0f0u,0);
x1=MV(0x375c040u,0);
x2=MV(0x375bf50u,0);
edx=M32(eax,40);
x0=MV(0x375c080u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
x3=MV(0x375c070u,0);
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2377a3f;}
L2377628:;
switch(edx){case 0:goto L237762f;case 1:goto L237764a;case 2:goto L2377689;case 3:goto L23776b7;case 4:goto L2377795;case 5:goto L2377a0a;case 6:goto L2377a5f;case 7:goto L2377a73;case 8:goto L2377a9d;case 9:goto L2377ac4;case 10:goto L2377b82;case 11:goto L2377dee;case 12:goto L2377e50;case 13:goto L2377e69;case 14:goto L2377e99;case 15:goto L2377ec5;case 16:goto L2377f98;case 17:goto L237820c;case 18:goto L237827f;case 19:goto L237828e;case 20:goto L23782b4;case 21:goto L23782d6;case 22:goto L237838d;case 23:goto L23785ec;case 24:goto L2378913;case 25:goto L237891e;case 26:goto L2378943;case 27:goto L2378962;case 28:goto L2378a2c;case 29:goto L2378c9d;case 30:goto L2378e67;case 31:goto L2378e72;case 32:goto L2378e97;case 33:goto L2378eb6;case 34:goto L2378f80;case 35:goto L23791f1;case 36:goto L237944b;case 37:goto L2379482;case 38:goto L2379497;case 39:goto L23794af;case 40:goto L23794e8;case 41:goto L237953b;case 42:goto L2379864;case 43:goto L237986f;case 44:goto L2379894;case 45:goto L23798b3;case 46:goto L2379986;case 47:goto L2379c1e;case 48:goto L237a214;case 49:goto L237a21f;case 50:goto L237a245;case 51:goto L237a265;case 52:goto L237a332;case 53:goto L237a5a9;case 54:goto L237a82c;case 55:goto L237a86c;case 56:goto L237a885;case 57:goto L237a89d;case 58:goto L237a8d9;case 59:goto L237a93b;default:BADJMP(0x2377628,edx);}
L237762f:;
x0=(V){0,0,0,0};
eax=ecx;
x5=S_maxps(x5,x0);
x0=MV(0x375c080u,0);
MV(ebp-0xe0u,0)=x5;
goto L2377a51;
L237764a:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
x0=S_minps(x0,x5);
x1=v_d(M32(eax,0));
x2=(V){0,0,0,0};
x1=S_shufps(x1,x1,0);
x2=S_maxps(x2,x5);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ebp-0xe0u,0)=x0;
L237766d:;
x0=MV(0x375c080u,0);
eax=ecx;
x1=MV(0x375c040u,0);
x2=MV(0x375bf50u,0);
goto L2377a51;
L2377689:;
eax=M32(ecx,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x5=S_maxps(x5,x0);
x0=v_d(M32(eax,4));
eax=ecx;
x0=S_shufps(x0,x0,0);
x5=S_minps(x5,x0);
x0=MV(0x375c080u,0);
MV(ebp-0xe0u,0)=x5;
goto L2377a51;
L23776b7:;
x3=(V){0,0,0,0};
x3=S_subps(x3,x5);
x5=MV(0x375c0b0u,0);
x3=S_minps(x3,x1);
x3=S_maxps(x3,x2);
x1=x3;
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x7);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=MV(0x37d63c0u,0);
x1=S_addps(x1,x3);
x1=S_addps(x1,x7);
x1=S_mulps(x1,x2);
x1=S_addps(x1,MV(0x37d63c0u,0));
x0=S_divps(x0,x1);
L237776b:;
x3=MV(0x375c070u,0);
eax=ecx;
x1=MV(0x375c040u,0);
x2=MV(0x375bf50u,0);
MV(ebp-0xe0u,0)=x0;
x0=MV(0x375c080u,0);
goto L2377a58;
L2377795:;
x4=x5;
x6=(V){0,0,0,0};
x4=S_minps(x4,x1);
x4=S_maxps(x4,x2);
x1=x4;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,x0);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x7);
x7=MV(0x37d63c0u,0);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x1=S_cvttps2dq(x1,x2);
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x1=S_paddd(x1,x3);
x1=S_pslld(x1,0x17ull);
x4=S_subps(x4,x0);
x3=x4;
x0=x4;
x3=S_mulps(x3,MV(0x375bfb0u,0));
x0=S_mulps(x0,x4);
x3=S_addps(x3,MV(0x375c1f0u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c010u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c0a0u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c020u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c170u,0));
x3=S_mulps(x3,x0);
x3=S_addps(x3,x4);
x3=S_addps(x3,MV(0x375c0f0u,0));
x3=S_mulps(x3,x1);
x3=S_addps(x3,x7);
x5=x3;
x3=S_maxps(x3,MV(0x375c180u,0));
x5=S_cmpps(x5,x6,2);
x2=x3;
x3=S_psrld(x3,0x17ull);
x2=S_andps(x2,MV(0x375bfc0u,0));
x2=S_orps(x2,MV(0x375c080u,0));
x3=S_psubd(x3,MV(0x375c070u,0));
x1=x2;
x1=S_cmpps(x1,MV(0x375c1e0u,0),1);
x4=S_cvtdq2ps(x4,x3);
x3=x2;
x0=x1;
x3=S_subps(x3,MV(0x375c0f0u,0));
x1=S_andps(x1,x2);
x0=S_andps(x0,MV(0x375c0f0u,0));
x2=MV(0x375bff0u,0);
x4=S_addps(x4,MV(0x375c0f0u,0));
x3=S_addps(x3,x1);
x4=S_subps(x4,x0);
x0=MV(0x375c190u,0);
x2=S_mulps(x2,x3);
x1=x3;
x1=S_mulps(x1,x3);
x2=S_addps(x2,MV(0x375c100u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c000u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c060u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c150u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375bfa0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c240u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c200u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c030u,0));
x2=S_mulps(x2,x3);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375c080u,0));
x0=S_mulps(x0,x4);
x2=S_addps(x2,x0);
x0=MV(0x375c210u,0);
x0=S_mulps(x0,x4);
x2=S_subps(x2,x1);
x2=S_addps(x2,x3);
x2=S_addps(x2,x0);
x2=S_orps(x2,x5);
x5=MV(0x375c0b0u,0);
x2=S_addps(x2,x2);
x6=S_subps(x6,x2);
x6=S_minps(x6,MV(0x375c040u,0));
x6=S_maxps(x6,MV(0x375bf50u,0));
x1=x6;
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x6=S_subps(x6,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x6=S_subps(x6,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=x7;
x1=S_addps(x1,x6);
x6=MV(ebp-0xd0u,0);
x1=S_addps(x1,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x7);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x7);
x7=MV(0x375c0f0u,0);
x0=S_mulps(x0,MV(ebp-0xe0u,0));
goto L237776b;
L2377a0a:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x5);
x1=S_shufps(x1,x1,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x5=S_mulps(x5,x2);
MV(ebp-0xe0u,0)=x5;
goto L237766d;
L2377a3f:;
MV(ebp-0xe0u,0)=x5;
eax=ecx;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2377e22;}
L2377a51:;
x5=MV(0x375c0b0u,0);
L2377a58:;
switch(edx){case 0:goto L2377a5f;case 1:goto L2377a73;case 2:goto L2377a9d;case 3:goto L2377ac4;case 4:goto L2377b82;case 5:goto L2377dee;case 6:goto L2377e50;case 7:goto L2377e69;case 8:goto L2377e99;case 9:goto L2377ec5;case 10:goto L2377f98;case 11:goto L237820c;case 12:goto L237827f;case 13:goto L237828e;case 14:goto L23782b4;case 15:goto L23782d6;case 16:goto L237838d;case 17:goto L23785ec;case 18:goto L2378913;case 19:goto L237891e;case 20:goto L2378943;case 21:goto L2378962;case 22:goto L2378a2c;case 23:goto L2378c9d;case 24:goto L2378e67;case 25:goto L2378e72;case 26:goto L2378e97;case 27:goto L2378eb6;case 28:goto L2378f80;case 29:goto L23791f1;case 30:goto L237944b;case 31:goto L2379482;case 32:goto L2379497;case 33:goto L23794af;case 34:goto L23794e8;case 35:goto L237953b;case 36:goto L2379864;case 37:goto L237986f;case 38:goto L2379894;case 39:goto L23798b3;case 40:goto L2379986;case 41:goto L2379c1e;case 42:goto L237a214;case 43:goto L237a21f;case 44:goto L237a245;case 45:goto L237a265;case 46:goto L237a332;case 47:goto L237a5a9;case 48:goto L237a82c;case 49:goto L237a86c;case 50:goto L237a885;case 51:goto L237a89d;case 52:goto L237a8d9;case 53:goto L237a93b;default:BADJMP(0x2377a58,edx);}
L2377a5f:;
x0=(V){0,0,0,0};
eax=ecx;
x6=S_maxps(x6,x0);
MV(ebp-0xd0u,0)=x6;
goto L2377e34;
L2377a73:;
eax=M32(eax,0);
x0=(V){0,0,0,0};
x0=S_minps(x0,x6);
x1=v_d(M32(eax,0));
x2=(V){0,0,0,0};
x1=S_shufps(x1,x1,0);
eax=ecx;
x2=S_maxps(x2,x6);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ebp-0xd0u,0)=x0;
goto L2377e34;
L2377a9d:;
eax=M32(eax,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x6=S_maxps(x6,x0);
x0=v_d(M32(eax,4));
eax=ecx;
x0=S_shufps(x0,x0,0);
x6=S_minps(x6,x0);
MV(ebp-0xd0u,0)=x6;
goto L2377e34;
L2377ac4:;
x3=(V){0,0,0,0};
eax=ecx;
x3=S_subps(x3,x6);
x6=MV(0x375c070u,0);
x3=S_minps(x3,x1);
x3=S_maxps(x3,x2);
x1=x3;
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x7);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,x6);
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=MV(0x37d63c0u,0);
x1=S_addps(x1,x3);
x1=S_addps(x1,x7);
x1=S_mulps(x1,x2);
x1=S_addps(x1,MV(0x37d63c0u,0));
x0=S_divps(x0,x1);
MV(ebp-0xd0u,0)=x0;
goto L2377e3b;
L2377b82:;
x4=x6;
x6=(V){0,0,0,0};
x4=S_minps(x4,x1);
x4=S_maxps(x4,x2);
x1=x4;
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x7);
x7=MV(0x37d63c0u,0);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x1=S_cvttps2dq(x1,x2);
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x1=S_paddd(x1,x3);
x1=S_pslld(x1,0x17ull);
x4=S_subps(x4,x0);
x3=x4;
x0=x4;
x3=S_mulps(x3,MV(0x375bfb0u,0));
x0=S_mulps(x0,x4);
x3=S_addps(x3,MV(0x375c1f0u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c010u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c0a0u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c020u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c170u,0));
x3=S_mulps(x3,x0);
x3=S_addps(x3,x4);
x3=S_addps(x3,MV(0x375c0f0u,0));
x3=S_mulps(x3,x1);
x3=S_addps(x3,x7);
x5=x3;
x3=S_maxps(x3,MV(0x375c180u,0));
x5=S_cmpps(x5,x6,2);
x2=x3;
x3=S_psrld(x3,0x17ull);
x2=S_andps(x2,MV(0x375bfc0u,0));
x2=S_orps(x2,MV(0x375c080u,0));
x3=S_psubd(x3,MV(0x375c070u,0));
x1=x2;
x1=S_cmpps(x1,MV(0x375c1e0u,0),1);
x4=S_cvtdq2ps(x4,x3);
x3=x2;
x0=x1;
x3=S_subps(x3,MV(0x375c0f0u,0));
x1=S_andps(x1,x2);
x0=S_andps(x0,MV(0x375c0f0u,0));
x4=S_addps(x4,MV(0x375c0f0u,0));
x3=S_addps(x3,x1);
x4=S_subps(x4,x0);
x2=x3;
x1=x3;
x2=S_mulps(x2,MV(0x375bff0u,0));
x1=S_mulps(x1,x3);
x0=x4;
x2=S_addps(x2,MV(0x375c100u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c000u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c060u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c150u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375bfa0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c240u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c200u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c030u,0));
x2=S_mulps(x2,x3);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375c080u,0));
eax=ecx;
x0=S_mulps(x0,MV(0x375c190u,0));
x4=S_mulps(x4,MV(0x375c210u,0));
x2=S_addps(x2,x0);
x2=S_subps(x2,x1);
x2=S_addps(x2,x3);
x2=S_addps(x2,x4);
x4=MV(0x375c080u,0);
x2=S_orps(x2,x5);
x5=MV(0x375c0f0u,0);
x2=S_addps(x2,x2);
x6=S_subps(x6,x2);
x6=S_minps(x6,MV(0x375c040u,0));
x6=S_maxps(x6,MV(0x375bf50u,0));
x1=x6;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,x4);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x6=S_subps(x6,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x6=S_subps(x6,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=x7;
x1=S_addps(x1,x6);
x6=MV(0x375c070u,0);
x1=S_addps(x1,x5);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x7);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x7);
x0=S_mulps(x0,MV(ebp-0xd0u,0));
MV(ebp-0xd0u,0)=x0;
goto L2377e49;
L2377dee:;
eax=M32(eax,0);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=ecx;
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x6);
x1=S_shufps(x1,x1,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x6=S_mulps(x6,x2);
MV(ebp-0xd0u,0)=x6;
goto L2377e34;
L2377e22:;
MV(ebp-0xd0u,0)=x6;
eax=ecx;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2378245;}
L2377e34:;
x6=MV(0x375c070u,0);
L2377e3b:;
x4=MV(0x375c080u,0);
x5=MV(0x375c0f0u,0);
L2377e49:;
switch(edx){case 0:goto L2377e50;case 1:goto L2377e69;case 2:goto L2377e99;case 3:goto L2377ec5;case 4:goto L2377f98;case 5:goto L237820c;case 6:goto L237827f;case 7:goto L237828e;case 8:goto L23782b4;case 9:goto L23782d6;case 10:goto L237838d;case 11:goto L23785ec;case 12:goto L2378913;case 13:goto L237891e;case 14:goto L2378943;case 15:goto L2378962;case 16:goto L2378a2c;case 17:goto L2378c9d;case 18:goto L2378e67;case 19:goto L2378e72;case 20:goto L2378e97;case 21:goto L2378eb6;case 22:goto L2378f80;case 23:goto L23791f1;case 24:goto L237944b;case 25:goto L2379482;case 26:goto L2379497;case 27:goto L23794af;case 28:goto L23794e8;case 29:goto L237953b;case 30:goto L2379864;case 31:goto L237986f;case 32:goto L2379894;case 33:goto L23798b3;case 34:goto L2379986;case 35:goto L2379c1e;case 36:goto L237a214;case 37:goto L237a21f;case 38:goto L237a245;case 39:goto L237a265;case 40:goto L237a332;case 41:goto L237a5a9;case 42:goto L237a82c;case 43:goto L237a86c;case 44:goto L237a885;case 45:goto L237a89d;case 46:goto L237a8d9;case 47:goto L237a93b;default:BADJMP(0x2377e49,edx);}
L2377e50:;
x1=MV(ebp-0xb0u,0);
x0=(V){0,0,0,0};
x1=S_maxps(x1,x0);
MV(ebp-0xb0u,0)=x1;
goto L237825c;
L2377e69:;
eax=M32(eax,0);
x0=(V){0,0,0,0};
x0=S_minps(x0,MV(ebp-0xb0u,0));
x1=v_d(M32(eax,0));
x2=(V){0,0,0,0};
x2=S_maxps(x2,MV(ebp-0xb0u,0));
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(ebp-0xb0u,0)=x0;
goto L237825c;
L2377e99:;
eax=M32(eax,0);
x3=MV(ebp-0xb0u,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x3=S_maxps(x3,x0);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x3=S_minps(x3,x0);
MV(ebp-0xb0u,0)=x3;
goto L237825c;
L2377ec5:;
x3=(V){0,0,0,0};
x6=MV(0x375c080u,0);
x3=S_subps(x3,MV(ebp-0xb0u,0));
x7=MV(0x375c070u,0);
x3=S_minps(x3,MV(0x375c040u,0));
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,x6);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,x7);
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x3=MV(0x37d63c0u,0);
x1=S_addps(x1,x5);
x1=S_mulps(x1,x2);
x1=S_addps(x1,MV(0x37d63c0u,0));
x3=S_divps(x3,x1);
MV(ebp-0xb0u,0)=x3;
goto L237826a;
L2377f98:;
x3=MV(ebp-0xb0u,0);
x3=S_minps(x3,MV(0x375c040u,0));
x7=MV(0x37d63c0u,0);
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,x4);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x1=S_paddd(x1,x6);
x1=S_pslld(x1,0x17ull);
x6=(V){0,0,0,0};
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375c1f0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c010u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c0a0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c020u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c170u,0));
x2=S_mulps(x2,x0);
x2=S_addps(x2,x3);
x2=S_addps(x2,x5);
x2=S_mulps(x2,x1);
x2=S_addps(x2,x7);
x5=x2;
x2=S_maxps(x2,MV(0x375c180u,0));
x5=S_cmpps(x5,x6,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375bfc0u,0));
x2=S_psubd(x2,MV(0x375c070u,0));
x1=S_orps(x1,x4);
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375c0f0u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375c1e0u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x2=MV(0x375bff0u,0);
x3=S_subps(x3,x0);
x0=MV(0x375c190u,0);
x4=S_addps(x4,x1);
x2=S_mulps(x2,x4);
x1=x4;
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375c100u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c000u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c060u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c150u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375bfa0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c240u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c200u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c030u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375c080u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,x0);
x0=MV(0x375c210u,0);
x0=S_mulps(x0,x3);
x3=MV(0x375c040u,0);
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x0);
x2=S_orps(x2,x5);
x5=MV(0x375c0f0u,0);
x2=S_addps(x2,x2);
x6=S_subps(x6,x2);
x6=S_minps(x6,x3);
x6=S_maxps(x6,MV(0x375bf50u,0));
x1=x6;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x6=S_subps(x6,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x6=S_subps(x6,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=x7;
x1=S_addps(x1,x6);
x6=MV(0x375c080u,0);
x1=S_addps(x1,x5);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x7);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x7);
x7=MV(0x375c070u,0);
x0=S_mulps(x0,MV(ebp-0xb0u,0));
MV(ebp-0xb0u,0)=x0;
goto L2378278;
L237820c:;
eax=M32(eax,0);
x0=(V){0,0,0,0};
x3=MV(ebp-0xb0u,0);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
x1=S_shufps(x1,x1,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x3=S_mulps(x3,x2);
MV(ebp-0xb0u,0)=x3;
goto L237825c;
L2378245:;
x3=MV(ebp-0xb0u,0);
MV(ebp-0xb0u,0)=x3;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L237861b;}
L237825c:;
x6=MV(0x375c080u,0);
x7=MV(0x375c070u,0);
L237826a:;
x3=MV(0x375c040u,0);
x5=MV(0x375c0f0u,0);
L2378278:;
switch(edx){case 0:goto L237827f;case 1:goto L237828e;case 2:goto L23782b4;case 3:goto L23782d6;case 4:goto L237838d;case 5:goto L23785ec;case 6:goto L2378913;case 7:goto L237891e;case 8:goto L2378943;case 9:goto L2378962;case 10:goto L2378a2c;case 11:goto L2378c9d;case 12:goto L2378e67;case 13:goto L2378e72;case 14:goto L2378e97;case 15:goto L2378eb6;case 16:goto L2378f80;case 17:goto L23791f1;case 18:goto L237944b;case 19:goto L2379482;case 20:goto L2379497;case 21:goto L23794af;case 22:goto L23794e8;case 23:goto L237953b;case 24:goto L2379864;case 25:goto L237986f;case 26:goto L2379894;case 27:goto L23798b3;case 28:goto L2379986;case 29:goto L2379c1e;case 30:goto L237a214;case 31:goto L237a21f;case 32:goto L237a245;case 33:goto L237a265;case 34:goto L237a332;case 35:goto L237a5a9;case 36:goto L237a82c;case 37:goto L237a86c;case 38:goto L237a885;case 39:goto L237a89d;case 40:goto L237a8d9;case 41:goto L237a93b;default:BADJMP(0x2378278,edx);}
L237827f:;
x4=MV(ebp-0x80u,0);
x0=(V){0,0,0,0};
x4=S_maxps(x4,x0);
goto L237861f;
L237828e:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
x0=S_minps(x0,MV(ebp-0x80u,0));
x1=v_d(M32(eax,0));
x2=(V){0,0,0,0};
x2=S_maxps(x2,MV(ebp-0x80u,0));
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
x4=x0;
goto L237861f;
L23782b4:;
eax=M32(ecx,0);
x4=MV(ebp-0x80u,0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x4=S_maxps(x4,x0);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x4=S_minps(x4,x0);
goto L237861f;
L23782d6:;
x3=(V){0,0,0,0};
x4=MV(0x37d63c0u,0);
x3=S_subps(x3,MV(ebp-0x80u,0));
x3=S_minps(x3,MV(0x375c040u,0));
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,x6);
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x0);
x2=S_paddd(x2,x7);
x2=S_pslld(x2,0x17ull);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x3);
x1=S_addps(x1,x5);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x4);
x4=S_divps(x4,x1);
goto L237861f;
L237838d:;
x4=MV(ebp-0x80u,0);
x4=S_minps(x4,x3);
x4=S_maxps(x4,MV(0x375bf50u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,x6);
x6=(V){0,0,0,0};
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x1=S_cvttps2dq(x1,x2);
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x1=S_paddd(x1,x7);
x7=MV(0x37d63c0u,0);
x1=S_pslld(x1,0x17ull);
x4=S_subps(x4,x0);
x3=x4;
x0=x4;
x3=S_mulps(x3,MV(0x375bfb0u,0));
x0=S_mulps(x0,x4);
x3=S_addps(x3,MV(0x375c1f0u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c010u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c0a0u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c020u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x375c170u,0));
x3=S_mulps(x3,x0);
x3=S_addps(x3,x4);
x3=S_addps(x3,x5);
x3=S_mulps(x3,x1);
x3=S_addps(x3,x7);
x5=x3;
x3=S_maxps(x3,MV(0x375c180u,0));
x5=S_cmpps(x5,x6,2);
x2=x3;
x3=S_psrld(x3,0x17ull);
x2=S_andps(x2,MV(0x375bfc0u,0));
x2=S_orps(x2,MV(0x375c080u,0));
x3=S_psubd(x3,MV(0x375c070u,0));
x1=x2;
x1=S_cmpps(x1,MV(0x375c1e0u,0),1);
x4=S_cvtdq2ps(x4,x3);
x3=x2;
x0=x1;
x3=S_subps(x3,MV(0x375c0f0u,0));
x1=S_andps(x1,x2);
x0=S_andps(x0,MV(0x375c0f0u,0));
x4=S_addps(x4,MV(0x375c0f0u,0));
x3=S_addps(x3,x1);
x4=S_subps(x4,x0);
x2=x3;
x1=x3;
x2=S_mulps(x2,MV(0x375bff0u,0));
x1=S_mulps(x1,x3);
x0=x4;
x2=S_addps(x2,MV(0x375c100u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c000u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c060u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c150u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375bfa0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c240u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c200u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c030u,0));
x2=S_mulps(x2,x3);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375c080u,0));
x0=S_mulps(x0,MV(0x375c190u,0));
x4=S_mulps(x4,MV(0x375c210u,0));
x2=S_addps(x2,x0);
x2=S_subps(x2,x1);
x2=S_addps(x2,x3);
x2=S_addps(x2,x4);
x4=MV(ebp-0x80u,0);
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x6=S_subps(x6,x2);
x6=S_minps(x6,MV(0x375c040u,0));
x6=S_maxps(x6,MV(0x375bf50u,0));
x1=x6;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x6=S_subps(x6,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x6=S_subps(x6,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=x7;
x1=S_addps(x1,x6);
x1=S_addps(x1,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x7);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x7);
x4=S_mulps(x4,x0);
goto L237861f;
L23785ec:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
x4=MV(ebp-0x80u,0);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
x1=S_shufps(x1,x1,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x4=S_mulps(x4,x2);
goto L237861f;
L237861b:;
x4=MV(ebp-0x80u,0);
L237861f:;
eax=M32(ebp-0xb4u,0);
x1=MV(ebp-0xe0u,0);
x2=MV(ebp-0xd0u,0);
x0=MV(ebp-0xb0u,0);
esi=M32(ebp-0x40u,0);
MV(eax,0)=x1;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
MV(eax,16)=x2;
{u32 t=(ebp-0x34u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(eax,32)=x0;
MV(eax,48)=x4;
ecx=M32(ebp-0x20u,0);
eax=eax+0x40u;
ecx=ecx+M32(ebp-0x64u,0);
M32(ebp-0xb4u,0)=eax;
M32(ebp-0x20u,0)=ecx;
eax=M32(esi-0x3cu,0);
x0=MV(ebp-0x100u,0);
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x237867b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2377390;}
L2378687:;
x3=v_d(M32(ebp-0x50u,0));
x5=v_d(M32(ebp-0x54u,0));
L2378691:;
edx=M32(ebp-0x28u,0);
L2378694:;
ecx=M32(ebp-0x18u,0);
L2378697:;
eax=M32(ebp-0x24u,0);
L237869a:;
x6=v_d(M32(ebp-0x30u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x7=v_q(M64(ebp-0x98u,0));
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2377323;}
L23786b4:;
eax=0;
goto L237aa10;
L23786bb:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237869a;}
L23786c0:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=0x0u;
eax=M32(ecx,24);
ecx=M32(ecx,8);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
ecx=ecx*edx;
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2378694;}
L23786f1:;
x0=(V){0,0,0,0};
ecx=0;
MV(ebp-0x110u,0)=x0;
M32(ebp-0x34u,0)=ecx;
L2378700:;
esi=M32(ebx,8);
x5=x0;
edx=M32(eax,88);
x3=x0;
eax=M32(ebp-0x38u,0);
edx=edx+ecx;
x6=x0;
MV(ebp-0x80u,0)=x0;
ecx=M32(esi,8);
x4=x0;
ecx=ecx*M32(esi,24);
esi=M32(esi,0);
MV(ebp-0xb0u,0)=x5;
MV(ebp-0xe0u,0)=x3;
MV(ebp-0xd0u,0)=x6;
ecx=ecx*M32(ebp-0x28u,0);
esi=esi+ecx;
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L237875b;}
L2378745:;
eax=M32(eax,132);
ecx=M32(ebp-0x1cu,0);
x4=v_d(M32(eax+ecx*4,0));
x4=S_shufps(x4,x4,0);
MV(ebp-0x80u,0)=x4;
L237875b:;
eax=0;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L237884b;}
L2378766:;
ecx=(eax+7);

L2378770:;
x3=MV(esi,112);
ecx=ecx+0x8u;
eax=eax+0x8u;
x0=MV(esi,0);
x1=MV(esi,16);
x2=MV(esi,32);
x4=MV(esi,48);
x5=MV(esi,64);
MV(ebp-0x100u,0)=x3;
x3=v_d(M32(edx,0));
x6=MV(esi,80);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x0);
x0=v_d(M32(edx,4));
x7=MV(esi,96);
esi=esi-0xffffff80u;
x0=S_shufps(x0,x0,0);
x3=S_addps(x3,MV(ebp-0x80u,0));
x0=S_mulps(x0,x1);
x1=v_d(M32(edx,8));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x2=v_d(M32(edx,12));
x0=S_addps(x0,MV(ebp-0xb0u,0));
x2=S_shufps(x2,x2,0);
x1=S_addps(x1,MV(ebp-0xe0u,0));
x2=S_mulps(x2,x4);
x4=v_d(M32(edx,16));
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x5);
x5=v_d(M32(edx,20));
x2=S_addps(x2,MV(ebp-0xd0u,0));
x5=S_shufps(x5,x5,0);
x4=S_addps(x4,x3);
x5=S_mulps(x5,x6);
x3=v_d(M32(edx,24));
x6=v_d(M32(edx,28));
edx=edx+0x20u;
x3=S_shufps(x3,x3,0);
x6=S_shufps(x6,x6,0);
x5=S_addps(x5,x0);
x6=S_mulps(x6,MV(ebp-0x100u,0));
x3=S_mulps(x3,x7);
MV(ebp-0x80u,0)=x4;
MV(ebp-0xb0u,0)=x5;
x6=S_addps(x6,x2);
x3=S_addps(x3,x1);
MV(ebp-0xd0u,0)=x6;
MV(ebp-0xe0u,0)=x3;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2378770;}
L237884b:;
ecx=(eax+3);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23788c3;}
L2378852:;
x1=MV(esi,0);
ecx=ecx+0x4u;
eax=eax+0x4u;
x0=v_d(M32(edx,0));
x2=MV(esi,16);
x0=S_shufps(x0,x0,0);
x3=MV(esi,32);
x0=S_mulps(x0,x1);
x4=MV(esi,48);
esi=esi+0x40u;
x0=S_addps(x0,MV(ebp-0x80u,0));
MV(ebp-0x80u,0)=x0;
x0=v_d(M32(edx,4));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x5=S_addps(x5,x0);
x0=v_d(M32(edx,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x3);
x3=MV(ebp-0xe0u,0);
x3=S_addps(x3,x0);
x0=v_d(M32(edx,12));
x0=S_shufps(x0,x0,0);
edx=edx+0x10u;
x0=S_mulps(x0,x4);
MV(ebp-0xe0u,0)=x3;
x6=S_addps(x6,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2378852;}
L23788bf:;
x4=MV(ebp-0x80u,0);
L23788c3:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23788ec;}
L23788c7:;
ecx=edi;
ecx=ecx-eax;

L23788d0:;
x0=MV(esi,0);
esi=esi+0x10u;
x1=v_d(M32(edx,0));
edx=edx+0x4u;
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x4=S_addps(x4,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23788d0;}
L23788ec:;
ecx=M32(ebp-0x38u,0);
x6=S_addps(x6,x3);
x5=S_addps(x5,x4);
eax=M32(ecx,40);
{u32 a=eax;u32 r=a-1;eax=r;}
x6=S_addps(x6,x5);
MV(ebp-0xd0u,0)=x6;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2378cca;}
L237890c:;
switch(eax){case 0:goto L2378913;case 1:goto L237891e;case 2:goto L2378943;case 3:goto L2378962;case 4:goto L2378a2c;case 5:goto L2378c9d;case 6:goto L2378e67;case 7:goto L2378e72;case 8:goto L2378e97;case 9:goto L2378eb6;case 10:goto L2378f80;case 11:goto L23791f1;case 12:goto L237944b;case 13:goto L2379482;case 14:goto L2379497;case 15:goto L23794af;case 16:goto L23794e8;case 17:goto L237953b;case 18:goto L2379864;case 19:goto L237986f;case 20:goto L2379894;case 21:goto L23798b3;case 22:goto L2379986;case 23:goto L2379c1e;case 24:goto L237a214;case 25:goto L237a21f;case 26:goto L237a245;case 27:goto L237a265;case 28:goto L237a332;case 29:goto L237a5a9;case 30:goto L237a82c;case 31:goto L237a86c;case 32:goto L237a885;case 33:goto L237a89d;case 34:goto L237a8d9;case 35:goto L237a93b;default:BADJMP(0x237890c,eax);}
L2378913:;
x0=(V){0,0,0,0};
x6=S_maxps(x6,x0);
goto L2378cca;
L237891e:;
eax=M32(ecx,44);
x0=(V){0,0,0,0};
x0=S_minps(x0,x6);
x1=v_d(M32(eax,0));
x2=(V){0,0,0,0};
x1=S_shufps(x1,x1,0);
x2=S_maxps(x2,x6);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
x6=x0;
goto L2378cca;
L2378943:;
eax=M32(ecx,44);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x6=S_maxps(x6,x0);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x6=S_minps(x6,x0);
goto L2378cca;
L2378962:;
x4=(V){0,0,0,0};
x4=S_subps(x4,x6);
x6=MV(0x37d63c0u,0);
x4=S_minps(x4,MV(0x375c040u,0));
x4=S_maxps(x4,MV(0x375bf50u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,MV(0x37d63c0u,0));
x6=S_divps(x6,x1);
goto L2378cca;
L2378a2c:;
x3=x6;
x6=(V){0,0,0,0};
x3=S_minps(x3,MV(0x375c040u,0));
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x1=S_paddd(x1,MV(0x375c070u,0));
x1=S_pslld(x1,0x17ull);
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375c1f0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c010u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c0a0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c020u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c170u,0));
x2=S_mulps(x2,x0);
x2=S_addps(x2,x3);
x2=S_addps(x2,MV(0x375c0f0u,0));
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x5=x2;
x2=S_maxps(x2,MV(0x375c180u,0));
x5=S_cmpps(x5,x6,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375bfc0u,0));
x2=S_psubd(x2,MV(0x375c070u,0));
x1=S_orps(x1,MV(0x375c080u,0));
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375c0f0u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375c1e0u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x3=S_subps(x3,x0);
x4=S_addps(x4,x1);
x0=x3;
x0=S_mulps(x0,MV(0x375c190u,0));
x2=x4;
x1=x4;
x2=S_mulps(x2,MV(0x375bff0u,0));
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375c100u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c000u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c060u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c150u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375bfa0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c240u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c200u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c030u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375c080u,0));
x2=S_addps(x2,x0);
x3=S_mulps(x3,MV(0x375c210u,0));
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x3);
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x6=S_subps(x6,x2);
x6=S_minps(x6,MV(0x375c040u,0));
x6=S_maxps(x6,MV(0x375bf50u,0));
x1=x6;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x6=S_subps(x6,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x6=S_subps(x6,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x6);
x6=MV(ebp-0xd0u,0);
x1=S_addps(x1,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x6=S_mulps(x6,x0);
goto L2378cca;
L2378c9d:;
eax=M32(ecx,44);
x1=x6;
x0=(V){0,0,0,0};
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
x2=S_shufps(x2,x2,0);
x1=S_addps(x1,x2);
x1=S_maxps(x1,x0);
x1=S_minps(x1,MV(0x37d63c0u,0));
x6=S_mulps(x6,x1);
L2378cca:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x1cu,0);
x0=MV(ebp-0x110u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
MV(eax,0)=x6;
eax=eax+0x10u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=eax;
eax=(edi*4);
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x34u,0);
if(((i32)fa<(i32)fb)){goto L2378700;}
L2378d08:;
goto L2378687;
L2378d0d:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237869a;}
L2378d16:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2379267;}
L2378d1f:;
ecx=M32(ebp-0x2cu,0);
eax=M32(ecx,24);
ecx=M32(ecx,8);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
ecx=ecx*edx;
edx=0;
M32(ebp-0x34u,0)=edx;
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(esi-0x3cu,0);
ecx=M32(eax,4);
eax=M32(ecx+esi,24);
ecx=ecx+esi;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x18u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2378d50);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23795c8;}
L2378d5a:;
ecx=0;
M32(ebp-0x1cu,0)=0x0u;
eax=edi;
M32(ebp-0xb4u,0)=ecx;
x0=(V){0,0,0,0};
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(ebp-0x100u,0)=x0;
M32(ebp-0x64u,0)=eax;

L2378d80:;
edx=M32(esi-0x30u,0);
x6=x0;
esi=M32(ebx,8);
edx=edx+ecx;
eax=M32(ebp-0x38u,0);
MV(ebp-0x80u,0)=x0;
ecx=M32(esi,8);
ecx=ecx*M32(esi,24);
esi=M32(esi,0);
ecx=ecx*M32(ebp-0x28u,0);
esi=esi+ecx;
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2378db8;}
L2378da7:;
eax=M32(eax,132);
ecx=M32(ebp-0x1cu,0);
x6=MV(eax+ecx,0);
MV(ebp-0x80u,0)=x6;
L2378db8:;
ecx=0;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2378e20;}
L2378dbf:;
eax=(ecx+3);
L2378dc2:;
x1=v_d(M32(esi,0));
eax=eax+0x4u;
x0=MV(edx,0);
ecx=ecx+0x4u;
x2=v_d(M32(esi,4));
x3=v_d(M32(esi,8));
x4=v_d(M32(esi,12));
esi=esi+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x1=MV(edx,16);
x2=S_shufps(x2,x2,0);
x0=S_addps(x0,x6);
x1=S_mulps(x1,x2);
x6=MV(edx,48);
x3=S_shufps(x3,x3,0);
x1=S_addps(x1,x0);
x4=S_shufps(x4,x4,0);
x0=MV(edx,32);
edx=edx+0x40u;
x6=S_mulps(x6,x4);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x1);
x6=S_addps(x6,x0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2378dc2;}
L2378e1c:;
MV(ebp-0x80u,0)=x6;
L2378e20:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2378e50;}
L2378e24:;
eax=edi;
eax=eax-ecx;

L2378e30:;
x1=v_d(M32(esi,0));
esi=esi+0x4u;
x0=MV(edx,0);
edx=edx+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x6=S_addps(x6,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2378e30;}
L2378e4c:;
MV(ebp-0x80u,0)=x6;
L2378e50:;
ecx=M32(ebp-0x38u,0);
eax=M32(ecx,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L237921b;}
L2378e60:;
switch(eax){case 0:goto L2378e67;case 1:goto L2378e72;case 2:goto L2378e97;case 3:goto L2378eb6;case 4:goto L2378f80;case 5:goto L23791f1;case 6:goto L237944b;case 7:goto L2379482;case 8:goto L2379497;case 9:goto L23794af;case 10:goto L23794e8;case 11:goto L237953b;case 12:goto L2379864;case 13:goto L237986f;case 14:goto L2379894;case 15:goto L23798b3;case 16:goto L2379986;case 17:goto L2379c1e;case 18:goto L237a214;case 19:goto L237a21f;case 20:goto L237a245;case 21:goto L237a265;case 22:goto L237a332;case 23:goto L237a5a9;case 24:goto L237a82c;case 25:goto L237a86c;case 26:goto L237a885;case 27:goto L237a89d;case 28:goto L237a8d9;case 29:goto L237a93b;default:BADJMP(0x2378e60,eax);}
L2378e67:;
x0=(V){0,0,0,0};
x6=S_maxps(x6,x0);
goto L237921b;
L2378e72:;
eax=M32(ecx,44);
x0=(V){0,0,0,0};
x0=S_minps(x0,x6);
x1=v_d(M32(eax,0));
x2=(V){0,0,0,0};
x1=S_shufps(x1,x1,0);
x2=S_maxps(x2,x6);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
x6=x0;
goto L237921b;
L2378e97:;
eax=M32(ecx,44);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x6=S_maxps(x6,x0);
x0=v_d(M32(eax,4));
x0=S_shufps(x0,x0,0);
x6=S_minps(x6,x0);
goto L237921b;
L2378eb6:;
x4=(V){0,0,0,0};
x4=S_subps(x4,x6);
x6=MV(0x37d63c0u,0);
x4=S_minps(x4,MV(0x375c040u,0));
x4=S_maxps(x4,MV(0x375bf50u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,MV(0x37d63c0u,0));
x6=S_divps(x6,x1);
goto L237921b;
L2378f80:;
x3=x6;
x6=(V){0,0,0,0};
x3=S_minps(x3,MV(0x375c040u,0));
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x1=S_cvttps2dq(x1,x2);
x3=S_subps(x3,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x1=S_paddd(x1,MV(0x375c070u,0));
x1=S_pslld(x1,0x17ull);
x3=S_subps(x3,x0);
x2=x3;
x0=x3;
x2=S_mulps(x2,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x2=S_addps(x2,MV(0x375c1f0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c010u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c0a0u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c020u,0));
x2=S_mulps(x2,x3);
x2=S_addps(x2,MV(0x375c170u,0));
x2=S_mulps(x2,x0);
x2=S_addps(x2,x3);
x2=S_addps(x2,MV(0x375c0f0u,0));
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x5=x2;
x2=S_maxps(x2,MV(0x375c180u,0));
x5=S_cmpps(x5,x6,2);
x1=x2;
x2=S_psrld(x2,0x17ull);
x1=S_andps(x1,MV(0x375bfc0u,0));
x2=S_psubd(x2,MV(0x375c070u,0));
x1=S_orps(x1,MV(0x375c080u,0));
x3=S_cvtdq2ps(x3,x2);
x2=MV(0x375c0f0u,0);
x4=x1;
x4=S_cmpps(x4,MV(0x375c1e0u,0),1);
x3=S_addps(x3,x2);
x0=x4;
x4=S_andps(x4,x1);
x1=S_subps(x1,x2);
x0=S_andps(x0,x2);
x2=MV(0x375bff0u,0);
x3=S_subps(x3,x0);
x0=MV(0x375c190u,0);
x4=S_addps(x4,x1);
x0=S_mulps(x0,x3);
x2=S_mulps(x2,x4);
x1=x4;
x1=S_mulps(x1,x4);
x2=S_addps(x2,MV(0x375c100u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c000u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c060u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c150u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375bfa0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c240u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c200u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c030u,0));
x2=S_mulps(x2,x4);
x2=S_mulps(x2,x1);
x1=S_mulps(x1,MV(0x375c080u,0));
x2=S_addps(x2,x0);
x0=MV(0x375c210u,0);
x0=S_mulps(x0,x3);
x2=S_subps(x2,x1);
x2=S_addps(x2,x4);
x2=S_addps(x2,x0);
x2=S_orps(x2,x5);
x2=S_addps(x2,x2);
x6=S_subps(x6,x2);
x6=S_minps(x6,MV(0x375c040u,0));
x6=S_maxps(x6,MV(0x375bf50u,0));
x1=x6;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x375c050u,0));
x6=S_subps(x6,x0);
x0=x2;
x0=S_mulps(x0,MV(0x375c0d0u,0));
x2=S_cvttps2dq(x2,x2);
x6=S_subps(x6,x0);
x2=S_paddd(x2,MV(0x375c070u,0));
x2=S_pslld(x2,0x17ull);
x1=x6;
x0=x6;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x1=S_addps(x1,x6);
x6=MV(ebp-0x80u,0);
x1=S_addps(x1,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x1=S_addps(x1,x2);
x0=S_divps(x0,x1);
x0=S_addps(x0,x0);
x0=S_subps(x0,x2);
x6=S_mulps(x6,x0);
goto L237921b;
L23791f1:;
eax=M32(ecx,44);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x6);
x1=S_shufps(x1,x1,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x6=S_mulps(x6,x2);
L237921b:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x40u,0);
{u32 t=(ebp-0x34u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x1cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(eax,0)=x6;
ecx=M32(ebp-0xb4u,0);
eax=eax+0x10u;
ecx=ecx+M32(ebp-0x64u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0xb4u,0)=ecx;
eax=M32(esi-0x3cu,0);
x0=MV(ebp-0x100u,0);
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x38u,0)=eax;
eax=M32(eax,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2379256);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2378d80;}
L2379262:;
goto L2378687;
L2379267:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237869a;}
L2379270:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=0x0u;
eax=M32(ecx,24);
ecx=M32(ecx,8);
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
eax=M32(eax,0);
ecx=ecx*edx;
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x34u,0)=eax;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2378694;}
L23792a5:;
x0=(V){0,0,0,0};
ecx=0;
MV(ebp-0x110u,0)=x0;
M32(ebp-0x58u,0)=ecx;
L23792b4:;
esi=M32(ebx,8);
x2=x5;
edx=M32(eax,88);
eax=M32(ebp-0x34u,0);
edx=edx+ecx;
ecx=M32(esi,8);
ecx=ecx*M32(esi,24);
esi=M32(esi,0);
ecx=ecx*M32(ebp-0x28u,0);
esi=esi+ecx;
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23792e5;}
L23792d7:;
eax=M32(eax,132);
ecx=M32(ebp-0x38u,0);
x2=v_d(M32(eax+ecx*4,0));
L23792e5:;
ecx=0;
x4=x0;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L237930e;}
L23792ef:;
eax=(ecx+3);
L23792f2:;
x1=MV(esi,0);
eax=eax+0x4u;
esi=esi+0x10u;
x0=MV(edx,0);
edx=edx+0x10u;
ecx=ecx+0x4u;
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23792f2;}
L237930e:;
eax=edi;
eax=eax-ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2379415;}
L237931a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L237938c;}
L237931f:;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L237932b;}
L2379326:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L237932b:;
M32(ebp-0x1cu,0)=edi;
x3=(V){0,0,0,0};
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x5=(V){0,0,0,0};
eax=M32(ebp-0x1cu,0);

L2379340:;
x0=MV(edx,0);
ecx=ecx+0x8u;
x1=MV(esi,0);
x1=S_mulps(x1,x0);
x0=MV(edx,16);
edx=edx+0x20u;
x3=S_addps(x3,x1);
x1=MV(esi,16);
esi=esi+0x20u;
x1=S_mulps(x1,x0);
x5=S_addps(x5,x1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2379340;}
L2379367:;
x3=S_addps(x3,x5);
x5=v_d(M32(ebp-0x54u,0));
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x3=v_d(M32(ebp-0x50u,0));
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
L237938c:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2379415;}
L2379394:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23793f5;}
L237939d:;
eax=edi;
eax=eax-ecx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+eax*4);

L23793b0:;
x0=v_d(M32(esi,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
x1=v_d(M32(esi,4));
x1=S_mulss(x1,v_d(M32(edx,4)));
x0=S_addss(x0,x2);
x2=v_d(M32(esi,12));
x2=S_mulss(x2,v_d(M32(edx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,v_d(M32(edx,8)));
esi=esi+0x10u;
edx=edx+0x10u;
x0=S_addss(x0,x1);
x2=S_addss(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23793b0;}
L23793f1:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2379415;}
L23793f5:;
eax=edi;
esi=esi-edx;
eax=eax-ecx;

L2379400:;
x0=v_d(M32(edx+esi,0));
x0=S_mulss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L2379400;}
L2379415:;
ecx=M32(ebp-0x34u,0);
x1=x4;
x1=S_movhlps(x1,x4);
x1=S_addps(x1,x4);
eax=M32(ecx,40);
{u32 a=eax;u32 r=a-1;eax=r;}
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
MV(ebp-0x100u,0)=x1;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L237957a;}
L2379444:;
switch(eax){case 0:goto L237944b;case 1:goto L2379482;case 2:goto L2379497;case 3:goto L23794af;case 4:goto L23794e8;case 5:goto L237953b;case 6:goto L2379864;case 7:goto L237986f;case 8:goto L2379894;case 9:goto L23798b3;case 10:goto L2379986;case 11:goto L2379c1e;case 12:goto L237a214;case 13:goto L237a21f;case 14:goto L237a245;case 15:goto L237a265;case 16:goto L237a332;case 17:goto L237a5a9;case 18:goto L237a82c;case 19:goto L237a86c;case 20:goto L237a885;case 21:goto L237a89d;case 22:goto L237a8d9;case 23:goto L237a93b;default:BADJMP(0x2379444,eax);}
L237944b:;
x0=(V){0,0,0,0};
esp=esp-0x10u;
x0=S_cvtss2sd(x0,x1);
M64(esp,8)=v_lo64(x7);
M64(esp,0)=v_lo64(x0);
CP(0x2379465)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x6=v_d(M32(ebp-0x30u,0));
esp=esp+0x10u;
x7=v_q(M64(ebp-0x98u,0));
MF(ebp-0x64u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x64u,0));
goto L237957a;
L2379482:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L237957a;}
L237948b:;
eax=M32(ecx,44);
x1=S_mulss(x1,v_d(M32(eax,0)));
goto L237957a;
L2379497:;
eax=M32(ecx,44);
x0=v_d(M32(eax,0));
x0=S_maxss(x0,x1);
x0=S_minss(x0,v_d(M32(eax,4)));
x1=x0;
goto L237957a;
L23794af:;
x1=S_xorps(x1,x3);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x23794be)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(ebp-0xe8u,0)));
x1=v_q(M64(ebp-0xe8u,0));
x6=v_d(M32(ebp-0x30u,0));
x7=v_q(M64(ebp-0x98u,0));
x1=S_divsd(x1,x0);
x1=S_cvtpd2ps(x1,x1);
goto L237957a;
L23794e8:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x23794f4)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(ebp-0xe8u,0)));
g_x0=x0;g_x2=x2;CP(0x2379501)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x68u,0)=v_lo64(x0);
fp_push(MD(ebp-0x68u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x237950e)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=MV(ebp-0x100u,0);
x1=(V){0,0,0,0};
x6=v_d(M32(ebp-0x30u,0));
x7=v_q(M64(ebp-0x98u,0));
x1=S_cvtss2sd(x1,x2);
MD(ebp-0x68u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x68u,0));
x0=S_mulsd(x0,x1);
x1=S_cvtpd2ps(x1,x0);
goto L237957a;
L237953b:;
eax=M32(ecx,44);
x3=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(eax,0));
x3=S_divss(x3,x2);
x4=v_d(M32(eax,4));
x3=S_mulss(x3,x4);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L237955e;}
L2379559:;
x1=x5;
goto L237957a;
L237955e:;
x0=x6;
x0=S_divss(x0,x2);
x0=S_addss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L237957a;}
L237956e:;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x4);
x1=S_mulss(x1,x2);
L237957a:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x38u,0);
x0=MV(ebp-0x110u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x5=v_d(M32(ebp-0x54u,0));
M32(eax,0)=x1[0];
eax=eax+0x4u;
x3=v_d(M32(ebp-0x50u,0));
M32(ebp-0x20u,0)=eax;
eax=(edi*4);
{u32 t=(ebp-0x58u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi-0x3cu,0);
M32(ebp-0x38u,0)=ecx;
eax=M32(eax,4);
eax=eax+esi;
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=M32(eax,24);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x58u,0);
if(((i32)fa<(i32)fb)){goto L23792b4;}
L23795c3:;
goto L2378691;
L23795c8:;
edx=M32(ebp-0x28u,0);
goto L2378697;
L23795d0:;
eax=0xffffff9cu;
goto L237aa10;
L23795da:;
eax=M32(edx,0);
M32(ebp-0x13cu,0)=eax;
ecx=M32(edx,4);
M32(ebp-0x138u,0)=ecx;
eax=M32(edx,8);
M32(ebp-0x134u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x130u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x12cu,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x128u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x124u,0)=eax;
eax=M32(edx,28);
M32(ebp-0x120u,0)=eax;
eax=M32(edx,32);
M32(ebp-0x11cu,0)=eax;
eax=M32(edx,36);
M32(ebp-0x118u,0)=eax;
eax=M32(edx,40);
M32(ebp-0x114u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2379642;}
L2379640:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L2379642:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23796a2;}
L237964f:;
eax=M32(ebx,16);
edi=(ebp-0x198u);
esp-=4;M32(esp,0)=edi;
edi=(ebp-0x13cu);
esp-=4;M32(esp,0)=edi;
x0=MV(eax,0);
esp-=4;M32(esp,0)=edx;
MV(ebp-0x198u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x188u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x178u,0)=x0;
x0=v_q(M64(eax,48));
M64(ebp-0x168u,0)=v_lo64(x0);
eax=M32(eax,12);
M32(ebp-0x190u,0)=eax;
ecx=M32(esi-0x38u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x237969f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x3cu,0);
L23796a2:;
eax=M32(ebx,16);
ecx=0x1u;
M32(ebp-0x14u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23796d7;}
L23796b3:;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
ecx=M32(eax+esi,24);
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23796ca;}
L23796c5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23796ca:;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0xfffffffdu;
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;
L23796d7:;
eax=M32(ebp-0x134u,0);
edx=0;
{u32 d=M32(ebp-0x130u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x23796df);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax*ecx;
ecx=M32(ebx,16);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+esi,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23796ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x237970a)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L237a9c2;}
L2379716:;
eax=M32(ecx,40);
ecx=M32(ecx,36);
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L237a9c2;}
L2379727:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2379c8f;}
L2379733:;
eax=M32(esi-0x3cu,0);
M32(ebp-0x3cu,0)=0x0u;
ecx=M32(eax,4);
eax=M32(ecx+esi,24);
ecx=ecx+esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x20u,0)=ecx;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L237a9be;}
L237975a:;
x0=(V){0,0,0,0};
edx=0;
MV(ebp-0x110u,0)=x0;
M32(ebp-0x14u,0)=edx;

L2379770:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=x0;
x5=x0;
MV(ebp-0x80u,0)=x2;
x7=x0;
x6=x0;
if((fa==fb)){goto L2379790;}
L2379786:;
eax=M32(ecx,132);
x5=MV(eax+edx,0);
L2379790:;
ecx=M32(esi-0x28u,0);
edx=0;
ecx=ecx*M32(esi-0x18u,0);
eax=M32(esi-0x30u,0);
M32(ebp-0x30u,0)=edx;
ecx=ecx*M32(ebp-0x3cu,0);
eax=eax+ecx;
ecx=M32(ebp-0x13cu,0);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2379818;}
L23797b0:;
edx=0x3u;
L23797b5:;
x1=v_d(M32(ecx,0));
edx=edx+0x4u;
x0=MV(eax,0);
{u32 t=(ebp-0x30u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=v_d(M32(ecx,4));
x3=v_d(M32(ecx,8));
x4=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x5=S_addps(x5,x0);
x0=MV(eax,16);
x0=S_mulps(x0,x2);
x2=MV(eax,32);
x7=S_addps(x7,x0);
x2=S_mulps(x2,x3);
x0=MV(eax,48);
eax=eax+0x40u;
x0=S_mulps(x0,x4);
x2=S_addps(x2,MV(ebp-0x80u,0));
x6=S_addps(x6,x0);
MV(ebp-0x80u,0)=x2;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23797b5;}
L2379815:;
edx=M32(ebp-0x30u,0);
L2379818:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237983d;}
L237981c:;
edx=edi;
edx=edx-M32(ebp-0x30u,0);
L2379821:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x1=MV(eax,0);
eax=eax+0x10u;
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2379821;}
L237983d:;
ecx=M32(ebp-0x20u,0);
x6=S_addps(x6,x2);
x7=S_addps(x7,x5);
eax=M32(ecx,40);
{u32 a=eax;u32 r=a-1;eax=r;}
x7=S_addps(x7,x6);
MV(ebp-0x100u,0)=x7;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2379c48;}
L237985d:;
switch(eax){case 0:goto L2379864;case 1:goto L237986f;case 2:goto L2379894;case 3:goto L23798b3;case 4:goto L2379986;case 5:goto L2379c1e;case 6:goto L237a214;case 7:goto L237a21f;case 8:goto L237a245;case 9:goto L237a265;case 10:goto L237a332;case 11:goto L237a5a9;case 12:goto L237a82c;case 13:goto L237a86c;case 14:goto L237a885;case 15:goto L237a89d;case 16:goto L237a8d9;case 17:goto L237a93b;default:BADJMP(0x237985d,eax);}
L2379864:;
x0=(V){0,0,0,0};
x7=S_maxps(x7,x0);
goto L2379c48;
L237986f:;
eax=M32(ecx,44);
x1=(V){0,0,0,0};
x1=S_minps(x1,x7);
x2=v_d(M32(eax,0));
x0=(V){0,0,0,0};
x0=S_maxps(x0,x7);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x1);
x7=x0;
x7=S_addps(x7,x2);
goto L2379c48;
L2379894:;
eax=M32(ecx,44);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x7=S_maxps(x7,x1);
x0=S_shufps(x0,x0,0);
x7=S_minps(x7,x0);
goto L2379c48;
L23798b3:;
x5=(V){0,0,0,0};
x5=S_subps(x5,x7);
x7=MV(0x37d63c0u,0);
x5=S_minps(x5,MV(0x375c040u,0));
x5=S_maxps(x5,MV(0x375bf50u,0));
x1=x5;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x4=S_cvtdq2ps(x4,x0);
x1=S_cmpps(x1,x4,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x4=S_subps(x4,x1);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375c050u,0));
x0=S_mulps(x0,MV(0x375c0d0u,0));
x5=S_subps(x5,x1);
x5=S_subps(x5,x0);
x0=MV(0x375c0a0u,0);
x1=x5;
x2=x5;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x2=S_mulps(x2,x5);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x5);
x0=S_addps(x0,x1);
x1=MV(0x375c020u,0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(0x375c170u,0);
x1=S_mulps(x1,x5);
x0=S_addps(x0,x1);
x0=S_mulps(x0,x2);
x5=S_addps(x5,x0);
x0=S_cvttps2dq(x0,x4);
x5=S_addps(x5,MV(0x375c0f0u,0));
x0=S_paddd(x0,MV(0x375c070u,0));
x0=S_pslld(x0,0x17ull);
x0=S_mulps(x0,x5);
x0=S_addps(x0,MV(0x37d63c0u,0));
x7=S_divps(x7,x0);
goto L2379c48;
L2379986:;
x3=x7;
x5=MV(0x375c0f0u,0);
x3=S_minps(x3,MV(0x375c040u,0));
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,x5);
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375c050u,0));
x0=S_mulps(x0,MV(0x375c0d0u,0));
x3=S_subps(x3,x1);
x1=MV(0x375bfb0u,0);
x3=S_subps(x3,x0);
x1=S_mulps(x1,x3);
x0=x3;
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x2);
x2=MV(0x37d63c0u,0);
x1=S_addps(x1,x3);
x0=S_paddd(x0,MV(0x375c070u,0));
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,x5);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=(V){0,0,0,0};
x7=x2;
x2=S_maxps(x2,MV(0x375c180u,0));
x7=S_cmpps(x7,x0,2);
x6=x2;
x2=S_psrld(x2,0x17ull);
x6=S_andps(x6,MV(0x375bfc0u,0));
x6=S_orps(x6,MV(0x375c080u,0));
x2=S_psubd(x2,MV(0x375c070u,0));
x0=x6;
x0=S_cmpps(x0,MV(0x375c1e0u,0),1);
x1=x0;
x0=S_andps(x0,x5);
x1=S_andps(x1,x6);
x6=S_subps(x6,MV(0x375c0f0u,0));
x5=S_cvtdq2ps(x5,x2);
x6=S_addps(x6,x1);
x1=MV(0x375c100u,0);
x5=S_addps(x5,MV(0x375c0f0u,0));
x4=x6;
x5=S_subps(x5,x0);
x4=S_mulps(x4,x6);
x0=MV(0x375bff0u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(0x375c000u,0);
x1=S_mulps(x1,x6);
x0=S_addps(x0,x1);
x1=MV(0x375c060u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(0x375c150u,0);
x1=S_mulps(x1,x6);
x0=S_addps(x0,x1);
x1=MV(0x375bfa0u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(0x375c240u,0);
x1=S_mulps(x1,x6);
x0=S_addps(x0,x1);
x0=S_mulps(x0,x6);
x2=MV(0x375c200u,0);
x2=S_addps(x2,x0);
x3=MV(0x375c030u,0);
x1=MV(0x375c190u,0);
x0=x4;
x0=S_mulps(x0,MV(0x375c080u,0));
x1=S_mulps(x1,x5);
x2=S_mulps(x2,x6);
x3=S_addps(x3,x2);
x3=S_mulps(x3,x6);
x3=S_mulps(x3,x4);
x4=(V){0,0,0,0};
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x0=MV(0x375c210u,0);
x0=S_mulps(x0,x5);
x3=S_addps(x3,x6);
x3=S_addps(x3,x0);
x7=S_orps(x7,x3);
x7=S_addps(x7,x7);
x4=S_subps(x4,x7);
x4=S_minps(x4,MV(0x375c040u,0));
x4=S_maxps(x4,MV(0x375bf50u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375c050u,0));
x0=S_mulps(x0,MV(0x375c0d0u,0));
x4=S_subps(x4,x1);
x1=S_cvttps2dq(x1,x3);
x4=S_subps(x4,x0);
x1=S_paddd(x1,MV(0x375c070u,0));
x1=S_pslld(x1,0x17ull);
x2=x4;
x0=x4;
x2=S_mulps(x2,MV(0x375bfb0u,0));
x0=S_mulps(x0,x4);
x2=S_addps(x2,MV(0x375c1f0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c010u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c0a0u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c020u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x375c170u,0));
x2=S_mulps(x2,x0);
x2=S_addps(x2,x4);
x2=S_addps(x2,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x0=S_addps(x0,x1);
x1=x2;
x1=S_divps(x1,x0);
x1=S_addps(x1,x1);
x1=S_subps(x1,x2);
x1=S_mulps(x1,MV(ebp-0x100u,0));
x7=x1;
goto L2379c48;
L2379c1e:;
eax=M32(ecx,44);
x0=(V){0,0,0,0};
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x7);
x2=S_shufps(x2,x2,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x7=S_mulps(x7,x2);
L2379c48:;
eax=M32(ebx,12);
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x3cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=MV(ebp-0x110u,0);
eax=M32(eax,0);
MV(eax+ecx,0)=x7;
eax=M32(esi-0x3cu,0);
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,4);
eax=M32(ecx+esi,24);
ecx=ecx+esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x20u,0)=ecx;
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0x3cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2379770;}
L2379c88:;
esi=0;
goto L237a9c7;
L2379c8f:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237a9be;}
L2379c98:;
eax=M32(esi-0x3cu,0);
edx=0;
M32(ebp-0x5cu,0)=edx;
eax=M32(eax,4);
eax=M32(eax+esi,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x94u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L237a611;}
L2379cb8:;
eax=edi;
ecx=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x3=(V){0,0,0,0};
M32(ebp-0xe4u,0)=eax;
eax=(edi+edi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=(edi*8);
M32(ebp-0x38u,0)=eax;
eax=(edi*4);
MV(ebp-0x160u,0)=x3;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x1cu,0)=eax;

L2379cf0:;
x0=(V){0,0,0,0};
MV(ebp-0x90u,0)=x0;
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2379d89;}
L2379d0b:;
eax=M32(eax+esi,132);
x4=v_d(M32(ecx+eax,0));
M32(ebp-0x20u,0)=x4[0];
M32(ebp-0x90u,0)=x4[0];
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+esi,132);
x7=v_d(M32(ecx+eax,4));
M32(ebp-0xb4u,0)=x7[0];
M32(ebp-0x8cu,0)=x7[0];
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+esi,132);
x0=v_d(M32(ecx+eax,8));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x88u,0)=x0[0];
eax=M32(esi-0x3cu,0);
eax=M32(eax,4);
eax=M32(eax+esi,132);
x1=v_d(M32(ecx+eax,12));
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x84u,0)=x1[0];
goto L2379dc0;
L2379d89:;
x0=v_d(M32(ebp-0x84u,0));
x7=v_d(M32(ebp-0x8cu,0));
x4=v_d(M32(ebp-0x90u,0));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(ebp-0x88u,0));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0xb4u,0)=x7[0];
M32(ebp-0x20u,0)=x4[0];
L2379dc0:;
eax=M32(esi-0x3cu,0);
x5=x3;
ecx=M32(ebp-0x1cu,0);
x2=x3;
edx=edx*edi;
x6=x3;
MV(ebp-0xd0u,0)=x5;
eax=M32(eax,4);
MV(ebp-0x110u,0)=x3;
MV(ebp-0xb0u,0)=x3;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=M32(eax+esi,88);
edx=edx+eax;
ecx=ecx+eax;
MV(ebp-0x100u,0)=x3;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx+eax;
eax=eax+M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
eax=0;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x13cu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2379ea4;}
L2379e21:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=0x3u;

L2379e30:;
x1=MV(ecx,0);
edi=M32(ebp-0x54u,0);
ecx=ecx+0x10u;
x0=MV(edx,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(eax,0);
eax=eax+0x10u;
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(esi,0);
esi=esi+0x10u;
x0=S_mulps(x0,x1);
x6=S_addps(x6,x0);
x0=MV(edi,0);
edi=edi+0x10u;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x3cu,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2379e30;}
L2379e7c:;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x40u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x18u,0);
MV(ebp-0x100u,0)=x3;
MV(ebp-0x110u,0)=x2;
MV(ebp-0xb0u,0)=x6;
MV(ebp-0xd0u,0)=x5;
L2379ea4:;
M32(ebp-0x30u,0)=edi;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237a1a3;}
L2379eb2:;
{u32 a=M32(ebp-0x30u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L237a120;}
L2379ebc:;
esi=(ebp-0x90u);
esi=(esi+eax*4);
eax=(edx+eax*4);
M32(ebp-0x58u,0)=esi;
M32(ebp-0x14u,0)=eax;
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2379ee8;}
L2379ed8:;
eax=(ebp+edi*4-0x94u);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L237a120;}
L2379ee8:;
eax=M32(ebp-0x18u,0);
eax=(ecx+eax*4);
M32(ebp-0x14u,0)=eax;
eax=(edi-0x1u);
eax=(ecx+eax*4);
{u32 a=M32(ebp-0x58u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2379f0c;}
L2379efc:;
eax=(ebp+edi*4-0x94u);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L237a120;}
L2379f0c:;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x18u,0);
esi=(eax+esi*4);
eax=(eax+edi*4);
M32(ebp-0x14u,0)=esi;
eax=eax+0xfffffffcu;
{u32 a=M32(ebp-0x58u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2379f32;}
L2379f23:;
eax=(ebp+edi*4-0x94u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L237a120;}
L2379f32:;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x18u,0);
esi=(eax+esi*4);
eax=(eax+edi*4);
M32(ebp-0x14u,0)=esi;
eax=eax+0xfffffffcu;
{u32 a=M32(ebp-0x58u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2379f58;}
L2379f49:;
eax=(ebp+edi*4-0x94u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L237a120;}
L2379f58:;
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x18u,0);
esi=(eax+esi*4);
eax=(eax+edi*4);
M32(ebp-0x14u,0)=esi;
eax=eax+0xfffffffcu;
{u32 a=M32(ebp-0x58u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2379f7e;}
L2379f6f:;
eax=(ebp+edi*4-0x94u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L237a120;}
L2379f7e:;
eax=M32(ebp-0x30u,0);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2379f8d;}
L2379f88:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2379f8d:;
esi=edi;
x7=(V){0,0,0,0};
edi=M32(ebp-0x54u,0);
esi=esi-eax;
eax=M32(ebp-0x24u,0);
x6=(V){0,0,0,0};
M32(ebp-0x14u,0)=esi;
x4=(V){0,0,0,0};
esi=M32(ebp-0x2cu,0);
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
MV(ebp-0xe0u,0)=x7;
x5=(V){0,0,0,0};
MV(ebp-0x80u,0)=x7;

L2379fc0:;
x1=MV(ecx,0);
{u32 t=(ebp-0x18u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(edx,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(ebp-0x80u,0));
MV(ebp-0x80u,0)=x0;
x0=MV(eax,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(ebp-0xe0u,0));
MV(ebp-0xe0u,0)=x0;
x0=MV(esi,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
x0=MV(edi,0);
x0=S_mulps(x0,x1);
x1=MV(ecx,16);
ecx=ecx+0x20u;
x7=S_addps(x7,x0);
x0=MV(edx,16);
edx=edx+0x20u;
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(eax,16);
eax=eax+0x20u;
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
x0=MV(esi,16);
esi=esi+0x20u;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x14u,0);
x0=S_mulps(x0,x1);
x4=S_addps(x4,x0);
x0=MV(edi,16);
edi=edi+0x20u;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x2cu,0);
x0=S_mulps(x0,x1);
x6=S_addps(x6,x0);
if(((i32)fa<(i32)fb)){goto L2379fc0;}
L237a048:;
x2=S_addps(x2,MV(ebp-0x80u,0));
x3=S_addps(x3,MV(ebp-0xe0u,0));
MV(ebp-0x150u,0)=x4;
esi=M32(ebp-0x40u,0);
x7=S_addps(x7,x6);
M32(ebp-0x54u,0)=edi;
x4=x2;
edi=M32(ebp-0x3cu,0);
x4=S_movhlps(x4,x2);
x4=S_addps(x4,x2);
x6=MV(ebp-0xb0u,0);
MV(ebp-0x80u,0)=x3;
x1=x7;
x1=S_movhlps(x1,x7);
x1=S_addps(x1,x7);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
x0=MV(ebp-0x80u,0);
x3=S_movhlps(x3,x0);
x3=S_addps(x3,x0);
x4=S_addss(x4,v_d(M32(ebp-0x20u,0)));
x0=x3;
x0=S_shufps(x0,x3,245);
x3=S_addss(x3,x0);
M32(ebp-0x90u,0)=x4[0];
x0=MV(ebp-0x150u,0);
x0=S_addps(x0,x5);
x5=MV(ebp-0xd0u,0);
x3=S_addss(x3,v_d(M32(ebp-0xb4u,0)));
x2=x0;
x2=S_movhlps(x2,x0);
x2=S_addps(x2,x0);
M32(ebp-0x8cu,0)=x3[0];
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,v_d(M32(ebp-0x28u,0)));
x1=S_addss(x1,v_d(M32(ebp-0x50u,0)));
M32(ebp-0x88u,0)=x2[0];
M32(ebp-0x84u,0)=x1[0];
{u32 a=M32(ebp-0x18u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237a1a3;}
L237a113:;
x7=v_d(M32(ebp-0x8cu,0));
x3=x1;
goto L237a12d;
L237a120:;
eax=M32(ebp-0x24u,0);
x3=v_d(M32(ebp-0x50u,0));
x2=v_d(M32(ebp-0x28u,0));
L237a12d:;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
edi=edi-M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x2cu,0);
L237a140:;
x1=v_d(M32(ecx,0));
esi=M32(ebp-0x54u,0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+edx,0)));
x4=S_addss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
x7=S_addss(x7,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(ecx+esi,0)));
esi=M32(ebp-0x40u,0);
x0=S_mulss(x0,v_d(M32(ecx+edi,0)));
ecx=ecx+0x4u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x3=S_addss(x3,x1);
x2=S_addss(x2,x0);
if((fa!=fb)){goto L237a140;}
L237a180:;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x84u,0)=x3[0];
M32(ebp-0x88u,0)=x2[0];
M32(ebp-0x8cu,0)=x7[0];
M32(ebp-0x90u,0)=x4[0];
L237a1a3:;
x3=MV(ebp-0x90u,0);
eax=M32(esi-0x3cu,0);
x2=x5;
x0=x6;
x2=S_shufps(x2,MV(ebp-0x110u,0),68);
x0=S_shufps(x0,MV(ebp-0x100u,0),68);
x1=x2;
x5=S_shufps(x5,MV(ebp-0x110u,0),238);
x6=S_shufps(x6,MV(ebp-0x100u,0),238);
ecx=M32(eax,4);
x1=S_shufps(x1,x0,136);
x3=S_addps(x3,x1);
x2=S_shufps(x2,x0,221);
x0=x5;
x5=S_shufps(x5,x6,221);
eax=M32(ecx+esi,40);
x0=S_shufps(x0,x6,136);
{u32 a=eax;u32 r=a-1;eax=r;}
x3=S_addps(x3,x2);
x3=S_addps(x3,x0);
x3=S_addps(x3,x5);
MV(ebp-0x150u,0)=x3;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L237a5d4;}
L237a20d:;
switch(eax){case 0:goto L237a214;case 1:goto L237a21f;case 2:goto L237a245;case 3:goto L237a265;case 4:goto L237a332;case 5:goto L237a5a9;case 6:goto L237a82c;case 7:goto L237a86c;case 8:goto L237a885;case 9:goto L237a89d;case 10:goto L237a8d9;case 11:goto L237a93b;default:BADJMP(0x237a20d,eax);}
L237a214:;
x0=(V){0,0,0,0};
x3=S_maxps(x3,x0);
goto L237a5d4;
L237a21f:;
eax=M32(ecx+esi,44);
x2=(V){0,0,0,0};
x2=S_minps(x2,x3);
x1=v_d(M32(eax,0));
x0=(V){0,0,0,0};
x0=S_maxps(x0,x3);
x1=S_shufps(x1,x1,0);
x2=S_mulps(x2,x1);
x3=x0;
x3=S_addps(x3,x2);
goto L237a5d4;
L237a245:;
eax=M32(ecx+esi,44);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x3=S_maxps(x3,x1);
x0=S_shufps(x0,x0,0);
x3=S_minps(x3,x0);
goto L237a5d4;
L237a265:;
x5=(V){0,0,0,0};
x5=S_subps(x5,x3);
x3=MV(0x37d63c0u,0);
x5=S_minps(x5,MV(0x375c040u,0));
x5=S_maxps(x5,MV(0x375bf50u,0));
x1=x5;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x4=S_cvtdq2ps(x4,x0);
x1=S_cmpps(x1,x4,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x4=S_subps(x4,x1);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375c050u,0));
x0=S_mulps(x0,MV(0x375c0d0u,0));
x5=S_subps(x5,x1);
x1=S_cvttps2dq(x1,x4);
x5=S_subps(x5,x0);
x1=S_paddd(x1,MV(0x375c070u,0));
x1=S_pslld(x1,0x17ull);
x2=x5;
x0=x5;
x2=S_mulps(x2,MV(0x375bfb0u,0));
x0=S_mulps(x0,x5);
x2=S_addps(x2,MV(0x375c1f0u,0));
x2=S_mulps(x2,x5);
x2=S_addps(x2,MV(0x375c010u,0));
x2=S_mulps(x2,x5);
x2=S_addps(x2,MV(0x375c0a0u,0));
x2=S_mulps(x2,x5);
x2=S_addps(x2,MV(0x375c020u,0));
x2=S_mulps(x2,x5);
x2=S_addps(x2,MV(0x375c170u,0));
x2=S_mulps(x2,x0);
x0=MV(0x37d63c0u,0);
x2=S_addps(x2,x5);
x2=S_addps(x2,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x0=S_addps(x0,x1);
x3=S_divps(x3,x0);
goto L237a5d4;
L237a332:;
x3=S_minps(x3,MV(0x375c040u,0));
x7=(V){0,0,0,0};
x3=S_maxps(x3,MV(0x375bf50u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375c050u,0));
x0=S_mulps(x0,MV(0x375c0d0u,0));
x3=S_subps(x3,x1);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375bfb0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375c1f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c010u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c0a0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c020u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375c170u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x2);
x1=S_addps(x1,x3);
x2=MV(0x37d63c0u,0);
x0=S_paddd(x0,MV(0x375c070u,0));
x0=S_pslld(x0,0x17ull);
x3=MV(0x375c0f0u,0);
x1=S_addps(x1,MV(0x375c0f0u,0));
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x6=x2;
x2=S_maxps(x2,MV(0x375c180u,0));
x6=S_cmpps(x6,x7,2);
x5=x2;
x2=S_psrld(x2,0x17ull);
x5=S_andps(x5,MV(0x375bfc0u,0));
x5=S_orps(x5,MV(0x375c080u,0));
x2=S_psubd(x2,MV(0x375c070u,0));
x0=x5;
x0=S_cmpps(x0,MV(0x375c1e0u,0),1);
x4=S_cvtdq2ps(x4,x2);
x1=x0;
x0=S_andps(x0,x3);
x4=S_addps(x4,x3);
x1=S_andps(x1,x5);
x5=S_subps(x5,x3);
x4=S_subps(x4,x0);
x5=S_addps(x5,x1);
x1=x4;
x3=x5;
x1=S_mulps(x1,MV(0x375c190u,0));
x3=S_mulps(x3,MV(0x375bff0u,0));
x2=x5;
x2=S_mulps(x2,x5);
x3=S_addps(x3,MV(0x375c100u,0));
x0=x2;
x0=S_mulps(x0,MV(0x375c080u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375c000u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375c060u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375c150u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375bfa0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375c240u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375c200u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375c030u,0));
x4=S_mulps(x4,MV(0x375c210u,0));
x3=S_mulps(x3,x5);
x3=S_mulps(x3,x2);
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x3=S_addps(x3,x5);
x3=S_addps(x3,x4);
x6=S_orps(x6,x3);
x6=S_addps(x6,x6);
x7=S_subps(x7,x6);
x7=S_minps(x7,MV(0x375c040u,0));
x7=S_maxps(x7,MV(0x375bf50u,0));
x1=x7;
x1=S_mulps(x1,MV(0x375c0b0u,0));
x1=S_addps(x1,MV(0x375c080u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375c0f0u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375c050u,0));
x0=S_mulps(x0,MV(0x375c0d0u,0));
x7=S_subps(x7,x1);
x1=S_cvttps2dq(x1,x3);
x7=S_subps(x7,x0);
x1=S_paddd(x1,MV(0x375c070u,0));
x1=S_pslld(x1,0x17ull);
x2=x7;
x0=x7;
x2=S_mulps(x2,MV(0x375bfb0u,0));
x0=S_mulps(x0,x7);
x2=S_addps(x2,MV(0x375c1f0u,0));
x2=S_mulps(x2,x7);
x2=S_addps(x2,MV(0x375c010u,0));
x2=S_mulps(x2,x7);
x2=S_addps(x2,MV(0x375c0a0u,0));
x2=S_mulps(x2,x7);
x2=S_addps(x2,MV(0x375c020u,0));
x2=S_mulps(x2,x7);
x2=S_addps(x2,MV(0x375c170u,0));
x2=S_mulps(x2,x0);
x2=S_addps(x2,x7);
x2=S_addps(x2,MV(0x375c0f0u,0));
x1=S_mulps(x1,x2);
x2=MV(0x37d63c0u,0);
x0=x2;
x0=S_addps(x0,x1);
x1=x2;
x1=S_divps(x1,x0);
x1=S_addps(x1,x1);
x1=S_subps(x1,x2);
x1=S_mulps(x1,MV(ebp-0x150u,0));
x3=x1;
goto L237a5d4;
L237a5a9:;
eax=M32(ecx+esi,44);
x0=(V){0,0,0,0};
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x3);
x1=S_shufps(x1,x1,0);
x2=S_addps(x2,x1);
x2=S_maxps(x2,x0);
x2=S_minps(x2,MV(0x37d63c0u,0));
x3=S_mulps(x3,x2);
L237a5d4:;
eax=M32(ebx,12);
ecx=M32(ebp-0x64u,0);
edx=M32(ebp-0x5cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(eax,0);
M32(ebp-0x5cu,0)=edx;
MV(ecx+eax,0)=x3;
eax=M32(ebp-0xe4u,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x94u,0);
M32(ebp-0x64u,0)=ecx;
x3=MV(ebp-0x160u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2379cf0;}
L237a611:;
edx=(eax*4);
eax=M32(esi-0x3cu,0);
M32(ebp-0x5cu,0)=edx;
ecx=M32(eax,4);
ecx=ecx+esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237a9be;}
L237a62f:;
x1=v_q(M64(0x3990480u,0));
eax=edx;
x3=v_d(M32(0x399a9d0u,0));
x0=(V){0,0,0,0};
x7=v_d(M32(0x3990f4cu,0));
x6=(V){0,0,0,0};
eax=eax*edi;
x5=(V){0,0,0,0};
MV(ebp-0x150u,0)=x0;
M64(ebp-0xe8u,0)=v_lo64(x6);
M64(ebp-0xb8u,0)=v_lo64(x1);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
L237a672:;
{u32 a=M32(ecx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=(V){0,0,0,0};
if((fa==fb)){goto L237a686;}
L237a67b:;
eax=M32(ecx,132);
x2=v_d(M32(eax+edx*4,0));
L237a686:;
eax=M32(ecx,88);
x4=x0;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x13cu,0);
ecx=ecx+eax;
eax=0;
M32(ebp-0x3cu,0)=eax;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L237a6d1;}
L237a6a1:;
M32(ebp-0x14u,0)=0x3u;

L237a6b0:;
x0=MV(edx,0);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
x1=MV(ecx,0);
ecx=ecx+0x10u;
eax=eax+0x4u;
x1=S_mulps(x1,x0);
x4=S_addps(x4,x1);
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L237a6b0;}
L237a6ce:;
M32(ebp-0x3cu,0)=eax;
L237a6d1:;
esi=edi;
esi=esi-eax;
M32(ebp-0x64u,0)=esi;
esi=M32(ebp-0x40u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237a7f6;}
L237a6e3:;
{u32 a=M32(ebp-0x64u,0),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L237a761;}
L237a6e9:;
esi=M32(ebp-0x64u,0);
{u32 b=0x80000007u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L237a6f9;}
L237a6f4:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffff8u;
{u32 a=esi;u32 r=a+1;esi=r;}
L237a6f9:;
M32(ebp-0x14u,0)=edi;
x3=(V){0,0,0,0};
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
x5=(V){0,0,0,0};
esi=M32(ebp-0x40u,0);

L237a710:;
x0=MV(ecx,0);
eax=eax+0x8u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,16);
ecx=ecx+0x20u;
x3=S_addps(x3,x1);
x1=MV(edx,16);
edx=edx+0x20u;
x1=S_mulps(x1,x0);
x5=S_addps(x5,x1);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L237a710;}
L237a738:;
x3=S_addps(x3,x5);
M32(ebp-0x3cu,0)=eax;
x5=(V){0,0,0,0};
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x3=v_d(M32(0x399a9d0u,0));
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
L237a761:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237a7f6;}
L237a769:;
eax=edi;
eax=eax-M32(ebp-0x3cu,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x3cu,0);
if(((i32)fa<(i32)fb)){goto L237a7d6;}
L237a776:;
esi=edi;
M32(ebp-0x30u,0)=edi;
esi=esi-eax;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
eax=(eax+esi*4);
esi=M32(ebp-0x40u,0);

L237a790:;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=v_d(M32(edx,4));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=S_addss(x0,x2);
x2=v_d(M32(edx,12));
x2=S_mulss(x2,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,v_d(M32(ecx,8)));
edx=edx+0x10u;
ecx=ecx+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_addss(x0,x1);
x2=S_addss(x2,x0);
if((fa!=fb)){goto L237a790;}
L237a7d2:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L237a7f6;}
L237a7d6:;
M32(ebp-0x14u,0)=edi;
edx=edx-ecx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);
L237a7e1:;
x0=v_d(M32(edx+ecx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L237a7e1;}
L237a7f6:;
ecx=M32(ebp-0x20u,0);
x1=x4;
x1=S_movhlps(x1,x4);
x1=S_addps(x1,x4);
eax=M32(ecx,40);
{u32 a=eax;u32 r=a-1;eax=r;}
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
MV(ebp-0x160u,0)=x1;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L237a97d;}
L237a825:;
switch(eax){case 0:goto L237a82c;case 1:goto L237a86c;case 2:goto L237a885;case 3:goto L237a89d;case 4:goto L237a8d9;case 5:goto L237a93b;default:BADJMP(0x237a825,eax);}
L237a82c:;
x0=(V){0,0,0,0};
esp=esp-0x10u;
x0=S_cvtss2sd(x0,x1);
M64(esp,8)=v_lo64(x6);
M64(esp,0)=v_lo64(x0);
CP(0x237a846)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x6=v_q(M64(ebp-0xe8u,0));
esp=esp+0x10u;
x7=v_d(M32(0x3990f4cu,0));
MF(ebp-0x94u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x94u,0));
goto L237a97d;
L237a86c:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=M32(ecx,44);
x0=v_d(M32(eax,0));
if((da>db)){goto L237a97d;}
L237a87c:;
x1=S_mulss(x1,x0);
goto L237a97d;
L237a885:;
eax=M32(ecx,44);
x0=v_d(M32(eax,0));
x0=S_maxss(x0,x1);
x0=S_minss(x0,v_d(M32(eax,4)));
x1=x0;
goto L237a97d;
L237a89d:;
x1=S_xorps(x1,x3);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x237a8ac)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(ebp-0xb8u,0)));
x1=v_q(M64(ebp-0xb8u,0));
x6=v_q(M64(ebp-0xe8u,0));
x7=v_d(M32(0x3990f4cu,0));
x1=S_divsd(x1,x0);
x1=S_cvtpd2ps(x1,x1);
goto L237a97d;
L237a8d9:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x237a8e5)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(ebp-0xb8u,0)));
g_x0=x0;g_x2=x2;CP(0x237a8f2)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x98u,0)=v_lo64(x0);
fp_push(MD(ebp-0x98u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x237a905)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=MV(ebp-0x160u,0);
x1=(V){0,0,0,0};
x6=v_q(M64(ebp-0xe8u,0));
x7=v_d(M32(0x3990f4cu,0));
x1=S_cvtss2sd(x1,x2);
MD(ebp-0x98u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x98u,0));
x0=S_mulsd(x0,x1);
x1=S_cvtpd2ps(x1,x0);
goto L237a97d;
L237a93b:;
eax=M32(ecx,44);
x0=x7;
x3=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(eax,0));
x0=S_divss(x0,x2);
x4=v_d(M32(eax,4));
x3=S_divss(x3,x2);
x0=S_mulss(x0,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=S_addss(x3,x0);
if((!(da>db))){goto L237a96c;}
L237a967:;
x1=x5;
goto L237a97d;
L237a96c:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L237a97d;}
L237a971:;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x4);
x1=S_mulss(x1,x2);
L237a97d:;
eax=M32(ebx,12);
x5=(V){0,0,0,0};
edx=M32(ebp-0x5cu,0);
x0=MV(ebp-0x150u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x1[0];
eax=(edi*4);
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi-0x3cu,0);
x3=v_d(M32(0x399a9d0u,0));
M32(ebp-0x5cu,0)=edx;
ecx=M32(eax,4);
ecx=ecx+esi;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L237a672;}
L237a9be:;
esi=0;
goto L237a9c7;
L237a9c2:;
esi=0xffffff9cu;
L237a9c7:;
M32(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x138u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L237aa0e;}
L237a9d8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237aa0e;}
L237a9e4:;
ecx=M32(ebp-0x12cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L237a9fb;}
L237a9ee:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x237a9f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L237aa0e;
L237a9fb:;
ecx=M32(ebp-0x13cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L237aa0e;}
L237aa05:;
esp-=4;M32(esp,0)=ecx;
CP(0x237aa0b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L237aa0e:;
eax=esi;
L237aa10:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323c19(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2323c19:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x60u;
goto L237dbd0;
L237dbd0:;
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
esp-=4;M32(esp,0)=0x270e4a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
edx=M32(edi,12);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L237dc1f;}
L237dc10:;
eax=M32(edi,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x237dc17);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x18u,0);
goto L237dc21;
L237dc1f:;
eax=0;
L237dc21:;
ecx=M32(edi,36);
M32(ebp-0x14u,0)=ecx;
ecx=M32(edi,32);
ecx=ecx*M32(edi,28);
ecx=ecx*M32(edi,24);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L237dd3b;}
L237dc44:;
TRAP(0x237dc44);
L237dd3b:;
TRAP(0x237dd3b);
}
u32 f_2323c24(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2323c24:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x98u;
goto L2372d70;
L2372d70:;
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
esp-=4;M32(esp,0)=0x283ee38u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x38u,0)=edi;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2372dc4;}
L2372db6:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
goto L2373671;
L2372dc4:;
esi=M32(ebx,8);
{u32 a=M32(esi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,24);
edx=M32(esi,8);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,36);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x2cu,0)=edx;
if((fa!=fb)){goto L237365c;}
L2372de9:;
{u32 a=M32(ecx+edi,112),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2372f00;}
L2372df4:;
eax=M32(ebx,16);
ecx=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x2372e08)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2372ef6;}
L2372e14:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2372ef6;}
L2372e23:;
eax=M32(edi-0x8u,0);
ecx=M32(ebp-0x1cu,0);
ecx=ecx*M32(ebp-0x24u,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
eax=M32(eax+edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2372e8e;}
L2372e3b:;
edx=0;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2372eef;}
L2372e46:;
edi=0;

L2372e50:;
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
x1=MV(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2372e75;}
L2372e63:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x1=S_maxps(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2372e63;}
L2372e72:;
ecx=M32(ebp-0x1cu,0);
L2372e75:;
eax=M32(ebx,12);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(eax,0);
MV(eax+edi,0)=x1;
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2372e50;}
L2372e87:;
eax=0;
goto L237367b;
L2372e8e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2372eef;}
L2372e93:;
edx=0;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2372eef;}
L2372e9a:;
x2=v_d(M32(0x398fe6cu,0));
edi=0;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x2=S_shufps(x2,x2,0);
L2372eb3:;
eax=M32(esi,40);
eax=eax*edx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
x1=(V){0,0,0,0};
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2372ed7;}
L2372ec6:;
x0=MV(eax,0);
eax=eax+0x10u;
x1=S_addps(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2372ec6;}
L2372ed4:;
ecx=M32(ebp-0x1cu,0);
L2372ed7:;
eax=M32(ebx,12);
x0=x2;
x0=S_mulps(x0,x1);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(eax,0);
MV(eax+edi,0)=x0;
edi=edi+0x10u;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2372eb3;}
L2372eef:;
eax=0;
goto L237367b;
L2372ef6:;
eax=0xffffff9cu;
goto L237367b;
L2372f00:;
x0=(V){0,0,0,0};
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
MV(ebp-0x74u,0)=x0;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x80u);
M32(ebp-0x4u,0)=0x2u;
ecx=ecx+0xfffffff8u;
esp-=4;M32(esp,0)=eax;
ecx=ecx+edi;
esp-=4;M32(esp,0)=esi;
CP(0x2372f51)g_esp=esp;eax=f_238cdb0(ecx,0);esp+=16;
{u32 a=M32(ebp-0x80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2373616;}
L2372f5b:;
eax=M32(ebp-0x5cu,0);
eax=eax*M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2373616;}
L2372f6a:;
eax=M32(edi-0x8u,0);
edx=M32(ebp-0x68u,0);
M32(ebp-0x40u,0)=edx;
esi=M32(ebp-0x64u,0);
ecx=M32(eax,4);
eax=edx;
eax=eax-M32(ecx+edi,80);
ecx=ecx+edi;
edx=(u32)((i32)eax>>31);
M32(ebp-0x98u,0)=esi;
{i32 d=(i32)M32(ecx,88);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2372f88);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
eax=esi;
eax=eax-M32(ecx,84);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ecx,92);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2372f95);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebx,12);
ecx=(eax+1);
eax=M32(ebx,16);
M32(ebp-0x1cu,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x2372fba)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2373616;}
L2372fc3:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2373616;}
L2372fd2:;
eax=M32(edi-0x8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xacu);
eax=M32(eax,4);
esi=M32(eax+edi,84);
esi=esi*M32(eax+edi,80);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x20u,0)=esi;
CP(0x2372ff1)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x40u,0);
ecx=0;
M8(ebp-0x4u,0)=0x5u;
edx=M32(edi-0x8u,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(edx,4);
esi=esi-M32(eax+edi,80);
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0x20u,0);
{u32 a=M32(eax+edi,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2373061;}
L2373013:;
eax=edx;
esi=0;
L2373017:;
M32(ebp-0x18u,0)=eax;
edx=0;
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2373040;}
L2373025:;
eax=M32(ebp-0xacu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax+esi*4,0)=ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(edi-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(eax,4);
{u32 a=edx,b=M32(eax+edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373025;}
L2373040:;
edx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+M32(ebp-0x24u,0);
M32(ebp-0x2cu,0)=edx;
eax=M32(edx,4);
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=M32(eax+edi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x2cu,0);
if(((i32)fa<(i32)fb)){goto L2373017;}
L237305e:;
esi=M32(ebp-0x20u,0);
L2373061:;
ecx=M32(edx,4);
eax=M32(ecx+edi,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L237328e;}
L2373070:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373162;}
L237307d:;
{u32 a=M32(ecx+edi,84),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L2373087:;
{u32 a=M32(ecx+edi,88),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L2373091:;
{u32 a=M32(ecx+edi,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L237309b:;
ecx=M32(ebx,12);
edi=M32(ebp-0x68u,0);
edx=M32(ebp-0x5cu,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x20u,0)=ecx;
ecx=edi;
ecx=ecx-eax;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=ecx;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23735f6;}
L23730c7:;
esi=M32(ebp-0x78u,0);

L23730d0:;
edx=M32(ebx,12);
eax=ecx;
eax=eax*esi;
edx=M32(edx,40);
edx=edx*ecx;
ecx=M32(ebx,12);
eax=eax*M32(ebp-0x58u,0);
edx=edx*M32(ecx,8);
eax=eax+M32(ebp-0x80u,0);
edx=edx+M32(ecx,0);
ecx=esi;
ecx=ecx*edi;
ecx=ecx+eax;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L237314d;}
L23730fb:;
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x20u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x14u,0)=esi;
L2373107:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L237313b;}
L237310d:;
esi=M32(ebp-0x18u,0);
L2373110:;
x3=MV(eax,0);
x1=MV(eax,16);
eax=eax+0x20u;
x2=MV(ecx,0);
x0=MV(ecx,16);
ecx=ecx+0x20u;
x3=S_maxps(x3,x1);
x2=S_maxps(x2,x0);
x3=S_maxps(x3,x2);
MV(edx,0)=x3;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2373110;}
L2373138:;
esi=M32(ebp-0x14u,0);
L237313b:;
eax=eax+edi;
ecx=ecx+edi;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=esi;
if((fa!=fb)){goto L2373107;}
L2373147:;
edi=M32(ebp-0x68u,0);
esi=M32(ebp-0x78u,0);
L237314d:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23730d0;}
L237315d:;
goto L23735f6;
L2373162:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L2373167:;
{u32 a=M32(ecx+edi,84),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L237316d:;
{u32 a=M32(ecx+edi,88),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L2373174:;
{u32 a=M32(ecx+edi,92),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373191;}
L237317b:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,12);
ecx=(ebp-0x80u);
CP(0x2373189)g_esp=esp;eax=f_2372af0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
goto L23735f6;
L2373191:;
ecx=0;
M32(ebp-0x44u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23735f6;}
L237319f:;
eax=M32(ebp-0x78u,0);
M32(ebp-0x20u,0)=eax;
L23731a5:;
eax=eax*M32(ebp-0x58u,0);
edx=M32(ebx,12);
eax=eax*ecx;
eax=eax+M32(ebp-0x80u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,40);
eax=eax*M32(edx,8);
eax=eax*ecx;
eax=eax+M32(edx,0);
M32(ebp-0x40u,0)=eax;
edx=0;
M32(ebp-0x14u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2373279;}
L23731d8:;
ecx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
L23731e1:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L237325c;}
L23731ee:;
M32(ebp-0x3cu,0)=eax;
L23731f1:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
ecx=M32(eax+edi,92);
ecx=ecx*edx;
edx=M32(eax+edi,88);
eax=M32(ebp-0x18u,0);
edx=edx*eax;
ecx=ecx*M32(ebp-0x20u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx*M32(ebp-0x24u,0);
ecx=ecx+M32(ebp-0x2cu,0);
edx=edx+ecx;
ecx=0;
x1=MV(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L237323e;}
L2373221:;
edi=M32(ebp-0xacu,0);
L2373227:;
eax=M32(edi+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+eax;
x0=MV(edx+eax*8,0);
x1=S_maxps(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373227;}
L2373238:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x18u,0);
L237323e:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
MV(ecx,0)=x1;
ecx=ecx+0x10u;
M32(ebp-0x3cu,0)=ecx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23731f1;}
L2373256:;
eax=M32(ebp-0x40u,0);
ecx=M32(ebp-0x34u,0);
L237325c:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+ecx;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23731e1;}
L237326e:;
eax=M32(ebp-0x78u,0);
ecx=M32(ebp-0x44u,0);
M32(ebp-0x20u,0)=eax;
goto L237327c;
L2373279:;
eax=M32(ebp-0x20u,0);
L237327c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x44u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23731a5;}
L2373289:;
goto L23735f6;
L237328e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23735f6;}
L2373297:;
{u32 a=M32(ecx+edi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23734dd;}
L23732a2:;
{u32 a=M32(ecx+edi,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x68u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x2cu,0)=edx;
if((fa!=fb)){goto L23732df;}
L23732bd:;
edx=edx-M32(ecx+edi,100);
eax=M32(ebx,8);
esi=M32(ebp-0x64u,0);
esi=esi-M32(ecx+edi,108);
edx=edx-M32(ecx+edi,96);
edx=edx-M32(eax,24);
esi=esi-M32(ecx+edi,104);
esi=esi-M32(eax,28);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x44u,0)=esi;
L23732df:;
esi=0;
M32(ebp-0x38u,0)=esi;
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23735f6;}
L23732ed:;
ecx=M32(ebp-0x78u,0);
x3=v_d(M32(0x398fe6cu,0));
M32(ebp-0x24u,0)=ecx;

L2373300:;
eax=esi;
eax=eax*ecx;
eax=eax*M32(ebp-0x58u,0);
eax=eax+M32(ebp-0x80u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,12);
edx=M32(eax,40);
edx=edx*M32(eax,8);
edx=edx*esi;
edx=edx+M32(eax,0);
M32(ebp-0x48u,0)=edx;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23734c8;}
L237332f:;
ecx=M32(ebp-0x30u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x54u,0)=eax;

L2373340:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+edi,92);
eax=eax*esi;
esi=0;
M32(ebp-0x8cu,0)=esi;
M32(ebp-0x94u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23734a6;}
L2373363:;
M32(ebp-0x90u,0)=edx;

L2373370:;
eax=M32(edi-0x8u,0);
x2=(V){0,0,0,0};
ecx=M32(eax,4);
M32(ebp-0x88u,0)=ecx;
eax=M32(ecx+edi,88);
eax=eax*esi;
M32(ebp-0x9cu,0)=eax;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ecx+edi,84),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2373470;}
L237339e:;
edx=M32(ebp-0x94u,0);
M32(ebp-0x20u,0)=edx;

L23733b0:;
{u32 a=edx,b=M32(ecx+edi,104);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L237344f;}
L23733ba:;
eax=M32(ebp-0x98u,0);
eax=eax-M32(ecx+edi,108);
eax=eax-M32(ebp-0x44u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2373461;}
L23733cf:;
eax=M32(ecx+edi,80);
esi=0;
M32(ebp-0x84u,0)=esi;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L237344c;}
L23733e2:;
ecx=M32(ecx+edi,96);
edx=M32(ebp-0x9cu,0);
M32(ebp-0xa0u,0)=ecx;
ecx=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L23733f7:;
{u32 a=ecx,b=M32(ebp-0xa0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373434;}
L23733ff:;
esi=M32(ebp-0x88u,0);
eax=M32(ebp-0x40u,0);
eax=eax-M32(esi+edi,100);
eax=eax-M32(ebp-0x3cu,0);
esi=M32(ebp-0x84u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2373443;}
L2373419:;
eax=M32(ebp-0x24u,0);
eax=eax*M32(ebp-0x2cu,0);
eax=eax*M32(ebp-0x20u,0);
eax=eax+M32(ebp-0x4cu,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=MV(eax+edx,0);
eax=M32(ebp-0x50u,0);
x2=S_addps(x2,x0);
L2373434:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x10u;
M32(ebp-0x84u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23733f7;}
L2373443:;
ecx=M32(ebp-0x88u,0);
edx=M32(ebp-0x20u,0);
L237344c:;
eax=M32(ebp-0x14u,0);
L237344f:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=eax,b=M32(ecx+edi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23733b0;}
L2373461:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x8cu,0);
edx=M32(ebp-0x90u,0);
L2373470:;
x0=v_d(eax);
x1=x3;
x0=S_cvtdq2ps(x0,x0);
ecx=M32(ebp-0x30u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8cu,0)=esi;
x1=S_divss(x1,x0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
MV(edx,0)=x1;
edx=edx+0x10u;
M32(ebp-0x90u,0)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373370;}
L23734a3:;
edx=M32(ebp-0x48u,0);
L23734a6:;
esi=M32(ebp-0x34u,0);
edx=edx+M32(ebp-0x54u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x48u,0)=edx;
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373340;}
L23734bc:;
edx=M32(ebp-0x68u,0);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
L23734c8:;
esi=M32(ebp-0x38u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373300;}
L23734d8:;
goto L23735f6;
L23734dd:;
edx=0;
M32(ebp-0x48u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23735f6;}
L23734eb:;
x2=v_d(M32(0x398fe6cu,0));
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
ecx=M32(ebp-0x78u,0);
M32(ebp-0x34u,0)=ecx;
x2=S_divss(x2,x0);
x2=S_shufps(x2,x2,0);
L2373508:;
esi=M32(ebx,12);
eax=edx;
eax=eax*ecx;
eax=eax*M32(ebp-0x58u,0);
eax=eax+M32(ebp-0x80u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,12);
eax=M32(eax,40);
eax=eax*M32(esi,8);
eax=eax*edx;
edx=esi;
eax=eax+M32(edx,0);
M32(ebp-0x2cu,0)=eax;
esi=M32(ebp-0x20u,0);
edx=0;
M32(ebp-0x14u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23735e6;}
L2373545:;
ecx=M32(ebp-0x30u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4cu,0)=ecx;

L2373550:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L23735ce;}
L237355d:;
M32(ebp-0x24u,0)=eax;
L2373560:;
eax=M32(edi-0x8u,0);
x1=(V){0,0,0,0};
eax=M32(eax,4);
ecx=M32(eax+edi,92);
ecx=ecx*M32(ebp-0x34u,0);
ecx=ecx*M32(ebp-0x54u,0);
ecx=ecx*edx;
edx=M32(eax+edi,88);
eax=M32(ebp-0x18u,0);
edx=edx*eax;
ecx=ecx+M32(ebp-0x50u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23735ad;}
L2373590:;
edi=M32(ebp-0xacu,0);
L2373596:;
eax=M32(edi+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+eax;
x0=MV(edx+eax*8,0);
x1=S_addps(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373596;}
L23735a7:;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x18u,0);
L23735ad:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebp-0x14u,0);
x1=S_mulps(x1,x2);
M32(ebp-0x18u,0)=eax;
MV(ecx,0)=x1;
ecx=ecx+0x10u;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373560;}
L23735c8:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x4cu,0);
L23735ce:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373550;}
L23735e0:;
ecx=M32(ebp-0x78u,0);
M32(ebp-0x34u,0)=ecx;
L23735e6:;
edx=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2373508;}
L23735f6:;
ecx=M32(ebp-0xacu,0);
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L237361b;}
L2373602:;
eax=M32(ebp-0xa4u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x2373614)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L237361b;
L2373616:;
esi=0xffffff9cu;
L237361b:;
M32(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x7cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2373658;}
L2373629:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2373658;}
L2373635:;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2373648;}
L237363c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2373644)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
goto L237367b;
L2373648:;
eax=M32(ebp-0x80u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2373658;}
L237364f:;
esp-=4;M32(esp,0)=eax;
CP(0x2373655)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2373658:;
eax=esi;
goto L237367b;
L237365c:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=M32(ecx+edi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237366a;}
L2373666:;
eax=M32(ecx+edi,88);
L237366a:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
L2373671:;
ecx=ecx+0xfffffff8u;
ecx=ecx+edi;
CP(0x237367b)g_esp=esp;eax=f_238c0d0(ecx,0);esp+=16;edx=RG(edx);
L237367b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_2323c32(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 of=0;
L2323c32:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x78u;
goto L236fc20;
L236fc20:;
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
esp-=4;M32(esp,0)=0x283ee09u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ecx;
edx=M32(eax,0);
eax=M32(ebx,12);
M32(ebp-0x28u,0)=edx;
{u32 a=M32(edx,20),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax,0);
eax=M32(edx,28);
ecx=M32(edx,36);
esi=M32(edx,12);
M32(ebp-0x2cu,0)=edi;
edi=M32(edx,72);
M32(ebp-0x34u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x50u,0)=ecx;
ecx=M32(edx,8);
M32(ebp-0x14u,0)=esi;
esi=M32(edx,68);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x58u,0)=esi;
if((fa!=fb)){goto L236fe57;}
L236fc9e:;
eax=M32(ebx,16);
edx=M32(ebp-0x14u,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x236fcb7)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2371e22;}
L236fcc0:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2371e22;}
L236fccf:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236fd59;}
L236fcdb:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2371e1e;}
L236fce9:;
M32(ebp-0x14u,0)=eax;

ecx=M32(edi,8);
esi=M32(edi,40);
edx=M32(edi,28);
edx=edx*M32(edi,24);
esi=esi*ecx;
M32(ebp-0x1cu,0)=edx;
esi=esi*eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
eax=eax+M32(ebp-0x14u,0);
esi=esi+M32(edi,0);
TRAP(0x236fd10);
L236fd59:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236fde4;}
L236fd62:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2371e1e;}
L236fd70:;
M32(ebp-0x14u,0)=eax;
ecx=M32(edi,8);
esi=M32(edi,40);
edx=M32(edi,28);
edx=edx*M32(edi,24);
esi=esi*ecx;
M32(ebp-0x1cu,0)=edx;
esi=esi*eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
esi=esi+M32(edi,0);
edi=M32(ebp-0x14u,0);
TRAP(0x236fd93);
L236fde4:;
edx=0;
M32(ebp-0x18u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2371e1e;}
L236fdf2:;
ecx=M32(edi,8);
eax=M32(edi,40);
esi=M32(edi,28);
esi=esi*M32(edi,24);
eax=eax*ecx;
eax=eax*edx;
eax=eax+M32(edi,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=M32(eax,0);
TRAP(0x236fe0f);
L236fe57:;
{u32 a=M32(edx,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237087c;}
L236fe61:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236fea9;}
L236fe65:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2371e1e;}
L236fe6d:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236fe76;}
L236fe74:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L236fe76:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23708d5;}
L236fe81:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23708d5;}
L236fe91:;
ecx=M32(edi,16);
esi=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23708c5;}
L236fe9e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x236fea4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23708d2;
L236fea9:;
{u32 a=M32(edi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
eax=M32(eax,8);
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L236fede;}
L236feb8:;
{u32 a=M32(edi,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236fede;}
L236febd:;
esi=M32(ebp-0x34u,0);
{u32 a=M32(edi,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x58u,0);
if((fa!=fb)){goto L236fede;}
L236fec8:;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236fede;}
L236fecd:;
ecx=M32(ebp-0x14u,0);
{u32 a=M32(edi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236fede;}
L236fed5:;
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236ffa0;}
L236fede:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ff10;}
L236fee5:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L236ff10;}
L236fef1:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ff01;}
L236fef8:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x236feff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236ff10;
L236ff01:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ff10;}
L236ff07:;
esp-=4;M32(esp,0)=eax;
CP(0x236ff0d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L236ff10:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x40u,0);
M32(edi,28)=ecx;
ecx=esi;
ecx=ecx*M32(ebp-0x34u,0);
M32(edi,12)=edx;
edx=M32(ebp-0x1cu,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=eax;
M32(edi,16)=edx;
M32(edi,20)=0x2u;
M32(edi,24)=esi;
M32(edi,32)=0x1u;
M32(edi,36)=0x1u;
M32(edi,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2371e22;}
L236ff5e:;
eax=eax*ecx;
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x40u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L236ff7d;}
L236ff71:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x236ff7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L236ff88;
L236ff7d:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x236ff85)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L236ff88:;
edx=M32(ebp-0x28u,0);
ecx=eax;
eax=M32(ebp-0x40u,0);
eax=eax+ecx;
M32(edi,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edi,4)=eax;
M32(eax,0)=0x1u;
L236ffa0:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2371e22;}
L236ffa9:;
eax=M32(edi,40);
eax=eax*M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2371e22;}
L236ffb8:;
eax=M32(ebp-0x24u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23702b5;}
L236ffca:;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370083;}
L236ffd8:;
{u32 a=M32(eax+ecx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L236fff6;}
L236ffdf:;
TRAP(0x236ffdf);
L236fff6:;
TRAP(0x236fff6);
L2370083:;
eax=M32(ecx-0x8u,0);
edx=0x4u;
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237018b;}
L2370099:;
ecx=0;
eax=(esi+esi*2);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
TRAP(0x23700a8);
L237018b:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371e1e;}
L237019c:;
ecx=0;
eax=(esi+esi*4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
TRAP(0x23701ab);
L23702b5:;
eax=eax+M32(ebp-0x24u,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23705a5;}
L23702c1:;
{u32 a=M32(eax,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237037d;}
L23702cb:;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23702e8;}
L23702d1:;
TRAP(0x23702d1);
L23702e8:;
TRAP(0x23702e8);
L237037d:;
ecx=M32(ebp-0x24u,0);
edx=0x4u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370488;}
L2370396:;
ecx=0;
eax=(esi+esi*2);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23703aa)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
edi=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
edx=(eax+esi*4);
ecx=M32(ecx-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(ecx,4);
{u32 t=M32(ecx+edi,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x23703d2)g_esp=esp;eax=f_236dea0(ecx,edx);esp=RG(esp);
TRAP(0x23703d2);
L2370488:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371e1e;}
L2370499:;
ecx=0;
eax=(esi+esi*4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23704ad)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
edi=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
edx=(eax+esi*4);
ecx=M32(ecx-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(ecx,4);
{u32 t=M32(ecx+edi,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x23704d5)g_esp=esp;f_236d210(0,0);esp=RG(esp);
TRAP(0x23704d5);
L23705a5:;
{u32 a=M32(eax,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370657;}
L23705af:;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23705cc;}
L23705b5:;
TRAP(0x23705b5);
L23705cc:;
TRAP(0x23705cc);
L2370657:;
ecx=M32(ebp-0x24u,0);
edx=0x4u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370758;}
L2370670:;
ecx=0;
eax=(esi+esi*2);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2370684)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
edi=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=eax;
edx=(eax+esi*4);
ecx=M32(ecx-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(ecx,4);
{u32 t=M32(ecx+edi,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x23706ac)g_esp=esp;eax=f_236dea0(ecx,edx);esp=RG(esp);
TRAP(0x23706ac);
L2370758:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371e1e;}
L2370769:;
ecx=0;
eax=(esi+esi*4);
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x237077d)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
esp=esp+0x4u;
edi=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
edx=(eax+esi*4);
ecx=M32(ecx-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(ecx,4);
{u32 t=M32(ecx+edi,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x23707a5)g_esp=esp;f_236d210(0,0);esp=RG(esp);
TRAP(0x23707a5);
L237087c:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370961;}
L2370884:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370961;}
L2370890:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2371e1e;}
L2370898:;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23708a1;}
L237089f:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23708a1:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23708d5;}
L23708a8:;
ecx=M32(esi,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23708d5;}
L23708b4:;
ecx=M32(edi,16);
esi=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23708c5;}
L23708bd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,8);CP(0x23708c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23708d2;
L23708c5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23708d5;}
L23708c9:;
esp-=4;M32(esp,0)=esi;
CP(0x23708cf)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23708d2:;
edx=M32(ebp-0x28u,0);
L23708d5:;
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
eax=0;
goto L2371e27;
L2370961:;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,16);
eax=M32(eax,8);
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L237099e;}
L2370970:;
{u32 a=M32(edi,24),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237099e;}
L2370975:;
eax=M32(ebp-0x48u,0);
{u32 a=M32(edi,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237099e;}
L237097d:;
eax=M32(ebp-0x50u,0);
{u32 a=M32(edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237099e;}
L2370985:;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237099e;}
L237098a:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(edi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237099e;}
L2370992:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2370a74;}
L237099e:;
edx=M32(edi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23709d3;}
L23709a5:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23709d0;}
L23709b1:;
ecx=M32(edi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23709c1;}
L23709b8:;
eax=M32(ecx,0);
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23709bf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23709d0;
L23709c1:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23709d0;}
L23709c7:;
esp-=4;M32(esp,0)=eax;
CP(0x23709cd)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23709d0:;
ecx=M32(ebp-0x40u,0);
L23709d3:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x50u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,16)=eax;
eax=M32(ebp-0x48u,0);
M32(edi,28)=eax;
eax=eax*esi;
M32(edi,36)=edx;
edx=0;
M32(edi,8)=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=eax*ecx;
M32(edi,20)=0x3u;
M32(edi,24)=esi;
M32(edi,32)=0x1u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2370a1a);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
ecx=edx;
M32(edi,40)=edx;
ecx=ecx*M32(ebp-0x50u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2371e22;}
L2370a2f:;
edx=edx*M32(ebp-0x40u,0);
ecx=M32(ebp-0x18u,0);
edx=edx*M32(ebp-0x50u,0);
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x1cu,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2370a54;}
L2370a4a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2370a52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2370a5f;
L2370a54:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2370a5c)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L2370a5f:;
edx=M32(ebp-0x28u,0);
ecx=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+ecx;
M32(edi,0)=ecx;
M32(edi,4)=eax;
M32(eax,0)=0x1u;
L2370a74:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2371e22;}
L2370a7d:;
eax=M32(edi,36);
eax=eax*M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2371e22;}
L2370a8c:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
eax=M32(eax-0x8u,0);
eax=M32(eax,4);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L237112e;}
L2370aa1:;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(eax+ecx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370c03;}
L2370aaf:;

TRAP(0x2370ab4);
L2370c03:;
eax=M32(ecx-0x8u,0);
edx=0x4u;
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2370e39;}
L2370c19:;
eax=M32(ebp-0x48u,0);
ecx=0;
edi=M32(ebp-0x58u,0);
esi=esi+eax;
eax=(eax+esi*2);
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
TRAP(0x2370c32);
L2370e39:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371e1e;}
L2370e4a:;
edi=M32(ebp-0x48u,0);
ecx=0;
eax=(edi+esi);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=eax+edi;
eax=eax+esi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
TRAP(0x2370e66);
L237112e:;
eax=eax+M32(ebp-0x24u,0);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23717ce;}
L237113a:;
{u32 a=M32(eax,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371293;}
L2371144:;

TRAP(0x2371148);
L2371293:;
ecx=M32(ebp-0x24u,0);
edx=0x4u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23714db;}
L23712ac:;
eax=M32(ebp-0x48u,0);
ecx=0;
edi=M32(ebp-0x58u,0);
esi=esi+eax;
eax=(eax+esi*2);
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23712ca)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
eax=(edx+edi*4);
M32(ebp-0x20u,0)=eax;
eax=(edx+esi*4);
esi=edi;
M32(ebp-0x44u,0)=eax;
edi=M32(ebp-0x48u,0);
ecx=(edi+esi*2);
ecx=ecx+esi;
eax=(edx+ecx*4);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 t=M32(eax+ecx,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x2371309)g_esp=esp;eax=f_236dea0(ecx,edx);esp=RG(esp);
TRAP(0x2371309);
L23714db:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371e1e;}
L23714ec:;
eax=M32(ebp-0x48u,0);
ecx=0;
edi=M32(ebp-0x58u,0);
esi=esi+eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x237150c)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edx;
eax=(edx+edi*4);
M32(ebp-0x20u,0)=eax;
eax=(edx+esi);
esi=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=eax;
ecx=(esi+edi*4);
ecx=ecx+edi;
eax=(edx+ecx*4);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 t=M32(eax+ecx,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x2371549)g_esp=esp;f_236d210(0,0);esp=RG(esp);
TRAP(0x2371549);
L23717ce:;
{u32 a=M32(eax,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371921;}
L23717d8:;

TRAP(0x23717dc);
L2371921:;
ecx=M32(ebp-0x24u,0);
edx=0x4u;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371b52;}
L237193a:;
eax=M32(ebp-0x48u,0);
ecx=0;
edi=M32(ebp-0x58u,0);
esi=esi+eax;
eax=(eax+esi*2);
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2371958)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x18u,0)=edx;
eax=(edx+edi*4);
M32(ebp-0x20u,0)=eax;
eax=(edx+esi*4);
esi=edi;
M32(ebp-0x44u,0)=eax;
edi=M32(ebp-0x48u,0);
ecx=(edi+esi*2);
ecx=ecx+esi;
eax=(edx+ecx*4);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 t=M32(eax+ecx,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=esi;
CP(0x2371997)g_esp=esp;eax=f_236dea0(ecx,edx);esp=RG(esp);
TRAP(0x2371997);
L2371b52:;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ecx,76),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2371e1e;}
L2371b63:;
eax=M32(ebp-0x48u,0);
ecx=0;
edi=M32(ebp-0x58u,0);
esi=esi+eax;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
eax=eax+edi;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2371b83)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edx;
eax=(edx+edi*4);
M32(ebp-0x20u,0)=eax;
eax=(edx+esi);
esi=M32(ebp-0x48u,0);
M32(ebp-0x44u,0)=eax;
ecx=(esi+edi*4);
ecx=ecx+edi;
eax=(edx+ecx*4);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
{u32 t=M32(eax+ecx,100);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=edi;
CP(0x2371bc0)g_esp=esp;f_236d210(0,0);esp=RG(esp);
TRAP(0x2371bc0);
L2371e1e:;
eax=0;
goto L2371e27;
L2371e22:;
eax=0xffffff9cu;
L2371e27:;
TRAP(0x2371e27);
}
u32 f_2323c3d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6=g_x6;V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L2323c3d:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x60u;
goto L23862c0;
L23862c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ecx-0x8u,0);
esp=esp-0x20u;
eax=M32(eax,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax+ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L238634e;}
L23862d9:;
esi=M32(ebp,8);
edx=M32(esi,40);
edx=edx*M32(esi,36);
edi=M32(esi,0);
edx=edx*M32(esi,12);
ecx=edx;
eax=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax&0x3u;
M32(esp,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238631b;}
L23862fb:;
x2=(V){0,0,0,0};
eax=edi;
L2386300:;
x1=MV(eax,0);
x0=x2;
x0=S_subps(x0,x1);
x0=S_maxps(x0,x1);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386300;}
L2386317:;
eax=M32(esp,12);
L238631b:;
ecx=edx;
ecx=ecx-eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L2386323:;
x1=v_d(M32(0x399a940u,0));

L2386330:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_andps(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2386330;}
L2386344:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L238634e:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23863ce;}
L2386353:;
esi=M32(ebp,8);
edx=M32(esi,40);
edx=edx*M32(esi,36);
edi=M32(esi,0);
edx=edx*M32(esi,12);
ecx=edx;
eax=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax&0x3u;
M32(esp,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2386398;}
L2386375:;
x2=(V){0,0,0,0};
eax=edi;

L2386380:;
x0=MV(eax,0);
x1=x2;
x1=S_subps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386380;}
L2386394:;
eax=M32(esp,12);
L2386398:;
ecx=edx;
ecx=ecx-eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L23863a0:;
x1=v_d(M32(0x399a9d0u,0));

L23863b0:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,x1);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23863b0;}
L23863c4:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23863ce:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386497;}
L23863d7:;
eax=M32(ebp,8);
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
esi=M32(eax,0);
M32(esp,16)=esi;
ecx=ecx*M32(eax,12);
edi=ecx;
M32(esp,12)=ecx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238641c;}
L23863f8:;
x0=MV(esi,0);
g_x0=x0;CP(0x2386400)g_esp=esp;f_26d99c0(0,0);esp+=4;x0=g_x0;
esi=(esi+16);
MV(esi-0x10u,0)=x0;
MV(esp,24)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23863f8;}
L2386411:;
ecx=M32(esp,12);
eax=M32(ebp,8);
esi=M32(esp,16);
L238641c:;
edx=ecx;
edx=edx&0xfffffffcu;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L2386429:;
x6=v_d(M32(0x3990e88u,0));
x5=v_d(M32(0x3990e24u,0));
x7=v_d(M32(0x398fe6cu,0));
L2386441:;
eax=M32(eax,0);
x3=x6;
x1=x5;
x4=v_d(M32(eax+edx*4,0));
x3=S_andps(x3,x4);
eax=M32(ebp,8);
x0=x4;
x2=x4;
x0=S_xorps(x0,x3);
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
M32(esi+edx*4,0)=x2[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2386441;}
L238648d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386497:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238651e;}
L23864a0:;
ecx=M32(ebp,8);
edi=M32(ecx,40);
edi=edi*M32(ecx,36);
edx=M32(ecx,0);
M32(esp,20)=edx;
edi=edi*M32(ecx,12);
eax=edi;
M32(esp,12)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23864e5;}
L23864c1:;
esi=edx;
edi=eax;
L23864c5:;
x0=MV(esi,0);
g_x0=x0;CP(0x23864cd)g_esp=esp;eax=f_26d9940(0,0);esp+=4;x0=g_x0;
esi=(esi+16);
MV(esi-0x10u,0)=x0;
MV(esp,24)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23864c5;}
L23864de:;
edi=M32(esp,12);
ecx=M32(ebp,8);
L23864e5:;
esi=edi;
esi=esi&0xfffffffcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L23864f2:;
eax=M32(ecx,0);
esp=esp-0x8u;
fp_push((double)MF(eax+esi*4,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x2386502)g_esp=esp;eax=f_26d6d70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(esp,28);
esp=esp+0x8u;
ecx=M32(ebp,8);
MF(eax+esi*4,0)=(float)ST(0);fp_pop();
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23864f2;}
L2386514:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L238651e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238657f;}
L2386523:;
esi=M32(ebp,8);
edx=M32(esi,40);
edx=edx*M32(esi,36);
edi=M32(esi,0);
edx=edx*M32(esi,12);
ecx=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2386553;}
L238653c:;
eax=edi;

L2386540:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_mulps(x0,x0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386540;}
L2386553:;
ecx=edx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L2386560:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,x0);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2386560;}
L2386575:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L238657f:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23865f2;}
L2386584:;
esi=M32(ebp,8);
edx=M32(esi,40);
edx=edx*M32(esi,36);
edi=M32(esi,0);
edx=edx*M32(esi,12);
ecx=edx;
eax=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax&0x3u;
M32(esp,20)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23865c7;}
L23865a6:;
eax=edi;

L23865b0:;
eax=(eax+16);
x0=MV(eax-0x10u,0);
x0=S_sqrtps(x0,x0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23865b0;}
L23865c3:;
eax=M32(esp,20);
L23865c7:;
ecx=edx;
ecx=ecx-eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L23865d3:;
eax=M32(esi,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_sqrtss(x0,x0);
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23865d3;}
L23865e8:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23865f2:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386607;}
L23865f7:;
ecx=M32(ebp,8);
CP(0x23865ff)g_esp=esp;eax=f_2386920(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386607:;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238661c;}
L238660c:;
ecx=M32(ebp,8);
g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;CP(0x2386614)g_esp=esp;eax=f_2386b50(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L238661c:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386631;}
L2386621:;
ecx=M32(ebp,8);
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;CP(0x2386629)g_esp=esp;eax=f_2386c90(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386631:;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386646;}
L2386636:;
ecx=M32(ebp,8);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x238663e)g_esp=esp;eax=f_2386e00(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386646:;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238665b;}
L238664b:;
ecx=M32(ebp,8);
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x2386653)g_esp=esp;eax=f_2386f80(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L238665b:;
{u32 a=eax,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23866e7;}
L2386664:;
ecx=M32(ebp,8);
edi=M32(ecx,40);
edi=edi*M32(ecx,36);
edx=M32(ecx,0);
M32(esp,12)=edx;
edi=edi*M32(ecx,12);
eax=edi;
M32(esp,16)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23866b0;}
L2386685:;
esi=edx;
edi=eax;

L2386690:;
x0=MV(esi,0);
g_x0=x0;CP(0x2386698)g_esp=esp;eax=f_26d9a30(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;
esi=(esi+16);
MV(esi-0x10u,0)=x0;
MV(esp,24)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386690;}
L23866a9:;
edi=M32(esp,16);
ecx=M32(ebp,8);
L23866b0:;
esi=edi;
esi=esi&0xfffffffcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L23866bd:;

L23866c0:;
eax=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x23866cc)g_esp=esp;eax=f_26e1979(0,0);esp+=4;edx=RG(edx);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(esp,12);
ecx=M32(ebp,8);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23866c0;}
L23866dd:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23866e7:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386769;}
L23866f0:;
ecx=M32(ebp,8);
edi=M32(ecx,40);
edi=edi*M32(ecx,36);
edx=M32(ecx,0);
M32(esp,12)=edx;
edi=edi*M32(ecx,12);
eax=edi;
M32(esp,16)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2386735;}
L2386711:;
esi=edx;
edi=eax;
L2386715:;
x0=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;CP(0x238671d)g_esp=esp;eax=f_26d9920(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;
esi=(esi+16);
MV(esi-0x10u,0)=x0;
MV(esp,24)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386715;}
L238672e:;
edi=M32(esp,16);
ecx=M32(ebp,8);
L2386735:;
esi=edi;
esi=esi&0xfffffffcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L2386742:;
eax=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
g_x0=x0;g_x1=x1;g_x4=x4;g_x5=x5;g_x6=x6;CP(0x238674e)g_esp=esp;eax=f_26e03cb(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;
eax=M32(esp,12);
ecx=M32(ebp,8);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2386742;}
L238675f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386769:;
{u32 a=eax,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23867eb;}
L2386772:;
ecx=M32(ebp,8);
edi=M32(ecx,40);
edi=edi*M32(ecx,36);
edx=M32(ecx,0);
M32(esp,12)=edx;
edi=edi*M32(ecx,12);
eax=edi;
M32(esp,16)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23867b7;}
L2386793:;
esi=edx;
edi=eax;
L2386797:;
x0=MV(esi,0);
SG(esi);SG(edi);g_x0=x0;CP(0x238679f)g_esp=esp;eax=f_26d9910(0,0);esp+=4;edx=RG(edx);esi=RG(esi);edi=RG(edi);x0=g_x0;x1=g_x1;
esi=(esi+16);
MV(esi-0x10u,0)=x0;
MV(esp,24)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386797;}
L23867b0:;
edi=M32(esp,16);
ecx=M32(ebp,8);
L23867b7:;
esi=edi;
esi=esi&0xfffffffcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L23867c4:;
eax=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
g_x0=x0;g_x1=x1;CP(0x23867d0)g_esp=esp;eax=f_26dffee(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;
eax=M32(esp,12);
ecx=M32(ebp,8);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23867c4;}
L23867e1:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L23867eb:;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386877;}
L23867f4:;
ecx=M32(ebp,8);
edi=M32(ecx,40);
edi=edi*M32(ecx,36);
edx=M32(ecx,0);
M32(esp,12)=edx;
edi=edi*M32(ecx,12);
eax=edi;
M32(esp,16)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2386840;}
L2386815:;
esi=edx;
edi=eax;

L2386820:;
x0=MV(esi,0);
g_x0=x0;CP(0x2386828)g_esp=esp;eax=f_26d9930(0,0);esp+=4;x0=g_x0;x5=g_x5;x6=g_x6;
esi=(esi+16);
MV(esi-0x10u,0)=x0;
MV(esp,24)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2386820;}
L2386839:;
edi=M32(esp,16);
ecx=M32(ebp,8);
L2386840:;
esi=edi;
esi=esi&0xfffffffcu;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L238684d:;

L2386850:;
eax=M32(ecx,0);
x0=v_d(M32(eax+esi*4,0));
g_x0=x0;g_x5=x5;g_x6=x6;CP(0x238685c)g_esp=esp;eax=f_26e0788(0,0);esp+=4;edx=RG(edx);x0=g_x0;x5=g_x5;x6=g_x6;
eax=M32(esp,12);
ecx=M32(ebp,8);
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2386850;}
L238686d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386877:;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386900;}
L2386880:;
esi=M32(ebp,8);
edx=M32(esi,40);
edx=edx*M32(esi,36);
edi=M32(esi,0);
edx=edx*M32(esi,12);
ecx=edx;
eax=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax&0x3u;
M32(esp,20)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23868ce;}
L23868a2:;
eax=edi;


L23868b0:;
x1=MV(0x375caf0u,0);
eax=(eax+16);
x0=MV(eax-0x10u,0);
x1=S_divps(x1,x0);
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23868b0;}
L23868ca:;
eax=M32(esp,20);
L23868ce:;
ecx=edx;
ecx=ecx-eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2386344;}
L23868da:;
x1=v_d(M32(0x398fe6cu,0));
L23868e2:;
eax=M32(esi,0);
x0=x1;
x0=S_divss(x0,v_d(M32(eax+ecx*4,0)));
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23868e2;}
L23868f6:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2386900:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2386344;}
L2386909:;
ecx=M32(ebp,8);
CP(0x2386911)g_esp=esp;eax=f_23870f0(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2323c48(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L2323c48;
L231dba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx-0x8u,0);
ecx=(ecx+44);
eax=M32(eax,8);
ecx=(ecx+eax);
ebp=M32(esp,0);esp+=4;
goto L23875a0;
L2323c48:;
ecx=ecx-M32(ecx-0x4u,0);
goto L231dba0;
L23875a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283e7adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
edx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=edx;
eax=M32(edx-0x34u,0);
esi=M32(eax,4);
{u32 a=M32(esi+edx,116),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23877d7;}
L23875d2:;
ecx=M32(esi+edx,32);
eax=M32(esi+edx,64);
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi+edx,36);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23875e0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x24u,0)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23875e6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0x2cu,0)=ebx;
edx=eax;
M32(ebp-0x1cu,0)=edi;
{u8 a=M8(ecx,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=edi;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ebx;
if((fa==fb)){goto L2387644;}
L2387607:;
edi=edx;
{u32 b=0x80000003u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L2387616;}
L2387611:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffcu;
{u32 a=edi;u32 r=a+1;edi=r;}
L2387616:;
eax=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
ebx=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&0xfffffffdu;
edi=edi+0x4u;
M32(ebp-0x1cu,0)=edi;
{u32 b=0x80000003u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(!((i32)fr<0)){goto L2387635;}
L2387630:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx|0xfffffffcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
L2387635:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
ebx=ebx&0xfffffffdu;
ebx=ebx+0x4u;
M32(ebp-0x20u,0)=ebx;
goto L2387647;
L2387644:;
eax=M32(ebp-0x24u,0);
L2387647:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x78u;
eax=(ebp-0x5cu);
ecx=ecx+esi;
esp-=4;M32(esp,0)=eax;
CP(0x238765f)g_esp=esp;eax=f_2319fc0(ecx,0);esp+=24;
edx=M32(ebp-0x10u,0);
ecx=ebx;
ecx=ecx*edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(edx-0x30u);
M32(ebp-0x28u,0)=eax;
eax=M32(edx-0x34u,0);
esp-=4;M32(esp,0)=ecx;
esi=M32(eax,4);
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x10u,0);
eax=M32(esi+edx,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x238768d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2387694);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi+ecx,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x28u,0);
CP(0x23876a3)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esi=0;
M32(ebp-0x24u,0)=esi;
eax=M32(ecx-0x34u,0);
eax=M32(eax,4);
ecx=ecx+eax;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2387789;}
L23876c2:;
eax=(edi-0x1u);
M32(ebp-0x30u,0)=eax;
L23876c8:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23876cb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=eax;
eax=M32(ebp-0x28u,0);
edi=edi*M32(eax,8);
edi=edi*M32(eax,40);
edi=edi+M32(eax,0);
eax=M32(ebp-0x30u,0);
ecx=0;
M32(ebp,8)=ecx;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L238776a;}
L23876ed:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x14u,0);
L23876f3:;
{u32 a=M32(edx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2387756;}
L2387700:;
ebx=0;
L2387702:;
esi=0;
L2387704:;
edx=M32(ebp-0x24u,0);
ecx=ecx+ebx;
ecx=ecx*M32(ebp-0x44u,0);
edx=edx+esi;
edx=edx*M32(ebp-0x34u,0);
ecx=ecx*M32(ebp-0x54u,0);
edx=edx*M32(ebp-0x54u,0);
edx=edx+M32(ebp-0x5cu,0);
ecx=ecx+edx;
edx=M32(ebp-0x2cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ecx+edx*4,0);
ecx=M32(ebp,8);
M32(edi,0)=eax;
edi=edi+0x4u;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2387704;}
L2387734:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2387702;}
L238773a:;
ecx=M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
eax=M32(ecx-0x34u,0);
eax=M32(eax,4);
eax=eax+ecx;
ecx=M32(ebp,8);
{u32 a=edx,b=M32(eax,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2387700;}
L2387751:;
ebx=M32(ebp-0x14u,0);
edx=eax;
L2387756:;
eax=M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=eax+ecx;
M32(ebp,8)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23876f3;}
L2387764:;
ebx=M32(ebp-0x20u,0);
esi=M32(ebp-0x24u,0);
L238776a:;
ecx=M32(ebp-0x10u,0);
esi=esi+ebx;
M32(ebp-0x24u,0)=esi;
eax=M32(ecx-0x34u,0);
eax=M32(eax,4);
ecx=ecx+eax;
eax=(esi+ebx);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23876c8;}
L2387789:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x58u,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23877d7;}
L2387799:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23877d7;}
L23877a5:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23877c7;}
L23877ac:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23877b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23877c7:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23877d7;}
L23877ce:;
esp-=4;M32(esp,0)=eax;
CP(0x23877d4)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23877d7:;
ecx=M32(ebp-0xcu,0);
eax=0;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_2323c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L2323c50:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x8cu;
goto L2382170;
L2382170:;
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
esp-=4;M32(esp,0)=0x283ec10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=ecx;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(edi,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,20);
if((fa!=fb)){goto L2383645;}
L23821b6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238251f;}
L23821bf:;
eax=M32(ebx,16);
edi=M32(edi,24);
M32(ebp-0x34u,0)=edi;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23821ea;}
L23821ce:;
eax=(edi*4);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23821e3;}
L23821dc:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23821e3:;
ecx=0x8u;
if(zf){goto L23821ef;}
L23821ea:;
ecx=0x1u;
L23821ef:;
eax=(edi*4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23821f7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,16);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x238220a)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2383981;}
L2382216:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L2382225:;
eax=M32(esi-0x8u,0);
M32(ebp-0x18u,0)=0x0u;
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23823a7;}
L238223d:;
eax=M32(eax+esi,80);
x0=v_d(M32(eax,0));
M32(ebp-0x1cu,0)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2382390;}
L2382252:;
esi=M32(ebx,8);
ecx=0;
M32(ebp-0x38u,0)=ecx;
edi=(ecx-0x7fu);

L2382260:;
eax=M32(esi,0);
esp=esp-0x8u;
eax=eax+ecx;
ecx=M32(edx,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=ecx;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382280)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382294;}
L2382290:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L238229d;
L2382294:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L238229d:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x1cu,0));
M8(edx+eax*4,0)=(u8)ecx;
eax=M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23822c3)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23822d7;}
L23822d3:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L23822e0;
L23822d7:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L23822e0:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x1cu,0));
M8(edx+eax*4,1)=(u8)ecx;
eax=M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(eax,8)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382307)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238231b;}
L2382317:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382324;
L238231b:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382324:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x1cu,0));
M8(edx+eax*4,2)=(u8)ecx;
eax=M32(ebp-0x28u,0);
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x238234b)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238235f;}
L238235b:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382368;
L238235f:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382368:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x20u,0);
x0=v_d(M32(ebp-0x1cu,0));
M8(edx+eax*4,3)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x38u,0);
edx=M32(ebx,12);
ecx=ecx+0x10u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2382260;}
L2382390:;
eax=0;
L2382392:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23823a7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2382390;}
L23823ab:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
edi=(ecx-0x7fu);
L23823b3:;
eax=M32(ebx,8);
esp=esp-0x8u;
edx=M32(eax,0);
eax=M32(ebx,12);
edx=edx+ecx;
M32(ebp-0x28u,0)=edx;
eax=M32(eax,0);
x0=v_d(M32(edx,0));
M32(ebp-0x20u,0)=eax;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+esi,80);
x0=S_mulss(x0,v_d(M32(eax+ecx,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23823e8)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23823fc;}
L23823f8:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382405;
L23823fc:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382405:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x20u,0);
M8(edx+eax*4,0)=(u8)ecx;
eax=M32(esi-0x8u,0);
ecx=M32(ebp-0x28u,0);
eax=M32(eax,4);
x0=v_d(M32(ecx,4));
ecx=M32(ebp-0x14u,0);
eax=M32(eax+esi,80);
x0=S_mulss(x0,v_d(M32(eax+ecx,4)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382439)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238244d;}
L2382449:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382456;
L238244d:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382456:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x20u,0);
M8(edx+eax*4,1)=(u8)ecx;
eax=M32(esi-0x8u,0);
ecx=M32(ebp-0x28u,0);
eax=M32(eax,4);
x0=v_d(M32(ecx,8));
ecx=M32(ebp-0x14u,0);
eax=M32(eax+esi,80);
x0=S_mulss(x0,v_d(M32(eax+ecx,8)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x238248b)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238249f;}
L238249b:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L23824a8;
L238249f:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L23824a8:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x20u,0);
M8(edx+eax*4,2)=(u8)ecx;
eax=M32(esi-0x8u,0);
ecx=M32(ebp-0x28u,0);
eax=M32(eax,4);
x0=v_d(M32(ecx,12));
ecx=M32(ebp-0x14u,0);
eax=M32(eax+esi,80);
x0=S_mulss(x0,v_d(M32(ecx+eax,12)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23824dd)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23824f1;}
L23824ed:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L23824fa;
L23824f1:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L23824fa:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x20u,0);
M8(edx+eax*4,3)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x10u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23823b3;}
L238251a:;
goto L2382390;
L238251f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2382d7e;}
L2382528:;
eax=M32(ebx,16);
ecx=M32(edi,24);
edx=M32(edi,28);
M32(ebp-0x24u,0)=ecx;
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edx;
if((fa==fb)){goto L238255b;}
L238253d:;
eax=(edx*4);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2382552;}
L238254b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2382552:;
M32(ebp-0x20u,0)=0x8u;
if(zf){goto L2382562;}
L238255b:;
M32(ebp-0x20u,0)=0x1u;
L2382562:;
eax=(edx*4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x20u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x238256a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(ebx,16);
M32(ebp-0x14u,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2382587)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2383981;}
L2382593:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L23825a2:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23829c6;}
L23825ae:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238279d;}
L23825bf:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+esi,80);
M32(ebp-0x20u,0)=0x0u;
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
MV(ebp-0x80u,0)=x3;
if(((i32)fa<=(i32)fb)){goto L2382390;}
L23825e0:;
M32(ebp-0x1cu,0)=0x1u;
L23825e7:;
ecx=M32(edi,8);
eax=ecx;
esi=M32(edi,24);
edx=M32(edi,0);
edi=M32(ebp-0x1cu,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=eax*esi;
edi=edi*ecx;
ecx=M32(ebx,12);
eax=eax*M32(ebp-0x20u,0);
edi=edi*esi;
edi=edi+edx;
eax=(edx+eax*2);
M32(ebp-0x38u,0)=eax;
CP(0x2382614)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(ebp-0x38u,0);
esi=eax;
eax=M32(ebp-0x24u,0);
ecx=0;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23826f3;}
L2382627:;
x6=MV(0x399a9d0u,0);
M32(ebp-0x28u,0)=0x1u;
L2382635:;
x7=MV(edx,0);
{u32 t=(ebp-0x28u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x2u;
x0=MV(edi,0);
x1=MV(edx,16);
edx=edx+0x20u;
x2=MV(edi,16);
edi=edi+0x20u;
x0=S_mulps(x0,x3);
x4=x6;
x2=S_mulps(x2,x3);
x5=x6;
x1=S_mulps(x1,x3);
x7=S_mulps(x7,x3);
x4=S_andps(x4,x0);
x4=S_orps(x4,MV(0x397eeb0u,0));
x3=x6;
x6=S_andps(x6,x2);
x4=S_addps(x4,x0);
x6=S_orps(x6,MV(0x397eeb0u,0));
x5=S_andps(x5,x1);
x5=S_orps(x5,MV(0x397eeb0u,0));
x6=S_addps(x6,x2);
x3=S_andps(x3,x7);
x5=S_addps(x5,x1);
x3=S_orps(x3,MV(0x397eeb0u,0));
x3=S_addps(x3,x7);
x1=S_cvttps2dq(x1,x4);
x3=S_cvttps2dq(x3,x3);
x0=S_cvttps2dq(x0,x6);
x6=MV(0x399a9d0u,0);
x2=S_cvttps2dq(x2,x5);
x3=S_packssdw(x3,x1);
x3=S_pminsw(x3,MV(0x39979e0u,0));
x3=S_pmaxsw(x3,MV(0x399d9e0u,0));
x2=S_packssdw(x2,x0);
x2=S_pminsw(x2,MV(0x39979e0u,0));
x2=S_pmaxsw(x2,MV(0x399d9e0u,0));
x3=S_packsswb(x3,x2);
MV(esi,0)=x3;
esi=esi+0x10u;
x3=MV(ebp-0x80u,0);
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2382635;}
L23826ef:;
x3=MV(ebp-0x80u,0);
L23826f3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L238277d;}
L23826fb:;
x4=MV(0x397eeb0u,0);
edi=edi-edx;
x5=MV(0x399a9d0u,0);
eax=eax-ecx;
x6=MV(0x39979e0u,0);
x7=MV(0x399d9e0u,0);
M32(ebp-0x38u,0)=eax;

L2382720:;
x0=MV(edx,0);
x1=MV(edi+edx,0);
edx=edx+0x10u;
x0=S_mulps(x0,x3);
x2=x5;
x1=S_mulps(x1,x3);
x3=x5;
x2=S_andps(x2,x0);
x2=S_orps(x2,x4);
x3=S_andps(x3,x1);
x2=S_addps(x2,x0);
x3=S_orps(x3,x4);
x3=S_addps(x3,x1);
x1=S_cvttps2dq(x1,x2);
x0=S_cvttps2dq(x0,x3);
x3=MV(ebp-0x80u,0);
x1=S_packssdw(x1,x0);
x1=S_pminsw(x1,x6);
x1=S_pmaxsw(x1,x7);
x1=S_packsswb(x1,x1);
ecx=x1[0];
x1=S_psrldq(x1,4);
M32(esi,4)=x1[0];
M32(esi,0)=ecx;
esi=esi+0x8u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2382720;}
L238277d:;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x1cu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
x3=MV(ebp-0x80u,0);
edi=M32(ebx,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23825e7;}
L2382798:;
goto L2382390;
L238279d:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2382390;}
L23827ae:;
ecx=0;
M32(ebp-0x30u,0)=0x1u;
M32(ebp-0x34u,0)=ecx;

L23827c0:;
eax=M32(edi,8);
eax=eax*M32(edi,24);
edx=M32(edi,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,12);
eax=eax*M32(ebp-0x1cu,0);
eax=(edx+eax*2);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax*M32(edi,8);
eax=eax*M32(edi,24);
esi=eax;
M32(ebp-0x3cu,0)=eax;
esi=esi+edx;
CP(0x23827f0)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(ebp-0x38u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(eax-0x8u,0);
ecx=M32(ecx,4);
ecx=M32(ecx+eax,80);
eax=M32(ebp-0x34u,0);
x0=MV(ecx+eax,0);
x1=MV(ecx+eax,16);
ecx=M32(ebp-0x24u,0);
eax=0;
MV(ebp-0x80u,0)=x0;
MV(ebp-0x70u,0)=x1;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382914;}
L2382828:;
x3=MV(0x399a9d0u,0);
eax=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=0x1u;

L2382840:;
x7=MV(edx,0);
{u32 t=(ebp-0x28u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
x4=MV(esi,0);
{u32 t=(ebp-0x20u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
x5=MV(edx,16);
edx=edx+0x20u;
x6=MV(esi,16);
esi=esi+0x20u;
x5=S_mulps(x5,x0);
x7=S_mulps(x7,x0);
x4=S_mulps(x4,x1);
x6=S_mulps(x6,x1);
x2=x5;
x2=S_andps(x2,x3);
x0=x7;
x2=S_orps(x2,MV(0x397eeb0u,0));
x0=S_andps(x0,x3);
x0=S_orps(x0,MV(0x397eeb0u,0));
x5=S_addps(x5,x2);
x1=x4;
x7=S_addps(x7,x0);
x1=S_andps(x1,x3);
x3=x6;
x3=S_andps(x3,MV(0x399a9d0u,0));
x3=S_orps(x3,MV(0x397eeb0u,0));
x1=S_orps(x1,MV(0x397eeb0u,0));
x6=S_addps(x6,x3);
x4=S_addps(x4,x1);
x3=S_cvttps2dq(x3,x7);
x1=S_cvttps2dq(x1,x4);
x0=S_cvttps2dq(x0,x6);
x2=S_cvttps2dq(x2,x5);
x3=S_packssdw(x3,x1);
x3=S_pminsw(x3,MV(0x39979e0u,0));
x3=S_pmaxsw(x3,MV(0x399d9e0u,0));
x1=MV(ebp-0x70u,0);
x2=S_packssdw(x2,x0);
x2=S_pminsw(x2,MV(0x39979e0u,0));
x2=S_pmaxsw(x2,MV(0x399d9e0u,0));
x0=MV(ebp-0x80u,0);
x3=S_packsswb(x3,x2);
MV(eax,0)=x3;
eax=eax+0x10u;
x3=MV(0x399a9d0u,0);
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2382840;}
L2382906:;
x0=MV(ebp-0x80u,0);
x1=MV(ebp-0x70u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x20u,0);
L2382914:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23829a9;}
L238291c:;
x4=MV(0x397eeb0u,0);
eax=ecx;
x5=MV(0x399a9d0u,0);
esi=esi-edx;
eax=eax-M32(ebp-0x20u,0);
x6=MV(0x39979e0u,0);
x7=MV(0x399d9e0u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=eax;
L2382945:;
x2=MV(edx,0);
x3=MV(esi+edx,0);
edx=edx+0x10u;
x2=S_mulps(x2,x0);
x3=S_mulps(x3,x1);
x0=x2;
x0=S_andps(x0,x5);
x1=x3;
x0=S_orps(x0,x4);
x1=S_andps(x1,x5);
x2=S_addps(x2,x0);
x1=S_orps(x1,x4);
x3=S_addps(x3,x1);
x1=S_cvttps2dq(x1,x2);
x0=S_cvttps2dq(x0,x3);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x80u,0);
x1=S_pminsw(x1,x6);
x1=S_pmaxsw(x1,x7);
x1=S_packsswb(x1,x1);
ecx=x1[0];
x1=S_psrldq(x1,4);
M32(edi,4)=x1[0];
x1=MV(ebp-0x70u,0);
M32(edi,0)=ecx;
edi=edi+0x8u;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2382945;}
L23829a6:;
edi=M32(ebx,8);
L23829a9:;
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x30u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x34u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23827c0;}
L23829c1:;
goto L2382390;
L23829c6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2382390;}
L23829cf:;
eax=M32(esi-0x8u,0);
ecx=0;
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2382b8f;}
L23829e2:;
eax=M32(eax+esi,80);
M32(ebp-0x28u,0)=ecx;
x0=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x0[0];
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382390;}
L23829fb:;
edx=0x2u;
edi=(ecx-0x7fu);
M32(ebp-0x2cu,0)=edx;
L2382a06:;
eax=M32(ebx,8);
esi=M32(eax,8);
esi=esi*ecx;
ecx=M32(ebx,12);
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=(edx-0x2u);
esp-=4;M32(esp,0)=eax;
CP(0x2382a21)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2382a30)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x30u,0)=eax;
CP(0x2382a39)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp-0x2cu,0);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2382a4b)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2382b71;}
L2382a56:;
{u32 t=(ebp-0x34u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-edx;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
L2382a64:;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382a79)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382a8d;}
L2382a89:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382a96;
L2382a8d:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382a96:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x34u,0);
x0=v_d(M32(ebp-0x14u,0));
M8(edx+eax,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382ab9)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382acd;}
L2382ac9:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382ad6;
L2382acd:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382ad6:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
edx=M32(ebp-0x30u,0);
x0=v_d(M32(ebp-0x14u,0));
M8(edx+eax,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(esi,8)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382af9)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382b0d;}
L2382b09:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382b16;
L2382b0d:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382b16:;
eax=M32(ebp-0x18u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0x14u,0));
M8(eax,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(esi,12)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382b35)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382b49;}
L2382b45:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382b52;
L2382b49:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382b52:;
eax=M32(ebp-0x18u,0);
esi=esi+0x10u;
edx=M32(ebp-0x3cu,0);
x0=v_d(M32(ebp-0x14u,0));
M8(edx+eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L2382a64;}
L2382b71:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2382a06;}
L2382b8a:;
goto L2382390;
L2382b8f:;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382390;}
L2382b9b:;
eax=0;
edx=0x2u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=edx;
edi=(eax-0x7fu);

L2382bb0:;
eax=M32(ebx,8);
esi=M32(eax,8);
esi=esi*ecx;
ecx=M32(ebx,12);
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=(edx-0x2u);
esp-=4;M32(esp,0)=eax;
CP(0x2382bcb)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2382bda)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x30u,0)=eax;
CP(0x2382be3)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebp-0x28u,0);
edx=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2382bf5)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(eax-0x8u,0);
ecx=M32(ecx,4);
ecx=M32(ecx+eax,80);
eax=M32(ebp-0x20u,0);
x1=v_d(M32(eax+ecx,4));
x0=v_d(M32(eax+ecx,0));
M32(ebp-0x40u,0)=x1[0];
x1=v_d(M32(eax+ecx,8));
M32(ebp-0x44u,0)=x1[0];
x1=v_d(M32(eax+ecx,12));
eax=M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=x0[0];
M32(ebp-0x4cu,0)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2382d5c;}
L2382c3e:;
{u32 t=(ebp-0x34u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x30u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x2cu),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x38u,0)=eax;

L2382c50:;
x0=S_mulss(x0,v_d(M32(esi,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382c64)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382c78;}
L2382c74:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382c81;
L2382c78:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382c81:;
eax=M32(ebp-0x14u,0);
esp=esp-0x8u;
edx=M32(ebp-0x34u,0);
x0=v_d(M32(ebp-0x40u,0));
M8(edx+eax,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382ca4)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382cb8;}
L2382cb4:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382cc1;
L2382cb8:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382cc1:;
eax=M32(ebp-0x14u,0);
esp=esp-0x8u;
edx=M32(ebp-0x30u,0);
x0=v_d(M32(ebp-0x44u,0));
M8(edx+eax,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(esi,8)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382ce4)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382cf8;}
L2382cf4:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382d01;
L2382cf8:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382d01:;
eax=M32(ebp-0x14u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0x4cu,0));
M8(eax,0)=(u8)ecx;
x0=S_mulss(x0,v_d(M32(esi,12)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2382d20)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=eax,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382d34;}
L2382d30:;
ecx=(ecx&0xffffff00u)|(u8)(0x7fu);
goto L2382d3d;
L2382d34:;
{u32 a=eax,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)eax;
if(((i32)fa<(i32)fb)){ecx=edi;}
L2382d3d:;
eax=M32(ebp-0x14u,0);
esi=esi+0x10u;
edx=M32(ebp-0x2cu,0);
x0=v_d(M32(ebp-0x54u,0));
M8(edx+eax,0)=(u8)ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L2382c50;}
L2382d5c:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x4u;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2382bb0;}
L2382d79:;
goto L2382390;
L2382d7e:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2382390;}
L2382d87:;
eax=M32(edi,28);
eax=eax*M32(edi,24);
edx=M32(edi,36);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
{u8 a=M8(eax,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2382dbc;}
L2382da0:;
eax=(edx*4);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L2382db5;}
L2382dae:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L2382db5:;
ecx=0x8u;
if(zf){goto L2382dc1;}
L2382dbc:;
ecx=0x1u;
L2382dc1:;
eax=(edx*4);
M32(ebp-0x3cu,0)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2382dcc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(ebx,16);
M32(ebp-0x28u,0)=edx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
CP(0x2382dea)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2383981;}
L2382df6:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L2382e05:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2383259;}
L2382e11:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2383030;}
L2382e22:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+esi,80);
M32(ebp-0x24u,0)=0x0u;
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
MV(ebp-0x80u,0)=x0;
if(((i32)fa<=(i32)fb)){goto L2382390;}
L2382e43:;
M32(ebp-0x30u,0)=0x1u;

L2382e50:;
eax=M32(edi,40);
eax=eax*M32(edi,8);
edx=M32(edi,0);
eax=eax*M32(ebp-0x24u,0);
eax=(edx+eax*2);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x30u,0);
eax=eax*M32(edi,40);
eax=eax*M32(edi,8);
eax=eax+edx;
ecx=M32(ebx,12);
edx=M32(ecx,8);
edx=edx*M32(ebp-0x24u,0);
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
esi=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2382f7f;}
L2382e96:;
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x3=MV(0x399a9d0u,0);
eax=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=0x1u;

L2382eb0:;
x7=MV(esi,0);
edi=M32(ebp-0x3cu,0);
esi=esi+0x20u;
x4=MV(ecx,0);
{u32 t=(ebp-0x34u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x2u;
x5=MV(eax+ecx,16);
M32(ebp-0x3cu,0)=edi;
x6=MV(ecx,16);
ecx=ecx+0x20u;
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x7=S_mulps(x7,x0);
x6=S_mulps(x6,x0);
x1=x4;
x1=S_andps(x1,x3);
x2=x5;
x1=S_orps(x1,MV(0x397eeb0u,0));
x2=S_andps(x2,x3);
x2=S_orps(x2,MV(0x397eeb0u,0));
x4=S_addps(x4,x1);
x0=x7;
x5=S_addps(x5,x2);
x0=S_andps(x0,x3);
x3=x6;
x3=S_andps(x3,MV(0x399a9d0u,0));
x3=S_orps(x3,MV(0x397eeb0u,0));
x0=S_orps(x0,MV(0x397eeb0u,0));
x6=S_addps(x6,x3);
x7=S_addps(x7,x0);
x1=S_cvttps2dq(x1,x4);
x0=S_cvttps2dq(x0,x6);
x3=S_cvttps2dq(x3,x7);
x2=S_cvttps2dq(x2,x5);
x3=S_packssdw(x3,x1);
x3=S_pminsw(x3,MV(0x39979e0u,0));
x3=S_pmaxsw(x3,MV(0x399d9e0u,0));
x2=S_packssdw(x2,x0);
x2=S_pminsw(x2,MV(0x39979e0u,0));
x2=S_pmaxsw(x2,MV(0x399d9e0u,0));
x0=MV(ebp-0x80u,0);
x3=S_packsswb(x3,x2);
MV(edx,0)=x3;
edx=edx+0x10u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(0x399a9d0u,0);
edi=M32(ebx,8);
if(((i32)fa<(i32)fb)){goto L2382eb0;}
L2382f7b:;
x0=MV(ebp-0x80u,0);
L2382f7f:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2383013;}
L2382f8b:;
edi=M32(ebp-0x14u,0);
ecx=ecx-esi;
x4=MV(0x397eeb0u,0);
edi=edi-eax;
x5=MV(0x399a9d0u,0);
x6=MV(0x39979e0u,0);
x7=MV(0x399d9e0u,0);
M32(ebp-0x54u,0)=ecx;
L2382fb1:;
x3=MV(ecx+esi,0);
x2=MV(esi,0);
esi=esi+0x10u;
x3=S_mulps(x3,x0);
x2=S_mulps(x2,x0);
x1=x3;
x1=S_andps(x1,x5);
x1=S_orps(x1,x4);
x0=x2;
x0=S_andps(x0,x5);
x3=S_addps(x3,x1);
x0=S_orps(x0,x4);
x2=S_addps(x2,x0);
x0=S_cvttps2dq(x0,x3);
x1=S_cvttps2dq(x1,x2);
x1=S_packssdw(x1,x0);
x0=MV(ebp-0x80u,0);
x1=S_pminsw(x1,x6);
x1=S_pmaxsw(x1,x7);
x1=S_packsswb(x1,x1);
ecx=x1[0];
x1=S_psrldq(x1,4);
M32(edx,4)=x1[0];
M32(edx,0)=ecx;
edx=edx+0x8u;
ecx=M32(ebp-0x54u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2382fb1;}
L2383010:;
edi=M32(ebx,8);
L2383013:;
eax=M32(ebp-0x24u,0);
{u32 t=(ebp-0x30u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
x0=MV(ebp-0x80u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2382e50;}
L238302b:;
goto L2382390;
L2383030:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2382390;}
L2383041:;
M32(ebp-0x30u,0)=0x0u;
edi=esi;
M32(ebp-0x34u,0)=0x1u;
L2383051:;
eax=M32(ebx,8);
ecx=M32(eax,8);
edx=M32(eax,40);
esi=M32(eax,0);
eax=ecx;
eax=eax*edx;
eax=eax*M32(ebp-0x20u,0);
eax=(esi+eax*2);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x34u,0);
eax=eax*ecx;
eax=eax*edx;
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,12);
edx=M32(eax,8);
edx=edx*M32(ebp-0x20u,0);
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi-0x8u,0);
ecx=M32(ebp-0x30u,0);
esi=M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=0x0u;
eax=M32(eax,4);
eax=M32(eax+edi,80);
x2=MV(eax+ecx,0);
x3=MV(eax+ecx,16);
eax=M32(ebp-0x54u,0);
ecx=eax;
MV(ebp-0x80u,0)=x2;
MV(ebp-0x70u,0)=x3;
if(((i32)fa<=(i32)fb)){goto L23831a4;}
L23830c0:;
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x6=MV(0x399a9d0u,0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x3cu,0)=0x1u;
L23830d4:;
x7=MV(esi,0);
edi=M32(ebp-0x3cu,0);
esi=esi+0x20u;
x1=MV(eax+ecx,16);
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x2u;
x0=MV(ecx,0);
M32(ebp-0x3cu,0)=edi;
x1=S_mulps(x1,x2);
x4=x6;
x7=S_mulps(x7,x2);
x5=x6;
x2=MV(ecx,16);
ecx=ecx+0x20u;
x0=S_mulps(x0,x3);
x5=S_andps(x5,x1);
x5=S_orps(x5,MV(0x397eeb0u,0));
x2=S_mulps(x2,x3);
x5=S_addps(x5,x1);
x3=x6;
x4=S_andps(x4,x0);
x4=S_orps(x4,MV(0x397eeb0u,0));
x3=S_andps(x3,x7);
x3=S_orps(x3,MV(0x397eeb0u,0));
x4=S_addps(x4,x0);
x6=S_andps(x6,x2);
x3=S_addps(x3,x7);
x6=S_orps(x6,MV(0x397eeb0u,0));
x6=S_addps(x6,x2);
x2=S_cvttps2dq(x2,x5);
x3=S_cvttps2dq(x3,x3);
x0=S_cvttps2dq(x0,x6);
x6=MV(0x399a9d0u,0);
x1=S_cvttps2dq(x1,x4);
x2=S_packssdw(x2,x0);
x2=S_pminsw(x2,MV(0x39979e0u,0));
x2=S_pmaxsw(x2,MV(0x399d9e0u,0));
x3=S_packssdw(x3,x1);
x3=S_pminsw(x3,MV(0x39979e0u,0));
x3=S_pmaxsw(x3,MV(0x399d9e0u,0));
x3=S_packsswb(x3,x2);
x2=MV(ebp-0x80u,0);
MV(edx,0)=x3;
edx=edx+0x10u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(ebp-0x70u,0);
edi=M32(ebp-0x18u,0);
if(((i32)fa<(i32)fb)){goto L23830d4;}
L238319c:;
x2=MV(ebp-0x80u,0);
x3=MV(ebp-0x70u,0);
L23831a4:;
eax=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L238323c;}
L23831b0:;
x4=MV(0x397eeb0u,0);
ecx=ecx-esi;
x5=MV(0x399a9d0u,0);
edi=eax;
x6=MV(0x39979e0u,0);
x7=MV(0x399d9e0u,0);
edi=edi-M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=ecx;
L23831d6:;
x1=MV(ecx+esi,0);
x0=MV(esi,0);
esi=esi+0x10u;
x1=S_mulps(x1,x3);
x3=x5;
x0=S_mulps(x0,x2);
x2=x5;
x3=S_andps(x3,x1);
x3=S_orps(x3,x4);
x2=S_andps(x2,x0);
x3=S_addps(x3,x1);
x2=S_orps(x2,x4);
x2=S_addps(x2,x0);
x0=S_cvttps2dq(x0,x3);
x3=MV(ebp-0x70u,0);
x1=S_cvttps2dq(x1,x2);
x2=MV(ebp-0x80u,0);
x1=S_packssdw(x1,x0);
x1=S_pminsw(x1,x6);
x1=S_pmaxsw(x1,x7);
x1=S_packsswb(x1,x1);
ecx=x1[0];
x1=S_psrldq(x1,4);
M32(edx,4)=x1[0];
M32(edx,0)=ecx;
edx=edx+0x8u;
ecx=M32(ebp-0x54u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23831d6;}
L2383239:;
edi=M32(ebp-0x18u,0);
L238323c:;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x34u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x30u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2383051;}
L2383254:;
goto L2382390;
L2383259:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2382390;}
L2383262:;
eax=M32(esi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2383446;}
L2383273:;
eax=M32(eax+esi,80);
edx=0;
M32(ebp-0x28u,0)=edx;
x0=v_d(M32(eax,0));
M32(ebp-0x18u,0)=x0[0];
{u32 a=M32(ebp-0x24u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382390;}
L238328e:;
M32(ebp-0x20u,0)=0x2u;
edi=(edx-0x7fu);

L23832a0:;
eax=M32(ebx,8);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x54u,0)=ecx;
eax=M32(ebx,12);
esi=M32(eax,8);
ecx=M32(eax,40);
edx=M32(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=ecx;
eax=eax*M32(ebp-0x20u,0);
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238342d;}
L2383303:;
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x4cu,0);
eax=eax+0x8u;
{u32 t=(ebp-0x34u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x3cu,0)=ecx;

L2383320:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2383336)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238334a;}
L2383346:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383353;
L238334a:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383353:;
ecx=M32(ebp-0x34u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0x18u,0));
M8(ecx+esi,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2383376)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238338a;}
L2383386:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383393;
L238338a:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383393:;
x0=v_d(M32(ebp-0x18u,0));
esp=esp-0x8u;
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23833b1)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23833c5;}
L23833c1:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L23833ce;
L23833c5:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L23833ce:;
ecx=M32(ebp-0x30u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0x18u,0));
M8(ecx+esi,0)=(u8)eax;
eax=M32(ebp-0x1cu,0);
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23833f1)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2383405;}
L2383401:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L238340e;
L2383405:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L238340e:;
ecx=M32(ebp-0x2cu,0);
x0=v_d(M32(ebp-0x18u,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x1cu,0);
eax=eax+0x10u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L2383320;}
L238342d:;
edx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23832a0;}
L2383441:;
goto L2382390;
L2383446:;
esi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x24u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382390;}
L2383454:;
M32(ebp-0x38u,0)=esi;
edi=(esi-0x7fu);
M32(ebp-0x1cu,0)=0x2u;
L2383461:;
eax=M32(ebx,8);
ecx=M32(eax,8);
ecx=ecx*esi;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(edx,40);
eax=M32(ebp-0x28u,0);
esi=M32(edx,8);
edx=M32(edx,0);
eax=eax*ecx;
eax=eax*esi;
eax=(edx+eax*4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x2cu,0)=eax;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x38u,0);
eax=M32(ecx-0x8u,0);
eax=M32(eax,4);
eax=M32(eax+ecx,80);
ecx=M32(ebp-0x14u,0);
x1=v_d(M32(eax+edx,4));
x0=v_d(M32(eax+edx,0));
M32(ebp-0x44u,0)=x1[0];
x1=v_d(M32(eax+edx,8));
M32(ebp-0x40u,0)=x1[0];
x1=v_d(M32(eax+edx,12));
M32(ebp-0x74u,0)=x0[0];
M32(ebp-0x64u,0)=x1[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2383623;}
L23834fc:;
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x4cu,0);
eax=eax+0x8u;
{u32 t=(ebp-0x34u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x3cu,0)=ecx;
L2383514:;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2383529)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x58u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x58u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238353d;}
L2383539:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383546;
L238353d:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383546:;
ecx=M32(ebp-0x34u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0x44u,0));
M8(ecx+esi,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2383569)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x58u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x58u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238357d;}
L2383579:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383586;
L238357d:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383586:;
x0=v_d(M32(ebp-0x40u,0));
esp=esp-0x8u;
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23835a4)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x58u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x58u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23835b8;}
L23835b4:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L23835c1;
L23835b8:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L23835c1:;
ecx=M32(ebp-0x30u,0);
esp=esp-0x8u;
x0=v_d(M32(ebp-0x64u,0));
M8(ecx+esi,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23835e4)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x58u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x58u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23835f8;}
L23835f4:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383601;
L23835f8:;
{u32 a=ecx,b=0xffffff81u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383601:;
ecx=M32(ebp-0x2cu,0);
x0=v_d(M32(ebp-0x74u,0));
M8(ecx+esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x20u,0);
eax=eax+0x10u;
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto L2383514;}
L2383620:;
edx=M32(ebp-0x38u,0);
L2383623:;
esi=M32(ebp-0x28u,0);
edx=edx+0x10u;
{u32 t=(ebp-0x1cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebx,12);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2383461;}
L2383640:;
goto L2382390;
L2383645:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238376a;}
L238364e:;
eax=M32(ebx,16);
ecx=M32(edi,24);
M32(ebp-0x28u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2383665)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
eax=M32(ecx,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L2383675:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L2383684:;
eax=M32(esi-0x8u,0);
edx=M32(edi,0);
M32(ebp-0x34u,0)=edx;
eax=M32(eax,4);
{u32 a=M32(eax+esi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23836fb;}
L2383696:;
eax=M32(eax+esi,80);
esi=0;
x0=v_d(M32(eax,0));
M32(ebp-0x74u,0)=x0[0];
{u32 a=M32(ebp-0x28u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382390;}
L23836ae:;
edi=(esi-0x7fu);
L23836b1:;
x0=S_mulss(x0,v_d(M32(edx+esi*4,0)));
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x23836c6)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x68u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x68u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23836da;}
L23836d6:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L23836e2;
L23836da:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L23836e2:;
ecx=M32(ebp-0x3cu,0);
x0=v_d(M32(ebp-0x74u,0));
edx=M32(ebp-0x34u,0);
M8(esi+ecx,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23836b1;}
L23836f6:;
goto L2382390;
L23836fb:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2382390;}
L2383709:;
edi=(ecx-0x7fu);

L2383710:;
eax=M32(esi-0x8u,0);
esp=esp-0x8u;
x0=v_d(M32(edx+ecx*4,0));
eax=M32(eax,4);
eax=M32(eax+esi,80);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2383734)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x78u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x78u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2383748;}
L2383744:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383750;
L2383748:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383750:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x3cu,0);
M8(ecx+edx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2383710;}
L2383765:;
goto L2382390;
L238376a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L238386f;}
L2383773:;
eax=M32(ebx,16);
esi=M32(edi,28);
ecx=M32(edi,24);
M32(ebp-0x74u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x64u,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x2383791)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2383981;}
L238379d:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L23837ac:;
edx=0;
M32(ebp-0x38u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2382390;}
L23837b9:;
edi=(edx-0x7fu);

L23837c0:;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
esi=M32(eax,8);
esi=esi*edx;
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
CP(0x23837d5)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(eax-0x8u,0);
ecx=M32(ecx,4);
{u32 a=M32(ecx+eax,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx+eax,80);
if((fa!=fb)){goto L23837f5;}
L23837ef:;
x0=v_d(M32(eax,0));
goto L23837fa;
L23837f5:;
x0=v_d(M32(eax+edx*4,0));
L23837fa:;
eax=M32(ebp-0x74u,0);
M32(ebp-0x30u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238385a;}
L2383806:;
M32(ebp-0x3cu,0)=eax;

L2383810:;
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=(esi+4);
esp=esp-0x8u;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x2383827)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x58u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x58u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L238383b;}
L2383837:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383843;
L238383b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383843:;
ecx=M32(ebp-0x34u,0);
x0=v_d(M32(ebp-0x30u,0));
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x34u,0)=ecx;
if((fa!=fb)){goto L2383810;}
L2383857:;
edx=M32(ebp-0x38u,0);
L238385a:;
ecx=M32(ebx,12);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23837c0;}
L238386a:;
goto L2382390;
L238386f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2382390;}
L2383878:;
ecx=M32(edi,28);
eax=ecx;
edx=M32(edi,24);
edi=M32(edi,36);
esi=M32(ebx,12);
eax=eax*edx;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x64u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x23838a1)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2383981;}
L23838aa:;
eax=M32(esi,36);
eax=eax*M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2383981;}
L23838b9:;
esi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2382390;}
L23838c6:;
edx=M32(ebp-0x18u,0);

L23838d0:;
eax=M32(ebx,8);
ecx=M32(eax,8);
ecx=ecx*esi;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
eax=M32(ebx,12);
esi=M32(eax,8);
esi=esi*M32(ebp-0x28u,0);
esi=esi*M32(eax,40);
esi=esi+M32(eax,0);
eax=M32(edx-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edx,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(eax+edx,80);
if((fa!=fb)){goto L2383906;}
L2383900:;
x0=v_d(M32(edi,0));
goto L238390e;
L2383906:;
eax=M32(ebp-0x28u,0);
x0=v_d(M32(edi+eax*4,0));
L238390e:;
eax=M32(ebp-0x64u,0);
edi=0xffffff81u;
M32(ebp-0x38u,0)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L238396c;}
L238391f:;
M32(ebp-0x3cu,0)=eax;
L2383922:;
x0=S_mulss(x0,v_d(M32(ecx,0)));
esp=esp-0x8u;
ecx=ecx+0x4u;
M32(ebp-0x74u,0)=ecx;
x0=S_cvtps2pd(x0,x0);
M64(esp,0)=v_lo64(x0);
CP(0x238393c)g_esp=esp;eax=f_26b41d7(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MD(ebp-0x50u,0)=ST(0);fp_pop();
ecx=S_tt(MD(ebp-0x50u,0));
esp=esp+0x8u;
{u32 a=ecx,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2383950;}
L238394c:;
eax=(eax&0xffffff00u)|(u8)(0x7fu);
goto L2383958;
L2383950:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)ecx;
if(((i32)fa<(i32)fb)){eax=edi;}
L2383958:;
x0=v_d(M32(ebp-0x38u,0));
ecx=M32(ebp-0x74u,0);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x3cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2383922;}
L2383969:;
edx=M32(ebp-0x18u,0);
L238396c:;
esi=M32(ebp-0x28u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23838d0;}
L238397c:;
goto L2382390;
L2383981:;
eax=0xffffff9cu;
goto L2382392;
}
u32 f_2323c5e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
goto L2323c5e;
L2321df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx-0x8u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,8);
esi=esi+ecx;
ecx=M32(esi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2321e1f;}
L2321e03:;
eax=M32(ecx,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);CP(0x2321e0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2321e18;}
L2321e12:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x2321e18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2321e18:;
M32(esi-0x4u,0)=0x0u;
L2321e1f:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L2323c5e:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2321df0;
}
u32 f_2323c66(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
goto L2323c66;
L231f960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx-0x8u,0);
ecx=(ecx+60);
eax=M32(eax,8);
ecx=(ecx+eax);
ebp=M32(esp,0);esp+=4;
goto L23a0fc0;
L2323c66:;
ecx=ecx-M32(ecx-0x4u,0);
goto L231f960;
L23a0fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f84du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx-0x44u,0);
eax=M32(eax,4);
{u32 a=M32(eax+ebx,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a11a3;}
L23a0ff4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+ebx,80);
edx=(ebx+84);
edx=edx+eax;
SG(ebx);CP(0x23a1005)g_esp=esp;eax=f_22dcc60(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx-0x40u,0)=eax;
esp=esp+0x4u;
eax=M32(ebx-0x44u,0);
edi=M32(eax,4);
eax=M32(edi+ebx,68);
edi=edi+ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1018);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(edi,20);
esi=esi*M32(edi,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1023);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x10u,0)=esi;
esi=eax;
eax=M32(edi,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a102e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23a1036);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(edi,72);
esi=M32(ebp,8);
eax=eax*edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1049:;
{u32 a=edx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1052:;
{u8 a=M8(esi,31),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a1168;}
L23a105c:;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L23a106a;}
L23a1063:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L23a106a:;
if(!zf){goto L23a1168;}
L23a1070:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x3cu);
ecx=(edi+132);
esp-=4;M32(esp,0)=eax;
CP(0x23a1085)g_esp=esp;eax=f_2319d10(ecx,0);esp+=20;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x4u;
edx=(ebx-0x30u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x3cu);
CP(0x23a109a)g_esp=esp;eax=f_231c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a112b;}
L23a10a6:;
eax=M32(ebx-0x44u,0);
esi=(ebx+132);
eax=M32(eax,4);
esi=esi+eax;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a10e6;}
L23a10bb:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a10e6;}
L23a10c7:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a10d7;}
L23a10ce:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a10d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23a10e6;
L23a10d7:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a10e6;}
L23a10dd:;
esp-=4;M32(esp,0)=eax;
CP(0x23a10e3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23a10e6:;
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
L23a112b:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a11a3;}
L23a1139:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a11a3;}
L23a1145:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a1156;}
L23a114c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23a1154)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23a11a3;
L23a1156:;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23a11a3;}
L23a115d:;
esp-=4;M32(esp,0)=eax;
CP(0x23a1163)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L23a11a3;
L23a1168:;
{u32 a=M32(edi,20),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a116e:;
{u32 a=M32(edi,24),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1174:;
{u32 a=M32(edi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a117a:;
{u32 a=M32(edi,32),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1180:;
{u32 a=M32(edi,36),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a118e;}
L23a1186:;
{u32 a=M32(edi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a118c:;
goto L23a11a3;
L23a118e:;
{u32 a=M32(edi,36),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23a119a;}
L23a1194:;
{u32 a=M32(edi,40),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23a11a3;}
L23a119a:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx-0x44u);
CP(0x23a11a3)g_esp=esp;eax=f_23a11c0(ecx,0);esp+=8;edx=RG(edx);
L23a11a3:;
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
u32 f_2323c6e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
goto L2323c6e;
L23222b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx-0x8u,0);
ecx=(ecx+52);
eax=M32(eax,8);
ecx=(ecx+eax);
ebp=M32(esp,0);esp+=4;
goto L23370b0;
L2323c6e:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23222b0;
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
}
u32 f_2323c76(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2323c76:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x60u;
goto L2466ca0;
L2466ca0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi-0x8u,0);
edi=M32(eax,4);
TRAP(0x2466cd9);
}
u32 f_2323c81(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2323c81:;
ecx=ecx-M32(ecx-0x4u,0);
ecx=ecx+0x74u;
goto L2344190;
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
}

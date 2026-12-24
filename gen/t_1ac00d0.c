#include "web.h"
u32 f_1abfc60(u32,u32);
u32 f_1abfcf0(u32,u32);
u32 f_1abfef0(u32,u32);
u32 f_1ac00d0(u32,u32);
u32 f_1ac0310(u32,u32);
u32 f_1ac0ad0(u32,u32);
u32 f_1ac0ba0(u32,u32);
u32 f_1ac0f00(u32,u32);
u32 f_1ac0fd0(u32,u32);
u32 f_1ac10b0(u32,u32);
u32 f_1ac1110(u32,u32);
u32 f_1ac1300(u32,u32);
u32 f_1ac13a0(u32,u32);
u32 f_1ac3fc0(u32,u32);
u32 f_1ac4110(u32,u32);
u32 f_1ac4210(u32,u32);
u32 f_1ac43f0(u32,u32);
u32 f_1ac44b0(u32,u32);
u32 f_1ac4820(u32,u32);
u32 f_1ac48a0(u32,u32);
u32 f_1ac56e0(u32,u32);
u32 f_1ac5740(u32,u32);
u32 f_1ac5d90(u32,u32);
u32 f_1ac5fa0(u32,u32);
u32 f_1ac6ab0(u32,u32);
u32 f_1ac72a0(u32,u32);
u32 f_1ac8f10(u32,u32);
u32 f_1acc780(u32,u32);
u32 f_1acee00(u32,u32);
u32 f_1ad1220(u32,u32);
u32 f_1ad12a0(u32,u32);
u32 f_1ad1320(u32,u32);
u32 f_1ad1690(u32,u32);
u32 f_1ad17b0(u32,u32);
u32 f_1ad5310(u32,u32);
u32 f_1ad5470(u32,u32);
u32 f_1ad5530(u32,u32);
u32 f_1ad5590(u32,u32);
u32 f_1ad55e0(u32,u32);
u32 f_1ad5670(u32,u32);
u32 f_1ad5700(u32,u32);
u32 f_1ad5790(u32,u32);
u32 f_1ad57e0(u32,u32);
u32 f_1ad5930(u32,u32);
u32 f_1ad59b0(u32,u32);
u32 f_1ad5a20(u32,u32);
u32 f_1ad5b50(u32,u32);
u32 f_1ad5b90(u32,u32);
u32 f_1ad5c80(u32,u32);
u32 f_1ad5cb0(u32,u32);
u32 f_1ad5cf0(u32,u32);
u32 f_1ad5d90(u32,u32);
u32 f_1ad5ec0(u32,u32);
u32 f_1ad6200(u32,u32);
u32 f_1ad6400(u32,u32);
u32 f_1ad6520(u32,u32);
u32 f_1ad6640(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1ac00d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac00d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x8u,0)=ecx;
eax=0xbb80u;
M32(ebp-0x4u,0)=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,24);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac00e6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=edi;
edi=eax;
eax=M32(ebp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac00f0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp,16);
ebx=eax;
M32(ebp-0x10u,0)=ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0164;}
L1ac00ff:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac01d5;}
L1ac0107:;
x4=v_d(M32(0x398fe6cu,0));
ecx=(edi*4);
edi=M32(ebp-0x8u,0);
eax=esi;
edi=edi-esi;
M32(ebp,8)=ecx;
ecx=M32(ebp,20);
M32(ebp,24)=edi;
edi=ebx;
edx=M32(ebp,24);

L1ac0130:;
x1=v_d(M32(ecx,0));
x0=x4;
ecx=ecx+M32(ebp,8);
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x0=S_mulss(x0,v_d(M32(edx+eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0130;}
L1ac015f:;
edx=M32(ebp,16);
goto L1ac01d5;
L1ac0164:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac01d5;}
L1ac016a:;
edx=M32(ebp-0x8u,0);
eax=(edi*4);
edi=M32(ebp,20);
edx=edx-esi;
x4=v_d(M32(0x398fe6cu,0));
M32(ebp,8)=eax;
eax=(esi+4);
esi=edx;

L1ac0190:;
x0=v_d(M32(edi,0));
x1=x4;
edx=M32(ebp-0x8u,0);
x0=S_mulss(x0,x0);
edi=edi+M32(ebp,8);
x1=S_subss(x1,x0);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx+ecx*8,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp,16);
M32(eax-0x4u,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax+esi,0)));
M32(eax,0)=x1[0];
eax=eax+0x8u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0190;}
L1ac01d2:;
esi=M32(ebp-0x4u,0);
L1ac01d5:;
eax=M32(ebp,12);
edi=0;
M32(ebp,24)=edi;

L1ac01e0:;
ecx=ebx;
M32(ebp,8)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac02ec;}
L1ac01ed:;
eax=eax-ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac02ae;}
L1ac01f8:;
ecx=edx;
eax=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp,16);
eax=eax*ecx;
eax=eax+edi;
edx=(esi+eax*4);
eax=(ebx+3);
eax=eax*ecx;
eax=eax+edi;
esi=(esi+eax*4);
eax=(ebx+2);
eax=eax*ecx;
eax=eax+edi;
edi=M32(ebp-0x4u,0);
edi=(edi+eax*4);
eax=(ebx+1);
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+M32(ebp,24);
ebx=(ecx+eax*4);
eax=M32(ebp-0x8u,0);
eax=eax-ecx;
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x10u,0);
ecx=ecx-eax;
ecx=ecx-0x4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x14u,0);
M32(ebp,8)=eax;
eax=M32(ebp-0x18u,0);

L1ac0260:;
x0=x3;
x0=S_mulss(x0,v_d(M32(eax+edx,0)));
M32(edx,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(eax+ebx,0)));
edx=edx+ecx;
M32(ebx,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(eax+edi,0)));
ebx=ebx+ecx;
M32(edi,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(eax+esi,0)));
edi=edi+ecx;
M32(esi,0)=x0[0];
esi=esi+ecx;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0260;}
L1ac029e:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
edi=M32(ebp,24);
edx=M32(ebp,16);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac02e9;}
L1ac02ae:;
eax=ecx;
esi=(edx*4);
ecx=M32(ebp-0x4u,0);
eax=eax*edx;
edx=M32(ebp-0x8u,0);
edx=edx-ecx;
eax=eax+edi;
eax=(ecx+eax*4);
ecx=M32(ebp,12);
ecx=ecx-M32(ebp,8);

L1ac02d0:;
x0=x3;
x0=S_mulss(x0,v_d(M32(edx+eax,0)));
M32(eax,0)=x0[0];
eax=eax+esi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac02d0;}
L1ac02e3:;
eax=M32(ebp,12);
edx=M32(ebp,16);
L1ac02e9:;
esi=M32(ebp-0x4u,0);
L1ac02ec:;
ebx=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,24)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac01e0;}
L1ac02fb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac0310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ac0310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac0332;}
L1ac031d:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(esi,144);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
L1ac0332:;
eax=M32(esi,164);
{u32 a=eax,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac035e;}
L1ac033f:;
ecx=M32(esi,144);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ecx;
esi=M32(esi,112);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac0353);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi*ecx;
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac035e:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0373;}
L1ac0363:;
eax=M32(esi,144);
eax=eax*M32(ebp,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac0371);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L1ac0373:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac0380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L1ac0380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(0x3990dacu,0));
esp=esp-0x1cu;
edx=M32(ebp,32);
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0465;}
L1ac03a5:;
ecx=M32(ebp,20);
ebx=(esi+8);
esi=M32(ebp,8);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=ecx;
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*4);
M32(ebp-0xcu,0)=eax;
eax=(ecx+3);
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*4);
M32(ebp-0x10u,0)=eax;
eax=(ecx+2);
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*4);
M32(ebp-0x14u,0)=eax;
eax=(ecx+1);
eax=eax*edx;
edx=M32(ebp-0x10u,0);
eax=eax+M32(ebp,24);
eax=(esi+eax*4);
esi=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
eax=(edi-0x4u);
edi=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
ecx=(eax*4);
eax=M32(ebp-0x8u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x18u,0);
L1ac0414:;
x0=v_d(M32(esi,0));
ebx=(ebx+16);
x0=S_mulss(x0,x1);
esi=esi+eax;
M32(ebx-0x18u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+eax;
x0=S_mulss(x0,x1);
M32(ebx-0x14u,0)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+eax;
x0=S_mulss(x0,x1);
M32(ebx-0x10u,0)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+eax;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_mulss(x0,x1);
M32(ebx-0xcu,0)=x0[0];
if((fa!=fb)){goto L1ac0414;}
L1ac0459:;
esi=M32(ebp,12);
edi=M32(ebp,16);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp,32);
L1ac0465:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac0498;}
L1ac0469:;
eax=M32(ebp,20);
ebx=(edx*4);
eax=eax+ecx;
eax=eax*edx;
edx=M32(ebp,8);
eax=eax+M32(ebp,24);
eax=(edx+eax*4);
edx=M32(ebp,32);
L1ac0484:;
x0=v_d(M32(eax,0));
eax=eax+ebx;
x0=S_mulss(x0,x1);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0484;}
L1ac0498:;
eax=M32(ebp,28);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac05c6;}
L1ac04a4:;
ebx=M32(ebp,32);
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0586;}
L1ac04b2:;
ecx=M32(ebp,28);
edi=M32(ebp,8);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=(esi+8);
esi=M32(ebp,20);
eax=esi;
eax=eax*ebx;
eax=eax+ecx;
eax=(edi+eax*4);
M32(ebp-0x18u,0)=eax;
eax=(esi+3);
eax=eax*ebx;
eax=eax+ecx;
eax=(edi+eax*4);
M32(ebp-0x14u,0)=eax;
eax=(esi+2);
eax=eax*ebx;
eax=eax+ecx;
eax=(edi+eax*4);
M32(ebp-0x10u,0)=eax;
eax=(esi+1);
eax=eax*ebx;
esi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x14u,0);
eax=eax+ecx;
ecx=edi;
edi=M32(ebp-0x10u,0);
eax=(ecx+eax*4);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,16);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
ecx=(eax*4);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0xcu,0);
L1ac0523:;
x0=v_d(M32(esi,0));
esi=esi+eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(ebx,0));
ebx=ebx+eax;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx,4)));
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0523;}
L1ac057a:;
esi=M32(ebp,12);
edi=M32(ebp,16);
ecx=M32(ebp-0x8u,0);
ebx=M32(ebp,32);
L1ac0586:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac0709;}
L1ac058e:;
eax=M32(ebp,20);
edx=(ebx*4);
eax=eax+ecx;
eax=eax*ebx;
ebx=M32(ebp,8);
eax=eax+M32(ebp,28);
eax=(ebx+eax*4);
L1ac05a6:;
x0=v_d(M32(eax,0));
eax=eax+edx;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac05a6;}
L1ac05bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ac05c6:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0709;}
L1ac05cf:;
ebx=0x1u;
M32(ebp,28)=ebx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac0709;}
L1ac05df:;

L1ac05e0:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac06c6;}
L1ac05eb:;
eax=M32(ebp,20);
ebx=edx;
ecx=M32(ebp,28);
edx=(esi+8);
esi=M32(ebp,32);
edi=M32(ebp,8);
eax=eax*esi;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax+ecx;
eax=(edi+eax*4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,20);
eax=eax+0x3u;
eax=eax*esi;
eax=eax+ecx;
eax=(edi+eax*4);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
eax=eax+0x2u;
eax=eax*esi;
eax=eax+ecx;
eax=(edi+eax*4);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*esi;
esi=M32(ebp-0x18u,0);
eax=eax+ecx;
ecx=edi;
edi=M32(ebp-0x14u,0);
eax=(ecx+eax*4);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,16);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
ecx=(eax*4);
eax=M32(ebp-0x1cu,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x10u,0);
L1ac0660:;
x0=v_d(M32(eax,0));
eax=eax+ebx;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+ebx;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(edx-0x4u,0)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+ebx;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+ebx;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(edx,4)));
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0660;}
L1ac06b7:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp,12);
edi=M32(ebp,16);
ebx=M32(ebp,28);
edx=M32(ebp,32);
L1ac06c6:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac06fd;}
L1ac06ca:;
eax=M32(ebp,20);
edi=M32(ebp,8);
eax=eax+ecx;
eax=eax*M32(ebp,32);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+ebx;
eax=(edi+eax*4);
edi=M32(ebp,16);
L1ac06e1:;
x0=v_d(M32(eax,0));
eax=eax+edx;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac06e1;}
L1ac06fa:;
edx=M32(ebp,32);
L1ac06fd:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,28)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac05e0;}
L1ac0709:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ac0710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1ac0710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,32);
esp=esp-0x1cu;
ecx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac07f0;}
L1ac072d:;
ecx=M32(ebp,20);
ebx=(esi+8);
esi=M32(ebp,8);
eax=ecx;
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*2);
M32(ebp-0x10u,0)=eax;
eax=(ecx+3);
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*2);
M32(ebp-0x14u,0)=eax;
eax=(ecx+2);
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*2);
M32(ebp-0x8u,0)=eax;
eax=(ecx+1);
eax=eax*edx;
eax=eax+M32(ebp,24);
eax=(esi+eax*2);
M32(ebp-0x4u,0)=eax;
esi=(edx*8);
eax=(edi-0x4u);
edi=M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(eax*4);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x14u,0);
L1ac0792:;
eax=(u32)(i32)(i16)M16(edi,0);
ebx=(ebx+16);
edi=edi+esi;
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx-0x18u,0)=x0[0];
eax=(u32)(i32)(i16)M16(eax,0);
x0=v_d(eax);
eax=M32(ebp-0x8u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx-0x14u,0)=x0[0];
eax=(u32)(i32)(i16)M16(eax,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebx-0x10u,0)=x0[0];
eax=(u32)(i32)(i16)M16(ecx,0);
ecx=ecx+esi;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebx-0xcu,0)=x0[0];
if((fa!=fb)){goto L1ac0792;}
L1ac07e7:;
esi=M32(ebp,12);
edi=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
L1ac07f0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac0829;}
L1ac07f4:;
eax=(edx+edx);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,20);
eax=eax+ecx;
eax=eax*edx;
edx=M32(ebp,8);
eax=eax+M32(ebp,24);
ebx=(edx+eax*2);
edx=M32(ebp-0x18u,0);

L1ac0810:;
eax=(u32)(i32)(i16)M16(ebx,0);
ebx=ebx+edx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0810;}
L1ac0826:;
edx=M32(ebp,32);
L1ac0829:;
eax=M32(ebp,28);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac0962;}
L1ac0835:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0920;}
L1ac0840:;
ecx=M32(ebp,28);
ebx=(esi+8);
esi=M32(ebp,20);
eax=esi;
edi=M32(ebp,8);
eax=eax*edx;
eax=eax+ecx;
eax=(edi+eax*2);
M32(ebp-0x18u,0)=eax;
eax=(esi+3);
eax=eax*edx;
eax=eax+ecx;
eax=(edi+eax*2);
M32(ebp-0x14u,0)=eax;
eax=(esi+2);
eax=eax*edx;
eax=eax+ecx;
eax=(edi+eax*2);
M32(ebp-0x4u,0)=eax;
eax=(esi+1);
eax=eax*edx;
esi=(edx*8);
eax=eax+ecx;
ecx=edi;
edi=M32(ebp-0x18u,0);
eax=(ecx+eax*2);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,16);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(eax*4);
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x14u,0);

L1ac08b0:;
eax=(u32)(i32)(i16)M16(edi,0);
edi=edi+esi;
x0=v_d(eax);
eax=M32(ebp-0x8u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_addss(x0,v_d(M32(ebx-0x8u,0)));
M32(ebx-0x8u,0)=x0[0];
eax=(u32)(i32)(i16)M16(eax,0);
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_addss(x0,v_d(M32(ebx-0x4u,0)));
M32(ebx-0x4u,0)=x0[0];
eax=(u32)(i32)(i16)M16(eax,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebx,0)));
M32(ebx,0)=x0[0];
eax=(u32)(i32)(i16)M16(ecx,0);
ecx=ecx+esi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(ebx,4)));
M32(ebx,4)=x0[0];
ebx=ebx+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac08b0;}
L1ac0917:;
esi=M32(ebp,12);
edi=M32(ebp,16);
ecx=M32(ebp-0x10u,0);
L1ac0920:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac0abd;}
L1ac0928:;
eax=M32(ebp,20);
ebx=(edx+edx);
eax=eax+ecx;
eax=eax*edx;
edx=M32(ebp,8);
eax=eax+M32(ebp,28);
edx=(edx+eax*2);

L1ac0940:;
eax=(u32)(i32)(i16)M16(edx,0);
edx=edx+ebx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0940;}
L1ac095b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1ac0962:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0abd;}
L1ac096b:;
ebx=0x1u;
M32(ebp,28)=ebx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac0abd;}
L1ac097b:;

L1ac0980:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0a72;}
L1ac098b:;
ecx=M32(ebp,32);
edi=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
edx=(esi+8);
esi=M32(ebp,20);
eax=esi;
eax=eax*ecx;
eax=eax+ebx;
eax=(edi+eax*2);
M32(ebp-0x14u,0)=eax;
eax=(esi+3);
eax=eax*ecx;
eax=eax+ebx;
eax=(edi+eax*2);
M32(ebp-0x10u,0)=eax;
eax=(esi+2);
eax=eax*ecx;
eax=eax+ebx;
eax=(edi+eax*2);
M32(ebp-0x4u,0)=eax;
eax=(esi+1);
eax=eax*ecx;
ecx=edi;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x10u,0);
eax=eax+ebx;
ebx=M32(ebp-0x14u,0);
eax=(ecx+eax*2);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,16);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
ecx=(eax*4);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x4u,0);

L1ac0a00:;
eax=(u32)(i32)(i16)M16(ebx,0);
ebx=ebx+esi;
x0=v_d(eax);
eax=M32(ebp-0x8u,0);
x0=S_cvtdq2ps(x0,x0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
eax=(u32)(i32)(i16)M16(eax,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(edx-0x4u,0)=x0[0];
eax=(u32)(i32)(i16)M16(ecx,0);
ecx=ecx+esi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
eax=(u32)(i32)(i16)M16(edi,0);
edi=edi+esi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(edx,4)));
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0a00;}
L1ac0a63:;
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp,12);
edi=M32(ebp,16);
ebx=M32(ebp,28);
edx=M32(ebp,32);
L1ac0a72:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac0ab1;}
L1ac0a76:;
eax=M32(ebp,20);
ebx=(edx+edx);
eax=eax+ecx;
eax=eax*edx;
edx=M32(ebp,8);
eax=eax+M32(ebp,28);
edx=(edx+eax*2);

L1ac0a90:;
eax=(u32)(i32)(i16)M16(edx,0);
edx=edx+ebx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0a90;}
L1ac0aab:;
ebx=M32(ebp,28);
edx=M32(ebp,32);
L1ac0ab1:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp,28)=ebx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0980;}
L1ac0abd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1ac0ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ac0ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=edx;
eax=0x51eb851fu;
M32(ebp-0x4u,0)=ecx;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0b8e;}
L1ac0af8:;
{u32 a=ebx,b=0x1388u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0b04;}
L1ac0b00:;
esi=ecx;
goto L1ac0b3a;
L1ac0b04:;
ecx=(ebx-0x1389u);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac0b8e;}
L1ac0b0f:;
{u32 a=ebx,b=0x138du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac0b1b;}
L1ac0b17:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1ac0b35;
L1ac0b1b:;
ecx=(ebx-0x138bu);
eax=0x51eb851fu;
ecx=ecx*edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
L1ac0b35:;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac0b8e;}
L1ac0b3a:;
eax=esi*0x190u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b44:;
eax=esi*0xc8u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b4e:;
eax=esi*0x64u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b55:;
edx=esi*0x32u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b5c:;
eax=esi*0x19u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b63:;
eax=(edi+edi*2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b6a:;
eax=(edi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b75:;
eax=(edi+edi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac0b85;}
L1ac0b7c:;
ecx=(edi+edi*2);
ecx=ecx+ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0b8e;}
L1ac0b85:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac0b8e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac0ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac0ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,8);
x5=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
x1=v_d(M32(0x3990accu,0));
edx=(u32)((i32)eax>>31);
x4=(V){0,0,0,0};
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac0bbf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=ecx;
x3=(V){0,0,0,0};
ecx=0x32u;
x6=v_d(M32(0x398fe6cu,0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=eax;
esi=eax;
M32(esp,12)=x5[0];
if(((i32)fa<(i32)fb)){esi=ecx;}
M32(esp,8)=x4[0];
ecx=(edi-0x3u);
x7=(V){0,0,0,0};
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x6=S_subss(x6,x1);
M32(esp,16)=x6[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac0d11;}
L1ac0c0f:;
eax=M32(esp,20);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+0x8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}

L1ac0c20:;
x0=v_d(M32(eax-0x8u,0));
x4=v_d(M32(eax-0x4u,0));
x1=x0;
x5=v_d(M32(eax,4));
x2=x4;
x6=v_d(M32(eax,12));
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x0);
x0=v_d(M32(eax,0));
x3=x0;
x4=S_mulss(x4,x4);
x3=S_mulss(x3,x0);
x3=S_addss(x3,x1);
x1=x5;
x5=S_mulss(x5,x5);
x1=S_mulss(x1,x0);
x0=v_d(M32(eax,8));
x5=S_addss(x5,x4);
x4=x0;
x4=S_mulss(x4,x0);
x1=S_addss(x1,x2);
x2=v_d(M32(eax,20));
x4=S_addss(x4,x3);
x3=x6;
x3=S_mulss(x3,x0);
x6=S_mulss(x6,x6);
x3=S_addss(x3,x1);
x1=v_d(M32(eax,16));
x0=x1;
eax=eax+0x20u;
x0=S_mulss(x0,x1);
x6=S_addss(x6,x5);
x5=x2;
x2=S_mulss(x2,x2);
x5=S_mulss(x5,x1);
x4=S_addss(x4,x0);
x2=S_addss(x2,x6);
x5=S_addss(x5,x3);
x4=S_addss(x4,v_d(M32(esp,8)));
x7=S_addss(x7,x2);
x5=S_addss(x5,v_d(M32(esp,12)));
M32(esp,8)=x4[0];
M32(esp,12)=x5[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0c20;}
L1ac0cdb:;
x0=v_d(M32(0x3990e30u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ac0cff;}
L1ac0ce8:;
{double a=v_f(x4),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ac0cff;}
L1ac0cf1:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1ac0cff;}
L1ac0cf6:;
{double a=v_f(x7),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ac0d08;}
L1ac0cff:;
x7=(V){0,0,0,0};
x4=(V){0,0,0,0};
x5=(V){0,0,0,0};
L1ac0d08:;
x6=v_d(M32(esp,16));
x3=(V){0,0,0,0};
L1ac0d11:;
esi=M32(ebp,12);
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x4=S_subss(x4,v_d(M32(esi,0)));
x7=S_subss(x7,v_d(M32(esi,8)));
x5=S_subss(x5,v_d(M32(esi,4)));
x4=S_mulss(x4,x6);
x7=S_mulss(x7,x6);
x4=S_addss(x4,v_d(M32(esi,0)));
x5=S_mulss(x5,x6);
x7=S_addss(x7,v_d(M32(esi,8)));
x5=S_addss(x5,v_d(M32(esi,4)));
x0=S_maxss(x0,x4);
x3=S_maxss(x3,x7);
x1=S_maxss(x1,x5);
M32(esp,20)=x0[0];
M32(esi,0)=x0[0];
x0=S_maxss(x0,x3);
M32(esp,16)=x3[0];
M32(esi,8)=x3[0];
M32(esp,8)=x1[0];
M32(esi,4)=x1[0];
{double a=v_f(x0),b=MF(0x398f7f8u,0);da=a;db=b;}
if((!(da>db))){goto L1ac0ed8;}
L1ac0d7f:;
x0=v_d(M32(esp,20));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac0d97;}
L1ac0d91:;
x0=S_sqrtsd(x0,x0);
goto L1ac0d9c;
L1ac0d97:;
g_x0=x0;CP(0x1ac0d9c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac0d9c:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,12)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac0dbe;}
L1ac0db8:;
x0=S_sqrtsd(x0,x0);
goto L1ac0dc3;
L1ac0dbe:;
g_x0=x0;CP(0x1ac0dc3)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac0dc3:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,16)=x0[0];
x0=v_d(M32(esp,12));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac0de5;}
L1ac0ddf:;
x0=S_sqrtsd(x0,x0);
goto L1ac0dea;
L1ac0de5:;
g_x0=x0;CP(0x1ac0dea)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac0dea:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,20)=x0[0];
x0=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac0e0c;}
L1ac0e06:;
x0=S_sqrtsd(x0,x0);
goto L1ac0e11;
L1ac0e0c:;
g_x0=x0;CP(0x1ac0e11)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac0e11:;
x1=v_d(M32(esp,8));
x0=S_cvtsd2ss(x0,x0);
edi=M32(esp,24);
M32(esp,28)=x0[0];
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=S_minss(x1,x0);
x0=S_addss(x0,v_d(M32(0x398f71cu,0)));
M32(esi,4)=x1[0];
x1=S_divss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,x1);
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac0e68;}
L1ac0e62:;
x0=S_sqrtsd(x0,x0);
goto L1ac0e6d;
L1ac0e68:;
g_x0=x0;CP(0x1ac0e6d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac0e6d:;
x2=v_d(M32(esp,20));
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=x2;
x1=v_d(M32(0x398f8f4u,0));
x2=S_addss(x2,v_d(M32(0x398f71cu,0)));
x0=S_subss(x0,v_d(M32(esp,28)));
x2=S_addss(x2,v_d(M32(esp,28)));
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_divss(x0,x2);
x2=(V){0,0,0,0};
x3=S_mulss(x3,x0);
x2=S_cvtsi2ss(x2,(i32)edi);
x3=S_subss(x3,v_d(M32(esi,12)));
x1=S_divss(x1,x2);
x3=S_divss(x3,x2);
x2=v_d(M32(esi,16));
x3=S_addss(x3,v_d(M32(esi,12)));
x2=S_subss(x2,x1);
M32(esi,12)=x3[0];
x2=S_maxss(x2,x3);
M32(esi,16)=x2[0];
L1ac0ed8:;
x1=v_d(M32(esi,16));
x1=S_mulss(x1,v_d(M32(0x3990ab8u,0)));
edi=M32(esp,0);esp+=4;
x0=v_d(M32(0x398fe6cu,0));
esi=M32(esp,0);esp+=4;
x0=S_minss(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1ac0f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ac0f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=edx;
eax=ecx;
edx=(u32)((i32)eax>>31);
ecx=0x29c97f4u;
{i32 d=(i32)M32(ebp,20);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac0f0f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
edi=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=(eax+esi*2);
L1ac0f26:;
{u32 a=M32(ecx,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac0f36;}
L1ac0f2a:;
ecx=ecx+0x14u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0x29c986cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0f26;}
L1ac0f36:;
ebx=(eax+edx*4);
eax=edi;
esi=(edx+edx*4);
ebx=ebx+edx;
ecx=M32(esi*4+0x29c97ccu,0);
eax=eax-ecx;
M32(ebp,16)=esi;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0f5f;}
L1ac0f51:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(ebx*4+0x29c97ccu,0);
goto L1ac0f89;
L1ac0f5f:;
esi=M32(esi*4+0x29c97e0u,0);
ecx=esi;
eax=eax*M32(ebx*4+0x29c97e0u,0);
ecx=ecx-edi;
ecx=ecx*M32(ebx*4+0x29c97ccu,0);
eax=eax+ecx;
ecx=M32(ebp,16);
edx=(u32)((i32)eax>>31);
esi=esi-M32(ecx*4+0x29c97ccu,0);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac0f87);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L1ac0f89:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+100);
if((fa!=fb)){ecx=eax;}
{u32 a=M32(ebp-0x4u,0),b=0x450u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+300);
if((fa!=fb)){eax=ecx;}
eax=eax*M32(ebp,20);
{u32 a=M32(ebp,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac0fba;}
L1ac0fad:;
{u32 a=edi,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac0fba;}
L1ac0fb5:;
eax=eax-0x3e8u;
L1ac0fba:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ac0fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ac0fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac0ff1;}
L1ac0fdf:;
eax=(edx+edx*4);
edx=(eax*8+20);
eax=(ecx-0x32u);
edx=edx*eax;
esi=esi-edx;
L1ac0ff1:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1009;}
L1ac0ff7:;
eax=0xd5555555u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi+eax;
L1ac1009:;
edi=M32(ebp,20);
eax=0x51eb851fu;
ecx=(edi+90);
ecx=ecx*esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1075;}
L1ac102d:;
{u32 a=eax,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1075;}
L1ac1034:;
{u32 a=eax,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1058;}
L1ac103b:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac10a8;}
L1ac1040:;
ecx=(esi+esi*8);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edi=M32(esp,0);esp+=4;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac1058:;
ecx=M32(ebp,24);
eax=esi;
eax=eax*ecx;
edi=M32(esp,0);esp+=4;
ecx=(ecx+ecx*2);
ecx=(ecx*4+20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac106c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi-eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac1075:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac1091;}
L1ac107a:;
ecx=(esi*4);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
L1ac1091:;
ecx=M32(ebp,24);
eax=esi;
eax=eax*ecx;
ecx=(ecx+ecx*2);
ecx=(ecx*2+10);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac10a4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi-eax;
L1ac10a8:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac10b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac10b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=edx*M32(ebp,8);
eax=0;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac10dd;}
L1ac10c3:;
x0=v_d(M32(ecx+eax*4,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ac10d0;}
L1ac10cd:;
x2=x0;
L1ac10d0:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ac10d8;}
L1ac10d5:;
x1=x0;
L1ac10d8:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac10c3;}
L1ac10dd:;
ecx=M32(ebp,12);
eax=0x1u;
x1=S_xorps(x1,MV(0x399a9d0u,0));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=S_maxss(x2,x1);
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(eax);
eax=0;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac1110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ac1110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac112f;}
L1ac1126:;
M32(ebp,8)=0x3u;
goto L1ac1135;
L1ac112f:;
eax=(ebx+ebx);
M32(ebp,8)=eax;
L1ac1135:;
{u32 a=M32(esi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1174;}
L1ac113e:;
{u32 a=M32(esi,164),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1174;}
L1ac1147:;
eax=M32(esi,144);
ecx=ebx;
ecx=ecx*M32(ebp,12);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac115a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(esi,160);
edi=eax;
eax=(ecx+ecx*2);
ecx=M32(ebp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac116b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
goto L1ac1177;
L1ac1174:;
ecx=M32(ebp,20);
L1ac1177:;
eax=ecx;
M32(ebp-0x8u,0)=ecx;
eax=eax-M32(ebp,8);
ecx=0x4fcu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac1185);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(ebp-0x4u,0)=eax;
eax=eax*ebx;
esp=(esp-eax)&0xfffffff0u;
eax=0x12cu;
M32(ebp,8)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
M32(ebp-0xcu,0)=eax;
M32(eax,4)=0x0u;
eax=M32(esi,136);
ecx=M32(esi,68);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,128);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,120);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,14224);
M32(esi,136)=eax;
eax=M32(esi,14240);
M32(esi,128)=eax;
eax=M32(esi,14192);
M32(esi,120)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac11fd;}
L1ac11f4:;
M32(esi,120)=0x1u;
goto L1ac1203;
L1ac11fd:;
M32(esi,14232)=eax;
L1ac1203:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac1297;}
L1ac120d:;
ecx=(ebx-0x1u);
L1ac1210:;
eax=0;
M32(esi,68)=0x0u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,18132)=eax;
if((fa==fb)){goto L1ac1238;}
L1ac122a:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1238;}
L1ac122e:;
M32(esi,136)=0x3eau;
L1ac1238:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=M32(esi,112);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=eax*edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=eax*ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=(ecx+eax*4);
ecx=esi;
CP(0x1ac126a)g_esp=esp;eax=f_1ac13a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac12bb;}
L1ac1271:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ac127e)g_esp=esp;eax=f_1ac43f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac12bb;}
L1ac1285:;
eax=M32(ebp-0x4u,0);
ecx=(ebx-0x1u);
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac1210;}
L1ac1297:;
ecx=M32(ebp-0xcu,0);
eax=0;
{u32 a=M32(esi,148),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1ac12b4)g_esp=esp;eax=f_1ac44b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac12ca;}
L1ac12bb:;
eax=0xfffffffdu;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac12ca:;
ecx=M32(ebp-0x14u,0);
M32(esi,136)=ecx;
ecx=M32(ebp-0x18u,0);
M32(esi,128)=ecx;
ecx=M32(ebp-0x1cu,0);
M32(esi,120)=ecx;
ecx=M32(ebp-0x20u,0);
M32(esi,68)=ecx;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac1300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ac1300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=(eax+eax*4);
ecx=(eax*8+20);
eax=0xc8u;
eax=eax-M32(ebp,8);
eax=eax*ecx;
M32(ebp-0x4u,0)=ecx;
eax=eax+edx;
ecx=(eax+eax*2);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=(esi*4);
eax=eax-M32(ebp-0x4u,0);
{u32 n=10;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=eax*0x1e0u;
ebx=edx;
{u32 n=31;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=0xbb80u;
ebx=ebx+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac134f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(eax+240);
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac135b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp,12);
eax=eax+M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
ecx=(ecx*8+4);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac138c;}
L1ac137e:;
ecx=0x101u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac138c:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac13a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac13a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x174u;
eax=0;
M32(ebp-0x38u,0)=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=eax;
ecx=M32(ebp,16);
edx=0x4fcu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x60u,0)=eax;
if(((i32)fa>(i32)fb)){ecx=edx;}
M32(ebp-0x68u,0)=eax;
M32(ebp-0x48u,0)=eax;
M32(edi,18136)=eax;
eax=M32(ebp,8);
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x44u,0)=0xffffffffu;
M32(ebp-0x40u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac366b;}
L1ac1405:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac366b;}
L1ac140d:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac142f;}
L1ac1412:;
eax=(eax+eax*4);
eax=eax+eax;
{u32 a=M32(edi,144),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac142f;}
L1ac141f:;
eax=(ecx-0x3u);
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac142f:;
eax=M32(edi,4);
ecx=M32(edi,0);
eax=eax+edi;
ecx=ecx+edi;
M32(ebp-0x54u,0)=eax;
{u32 a=M32(edi,108),b=0x803u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
if((fa!=fb)){goto L1ac1450;}
L1ac1447:;
M32(ebp-0x24u,0)=0x0u;
goto L1ac1456;
L1ac1450:;
eax=M32(edi,116);
M32(ebp-0x24u,0)=eax;
L1ac1456:;
eax=M32(edi,168);
ebx=M32(ebp,20);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ebx=eax;}
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x271fu;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x28u,0)=ebx;
CP(0x1ac1476)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x110u,0)=0x0u;
{u32 a=M32(edi,44),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac1576;}
L1ac148d:;
esi=M32(edi,144);
{u32 a=esi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac1576;}
L1ac149f:;
edx=M32(ebp,8);
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,112);esp-=4;M32(esp,0)=t;}
CP(0x1ac14ae)g_esp=esp;eax=f_1ac10b0(ecx,edx);esp+=4;
M32(ebp-0x48u,0)=eax;
ecx=(edi+188);
eax=M32(edi,7636);
edx=M32(ebp-0x5cu,0);
M32(ebp-0x44u,0)=eax;
eax=M32(edi,7640);
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1ac14f0)g_esp=esp;eax=f_1ad5310(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x30u;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac15a2;}
L1ac14fd:;
x0=v_d(M32(ebp-0xecu,0));
{double a=v_f(x0),b=MF(0x398f9f4u,0);da=a;db=b;}
if((!(da>db))){goto L1ac1598;}
L1ac1512:;
esi=M32(edi,112);
edx=M32(ebp-0x38u,0);
ecx=edx;
x3=v_d(M32(edi,18128));
x3=S_mulss(x3,v_d(M32(0x398fe44u,0)));
esi=esi*ebx;
esp-=4;M32(esp,0)=esi;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x30u,0)=x0[0];
CP(0x1ac1544)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)/(double)MF(ebp-0x10u,0);
esp=esp+0x4u;
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
{double a=v_f(x3),b=MF(ebp-0x10u,0);da=a;db=b;}
if((da>db)){goto L1ac156c;}
L1ac1553:;
edx=M32(ebp-0x38u,0);
ecx=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1ac155e)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)/(double)MF(ebp-0x30u,0);
esp=esp+0x4u;
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
x3=v_d(M32(ebp-0x10u,0));
L1ac156c:;
M32(edi,18128)=x3[0];
goto L1ac1598;
L1ac1576:;
{u32 a=M32(edi,7648),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1595;}
L1ac157f:;
esp-=4;M32(esp,0)=0x36a8u;
eax=(edi+200);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ac1592)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac1595:;
ebx=M32(ebp,8);
L1ac1598:;
M32(edi,140)=0xffffffffu;
L1ac15a2:;
{u32 a=M32(ebp-0x110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(0x398fe6cu,0));
M32(edi,18120)=0x0u;
if((fa==fb)){goto L1ac167b;}
L1ac15c1:;
{u32 a=M32(edi,124),b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac162f;}
L1ac15ca:;
eax=M32(edi,14228);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac15de;}
L1ac15d4:;
x1=v_d(M32(ebp-0xfcu,0));
goto L1ac15f7;
L1ac15de:;
{u32 a=eax,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac15ef;}
L1ac15e5:;
x1=v_d(M32(ebp-0xf4u,0));
goto L1ac15f7;
L1ac15ef:;
x1=v_d(M32(ebp-0xf8u,0));
L1ac15f7:;
x0=S_subss(x0,x1);
esp=esp-0x8u;
x0=S_mulss(x0,v_d(M32(0x3990bd0u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0x78u,0)=v_lo64(x0);
fp_push(MD(ebp-0x78u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ac1621)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
CP(0x1ac1629)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,140)=eax;
L1ac162f:;
ecx=M32(ebp-0xf0u,0);
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1646;}
L1ac163a:;
M32(edi,18120)=0x44du;
goto L1ac167b;
L1ac1646:;
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1657;}
L1ac164b:;
M32(edi,18120)=0x44eu;
goto L1ac167b;
L1ac1657:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1668;}
L1ac165c:;
M32(edi,18120)=0x44fu;
goto L1ac167b;
L1ac1668:;
eax=0;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
eax=eax+0x450u;
M32(edi,18120)=eax;
L1ac167b:;
{u32 a=M32(edi,112),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac16a6;}
L1ac1681:;
{u32 a=M32(edi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac16a6;}
L1ac1687:;
ecx=M32(ebp-0x38u,0);
eax=(edi+14260);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
edx=ebx;
CP(0x1ac169e)g_esp=esp;eax=f_1ac0ba0(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x8u;
x3=x0;
goto L1ac16a9;
L1ac16a6:;
x3=(V){0,0,0,0};
L1ac16a9:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=edi;
CP(0x1ac16b5)g_esp=esp;eax=f_1ac0310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,144);
ecx=eax;
eax=esi;
M32(edi,160)=ecx;
edx=(u32)((i32)eax>>31);
esp=esp+0x4u;
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac16c9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=M32(edi,148);
edx=eax;
M32(ebp-0x3cu,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac173f;}
L1ac16da:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac16e1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=eax;
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
ecx=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac1703);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=0x2aaaaaabu;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx*esi;
esi=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(ebp-0x3cu,0);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,160)=ecx;
if(((i32)fa<(i32)fb)){esi=eax;}
M32(ebp-0x1cu,0)=esi;
goto L1ac1742;
L1ac173f:;
esi=M32(ebp-0x1cu,0);
L1ac1742:;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3536;}
L1ac174b:;
eax=(edx+edx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3536;}
L1ac1759:;
{u32 a=edx,b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac177a;}
L1ac175e:;
eax=edx;
eax=eax*esi;
{u32 a=eax,b=0x12cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3536;}
L1ac176e:;
{u32 a=ecx,b=0x960u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3536;}
L1ac177a:;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
eax=edx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=eax*esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,112);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x64u,0)=eax;
CP(0x1ac1797)g_esp=esp;eax=f_1ac0fd0(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x14u;
eax=M32(edi,124);
{u32 a=eax,b=0xbb9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac17ad;}
L1ac17a6:;
esi=0x7fu;
goto L1ac17fa;
L1ac17ad:;
{u32 a=eax,b=0xbbau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac17b8;}
L1ac17b4:;
esi=0;
goto L1ac17fa;
L1ac17b8:;
eax=M32(edi,140);
ecx=M32(edi,108);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac17e7;}
L1ac17c5:;
esi=eax*0x147u;
{u32 n=8;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0xcu,0)=esi;
{u32 a=ecx,b=0x801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac17fd;}
L1ac17d9:;
eax=0x73u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=eax;
goto L1ac17fa;
L1ac17e7:;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x30u;
eax=0x73u;
if((fa==fb)){esi=eax;}
L1ac17fa:;
M32(ebp-0xcu,0)=esi;
L1ac17fd:;
ebx=M32(edi,120);
eax=M32(edi,112);
{u32 a=ebx,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1810;}
L1ac180b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1845;}
L1ac1810:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1843;}
L1ac1815:;
eax=esi;
ebx=0x4650u;
eax=eax*esi;
ecx=eax*0x7d0u;
eax=0x3e80u;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=M32(edi,14192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ebx;}
ebx=0;
ecx=ecx+eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1ac1845;
L1ac1843:;
ebx=eax;
L1ac1845:;
M32(edi,14192)=ebx;
eax=M32(edi,144);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac1852);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,160);
edx=ebx;
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ac1871)g_esp=esp;eax=f_1ac0fd0(ecx,edx);esp+=4;
esp=esp+0x14u;
M32(ebp-0x10u,0)=eax;
{u32 a=M32(edi,184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1896;}
L1ac1880:;
{u32 a=M32(ebp-0x110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1896;}
L1ac1889:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1896;}
L1ac188f:;
edx=0x1u;
goto L1ac1898;
L1ac1896:;
edx=0;
L1ac1898:;
{u32 a=M32(edi,108),b=0x803u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,56)=edx;
if((fa!=fb)){goto L1ac18af;}
L1ac18a4:;
esi=M32(edi,144);
goto L1ac19f2;
L1ac18af:;
ebx=M32(edi,136);
{u32 a=ebx,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac19c8;}
L1ac18c1:;
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(0x3990d68u,0));
x2=S_subss(x2,x3);
x0=x1;
x0=S_mulss(x0,x3);
x3=S_mulss(x3,v_d(M32(0x3990db8u,0)));
x1=S_mulss(x1,x2);
x2=S_mulss(x2,v_d(M32(0x3990dd0u,0)));
x0=S_addss(x0,x1);
x2=S_addss(x2,x3);
ecx=S_tt(v_f(x0));
eax=S_tt(v_f(x2));
eax=eax-ecx;
eax=eax*esi;
eax=eax*esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
{u32 a=M32(edi,108),b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+8000);
if((fa!=fb)){ecx=eax;}
eax=M32(edi,14228);
{u32 a=eax,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1932;}
L1ac192a:;
ecx=ecx+0xfffff060u;
goto L1ac193c;
L1ac1932:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac193c;}
L1ac1936:;
ecx=ecx+0xfa0u;
L1ac193c:;
ebx=0;
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx*2+1000);
M32(edi,14224)=ebx;
if((fa==fb)){goto L1ac1975;}
L1ac1957:;
eax=0x80u;
eax=eax-esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(edi,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1975;}
L1ac1966:;
M32(edi,14224)=0x3e8u;
ebx=0x3e8u;
L1ac1975:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac198d;}
L1ac1979:;
{u32 a=esi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac198d;}
L1ac197e:;
M32(edi,14224)=0x3e8u;
ebx=0x3e8u;
L1ac198d:;
{u32 a=M32(ebp-0x3cu,0),b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2328u;
esi=M32(edi,144);
eax=0x1770u;
if(((i32)fa>(i32)fb)){eax=ecx;}
eax=eax*M32(ebp,8);
ecx=(esi*8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac19b0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac19d4;}
L1ac19b7:;
M32(edi,14224)=0x3eau;
ebx=0x3eau;
goto L1ac19d4;
L1ac19c8:;
esi=M32(edi,144);
M32(edi,14224)=ebx;
L1ac19d4:;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac19fd;}
L1ac19dc:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac19fd;}
L1ac19f2:;
ebx=0x3eau;
M32(edi,14224)=ebx;
L1ac19fd:;
{u32 a=M32(edi,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1a15;}
L1ac1a06:;
M32(edi,14224)=0x3eau;
ebx=0x3eau;
L1ac1a15:;
ecx=M32(edi,14228);
eax=ebx;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac1a90;}
L1ac1a24:;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1a34;}
L1ac1a2c:;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1a42;}
L1ac1a34:;
eax=ebx;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1a90;}
L1ac1a3e:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1a90;}
L1ac1a42:;
eax=0;
M32(ebp-0x18u,0)=0x1u;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x34u,0)=eax;
eax=ebx;
ebx=M32(ebp,8);
if((fa!=fb)){goto L1ac1a93;}
L1ac1a5e:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac1a84;}
L1ac1a73:;
M32(edi,14224)=ecx;
eax=ecx;
M32(ebp-0x60u,0)=0x1u;
goto L1ac1a93;
L1ac1a84:;
eax=0;
M32(ebp-0x18u,0)=eax;
eax=0x3eau;
goto L1ac1a93;
L1ac1a90:;
ebx=M32(ebp,8);
L1ac1a93:;
{u32 a=M32(edi,14192),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1acb;}
L1ac1a9c:;
{u32 a=M32(edi,14232),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1acb;}
L1ac1aa5:;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1acb;}
L1ac1aab:;
{u32 a=eax,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1acb;}
L1ac1ab2:;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1acb;}
L1ac1aba:;
M32(edi,14192)=0x2u;
eax=0x1u;
goto L1ac1acd;
L1ac1acb:;
eax=0;
L1ac1acd:;
M32(edi,68)=eax;
eax=M32(edi,144);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac1ad7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
esi=M32(edi,14224);
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
edx=M32(edi,14192);
ecx=M32(edi,160);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ac1afe)g_esp=esp;eax=f_1ac0fd0(ecx,edx);esp+=4;
esp=esp+0x14u;
M32(ebp-0x58u,0)=eax;
{u32 a=esi,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1b34;}
L1ac1b0c:;
{u32 a=M32(ebp-0x10u,0),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1b34;}
L1ac1b15:;
edx=M32(edi,180);
eax=(ebp-0x174u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ac1b2a)g_esp=esp;eax=f_1ad1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x50u,0)=0x1u;
L1ac1b34:;
edx=M32(edi,14224);
esi=0x44fu;
{u32 a=edx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1b5a;}
L1ac1b47:;
{u32 a=M32(edi,14252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1b5a;}
L1ac1b50:;
{u32 a=M32(edi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1cda;}
L1ac1b5a:;
{u32 a=M32(edi,112),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x451u;
if((fa!=fb)){goto L1ac1b77;}
L1ac1b65:;
{u32 a=M32(edi,120),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1b77;}
L1ac1b6b:;
ebx=0x29c96c4u;
eax=0x29c98b4u;
goto L1ac1b81;
L1ac1b77:;
ebx=0x29c97acu;
eax=0x29c986cu;
L1ac1b81:;
esi=M32(ebp-0xcu,0);
ecx=M32(ebx,0);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,0);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xd0u,0)=ecx;
ecx=M32(ebx,4);
eax=M32(eax,4);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xccu,0)=ecx;
ecx=M32(ebx,8);
eax=M32(eax,8);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xc8u,0)=ecx;
ecx=M32(ebx,12);
eax=M32(eax,12);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xc4u,0)=ecx;
ecx=M32(ebx,16);
eax=M32(eax,16);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xc0u,0)=ecx;
ecx=M32(ebx,20);
eax=M32(eax,20);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xbcu,0)=ecx;
ecx=M32(ebx,24);
eax=M32(eax,24);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x8u,0);
M32(ebp-0xb8u,0)=ecx;
ecx=M32(ebx,28);
ebx=M32(edi,14252);
eax=M32(eax,28);
ecx=ecx-eax;
ecx=ecx*esi;
ecx=ecx*esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0xb4u,0)=ecx;
ecx=(ebp-0xb4u);

L1ac1c70:;
eax=M32(ecx-0x4u,0);
esi=M32(ecx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac1c87;}
L1ac1c79:;
{u32 a=M32(edi,14244),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac1c85;}
L1ac1c81:;
eax=eax-esi;
goto L1ac1c87;
L1ac1c85:;
eax=eax+esi;
L1ac1c87:;
{u32 a=M32(ebp-0x58u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac1c98;}
L1ac1c8c:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ecx-0x8u;
{u32 a=edx,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1c70;}
L1ac1c98:;
{u32 a=edx,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x44fu;
if((fa==fb)){edx=esi;}
M32(edi,14244)=edx;
M32(edi,14240)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac1cd4;}
L1ac1cb6:;
{u32 a=M32(edi,14224),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1cd4;}
L1ac1cc2:;
{u32 a=M32(edi,88),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1cd4;}
L1ac1cc7:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa>(i32)fb)){eax=esi;}
M32(edi,14240)=eax;
L1ac1cd4:;
edx=M32(edi,14224);
L1ac1cda:;
ecx=M32(edi,14240);
eax=M32(edi,132);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1cf2;}
L1ac1cea:;
M32(edi,14240)=eax;
ecx=eax;
L1ac1cf2:;
ebx=M32(edi,128);
{u32 a=ebx,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1d08;}
L1ac1d00:;
M32(edi,14240)=ebx;
ecx=ebx;
L1ac1d08:;
eax=ecx;
{u32 a=edx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1d2c;}
L1ac1d12:;
{u32 a=M32(ebp-0x64u,0),b=0x3a98u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac1d2c;}
L1ac1d1b:;
{u32 a=ecx,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(edi,14240)=eax;
L1ac1d2c:;
esi=M32(edi,144);
ecx=eax;
{u32 a=esi,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1d52;}
L1ac1d3c:;
{u32 a=eax,b=0x450u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1d52;}
L1ac1d43:;
M32(edi,14240)=0x450u;
ecx=0x450u;
L1ac1d52:;
edx=ecx;
{u32 a=esi,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1d73;}
L1ac1d5c:;
{u32 a=ecx,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1d73;}
L1ac1d64:;
M32(edi,14240)=0x44fu;
edx=0x44fu;
L1ac1d73:;
eax=edx;
{u32 a=esi,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1d94;}
L1ac1d7d:;
{u32 a=edx,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1d94;}
L1ac1d85:;
M32(edi,14240)=0x44eu;
eax=0x44eu;
L1ac1d94:;
edx=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1dbd;}
L1ac1da1:;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1dbd;}
L1ac1dab:;
edx=0x44du;
M32(edi,14240)=0x44du;
M32(ebp-0xcu,0)=edx;
L1ac1dbd:;
esi=M32(edi,18120);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac1e5c;}
L1ac1dcb:;
{u32 a=ebx,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
ebx=M32(edi,14224);
if((fa!=fb)){goto L1ac1e62;}
L1ac1de0:;
ecx=M32(edi,14192);
edx=M32(ebp-0x58u,0);
eax=ecx*0x4650u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1e00;}
L1ac1df3:;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1e00;}
L1ac1dfb:;
ecx=(ebx+99);
goto L1ac1e3b;
L1ac1e00:;
eax=ecx*0x5dc0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1e17;}
L1ac1e0a:;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1e17;}
L1ac1e12:;
ecx=(ebx+100);
goto L1ac1e3b;
L1ac1e17:;
eax=ecx*0x7530u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1e28;}
L1ac1e21:;
ecx=0x44fu;
goto L1ac1e3b;
L1ac1e28:;
eax=ecx*0xabe0u;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=ecx+0x450u;
L1ac1e3b:;
edx=M32(edi,14240);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=esi;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,18120)=ecx;
if(((i32)fa>=(i32)fb)){edx=ecx;}
M32(ebp-0xcu,0)=edx;
M32(edi,14240)=edx;
goto L1ac1e62;
L1ac1e5c:;
ebx=M32(edi,14224);
L1ac1e62:;
{u32 a=M32(edi,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,52);
ecx=M32(edi,40);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x14u,0)=ecx;
if((fa==fb)){goto L1ac1f12;}
L1ac1e78:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac1f12;}
L1ac1e80:;
{u32 a=ebx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1f12;}
L1ac1e8c:;
eax=0x19u;
ebx=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=0x7du;
ecx=ecx-eax;
M32(ebp-0x8u,0)=ecx;
ecx=(edx*8+0x29c7628u);
L1ac1ea9:;
eax=M32(ecx-0x4u,0);
edx=eax;
M32(ebp-0x10u,0)=ecx;
ecx=M32(ecx,0);
edx=edx-ecx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(ecx+edx);
if((fa!=fb)){esi=edx;}
esi=esi*M32(ebp-0x8u,0);
eax=(u16)esi;
ecx=eax*0x28fu;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi*0x28fu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp-0x58u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1f8b;}
L1ac1ee9:;
{u32 a=M32(ebp-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1f12;}
L1ac1eef:;
{u32 a=ebx,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1f09;}
L1ac1ef7:;
ecx=M32(ebp-0x10u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
esi=M32(ebp-0x30u,0);
ecx=ecx-0x8u;
M32(edi,14240)=ebx;
goto L1ac1ea9;
L1ac1f09:;
eax=M32(ebp-0xcu,0);
M32(edi,14240)=eax;
L1ac1f12:;
eax=0;
L1ac1f14:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M32(edi,52)=eax;
esp-=4;M32(esp,0)=0xfc4u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac1f27)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,14224);
esp=esp+0xcu;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1f4e;}
L1ac1f38:;
{u32 a=M32(edi,14240),b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1f4e;}
L1ac1f44:;
M32(edi,14240)=0x44fu;
L1ac1f4e:;
{u32 a=M32(edi,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac1f61;}
L1ac1f57:;
M32(edi,14240)=0x44du;
L1ac1f61:;
ebx=M32(edi,14240);
M32(ebp-0x14u,0)=ebx;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1f92;}
L1ac1f72:;
{u32 a=ebx,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1f92;}
L1ac1f7a:;
M32(edi,14224)=0x3e9u;
ecx=0x3e9u;
goto L1ac1fb1;
L1ac1f8b:;
eax=0x1u;
goto L1ac1f14;
L1ac1f92:;
{u32 a=ecx,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac1fb1;}
L1ac1f9a:;
{u32 a=ebx,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac1fb1;}
L1ac1fa2:;
M32(edi,14224)=0x3e8u;
ecx=0x3e8u;
L1ac1fb1:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(edi,144);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac1fd3;}
L1ac1fcb:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac204d;}
L1ac1fd3:;
eax=M32(edi,144);
edx=(eax+eax*2);
eax=0x51eb851fu;
M32(ebp-0x10u,0)=edx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac2097;}
L1ac1ffc:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac204d;}
L1ac2004:;
ebx=M32(edi,144);
eax=0x51eb851fu;
ecx=(ebx+ebx);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,8);
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x51eb851fu;
if((fa!=fb)){goto L1ac2038;}
L1ac202a:;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
goto L1ac2050;
L1ac2038:;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x10u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=M32(ebp-0x30u,0);}
goto L1ac2050;
L1ac204d:;
ecx=M32(ebp,8);
L1ac2050:;
eax=ecx;
ecx=M32(ebp-0x44u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2056);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac206c;}
L1ac205d:;
M32(edi,7636)=ecx;
ecx=M32(ebp-0x40u,0);
M32(edi,7640)=ecx;
L1ac206c:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x38u,0);
ecx=edi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ac2087)g_esp=esp;eax=f_1ac1110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac2097:;
{u32 a=M32(edi,14248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac20bb;}
L1ac20a0:;
eax=0x1u;
M32(edi,14248)=0x0u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x50u,0)=0x2u;
goto L1ac20be;
L1ac20bb:;
eax=M32(ebp-0x18u,0);
L1ac20be:;
edx=0;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac20fc;}
L1ac20d0:;
{u32 t=M32(edi,14192);esp-=4;M32(esp,0)=t;}
edx=M32(edi,160);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
CP(0x1ac20e7)g_esp=esp;eax=f_1ac1300(ecx,edx);esp+=4;
ecx=eax;
edx=0;
eax=M32(ebp-0x8u,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x20u,0)=ecx;
if(((i32)fr==0)){eax=edx;}
M32(ebp-0x8u,0)=eax;
L1ac20fc:;
eax=M32(edi,160);
eax=eax*M32(ebp,8);
ecx=M32(edi,144);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2110);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x1cu,0);
ecx=edx;
ecx=ecx-M32(ebp-0x20u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=(edx-0x1u);
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=ecx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x74u,0)=ecx;
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
CP(0x1ac213d)g_esp=esp;eax=f_1ad5530(ecx,edx);esp+=4;
eax=M32(ebp-0x24u,0);
esp=esp+0x4u;
eax=eax+M32(ebp,8);
esi=M32(edi,112);
M32(ebp-0x6cu,0)=eax;
eax=eax*esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
eax=esi;
ecx=esp;
eax=eax*M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,172);
eax=eax-M32(ebp-0x24u,0);
eax=eax*esi;
eax=eax+0xdf2u;
eax=(edi+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1ac2181)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(edi,14224),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac21a1;}
L1ac2190:;
ecx=0x3cu;
SG(eax);CP(0x1ac219a)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
goto L1ac21a7;
L1ac21a1:;
eax=M32(ebp-0x54u,0);
esi=M32(eax,8);
L1ac21a7:;
edx=M32(edi,14200);
esi=esi-edx;
eax=(u16)esi;
ecx=eax*0x3d7u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=esi*0x3d7u;
esi=(edi+14208);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=M32(edi,112);
ecx=ecx+eax;
eax=M32(ebp-0x24u,0);
eax=eax*edx;
M32(edi,14200)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
{u32 a=M32(edi,108),b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2210;}
L1ac21ec:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
{u32 n=8;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ac2201)g_esp=esp;eax=f_1ad5930(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=eax;
CP(0x1ac220b)g_esp=esp;eax=f_1abfcf0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x18u;
goto L1ac2227;
L1ac2210:;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ac2224)g_esp=esp;eax=f_1abfef0(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0x14u;
L1ac2227:;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac22ab;}
L1ac222d:;
eax=M32(edi,112);
esi=eax;
eax=eax*M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
esi=esi*M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*4);
edx=eax;
M32(ebp-0x28u,0)=eax;
ecx=eax;
CP(0x1ac224d)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=v_d(M32(0x3990e30u,0));
esp=esp+0x4u;
MF(ebp,16)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp,16));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ac226e;}
L1ac2265:;
{double a=v_f(x1),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1ac22ab;}
L1ac226e:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2280)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,14220)=0x0u;
M32(edi,14216)=0x0u;
M32(edi,14212)=0x0u;
M32(edi,14208)=0x0u;
L1ac22ab:;
{u32 a=M32(edi,14224),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(0x398fe6cu,0));
M32(ebp-0x10u,0)=x0[0];
if((fa==fb)){goto L1ac29a1;}
L1ac22c8:;
eax=M32(edi,112);
M32(ebp-0x7cu,0)=eax;
eax=eax*M32(ebp,8);
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=esp;
M32(ebp-0x30u,0)=0xffffffffu;
if((fa==fb)){goto L1ac2303;}
L1ac22ec:;
x0=v_d(M32(ebp-0xecu,0));
eax=0;
{double a=v_f(x0),b=MF(0x398f9f4u,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
M32(ebp-0x30u,0)=eax;
L1ac2303:;
esi=M32(ebp-0x40u,0);
esi=(esi*8-0x8u);
esi=esi*M32(ebp-0x3cu,0);
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac238f;}
L1ac231d:;
eax=M32(ebp,8)*0x32u;
ecx=0;
{u32 t=M32(edi,14192);esp-=4;M32(esp,0)=t;}
edx=ebx;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
{u32 a=M32(edi,144),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1ac2345)g_esp=esp;eax=f_1ac0f00(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x10u;
M32(edi,36)=eax;
{u32 a=M32(edi,14256),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2392;}
L1ac2354:;
eax=eax-esi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f808u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x3990368u,0)));
g_x0=x0;CP(0x1ac2375)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x1=x5;
x1=S_subss(x1,x0);
M32(ebp-0x10u,0)=x1[0];
goto L1ac239a;
L1ac238f:;
M32(edi,36)=esi;
L1ac2392:;
x5=v_d(M32(0x398fe6cu,0));
L1ac239a:;
eax=M32(edi,14256);
x4=(V){0,0,0,0};
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac24e4;}
L1ac23ae:;
{u32 a=M32(edi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac24e4;}
L1ac23bb:;
{u32 a=M32(edi,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac24e4;}
L1ac23c8:;
ecx=M32(edi,14240);
eax=0x11u;
M32(ebp,16)=eax;
x2=(V){0,0,0,0};
{u32 a=ecx,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac23ef;}
L1ac23e1:;
eax=0xdu;
M32(ebp-0x2cu,0)=0x1f40u;
goto L1ac240a;
L1ac23ef:;
M32(ebp-0x2cu,0)=0x3e80u;
{u32 a=ecx,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac240d;}
L1ac23fe:;
eax=0xfu;
M32(ebp-0x2cu,0)=0x2ee0u;
L1ac240a:;
M32(ebp,16)=eax;
L1ac240d:;
ecx=M32(edi,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac2470;}
L1ac2414:;
x1=v_d(M32(0x3991018u,0));
edx=0;
x3=v_d(M32(0x398fc00u,0));
esi=ecx;
ebx=M32(ebp,16);
edi=M32(ebp-0x28u,0);

L1ac2430:;
eax=(edx+edi);
ecx=ebx;
L1ac2435:;
x0=v_d(M32(eax,0));
x0=S_minss(x0,x3);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ac244d;}
L1ac2442:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1ac2450;}
L1ac2447:;
x0=S_mulss(x0,x3);
goto L1ac2450;
L1ac244d:;
x0=x1;
L1ac2450:;
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2435;}
L1ac245c:;
edx=edx+0x54u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2430;}
L1ac2464:;
edi=M32(ebp-0x4cu,0);
ebx=M32(ebp-0x14u,0);
eax=M32(ebp,16);
ecx=M32(ebp-0x7cu,0);
L1ac2470:;
x0=v_d(eax);
eax=0x55555556u;
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(ecx);
ecx=M32(edi,36);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x2=S_mulss(x2,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_cvtdq2ps(x0,x0);
ecx=M32(edi,14240);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
x2=S_addss(x2,v_d(M32(0x398fab0u,0)));
x2=S_mulss(x2,x0);
esi=S_tt(v_f(x2));
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
{u32 a=ecx,b=0x450u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac24ce;}
L1ac24c6:;
{u32 a=ecx,b=0x451u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac24e1;}
L1ac24ce:;
ecx=(eax+eax*2);
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L1ac24e1:;
{u32 t=(edi+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1ac24e4:;
eax=M32(ebp,8)*0x3e8u;
ecx=M32(edi,112);
M32(edi,8)=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,144);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac24f2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(edi,32)=eax;
eax=M32(edi,14192);
M32(edi,12)=eax;
eax=M32(edi,14224);
{u32 a=ebx,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2520;}
L1ac2512:;
M32(edi,28)=0x1f40u;
esi=0x1f40u;
goto L1ac2555;
L1ac2520:;
{u32 a=ebx,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2536;}
L1ac2528:;
M32(edi,28)=0x2ee0u;
esi=0x2ee0u;
goto L1ac2555;
L1ac2536:;
{u32 a=eax,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2549;}
L1ac253d:;
{u32 a=ebx,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac367b;}
L1ac2549:;
M32(edi,28)=0x3e80u;
esi=0x3e80u;
L1ac2555:;
{u32 a=eax,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1f40u;
eax=0x3e80u;
if((fa!=fb)){eax=edx;}
M32(edi,24)=eax;
{u32 a=M32(edi,14224),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,20)=0x3e80u;
if((fa!=fb)){goto L1ac25d1;}
L1ac257d:;
{u32 a=M32(ebp-0x3cu,0),b=0x32u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x64u,0);
if(((i32)fa<=(i32)fb)){goto L1ac259c;}
L1ac2586:;
ecx=(eax+eax);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0x1f40u;
L1ac259c:;
{u32 a=eax,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac25b7;}
L1ac25a3:;
ecx=0x2ee0u;
M32(edi,20)=0x2ee0u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=ecx;}
M32(edi,28)=esi;
L1ac25b7:;
{u32 a=eax,b=0x1b58u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac25d1;}
L1ac25be:;
{u32 a=esi,b=0x1f40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(edi,20)=0x1f40u;
if((fa>fb)){esi=edx;}
M32(edi,28)=esi;
L1ac25d1:;
esi=M32(edi,148);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=eax;
eax=M32(ebp-0x1cu,0);
ecx=(eax*8-0x8u);
edx=ecx;
M32(edi,64)=ecx;
M32(ebp,16)=edx;
if((fa==fb)){goto L1ac262a;}
L1ac25f9:;
eax=M32(ebp-0x20u,0);
M32(ebp,16)=edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac262a;}
L1ac2604:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M32(edi,14224);
edx=(ecx-0x1u);
M32(ebp,16)=edx;
M32(edi,64)=edx;
{u32 a=eax,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2692;}
L1ac261f:;
edx=edx+0xffffffecu;
M32(ebp,16)=edx;
M32(edi,64)=edx;
goto L1ac2637;
L1ac262a:;
eax=M32(edi,14224);
{u32 a=eax,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2692;}
L1ac2637:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac2652;}
L1ac263b:;
eax=M32(edi,36);
eax=eax*M32(ebp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(edi,144);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2643);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=M32(ebp,16);}
goto L1ac268f;
L1ac2652:;
eax=M32(ebp,8)*0x32u;
ecx=0;
esi=M32(edi,144);
{u32 t=M32(edi,14192);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=edx*esi;
esp-=4;M32(esp,0)=ecx;
eax=edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2679);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=ebx;
ecx=eax;
CP(0x1ac2685)g_esp=esp;eax=f_1ac0f00(ecx,edx);esp+=4;ecx=RG(ecx);
eax=eax*M32(ebp,8);
esp=esp+0x10u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac268d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L1ac268f:;
M32(edi,64)=eax;
L1ac2692:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(0x3990dacu,0));
x0=v_d(M32(0x3991174u,0));
if((fa==fb)){goto L1ac27bd;}
L1ac26ac:;
ebx=M32(edi,144);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ebx;eax=(u32)r;edx=(u32)((u64)r>>32);}
x3=x5;
x2=x4;
eax=M32(edi,172);
eax=eax-M32(edi,116);
ecx=M32(ebp-0x4cu,0);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+0x37c8u;
esi=edx;
M32(ebp,16)=0x0u;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=M32(edi,112);
eax=eax-esi;
eax=eax*edx;
esp-=4;M32(esp,0)=ebx;
edi=(eax*4);
eax=M32(ebp-0x5cu,0);
ecx=ecx+edi;
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
edx=ecx;
g_x2=x2;g_x3=x3;CP(0x1ac2706)g_esp=esp;eax=f_1ac00d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=edi;
esi=esi+0x37c8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2718)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x4cu,0);
esp=esp+0x20u;
ebx=M32(ebp-0x44u,0);
ecx=0;
eax=M32(edi,112);
edx=M32(edi,172);
eax=eax*edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac2786;}
L1ac2733:;
x2=v_d(M32(0x3990da8u,0));
x3=v_d(M32(0x3991174u,0));
x4=v_d(M32(0x3990dacu,0));

L1ac2750:;
x1=v_d(M32(esi,0));
x1=S_mulss(x1,x4);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ac2762;}
L1ac275d:;
x1=x3;
goto L1ac276a;
L1ac2762:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ac276a;}
L1ac2767:;
x1=x2;
L1ac276a:;
eax=S_rr(v_f(x1));
esi=esi+0x4u;
M16(ebx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(edi,112);
edx=M32(edi,172);
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac2750;}
L1ac2786:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
eax=(ebp+16);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esi=(edi+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
edx=esi;
SG(edi);CP(0x1ac27a1)g_esp=esp;eax=f_1ad17b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(0x3991174u,0));
esp=esp+0x18u;
x2=v_d(M32(0x3990dacu,0));
M32(edi,72)=0x0u;
goto L1ac27c3;
L1ac27bd:;
ebx=M32(ebp-0x44u,0);
esi=(edi+8);
L1ac27c3:;
ecx=M32(edi,112);
edx=0;
eax=ecx;
eax=eax*M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac281a;}
L1ac27d2:;
esi=M32(ebp-0x18u,0);
L1ac27d5:;
ecx=ecx*M32(ebp-0x24u,0);
ecx=ecx+edx;
x1=v_d(M32(esi+ecx*4,0));
x1=S_mulss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ac27f6;}
L1ac27e9:;
x0=v_d(M32(0x3990da8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ac27f9;}
L1ac27f6:;
x1=x0;
L1ac27f9:;
x0=v_d(M32(0x3991174u,0));
eax=S_rr(v_f(x1));
M16(ebx+edx*2,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(edi,112);
eax=ecx;
eax=eax*M32(ebp,8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac27d5;}
L1ac2817:;
esi=(edi+8);
L1ac281a:;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
edx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
SG(edi);CP(0x1ac2838)g_esp=esp;eax=f_1ad17b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac3515;}
L1ac2846:;
esi=M32(edi,14224);
ecx=M32(edi,80);
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac288d;}
L1ac2857:;
{u32 a=ecx,b=0x1f40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2869;}
L1ac285f:;
ecx=0x44du;
M32(ebp-0x14u,0)=ecx;
goto L1ac289c;
L1ac2869:;
{u32 a=ecx,b=0x2ee0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac287b;}
L1ac2871:;
ecx=0x44eu;
M32(ebp-0x14u,0)=ecx;
goto L1ac289c;
L1ac287b:;
{u32 a=ecx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2899;}
L1ac2883:;
ecx=0x44fu;
M32(ebp-0x14u,0)=ecx;
goto L1ac289c;
L1ac288d:;
{u32 a=ecx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac368f;}
L1ac2899:;
ecx=M32(ebp-0x14u,0);
L1ac289c:;
{u32 a=M32(edi,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac28b2;}
L1ac28a2:;
{u32 a=M32(edi,18132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac28b2;}
L1ac28ab:;
eax=0x1u;
goto L1ac28b4;
L1ac28b2:;
eax=0;
L1ac28b4:;
{u32 a=M32(ebp-0x80u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,72)=eax;
if((fa!=fb)){goto L1ac2960;}
L1ac28c1:;
eax=M32(edi,144);
ebx=0;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac28ca);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(edi,18136)=0x0u;
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac28ea;}
L1ac28de:;

L1ac28e0:;
eax=eax+eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac28e0;}
L1ac28ea:;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2902;}
L1ac28f2:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x3u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x2u);
{u32 n=5;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)ebx);
goto L1ac2932;
L1ac2902:;
{u32 a=esi,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2925;}
L1ac290a:;
edx=0;
{u32 b=0xfffffbb2u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
eax=(u8)ecx;
if(!((i32)fr<0)){edx=eax;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xfcu);
{u32 n=2;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
goto L1ac2937;
L1ac2925:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x6u);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x2u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)ebx);
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
L1ac2932:;
M32(ebp-0x14u,0)=ecx;
edx=ecx;
L1ac2937:;
{u32 a=M32(edi,14192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)ecx;u8 r=a-1;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x4u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
edx=M32(ebp-0xcu,0);
M8(edx-0x1u,0)=(u8)ecx;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac2960:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac299e;}
L1ac2964:;
{u32 t=M32(edi,14192);esp-=4;M32(esp,0)=t;}
edx=M32(edi,160);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
CP(0x1ac297b)g_esp=esp;eax=f_1ac1300(ecx,edx);esp+=4;
ecx=eax;
M32(ebp-0x34u,0)=0x0u;
eax=0;
M32(ebp-0x20u,0)=ecx;
esp=esp+0x8u;
M32(edi,14248)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M32(ebp-0x8u,0)=eax;
L1ac299e:;
ebx=M32(ebp-0x14u,0);
L1ac29a1:;
ecx=(ebx-0x44du);
eax=0x15u;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac29cb;}
L1ac29b1:;
switch(ecx){case 0:goto L1ac29b8;case 1:case 2:goto L1ac29bf;case 3:goto L1ac29c6;case 4:goto L1ac29cb;default:BADJMP(0x1ac29b1,ecx);}
L1ac29b8:;
eax=0xdu;
goto L1ac29cb;
L1ac29bf:;
eax=0x11u;
goto L1ac29cb;
L1ac29c6:;
eax=0x13u;
L1ac29cb:;
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x271cu;
esp-=4;M32(esp,0)=esi;
CP(0x1ac29da)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,14192);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2718u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac29eb)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xfa2u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac29f8)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
{u32 a=M32(edi,14224),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2aaf;}
L1ac2a0b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfa6u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2a18)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2a26;}
L1ac2a21:;
x0=(V){0,0,0,0};
goto L1ac2a2e;
L1ac2a26:;
x0=v_d(M32(0x39905bcu,0));
L1ac2a2e:;
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2712u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2a3e)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(edi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2aaf;}
L1ac2a4a:;
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2a7d;}
L1ac2a56:;
eax=M32(edi,160);
eax=eax-M32(edi,36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfa2u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2a6b)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfb4u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2a78)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L1ac2aaf;
L1ac2a7d:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xfa6u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2a8a)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,152);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfb4u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2a9b)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,160);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfa2u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2aac)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
L1ac2aaf:;
ecx=M32(edi,112);
eax=0x51eb851fu;
ecx=ecx*M32(edi,144);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(edi,14224);
M32(ebp-0x40u,0)=esp;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2b2d;}
L1ac2ae5:;
eax=M32(edi,14228);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2b2d;}
L1ac2aef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac2b2d;}
L1ac2af3:;
ecx=M32(edi,172);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(edi,144);eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
ecx=ecx-eax;
ecx=ecx-M32(ebp-0x24u,0);
ecx=ecx*M32(edi,112);
ecx=ecx+0xdf2u;
eax=(edi+ecx*4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2b2a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac2b2d:;
edx=M32(edi,172);
esi=(edi+14280);
ecx=M32(edi,112);
eax=edx;
eax=eax-M32(ebp-0x24u,0);
eax=eax-M32(ebp,8);
eax=eax*ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac2b96;}
L1ac2b4b:;
ecx=ecx*M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
ecx=ecx+0xdf2u;
eax=(edi+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2b63)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x6cu,0);
eax=eax*M32(edi,112);
esi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi,172);
eax=eax-M32(ebp-0x24u,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=eax-esi;
eax=eax*M32(edi,112);
eax=eax+0xdf2u;
eax=(edi+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac2b91)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
goto L1ac2bc3;
L1ac2b96:;
eax=edx;
eax=eax*ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax-edx;
eax=eax+M32(ebp,8);
eax=eax*ecx;
M32(ebp-0x24u,0)=eax;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x18u,0);
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1ac2bbd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0xcu;
L1ac2bc3:;
x2=v_d(M32(edi,14204));
x4=v_d(M32(0x398fe6cu,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(ebp-0x10u,0));
if((da>db)){goto L1ac2be2;}
L1ac2bdd:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ac2c0a;}
L1ac2be2:;
{u32 t=M32(edi,144);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x5cu,0);
edx=M32(ebp-0x18u,0);
ecx=edx;
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,112);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;CP(0x1ac2bff)g_esp=esp;eax=f_1ac00d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x4=v_d(M32(0x398fe6cu,0));
esp=esp+0x14u;
L1ac2c0a:;
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,14204)=x3[0];
if((fa!=fb)){goto L1ac2c27;}
L1ac2c1e:;
{u32 a=M32(edi,14192),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2c66;}
L1ac2c27:;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=0x7d00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac2c3b;}
L1ac2c32:;
M32(edi,92)=0x4000u;
goto L1ac2c66;
L1ac2c3b:;
{u32 a=ecx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac2c4c;}
L1ac2c43:;
M32(edi,92)=0x0u;
goto L1ac2c66;
L1ac2c4c:;
eax=(ecx-0x7d00u);
ecx=ecx+0xffffc950u;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2c5c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+0x4000u;
M32(edi,92)=eax;
L1ac2c66:;
{u32 a=M32(edi,14256),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2db9;}
L1ac2c73:;
{u32 a=M32(edi,112),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2db9;}
L1ac2c7d:;
eax=M16(edi,14196);
ecx=0x4000u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa<(i16)fb)){goto L1ac2c97;}
L1ac2c8e:;
{u32 a=M32(edi,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac2db9;}
L1ac2c97:;
eax=0xbb80u;
ecx=M32(ebp-0x5cu,0);
edx=(u32)((i32)eax>>31);
x6=x4;
{i32 d=(i32)M32(edi,144);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2ca3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x7=v_d(M32(0x398fc00u,0));
x5=x4;
esi=M32(ecx,60);
M32(ebp,16)=eax;
eax=M32(ecx,4);
ecx=M16(edi,14196);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,16);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac2cc5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=(u32)(i32)(i16)(u16)ecx;
edx=eax;
x0=v_d(ecx);
ecx=0;
M32(ebp-0x28u,0)=ecx;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
x6=S_subss(x6,x0);
x0=v_d(M32(edi,92));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f7a4u,0)));
x5=S_subss(x5,x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac2d6d;}
L1ac2cfd:;
eax=M32(ebp,16);
ecx=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,16)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=ecx;

L1ac2d10:;
x1=v_d(M32(esi,0));
x0=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(eax,0));
x1=S_mulss(x1,x1);
esi=esi+M32(ebp,16);
x0=S_subss(x0,x1);
x2=x1;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=x4;
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_mulss(x0,x7);
x2=S_mulss(x2,x0);
x4=S_subss(x4,x2);
x2=S_addss(x2,v_d(M32(eax,4)));
M32(eax,0)=x4[0];
M32(eax,4)=x2[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2d10;}
L1ac2d64:;
esi=M32(ebp,8);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac2dae;}
L1ac2d6b:;
goto L1ac2d70;
L1ac2d6d:;
esi=M32(ebp,8);
L1ac2d70:;
eax=M32(ebp-0x18u,0);
eax=(eax+ecx*8);
ecx=esi;
ecx=ecx-M32(ebp-0x28u,0);

L1ac2d80:;
x2=v_d(M32(eax,0));
x0=x2;
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_mulss(x0,x7);
x0=S_mulss(x0,x5);
x2=S_subss(x2,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,0)=x2[0];
M32(eax,4)=x0[0];
eax=eax+0x8u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2d80;}
L1ac2dae:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,92));
M16(edi,14196)=(u16)eax;
L1ac2db9:;
edx=M32(edi,14224);
{u32 a=edx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2ef0;}
L1ac2dcb:;
{u32 a=M32(ebp-0x94u,0);if(a){eax=31-__builtin_clz(a);}}
ecx=0;
esi=0x14u;
{u32 a=edx,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=esi;}
esi=M32(ebp-0x1cu,0);
ecx=ecx-eax;
eax=M32(ebp-0x9cu,0);
eax=eax+0x10u;
ecx=ecx+eax;
eax=(esi*8-0x8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac2ef3;}
L1ac2e01:;
{u32 a=edx,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2e1c;}
L1ac2e09:;
edx=M32(ebp-0x8u,0);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=0xcu;
CP(0x1ac2e19)g_esp=esp;eax=f_1ad55e0(ecx,edx);esp+=4;
esp=esp+0x4u;
L1ac2e1c:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2efa;}
L1ac2e26:;
edx=M32(ebp-0x34u,0);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=0x1u;
CP(0x1ac2e36)g_esp=esp;eax=f_1ad55e0(ecx,edx);esp+=4;
{u32 a=M32(ebp-0x94u,0);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(ebp-0x9cu,0);
esp=esp+0x4u;
edx=M32(edi,14224);
ecx=ecx-eax;
eax=esi;
{u32 a=edx,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2e5d;}
L1ac2e58:;
ecx=ecx+0x11u;
goto L1ac2e60;
L1ac2e5d:;
ecx=ecx+0x6u;
L1ac2e60:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
ecx=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=0x2u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=0x101u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2ea3;}
L1ac2e8d:;
edx=(ecx-0x2u);
esp-=4;M32(esp,0)=0x100u;
ecx=(ebp-0xb0u);
SG(ebx);CP(0x1ac2ea0)g_esp=esp;eax=f_1ad5670(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L1ac2ea3:;
edx=M32(ebp-0x20u,0);
L1ac2ea6:;
eax=M32(edi,14224);
ecx=0x11u;
{u32 a=eax,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,16)=0x0u;
if((fa==fb)){ecx=M32(ebp,16);}
M32(ebp,16)=ecx;
ecx=(ebp-0xb0u);
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2f0b;}
L1ac2ed1:;
{u32 a=M32(ebp-0x94u,0);if(a){eax=31-__builtin_clz(a);}}
esi=M32(ebp-0x9cu,0);
esi=esi-eax;
esi=esi+0x6u;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x2cu,0)=esi;
SG(eax);CP(0x1ac2eee)g_esp=esp;eax=f_1ad57e0(ecx,0);esp+=4;edx=RG(edx);
goto L1ac2f15;
L1ac2ef0:;
esi=M32(ebp-0x1cu,0);
L1ac2ef3:;
M32(ebp-0x8u,0)=0x0u;
L1ac2efa:;
edx=0;
M32(edi,14248)=0x0u;
M32(ebp-0x20u,0)=edx;
goto L1ac2ea6;
L1ac2f0b:;
esi=esi-edx;
{u32 a=esi;u32 r=a-1;esi=r;}
edx=esi;
CP(0x1ac2f15)g_esp=esp;eax=f_1ad5790(ecx,edx);esp+=4;ecx=RG(ecx);
L1ac2f15:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2f27;}
L1ac2f1b:;
{u32 a=M32(edi,14224),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac2f3e;}
L1ac2f27:;
eax=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2726u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2f3b)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1ac2f3e:;
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac2f6a;}
L1ac2f4a:;
eax=M32(edi,100);
M32(ebp-0x70u,0)=eax;
eax=M32(edi,104);
M32(ebp-0x6cu,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x272cu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2f67)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1ac2f6a:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3003;}
L1ac2f74:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3003;}
L1ac2f7e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2f8d)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfa6u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2f9c)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xfa2u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2fab)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x4u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(edi,144);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ac2fd7)g_esp=esp;eax=f_1acc780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac3515;}
L1ac2fe2:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfbfu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac2ff3)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfbcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac3000)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1ac3003:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac3013)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,14224);
esp=esp+0xcu;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3158;}
L1ac3028:;
eax=M32(edi,14228);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac307e;}
L1ac3032:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac307e;}
L1ac3036:;
esp-=4;M32(esp,0)=0xfbcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac3043)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=(ebp+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(edi,144);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ac306c)g_esp=esp;eax=f_1acc780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2712u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac307b)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
L1ac307e:;
{u32 a=M32(ebp-0x94u,0);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(ebp-0x9cu,0);
ecx=ecx-eax;
eax=(esi*8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac3158;}
L1ac309d:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac30d8;}
L1ac30a3:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac30d8;}
L1ac30a9:;
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac30d8;}
L1ac30b5:;
{u32 a=M32(edi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac30d8;}
L1ac30be:;
eax=M32(edi,160);
eax=eax-M32(edi,36);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfa2u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac30d5)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1ac30d8:;
{u32 t=M32(edi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfa6u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac30eb)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
eax=(ebp-0xb0u);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ac3103)g_esp=esp;eax=f_1acc780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x1cu;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac3515;}
L1ac3113:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac326d;}
L1ac311d:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac316c;}
L1ac3123:;
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac326d;}
L1ac3133:;
{u32 a=M32(edi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac326d;}
L1ac3140:;
edx=M32(ebp-0xcu,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
esp-=4;M32(esp,0)=eax;
CP(0x1ac3153)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1ac326a;
L1ac3158:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac326d;}
L1ac3162:;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac326d;}
L1ac316c:;
ecx=M32(edi,144);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=0xfbcu;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x6cu,0)=eax;
CP(0x1ac31a7)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x271au;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac31b6)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2712u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac31c5)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfa6u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac31d4)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xfa2u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac31e3)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x38u;
{u32 a=M32(edi,14224),b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3202;}
L1ac31f2:;
esi=M32(ebp-0x2cu,0);
ecx=(ebp-0xb0u);
edx=esi;
CP(0x1ac3202)g_esp=esp;eax=f_1ad5790(ecx,edx);esp+=4;ecx=RG(ecx);
L1ac3202:;
ecx=M32(ebp-0x6cu,0);
eax=(ebp+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=eax-ecx;
eax=eax-M32(ebp-0x28u,0);
eax=eax*M32(edi,112);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
edx=(ecx+eax*4);
ecx=M32(ebp-0x4u,0);
CP(0x1ac3228)g_esp=esp;eax=f_1acc780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x28u,0);
eax=eax+esi;
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
eax=eax-ecx;
eax=eax*M32(edi,112);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
edx=(ecx+eax*4);
ecx=esi;
CP(0x1ac3250)g_esp=esp;eax=f_1acc780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac3515;}
L1ac325b:;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfbfu;
esp-=4;M32(esp,0)=esi;
CP(0x1ac326a)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1ac326a:;
esp=esp+0xcu;
L1ac326d:;
eax=M32(edi,144);
ecx=0;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,8);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac3276);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 t=(ebp-0xcu);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
edx=M32(edi,14224);
M32(ebp,16)=ecx;
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac329d;}
L1ac328c:;

L1ac3290:;
eax=eax+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3290;}
L1ac329a:;
M32(ebp,16)=ecx;
L1ac329d:;
{u32 a=edx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac32b5;}
L1ac32a5:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x2u);
edx=(ebx+3);
{u32 n=5;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
goto L1ac32e7;
L1ac32b5:;
{u32 a=edx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac32d8;}
L1ac32bd:;
edx=0;
ecx=(ebx-0x44eu);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=(u8)ecx;
if(!((i32)fr<0)){edx=eax;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xfcu);
{u32 n=2;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|M8(ebp,16));
goto L1ac32e4;
L1ac32d8:;
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x2u);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x6u);
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)edx);
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
L1ac32e4:;
{u32 n=3;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
L1ac32e7:;
{u32 a=M32(edi,14192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)edx);
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x94u,0);
eax=eax^M32(ebp-0x68u,0);
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,18136)=eax;
eax=0x3eau;
if((fa!=fb)){goto L1ac331c;}
L1ac3316:;
eax=M32(edi,14224);
L1ac331c:;
ecx=M32(ebp,8);
M32(edi,14228)=eax;
{u32 a=M32(edi,184),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,14192);
M32(edi,14232)=eax;
M32(edi,14236)=ecx;
M32(edi,14252)=0x0u;
if((fa==fb)){goto L1ac348c;}
L1ac334e:;
{u32 a=M32(ebp-0x110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x48u,0);
if((fa!=fb)){goto L1ac3362;}
L1ac335a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac348c;}
L1ac3362:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac33c3;}
L1ac3366:;
x0=v_d(M32(0x398f9f4u,0));
{double a=v_f(x0),b=MF(ebp-0xecu,0);da=a;db=b;}
if((!(da>db))){goto L1ac348c;}
L1ac337b:;
esi=M32(edi,112);
edx=M32(ebp-0x38u,0);
esi=esi*ecx;
ecx=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1ac338c)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
x0=v_d(esi);
eax=0;
x0=S_cvtdq2ps(x0,x0);
esp=esp+0x4u;
M32(ebp,16)=x0[0];
ST(0)=ST(0)/(double)MF(ebp,16);
x0=v_d(M32(edi,18128));
ST(0)=ST(0)*(double)MF(0x3990c9cu,0);
MF(ebp,16)=(float)ST(0);fp_pop();
{double a=v_f(x0),b=MF(ebp,16);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac348c;}
L1ac33c0:;
ecx=M32(ebp,8);
L1ac33c3:;
{u32 t=(edi+18124);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,18124);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac3496;}
L1ac33d8:;
{u32 a=eax,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac3480;}
L1ac33e1:;
eax=M32(edi,144);
ebx=0;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac33ea);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(edi,14224);
M32(edi,18136)=0x0u;
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac340d;}
L1ac3403:;
eax=eax+eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=eax,b=0x190u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3403;}
L1ac340d:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3428;}
L1ac3415:;
edx=M32(ebp-0x14u,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x2u);
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x3u);
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 n=5;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)edx);
goto L1ac3459;
L1ac3428:;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3449;}
L1ac3430:;
ecx=M32(ebp-0x14u,0);
edx=0;
{u32 b=0xfffffbb2u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
eax=(u8)ecx;
if(!((i32)fr<0)){edx=eax;}
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xfcu);
{u32 n=2;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
goto L1ac3454;
L1ac3449:;
edx=M32(ebp-0x14u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x6u);
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)edx);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx-0x2u);
L1ac3454:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)edx);
{u32 n=3;u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
L1ac3459:;
{u32 a=M32(edi,14192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
M8(edx,0)=(u8)eax;
eax=0x1u;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3480:;
M32(edi,18124)=0xau;
goto L1ac3496;
L1ac348c:;
M32(edi,18124)=0x0u;
L1ac3496:;
{u32 a=M32(ebp-0x94u,0);if(a){eax=31-__builtin_clz(a);}}
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x9cu,0);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(esi*8-0x8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac34cb;}
L1ac34b4:;
eax=M32(ebp-0x74u,0);
M8(eax,0)=0x0u;
eax=0x1u;
M32(edi,18136)=0x0u;
goto L1ac34f1;
L1ac34cb:;
{u32 a=M32(edi,14224),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
if((fa!=fb)){goto L1ac34f1;}
L1ac34da:;
{u32 a=M32(ebp-0x8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac34f1;}
L1ac34e0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac34f1;}
L1ac34e5:;
{u8 a=M8(eax+ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac34f1;}
L1ac34eb:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac34e5;}
L1ac34f1:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+ecx;
{u32 a=M32(edi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac366e;}
L1ac3504:;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=ebx;
CP(0x1ac350e)g_esp=esp;eax=f_1ac4820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3527;}
L1ac3515:;
eax=0xfffffffdu;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3527:;
eax=esi;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3536:;
esi=M32(edi,14240);
eax=0x44du;
ecx=M32(edi,14224);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){esi=eax;}
ebx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=ebx;
eax=0x3e8u;
if(((i32)fr==0)){ecx=eax;}
{u32 a=edx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac3565;}
L1ac3560:;
ecx=(eax+2);
goto L1ac3584;
L1ac3565:;
eax=ecx;
{u32 a=edx,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3597;}
L1ac356c:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac35ca;}
L1ac3574:;
edx=0x32u;
ebx=(edx-0x31u);
L1ac357c:;
{u32 a=ecx,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac35f8;}
L1ac3584:;
{u32 a=esi,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac360a;}
L1ac3590:;
esi=0x44du;
goto L1ac360a;
L1ac3597:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac35c2;}
L1ac359c:;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac35d9;}
L1ac35a2:;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac35ae;}
L1ac35a9:;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac35d9;}
L1ac35ae:;
eax=0x32u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x3cu,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac35b4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=0x32u;
M32(ebp,8)=eax;
ebx=(edx-0x2fu);
L1ac35c2:;
{u32 a=ecx,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac357c;}
L1ac35ca:;
{u32 a=esi,b=0x44fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac360a;}
L1ac35d2:;
esi=0x44fu;
goto L1ac360a;
L1ac35d9:;
ebx=0;
M32(ebp,16)=0x19u;
{u32 a=edx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3e8u;
edx=0x10u;
if((fa==fb)){edx=M32(ebp,16);}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
goto L1ac35ca;
L1ac35f8:;
{u32 a=ecx,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac360a;}
L1ac3600:;
eax=0x450u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
L1ac360a:;
{u32 t=M32(edi,14192);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1ac3616)g_esp=esp;eax=f_1abfc60(ecx,edx);esp+=4;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
esp=esp+0x8u;
M8(ecx,0)=(u8)eax;
eax=0x1u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i32)fa>(i32)fb)){esi=M32(ebp-0x1cu,0);}
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3640;}
L1ac363a:;
eax=M32(ebp,8);
M8(ecx,1)=(u8)eax;
L1ac3640:;
{u32 a=M32(edi,148),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac365c;}
L1ac3649:;
esp-=4;M32(esp,0)=esi;
CP(0x1ac364f)g_esp=esp;eax=f_1ac4820(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edx=0xfffffffdu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=esi;}
L1ac365c:;
eax=edx;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac366b:;
eax=eax|0xffffffffu;
L1ac366e:;
esp=(ebp-0x180u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac367b:;
esp-=4;M32(esp,0)=0x6dbu;
edx=0x3904660u;
ecx=0x39045c8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac368f)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac368f);
L1ac368f:;
esp-=4;M32(esp,0)=0x747u;
edx=0x3904660u;
ecx=0x3904620u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac36a3)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac36a3);
}
u32 f_1ac3120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ac3120:;
{u32 t=(ecx+ecx*2-0x7fu),b=(u8)(edx>>8);M8(t,0)=(u8)(M8(t,0)+b);}
edi=0x3790u;
VMTRAP(0x1ac3120,0x10ac3131);
}
u32 f_1ac36c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac36c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0xcu,0)=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,144);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,156);
CP(0x1ac36e2)g_esp=esp;eax=f_1ac0ad0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ac36f9;}
L1ac36ec:;
eax=eax|0xffffffffu;
esp=(ebp-0x18u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac36f9:;
edi=M32(ebx,112);
esi=edi;
esi=esi*eax;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp-0x8u,0);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=esp;
esi=M32(ebp-0xcu,0);
if(((i32)fr<=0)){goto L1ac3748;}
L1ac371b:;
x1=v_d(M32(0x398f798u,0));
L1ac3723:;
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x0=v_d(eax);
eax=esp;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=M32(ebx,112);
eax=edi;
eax=eax*edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3723;}
L1ac3746:;
eax=esp;
L1ac3748:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1ac0710u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xfffffffeu;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x1ac376a)g_esp=esp;eax=f_1ac13a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
esp=(ebp-0x18u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac3780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac3780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6cu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,0);
ecx=ecx+ebx;
M32(ebp,8)=ecx;
{u32 a=eax,b=0x271fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac3e26;}
L1ac37a1:;
if((fa==fb)){goto L1ac3e05;}
L1ac37a7:;
eax=eax+0xfffff060u;
{u32 a=eax,b=0x31u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eac;}
L1ac37b5:;
switch(eax){case 0:goto L1ac37bc;case 1:goto L1ac37fc;case 2:goto L1ac3815;case 3:goto L1ac3866;case 4:goto L1ac38ce;case 5:goto L1ac391d;case 6:goto L1ac3a64;case 7:goto L1ac3a89;case 8:goto L1ac3939;case 9:goto L1ac3960;case 10:goto L1ac39b3;case 11:goto L1ac39da;case 12:goto L1ac39f3;case 13:goto L1ac3a0b;case 14:goto L1ac3a24;case 15:goto L1ac3a4b;case 16:goto L1ac397c;case 17:goto L1ac3997;case 18:case 19:goto L1ac3eac;case 20:goto L1ac3aa5;case 21:goto L1ac3ac0;case 22:goto L1ac3891;case 23:goto L1ac38b5;case 24:goto L1ac3adc;case 25:goto L1ac3b04;case 26:goto L1ac3eac;case 27:goto L1ac3b1d;case 28:goto L1ac3cbe;case 29:goto L1ac3b5c;case 30:goto L1ac3eac;case 31:goto L1ac3b78;case 32:case 33:case 34:case 35:goto L1ac3eac;case 36:goto L1ac3b94;case 37:goto L1ac3bb2;case 38:case 39:goto L1ac3eac;case 40:goto L1ac3bce;case 41:goto L1ac3c2a;case 42:goto L1ac3c46;case 43:goto L1ac3c5e;case 44:case 45:goto L1ac3eac;case 46:goto L1ac3c77;case 47:goto L1ac3c9b;case 48:goto L1ac3eac;case 49:goto L1ac3d65;default:BADJMP(0x1ac37b5,eax);}
L1ac37bc:;
eax=M32(ebp,16);
{u32 a=eax,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac37d8;}
L1ac37c6:;
{u32 a=eax,b=0x801u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac37d8;}
L1ac37cd:;
{u32 a=eax,b=0x803u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac37d8:;
{u32 a=M32(ebx,14252),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac37ea;}
L1ac37e1:;
{u32 a=M32(ebx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac37ea:;
M32(ebx,108)=eax;
M32(ebx,192)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac37fc:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3807:;
eax=M32(ebx,108);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3815:;
ecx=M32(ebp,16);
edx=ecx;
{u32 a=edx,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3857;}
L1ac3822:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3857;}
L1ac3827:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac3eea;}
L1ac382f:;
{u32 a=edx,b=0x1f4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac384b;}
L1ac3837:;
ecx=0x1f4u;
eax=0;
M32(ebx,164)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac384b:;
eax=M32(ebx,112)*0x493e0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
L1ac3857:;
M32(ebx,164)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3866:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3871:;
edx=M32(ebx,14236);
ecx=ebx;
esp-=4;M32(esp,0)=0x4fcu;
CP(0x1ac3883)g_esp=esp;eax=f_1ac0310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3891:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac389e;}
L1ac3899:;
{u32 a=eax,b=M32(ebx,112);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac38a9;}
L1ac389e:;
{u32 a=eax,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac38a9:;
M32(ebx,120)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac38b5:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac38c0:;
eax=M32(ebx,120);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac38ce:;
ecx=M32(ebp,16);
eax=(ecx-0x44du);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac38e0:;
M32(ebx,132)=ecx;
L1ac38e6:;
{u32 a=ecx,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac38fe;}
L1ac38ee:;
M32(ebx,20)=0x1f40u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac38fe:;
{u32 a=ecx,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3e80u;
edx=0x2ee0u;
if((fa==fb)){eax=edx;}
M32(ebx,20)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac391d:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3928:;
eax=M32(ebx,132);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3939:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x44du;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac394c;}
L1ac3944:;
{u32 a=ecx,b=0x451u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac3958;}
L1ac394c:;
{u32 a=ecx,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac3958:;
M32(ebx,128)=ecx;
goto L1ac38e6;
L1ac3960:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac396b:;
eax=M32(ebx,14240);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac397c:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3988:;
M32(ebx,184)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3997:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac39a2:;
eax=M32(ebx,184);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac39b3:;
eax=M32(ebp,16);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac39bf:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfaau;
esp-=4;M32(esp,0)=ecx;
M32(ebx,44)=eax;
CP(0x1ac39ce)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac39da:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac39e5:;
eax=M32(ebx,44);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac39f3:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac39ff:;
M32(ebx,48)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3a0b:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3a16:;
eax=M32(ebx,48);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3a24:;
eax=M32(ebp,16);
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3a30:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfaeu;
esp-=4;M32(esp,0)=ecx;
M32(ebx,40)=eax;
CP(0x1ac3a3f)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3a4b:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3a56:;
eax=M32(ebx,40);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3a64:;
ecx=M32(ebp,16);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3a70:;
eax=0x1u;
M32(ebx,148)=ecx;
eax=eax-ecx;
M32(ebx,60)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3a89:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3a94:;
eax=M32(ebx,148);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3aa5:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3ab1:;
M32(ebx,152)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3ac0:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3acb:;
eax=M32(ebx,152);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3adc:;
eax=M32(ebp,16);
{u32 a=eax,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3af8;}
L1ac3ae6:;
{u32 a=eax,b=0xbb9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3af8;}
L1ac3aed:;
{u32 a=eax,b=0xbbau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac3af8:;
M32(ebx,124)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3b04:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3b0f:;
eax=M32(ebx,124);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3b1d:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3b28:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(ebx,144);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
M32(esi,0)=ecx;
{u32 a=M32(ebx,108),b=0x803u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3ee1;}
L1ac3b4c:;
eax=M32(ebx,116);
eax=eax+ecx;
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3b5c:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3b67:;
eax=M32(ebx,144);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3b78:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3b83:;
eax=M32(ebx,18136);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3b94:;
ecx=M32(ebp,16);
eax=(ecx-0x8u);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3ba3:;
M32(ebx,168)=ecx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3bb2:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3bbd:;
eax=M32(ebx,168);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3bce:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1388u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3bd8:;
{u32 a=eax,b=0x1389u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3bdf:;
{u32 a=eax,b=0x138au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3be6:;
{u32 a=eax,b=0x138bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3bed:;
{u32 a=eax,b=0x138cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3bf4:;
{u32 a=eax,b=0x138du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3bfb:;
{u32 a=eax,b=0x138eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3c02:;
{u32 a=eax,b=0x138fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3c09:;
{u32 a=eax,b=0x1390u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3c1b;}
L1ac3c10:;
{u32 a=eax,b=0x1391u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac3c1b:;
M32(ebx,156)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3c2a:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3c35:;
eax=M32(ebx,156);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3c46:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3c52:;
M32(ebx,76)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3c5e:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3c69:;
eax=M32(ebx,76);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3c77:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3c83:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfceu;
esp-=4;M32(esp,0)=ecx;
CP(0x1ac3c8f)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3c9b:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3ca6:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfcfu;
esp-=4;M32(esp,0)=ecx;
CP(0x1ac3cb2)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3cbe:;
edi=M32(ebx,4);
eax=(ebx+200);
esp-=4;M32(esp,0)=0x36a8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
edi=edi+ebx;
CP(0x1ac3cd6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=(ebx+14192);
esp-=4;M32(esp,0)=0xf6cu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1ac3cec)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0xfbcu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ac3cfc)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,180);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1ac3d0d)g_esp=esp;eax=f_1ad1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,112);
esp=esp+0xcu;
M32(esi,0)=eax;
ecx=0x3cu;
eax=0x4000u;
M32(ebx,14204)=0x3f800000u;
M16(ebx,14196)=(u16)eax;
M32(ebx,14252)=0x1u;
M32(ebx,14224)=0x3e9u;
M32(ebx,14240)=0x451u;
SG(eax);CP(0x1ac3d53)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,14200)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3d65:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3d70:;
{u32 a=M32(ebx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3dd9;}
L1ac3d76:;
eax=M32(ebx,14228);
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3d8a;}
L1ac3d83:;
{u32 a=eax,b=0x3e9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3dd9;}
L1ac3d8a:;
ecx=M32(ebx,4);
edx=0;
ecx=ecx+0x17c4u;
M32(esi,0)=0x1u;
{u32 a=M32(ebx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac3ee1;}
L1ac3da4:;
eax=0x1u;
ecx=ecx+ebx;

L1ac3db0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3dc0;}
L1ac3db4:;
{u32 a=M32(ecx,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3dc0;}
L1ac3db9:;
eax=0x1u;
goto L1ac3dc2;
L1ac3dc0:;
eax=0;
L1ac3dc2:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,0)=eax;
ecx=ecx+0x2750u;
{u32 a=edx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3db0;}
L1ac3dd0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3dd9:;
eax=0;
{u32 a=M32(ebx,184),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3df8;}
L1ac3de3:;
{u32 a=M32(ebx,18124),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3df8:;
M32(esi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3e05:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3e10:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x271fu;
esp-=4;M32(esp,0)=ecx;
CP(0x1ac3e1c)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3e26:;
{u32 a=eax,b=0x2afau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac3ea0;}
L1ac3e2d:;
if((fa==fb)){goto L1ac3e79;}
L1ac3e2f:;
{u32 b=0x2728u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3e5a;}
L1ac3e36:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eac;}
L1ac3e3b:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x272au;
esp-=4;M32(esp,0)=ecx;
M32(ebx,14256)=eax;
CP(0x1ac3e50)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3e5a:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2728u;
esp-=4;M32(esp,0)=ecx;
M32(ebx,176)=eax;
CP(0x1ac3e6f)g_esp=esp;eax=f_1acee00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3e79:;
eax=M32(ebp,16);
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac3e8a;}
L1ac3e83:;
{u32 a=eax,b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac3e91;}
L1ac3e8a:;
{u32 a=eax,b=0xfffffc18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac3eea;}
L1ac3e91:;
M32(ebx,136)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3ea0:;
{u32 b=0x2b0au,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3ed0;}
L1ac3ea7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1ac3eb8;}
L1ac3eac:;
eax=0xfffffffbu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3eb8:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac3eea;}
L1ac3ebf:;
eax=M32(ebx,140);
M32(ecx,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3ed0:;
ecx=M32(ebp,16);
eax=(ecx+1);
{u32 a=eax,b=0x65u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac3eea;}
L1ac3edb:;
M32(ebx,140)=ecx;
L1ac3ee1:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac3eea:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac3fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ac3fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=0;
{u32 a=edi;if(a){ecx=31-__builtin_clz(a);}}
ebx=0x1u;
M32(ebp-0x4u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}

L1ac3fe0:;
esi=(ebx+eax*2);
edx=edi;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=M32(ebp-0x4u,0);}
edx=edx-esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa>fb)){edx=edi;}
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
edi=edx;
if(!((i32)(fa-fb)<0)){goto L1ac3fe0;}
L1ac4002:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac4010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac4010:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebx,8);
x6=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=edx;
x7=MV(eax,0);
eax=0;
M32(ebp-0xcu,0)=ecx;
edx=(edi-0x3u);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac40b6;}
L1ac4048:;
ecx=ecx-esi;
edx=esi;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
edi=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(ecx*4);
L1ac4061:;
x5=MV(edi+edx,0);
x4=MV(edx,0);
x3=MV(edx,12);
edx=edx+0x10u;
x1=x4;
x0=x5;
x0=S_shufps(x0,x5,170);
x2=x5;
x2=S_shufps(x2,x5,0);
x1=S_shufps(x1,x3,158);
x1=S_mulps(x1,x0);
x0=x5;
x2=S_mulps(x2,x4);
x0=S_shufps(x0,x5,85);
x4=S_shufps(x4,x3,73);
x4=S_mulps(x4,x0);
x5=S_shufps(x5,x5,255);
x7=S_addps(x7,x2);
x5=S_mulps(x5,x3);
x6=S_addps(x6,x4);
x7=S_addps(x7,x1);
x6=S_addps(x6,x5);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4061;}
L1ac40b0:;
edi=M32(ebx,12);
ecx=M32(ebp-0xcu,0);
L1ac40b6:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac40fd;}
L1ac40ba:;
x1=v_d(M32(ecx+eax*4,0));
x0=MV(esi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x7=S_addps(x7,x1);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac40fd;}
L1ac40d2:;
x1=v_d(M32(ecx+eax*4,0));
x0=MV(esi+eax*4,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x6=S_addps(x6,x1);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac40fd;}
L1ac40ea:;
x1=v_d(M32(ecx+eax*4,0));
x0=MV(esi+eax*4,0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x7=S_addps(x7,x1);
L1ac40fd:;
eax=M32(ebx,8);
x6=S_addps(x6,x7);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
MV(eax,0)=x6;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac4110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac4110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
x3=x2;
M32(esp,16)=ecx;
eax=(esi-0x3u);
M32(esp,12)=0x0u;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac4185;}
L1ac413e:;
ecx=ecx-edx;
edi=edi-edx;
M32(esp,24)=ecx;
eax=edx;
ecx=M32(esp,20);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=(ecx*4);
M32(esp,12)=esi;
esi=M32(esp,24);
L1ac4160:;
x1=MV(esi+eax,0);
x0=MV(eax,0);
x0=S_mulps(x0,x1);
x2=S_addps(x2,x0);
x0=MV(edi+eax,0);
eax=eax+0x10u;
x0=S_mulps(x0,x1);
x3=S_addps(x3,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4160;}
L1ac417f:;
esi=M32(ebp,12);
edi=M32(ebp,8);
L1ac4185:;
x1=x2;
ecx=M32(ebp,16);
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
eax=M32(ebp,20);
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 a=M32(esp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4200;}
L1ac41c1:;
ecx=M32(esp,12);
eax=M32(esp,16);
edx=edx-M32(esp,16);
edi=edi-M32(esp,16);
esi=esi-ecx;
eax=(eax+ecx*4);
ecx=M32(ebp,16);
esp=(esp);
L1ac41e0:;
fp_push((double)MF(edx+eax,0));
ST(0)=ST(0)*(double)MF(eax,0);
ST(0)=ST(0)+(double)MF(ecx,0);
MF(ecx,0)=(float)ST(0);fp_pop();
fp_push((double)MF(edi+eax,0));
ST(0)=ST(0)*(double)MF(eax,0);
eax=eax+0x4u;
ecx=M32(ebp,20);
ST(0)=ST(0)+(double)MF(ecx,0);
MF(ecx,0)=(float)ST(0);fp_pop();
ecx=M32(ebp,16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac41e0;}
L1ac4200:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ac4210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac4210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
edx=ecx;
M32(esp,12)=eax;
esp-=4;M32(esp,0)=edi;
edi=0;
x2=(V){0,0,0,0};
ecx=(esi-0x3u);
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac426a;}
L1ac4236:;
ecx=edx;
ecx=ecx-eax;
M32(esp,12)=ecx;
ecx=M32(esp,20);
esi=M32(esp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4);
L1ac4252:;
x1=MV(esi+eax,0);
x0=MV(eax,0);
eax=eax+0x10u;
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4252;}
L1ac4267:;
esi=M32(ebp,8);
L1ac426a:;
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_addss(x1,x0);
M32(esp,12)=x1[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4336;}
L1ac428c:;
ecx=M32(esp,16);
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac431a;}
L1ac429d:;
eax=(edx+12);
esi=edx;
eax=(eax+edi*4);
esi=esi-ecx;
M32(esp,24)=eax;
eax=(ecx+4);
M32(esp,28)=esi;
eax=(eax+edi*4);
esi=M32(esp,24);
ecx=M32(esp,28);
ecx=(ecx);
L1ac42c0:;
fp_push((double)MF(eax-0x4u,0));
edi=edi+0x4u;
ST(0)=ST(0)*(double)MF(esi-0xcu,0);
ST(0)=ST(0)+(double)MF(esp,12);
MF(esp,28)=(float)ST(0);fp_pop();
fp_push((double)MF(esp,28));
fp_push((double)MF(eax+ecx,0));
ST(0)=ST(0)*(double)MF(eax,0);
ST(1)=ST(1)+ST(0);fp_pop();
MF(esp,28)=(float)ST(0);fp_pop();
fp_push((double)MF(esp,28));
fp_push((double)MF(eax,4));
ST(0)=ST(0)*(double)MF(esi-0x4u,0);
ST(1)=ST(1)+ST(0);fp_pop();
MF(esp,28)=(float)ST(0);fp_pop();
fp_push((double)MF(esp,28));
fp_push((double)MF(eax,8));
eax=eax+0x10u;
ST(0)=ST(0)*(double)MF(esi,0);
esi=esi+0x10u;
ST(1)=ST(1)+ST(0);fp_pop();
MF(esp,12)=(float)ST(0);fp_pop();
{u32 a=edi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac42c0;}
L1ac430b:;
esi=M32(ebp,8);
ecx=M32(esp,16);
M32(esp,28)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4336;}
L1ac431a:;
edx=edx-ecx;
eax=(ecx+edi*4);
esi=esi-edi;
L1ac4321:;
fp_push((double)MF(edx+eax,0));
ST(0)=ST(0)*(double)MF(eax,0);
eax=eax+0x4u;
ST(0)=ST(0)+(double)MF(esp,12);
MF(esp,12)=(float)ST(0);fp_pop();
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4321;}
L1ac4336:;
fp_push((double)MF(esp,12));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;return eax;
}
u32 f_1ac4340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac4340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
x5=v_d(M32(ebp,16));
x6=v_d(M32(ebp,20));
x7=v_d(M32(ebp,24));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=edx;
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
x7=S_shufps(x7,x7,0);
eax=(edi*4+8);
ecx=ecx-eax;
eax=M32(ebp,12);
eax=eax+0xfffffffdu;
M32(esp,12)=eax;
x4=MV(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac43e8;}
L1ac4387:;
eax=0x2u;
esi=esi-edx;
eax=eax-edi;
ecx=(edx+eax*4);
eax=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp=(esp);
L1ac43a0:;
x1=MV(ecx,0);
ecx=ecx+0x10u;
x3=x4;
x0=x4;
x3=S_shufps(x3,x1,78);
x0=S_shufps(x0,x3,153);
x2=x3;
x2=S_shufps(x2,x1,153);
x2=S_addps(x2,x0);
x3=S_mulps(x3,x5);
x0=x1;
x0=S_addps(x0,x4);
x4=x1;
x2=S_mulps(x2,x6);
x0=S_mulps(x0,x7);
x2=S_addps(x2,x0);
x0=MV(edx,0);
x3=S_addps(x3,x0);
x3=S_addps(x3,x2);
MV(esi+edx,0)=x3;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac43a0;}
L1ac43e8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac43f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac43f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esi=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac44a2;}
L1ac4406:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac442b;}
L1ac440d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
edx=0x1f40u;
ecx=ebx;
M8(esi,0)=(u8)eax;
CP(0x1ac441d)g_esp=esp;eax=f_1ad12a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,4);
edx=M32(ebp,8);
M32(esi,296)=eax;
goto L1ac4433;
L1ac442b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ebx,0));
{u8 a=(u8)eax,b=0xfcu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ac44a2;}
L1ac4433:;
eax=M8(ebx,0);
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ac4440;}
L1ac443b:;
edi=(eax+1);
goto L1ac445d;
L1ac4440:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac444c;}
L1ac4445:;
edi=0x2u;
goto L1ac445d;
L1ac444c:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac44a2;}
L1ac4451:;
edi=M8(ebx,1);
edi=edi&0x3fu;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac44a2;}
L1ac445d:;
eax=(ecx+edi);
eax=eax*M32(esi,296);
{u32 a=eax,b=0x3c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac44a2;}
L1ac446e:;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+200);
eax=(eax+ecx*2);
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+ecx*4);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp+11);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ac4490)g_esp=esp;eax=f_1ad1320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac44a7;}
L1ac4498:;
{u32 t=(esi+4),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac44a2:;
eax=0xfffffffcu;
L1ac44a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac44b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac44b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
edx=M32(ebp,8);
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac480f;}
L1ac44cd:;
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac480f;}
L1ac44d6:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
eax=(edi+8);
esi=0xfcu;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(ebp,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac44f9;}
L1ac44ed:;
{u16 a=M16(edi+edx*2,198),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1ac44f9:;
eax=M32(ebp,16);
esi=ecx;
M32(ebp-0x4u,0)=ebx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac452d;}
L1ac4506:;
eax=(u32)(i32)(i16)M16(edi,200);
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac4628;}
L1ac451c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=(ecx+1);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfcu);
M8(ecx,0)=(u8)eax;
eax=M32(ebp,16);
goto L1ac45c1;
L1ac452d:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac45bf;}
L1ac4536:;
eax=M16(edi,200);
ecx=M16(edi,202);
esi=(u32)(i32)(i16)(u16)eax;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac456f;}
L1ac454c:;
ebx=(ebx+esi*2);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac4628;}
L1ac455c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfdu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x1u);
M8(ecx,0)=(u8)eax;
esi=(ecx+1);
eax=M32(ebp,16);
goto L1ac45c1;
L1ac456f:;
ecx=0;
edx=0xfcu;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=M16(edi,202);
eax=(u32)(i32)(i16)eax;
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ecx=ecx+0x2u;
ecx=ecx+esi;
eax=eax+ecx;
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac4628;}
L1ac4599:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfeu);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x2u);
esi=(ecx+1);
M8(ecx,0)=(u8)eax;
ecx=(u32)(i32)(i16)M16(edi,200);
edx=esi;
CP(0x1ac45b5)g_esp=esp;eax=f_1ad1220(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0xcu,0);
esi=esi+eax;
eax=M32(ebp,16);
goto L1ac45c1;
L1ac45bf:;
if(((i32)fa>(i32)fb)){goto L1ac45d3;}
L1ac45c1:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac4762;}
L1ac45cb:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4762;}
L1ac45d3:;
ebx=0;
{u32 a=M32(ebp,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac45eb;}
L1ac45da:;
eax=0xfcu;
{u16 a=M16(edi+edx*2,198),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
L1ac45eb:;
eax=0x1u;
M32(ebp-0x10u,0)=0x0u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac4611;}
L1ac45fb:;
ecx=M16(edi,200);
L1ac4602:;
{u16 a=M16(edi+eax*2,200),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4634;}
L1ac460c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4602;}
L1ac4611:;
eax=(u32)(i32)(i16)M16(edi,200);
ebx=ebx+0x2u;
eax=eax*edx;
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac468b;}
L1ac4628:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac4634:;
edi=(edx-0x1u);
M32(ebp-0x10u,0)=0x1u;
ebx=ebx+0x2u;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac466f;}
L1ac4647:;
edx=M32(ebp-0x8u,0);

L1ac4650:;
eax=M16(edx+esi*2,200);
ecx=0;
{u16 a=(u16)eax,b=M16(ebp-0x14u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
ecx=(ecx&0xffffff00u)|(u8)((((i16)fa>=(i16)fb)?1:0));
ebx=ebx+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4650;}
L1ac466c:;
edx=M32(ebp-0xcu,0);
L1ac466f:;
edi=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(edi+edx*2,198);
ebx=ebx+eax;
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac4628;}
L1ac4684:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x80u);
goto L1ac468d;
L1ac468b:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
L1ac468d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
esi=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)((u8)eax|0x3u);
M8(esi,0)=(u8)eax;
edi=(esi+2);
eax=M32(ebp,16);
M8(esi,1)=(u8)ecx;
eax=eax-ebx;
ecx=M32(ebp,24);
esi=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x14u,0)=ecx;
if(((i32)fr==0)){goto L1ac4700;}
L1ac46b1:;
eax=M32(ebp,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 t=(eax+1),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
eax=0x80808081u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac46ea;}
L1ac46d3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=edi;
CP(0x1ac46df)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
esi=(edi+ecx);
goto L1ac46ed;
L1ac46ea:;
ecx=M32(ebp-0x4u,0);
L1ac46ed:;
edx=M32(ebp-0x14u,0);
eax=(edx-0x1u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ecx);
M8(esi,0)=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=ebx+edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ebx;
L1ac4700:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac475f;}
L1ac4706:;
eax=(edx-0x1u);
edi=0;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac475f;}
L1ac4712:;
ebx=M32(ebp-0x8u,0);

L1ac4720:;
edx=(u32)(i32)(i16)M16(ebx+edi*2,200);
{u32 a=edx,b=0xfcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4737;}
L1ac4730:;
eax=0x1u;
goto L1ac4751;
L1ac4737:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x4u);
eax=(u8)ecx;
edx=edx-eax;
eax=0x2u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M8(esi,1)=(u8)edx;
edx=(edx&0xffffff00u)|(u8)((u8)ecx);
L1ac4751:;
M8(esi,0)=(u8)edx;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4720;}
L1ac475b:;
edi=ebx;
goto L1ac4762;
L1ac475f:;
edi=M32(ebp-0x8u,0);
L1ac4762:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac47a0;}
L1ac4768:;
eax=M32(ebp-0xcu,0);
edx=(u32)(i32)(i16)M16(edi+eax*2,198);
{u32 a=edx,b=0xfcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4782;}
L1ac477b:;
eax=0x1u;
goto L1ac479c;
L1ac4782:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x3u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-0x4u);
eax=(u8)ecx;
edx=edx-eax;
eax=0x2u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M8(esi,1)=(u8)edx;
edx=(edx&0xffffff00u)|(u8)((u8)ecx);
L1ac479c:;
M8(esi,0)=(u8)edx;
esi=esi+eax;
L1ac47a0:;
ebx=M32(ebp-0xcu,0);
edi=0;

L1ac47b0:;
eax=M32(ebp-0x8u,0);
eax=(u32)(i32)(i16)M16(eax+edi*2,200);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1ac47c8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0xcu;
eax=(u32)(i32)(i16)M16(eax+edi*2,200);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+eax;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac47b0;}
L1ac47dd:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x4u,0);
if((fa==fb)){goto L1ac4806;}
L1ac47e6:;
eax=M32(ebp,12);
edx=0;
eax=eax+M32(ebp,16);
ecx=eax;
ecx=ecx-esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac4806;}
L1ac47fb:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x1ac4803)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac4806:;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac480f:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac4820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac4820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x130u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4897;}
L1ac4835:;
ebx=M32(ebp,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac488f;}
L1ac483c:;
if(((i32)fa>(i32)fb)){goto L1ac4897;}
L1ac483e:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x12cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esi=esi-edi;
esp-=4;M32(esp,0)=ecx;
esi=esi+ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1ac4857)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
ecx=(ebp-0x130u);
edx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ac4868)g_esp=esp;eax=f_1ac43f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac489a;}
L1ac4870:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x130u);
{u32 t=M32(ebp-0x12cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac4888)g_esp=esp;eax=f_1ac44b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac489a;}
L1ac488f:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ac4897:;
eax=eax|0xffffffffu;
L1ac489a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac48a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac48a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x74u;
eax=M32(ebp,24);
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,48);
eax=eax+0x3u;
ebx=ecx;
M32(esp,84)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,36);
M32(esp,92)=ebx;
M32(esp,84)=0x0u;
M32(esp,80)=x2[0];
M32(esp,120)=0x0u;
M32(esp,124)=0x0u;
{u32 a=eax,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac490c;}
L1ac48e8:;
eax=M32(edi,28);
ecx=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac48fb;}
L1ac48f6:;
{u32 t=(edi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L1ac48fb:;
if(!((i32)fr==0)){eax=ecx;}
ecx=edi;
M32(edi,28)=eax;
CP(0x1ac4908)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(esp,88);
L1ac490c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac491a;}
L1ac4910:;
x0=v_d(M32(0x398fa5cu,0));
goto L1ac4935;
L1ac491a:;
eax=M32(ebp,44);
x2=v_d(M32(eax*4+0x29c9a3cu,0));
x0=v_d(M32(eax*4+0x29c9a28u,0));
M32(esp,80)=x2[0];
L1ac4935:;
ecx=edx;
eax=M32(ebp,56);
M32(esp,96)=x0[0];
M32(esp,72)=ecx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4c56;}
L1ac494d:;
x1=v_d(M32(0x39910c0u,0));
x3=v_d(M32(0x398fc00u,0));
eax=M32(ebp,8);
M32(esp,104)=0x1u;

L1ac4970:;
esi=M32(ebp,20);
eax=eax-ecx;
eax=eax*M32(ebp,40);
edx=0;
M32(esp,76)=edx;
eax=(eax+eax*2);
esi=esi-eax;
M32(esp,100)=esi;

L1ac4990:;
esi=M32(ebx,8);
ebx=M32(ebp,16);
esi=esi*edx;
esi=esi+ecx;
x0=v_d(M32(ebx+esi*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ac49a8;}
L1ac49a5:;
x0=x1;
L1ac49a8:;
eax=M32(ebp,12);
esp=esp-0x8u;
x1=v_d(M32(esp+edx*4,128));
x0=S_mulss(x0,x2);
x2=v_d(M32(eax+esi*4,0));
M32(esp,120)=x1[0];
x2=S_subss(x2,x0);
M32(esp,124)=x0[0];
x2=S_subss(x2,x1);
x0=x2;
M32(esp,116)=x2[0];
x0=S_addss(x0,x3);
x0=S_cvtps2pd(x0,x0);
M64(esp,72)=v_lo64(x0);
fp_push(MD(esp,72));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ac49f6)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_d(M32(0x39910e4u,0));
esp=esp+0x8u;
x0=S_maxss(x0,v_d(M32(ebx+esi*4,0)));
MD(esp,64)=ST(0);fp_pop();
ecx=S_tt(MD(esp,64));
x0=S_subss(x0,v_d(M32(ebp,52)));
M32(esp,64)=ecx;
ebx=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac4a48;}
L1ac4a1f:;
eax=M32(ebp,12);
x1=v_d(M32(eax+esi*4,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ac4a48;}
L1ac4a2c:;
x0=S_subss(x0,x1);
ebx=S_tt(v_f(x0));
ebx=ebx+ecx;
M32(esp,64)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac4a48;}
L1ac4a3e:;
M32(esp,64)=0x0u;
ebx=0;
L1ac4a48:;
edx=M32(edi,28);
eax=ebx;
ecx=M32(esp,100);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
esi=esi-M32(edi,20);
edi=M32(esp,88);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+esi;
{u32 a=M32(esp,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,36);
if((fa==fb)){goto L1ac4a91;}
L1ac4a67:;
{u32 a=ecx,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4a91;}
L1ac4a6c:;
{u32 a=ecx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4a7d;}
L1ac4a71:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=M32(esp,104);}
M32(esp,64)=eax;
L1ac4a7d:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4a91;}
L1ac4a82:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffffffffu;
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,64)=eax;
L1ac4a91:;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L1ac4aab;}
L1ac4a99:;
{u32 a=M32(esp,72),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4aab;}
L1ac4aa0:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
M32(esp,64)=ecx;
L1ac4aab:;
eax=M32(ebp,20);
eax=eax+esi;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4aee;}
L1ac4ab5:;
edx=M32(ebp,28);
ecx=0x14u;
{u32 a=M32(esp,72),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=M32(esp,72);}
eax=M8(edx+ecx*2,1);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M8(edx+ecx*2,0);
edx=(esp+68);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ac4ae2)g_esp=esp;eax=f_1ad5a20(ecx,edx);esp+=4;
esi=M32(esp,72);
esp=esp+0x8u;
goto L1ac4ba8;
L1ac4aee:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4b79;}
L1ac4af7:;
esi=0x1u;
edi=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4b19;}
L1ac4b08:;
eax=0x29c9a39u;
esi=esi|0xffffffffu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,64)=eax;
goto L1ac4b34;
L1ac4b19:;
ecx=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(esi+esi);
ecx=ecx^eax;
eax=(ecx+0x29c9a38u);
M32(esp,64)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac4b62;}
L1ac4b34:;
eax=M8(eax-0x1u,0);
ecx=M32(esp,64);
eax=eax*edi;
edx=edx-eax;
eax=M32(ebp,36);
{u32 t=(eax+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ecx,0);
edx=M8(ecx-0x1u,0);
edx=edx-eax;
edx=edx*edi;
edi=M32(ebp,36);
ecx=edi;
M32(edi,28)=edx;
CP(0x1ac4b60)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
goto L1ac4ba8;
L1ac4b62:;
eax=M8(eax,0);
eax=eax*edi;
edi=M32(ebp,36);
ecx=edi;
edx=edx-eax;
M32(edi,28)=edx;
CP(0x1ac4b77)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
goto L1ac4ba8;
L1ac4b79:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4ba5;}
L1ac4b7e:;
eax=0;
esi=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){esi=eax;}
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac4b96;}
L1ac4b91:;
{u32 t=(edi+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L1ac4b96:;
if(!((i32)fr==0)){edx=eax;}
ecx=edi;
M32(edi,28)=edx;
CP(0x1ac4ba3)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
goto L1ac4ba8;
L1ac4ba5:;
esi=esi|0xffffffffu;
L1ac4ba8:;
eax=M32(esp,92);
ebx=ebx-esi;
x0=v_d(M32(esp,108));
ecx=M32(esp,72);
edx=M32(ebp,32);
eax=M32(eax,8);
eax=eax*M32(esp,76);
x2=v_d(M32(esp,112));
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
esi=M32(ebp,16);
eax=eax+ecx;
x3=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,x1);
M32(edx+eax*4,0)=x0[0];
x0=x2;
x0=S_addss(x0,v_d(M32(esp,116)));
eax=ebx;
x2=S_addss(x2,x1);
ebx=M32(esp,92);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
x0=S_addss(x0,x1);
{u32 t=(esp+84),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_mulss(x1,v_d(M32(esp,96)));
edx=M32(esp,76);
eax=M32(ebx,8);
eax=eax*edx;
x2=S_subss(x2,x1);
x1=v_d(M32(0x39910c0u,0));
eax=eax+ecx;
M32(esp+edx*4,120)=x2[0];
{u32 a=edx;u32 r=a+1;edx=r;}
x2=v_d(M32(esp,80));
M32(esp,76)=edx;
M32(esi+eax*4,0)=x0[0];
{u32 a=edx,b=M32(ebp,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4990;}
L1ac4c43:;
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,72)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4970;}
L1ac4c53:;
eax=M32(ebp,56);
L1ac4c56:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(esp,84);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){eax=ecx;}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ac4c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L1ac4c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
edx=M32(ebp,52);
M32(ebp-0x1cu,0)=0x0u;
if((fa!=fb)){goto L1ac4cc9;}
L1ac4c94:;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac50af;}
L1ac4c9e:;
ecx=M32(ebp,8);
x0=v_d(M32(edx,0));
ecx=ecx-edi;
ecx=ecx*ebx;
eax=(ecx+ecx);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ac50ac;}
L1ac4cbd:;
{u32 a=M32(ebp,44),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if(((i32)fa<=(i32)fb)){goto L1ac50af;}
L1ac4cc9:;
M32(ebp-0x14u,0)=0x1u;
L1ac4cd0:;
eax=M32(ebp,24);
ecx=M32(ecx,8);
esi=M32(ebp,20);
M32(ebp,48)=ecx;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
ecx=(esi+4);
ecx=(ecx+edi*4);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp,16);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx+edi*4);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(ebp,60));
x1=S_mulss(x1,v_d(M32(edx,0)));
edx=ebx;
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
eax=S_tt(v_f(x1));
x1=(V){0,0,0,0};
M32(ebp-0x20u,0)=eax;
eax=0;
ecx=ecx+0xcu;
M32(ebp,60)=eax;
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,12);

L1ac4d50:;
ebx=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4e12;}
L1ac4d5a:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4ddb;}
L1ac4d63:;
esi=M32(ebp,16);
ecx=ecx-edi;
esi=esi-M32(ebp,20);
ecx=ecx-0x4u;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=(edi+ecx*4);

L1ac4d80:;
x0=v_d(M32(edx-0xcu,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi+eax,0));
x1=S_subss(x1,v_d(M32(eax,0)));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(edx-0x4u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edx,0));
x1=S_subss(x1,v_d(M32(eax,8)));
eax=eax+0x10u;
edx=edx+0x10u;
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4d80;}
L1ac4dd1:;
ecx=M32(ebp,12);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac4e0c;}
L1ac4dd8:;
esi=M32(ebp,20);
L1ac4ddb:;
eax=M32(ebp,60);
edx=M32(ebp,16);
eax=eax+ebx;
edx=edx-esi;
ecx=ecx-ebx;
eax=(esi+eax*4);

L1ac4df0:;
x0=v_d(M32(eax+edx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4df0;}
L1ac4e09:;
ecx=M32(ebp,12);
L1ac4e0c:;
eax=M32(ebp,60);
edx=M32(ebp,36);
L1ac4e12:;
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x18u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+M32(ebp,48);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,20);
M32(ebp-0x10u,0)=ebx;
M32(ebp,60)=eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac4d50;}
L1ac4e33:;
ebx=M32(ebp,32);
x0=v_d(M32(0x3990c70u,0));
x0=S_minss(x0,x1);
x1=v_d(M32(0x3990aa0u,0));
M32(ebp,12)=x1[0];
{u32 a=M32(ebx,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(ebx,20);
ecx=ecx-eax;
M32(ebp-0x8u,0)=x0[0];
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
eax=(ecx+3);
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp,56);}
M32(ebp-0xcu,0)=ecx;
ecx=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((fa<=fb)){ecx=M32(ebp-0x14u,0);}
eax=eax-edi;
M32(ebp,56)=ecx;
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac4ea0;}
L1ac4e86:;
x0=v_d(M32(ebp,44));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fa30u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ac4ea0;}
L1ac4e9b:;
M32(ebp,12)=x0[0];
L1ac4ea0:;
{u32 a=M32(ebp,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac4eb3;}
L1ac4ea6:;
x0=v_d(M32(0x39907a8u,0));
M32(ebp,12)=x0[0];
L1ac4eb3:;
x0=MV(ebx,0);
eax=M32(ebp,48);
eax=eax*edx;
MV(ebp-0x44u,0)=x0;
x0=MV(ebx,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
MV(ebp-0x34u,0)=x0;
M32(ebp,48)=eax;
x0=MV(ebx,32);
MV(ebp-0x54u,0)=x0;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,48);
M32(ebp,60)=esp;
esp=(esp-eax)&0xfffffff0u;
M32(ebp,32)=esp;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
CP(0x1ac4ef5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac4f04;}
L1ac4efe:;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac4f51;}
L1ac4f04:;
{u32 t=M32(ebp,64);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,12));
edx=edi;
eax=M32(ebp,40);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=eax*0x54u;
eax=eax+0x29c9902u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ac4f41)g_esp=esp;eax=f_1ac48a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac50ee;}
L1ac4f51:;
edx=M32(ebx,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
x0=MV(ebx,32);
{u32 a=esi;u32 r=a+1;esi=r;}
x2=MV(ebx,16);
x1=MV(ebx,0);
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
MV(ebp-0x84u,0)=x0;
x0=MV(ebp-0x34u,0);
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,20);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
x0=S_psrldq(x0,8);
edx=edx-esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
eax=x1[0];
edx=edx-ecx;
ecx=x0[0];
x0=x2;
M32(ebp-0x18u,0)=edx;
x0=S_psrldq(x0,8);
esi=x0[0];
eax=eax+ecx;
M32(ebp,48)=eax;
MV(ebp-0x64u,0)=x1;
esi=esi-ecx;
eax=esi;
M32(ebp-0x14u,0)=esi;
MV(ebp-0x74u,0)=x2;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1ac4fd6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x44u,0);
eax=M32(ebp,56);
esp=esp+0xcu;
esi=M32(ebp,20);
edx=edi;
MV(ebx,0)=x0;
edi=M32(ebp-0x4u,0);
{u32 t=M32(ebp,64);esp-=4;M32(esp,0)=t;}
x0=MV(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,40);
MV(ebx,16)=x0;
x0=MV(ebp-0x54u,0);
eax=(eax+ecx*2);
eax=eax*0x2au;
MV(ebx,32)=x0;
x0=v_d(M32(ebp,12));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=eax+0x29c98d8u;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ac5036)g_esp=esp;eax=f_1ac48a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x34u;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac50bb;}
L1ac503f:;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5055;}
L1ac5044:;
if((fa!=fb)){goto L1ac50bb;}
L1ac5046:;
ecx=ebx;
SG(edi);CP(0x1ac504d)g_esp=esp;eax=f_1ad5b50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax+M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac50bb;}
L1ac5055:;
x0=MV(ebp-0x64u,0);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
MV(ebx,0)=x0;
x0=MV(ebp-0x74u,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
MV(ebx,16)=x0;
x0=MV(ebp-0x84u,0);
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
MV(ebx,32)=x0;
CP(0x1ac507d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,8);
eax=eax*M32(ebp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1ac5091)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,8);
eax=eax*M32(ebp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x1ac50a7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x24u;
goto L1ac511e;
L1ac50ac:;
ecx=M32(ebp-0x4u,0);
L1ac50af:;
M32(ebp-0x14u,0)=0x0u;
goto L1ac4cd0;
L1ac50bb:;
{u32 a=M32(ebp,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac511e;}
L1ac50c1:;
eax=M32(ebp,40);
x0=v_d(M32(eax*4+0x29c9a3cu,0));
eax=M32(ebp,52);
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
M32(eax,0)=x0[0];
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac50ee:;
edi=M32(ebp-0x4u,0);
eax=M32(edi,8);
eax=eax*M32(ebp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1ac5105)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,8);
eax=eax*M32(ebp,36);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x1ac511b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
L1ac511e:;
eax=M32(ebp,52);
x1=v_d(M32(ebp-0x8u,0));
M32(eax,0)=x1[0];
esp=(ebp-0x90u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac5140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac5140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
M32(esp,44)=edx;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac528d;}
L1ac515d:;
eax=M32(ebp,20);
x2=v_d(M32(0x398fc00u,0));
ebx=(eax+edi*4);

L1ac5170:;
ecx=M32(ebx,0);
eax=0x1u;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a<<n);eax=(eax&0xffff0000u)|(u16)(r);}
eax=(u16)eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac5280;}
L1ac5185:;
eax=(u32)(i32)(i16)eax;
ecx=0;
M32(esp,40)=ecx;
x1=v_d(eax);
esi=(eax-0x1u);
x1=S_cvtdq2ps(x1,x1);
M32(esp,52)=esi;
M32(esp,48)=x1[0];
L1ac51a0:;
eax=M32(edx,8);
esp=esp-0x8u;
eax=eax*ecx;
ecx=M32(ebp,16);
eax=eax+edi;
x0=v_d(M32(ecx+eax*4,0));
x0=S_addss(x0,x2);
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ac51d0)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
MD(esp,68)=ST(0);fp_pop();
eax=S_tt(MD(esp,68));
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){esi=ecx;}
ecx=M32(ebp,24);
edx=esi;
CP(0x1ac51f4)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x2=v_d(M32(0x398fc00u,0));
ecx=0xeu;
ecx=ecx-M32(ebx,0);
eax=0x1u;
edx=M32(esp,56);
esp=esp+0xcu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(esp,40);
x0=v_d(esi);
esi=M32(ebp,12);
x0=S_cvtdq2ps(x0,x0);
x1=v_d(eax);
eax=M32(edx,8);
x0=S_addss(x0,x2);
x1=S_cvtdq2ps(x1,x1);
eax=eax*ecx;
x1=S_mulss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398f7a4u,0)));
eax=eax+edi;
x1=S_subss(x1,x2);
x0=x1;
x0=S_addss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
eax=M32(edx,8);
esi=M32(ebp,16);
eax=eax*ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,40)=ecx;
eax=eax+edi;
x0=v_d(M32(esi+eax*4,0));
x0=S_subss(x0,x1);
x1=v_d(M32(esp,48));
M32(esi+eax*4,0)=x0[0];
esi=M32(esp,52);
{u32 a=ecx,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac51a0;}
L1ac5280:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x4u;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5170;}
L1ac528d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x2=x2;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac52a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac52a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
x4=(V){0,0,0,0};
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x28u,0)=0x0u;
eax=(esi+edi*2);
M32(ebp-0x24u,0)=0x0u;
eax=eax*0x2au;
eax=eax+0x29c98d8u;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac52e4;}
L1ac52da:;
x3=v_d(M32(0x398fa5cu,0));
goto L1ac52f6;
L1ac52e4:;
x3=v_d(M32(edi*4+0x29c9a28u,0));
x4=v_d(M32(edi*4+0x29c9a3cu,0));
L1ac52f6:;
ecx=M32(ebp,20);
edx=M32(ecx,4);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac557d;}
L1ac530b:;
x5=v_d(M32(0x39910c0u,0));
esi=M32(ebp,12);

L1ac5320:;
M32(ebp-0x14u,0)=0x0u;
L1ac5327:;
edi=M32(ecx,28);
{u32 a=edi;if(a){eax=31-__builtin_clz(a);}}
eax=eax-M32(ecx,20);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5489;}
L1ac533c:;
eax=0x14u;
M32(ebp,16)=0x7fffu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=M32(ebp-0x1cu,0);
edx=M8(ebx+eax*2,1);
esi=M8(ebx+eax*2,0);
ebx=0;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edi;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ecx,36)=eax;
M32(ebp-0x10u,0)=edx;
edx=0;
M32(ebp-0xcu,0)=eax;
eax=M32(ecx,32);
M32(ebp-0x8u,0)=eax;
{u32 d=M32(ebp-0xcu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac5374);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(eax+1);
{u32 a=ecx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,16);
if((fa>fb)){ecx=eax;}
edx=0;
ecx=ecx-eax;
M32(ebp,16)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac5413;}
L1ac5394:;
edx=esi;
ecx=0x7fe0u;
ecx=ecx-esi;
ebx=0x1u;
esi=0x4000u;
M32(ebp,28)=ebx;
esi=esi-M32(ebp-0x10u,0);
esi=esi*ecx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ac53e1;}
L1ac53b8:;

L1ac53c0:;
eax=(esi+esi);
ecx=(eax+edx);
{u32 a=M32(ebp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac53f4;}
L1ac53cb:;
esi=(eax-0x2u);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=esi*M32(ebp-0x10u,0);
edx=ecx;
M32(ebp,28)=ebx;
{u32 n=15;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac53c0;}
L1ac53e1:;
ecx=M32(ebp,16);
eax=ecx;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+eax;
M32(ebp,28)=ebx;
edx=(edx+eax*2);
goto L1ac53f7;
L1ac53f4:;
ecx=M32(ebp,16);
L1ac53f7:;
eax=(edx+esi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edx=eax;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=M32(ebp,28);}
{u32 a=edx,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ac5598;}
L1ac5413:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac5584;}
L1ac541b:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ac55c0;}
L1ac5423:;
esi=esi+edx;
eax=0x8000u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ac55ac;}
L1ac5437:;
ecx=M32(ebp,20);
eax=0x8000u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
esi=0x8000u;
esi=esi-eax;
esi=esi*M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp,16)=esi;
esi=M32(ebp-0x8u,0);
M32(ecx,32)=esi;
esi=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac5478;}
L1ac5462:;
eax=eax-edx;
eax=eax*M32(ebp-0xcu,0);
M32(ecx,28)=eax;
CP(0x1ac5470)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
goto L1ac5504;
L1ac5478:;
edi=edi-esi;
eax=edi;
M32(ecx,28)=eax;
CP(0x1ac5484)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
esi=M32(ebp,12);
goto L1ac5504;
L1ac5489:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac54d0;}
L1ac548e:;
eax=M32(ecx,32);
edx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|0xffffffffu;

L1ac54a0:;
{u32 a=esi;u32 r=a+1;esi=r;}
ebx=edi;
edi=M8(esi+0x29c9a38u,0);
edi=edi*edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac54a0;}
L1ac54b1:;
eax=eax-edi;
ebx=ebx-edi;
M32(ecx,32)=eax;
M32(ecx,28)=ebx;
CP(0x1ac54c0)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ebx=esi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=ebx&0x1u;
{u32 a=ebx;u32 r=0-a;ebx=r;}
ebx=ebx^esi;
esi=M32(ebp,12);
goto L1ac5504;
L1ac54d0:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5501;}
L1ac54d5:;
ebx=M32(ecx,32);
esi=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac54e7;}
L1ac54e0:;
eax=ebx;
eax=eax-esi;
M32(ecx,32)=eax;
L1ac54e7:;
edi=edi-esi;
eax=esi;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edi;}
M32(ecx,28)=eax;
CP(0x1ac54f8)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
goto L1ac5504;
L1ac5501:;
ebx=ebx|0xffffffffu;
L1ac5504:;
edi=M32(ebp-0x20u,0);
x0=x5;
x2=v_d(ebx);
ebx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
eax=M32(edi,8);
eax=eax*ebx;
x1=v_d(M32(ebp+ebx*4-0x28u,0));
x2=S_cvtdq2ps(x2,x2);
eax=eax+M32(ebp-0x4u,0);
x0=S_maxss(x0,v_d(M32(esi+eax*4,0)));
M32(esi+eax*4,0)=x0[0];
x0=x4;
eax=M32(edi,8);
eax=eax*ebx;
eax=eax+M32(ebp-0x4u,0);
x0=S_mulss(x0,v_d(M32(esi+eax*4,0)));
x0=S_addss(x0,x1);
x1=S_addss(x1,x2);
x0=S_addss(x0,x2);
x2=S_mulss(x2,x3);
x1=S_subss(x1,x2);
M32(esi+eax*4,0)=x0[0];
M32(ebp+ebx*4-0x28u,0)=x1[0];
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){goto L1ac5327;}
L1ac5570:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5320;}
L1ac557d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ac5584:;
esp-=4;M32(esp,0)=0x81u;
edx=0x39055c0u;
ecx=0x39055a8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac5598)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac5598);
L1ac5598:;
esp-=4;M32(esp,0)=0x80u;
edx=0x39055c0u;
ecx=0x3905550u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac55ac)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac55ac);
L1ac55ac:;
esp-=4;M32(esp,0)=0x83u;
edx=0x39055c0u;
ecx=0x3905528u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac55c0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac55c0);
L1ac55c0:;
esp-=4;M32(esp,0)=0x82u;
edx=0x39055c0u;
ecx=0x390556cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ac55d4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac55d4);
}
u32 f_1ac55e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac55e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=edx;
edi=0;
L1ac55f7:;
eax=0;
M32(esp,20)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac564a;}
L1ac5601:;
esi=M32(ebx,8);
esi=esi*edi;
esi=esi+eax;
eax=M32(ebp,12);
x0=v_d(M32(eax+esi*4,0));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0x1ac5619)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(0x3990550u,0)));
eax=M32(esp,20);
edx=M32(ebp,16);
x0=S_cvtsd2ss(x0,x0);
x0=S_subss(x0,v_d(M32(eax*4+0x29c9a70u,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,20)=eax;
M32(edx+esi*4,0)=x0[0];
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5601;}
L1ac5645:;
esi=M32(ebp,8);
goto L1ac564d;
L1ac564a:;
edx=M32(ebp,16);
L1ac564d:;
ecx=M32(esp,16);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac56c7;}
L1ac5655:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac56b3;}
L1ac565e:;
eax=(esi-0x3u);
M32(esp,20)=eax;
L1ac5665:;
eax=M32(ebx,8);
eax=eax*edi;
eax=eax+ecx;
M32(edx+eax*4,0)=0xc1600000u;
eax=M32(ebx,8);
eax=eax*edi;
eax=eax+ecx;
M32(edx+eax*4,4)=0xc1600000u;
eax=M32(ebx,8);
eax=eax*edi;
eax=eax+ecx;
M32(edx+eax*4,8)=0xc1600000u;
eax=M32(ebx,8);
eax=eax*edi;
eax=eax+ecx;
ecx=ecx+0x4u;
M32(edx+eax*4,12)=0xc1600000u;
eax=ecx;
{u32 a=ecx,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5665;}
L1ac56af:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac56c7;}
L1ac56b3:;
eax=M32(ebx,8);
eax=eax*edi;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx+eax*4,0)=0xc1600000u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac56b3;}
L1ac56c7:;
edx=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac55f7;}
L1ac56d5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x2=x2;return eax;
}
u32 f_1ac56e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ac56e0:;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=0x4000u;
eax=eax*eax;
esp-=4;M32(esp,0)=esi;
eax=eax+0x1000u;
{u32 n=13;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=(u16)eax;
edx=(u32)(i32)(i16)(u16)esi;
eax=edx*0x272u;
ecx=ecx-eax;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x2055u;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*edx;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-0x1de3u;
eax=(u32)(i32)(i16)eax;
eax=eax*edx;
eax=eax+0x4000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax-esi;
eax=eax-0x8000u;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac5740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ac5740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0xfu;
esp-=4;M32(esp,0)=edi;
{u32 a=esi;if(a){edi=31-__builtin_clz(a);}}
{u32 a=edx;if(a){ebx=31-__builtin_clz(a);}}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=eax;
eax=eax-edi;
M32(ebp-0x4u,0)=edi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx-ebx;
M32(ebp-0x8u,0)=ebx;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=eax;
{u32 n=(ecx&31);u16 a=(u16)esi;u16 r=(u16)((u32)a<<n);esi=(esi&0xffff0000u)|(u16)(r);}
ebx=(u32)(i32)(i16)(u16)edx;
edx=(u32)(i32)(i16)(u16)esi;
esi=0x4000u;
eax=edx*0xa25u;
ecx=esi;
ecx=ecx-eax;
eax=ebx*0xa25u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+0x1efcu;
edi=(u32)(i32)(i16)(u16)ecx;
edi=edi*edx;
edi=edi+esi;
esi=esi-eax;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ebp-0x8u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+0x1efcu;
{u32 n=15;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=(u32)(i32)(i16)(u16)esi;
ecx=ecx*ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi-ecx;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ac57d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac57d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=ecx;
M32(esp,16)=edx;
edx=M32(ebp,20);
ecx=edx;
esp-=4;M32(esp,0)=esi;
M32(esp,28)=eax;
esi=M32(eax,32);
eax=M32(eax,44);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=esi;
M32(esp,8)=eax;
M32(esp,12)=edi;
L1ac5806:;
ecx=0;
M32(esp,16)=ecx;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac598f;}
L1ac5815:;

L1ac5820:;
eax=(u32)(i32)(i16)M16(esi+ecx*2,0);
x1=(V){0,0,0,0};
esi=(u32)(i32)(i16)M16(esi+ecx*2,2);
ecx=edx;
esi=esi-eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+edi;
ecx=M32(esp,24);
edi=(ecx+eax*4);
ecx=0;
eax=(esi-0x3u);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac5871;}
L1ac584a:;
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(eax*4);

L1ac5860:;
x0=MV(edx,0);
edx=edx+0x10u;
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac5860;}
L1ac5871:;
x5=x1;
x5=S_movhlps(x5,x1);
x5=S_addps(x5,x1);
x0=x5;
x0=S_shufps(x0,x5,85);
x5=S_addss(x5,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac5931;}
L1ac588d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5911;}
L1ac5896:;
eax=(ecx+2);
eax=(edi+eax*4);

L1ac58a0:;
x1=v_d(M32(eax-0x8u,0));
x0=(V){0,0,0,0};
x2=v_d(M32(eax-0x4u,0));
ecx=ecx+0x4u;
x0=S_cvtss2sd(x0,x5);
edx=ecx;
x1=S_cvtps2pd(x1,x1);
x3=v_d(M32(eax,0));
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x1=S_addsd(x1,x0);
x4=v_d(M32(eax,4));
x2=S_mulsd(x2,x2);
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtpd2ps(x0,x1);
x3=S_mulsd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x4=S_cvtps2pd(x4,x4);
x0=S_addsd(x0,x2);
x4=S_mulsd(x4,x4);
x0=S_cvtpd2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x3);
x0=S_cvtpd2ps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x4);
x5=S_cvtpd2ps(x5,x0);
{u32 a=ecx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac58a0;}
L1ac590d:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac5931;}
L1ac5911:;
x1=v_d(M32(edi+ecx*4,0));
x0=(V){0,0,0,0};
x1=S_cvtps2pd(x1,x1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtss2sd(x0,x5);
x1=S_mulsd(x1,x1);
x1=S_addsd(x1,x0);
x5=S_cvtpd2ps(x5,x1);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5911;}
L1ac5931:;
x5=S_addss(x5,v_d(M32(0x398f710u,0)));
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac594f;}
L1ac5949:;
x0=S_sqrtsd(x0,x0);
goto L1ac5954;
L1ac594f:;
g_x0=x0;CP(0x1ac5954)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac5954:;
eax=M32(esp,32);
ecx=M32(esp,16);
edx=M32(ebp,8);
esi=M32(esp,20);
eax=M32(eax,8);
eax=eax*M32(esp,8);
edi=M32(esp,12);
x0=S_cvtsd2ss(x0,x0);
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
M32(edx+eax*4,0)=x0[0];
edx=M32(ebp,20);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5820;}
L1ac598b:;
eax=M32(esp,8);
L1ac598f:;
edi=edi+M32(esp,36);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,8)=eax;
M32(esp,12)=edi;
{u32 a=eax,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5806;}
L1ac59a5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;return eax;
}
u32 f_1ac59b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ac59b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,44);
esi=esi*M32(ebp,24);
M32(ebp-0x8u,0)=edx;
edx=M32(ecx,32);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
M32(ebp-0x4u,0)=edx;
ecx=(u32)(i32)(i16)M16(edx+eax*2,0);
ecx=ecx*M32(ebp,24);
M32(ebp-0xcu,0)=esi;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac59e9;}
L1ac59df:;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac59e2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
L1ac59e9:;
eax=M32(ebp,32);
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(ebp,8);
if(((i32)fr==0)){edx=M32(ebp,16);}
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,28)=edx;
if(((i32)fr==0)){ebx=M32(ebp,20);}
M32(ebp,20)=ebx;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(((i32)fr==0)){ebx=ecx;}
ecx=M32(ebp,24);
M32(ebp,16)=ebx;
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
ebx=M32(ebp-0x8u,0);
eax=eax*ecx;
M32(ebp,32)=eax;
ebx=(ebx+eax*4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac5a3b;}
L1ac5a29:;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp,8);
eax=M32(ebp,32);
edi=(ecx+eax*4);
ecx=M32(ebp,24);
L1ac5a3b:;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac5ae9;}
L1ac5a44:;


L1ac5a50:;
eax=M32(ebp-0x4u,0);
x0=v_d(M32(0x3990b24u,0));
esi=(u32)(i32)(i16)M16(eax+edx*2,0);
eax=(u32)(i32)(i16)M16(eax+edx*2,2);
eax=eax*ecx;
esi=esi*ecx;
M32(ebp,32)=eax;
eax=M32(ebp,12);
x1=v_d(M32(eax+edx*4,0));
x1=S_addss(x1,v_d(M32(edx*4+0x29c9a70u,0)));
x0=S_minss(x0,x1);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x3990368u,0)));
g_x0=x0;CP(0x1ac5a92)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,32);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);

L1ac5aa0:;
x0=x1;
{u32 a=esi;u32 r=a+1;esi=r;}
x0=S_mulss(x0,v_d(M32(ebx,0)));
ebx=ebx+0x4u;
M32(edi,0)=x0[0];
edi=edi+0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5aa0;}
L1ac5ab6:;
edx=M32(ebp,28);
ecx=M32(ebp,24);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,28)=edx;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5a50;}
L1ac5ac5:;
esi=M32(ebp-0xcu,0);
L1ac5ac8:;
eax=M32(ebp,16);
esi=esi-eax;
ecx=M32(ebp,8);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
CP(0x1ac5adf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac5ae9:;
if(((i32)fa<=(i32)fb)){goto L1ac5ac8;}
L1ac5aeb:;
esp-=4;M32(esp,0)=0x107u;
edx=0x3904720u;
ecx=0x39047a0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac5aff)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac5aff);
}
u32 f_1ac5b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac5b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,52)=edx;
edi=ecx;
edx=M32(ebp,24);
M32(esp,20)=edi;
{u32 a=edx,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac5d8a;}
L1ac5b21:;
ecx=M32(ebp,12);
eax=0x1u;
esi=M32(ebp,48);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,36)=eax;
eax=M32(ebp,16);
eax=eax*edx;
M32(esp,16)=eax;

L1ac5b40:;
eax=M32(edi,32);
edi=(u32)(i32)(i16)M16(eax+edx*2,2);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
edi=edi-eax;
eax=M32(ebp,44);
M32(esp,24)=edi;
eax=M32(eax+edx*4,0);
edx=0;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac5b5b);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990ed0u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x3990368u,0)));
g_x0=x0;CP(0x1ac5b7e)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
eax=edi;
edi=M32(ebp,12);
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,60)=eax;
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(esp,44)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac5bb4;}
L1ac5bae:;
x0=S_sqrtsd(x0,x0);
goto L1ac5bb9;
L1ac5bb4:;
g_x0=x0;CP(0x1ac5bb9)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac5bb9:;
x1=v_d(M32(0x398fe6cu,0));
edx=0;
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=edx;
M32(esp,12)=edx;
x1=S_divss(x1,x0);
M32(esp,48)=x1[0];
goto L1ac5be3;
L1ac5be0:;
edi=M32(ebp,12);
L1ac5be3:;
eax=M32(esp,20);
M32(esp,28)=0x0u;
eax=M32(eax,8);
ecx=eax;
ecx=ecx*edx;
edx=M32(ebp,36);
ecx=ecx+M32(ebp,24);
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(edx+ecx*4,0));
edx=M32(ebp,40);
x0=v_d(M32(edx+ecx*4,0));
edx=M32(ebp,24);
if((fa!=fb)){goto L1ac5c25;}
L1ac5c13:;
eax=eax+edx;
edx=M32(ebp,36);
x1=S_maxss(x1,v_d(M32(edx+eax*4,0)));
edx=M32(ebp,40);
x0=S_maxss(x0,v_d(M32(edx+eax*4,0)));
L1ac5c25:;
eax=M32(ebp,32);
x1=S_minss(x1,x0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,x0);
x0=(V){0,0,0,0};
x1=S_xorps(x1,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x1);
x0=S_mulsd(x0,v_q(M64(0x3990368u,0)));
g_x0=x0;CP(0x1ac5c57)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_addss(x0,x0);
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac5c6c;}
L1ac5c64:;
x0=S_mulss(x0,v_d(M32(0x3990084u,0)));
L1ac5c6c:;
eax=M32(esp,20);
ecx=M32(ebp,24);
x1=v_d(M32(esp,44));
x1=S_minss(x1,x0);
eax=M32(eax,32);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
ecx=edi;
x1=S_mulss(x1,v_d(M32(esp,48)));
edi=0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esp,12);
ecx=M32(esp,52);
eax=(ecx+eax*4);
M32(esp,40)=eax;
{u32 a=M32(esp,36),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac5d54;}
L1ac5ca9:;
edx=M32(esp,16);
ecx=0x1u;
edx=edx+M32(esp,8);
x2=v_d(M32(0x399a9d0u,0));
M32(esp,32)=ecx;
M32(esp,56)=edx;
L1ac5cc6:;
eax=M32(ebp,8);
{u8 a=M8(edx+eax,0),b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ac5d26;}
L1ac5cce:;
edx=0;
{u32 a=M32(esp,24),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac5d17;}
L1ac5cd6:;

L1ac5ce0:;
esi=esi*0x19660du;
x0=x1;
esi=esi+0x3c6ef35fu;
{u32 a=esi,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac5cfa;}
L1ac5cf7:;
x0=S_xorps(x0,x2);
L1ac5cfa:;
ecx=M32(ebp,12);
eax=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esp,40);
eax=eax+edi;
M32(ecx+eax*4,0)=x0[0];
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5ce0;}
L1ac5d13:;
ecx=M32(esp,32);
L1ac5d17:;
edx=M32(esp,56);
eax=0x1u;
M32(esp,28)=eax;
goto L1ac5d2a;
L1ac5d26:;
eax=M32(esp,28);
L1ac5d2a:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
M32(esp,32)=ecx;
{u32 a=edi,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5cc6;}
L1ac5d37:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac5d54;}
L1ac5d3b:;
x2=v_d(M32(0x398fe6cu,0));
edx=M32(esp,60);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
g_x2=x2;CP(0x1ac5d51)g_esp=esp;eax=f_1ad6520(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
L1ac5d54:;
edx=M32(esp,8);
eax=M32(ebp,20);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp,16);
M32(esp,8)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5be0;}
L1ac5d6f:;
edx=M32(ebp,24);
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp,12);
edi=M32(esp,20);
M32(ebp,24)=edx;
{u32 a=edx,b=M32(ebp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5b40;}
L1ac5d8a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ac5d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac5d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
esi=esi+edi;
M32(esp,16)=edx;
x1=v_d(M32(ebx+edi*4,0));
x0=v_d(M32(ebx+esi*4,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x1=S_addss(x1,v_d(M32(0x398f71cu,0)));
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac5ddb;}
L1ac5dd5:;
x0=S_sqrtsd(x0,x0);
goto L1ac5de0;
L1ac5ddb:;
g_x0=x0;CP(0x1ac5de0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac5de0:;
x2=v_d(M32(ebx+edi*4,0));
edx=0;
x3=v_d(M32(ebx+esi*4,0));
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp,20);
x0=S_addss(x0,v_d(M32(0x398f71cu,0)));
x2=S_divss(x2,x0);
x3=S_divss(x3,x0);
M32(esp,28)=x2[0];
x4=x2;
x4=S_shufps(x4,x4,0);
x5=x3;
x5=S_shufps(x5,x5,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac5f8f;}
L1ac5e1f:;
ebx=M32(ebp,8);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac5eb9;}
L1ac5e2b:;
edi=M32(esp,16);
esi=(ebx+48);
eax=ecx;
eax=eax&0xfffffff0u;
ebx=ebx-edi;
M32(esp,20)=eax;
eax=(edi+16);
edi=M32(esp,20);
L1ac5e44:;
x0=MV(eax-0x10u,0);
edx=edx+0x10u;
x1=MV(esi-0x30u,0);
x2=MV(ebx+eax,0);
x1=S_mulps(x1,x5);
x0=S_mulps(x0,x4);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=x4;
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=x4;
MV(eax,0)=x2;
x0=MV(eax,16);
x2=MV(esi-0x10u,0);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x5);
x2=S_addps(x2,x1);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_mulps(x1,x5);
MV(eax,16)=x2;
x0=MV(eax,32);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5e44;}
L1ac5ea8:;
ebx=M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac5f8f;}
L1ac5eb3:;
x2=v_d(M32(esp,28));
L1ac5eb9:;
eax=ecx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5f63;}
L1ac5ec6:;
eax=M32(esp,16);
edi=(edx+3);
esi=ecx;
edi=(ebx+edi*4);
ebx=ebx-M32(esp,16);
esi=esi-edx;
esi=esi-0x4u;
M32(esp,28)=ebx;
eax=(eax+edx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(edx+esi*4);

L1ac5ef0:;
x1=x2;
x0=x3;
x1=S_mulss(x1,v_d(M32(eax-0x4u,0)));
x0=S_mulss(x0,v_d(M32(edi-0xcu,0)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(eax-0x4u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(ebx+eax,0)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi-0x4u,0)));
M32(eax,0)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,4)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
M32(eax,8)=x1[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac5ef0;}
L1ac5f5c:;
ebx=M32(ebp,8);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac5f8f;}
L1ac5f63:;
esi=M32(esp,16);
ebx=ebx-esi;
ecx=ecx-edx;
eax=(esi+edx*4);

L1ac5f70:;
x1=x2;
x0=x3;
x1=S_mulss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(ebx+eax,0)));
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac5f70;}
L1ac5f8f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac5fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac5fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac605d;}
L1ac5fb5:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac601b;}
L1ac5fba:;
x3=MV(0x3999180u,0);
eax=esi;
eax=eax&0xfffffff8u;
edx=ecx;
M32(ebp,8)=eax;
edx=edx-ebx;
eax=(ebx+16);
L1ac5fd0:;
x1=MV(eax-0x10u,0);
x2=MV(ecx+edi*4,0);
x1=S_mulps(x1,x3);
x2=S_mulps(x2,x3);
x0=x1;
x0=S_addps(x0,x2);
x1=S_subps(x1,x2);
MV(ecx+edi*4,0)=x0;
edi=edi+0x8u;
x2=MV(edx+eax,0);
MV(eax-0x10u,0)=x1;
x1=MV(eax,0);
x2=S_mulps(x2,x3);
x1=S_mulps(x1,x3);
x0=x2;
x0=S_addps(x0,x1);
x1=S_subps(x1,x2);
MV(edx+eax,0)=x0;
MV(eax,0)=x1;
eax=eax+0x20u;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac5fd0;}
L1ac6017:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac605d;}
L1ac601b:;
x3=v_d(M32(0x398fcb0u,0));
eax=(ebx+edi*4);
ecx=ecx-ebx;
esi=esi-edi;

L1ac6030:;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax+ecx,0));
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x0=x1;
x0=S_addss(x0,x2);
x1=S_subss(x1,x2);
M32(eax+ecx,0)=x0[0];
M32(eax,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6030;}
L1ac605d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;return eax;
}
u32 f_1ac6070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac6070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x4=x2;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,24)=x4[0];
ecx=(esp+20);
M32(esp,16)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+20);
M32(esp,24)=0x0u;
esp-=4;M32(esp,0)=ecx;
eax=edx;
x0=x4;
x0=S_shufps(x0,x0,0);
edx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=eax;
M32(esp,28)=eax;
MV(esp,48)=x0;
CP(0x1ac60c0)g_esp=esp;eax=f_1ac4110(ecx,edx);esp+=4;ecx=RG(ecx);
x1=v_d(M32(esp,32));
x0=x4;
x0=S_mulss(x0,x4);
esp=esp+0x10u;
x1=S_mulss(x1,x4);
x0=S_addss(x0,v_d(M32(esp,20)));
x1=S_addss(x1,x1);
x2=x0;
x2=S_subss(x2,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(0x398f7ecu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esp,20)=x1[0];
if((da>db)){goto L1ac6266;}
L1ac6100:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1ac6266;}
L1ac6109:;
x0=(V){0,0,0,0};
x1=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac611f;}
L1ac6119:;
x0=S_sqrtsd(x0,x0);
goto L1ac6124;
L1ac611f:;
g_x0=x0;CP(0x1ac6124)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac6124:;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
M32(esp,28)=x1[0];
x0=S_shufps(x0,x0,0);
x1=(V){0,0,0,0};
MV(esp,48)=x0;
x0=v_d(M32(esp,20));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ac615e;}
L1ac6158:;
x0=S_sqrtsd(x0,x0);
goto L1ac6163;
L1ac615e:;
g_x0=x0;CP(0x1ac6163)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ac6163:;
x4=v_d(M32(0x398fe6cu,0));
ecx=0;
x0=S_cvtsd2ss(x0,x0);
x4=S_divss(x4,x0);
x6=x4;
x6=S_shufps(x6,x6,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac627c;}
L1ac6184:;
edx=M32(esp,12);
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac6216;}
L1ac6191:;
x3=MV(esp,32);
eax=esi;
x5=MV(esp,48);
eax=eax&0xfffffff8u;
esi=edi;
esi=esi-edx;
M32(esp,16)=eax;
M32(esp,20)=esi;
eax=(edx+16);
esi=M32(ebp,8);
edx=M32(esp,20);

L1ac61c0:;
x2=MV(edi+ecx*4,0);
x1=MV(eax-0x10u,0);
x2=S_mulps(x2,x3);
x0=x2;
x0=S_subps(x0,x1);
x1=S_addps(x1,x2);
x0=S_mulps(x0,x5);
x1=S_mulps(x1,x6);
MV(edi+ecx*4,0)=x0;
ecx=ecx+0x8u;
x2=MV(edx+eax,0);
MV(eax-0x10u,0)=x1;
x1=MV(eax,0);
x2=S_mulps(x2,x3);
x0=x2;
x2=S_addps(x2,x1);
x0=S_subps(x0,x1);
x2=S_mulps(x2,x6);
x0=S_mulps(x0,x5);
MV(eax,0)=x2;
MV(edx+eax,0)=x0;
eax=eax+0x20u;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac61c0;}
L1ac620e:;
edx=M32(esp,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac627c;}
L1ac6216:;
x3=v_d(M32(esp,24));
eax=(edx+ecx*4);
x5=v_d(M32(esp,28));
edi=edi-edx;
esi=esi-ecx;

L1ac6230:;
x1=v_d(M32(eax,0));
x2=x3;
x2=S_mulss(x2,v_d(M32(eax+edi,0)));
x0=x2;
x0=S_subss(x0,x1);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x4);
M32(eax+edi,0)=x0[0];
M32(eax,0)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6230;}
L1ac6260:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x4=x4;g_x7=x7;return eax;
L1ac6266:;
edx=M32(esp,12);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1ac6279)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac627c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac6290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac6290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
eax=ecx;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
edx=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac64df;}
L1ac62c2:;
eax=M32(eax,44);
eax=eax*M32(ebp,36);
ecx=(u32)(i32)(i16)M16(edi+esi*2,0);
M32(ebp-0x30u,0)=eax;
eax=(u32)(i32)(i16)M16(edi+esi*2-0x2u,0);
ecx=ecx-eax;
ecx=ecx*M32(ebp,36);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac62e9;}
L1ac62e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac62e9:;
x2=v_d(M32(0x398fae0u,0));
x3=v_d(M32(0x398f9b4u,0));
x4=v_d(M32(0x398f8ccu,0));
M32(ebp-0x24u,0)=edx;
M32(ebp-0x18u,0)=edx;
L1ac6307:;
ebx=0;
M32(ebp-0x20u,0)=ebx;

L1ac6310:;
edx=M32(ebp-0x28u,0);
eax=0;
eax=M32(ebp-0x1cu,0);
ecx=0;
esi=0;
edi=M32(eax,32);
ecx=(u32)(i32)(i16)M16(edi+ebx*2,0);
edi=(u32)(i32)(i16)M16(edi+ebx*2,2);
eax=ecx;
eax=eax*M32(ebp,36);
edi=edi-ecx;
edi=edi*M32(ebp,36);
eax=eax+M32(ebp-0x18u,0);
eax=(edx+eax*4);
edx=M32(ebp-0x4u,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac63ee;}
L1ac6349:;
ebx=0;
x1=v_d(edi);
eax=ebx;
x1=S_cvtdq2ps(x1,x1);
ecx=eax;
L1ac6356:;
edx=ecx;
ecx=eax;
eax=esi;
esi=M32(ebp-0x2cu,0);
x0=v_d(M32(esi+ebx*4,0));
esi=(eax+1);
x0=S_mulss(x0,x0);
x0=S_mulss(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){esi=eax;}
eax=(ecx+1);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
ecx=(edx+1);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){ecx=edx;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6356;}
L1ac638c:;
ebx=M32(ebp-0x20u,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x2cu,0)=esi;
eax=M32(eax,8);
eax=eax-0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac63b5;}
L1ac63a8:;
eax=(ecx+esi);
edx=0;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac63b0);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1ac63b5:;
eax=M32(ebp,40);
edx=0;
esi=M32(eax+ebx*4,0);
eax=M32(ebp-0x14u,0);
eax=eax+eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+ecx);
if(((i32)fa>=(i32)fb)){edx=esi;}
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
if(((i32)fa>=(i32)fb)){ecx=esi;}
eax=eax+eax;
edx=edx+ecx;
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=esi;}
ecx=ecx+M32(ebp-0xcu,0);
{u32 t=(ebp-0x10u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edx);
edx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
L1ac63ee:;
ecx=M32(ebp,28);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=M32(ebp-0x10u,0);
eax=edx;
esi=M32(ebp-0xcu,0);
M32(ebp-0x20u,0)=ebx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6310;}
L1ac6405:;
ebx=M32(ebp-0x24u,0);
edx=M32(ebp-0x30u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x24u,0)=ebx;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(ebp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6307;}
L1ac6424:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac6477;}
L1ac642a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac643f;}
L1ac642e:;
edx=M32(ebp-0x1cu,0);
ecx=ecx-M32(edx,8);
edx=0;
ecx=ecx+0x4u;
ecx=ecx*M32(ebp,32);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac643d);eax=(u32)(n/d);edx=(u32)(n%d);}
L1ac643f:;
ecx=M32(ebp,16);
edx=M32(ecx,0);
edx=edx+eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ecx,0)=edx;
ecx=M32(ebp,20);
eax=M32(ecx,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6459;}
L1ac6454:;
edx=edx+0x4u;
goto L1ac6460;
L1ac6459:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac6460;}
L1ac645d:;
edx=edx-0x4u;
L1ac6460:;
{u32 a=edx,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac646d;}
L1ac6465:;
M32(ecx,0)=0x2u;
goto L1ac6477;
L1ac646d:;
eax=0;
{u32 a=edx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
M32(ecx,0)=eax;
L1ac6477:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac64f3;}
L1ac647b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac6507;}
L1ac6483:;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=0;
eax=esi;
ecx=M32(ebp,8);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac648d);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=eax+M32(ecx,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ecx,0)=eax;
eax=eax+0x96u;
ecx=(eax+eax*2);
eax=M32(ebp,12);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x50u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac64b9;}
L1ac64ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac64b9:;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac64cd;}
L1ac64c1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac64cd:;
eax=0;
{u32 a=ecx,b=0x180u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ac64df:;
esp-=4;M32(esp,0)=0x1e9u;
edx=0x3904720u;
ecx=0x39047c0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac64f3)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac64f3);
L1ac64f3:;
esp-=4;M32(esp,0)=0x221u;
edx=0x3904720u;
ecx=0x3904768u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac6507)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac6507);
L1ac6507:;
esp-=4;M32(esp,0)=0x222u;
edx=0x3904720u;
ecx=0x3904784u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac651b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac651b);
}
u32 f_1ac6520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac6520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
eax=esi;
M32(ebp-0x24u,0)=esi;
eax=eax*M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp,8);
ebx=esp;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac677c;}
L1ac6551:;
eax=(ecx*4);
M32(ebp-0x30u,0)=eax;
eax=(edi+ecx*4);
M32(ebp-0xcu,0)=eax;
eax=0;
M32(ebp-0x8u,0)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac666b;}
L1ac656f:;
edx=M32(ebp-0x4u,0);
edi=(ecx*4+0x29c9ae0u);
edx=edx-edi;
M32(ebp-0x2cu,0)=edx;

L1ac6580:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6620;}
L1ac658b:;
ebx=M32(ebp-0x4u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+edi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=(eax+ecx*2);
eax=eax+ecx;
eax=(ebx+eax*4);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x8u,0);
eax=(eax+ecx*2);
ecx=ebx;
ebx=esp;
eax=(ecx+eax*4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
L1ac65c2:;
ecx=M32(edi,0);
eax=M32(ebp-0x14u,0);
ecx=ecx*esi;
eax=M32(eax,0);
ecx=ecx+edx;
M32(ebx+ecx*4,0)=eax;
ecx=M32(edi,0);
eax=M32(ebp-0x18u,0);
ecx=ecx*esi;
eax=M32(eax,0);
ecx=ecx+edx;
M32(ebx+ecx*4,4)=eax;
ecx=M32(edi,0);
eax=M32(ebp-0x1cu,0);
ecx=ecx*esi;
eax=M32(eax,0);
ecx=ecx+edx;
M32(ebx+ecx*4,8)=eax;
ecx=M32(edi,0);
eax=M32(ebp-0x20u,0);
ecx=ecx*esi;
eax=M32(eax,0);
ecx=ecx+edx;
edx=edx+0x4u;
M32(ebx+ecx*4,12)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi-0x3u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac65c2;}
L1ac661a:;
ecx=M32(ebp,8);
eax=M32(ebp-0x8u,0);
L1ac6620:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac6653;}
L1ac6624:;
eax=edx;
eax=eax*ecx;
ecx=M32(ebp-0x4u,0);
eax=eax+M32(ebp-0x8u,0);
ebx=(ecx+eax*4);
L1ac6632:;
ecx=M32(edi,0);
eax=M32(ebx,0);
ebx=ebx+M32(ebp-0x30u,0);
ecx=ecx*esi;
esi=esp;
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi+ecx*4,0)=eax;
esi=M32(ebp-0x24u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6632;}
L1ac664b:;
ecx=M32(ebp,8);
ebx=esp;
eax=M32(ebp-0x8u,0);
L1ac6653:;
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6580;}
L1ac6666:;
goto L1ac6763;
L1ac666b:;
edx=(ebx+8);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x28u,0)=edx;
L1ac6677:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac670a;}
L1ac6685:;
ebx=M32(ebp,8);
edx=ecx;
esi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
eax=(eax+ebx*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+ebx;
ebx=M32(ebp-0x4u,0);
ebx=(ebx+eax*4);
eax=M32(ebp,8);
eax=(esi+eax*2);
esi=M32(ebp-0x4u,0);
eax=(esi+eax*4);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=(eax-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;

L1ac66d0:;
eax=M32(edi,0);
ecx=(ecx+16);
M32(ecx-0x18u,0)=eax;
edi=edi+edx;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(ecx-0x14u,0)=eax;
eax=M32(esi,0);
esi=esi+edx;
M32(ecx-0x10u,0)=eax;
eax=M32(ebx,0);
ebx=ebx+edx;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx-0xcu,0)=eax;
if((fa!=fb)){goto L1ac66d0;}
L1ac66f9:;
esi=M32(ebp-0x24u,0);
ebx=esp;
edx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x4u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac670e;}
L1ac6708:;
goto L1ac673c;
L1ac670a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac6742;}
L1ac670e:;
eax=M32(ebp-0x14u,0);
eax=eax+edx;
edx=edx*M32(ebp,8);
ecx=(ebx+eax*4);
ebx=M32(ebp-0x30u,0);
edx=edx+M32(ebp-0x8u,0);
edx=(edi+edx*4);
edi=esi;
edi=edi-M32(ebp-0x1cu,0);
L1ac6728:;
eax=M32(edx,0);
ecx=(ecx+4);
edx=edx+ebx;
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6728;}
L1ac6737:;
edi=M32(ebp-0x4u,0);
ebx=esp;
L1ac673c:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp,8);
L1ac6742:;
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(esi*4);
{u32 t=(ebp-0xcu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6677;}
L1ac6763:;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1ac676f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x44u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac677c:;
esp-=4;M32(esp,0)=0x24fu;
edx=0x3904720u;
ecx=0x39046e4u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac6790)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac6790);
}
u32 f_1ac67a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac67a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=esi;
eax=eax*edi;
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
eax=0;
M32(ebp-0x4u,0)=esp;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa==fb)){goto L1ac68f2;}
L1ac67d7:;
edx=(edi*4+0x29c9ae0u);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac6a04;}
L1ac67e6:;
ecx=(edi*4);
M32(ebp-0x2cu,0)=ecx;
ecx=ecx+esp;
M32(ebp-0x20u,0)=ecx;
ecx=esp;
ecx=ecx-edx;
M32(ebp-0x28u,0)=ecx;

L1ac6800:;
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac68af;}
L1ac680b:;
ebx=M32(ebp,12);
eax=(esi-0x3u);
M32(ebp-0x24u,0)=eax;
esi=esp;
eax=M32(ebp-0x28u,0);
eax=eax+edx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
eax=(ebx+eax*2);
eax=eax+M32(ebp,8);
eax=(esi+eax*4);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
eax=(ebx+eax*2);
ebx=esi;
esi=M32(ebp-0x8u,0);
eax=(ebx+eax*4);
ebx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;

L1ac6850:;
eax=M32(edx,0);
eax=eax*esi;
esi=M32(ebp-0x10u,0);
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
eax=M32(ebx+eax*4,0);
M32(esi,0)=eax;
eax=M32(edx,0);
eax=eax*M32(ebp-0x8u,0);
esi=M32(ebp-0x14u,0);
{u32 t=(ebp-0x14u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
eax=M32(ebx+eax*4,4);
M32(esi,0)=eax;
eax=M32(edx,0);
eax=eax*M32(ebp-0x8u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(ebp-0x18u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
eax=M32(ebx+eax*4,8);
M32(esi,0)=eax;
eax=M32(edx,0);
eax=eax*M32(ebp-0x8u,0);
esi=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x1cu),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=ecx+0x4u;
eax=M32(ebx+eax*4,12);
M32(esi,0)=eax;
esi=M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6850;}
L1ac68a9:;
edi=M32(ebp,8);
eax=M32(ebp,12);
L1ac68af:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac68da;}
L1ac68b3:;
eax=ecx;
eax=eax*edi;
edi=esp;
eax=eax+M32(ebp,12);
edi=(edi+eax*4);
L1ac68c0:;
eax=M32(edx,0);
eax=eax*esi;
eax=eax+ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebx+eax*4,0);
M32(edi,0)=eax;
edi=edi+M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac68c0;}
L1ac68d4:;
edi=M32(ebp,8);
eax=M32(ebp,12);
L1ac68da:;
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+0x4u;
M32(ebp,12)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6800;}
L1ac68ed:;
goto L1ac6a04;
L1ac68f2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac6a04;}
L1ac68fa:;
ecx=(edi*4);
M32(ebp-0x10u,0)=eax;
edx=esp;
M32(ebp-0x38u,0)=ecx;
ecx=ecx+edx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=ecx;
ecx=(ebx+8);
M32(ebp-0x24u,0)=ecx;
ecx=0;

L1ac6920:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac69a8;}
L1ac692a:;
eax=(eax+edi*2);
ecx=M32(ebp-0x24u,0);
eax=eax+edi;
ebx=esp;
edx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x34u,0)=edx;
eax=(ebx+eax*4);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
eax=(eax+edi*2);
edi=M32(ebp-0x18u,0);
ebx=(ebx+eax*4);
eax=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=eax;
eax=(esi-0x4u);
esi=M32(ebp-0x30u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
L1ac6967:;
eax=M32(ecx-0x8u,0);
ecx=(ecx+16);
edx=M32(ebp-0x20u,0);
M32(edi,0)=eax;
eax=M32(ecx-0x14u,0);
M32(edx,0)=eax;
eax=M32(ecx-0x10u,0);
edx=M32(ebp-0x34u,0);
edi=edi+edx;
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,0)=eax;
ebx=ebx+edx;
eax=M32(ecx-0xcu,0);
M32(esi,0)=eax;
esi=esi+edx;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6967;}
L1ac6993:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
ebx=M32(ebp-0xcu,0);
edi=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac69ac;}
L1ac69a6:;
goto L1ac69de;
L1ac69a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac69e1;}
L1ac69ac:;
eax=(ecx+edx);
ecx=(ebx+eax*4);
ebx=M32(ebp-0x38u,0);
eax=edx;
edx=esp;
eax=eax*edi;
edi=esi;
eax=eax+M32(ebp,12);
edi=edi-M32(ebp-0x1cu,0);
edx=(edx+eax*4);
L1ac69c7:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(edx,0)=eax;
edx=edx+ebx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac69c7;}
L1ac69d5:;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
L1ac69de:;
eax=M32(ebp,12);
L1ac69e1:;
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(esi*4);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+esi;
M32(ebp,12)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6920;}
L1ac6a04:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1ac6a10)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x48u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac6a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ac6a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
ecx=M32(ebp,8);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x8u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac6aa4;}
L1ac6a38:;
x3=v_d(M32(0x398fcb0u,0));
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(edi+ecx*4);
M32(ebp-0x4u,0)=eax;

L1ac6a50:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac6a95;}
L1ac6a54:;
edx=(ecx*8);
eax=edi;
ecx=ebx;

L1ac6a60:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(eax,0));
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x0=x1;
x0=S_addss(x0,x2);
x2=S_subss(x2,x1);
M32(eax,0)=x0[0];
eax=eax+edx;
M32(ecx,0)=x2[0];
ecx=ecx+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6a60;}
L1ac6a8c:;
esi=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
L1ac6a95:;
edi=edi+0x4u;
ebx=ebx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
if((fa!=fb)){goto L1ac6a50;}
L1ac6aa3:;
ebx=M32(esp,0);esp+=4;
L1ac6aa4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;return eax;
}
u32 f_1ac6ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac6ab0:;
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
eax=ecx;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
esi=M32(eax,8);
edx=M32(eax,12);
M32(ebp-0xcu,0)=ecx;
ecx=M32(eax,16);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax,28);
eax=M32(eax,36);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,56);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x8u,0)=0x0u;
ecx=(u32)(i32)(i16)M16(eax+edx*2,0);
eax=M32(ebx,32);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x24u,0)=esi;
edx=(ecx+eax*8);
eax=M32(ebx,36);
ecx=M32(ebx,16);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac6b36;}
L1ac6b1e:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6b36;}
L1ac6b23:;
eax=M32(ebx,20);
esi=(ecx*2-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0x10u;
edi=M32(eax,0);
goto L1ac6b50;
L1ac6b36:;
edi=M32(ebx,20);
esi=(ecx*2-0x1u);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-0x4u;
edi=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac6b51;}
L1ac6b4b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6b51;}
L1ac6b50:;
{u32 a=esi;u32 r=a-1;esi=r;}
L1ac6b51:;
eax=esi;
eax=eax*edx;
eax=eax+edi;
edi=edi-M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac6b5c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(edi-0x20u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=eax;}
eax=0x40u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac6b7f;}
L1ac6b75:;
edi=0x1u;
M32(ebp-0x14u,0)=edi;
goto L1ac6bae;
L1ac6b7f:;
eax=edx;
ecx=0xeu;
edx=edx&0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
edi=(u32)(i32)(i16)M16(edx*2+0x29c9b60u,0);
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi&0xfffffffeu;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac71b6;}
L1ac6bab:;
ecx=M32(ebx,16);
L1ac6bae:;
edx=M32(ebx,36);
eax=0x1u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac6bc6;}
L1ac6bba:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edi=eax;}
M32(ebp-0x14u,0)=edi;
L1ac6bc6:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac6be0;}
L1ac6bcc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,12);
CP(0x1ac6bda)g_esp=esp;eax=f_1ad6640(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
L1ac6be0:;
eax=M32(ebp-0x4u,0);
edx=M32(eax,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(edx,20);
edx=edx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
edx=edx-ecx;
M32(ebp-0x30u,0)=edx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac6f57;}
L1ac6c1d:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac6d28;}
L1ac6c27:;
edx=M32(ebx,36);
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac6c8e;}
L1ac6c31:;
esi=M32(eax,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac6c8e;}
L1ac6c38:;
ecx=M32(ebp-0x8u,0);
eax=0x7fffu;
{u32 a=ecx,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac6c4d;}
L1ac6c48:;
eax=0xffff8001u;
L1ac6c4d:;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ac6c4e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edi;
edx=edx*ecx;
ecx=(edi-0x1u);
M32(ebp-0x8u,0)=ecx;
edx=edx+eax;
eax=0;
{u32 n=14;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=edx;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6c77;}
L1ac6c6b:;
eax=0;
ecx=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ecx=eax;}
M32(ebp-0x8u,0)=ecx;
L1ac6c77:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac6c83;}
L1ac6c7b:;
esi=M32(ebp-0x8u,0);
goto L1ac6d35;
L1ac6c83:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
esi=ecx;
goto L1ac6d35;
L1ac6c8e:;
esi=edi;
esi=esi*M32(ebp-0x8u,0);
esi=esi+0x2000u;
{u32 n=14;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x8u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac6d35;}
L1ac6ca8:;
{u32 a=M32(eax,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac6df1;}
L1ac6cb1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac6df1;}
L1ac6cb9:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac6df1;}
L1ac6cc1:;
eax=esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac6cc6);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=(u16)eax;
ecx=esi;
CP(0x1ac6cd2)g_esp=esp;eax=f_1ac56e0(ecx,0);esp+=4;
ecx=0x4000u;
edi=(u32)(i32)(i16)(u16)eax;
ecx=ecx-esi;
CP(0x1ac6ce1)g_esp=esp;eax=f_1ac56e0(ecx,0);esp+=4;
ecx=(u32)(i32)(i16)(u16)eax;
edx=edi;
SG(ebx);SG(edi);CP(0x1ac6ceb)g_esp=esp;eax=f_1ac5740(ecx,edx);esp+=4;
edi=M32(ebp-0x14u,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebx,16);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xffffff80u;
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M32(ebx,20);
eax=M32(eax,0);
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac6d17;}
L1ac6d10:;
esi=edi;
goto L1ac6df1;
L1ac6d17:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac6dee;}
L1ac6d21:;
esi=0;
goto L1ac6df1;
L1ac6d28:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x8u,0);
if((fa==fb)){goto L1ac6df1;}
L1ac6d35:;
{u32 a=M32(ebx,16),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac6df1;}
L1ac6d3f:;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
ecx=(eax+1);
ecx=(ecx+ecx*2);
edx=(ecx+eax);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x14u,0)=edx;
if((fa==fb)){goto L1ac6d90;}
L1ac6d5e:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac6d6d;}
L1ac6d62:;
edx=(esi+1);
edx=(edx+edx*2);
eax=(esi+esi*2);
goto L1ac6d7a;
L1ac6d6d:;
edx=ecx;
ecx=ecx-eax;
edx=edx-eax;
eax=(esi-0x1u);
edx=edx+esi;
eax=eax+ecx;
L1ac6d7a:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x1ac6d88)g_esp=esp;eax=f_1ad5590(ecx,edx);esp+=4;
esp=esp+0x8u;
goto L1ac6ef8;
L1ac6d90:;
ecx=M32(ebp-0x4u,0);
CP(0x1ac6d98)g_esp=esp;eax=f_1ad5c80(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac6db2;}
L1ac6da1:;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x18u,0);
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L1ac6dba;
L1ac6db2:;
eax=M32(ebp-0x18u,0);
edx=edx-ecx;
esi=(eax+1);
L1ac6dba:;
esi=esi+edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac6dcb;}
L1ac6dc0:;
edx=(esi+1);
edx=(edx+edx*2);
eax=(esi+esi*2);
goto L1ac6dd8;
L1ac6dcb:;
edx=ecx;
ecx=ecx-eax;
edx=edx-eax;
eax=(esi-0x1u);
edx=edx+esi;
eax=eax+ecx;
L1ac6dd8:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x1ac6de6)g_esp=esp;eax=f_1ad5cb0(ecx,edx);esp+=4;
esp=esp+0x8u;
goto L1ac6ef8;
L1ac6dee:;
esi=M32(ebp-0x8u,0);
L1ac6df1:;
{u32 a=M32(ebx,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac6ed8;}
L1ac6dfb:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac6ed8;}
L1ac6e05:;
ecx=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
eax=(ecx+1);
edx=eax;
edx=edx*eax;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if((fa==fb)){goto L1ac6e5e;}
L1ac6e1d:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ac6e2e;}
L1ac6e21:;
edx=(esi+1);
edx=edx*esi;
eax=(esi+1);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L1ac6e48;
L1ac6e2e:;
eax=edi;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=eax;
eax=edi;
eax=eax-esi;
ecx=(eax+2);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx*eax;
eax=M32(ebp-0x2cu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx-ecx;
L1ac6e48:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x1ac6e56)g_esp=esp;eax=f_1ad5590(ecx,edx);esp+=4;
esp=esp+0x8u;
goto L1ac6ef8;
L1ac6e5e:;
ecx=M32(ebp-0x4u,0);
CP(0x1ac6e66)g_esp=esp;eax=f_1ad5c80(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=eax;
eax=(ecx+1);
eax=eax*ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac6e94;}
L1ac6e77:;
ecx=(edx*8+1);
CP(0x1ac6e83)g_esp=esp;eax=f_1ac3fc0(ecx,0);esp+=4;
esi=(eax-0x1u);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=(esi+1);
edx=ecx;
edx=edx*esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
goto L1ac6ec4;
L1ac6e94:;
ecx=M32(ebp-0x18u,0);
ecx=ecx-edx;
ecx=(ecx*8-0x7u);
CP(0x1ac6ea5)g_esp=esp;eax=f_1ac3fc0(ecx,0);esp+=4;
edx=M32(ebp-0x18u,0);
esi=(edi*2+2);
esi=esi-eax;
eax=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax-esi;
ecx=(eax+1);
eax=eax+0x2u;
eax=eax*ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
L1ac6ec4:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(edx+ecx);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1ac6ed3)g_esp=esp;eax=f_1ad5cb0(ecx,edx);esp+=4;
esp=esp+0x8u;
goto L1ac6ef8;
L1ac6ed8:;
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+1);
ecx=M32(ebp-0x4u,0);
if((fa==fb)){goto L1ac6ef1;}
L1ac6ee4:;
esp-=4;M32(esp,0)=edx;
edx=esi;
SG(ebx);CP(0x1ac6eec)g_esp=esp;eax=f_1ad5670(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L1ac6ef8;
L1ac6ef1:;
SG(edi);CP(0x1ac6ef6)g_esp=esp;eax=f_1ad5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=eax;
L1ac6ef8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ac71ca;}
L1ac6f00:;
{u32 n=14;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=0;
eax=esi;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ac6f07);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0xcu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,16);
M32(ebp-0x8u,0)=eax;
if((fa==fb)){goto L1ac70c1;}
L1ac6f19:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac70c1;}
L1ac6f23:;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac6f44;}
L1ac6f28:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x24u,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x1ac6f3c)g_esp=esp;eax=f_1ac5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
goto L1ac70c1;
L1ac6f44:;
edx=M32(ebx,12);
ecx=M32(ebx,8);
CP(0x1ac6f4f)g_esp=esp;eax=f_1ac5fa0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;
esp=esp+0x4u;
goto L1ac70c1;
L1ac6f57:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac70be;}
L1ac6f61:;
eax=M32(ebp-0xcu,0);
esi=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac706c;}
L1ac6f6f:;
{u32 a=M32(ebp-0x8u,0),b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7044;}
L1ac6f7c:;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7044;}
L1ac6f86:;
edi=M32(ebx,16);
ecx=0;
M32(ebp-0x10u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac704e;}
L1ac6f9a:;
x1=MV(0x399a9d0u,0);
edx=M32(ebx,12);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ac6fef;}
L1ac6fa9:;
eax=edi;
eax=eax&0xfffffff0u;
M32(ebp-0x2cu,0)=eax;
eax=(edx+32);
L1ac6fb4:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_xorps(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_xorps(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_xorps(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x0=S_xorps(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac6fb4;}
L1ac6feb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac7051;}
L1ac6fef:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7027;}
L1ac6ff8:;
eax=(edx+8);
edx=edi;
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1ac7010:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_xorps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7010;}
L1ac7023:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac704e;}
L1ac7027:;
edx=M32(ebx,12);

L1ac7030:;
x0=v_d(M32(edx+ecx*4,0));
x0=S_xorps(x0,x1);
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7030;}
L1ac7042:;
goto L1ac7051;
L1ac7044:;
edi=M32(ebx,16);
M32(ebp-0x10u,0)=0x0u;
L1ac704e:;
edx=M32(ebx,12);
L1ac7051:;
ecx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,8);
CP(0x1ac7064)g_esp=esp;eax=f_1ac5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0x10u;
goto L1ac706f;
L1ac706c:;
edi=M32(ebx,16);
L1ac706f:;
ecx=M32(ebx,20);
{u32 a=M32(ecx,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac70a2;}
L1ac7077:;
{u32 a=M32(esi,32),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac70a2;}
L1ac707d:;
ecx=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac7093;}
L1ac7084:;
edx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x2u;
CP(0x1ac708e)g_esp=esp;eax=f_1ad55e0(ecx,edx);esp+=4;
esp=esp+0x4u;
goto L1ac70a9;
L1ac7093:;
edx=0x2u;
CP(0x1ac709d)g_esp=esp;eax=f_1ad5cf0(ecx,edx);esp+=4;
M32(ebp-0x10u,0)=eax;
goto L1ac70a9;
L1ac70a2:;
M32(ebp-0x10u,0)=0x0u;
L1ac70a9:;
eax=0;
M32(ebp-0x8u,0)=0x0u;
{u32 a=M32(esi,52),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp-0x10u,0);}
M32(ebp-0x10u,0)=eax;
goto L1ac70c1;
L1ac70be:;
edi=M32(ebx,16);
L1ac70c1:;
eax=M32(ebp-0x4u,0);
edx=M32(eax,28);
{u32 a=edx;if(a){esi=31-__builtin_clz(a);}}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi-0x10u);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx-0x8u;
{u32 a=M32(ecx*4+0x29ca318u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x4u,0);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(edx,20);
edx=edx-esi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
eax=M32(ebx,20);
edx=edx-ecx;
edx=edx-M32(ebp-0x30u,0);
M32(ebp-0x24u,0)=edx;
{u32 t=(eax),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac7122;}
L1ac7104:;
ecx=M32(ebx,24);
esi=0x1u;
eax=M32(ebx,40);
edi=0;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=0xffffc000u;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)&b);}
esi=0x7fffu;
goto L1ac718e;
L1ac7122:;
{u32 a=eax,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7149;}
L1ac7129:;
ecx=M32(ebx,24);
esi=0x1u;
eax=M32(ebx,40);
edi=0x7fffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=0x4000u;
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)&b);}
esi=0;
goto L1ac718e;
L1ac7149:;
esi=(u16)eax;
ecx=esi;
CP(0x1ac7153)g_esp=esp;eax=f_1ac56e0(ecx,0);esp+=4;
eax=(u32)(i32)(i16)eax;
ecx=0x4000u;
ecx=ecx-esi;
M32(ebp-0x30u,0)=eax;
CP(0x1ac7163)g_esp=esp;eax=f_1ac56e0(ecx,0);esp+=4;
esi=M32(ebp-0x30u,0);
edx=esi;
eax=(u32)(i32)(i16)eax;
ecx=eax;
M32(ebp-0x2cu,0)=eax;
SG(ebx);SG(edi);CP(0x1ac7173)g_esp=esp;eax=f_1ac5740(ecx,edx);esp+=4;
{u32 n=7;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xffffff80u;
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x2cu,0);
ecx=ecx*eax;
ecx=ecx+0x4000u;
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1ac718e:;
edx=M32(ebp-0x28u,0);
eax=M32(ebp-0x10u,0);
M32(edx,0)=eax;
eax=edx;
edx=M32(ebp-0x24u,0);
M32(eax,8)=edi;
M32(eax,12)=ecx;
ecx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,4)=esi;
M32(eax,16)=ecx;
M32(eax,20)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac71b6:;
esp-=4;M32(esp,0)=0x29du;
edx=0x3904720u;
ecx=0x3904700u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac71ca)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac71ca);
L1ac71ca:;
esp-=4;M32(esp,0)=0x346u;
edx=0x3904720u;
ecx=0x39046b0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ac71de)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ac71de);
}
u32 f_1ac71e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ac71e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x14u,0)=eax;
ecx=M32(esi,0);
M32(ebp-0xcu,0)=ecx;
ecx=M32(esi,28);
M32(ebp-0x4u,0)=ecx;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;

L1ac7210:;
ebx=0;
{u32 a=M32(esi,32),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7250;}
L1ac7218:;
ecx=M32(ebp-0x4u,0);
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac7237;}
L1ac7220:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
esp-=4;M32(esp,0)=0x1u;
ebx=(ebx&0xffffff00u)|(u8)(((da>db)?1:0));
edx=ebx;
CP(0x1ac7232)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
goto L1ac7243;
L1ac7237:;
edx=0x1u;
CP(0x1ac7241)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
ebx=eax;
L1ac7243:;
{u32 t=(esi+32),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp,8);
L1ac7250:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac7270;}
L1ac7256:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac7264;}
L1ac725a:;
x0=v_d(M32(0x3990f4cu,0));
goto L1ac726c;
L1ac7264:;
x0=v_d(M32(0x398fe6cu,0));
L1ac726c:;
M32(eax,0)=x0[0];
L1ac7270:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=edx;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7210;}
L1ac727a:;
edx=M32(ebp,16);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac7290;}
L1ac7289:;
ecx=M32(ebp-0x14u,0);
ecx=M32(ecx,0);
M32(edx,0)=ecx;
L1ac7290:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ac72a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ac72a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=ecx*M32(esi,8);
eax=M32(esi,96);
esi=M32(esi,100);
ecx=ecx+M32(ebx,12);
ecx=(u32)(i32)(i16)M16(eax+ecx*2,0);
esi=esi+ecx;
{u32 a=M32(ebp,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=esi;
if((fa==fb)){goto L1ac7513;}
L1ac72d8:;
eax=M8(esi,0);
eax=M8(eax+esi,0);
eax=eax+0xcu;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7513;}
L1ac72eb:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7513;}
L1ac72f4:;
esi=M32(ebp,24);
ecx=M32(ebp,16);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp,24)=esi;
eax=(edx+edi*4);
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac731d;}
L1ac730b:;
eax=M32(ebp,32);
ecx=eax;
ecx=ecx&0x1u;
eax=eax+eax;
ecx=ecx|eax;
M32(ebp,32)=ecx;
ecx=M32(ebp,16);
L1ac731d:;
edx=(ebp+32);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x8u,0);
eax=(ecx+1);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(edx+edi*4);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x3cu);
CP(0x1ac7345)g_esp=esp;eax=f_1ac6ab0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x38u,0));
esp=esp+0x24u;
{u32 a=M32(ebp,16),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ebp-0x34u,0));
edx=M32(ebp-0x30u,0);
eax=M32(ebp-0x2cu,0);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0xcu,0)=edx;
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398f798u,0)));
x2=S_mulss(x2,v_d(M32(0x398f798u,0)));
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=x2[0];
if(((i32)fa<=(i32)fb)){goto L1ac73b8;}
L1ac7381:;
{u32 a=eax,b=0x3fffu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ac73b8;}
L1ac7388:;
{u32 a=eax,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac739e;}
L1ac738f:;
ecx=0x4u;
eax=edx;
ecx=ecx-esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx-eax;
goto L1ac73b8;
L1ac739e:;
ecx=0x5u;
edx=(edi*8);
ecx=ecx-esi;
eax=0;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
L1ac73b8:;
eax=M32(ebp,12);
eax=eax-edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,12);
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ac73d6;}
L1ac73d2:;
esi=0;
goto L1ac73db;
L1ac73d6:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L1ac73db:;
eax=M32(ebp-0x28u,0);
edx=edx-esi;
{u32 t=(ebx+32),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebx,32);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,20);
ecx=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0xcu,0)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(eax+edi*4);
ecx=ecx&eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac748c;}
L1ac7405:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
x1=S_mulss(x1,v_d(M32(ebp,28)));
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(esp,0)=x1[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7428)g_esp=esp;eax=f_1ac72a0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebx,32);
esp=esp+0x1cu;
edx=edx-M32(ebp-0x1cu,0);
edx=edx+esi;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac7449;}
L1ac743e:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac7449;}
L1ac7444:;
eax=eax+0xffffffe8u;
eax=eax+edx;
L1ac7449:;
edx=M32(ebp-0x10u,0);
ecx=edx;
esi=M32(ebp,32);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(ebp,28)));
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,24);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7478)g_esp=esp;eax=f_1ac72a0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0x1cu;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac748c:;
ecx=M32(ebp-0x10u,0);
eax=M32(ebp,32);
x2=S_mulss(x2,v_d(M32(ebp,28)));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x2[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x18u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac74b3)g_esp=esp;eax=f_1ac72a0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0x1cu;
edx=M32(ebx,32);
edx=edx-M32(ebp-0x1cu,0);
edx=edx+M32(ebp-0xcu,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,16)=eax;
{u32 a=edx,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ac74de;}
L1ac74ce:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=0x4000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac74de;}
L1ac74d9:;
esi=esi+0xffffffe8u;
esi=esi+edx;
L1ac74de:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,v_d(M32(ebp,28)));
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7506)g_esp=esp;eax=f_1ac72a0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x1cu;
eax=eax|M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac7513:;
ecx=M8(esi,0);
eax=M32(ebp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,24)=eax;
edx=(ecx+1);
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=M8(edx+esi,0);
esi=edx;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
M32(ebp-0x1cu,0)=esi;
esi=0;
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if(((i32)fa<(i32)fb)){esi=edx;}
edx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M8(eax+edx,0);
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7555;}
L1ac7550:;
eax=M32(ebp-0x10u,0);
goto L1ac755e;
L1ac7555:;
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=eax;
L1ac755e:;
ecx=(eax+1);
ecx=ecx+esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=ecx;
eax=M8(ecx+edx,0);
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x10u,0);}
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=edi;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x18u,0)=ecx;
eax=M8(ecx+edx,0);
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac7592;}
L1ac758b:;
esi=ecx;
ecx=edi;
M32(ebp-0x18u,0)=ecx;
L1ac7592:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=ecx;
eax=M8(ecx+edx,0);
{u32 a=eax,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=M32(ebp-0x18u,0);}
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebp,24);
eax=(edi+1);
eax=eax+esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=M8(eax+edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac75c1;}
L1ac75bc:;
eax=M32(ebp-0x10u,0);
goto L1ac75c9;
L1ac75c1:;
esi=M32(ebp-0x10u,0);
eax=edi;
M32(ebp-0x10u,0)=edi;
L1ac75c9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac75d6;}
L1ac75cd:;
M32(ebp,24)=0xffffffffu;
goto L1ac75dd;
L1ac75d6:;
edi=M8(esi+edx,0);
M32(ebp,24)=edi;
L1ac75dd:;
eax=M8(eax+edx,0);
edi=M32(ebp,8);
eax=eax-ecx;
ecx=ecx-M32(ebp,24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=M32(ebp-0x10u,0);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac75f7;}
L1ac75f3:;
eax=0;
goto L1ac75fc;
L1ac75f7:;
eax=M8(edx+esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
L1ac75fc:;
ecx=M32(ebx,32);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebx,32)=ecx;
if(!((i32)(fa-fb)<0)){goto L1ac7621;}
L1ac7606:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac7623;}
L1ac760a:;
ecx=ecx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7615;}
L1ac7611:;
eax=0;
goto L1ac761a;
L1ac7615:;
eax=M8(edx+esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
L1ac761a:;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebx,32)=ecx;
if(((i32)(fa-fb)<0)){goto L1ac7606;}
L1ac7621:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L1ac7623:;
if(((i32)fr==0)){goto L1ac7690;}
L1ac7625:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac763c;}
L1ac762a:;
eax=esi;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax&0x7u;
eax=eax+0x8u;
ecx=(esi-0x1u);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
L1ac763c:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
x0=v_d(M32(ebp,28));
eax=M32(ebx,28);
esp-=4;M32(esp,0)=ecx;
if((fa==fb)){goto L1ac7670;}
L1ac764c:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ac7666)g_esp=esp;eax=f_1ad6200(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac7670:;
ecx=M32(ebp-0x8u,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebx,20);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(esi);CP(0x1ac7686)g_esp=esp;eax=f_1ad6400(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x14u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac7690:;
{u32 a=M32(ebx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ac76c4;}
L1ac7696:;
ecx=M32(ebp,16);
esi=0x1u;
eax=M32(ebp,32);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 b=esi,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp,24)=esi;
M32(ebp,16)=eax;
if(!((i32)fr==0)){goto L1ac76cd;}
L1ac76ae:;
eax=M32(ebp-0x8u,0);
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ac76c1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1ac76c4:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ac76cd:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac77ca;}
L1ac76d7:;
edx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac7785;}
L1ac76e2:;
esi=M32(ebp-0x8u,0);
eax=(edi-0x4u);
ecx=M32(ebx,40);
esi=esi+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,16)=eax;
edi=eax;
edx=(eax*4);

L1ac7700:;
ecx=ecx*0x19660du;
esi=(esi+16);
ecx=ecx+0x3c6ef35fu;
eax=ecx;
ecx=ecx*0x19660du;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
ecx=ecx+0x3c6ef35fu;
x0=S_cvtdq2ps(x0,x0);
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x19660du;
M32(esi-0x18u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
ecx=ecx+0x3c6ef35fu;
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*0x19660du;
M32(esi-0x14u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
ecx=ecx+0x3c6ef35fu;
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esi-0x10u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi-0xcu,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac7700;}
L1ac777c:;
edi=M32(ebp,8);
esi=M32(ebp,24);
M32(ebx,40)=ecx;
L1ac7785:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ac7821;}
L1ac778d:;
ecx=M32(ebx,40);
esi=M32(ebp-0x8u,0);


L1ac77a0:;
ecx=ecx*0x19660du;
ecx=ecx+0x3c6ef35fu;
eax=ecx;
{u32 n=20;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ac77a0;}
L1ac77c2:;
esi=M32(ebp,24);
M32(ebx,40)=ecx;
goto L1ac7821;
L1ac77ca:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ac781f;}
L1ac77ce:;
esi=M32(ebp,20);
edx=edi;
ecx=M32(ebp-0x8u,0);
esi=esi-ecx;
eax=M32(ebx,40);
x2=v_d(M32(0x398f848u,0));
x1=v_d(M32(0x3990eb8u,0));

L1ac77f0:;
eax=eax*0x19660du;
x0=x2;
eax=eax+0x3c6ef35fu;
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ac7808;}
L1ac7805:;
x0=x1;
L1ac7808:;
x0=S_addss(x0,v_d(M32(esi+ecx,0)));
M32(ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ac77f0;}
L1ac7819:;
M32(ebx,40)=eax;
eax=M32(ebp,16);
L1ac781f:;
esi=eax;
L1ac7821:;
x2=v_d(M32(ebp,28));
edx=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
g_x2=x2;CP(0x1ac7831)g_esp=esp;eax=f_1ad6520(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}

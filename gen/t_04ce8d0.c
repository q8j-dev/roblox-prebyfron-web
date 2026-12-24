#include "web.h"
u32 f_46c110(u32,u32);
u32 f_46c120(u32,u32);
u32 f_46f960(u32,u32);
u32 f_46ff00(u32,u32);
u32 f_4d0200(u32,u32);
u32 f_4ce8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L4ce8d0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x31cu;
eax=M32(esp,820);
M32(esp,52)=eax;
ecx=M32(esp,824);
edi=M32(ecx,20);
edx=M32(ecx,40);
ebx=M32(ecx,44);
esi=(eax*4);
eax=esi;
M32(esp,120)=esi;
edi=edi-esi;
esi=(ebx-0x10u);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=edx;
if(((i32)fa>(i32)fb)){ebp=esi;}
eax=ebx;
M32(esp,24)=ebx;
ebx=ebx-edx;
M32(esp,464)=ebx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&0xfffffff0u;
M32(esp,272)=edx;
ebx=ebx+edx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,480)=esi;
if(((i32)fa<=(i32)fb)){ebx=esi;}
eax=ebp;
M32(esp,32)=ebp;
ebx=ebx-ebp;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x4u;
if(((i32)fa<(i32)fb)){edx=edi;}
{u32 a=ebx,b=0xffffffefu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xfffffff0u;
if(((i32)fa>(i32)fb)){eax=ebx;}
esi=0;
M32(esp,432)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(esp,20)=edx;
if(((i32)fr>0)){esi=edx;}
edi=(eax+16);
M32(esp,128)=edi;
eax=(eax*4+64);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,36)=edx;
eax=edi;
{u32 n=30;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ebp=eax;
{u32 b=M32(esp,36),a=ebp;u32 r=a+b;ebp=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(esp,36)=edx;
edi=esi;
{u32 n=29;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,96)=edi;
edx=M32(esp,128);
edi=edi*edx;
M32(esp,84)=esi;
eax=(esi*8);
M32(esp,240)=eax;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+edi;
esi=edx;
{u32 n=1,b=eax,a=esi,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);esi=r;}
edi=M32(esp,36);
{u32 n=31,b=edi,a=ebp,r;r=(u32)((((u64)b<<32)|a)>>n);ebp=r;}
esi=esi|edi;
esi=esi|ebp;
edx=edx|edi;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 b=esi,a=edx;u32 r=a|b;edx=r;fr=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(ecx,0))<<8);
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esi=M32(esp,816);
M32(esp,12)=esi;
esi=M32(ecx,4);
M32(esp,36)=esi;
edi=M32(ecx,8);
M32(esp,232)=edi;
edi=M32(ecx,12);
M32(esp,228)=edi;
edi=M32(ecx,24);
M32(esp,560)=edi;
ebp=M32(ecx,28);
edi=M32(ecx,32);
M32(esp,124)=edi;
esi=M32(ecx,48);
M32(esp,176)=esi;
edi=M32(ecx,52);
M32(esp,16)=edi;
edi=M32(ecx,56);
M32(esp,92)=edi;
edi=M32(ecx,60);
M32(esp,224)=edi;
edi=M32(ecx,64);
M32(esp,220)=edi;
edi=M32(ecx,68);
M32(esp,296)=edi;
esi=M32(ecx,92);
M32(esp,128)=esi;
esi=M32(ecx,96);
M32(esp,144)=esi;
edi=M32(ecx,100);
M32(esp,236)=edi;
edi=M32(ecx,108);
M32(esp,576)=edi;
esi=M32(ecx,116);
M32(esp,400)=esi;
esi=ebx;
M32(esp,40)=ebx;
esi=(ebx+16);
M32(esp,28)=esi;
esi=M32(esp,52);
{u32 a=M32(ecx,36),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,88)=(u8)(edx>>8);
M32(esp,48)=ebp;
if(((i32)fa<=(i32)fb)){goto L4cfb2e;}
L4cea9c:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4d0bc9;}
L4ceaa4:;
edx=M32(ecx,72);
M32(esp,592)=edx;
edx=M32(ecx,76);
M32(esp,60)=edx;
edx=M32(ecx,80);
M32(esp,56)=edx;
ecx=M32(ecx,88);
M32(esp,640)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4cead3)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=M32(esp,272);
if(((i32)fr==0)){goto L4d0c05;}
L4ceae5:;
ecx=eax;
eax=M32(esp,464);
edx=(eax+15);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(esp,80)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,352)=ecx;
if(((i32)fr<=0)){goto L4cedbe;}
L4ceb07:;
eax=M32(esp,48);
{u32 t=(esp+120),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,128);
esi=esi+M32(esp,176);
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,76)=eax;
eax=0x1u;
eax=eax-esi;
M32(esp,72)=eax;
eax=M32(esp,144);
edx=eax;
edx=edx-esi;
M32(esp,160)=edx;
eax=eax+eax;
eax=eax-esi;
M32(esp,144)=eax;
eax=M32(esp,20);
eax=eax*M32(esp,28);
eax=(ecx+eax*4);
ecx=M32(esp,32);
ecx=(ecx*4);
edx=0x30u;
edx=edx-ecx;
M32(esp,68)=edx;
ecx=M32(esp,40);
ecx=(ecx*4+64);
edi=0;
ebp=ebx;
M32(esp,64)=ecx;


L4ceb90:;
esi=M32(esp,480);
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=esi;
M32(esp,416)=ebp;
if(((i32)fa<=(i32)fb)){edx=ebp;}
M32(esp,384)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
{u32 a=M32(esp,432),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4ced9b;}
L4cebc4:;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,MV(0x3995350u,0));
x2=x0;
x2=S_paddd(x2,MV(0x3995230u,0));
x3=x0;
x3=S_paddd(x3,MV(0x3995090u,0));
x0=S_paddd(x0,MV(0x3994d50u,0));
x0=S_cvtdq2ps(x0,x0);
x4=S_cvtdq2ps(x4,x3);
x2=S_cvtdq2ps(x2,x2);
x1=S_cvtdq2ps(x1,x1);
edi=M32(esp,400);
esi=M32(esp,76);
x3=v_d(M32(edi+esi*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,336)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,320)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,256)=x5;
x3=S_mulps(x3,x0);
MV(esp,240)=x3;
esi=M32(esp,72);
x3=v_d(M32(edi+esi*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,96)=x1;
x2=S_mulps(x2,x3);
MV(esp,176)=x2;
x4=S_mulps(x4,x3);
MV(esp,128)=x4;
x3=S_mulps(x3,x0);
esi=M32(esp,68);
ebx=(esi+edx*4);
ebp=M32(esp,20);
edx=M32(esp,120);
esi=M32(esp,144);
x0=v_d(M32(edi+esi*4,0));
M32(esp,44)=x0[0];
x0=v_d(M32(edi+esi*4,4));
M32(esp,496)=x0[0];
esi=M32(esp,352);
edi=M32(esp,160);
ecx=M32(esp,400);
x2=v_d(M32(ecx+edi*4,0));
edi=M32(esp,160);
ecx=M32(esp,400);
x0=v_d(M32(ecx+edi*4,4));
ecx=M32(esp,64);
M32(esp,448)=x0[0];

L4cecf0:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)edx);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,44)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,336);
x7=S_addps(x7,x6);
x4=MV(esp,320);
x4=S_addps(x4,x6);
x5=MV(esp,256);
x5=S_addps(x5,x6);
x0=MV(esp,240);
x6=S_addps(x6,x0);
MV(esi+ebx-0x30u,0)=x6;
MV(esi+ebx-0x20u,0)=x5;
MV(esi+ebx-0x10u,0)=x4;
MV(esi+ebx,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,448)));
x1=S_addss(x1,v_d(M32(esp,496)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,96);
x4=S_addps(x4,x1);
x5=MV(esp,176);
x5=S_addps(x5,x1);
x6=MV(esp,128);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(eax+ebx-0x30u,0)=x1;
MV(eax+ebx-0x20u,0)=x6;
MV(eax+ebx-0x10u,0)=x5;
MV(eax+ebx,0)=x4;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+ecx;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L4cecf0;}
L4ced9b:;
edi=M32(esp,384);
{u32 a=edi;u32 r=a+1;edi=r;}
ebp=M32(esp,416);
ebp=ebp+0x10u;
{u32 a=edi,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,272);
if((fa!=fb)){goto L4ceb90;}
L4cedbe:;
edx=M32(esp,16);
eax=M32(esp,32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
ecx=0;
eax=M32(esp,24);
M32(esp,16)=edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,256)=eax;
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=ecx;
esi=M32(esp,84);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4d0c16;}
L4cedf7:;
eax=(eax*4+2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4cee08)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,528)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4d0c40;}
L4cee1a:;
{u32 a=M32(esp,464),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4cefca;}
L4cee28:;
ecx=M32(esp,20);
eax=ecx;
eax=eax*M32(esp,256);
edx=M32(esp,16);
eax=eax-edx;
M32(esp,240)=eax;
eax=M32(esp,24);
esi=(eax+eax);
eax=(edx+edx);
esi=esi-eax;
M32(esp,128)=esi;
edx=0x10u;
edx=edx-eax;
M32(esp,336)=edx;
eax=M32(esp,28);
eax=eax*ecx;
ecx=M32(esp,352);
eax=(ecx+eax*4);
ecx=M32(esp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x30u;
edx=edx-ecx;
M32(esp,320)=edx;
ecx=M32(esp,40);
ecx=(ecx*4+64);
M32(esp,176)=ecx;
ecx=0;
esi=M32(esp,352);


L4ceeb0:;
M32(esp,96)=ecx;
ecx=M32(esp,480);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,272)=ebx;
if(((i32)fa<=(i32)fb)){ecx=ebx;}
{u32 a=M32(esp,432),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4cefb1;}
L4ceed5:;
edx=M32(esp,240);
ebx=(edx+ecx);
edx=M32(esp,336);
ebp=(edx+ecx*2);
edx=M32(esp,320);
ecx=(edx+ecx*4);
edx=M32(esp,528);
edi=M32(esp,20);

L4cef00:;
x0=MV(esi+ecx-0x30u,0);
x1=MV(esi+ecx-0x20u,0);
x2=MV(esi+ecx-0x10u,0);
x3=MV(esi+ecx,0);
x0=S_roundps(x0,x0,0);
x1=S_roundps(x1,x1,0);
x2=S_roundps(x2,x2,0);
x3=S_roundps(x3,x3,0);
x3=S_cvttps2dq(x3,x3);
x2=S_cvttps2dq(x2,x2);
x2=S_packssdw(x2,x3);
x1=S_cvttps2dq(x1,x1);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x1);
MV(edx+ebp-0x10u,0)=x0;
MV(edx+ebp,0)=x2;
x0=MV(eax+ecx-0x30u,0);
x1=MV(eax+ecx-0x20u,0);
x2=MV(eax+ecx-0x10u,0);
x3=MV(eax+ecx,0);
x0=S_roundps(x0,x0,0);
x1=S_roundps(x1,x1,0);
x2=S_roundps(x2,x2,0);
x3=S_roundps(x3,x3,0);
x3=S_cvttps2dq(x3,x3);
x2=S_cvttps2dq(x2,x2);
x2=S_packssdw(x2,x3);
x1=S_cvttps2dq(x1,x1);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x1);
MV(edx+ebx*2,0)=x0;
MV(edx+ebx*2,16)=x2;
edx=edx+M32(esp,128);
ecx=ecx+M32(esp,176);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4cef00;}
L4cefb1:;
ecx=M32(esp,96);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(esp,272);
ebx=ebx+0x10u;
{u32 a=ecx,b=M32(esp,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4ceeb0;}
L4cefca:;
{u32 t=M32(esp,352);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4cefda)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=M32(esp,52);
ecx=M32(esp,48);
eax=(ecx+eax*4);
ebp=M32(esp,20);
ebp=ebp*M32(esp,256);
eax=eax*M32(esp,124);
ecx=M32(esp,560);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
edx=M32(esp,56);
edx=(edx+edx*2);
edx=edx+eax;
eax=M32(esp,296);
ecx=ecx-eax;
edx=edx-eax;
x0=v_d(M32(esp,92));
x0=S_pshufd(x0,x0,0);
MV(esp,496)=x0;
x0=v_d(M32(esp,36));
x0=S_pshufd(x0,x0,0);
MV(esp,448)=x0;
x0=v_d(M32(esp,232));
x0=S_pshufd(x0,x0,0);
MV(esp,352)=x0;
ebx=M32(esp,224);
x0=v_d(ebx);
x0=S_pshufd(x0,x0,0);
MV(esp,736)=x0;
esi=M32(esp,576);
eax=(ecx+esi+32);
M32(esp,624)=eax;
edi=M32(esp,24);
edi=edi+edi;
eax=(edx+esi+2);
M32(esp,608)=eax;
eax=(edi+ebp*2);
edx=M32(esp,16);
edx=edx+edx;
eax=eax-edx;
edi=edi-edx;
ecx=M32(esp,60);
ecx=ecx+ecx;
ebp=(ecx+ebp*2);
ebp=ebp-edx;
ecx=ecx-edx;
edx=M32(esp,92);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(esp,312)=edx;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,720)=x0;
edx=(ebx-0x1u);
M32(esp,308)=edx;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,512)=x0;
edx=M8(esp,88);
M32(esp,96)=edx;
x1=v_d(edx);
x0=(V){0,0,0,0};
x1=S_pshufb(x1,x0);
MV(esp,704)=x1;
x0=v_d(M32(esp,228));
x0=S_pshufd(x0,x0,0);
MV(esp,688)=x0;
esi=M32(esp,220);
x0=v_d(esi);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
edx=0x1u;
edx=edx-esi;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,560)=x0;
edx=0x2u;
edx=edx-esi;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,544)=x0;
edx=M32(esp,528);
esi=(eax+edx-0x10u);
eax=M32(esp,592);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esp,672)=eax;
eax=(ebp+edx-0x2u);
ecx=(ecx+edx-0x2u);
M32(esp,24)=edi;
edx=(edi+edx-0x10u);
edi=0;
x2=MV(0x29490d0u,0);

L4cf1a0:;
M32(esp,656)=edi;
M32(esp,208)=ecx;
M32(esp,212)=eax;
{u32 a=M32(esp,640),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
esi=M32(esp,236);
M32(esp,216)=eax;
M32(esp,204)=edx;
if(((i32)fa<=(i32)fb)){goto L4cf9ff;}
L4cf1da:;
ecx=0;
edi=M32(esp,624);
M32(esp,44)=edi;
edi=M32(esp,640);
M32(esp,316)=edi;


L4cf200:;
x6=MV(esp,448);
x4=MV(esp,496);
x0=MV(edx+ecx-0x10u,0);
x1=MV(edx+ecx,0);
M32(esp,80)=ecx;
x1=S_pshufb(x1,x2);
x0=S_pshufb(x0,x2);
x2=S_pshufd(x2,x0,78);
x3=S_pmovsxwd(x3,x0);
MV(esp,256)=x3;
x0=S_pshufd(x0,x1,78);
x2=S_pmovsxwd(x2,x2);
MV(esp,336)=x2;
x2=S_pmovsxwd(x2,x0);
MV(esp,240)=x2;
x0=S_pmovsxwd(x0,x1);
x1=x4;
x1=S_pcmpgtd(x1,x0);
x7=x0;
MV(esp,400)=x0;
x0=x4;
x0=S_pcmpgtd(x0,x2);
x1=S_packssdw(x1,x0);
x2=x4;
x2=S_pcmpgtd(x2,x3);
x5=MV(esp,496);
x0=MV(esp,336);
x5=S_pcmpgtd(x5,x0);
x3=x6;
x2=S_packssdw(x2,x5);
x3=S_pcmpgtd(x3,x7);
x5=x6;
x4=MV(esp,240);
x5=S_pcmpgtd(x5,x4);
x3=S_packssdw(x3,x5);
x4=x6;
x1=S_packsswb(x1,x2);
MV(esp,272)=x1;
x2=MV(esp,256);
x4=S_pcmpgtd(x4,x2);
x2=x6;
x2=S_pcmpgtd(x2,x0);
x4=S_packssdw(x4,x2);
x2=MV(eax+ecx,0);
x2=S_pshufb(x2,MV(0x29490d0u,0));
x5=S_pshufd(x5,x2,78);
x2=S_pmovsxwd(x2,x2);
x7=S_pmovsxwd(x7,x5);
MV(esp,320)=x7;
x0=MV(esp,352);
x6=x0;
x6=S_pcmpgtd(x6,x2);
MV(esp,144)=x2;
x5=x0;
x5=S_pcmpgtd(x5,x7);
x6=S_packssdw(x6,x5);
x5=MV(eax+ecx-0x10u,0);
x5=S_pshufb(x5,MV(0x29490d0u,0));
x7=S_pshufd(x7,x5,78);
x1=S_pmovsxwd(x1,x5);
MV(esp,176)=x1;
x5=S_pmovsxwd(x5,x7);
x7=x0;
x0=S_pcmpgtd(x0,x1);
x7=S_pcmpgtd(x7,x5);
x0=S_packssdw(x0,x7);
x7=MV(esp,448);
x3=S_packsswb(x3,x4);
x6=S_packsswb(x6,x0);
x6=S_por(x6,x3);
x0=S_pcmpeqd(x0,x0);
x1=MV(esp,272);
x1=S_pxor(x1,x0);
x6=S_por(x6,x1);
MV(esp,272)=x6;
x1=MV(esp,736);
x3=x1;
x3=S_pcmpgtd(x3,x2);
x0=x1;
x4=MV(esp,320);
x0=S_pcmpgtd(x0,x4);
x3=S_packssdw(x3,x0);
MV(esp,432)=x3;
x3=x1;
x6=MV(esp,176);
x3=S_pcmpgtd(x3,x6);
x0=x1;
MV(esp,128)=x5;
x0=S_pcmpgtd(x0,x5);
x3=S_packssdw(x3,x0);
MV(esp,480)=x3;
x1=MV(esp,720);
x0=MV(esp,256);
x0=S_pminsd(x0,x1);
x0=S_pmaxsd(x0,x7);
x4=MV(0x3994da0u,0);
x0=S_pmulld(x0,x4);
x2=MV(esp,512);
x6=S_pminsd(x6,x2);
x4=MV(esp,352);
x6=S_pmaxsd(x6,x4);
x3=MV(esp,688);
x6=S_pmulld(x6,x3);
x6=S_paddd(x6,x0);
MV(esp,176)=x6;
x0=MV(esp,336);
x0=S_pminsd(x0,x1);
x0=S_pmaxsd(x0,x7);
x5=MV(0x3994da0u,0);
x0=S_pmulld(x0,x5);
x6=MV(esp,128);
x6=S_pminsd(x6,x2);
x6=S_pmaxsd(x6,x4);
x6=S_pmulld(x6,x3);
x6=S_paddd(x6,x0);
MV(esp,128)=x6;
x0=MV(esp,240);
x0=S_pminsd(x0,x1);
x0=S_pmaxsd(x0,x7);
x6=MV(esp,320);
x6=S_pminsd(x6,x2);
x0=S_pmulld(x0,x5);
x6=S_pmaxsd(x6,x4);
x6=S_pmulld(x6,x3);
x6=S_paddd(x6,x0);
x0=MV(esp,400);
x0=S_pminsd(x0,x1);
x0=S_pmaxsd(x0,x7);
x1=MV(esp,144);
x1=S_pminsd(x1,x2);
x1=S_pmaxsd(x1,x4);
x0=S_pmulld(x0,x5);
x1=S_pmulld(x1,x3);
x1=S_paddd(x1,x0);
x0=x1;
x2=x1;
x1=MV(esp,576);
x0=S_psubd(x0,x1);
eax=x0[0];
edx=x0[1];
ebx=x0[2];
M32(esp,144)=x0[3];
x0=x6;
x0=S_psubd(x0,x1);
M32(esp,160)=x0[0];
M32(esp,384)=x0[1];
M32(esp,416)=x0[2];
M32(esp,76)=x0[3];
x4=MV(esp,176);
x0=x4;
x0=S_psubd(x0,x1);
M32(esp,72)=x0[0];
M32(esp,68)=x0[1];
M32(esp,64)=x0[2];
M32(esp,400)=x0[3];
x0=MV(esp,128);
x0=S_psubd(x0,x1);
M32(esp,256)=x0[0];
M32(esp,320)=x0[1];
M32(esp,336)=x0[2];
M32(esp,240)=x0[3];
x0=x2;
x1=MV(esp,560);
x0=S_paddd(x0,x1);
ecx=x0[0];
M32(esp,16)=x0[1];
M32(esp,32)=x0[2];
M32(esp,52)=x0[3];
x0=x6;
x0=S_paddd(x0,x1);
M32(esp,40)=x0[0];
M32(esp,464)=x0[1];
M32(esp,28)=x0[2];
M32(esp,48)=x0[3];
x0=x4;
x0=S_paddd(x0,x1);
eax=M8(esi+eax,0);
M32(esp,88)=x0[1];
M32(esp,56)=x0[2];
M32(esp,84)=x0[0];
M32(esp,60)=x0[3];
x3=v_d(eax);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(esi+edx,0);(V)t;});
x7=MV(esp,544);
x2=S_paddd(x2,x7);
eax=M8(esi+ecx,0);
edx=x2[1];
edi=x2[2];
ebp=x2[0];
ecx=x2[3];
x2=v_d(eax);
eax=M32(esp,16);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(esi+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(esi+ebx,0);(V)t;});
eax=M32(esp,32);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,144);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,52);
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,160);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,40);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,384);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,464);
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,416);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,28);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,76);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,48);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,72);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,84);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,68);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,88);
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,64);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(esi+eax,0);(V)t;});
x0=x4;
x0=S_paddd(x0,x7);
eax=M8(esi+ebp,0);
M32(esp,160)=x0[1];
M32(esp,144)=x0[2];
M32(esp,176)=x0[3];
ebx=x0[0];
x4=v_d(eax);
eax=M32(esp,56);
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(esi+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(esi+edx,0);(V)t;});
eax=M32(esp,400);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(esi+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(esi+edi,0);(V)t;});
eax=M32(esp,60);
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(esi+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(esi+ecx,0);(V)t;});
eax=M32(esp,256);
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(esi+eax,0);(V)t;});
x0=x6;
x0=S_paddd(x0,x7);
eax=x0[0];
edx=x0[1];
edi=x0[2];
ecx=x0[3];
x6=MV(esp,704);
x5=MV(esp,128);
x0=x5;
x0=S_paddd(x0,x1);
ebp=x0[0];
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(esi+ebp,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,320);
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(esi+eax,0);(V)t;});
eax=x0[1];
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(esi+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(esi+edx,0);(V)t;});
eax=M32(esp,336);
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(esi+eax,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(esi+edi,0);(V)t;});
eax=x0[2];
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(esi+ecx,0);(V)t;});
ecx=x0[3];
x5=S_paddd(x5,x7);
x1=S_pcmpeqd(x1,x1);
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esi+ebx,0);(V)t;});
edx=x5[0];
edi=M32(esp,160);
x4=({v16u8 t=(v16u8)x4;t[9]=(u8)M8(esi+edi,0);(V)t;});
edi=x5[1];
ebx=M32(esp,144);
x4=({v16u8 t=(v16u8)x4;t[10]=(u8)M8(esi+ebx,0);(V)t;});
ebx=x5[2];
ebp=M32(esp,176);
x4=({v16u8 t=(v16u8)x4;t[11]=(u8)M8(esi+ebp,0);(V)t;});
ebp=x5[3];
x4=({v16u8 t=(v16u8)x4;t[12]=(u8)M8(esi+edx,0);(V)t;});
edx=M32(esp,204);
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(esi+eax,0);(V)t;});
eax=M32(esp,216);
x4=({v16u8 t=(v16u8)x4;t[13]=(u8)M8(esi+edi,0);(V)t;});
edi=M32(esp,240);
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(esi+edi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[14]=(u8)M8(esi+ebx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(esi+ecx,0);(V)t;});
x0=MV(esp,432);
x7=MV(esp,480);
x0=S_packsswb(x0,x7);
x4=({v16u8 t=(v16u8)x4;t[15]=(u8)M8(esi+ebp,0);(V)t;});
x0=S_pxor(x0,x1);
x1=MV(esp,272);
x0=S_por(x0,x1);
x0=S_psllw(x0,0x7ull);
x3=S_pblendvb(x3,x6,x0);
x2=S_pblendvb(x2,x6,x0);
x4=S_pblendvb(x4,x6,x0);
x0=x3;
x0=S_punpcklbw(x0,x2);
x1=x3;
x1=S_pshufb(x1,MV(0x2958090u,0));
x7=MV(0x29580a0u,0);
x3=S_punpckhbw(x3,x2);
x2=S_pshufb(x2,x7);
x7=MV(0x29580b0u,0);
x2=S_por(x2,x1);
x3=S_pshufb(x3,x7);
x7=MV(0x29580c0u,0);
x1=x4;
x1=S_pshufb(x1,x7);
x7=MV(0x29580d0u,0);
x2=S_pshufb(x2,x7);
x7=MV(0x29580e0u,0);
x1=S_por(x1,x3);
x3=x4;
x3=S_pshufb(x3,x7);
x7=MV(0x29580f0u,0);
x3=S_por(x3,x2);
x2=MV(0x29490d0u,0);
x0=S_pshufb(x0,x7);
x7=MV(0x2958100u,0);
x4=S_pshufb(x4,x7);
x4=S_por(x4,x0);
ecx=M32(esp,44);
MV(ecx-0x20u,0)=x4;
MV(ecx-0x10u,0)=x3;
MV(ecx,0)=x1;
ecx=ecx+0x30u;
M32(esp,44)=ecx;
ecx=M32(esp,80);
ecx=ecx+0xffffffe0u;
{u32 t=(esp+316);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L4cf200;}
L4cf9ff:;
{u32 a=M32(esp,592),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,36);
ebp=M32(esp,92);
if(((i32)fa<=(i32)fb)){goto L4cfad5;}
L4cfa15:;
esi=0;
ecx=M32(esp,608);

L4cfa20:;
eax=M32(esp,208);
edx=(u32)(i32)(i16)M16(eax+esi*2,0);
eax=M32(esp,212);
edi=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa<=(i32)fb)){edx=M32(esp,312);}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)|(u8)ebx)<<8);
ebp=M32(esp,232);
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,224),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa<=(i32)fb)){edi=M32(esp,308);}
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)(ebx>>8));
ebx=M32(esp,36);
{u32 a=edi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ebp;}
ebp=M32(esp,92);
edi=edi*M32(esp,228);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ebx;}
edx=(edx+edx*2);
edx=edx-M32(esp,220);
edx=edx+edi;
edi=M32(esp,236);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M8(edi+edx,0);
if(!((i8)fr==0)){eax=M32(esp,96);}
M8(ecx-0x2u,0)=(u8)eax;
eax=M8(edi+edx,1);
if(!((i8)fr==0)){eax=M32(esp,96);}
M8(ecx-0x1u,0)=(u8)eax;
eax=M8(edi+edx,2);
edx=M32(esp,96);
if(!((i8)fr==0)){eax=edx;}
M8(ecx,0)=(u8)eax;
eax=M32(esp,672);
{u32 a=esi;u32 r=a-1;esi=r;}
ecx=ecx+0x3u;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4cfa20;}
L4cfad5:;
edi=M32(esp,656);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,124);
{u32 t=(esp+624),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,24);
esi=M32(esp,216);
esi=esi+eax;
edx=M32(esp,204);
edx=edx+eax;
{u32 t=(esp+608),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,212);
ebx=ebx+eax;
ecx=M32(esp,208);
ecx=ecx+eax;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
if((fa!=fb)){goto L4cf1a0;}
L4cfb22:;
{u32 t=M32(esp,528);esp-=4;M32(esp,0)=t;}
goto L4d0bae;
L4cfb2e:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L4d0bc9;}
L4cfb36:;
esi=M32(ecx,16);
ecx=M32(ecx,84);
M32(esp,352)=ecx;
eax=eax|0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4cfb50)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,160)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=M32(esp,272);
if(((i32)fr==0)){goto L4d0c62;}
L4cfb69:;
M32(esp,80)=esi;
eax=M32(esp,464);
ecx=(eax+15);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,384)=ecx;
{u32 t=(esp+120),b=ebp;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L4cfe1e;}
L4cfb8d:;
ecx=M32(esp,176);
eax=ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
edx=M32(esp,128);
eax=eax-edx;
M32(esp,72)=eax;
edx=edx+ecx;
eax=0x1u;
eax=eax-edx;
M32(esp,68)=eax;
eax=M32(esp,144);
ecx=eax;
ecx=ecx-edx;
M32(esp,64)=ecx;
eax=eax+eax;
eax=eax-edx;
M32(esp,144)=eax;
eax=M32(esp,20);
eax=eax*M32(esp,28);
ecx=M32(esp,160);
ecx=(ecx+eax*4);
eax=M32(esp,32);
eax=(eax*4);
edx=0x30u;
edx=edx-eax;
M32(esp,60)=edx;
eax=M32(esp,40);
esi=(eax*4+64);
edi=0;
eax=ebx;
M32(esp,56)=esi;

L4cfc10:;
ebp=M32(esp,480);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ebp;
M32(esp,76)=eax;
if(((i32)fa<=(i32)fb)){edx=eax;}
M32(esp,416)=edi;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebp;}
{u32 a=M32(esp,432),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,160);
if(((i32)fa<=(i32)fb)){goto L4cfdfb;}
L4cfc48:;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,MV(0x3995350u,0));
x2=x0;
x2=S_paddd(x2,MV(0x3995230u,0));
x3=x0;
x3=S_paddd(x3,MV(0x3995090u,0));
x0=S_paddd(x0,MV(0x3994d50u,0));
x0=S_cvtdq2ps(x0,x0);
x4=S_cvtdq2ps(x4,x3);
x2=S_cvtdq2ps(x2,x2);
x1=S_cvtdq2ps(x1,x1);
edi=M32(esp,400);
ebx=M32(esp,72);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x5=x3;
x5=S_mulps(x5,x1);
MV(esp,336)=x5;
x5=x3;
x5=S_mulps(x5,x2);
MV(esp,320)=x5;
x5=x3;
x5=S_mulps(x5,x4);
MV(esp,256)=x5;
x3=S_mulps(x3,x0);
MV(esp,240)=x3;
ebx=M32(esp,68);
x3=v_d(M32(edi+ebx*4,0));
x3=S_shufps(x3,x3,0);
x1=S_mulps(x1,x3);
MV(esp,96)=x1;
x2=S_mulps(x2,x3);
MV(esp,176)=x2;
x4=S_mulps(x4,x3);
MV(esp,128)=x4;
x3=S_mulps(x3,x0);
esi=M32(esp,60);
ebx=(esi+edx*4);
ebp=M32(esp,20);
edx=M32(esp,120);
esi=M32(esp,144);
x0=v_d(M32(edi+esi*4,0));
M32(esp,44)=x0[0];
x0=v_d(M32(edi+esi*4,4));
M32(esp,496)=x0[0];
esi=M32(esp,64);
x2=v_d(M32(edi+esi*4,0));
x0=v_d(M32(edi+esi*4,4));
M32(esp,448)=x0[0];
esi=M32(esp,56);

L4cfd50:;
x1=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)edx);
x6=x2;
x6=S_mulss(x6,x1);
x6=S_addss(x6,v_d(M32(esp,44)));
x6=S_shufps(x6,x6,0);
x7=MV(esp,336);
x7=S_addps(x7,x6);
x4=MV(esp,320);
x4=S_addps(x4,x6);
x5=MV(esp,256);
x5=S_addps(x5,x6);
x0=MV(esp,240);
x6=S_addps(x6,x0);
MV(eax+ebx-0x30u,0)=x6;
MV(eax+ebx-0x20u,0)=x5;
MV(eax+ebx-0x10u,0)=x4;
MV(eax+ebx,0)=x7;
x1=S_mulss(x1,v_d(M32(esp,448)));
x1=S_addss(x1,v_d(M32(esp,496)));
x1=S_shufps(x1,x1,0);
x4=MV(esp,96);
x4=S_addps(x4,x1);
x5=MV(esp,176);
x5=S_addps(x5,x1);
x6=MV(esp,128);
x6=S_addps(x6,x1);
x1=S_addps(x1,x3);
MV(ecx+ebx-0x30u,0)=x1;
MV(ecx+ebx-0x20u,0)=x6;
MV(ecx+ebx-0x10u,0)=x5;
MV(ecx+ebx,0)=x4;
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+esi;
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr==0)){goto L4cfd50;}
L4cfdfb:;
edi=M32(esp,416);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esp,76);
eax=eax+0x10u;
{u32 a=edi,b=M32(esp,384);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,272);
if((fa!=fb)){goto L4cfc10;}
L4cfe1e:;
eax=M32(esp,16);
ecx=M32(esp,32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=0;
edx=M32(esp,24);
M32(esp,16)=eax;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esp,372)=edx;
if(!((i32)(fa-fb)<0)){ecx=edx;}
eax=ecx;
edi=M32(esp,84);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=eax,b=0x20000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
if(!cf){goto L4d0c71;}
L4cfe57:;
eax=(eax*4+2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4cfe68)g_esp=esp;eax=f_46c110(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x0=g_x0;x3=g_x3;
esp=esp+0x8u;
M32(esp,512)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4d0c9b;}
L4cfe7a:;
eax=M32(esp,372);
eax=eax*M32(esp,20);
M32(esp,544)=eax;
{u32 a=M32(esp,464),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4d003d;}
L4cfe9b:;
eax=M32(esp,544);
ecx=M32(esp,16);
eax=eax-ecx;
M32(esp,240)=eax;
eax=M32(esp,24);
edx=(eax+eax);
eax=(ecx+ecx);
edx=edx-eax;
M32(esp,128)=edx;
ecx=0x10u;
ecx=ecx-eax;
M32(esp,336)=ecx;
eax=M32(esp,28);
eax=eax*M32(esp,20);
ecx=M32(esp,160);
eax=(ecx+eax*4);
ecx=M32(esp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x30u;
edx=edx-ecx;
M32(esp,320)=edx;
ecx=M32(esp,40);
ecx=(ecx*4+64);
M32(esp,176)=ecx;
ecx=0;
esi=M32(esp,160);


L4cff20:;
M32(esp,96)=ecx;
ecx=M32(esp,480);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,272)=ebx;
if(((i32)fa<=(i32)fb)){ecx=ebx;}
{u32 a=M32(esp,432),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4d0021;}
L4cff45:;
edx=M32(esp,240);
ebx=(edx+ecx);
edx=M32(esp,336);
ebp=(edx+ecx*2);
edx=M32(esp,320);
ecx=(edx+ecx*4);
edx=M32(esp,512);
edi=M32(esp,20);

L4cff70:;
x0=MV(esi+ecx-0x30u,0);
x1=MV(esi+ecx-0x20u,0);
x2=MV(esi+ecx-0x10u,0);
x3=MV(esi+ecx,0);
x0=S_roundps(x0,x0,0);
x1=S_roundps(x1,x1,0);
x2=S_roundps(x2,x2,0);
x3=S_roundps(x3,x3,0);
x3=S_cvttps2dq(x3,x3);
x2=S_cvttps2dq(x2,x2);
x2=S_packssdw(x2,x3);
x1=S_cvttps2dq(x1,x1);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x1);
MV(edx+ebp-0x10u,0)=x0;
MV(edx+ebp,0)=x2;
x0=MV(eax+ecx-0x30u,0);
x1=MV(eax+ecx-0x20u,0);
x2=MV(eax+ecx-0x10u,0);
x3=MV(eax+ecx,0);
x0=S_roundps(x0,x0,0);
x1=S_roundps(x1,x1,0);
x2=S_roundps(x2,x2,0);
x3=S_roundps(x3,x3,0);
x3=S_cvttps2dq(x3,x3);
x2=S_cvttps2dq(x2,x2);
x2=S_packssdw(x2,x3);
x1=S_cvttps2dq(x1,x1);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x1);
MV(edx+ebx*2,0)=x0;
MV(edx+ebx*2,16)=x2;
edx=edx+M32(esp,128);
ecx=ecx+M32(esp,176);
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L4cff70;}
L4d0021:;
ecx=M32(esp,96);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(esp,272);
ebx=ebx+0x10u;
{u32 a=ecx,b=M32(esp,384);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4cff20;}
L4d003d:;
{u32 t=M32(esp,160);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4d004d)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esp,432),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,80);
if(((i32)fa<=(i32)fb)){goto L4d0ba7;}
L4d0062:;
eax=M32(esp,92);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,672)=x0;
x0=v_d(M32(esp,36));
x0=S_pshufd(x0,x0,0);
MV(esp,256)=x0;
x0=v_d(M32(esp,232));
x0=S_pshufd(x0,x0,0);
MV(esp,640)=x0;
ecx=M32(esp,224);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
eax=(eax-0x1u);
M32(esp,240)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,272)=x0;
eax=(ecx-0x1u);
M32(esp,336)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,608)=x0;
eax=M8(esp,88);
M32(esp,320)=eax;
x1=v_d(eax);
x0=(V){0,0,0,0};
x1=S_pshufb(x1,x0);
MV(esp,656)=x1;
x0=v_d(M32(esp,228));
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
ecx=M32(esp,220);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
eax=0x1u;
eax=eax-ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,768)=x0;
eax=0x2u;
eax=eax-ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,752)=x0;
eax=M32(esp,52);
ecx=M32(esp,48);
eax=(ecx+eax*4);
eax=eax*M32(esp,124);
ecx=M32(esp,560);
ecx=(ecx+ecx*2);
ecx=ecx+eax;
ecx=ecx-M32(esp,296);
eax=M32(esp,576);
eax=(ecx+eax+2);
M32(esp,304)=eax;
ecx=M32(esp,24);
ecx=ecx+ecx;
eax=M32(esp,544);
eax=(ecx+eax*2);
edx=M32(esp,16);
edx=edx+edx;
eax=eax-edx;
edi=M32(esp,512);
eax=(eax+edi-0x2u);
M32(esp,380)=eax;
ecx=ecx-edx;
M32(esp,24)=ecx;
eax=(ecx+edi-0x2u);
M32(esp,376)=eax;
M32(esp,300)=0x0u;
goto L4d023d;
L4d023d:;
{u32 a=M32(esp,352),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){SG(esi);g_esp=esp;eax=f_4d0200(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L4d0247:;
eax=M32(esp,120);
ecx=M32(esp,300);
eax=eax+ecx;
eax=eax*M32(esp,124);
eax=eax-M32(esp,296);
M32(esp,704)=eax;
eax=M32(esp,372);
ecx=ecx*eax;
ecx=ecx+eax;
M32(esp,688)=ecx;
eax=0;
edx=M32(esp,376);
edi=M32(esp,380);
ecx=M32(esp,304);
M32(esp,448)=ecx;
ecx=esi;
goto L4d0a9b;
L4d02a0:;
ecx=M32(esp,688);
ecx=ecx-eax;
edx=eax;
eax=M32(esp,512);
x0=MV(eax+ecx*2-0x20u,0);
x2=MV(eax+ecx*2-0x10u,0);
x6=MV(0x29490d0u,0);
x2=S_pshufb(x2,x6);
x0=S_pshufb(x0,x6);
ecx=ecx+M32(esp,544);
x1=S_pshufd(x1,x0,78);
x3=S_pmovsxwd(x3,x1);
x5=S_pmovsxwd(x5,x0);
x0=S_pshufd(x0,x2,78);
x1=S_pmovsxwd(x1,x0);
x6=S_pmovsxwd(x6,x2);
x4=MV(esp,672);
x2=x4;
x2=S_pcmpgtd(x2,x6);
MV(esp,144)=x6;
x0=x4;
x0=S_pcmpgtd(x0,x1);
x7=x1;
MV(esp,160)=x1;
x2=S_packssdw(x2,x0);
x0=x4;
x0=S_pcmpgtd(x0,x5);
MV(esp,384)=x5;
x4=S_pcmpgtd(x4,x3);
MV(esp,416)=x3;
x0=S_packssdw(x0,x4);
x2=S_packsswb(x2,x0);
x0=MV(esp,256);
x1=x0;
x1=S_pcmpgtd(x1,x6);
x4=x0;
x4=S_pcmpgtd(x4,x7);
x1=S_packssdw(x1,x4);
x4=x0;
x4=S_pcmpgtd(x4,x5);
x5=x0;
x5=S_pcmpgtd(x5,x3);
x4=S_packssdw(x4,x5);
x5=MV(eax+ecx*2-0x10u,0);
x6=MV(0x29490d0u,0);
x5=S_pshufb(x5,x6);
x0=S_pcmpeqd(x0,x0);
x2=S_pxor(x2,x0);
x1=S_packsswb(x1,x4);
x1=S_por(x1,x2);
x2=S_pshufd(x2,x5,78);
x0=S_pmovsxwd(x0,x2);
MV(esp,96)=x0;
x4=S_pmovsxwd(x4,x5);
x3=MV(esp,640);
x2=x3;
x2=S_pcmpgtd(x2,x4);
x5=x3;
x5=S_pcmpgtd(x5,x0);
x2=S_packssdw(x2,x5);
x5=MV(eax+ecx*2-0x20u,0);
x5=S_pshufb(x5,x6);
x7=S_pshufd(x7,x5,78);
x7=S_pmovsxwd(x7,x7);
x5=S_pmovsxwd(x5,x5);
x0=x3;
x0=S_pcmpgtd(x0,x5);
x6=x3;
x6=S_pcmpgtd(x6,x7);
x0=S_packssdw(x0,x6);
x2=S_packsswb(x2,x0);
x2=S_por(x2,x1);
MV(esp,432)=x2;
x1=MV(esp,624);
x2=x1;
x2=S_pcmpgtd(x2,x4);
x0=x1;
x6=MV(esp,96);
x0=S_pcmpgtd(x0,x6);
x2=S_packssdw(x2,x0);
MV(esp,480)=x2;
x2=x1;
x2=S_pcmpgtd(x2,x5);
x0=x1;
x0=S_pcmpgtd(x0,x7);
x2=S_packssdw(x2,x0);
MV(esp,400)=x2;
x0=MV(esp,272);
x2=MV(esp,416);
x2=S_pminsd(x2,x0);
x1=MV(esp,256);
x2=S_pmaxsd(x2,x1);
x1=MV(0x3994da0u,0);
x2=S_pmulld(x2,x1);
x1=MV(esp,608);
x7=S_pminsd(x7,x1);
x7=S_pmaxsd(x7,x3);
x6=MV(esp,528);
x7=S_pmulld(x7,x6);
x7=S_paddd(x7,x2);
MV(esp,464)=x7;
x2=MV(esp,384);
x2=S_pminsd(x2,x0);
x7=MV(esp,256);
x2=S_pmaxsd(x2,x7);
x0=MV(0x3994da0u,0);
x2=S_pmulld(x2,x0);
x5=S_pminsd(x5,x1);
x5=S_pmaxsd(x5,x3);
x5=S_pmulld(x5,x6);
x5=S_paddd(x5,x2);
x2=MV(esp,160);
x0=MV(esp,272);
x2=S_pminsd(x2,x0);
x2=S_pmaxsd(x2,x7);
x2=S_pmulld(x2,MV(0x3994da0u,0));
x7=x2;
x2=MV(esp,96);
x2=S_pminsd(x2,x1);
x2=S_pmaxsd(x2,x3);
x2=S_pmulld(x2,x6);
x2=S_paddd(x2,x7);
x7=x2;
x2=MV(esp,144);
x2=S_pminsd(x2,x0);
x0=MV(esp,256);
x2=S_pmaxsd(x2,x0);
x2=S_pmulld(x2,MV(0x3994da0u,0));
x4=S_pminsd(x4,x1);
x4=S_pmaxsd(x4,x3);
x4=S_pmulld(x4,x6);
x4=S_paddd(x4,x2);
x0=x4;
x1=MV(esp,592);
x0=S_psubd(x0,x1);
ecx=x0[0];
M32(esp,96)=x0[1];
M32(esp,144)=x0[2];
M32(esp,160)=x0[3];
x0=x7;
x0=S_psubd(x0,x1);
M32(esp,384)=x0[0];
M32(esp,416)=x0[1];
M32(esp,76)=x0[2];
M32(esp,72)=x0[3];
x0=x5;
x0=S_psubd(x0,x1);
M32(esp,68)=x0[0];
M32(esp,64)=x0[1];
M32(esp,60)=x0[2];
M32(esp,56)=x0[3];
x6=MV(esp,464);
x0=x6;
x0=S_psubd(x0,x1);
eax=M32(esp,236);
esi=M8(eax+ecx,0);
M32(esp,32)=x0[1];
M32(esp,16)=x0[2];
M32(esp,40)=x0[0];
M32(esp,52)=x0[3];
x0=x4;
x1=MV(esp,768);
x0=S_paddd(x0,x1);
M32(esp,316)=x0[1];
M32(esp,736)=x0[2];
ecx=x0[0];
M32(esp,312)=x0[3];
x0=x7;
x0=S_paddd(x0,x1);
M32(esp,720)=x0[1];
M32(esp,308)=x0[2];
ebx=x0[0];
M32(esp,204)=x0[3];
x0=x5;
x0=S_paddd(x0,x1);
M32(esp,208)=x0[1];
M32(esp,216)=x0[2];
ebp=x0[0];
M32(esp,84)=x0[3];
x0=x6;
x0=S_paddd(x0,x1);
M32(esp,88)=x0[1];
M32(esp,48)=x0[2];
M32(esp,212)=x0[0];
M32(esp,28)=x0[3];
x1=v_d(esi);
esi=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,144);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,160);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,384);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,416);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,76);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,72);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,68);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,64);
x1=({v16u8 t=(v16u8)x1;t[9]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,60);
x1=({v16u8 t=(v16u8)x1;t[10]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,56);
x1=({v16u8 t=(v16u8)x1;t[11]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,40);
x1=({v16u8 t=(v16u8)x1;t[12]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[13]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,16);
x1=({v16u8 t=(v16u8)x1;t[14]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,52);
x1=({v16u8 t=(v16u8)x1;t[15]=(u8)M8(eax+esi,0);(V)t;});
ecx=M8(eax+ecx,0);
x3=v_d(ecx);
ecx=M32(esp,316);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,736);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,312);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(eax+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(eax+ebx,0);(V)t;});
ecx=M32(esp,720);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,308);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,204);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(eax+ecx,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)M8(eax+ebp,0);(V)t;});
ecx=M32(esp,208);
x3=({v16u8 t=(v16u8)x3;t[9]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,216);
x3=({v16u8 t=(v16u8)x3;t[10]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,84);
x3=({v16u8 t=(v16u8)x3;t[11]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,212);
x3=({v16u8 t=(v16u8)x3;t[12]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,88);
x3=({v16u8 t=(v16u8)x3;t[13]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,48);
x3=({v16u8 t=(v16u8)x3;t[14]=(u8)M8(eax+ecx,0);(V)t;});
ecx=M32(esp,28);
x3=({v16u8 t=(v16u8)x3;t[15]=(u8)M8(eax+ecx,0);(V)t;});
x0=MV(esp,752);
x2=x7;
x2=S_paddd(x2,x0);
x4=S_paddd(x4,x0);
M32(esp,144)=x4[1];
ebp=x4[2];
edi=x4[3];
M32(esp,96)=x2[1];
ecx=x4[0];
esi=x2[2];
ecx=M8(eax+ecx,0);
ebx=x2[0];
M32(esp,160)=x2[3];
x2=v_d(ecx);
ecx=M32(esp,144);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(eax+ecx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(eax+ebp,0);(V)t;});
x5=S_paddd(x5,x0);
ecx=x5[0];
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(eax+edi,0);(V)t;});
ebp=x5[1];
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(eax+ebx,0);(V)t;});
ebx=x5[2];
edi=M32(esp,96);
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(eax+edi,0);(V)t;});
edi=x5[3];
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(eax+esi,0);(V)t;});
x4=x6;
x4=S_paddd(x4,x0);
M32(esp,96)=x4[0];
esi=M32(esp,160);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(eax+esi,0);(V)t;});
M32(esp,144)=x4[1];
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)M8(eax+ecx,0);(V)t;});
ecx=x4[2];
x2=({v16u8 t=(v16u8)x2;t[9]=(u8)M8(eax+ebp,0);(V)t;});
ebp=x4[3];
x2=({v16u8 t=(v16u8)x2;t[10]=(u8)M8(eax+ebx,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[11]=(u8)M8(eax+edi,0);(V)t;});
esi=M32(esp,96);
x2=({v16u8 t=(v16u8)x2;t[12]=(u8)M8(eax+esi,0);(V)t;});
esi=M32(esp,144);
x2=({v16u8 t=(v16u8)x2;t[13]=(u8)M8(eax+esi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[14]=(u8)M8(eax+ecx,0);(V)t;});
x5=MV(esp,480);
x0=MV(esp,400);
x5=S_packsswb(x5,x0);
x2=({v16u8 t=(v16u8)x2;t[15]=(u8)M8(eax+ebp,0);(V)t;});
x0=S_pcmpeqd(x0,x0);
x5=S_pxor(x5,x0);
x0=MV(esp,432);
x5=S_por(x5,x0);
x5=S_psllw(x5,0x7ull);
x0=x5;
x4=MV(esp,656);
x1=S_pblendvb(x1,x4,x0);
x3=S_pblendvb(x3,x4,x0);
x2=S_pblendvb(x2,x4,x0);
x0=x1;
x0=S_punpcklbw(x0,x3);
x4=x1;
x4=S_pshufb(x4,MV(0x2958090u,0));
x1=S_punpckhbw(x1,x3);
x3=S_pshufb(x3,MV(0x29580a0u,0));
x3=S_por(x3,x4);
x3=S_pshufb(x3,MV(0x29580d0u,0));
x1=S_pshufb(x1,MV(0x29580b0u,0));
x4=x2;
x4=S_pshufb(x4,MV(0x29580c0u,0));
x4=S_por(x4,x1);
x1=x2;
x1=S_pshufb(x1,MV(0x29580e0u,0));
x1=S_por(x1,x3);
x0=S_pshufb(x0,MV(0x29580f0u,0));
x2=S_pshufb(x2,MV(0x2958100u,0));
x2=S_por(x2,x0);
edx=edx+M32(esp,560);
ecx=(edx+edx*2);
ecx=ecx+M32(esp,704);
eax=M32(esp,576);
MV(eax+ecx,0)=x2;
MV(eax+ecx,16)=x1;
MV(eax+ecx,32)=x4;
edx=M32(esp,128);
L4d0a66:;
eax=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,496);
ecx=ecx+0xfffffff0u;
{u32 t=(esp+448),b=0x30u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,176);
edi=edi+0xffffffe0u;
edx=edx+0xffffffe0u;
{u32 a=eax,b=M32(esp,352);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,80);
if((fa==fb)){SG(esi);g_esp=esp;eax=f_4d0200(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L4d0a9b:;
M32(esp,128)=edx;
M32(esp,176)=edi;
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=0x10u;
M32(esp,496)=ecx;
if(((i32)fa<(i32)fb)){ebp=ecx;}
M32(esp,44)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=(eax+16);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4d02a0;}
L4d0acd:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,128);
M32(esp,96)=ebp;
if(((i32)fa<=(i32)fb)){goto L4d0a66;}
L4d0ae0:;
{u32 t=(esp+96);u32 a=M32(t,0);u32 r=0-a;M32(t,0)=r;}
esi=0;
ebp=M32(esp,448);

L4d0af0:;
edi=(u32)(i32)(i16)M16(edx+esi*2,0);
eax=M32(esp,176);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
{u32 a=M32(esp,36),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,92),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
if(((i32)fa<=(i32)fb)){edi=M32(esp,240);}
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
ebx=M32(esp,232);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=M32(esp,224),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
if(((i32)fa<=(i32)fb)){eax=M32(esp,336);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)(edx>>8));
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
ebx=M32(esp,236);
eax=eax*M32(esp,228);
edx=M32(esp,36);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=edx;}
edx=(edi+edi*2);
edi=M32(esp,220);
edx=edx-edi;
edx=edx+eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=M8(ebx+edx,0);
ecx=M32(esp,320);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp-0x2u,0)=(u8)eax;
eax=M8(ebx+edx,1);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp-0x1u,0)=(u8)eax;
eax=M8(ebx+edx,2);
edx=M32(esp,128);
if(!((i8)fr==0)){eax=ecx;}
M8(ebp,0)=(u8)eax;
{u32 a=esi;u32 r=a-1;esi=r;}
ebp=ebp+0x3u;
{u32 a=M32(esp,96),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L4d0af0;}
L4d0ba2:;
goto L4d0a66;
L4d0ba7:;
{u32 t=M32(esp,512);esp-=4;M32(esp,0)=t;}
L4d0bae:;
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
CP(0x4d0bb7)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L4d0bba:;
esi=0;
L4d0bbc:;
eax=esi;
esp=esp+0x31cu;
L4d0bc4:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L4d0bc9:;
ecx=0;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
esi=M32(esp,96);
esi=esi*ecx;
eax=M32(esp,240);
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295aba0u;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
CP(0x4d0bfd)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x334u;
goto L4d0bc4;
L4d0c05:;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x4d0c0e)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x320u;
goto L4d0bc4;
L4d0c16:;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295abe0u;
eax=M32(esp,32);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4d0c3b)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4d0c4f;
L4d0c40:;
eax=M32(esp,12);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4d0c4c)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4d0c4f:;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4d0bba;}
L4d0c59:;
{u32 t=M32(esp,352);esp-=4;M32(esp,0)=t;}
goto L4d0cbb;
L4d0c62:;
esp=esp+0x31cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
L4d0c71:;
eax=edi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=2,b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x7fffffffu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x295abe0u;
eax=M32(esp,32);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4d0c96)g_esp=esp;eax=f_46f960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
goto L4d0caa;
L4d0c9b:;
eax=M32(esp,12);
edi=eax;
esp-=4;M32(esp,0)=eax;
CP(0x4d0ca7)g_esp=esp;eax=f_46ff00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L4d0caa:;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L4d0bba;}
L4d0cb4:;
{u32 t=M32(esp,160);esp-=4;M32(esp,0)=t;}
L4d0cbb:;
esp-=4;M32(esp,0)=edi;
CP(0x4d0cc1)g_esp=esp;eax=f_46c120(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
goto L4d0bbc;
}
